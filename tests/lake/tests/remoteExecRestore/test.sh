#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
source ../remoteCache/lib.sh
source "$HERE/../remoteExec/restore.sh"
use_base_lake
# This test runs under the tested Lake's `lake env`, whose LD_LIBRARY_PATH names this toolchain's Lake libraries, which
# the dynamic loader takes before the base Lake's own (its RUNPATH): run the base Lake with its libraries first.
if [ -n "$BASE_LAKE" ]; then
  base_root=$(cd "$(dirname "$BASE_LAKE")/.." && pwd)
  cat > "$W/base-lake" <<EOF
#!/usr/bin/env bash
export LD_LIBRARY_PATH="$base_root/lib:$base_root/lib/lean\${LD_LIBRARY_PATH:+:\$LD_LIBRARY_PATH}"
exec "$BASE_LAKE" "\$@"
EOF
  chmod +x "$W/base-lake"
  BASE_LAKE="$W/base-lake"
fi

# In service mode with LAKE_REMOTE_CACHE set, Lake restores a module that the shared Lake cache holds, with the plain
# route's checks, before it asks the build service, and sends the restored files by path to the actions that take
# them. Every case runs with the usage cutoff off and on; `RESTORE_CASES` selects cases by number (`restore_selected`),
# and `RESTORE_CUTOFFS` the cutoffs.

# This compile uses the same key on each route. The worker replaces the keyed
# value, so the importer proves that the chosen artifact came from the bucket.
make_env_dependent() {
  make_pkg "$1"
  cat > "$1/T/A.lean" <<'LEAN'
import Lean
/-! A dependency with intentionally different local and service outputs. -/
elab "promotionValue" : term => do
  match ← IO.getEnv "LAKE_TEST_PROMOTION_SIDE" with
  | some "local" => return Lean.mkNatLit 1
  | some "service" => return Lean.mkNatLit 2
  | _ => throwError "missing keyed promotion environment"
def a : Nat := promotionValue
LEAN
  printf 'import T.A\n/-! It holds only for the value of `a` that a build on this machine gives. -/\nexample : a = 1 := rfl\n' \
    > "$1/T/B.lean"
}

# make_own_chain TREE PACKAGE: make_chain's tree with a package of its own, so a scope of its own in the shared cache
make_own_chain() {
  make_chain "$1"
  make_pkg "$1" "$2"
}

lazy_check() { PYTHONDONTWRITEBYTECODE=1 "$PYTHON" "$HERE/../remoteExec/lazy_check.py" "$@"; }

# The shared cache's A, a service build's (`push_build`), which most cases restore.
push_a() {
  make_chain "$W/push-$s"
  push_build "push-$s" "$W/push-$s" T.A
  test_exp -f "$(mapping_of "$W/push-$s" T.A)"
  a_hash=$(dep_hash "$W/push-$s/$OUT/A.trace")
}

# (1) From a fresh tree, a service-mode build of B, which imports A and which the cache does not hold, restores A with
# the result `bucket`; the service gets no request for A, and B's request takes the restored files by path.
case_1() {
  make_chain "$W/restore-$s"
  : > "$SERVER_LOG"
  restore_build "restore-$s" "restore-$s" "$W/restore-$s" T.B
  line_result "restore-$s" T.A bucket
  test_cmd_eq T.B run_targets "restore-$s"
  restore_check untouched "$W/restore-$s.requests" "$W/restore-$s" T.A
  restore_check by-path "$W/restore-$s.requests" T.B "$W/restore-$s" "$W/push-$s" T.A
  restore_check mark "$W/restore-$s/$OUT/A.trace"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 1
  "$PYTHON" "$RESTORE_CHECK" outputs "$W/restore-$s" T.A T.B > "$W/restore-$s.outputs"
  "$PYTHON" "$RESTORE_CHECK" messages "$W/restore-$s.out" > "$W/restore-$s.messages"
  match_text B-eval-marker "$W/restore-$s.messages"

  # Lazy B takes A's checked shared outputs by path. No reader asks for B's
  # compiled outputs, so they stay held in either usage-control lane.
  make_chain "$W/lazy-$s"
  : > "$SERVER_LOG"
  LAKE_REMOTE_EXEC_LAZY=1 restore_build "lazy-$s" "lazy-$s" "$W/lazy-$s" T.B
  line_result "lazy-$s" T.A bucket
  test_cmd_eq T.B lazy_check runs "$W/lazy-$s.requests" LeanModule
  restore_check untouched "$W/lazy-$s.requests" "$W/lazy-$s" T.A
  restore_check by-path "$W/lazy-$s.requests" T.B "$W/lazy-$s" "$W/push-$s" T.A
  restore_check mark "$W/lazy-$s/$OUT/A.trace"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 1
  "$PYTHON" "$RESTORE_CHECK" messages "$W/lazy-$s.out" > "$W/lazy-$s.messages"
  test_cmd diff "$W/restore-$s.messages" "$W/lazy-$s.messages"
  test_cmd lazy_check held "$W/lazy-$s" T.B
  test_cmd_eq '' lazy_check materialized "$W/lazy-$s.requests" "$W/lazy-$s" T.B

  # A Lake cache mapping of A's input whose service record this tree rejected (`Module.retireRecord`: a marker beside
  # the trace, which it removes) hides nothing: the shared cache's entry of the same input restores A, and the service
  # gets no request for it.
  tree="$W/rejected-$s"
  make_chain "$tree"
  LAKE_CACHE_DIR="$W/rejected-$s.cache" FAKE_CAS="$W/rejected-$s.cas" remote_build "rejected-fill-$s" "$tree" T.A
  test_cmd_eq T.A run_targets "rejected-fill-$s"
  test_exp "$(dep_hash "$tree/$OUT/A.trace")" = "$a_hash"
  restore_check retire "$tree/$OUT/A.trace" "$W/rejected-$s.cache"
  : > "$SERVER_LOG"
  restore_build "rejected-$s" "rejected-$s" "$tree" T.B
  line_result "rejected-$s" T.A bucket
  test_cmd_eq T.B run_targets "rejected-$s"
  restore_check untouched "$W/rejected-$s.requests" "$tree" T.A
  restore_check mark "$tree/$OUT/A.trace"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 1
}

# (2) The same tree builds again: A replays, with no request. Then B changes, and its request takes the replayed A by
# path.
case_2() {
  : > "$SERVER_LOG"
  restore_build "again-$s" "restore-$s" "$W/restore-$s" T.B
  hello_only "again-$s"
  restore_check mark "$W/restore-$s/$OUT/A.trace"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 0
  printf '\ndef unusedB : Nat := 0\n' >> "$W/restore-$s/T/B.lean"
  : > "$SERVER_LOG"
  restore_build "edited-$s" "restore-$s" "$W/restore-$s" T.B
  test_cmd_eq T.B run_targets "edited-$s"
  restore_check untouched "$W/edited-$s.requests" "$W/restore-$s" T.A
  restore_check by-path "$W/edited-$s.requests" T.B "$W/restore-$s" "$W/push-$s" T.A
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 0
}

# (3) An entry that fails one of the plain route's checks restores nothing, and A goes to the service: another source
# hash, a downloaded file with another SHA-256, another input hash, another module name.
case_3() {
  mapping=$(mapping_of "$W/push-$s" T.A)
  test_exp -f "$mapping"
  cp "$mapping" "$W/mapping-$s.json"
  for field in srcHash sha256 inputHash target; do
    label="bad-$field-$s"
    restore_check corrupt "$mapping" "$field"
    make_chain "$W/$label"
    restore_build "$label" "$label" "$W/$label" T.B
    test_cmd_eq $'T.A\nT.B' run_targets "$label"
    line_result "$label" T.A executed
    cp "$W/mapping-$s.json" "$mapping"
  done

  : > "$SERVER_LOG"
  restore_build "recorded-$s" "bad-target-$s" "$W/bad-target-$s" T.B
  hello_only "recorded-$s"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 0
  unused_edit "$W/bad-target-$s"
  : > "$SERVER_LOG"
  restore_build "stale-$s" "bad-target-$s" "$W/bad-target-$s" T.A
  stale_hash=$(dep_hash "$W/bad-target-$s/$OUT/A.trace")
  test_exp "$stale_hash" != "$a_hash"
  test_cmd_eq T.A run_targets "stale-$s"
  restore_check shared-reads "$SERVER_LOG" "$stale_hash" 1
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 0

  # A second worktree must check the shared entry. Its next build reuses the
  # checked outputs without reading the shared cache again.
  tree="$W/shared-local-$s"
  make_chain "$tree"
  printf '\ndef secondWorktree : Nat := 0\n' >> "$tree/T/B.lean"
  restore_build "shared-local-$s" "restore-$s" "$tree" T.B
  line_result "shared-local-$s" T.A bucket
  test_cmd_eq T.B run_targets "shared-local-$s"
  restore_check untouched "$W/shared-local-$s.requests" "$tree" T.A
  restore_check mark "$tree/$OUT/A.trace"
  mappings_before=$(count_path /in/ "$SERVER_LOG")
  artifacts_before=$(count_path /a/ "$SERVER_LOG")
  restore_build "shared-again-$s" "restore-$s" "$tree" T.B
  hello_only "shared-again-$s"
  line_result "shared-again-$s" T.A 'stamp|local-cache'
  restore_check same "$tree" "$W/push-$s" lib/lean/T/A.olean
  restore_check mark "$tree/$OUT/A.trace"
  test_exp "$(count_path /in/ "$SERVER_LOG")" = "$mappings_before"
  test_exp "$(count_path /a/ "$SERVER_LOG")" = "$artifacts_before"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 1
}

# (4) Without LAKE_REMOTE_CACHE, from trees and caches that no restore wrote, the requests and results are those of the
# base Lake. Each build starts from a fresh tree and Lake cache, of a package that the shared cache holds nothing of;
# a tree that a restore marked builds otherwise (case 10).
case_4() {
  local pkg=unset$cutoff
  test_exp ! -e "$(pkg_mappings "$pkg")"
  make_own_chain "$W/unset-$s" "$pkg"
  : > "$SERVER_LOG"
  LAKE_CACHE_DIR="$W/unset-$s.cache" FAKE_CAS="$W/unset-$s.cas" remote_build "unset-$s" "$W/unset-$s" T.B
  restore_check no-mark "$W/unset-$s"
  test_cmd_eq $'T.A\nT.B' run_targets "unset-$s"
  restore_check shared-reads "$SERVER_LOG" "$(dep_hash "$W/unset-$s/$OUT/A.trace")" 0
  if [ -n "$BASE_LAKE" ]; then
    make_own_chain "$W/unset-base-$s" "$pkg"
    RESTORE_TEST_CUTOFF= LAKE_USAGE_CUTOFF=$cutoff LAKE="$BASE_LAKE" \
      LAKE_CACHE_DIR="$W/unset-base-$s.cache" FAKE_CAS="$W/unset-base-$s.cas" \
      remote_build "unset-base-$s" "$W/unset-base-$s" T.B
    restore_check no-mark "$W/unset-base-$s"
    # The base Lake has #24's usage cutoff in service mode, which an older Lake's summary lacks
    match_text "lake: usage cutoff: $([ "$cutoff" = 1 ] && echo on || echo off)" "$W/unset-base-$s.out"
    test_cmd diff <(fake_methods "unset-base-$s" | sort) <(fake_methods "unset-$s" | sort)
    test_cmd diff <(sort "$W/unset-base-$s.requests.actions") <(sort "$W/unset-$s.requests.actions")
    test_cmd diff <(remote_results "unset-base-$s") <(remote_results "unset-$s")
    test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/unset-$s.jsonl" --modules T.A,T.B --unique \
      --same-as "$W/unset-base-$s.jsonl:kind,target,result,action,outputs,exitCode,code"
  fi
}

# (5) The restore changes no output, verdict or message: A and B are the same as with the plain route and as with the
# base Lake in service mode, each from its own tree and caches.
case_5() {
  make_chain "$W/plain-$s"
  LAKE_CACHE_DIR="$W/plain-$s.cache" build_at "plain-$s" "$W/plain-$s" T.B
  test_cmd diff "$W/restore-$s.outputs" <("$PYTHON" "$RESTORE_CHECK" outputs "$W/plain-$s" T.A T.B)
  test_cmd diff "$W/restore-$s.messages" <("$PYTHON" "$RESTORE_CHECK" messages "$W/plain-$s.out")
  if [ -n "$BASE_LAKE" ]; then
    make_chain "$W/base-$s"
    RESTORE_TEST_CUTOFF= LAKE_USAGE_CUTOFF=$cutoff LAKE="$BASE_LAKE" \
      restore_build "base-$s" "base-$s" "$W/base-$s" T.B
    test_cmd_eq $'T.A\nT.B' run_targets "base-$s"
    test_cmd diff "$W/restore-$s.outputs" <("$PYTHON" "$RESTORE_CHECK" outputs "$W/base-$s" T.A T.B)
    test_cmd diff "$W/restore-$s.messages" <("$PYTHON" "$RESTORE_CHECK" messages "$W/base-$s.out")
  fi

  # The ordinary build's trace is of another runtime. Without a bucket, a service build replays nothing of it and
  # compiles A (here in a copy of the tree); with the bucket, it makes the checked restore.
  test_cmd cp -a "$W/plain-$s" "$W/plain-unset-$s"
  test_cmd cp -a "$W/plain-$s.cache" "$W/plain-unset-$s.cache"
  : > "$SERVER_LOG"
  LAKE_CACHE_DIR="$W/plain-unset-$s.cache" FAKE_CAS="$W/plain-current-$s.cas" \
    remote_build "cache-unset-current-$s" "$W/plain-unset-$s" T.A
  test_cmd_eq T.A run_targets "cache-unset-current-$s"
  line_result "cache-unset-current-$s" T.A executed
  test_exp "$(dep_hash "$W/plain-unset-$s/$OUT/A.trace")" = "$a_hash"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 0

  restore_build "bucket-current-$s" "plain-$s" "$W/plain-$s" T.A
  hello_only "bucket-current-$s"
  line_result "bucket-current-$s" T.A bucket
  restore_check mark "$W/plain-$s/$OUT/A.trace"
  restore_check same "$W/plain-$s" "$W/push-$s" lib/lean/T/A.olean
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 1

  if [ "$cutoff" = 0 ]; then
    local archive_seed="$W/archive-$s.seed" plain_seed="$W/archive-plain-$s.seed" pack="$W/archive-pack-$s" route
    local tree="$W/archive-$s" plain_tree="$W/archive-plain-$s" shared_tree="$W/archive-shared-$s"
    local label="archive-retired-$s" rel
    # A Lake cache with A's archive alone, from an ordinary build and from a service build: each kind of build unpacks
    # only its own kind's. The seeds keep the rest of the cache: the service's has the pin of its runtime, without which
    # a build that cannot reach the service reuses nothing. Both compiles write a question trace, which no ordinary build
    # does, for the check below that no archive carries it.
    make_chain "$pack.plain"
    LAKE_USAGE_FULL_TRACE=1 LAKE_CACHE_DIR="$pack.plain.cache" build_at "archive-pack-plain-$s" "$pack.plain" T.A -o "$pack.plain.jsonl"
    make_chain "$pack.service"
    LAKE_USAGE_FULL_TRACE=1 LAKE_CACHE_DIR="$pack.service.cache" FAKE_CAS="$pack.service.cas" \
      remote_build "archive-pack-service-$s" "$pack.service" T.A -o "$pack.service.jsonl"
    for route in plain service; do
      LAKE_CACHE_DIR="$pack.$route.cache" test_run -d "$pack.$route" cache add "$pack.$route.jsonl"
    done
    test_cmd cp -a "$pack.plain.cache" "$plain_seed"
    test_cmd cp -a "$pack.service.cache" "$archive_seed"
    for route in "$plain_seed" "$archive_seed"; do
      find "$route/artifacts" -type f ! -name '*.ltar' -delete
      test_exp "$(find "$route/artifacts" -name '*.ltar' | wc -l)" -gt 0
    done

    make_chain "$W/$label"
    : > "$SERVER_LOG"
    LAKE_CACHE_DIR="$W/$label.cache" FAKE_CAS="$W/$label.cas" LAKE_REMOTE_CACHE=ok \
      LAKE_REMOTE_EXEC_FALLBACK=local remote_status 1 "$label" "$W/$label" T.A
    match_text "'LAKE_REMOTE_EXEC_FALLBACK' must be wait or fail, got 'local'" "$W/$label.out"
    test_exp ! -e "$W/$label/.lake" -a ! -e "$W/$label.requests" -a ! -e "$W/$label.jsonl"
    test_exp ! -s "$SERVER_LOG"

    make_chain "$plain_tree"
    test_cmd cp -a "$plain_seed" "$plain_tree.cache"
    (
      lake_test_reclient "$W"
      unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE
      LAKE_CACHE_DIR="$plain_tree.cache" FAKE_CAS="$plain_tree.cas" \
        FAKE_LOG="$W/archive-plain-$s.requests" LAKE_REMOTE_EXEC_LOG="$W/archive-plain-$s.jsonl" \
        build_at "archive-plain-$s" "$plain_tree" --no-build T.A
    )
    restore_check unmarked "$plain_tree/$OUT/A.trace"
    test_exp ! -e "$W/archive-plain-$s.requests" -a ! -e "$W/archive-plain-$s.jsonl"

    # Only a service-mode unpack marks the trace. The unavailable worker
    # leaves the archived outputs available for a later healthy promotion.
    make_chain "$tree"
    test_cmd cp -a "$archive_seed" "$tree.cache"
    LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas" \
      LAKE_REMOTE_EXEC_FALLBACK=fail FAKE_UNREACHABLE=1 \
      remote_build "archive-fill-$s" "$tree" T.A
    hello_only "archive-fill-$s"
    match_text '"reachable": false' "$W/archive-fill-$s.requests"
    line_result "archive-fill-$s" T.A local-cache
    test_cmd "$PYTHON" -c 'import json, sys
t = json.load(open(sys.argv[1]))
assert t.get("fromArchive") is True and not t.get("remote") and not t.get("fromRemoteCache"), t' \
      "$tree/$OUT/A.trace"
    for rel in "$OUT/A.olean" "$OUT/A.ilean" "$OUT/A.reads.json" "$OUT/A.qcontrib" .lake/build/ir/T/A.c; do
      test_cmd cmp "$pack.plain/$rel" "$plain_tree/$rel"
      test_cmd cmp "$pack.service/$rel" "$tree/$rel"
    done
    # An archive carries no question trace: no decision reads one (usageTraceTravels `judged`). The compiles that were
    # packed wrote theirs (LAKE_USAGE_FULL_TRACE, above)
    test_exp -s "$pack.plain/$OUT/A.qtrace"
    test_exp -s "$pack.service/$OUT/A.qtrace"
    test_exp ! -e "$plain_tree/$OUT/A.qtrace"
    test_exp ! -e "$tree/$OUT/A.qtrace"

    # The same marked state takes either the healthy native action or the
    # checked shared mapping, depending on whether the bucket is selected.
    test_cmd cp -a "$tree" "$shared_tree"
    test_cmd cp -a "$tree.cache" "$shared_tree.cache"
    LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas" LAKE_REMOTE_EXEC_FALLBACK=fail \
      remote_build "archive-promote-$s" "$tree" T.A
    test_cmd_eq T.A run_targets "archive-promote-$s"
    line_result "archive-promote-$s" T.A executed
    test_cmd "$PYTHON" - "$tree/$OUT/A.trace" "$tree/$OUT/A.olean" <<'PY'
import hashlib, json, sys
from pathlib import Path

trace = json.loads(Path(sys.argv[1]).read_bytes())
body = Path(sys.argv[2]).read_bytes()
assert not trace.get("fromArchive") and not trace.get("fromRemoteCache"), trace
assert trace["remote"]["outputs"]["olean"]["digest"] == f"{hashlib.sha256(body).hexdigest()}/{len(body)}", trace
PY
    test_cmd cmp "$plain_tree/$OUT/A.olean" "$tree/$OUT/A.olean"

    : > "$SERVER_LOG"
    LAKE_CACHE_DIR="$shared_tree.cache" FAKE_CAS="$shared_tree.cas" LAKE_REMOTE_CACHE=ok \
      LAKE_REMOTE_EXEC_FALLBACK=fail remote_build "archive-current-$s" "$shared_tree" T.A
    hello_only "archive-current-$s"
    line_result "archive-current-$s" T.A bucket
    restore_check mark "$shared_tree/$OUT/A.trace"
    restore_check shared-reads "$SERVER_LOG" "$a_hash" 1
    test_cmd cmp "$plain_tree/$OUT/A.olean" "$shared_tree/$OUT/A.olean"
  fi
}

# The importer succeeds only with the artifact from the shared cache: the service's worker gives `a` another value after
# it made that artifact.
case_7() (
  export LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE LAKE_TEST_PROMOTION_SIDE=local
  export FAKE_WORKERS="$W/env-workers-$s"
  skew_worker "$FAKE_WORKERS/w1" "$W/env-skew-$s"
  make_env_dependent "$W/env-push-$s"
  push_build "env-push-$s" "$W/env-push-$s" T.A
  test_exp -f "$(mapping_of "$W/env-push-$s" T.A)"
  : > "$W/env-skew-$s"
  make_env_dependent "$W/env-$s"
  restore_build "env-$s" "env-$s" "$W/env-$s" T.B
  test_cmd_eq T.B run_targets "env-$s"
  line_result "env-$s" T.A bucket
  restore_check untouched "$W/env-$s.requests" "$W/env-$s" T.A
  make_env_dependent "$W/env-plain-$s"
  LAKE_CACHE_DIR="$W/env-plain-$s.cache" LAKE_REMOTE_CACHE=ok build_at "env-plain-$s" "$W/env-plain-$s" T.B
  test_cmd cmp "$W/env-push-$s/$OUT/A.olean" "$W/env-$s/$OUT/A.olean"
  test_cmd cmp "$W/env-plain-$s/$OUT/B.olean" "$W/env-$s/$OUT/B.olean"
  make_env_dependent "$W/env-service-only-$s"
  local name="env-service-only-$s"
  LAKE_REMOTE_CACHE= LAKE_CACHE_DIR="$W/$name.cache" FAKE_CAS="$W/$name.cas" \
    remote_status 1 "$name" "$W/$name" T.B
  test_cmd_eq $'T.A\nT.B' run_targets "$name"
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$name.jsonl" --modules T.A,T.B \
    --expect 'T.A:kind=lean,result=executed,exitCode=0' --expect 'T.B:kind=lean,result=executed,exitCode=1'
  test_cmd_fails cmp "$W/env-push-$s/$OUT/A.olean" "$W/$name/$OUT/A.olean"
  test_cmd "$PYTHON" -c 'import json, sys
with open(sys.argv[1]) as log:
    [action] = [row["params"] for row in map(json.loads, log)
                if row.get("method") == "run" and row["params"]["target"] == "T.A"]
# Lake'"'"'s launcher gives the compile its variables, before the `--` that starts the program
declared = action["argv"][:action["argv"].index("--")]
assert not action["env"] and "LAKE_TEST_PROMOTION_SIDE=local" in declared, action' "$W/$name.requests"
  if [ -n "$BASE_LAKE" ]; then
    make_env_dependent "$W/env-base-$s"
    status=0
    RESTORE_TEST_CUTOFF= LAKE_USAGE_CUTOFF=$cutoff LAKE="$BASE_LAKE" \
      restore_build "env-base-$s" "env-base-$s" "$W/env-base-$s" T.B || status=$?
    test_exp "$status" = 1
    test_cmd_eq $'T.A\nT.B' run_targets "env-base-$s"
    test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/env-base-$s.jsonl" \
      --expect 'T.A:kind=lean,result=executed,exitCode=0' --expect 'T.B:kind=lean,result=executed,exitCode=1'
  fi
)

# (10) A tree whose modules a restore marked keeps the marks' effect in service mode with LAKE_REMOTE_CACHE unset: a
# build of the same inputs replays each marked module with no request for it, and after B changes, B's request takes
# A's restored files by path, with no request for A. The plain route pushes A and B in a package of their own, so that
# the other cases' B stays out of the shared cache, and the restore marks both.
case_10() {
  local pkg=replay$cutoff push="$W/replay-push-$s" tree="$W/replay-$s" mod
  make_own_chain "$push" "$pkg"
  push_build "replay-push-$s" "$push" T.B
  for mod in A B; do
    test_exp -f "$(pkg_mappings "$pkg")/$(dep_hash "$push/$OUT/$mod.trace").json"
  done
  make_own_chain "$tree" "$pkg"
  restore_build "replay-restore-$s" "replay-$s" "$tree" T.B
  test_cmd_eq '' run_targets "replay-restore-$s"
  line_result "replay-restore-$s" T.A bucket
  line_result "replay-restore-$s" T.B bucket
  restore_check mark "$tree/$OUT/A.trace"
  restore_check mark "$tree/$OUT/B.trace"
  LAKE_CACHE_DIR="$W/replay-$s.cache" FAKE_CAS="$W/replay-$s.cas" remote_build "replay-unset-$s" "$tree" T.B
  restore_check untouched "$W/replay-unset-$s.requests" "$tree" T.A T.B
  restore_check mark "$tree/$OUT/A.trace"
  restore_check mark "$tree/$OUT/B.trace"
  printf '\ndef editedB : Nat := 0\n' >> "$tree/T/B.lean"
  LAKE_CACHE_DIR="$W/replay-$s.cache" FAKE_CAS="$W/replay-$s.cas" remote_build "replay-edited-$s" "$tree" T.B
  restore_check untouched "$W/replay-edited-$s.requests" "$tree" T.A
  test_cmd_eq T.B run_targets "replay-edited-$s"
  restore_check by-path "$W/replay-edited-$s.requests" T.B "$tree" "$push" T.A
  restore_check mark "$tree/$OUT/A.trace"

  # Only a restore's mark has that effect. An unpack outside service mode of an archive whose trace has the
  # shared-cache mark removes the mark, as no read of that build checked a restore. Lake's own pack drops the key, so
  # the archive is the shared cache's of the plain route's A with the mark added (`mark_archive.py`), the one mapping of a
  # Lake cache under A's input on that route. A service-mode build there, without LAKE_REMOTE_CACHE, then takes A as a module with neither mark
  # nor record: with the cutoff off it promotes A for B's request, and with the cutoff on it sends A to the service.
  cache="$W/marked-$s.cache"
  mkdir -p "$cache/artifacts" "$cache/outputs/cutoff"
  plain_hash=$(dep_hash "$W/push-$s.plain/T/A.trace")
  test_cmd "$PYTHON" "$HERE/mark_archive.py" "$MAPPINGS/$plain_hash.json" "$W/marked-$s.ltar"
  ltar_hash=$(LEAN_PATH="$LAKE_REMOTE_EXEC_SYSROOT/lib/lean" "$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" \
    --run "$HERE/../remoteCachePush/HashFile.lean" "$W/marked-$s.ltar")
  test_cmd mv "$W/marked-$s.ltar" "$cache/artifacts/$ltar_hash.ltar"
  restore_check archive-mapping "$W/push-$s.cache/outputs/cutoff/$plain_hash.json" "$ltar_hash.ltar" \
    "$cache/outputs/cutoff/$plain_hash.json"
  tree="$W/marked-$s"
  make_chain "$tree"
  LAKE_CACHE_DIR="$cache" build_at "marked-unpack-$s" "$tree" T.A
  match_text 'Unpacked T.A' "$W/marked-unpack-$s.out"
  restore_check unmarked "$tree/$OUT/A.trace"
  LAKE_CACHE_DIR="$cache" FAKE_CAS="$W/marked-$s.cas" remote_build "marked-$s" "$tree" T.B
  test_cmd_eq $'T.A\nT.B' run_targets "marked-$s"
}

# pack_marked LABEL ARCHIVE: `lake pack` writes to ARCHIVE the build directory of a tree whose A a service-mode build
# restored from the shared cache, and so marked; ARCHIVE holds A's trace with the shared-cache mark.
pack_marked() {
  local tree="$W/$1"
  make_chain "$tree"
  restore_build "$1" "$1" "$tree" T.A
  line_result "$1" T.A bucket
  restore_check mark "$tree/$OUT/A.trace"
  mkdir -p "$(dirname "$2")"
  test_run -d "$tree" pack "$2"
  restore_check archived-mark "$2" lib/lean/T/A.trace
}

# (11) `lake pack` keeps each trace as it is, so the archive of a tree that a restore marked holds the shared-cache
# mark. `lake unpack` removes it from each trace that it unpacks, as no read of the unpacking build checked a restore:
# the unpacked trace of A has neither mark.
case_11() {
  pack_marked "pack-$s" "$W/pack-$s.tgz"
  make_chain "$W/unpack-$s"
  test_run -d "$W/unpack-$s" unpack "$W/pack-$s.tgz"
  restore_check unmarked "$W/unpack-$s/$OUT/A.trace"
}

# make_release_tree TREE RELEASE [LINE]: make_chain's tree, at the Git tag `release`, whose package downloads its build
# archive from the `file:` release repository RELEASE (`releases/download/release/release.tgz`), with the package
# configuration line LINE, if given.
make_release_tree() {
  make_chain "$1"
  printf 'name = "cutoff"\nreleaseRepo = "file://%s"\nbuildArchive = "release.tgz"\n%s\n[[lean_lib]]\nname = "T"\n' \
    "$2" "${3:-}" > "$1/lakefile.toml"
  git -C "$1" init -q
  git -C "$1" add -A
  git -C "$1" -c user.name=test -c user.email=test@example.com -c commit.gpgSign=false commit -qm release
  git -C "$1" -c tag.gpgSign=false tag release
}

# (12) The download of a package's build archive (`<package>:release`, here from a `file:` release repository) removes
# the shared-cache mark from each trace that it unpacks, as `lake unpack` does (case 11).
case_12() {
  local release="$W/release-$s" tree="$W/released-$s"
  pack_marked "release-pack-$s" "$release/releases/download/release/release.tgz"
  make_release_tree "$tree" "$release"
  test_run -d "$tree" build -v cutoff:release
  restore_check unmarked "$tree/$OUT/A.trace"
}

# (13) An entry whose archive holds another `.olean` than the one that the archive's trace describes restores nothing:
# Lake removes the unpacked outputs and their trace, which has the shared-cache mark, and A goes to the service. The
# tree's current trace of A, a plain-route compile's, has no service record, so the build reads the shared entry first
# (its archive is downloaded); the package reads the Lake cache and does not write it (LAKE_ARTIFACT_CACHE unset), so
# the check leaves the unpacked files in place.
case_13() {
  local pkg=tamper$cutoff push="$W/tamper-push-$s" tree="$W/tamper-$s" mapping ltar_hash
  make_own_chain "$push" "$pkg"
  push_build "tamper-push-$s" "$push" T.A
  mapping="$(pkg_mappings "$pkg")/$(dep_hash "$push/$OUT/A.trace").json"
  test_exp -f "$mapping"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --olean "$mapping" "$W/tamper-$s.ltar"
  ltar_hash=$(LEAN_PATH="$LAKE_REMOTE_EXEC_SYSROOT/lib/lean" "$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" \
    --run "$HERE/../remoteCachePush/HashFile.lean" "$W/tamper-$s.ltar")
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --publish "$mapping" "$W/tamper-$s.ltar" "$ltar_hash"
  make_own_chain "$tree" "$pkg"
  LAKE_CACHE_DIR="$W/tamper-plain-$s.cache" build_at "tamper-plain-$s" "$tree" T.A
  restore_check unmarked "$tree/$OUT/A.trace"
  : > "$SERVER_LOG"
  (
    unset LAKE_ARTIFACT_CACHE
    restore_build "tamper-$s" "tamper-$s" "$tree" T.A
  )
  match_text "$(sha256sum < "$W/tamper-$s.ltar" | cut -c1-64)" "$SERVER_LOG"
  test_cmd_eq T.A run_targets "tamper-$s"
  line_result "tamper-$s" T.A executed
  restore_check no-mark "$tree"
}

# (14) A current trace with no service record and no mark, here a plain-route compile's, whose input the shared cache
# does not hold, costs one read of the shared mapping: after that miss, the build's later lookups of A take only the
# Lake cache. A's `.olean` is gone from the tree and the build's Lake cache is fresh, so those lookups find nothing, and
# A goes to the service.
case_14() {
  local pkg=miss$cutoff tree="$W/miss-$s" hash
  test_exp ! -e "$(pkg_mappings "$pkg")"
  make_own_chain "$tree" "$pkg"
  LAKE_CACHE_DIR="$W/miss-plain-$s.cache" build_at "miss-plain-$s" "$tree" T.A
  rm -f "$tree/$OUT/A.olean" "$tree/$OUT/A.olean.hash"
  : > "$SERVER_LOG"
  restore_build "miss-$s" "miss-$s" "$tree" T.A
  test_cmd_eq T.A run_targets "miss-$s"
  line_result "miss-$s" T.A executed
  hash=$(dep_hash "$tree/$OUT/A.trace")
  restore_check shared-reads "$SERVER_LOG" "$hash" 1
}

# (15) A trace with both marks counts as one with the archive mark, which proves no checked shared read: a service-mode
# build reads A's shared entry, restores A from it with the result `bucket`, and the service gets no request for A.
case_15() {
  local tree="$W/both-$s"
  make_chain "$tree"
  restore_build "both-fill-$s" "both-$s" "$tree" T.A
  line_result "both-fill-$s" T.A bucket
  restore_check add-archive-mark "$tree/$OUT/A.trace"
  : > "$SERVER_LOG"
  restore_build "both-$s" "both-$s" "$tree" T.A
  hello_only "both-$s"
  line_result "both-$s" T.A bucket
  restore_check mark "$tree/$OUT/A.trace"
  restore_check shared-reads "$SERVER_LOG" "$a_hash" 1
}

# (16) An unpack writes no file outside the build directory that an archive member names: a symbolic link `*.trace` or
# a member with an absolute name. After `lake unpack` and after a download (case 12), those files keep their bytes, and
# A's unpacked trace (case 11), the absolute member (a copy of A's marked trace, which tar unpacks under the build
# directory) and the link's name each read as a trace without the mark. The files outside are copies of A's marked
# trace, one set for each route. GNU tar fails an unpack whose archive holds a member with a `..` component, or a member
# under a link that the archive made, and writes neither member; an archive of the latter kind, made with tar, guards
# its file outside whatever tar does.
case_16() {
  local pack="$W/escape-pack-$s" outside="$W/escape-$s.outside" release="$W/escape-release-$s"
  local stage="$W/escape-dir-$s.stage" route tree
  pack_marked "escape-pack-$s" "$pack.tgz"
  for route in unpack release; do
    mkdir -p "$outside/$route"
    cp "$pack/$OUT/A.trace" "$outside/$route/linked.trace"
    cp "$pack/$OUT/A.trace" "$outside/$route/named.trace"
  done
  mkdir -p "$outside/dir" "$stage/lib/lean/T"
  cp "$pack/$OUT/A.trace" "$outside/dir/dir.trace"
  cp -R "$outside" "$outside.orig"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --outside "$pack.tgz" "$W/escape-$s.tgz" "$outside/unpack" \
    "$pack/$OUT/A.trace"
  restore_check archived-mark "$W/escape-$s.tgz" "$outside/unpack/named.trace"
  mkdir -p "$release/releases/download/release"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --outside "$pack.tgz" "$release/releases/download/release/release.tgz" \
    "$outside/release" "$pack/$OUT/A.trace"
  restore_check archived-mark "$release/releases/download/release/release.tgz" "$outside/release/named.trace"
  ln -s "$outside/dir" "$stage/lib/lean/T/Dir"
  test_cmd tar -czf "$W/escape-dir-$s.tgz" -C "$stage" ./lib/lean/T/Dir ./lib/lean/T/Dir/dir.trace
  tree="$W/escape-unpack-$s"
  make_chain "$tree"
  test_run -d "$tree" unpack "$W/escape-$s.tgz"
  restore_check unmarked "$tree/$OUT/Linked.trace"
  test_exp -f "$tree/.lake/build$outside/unpack/named.trace"
  restore_check unmarked "$tree/.lake/build$outside/unpack/named.trace"
  restore_check unmarked "$tree/$OUT/A.trace"
  tree="$W/escape-released-$s"
  make_release_tree "$tree" "$release"
  test_run -d "$tree" build -v cutoff:release
  restore_check unmarked "$tree/$OUT/Linked.trace"
  test_exp -f "$tree/.lake/build$outside/release/named.trace"
  restore_check unmarked "$tree/.lake/build$outside/release/named.trace"
  restore_check unmarked "$tree/$OUT/A.trace"
  tree="$W/escape-dir-$s"
  make_chain "$tree"
  test_run -d "$tree" unpack "$W/escape-dir-$s.tgz" || true
  test_cmd diff -r "$outside.orig" "$outside"
}

# unwritable MODE PATH: PATH with mode MODE, checked unwritable (for root the mode changes nothing, and the case would
# have no fault); unreadable MODE PATH: the same, checked unreadable
unwritable() { denied -w writable "$@"; }
unreadable() { denied -r readable "$@"; }
denied() {
  chmod "$3" "$4"
  if test "$1" "$4"; then
    echo "FIXTURE FAILURE: $4 is $2 with mode $3"
    return 1
  fi
}

# (17) An unpack removes the shared-cache mark from a read-only trace as well, as a user other than root: `lake unpack`
# of an archive whose marked trace of A has mode 0444 exits 0, and A's unpacked trace is the packed one without the
# mark.
case_17() {
  local pack="$W/readonly-pack-$s" tree="$W/readonly-$s"
  pack_marked "readonly-pack-$s" "$pack.tgz"
  unwritable 444 "$pack/$OUT/A.trace"
  test_run -d "$pack" pack "$pack-0444.tgz"
  test_cmd "$PYTHON" -c 'import sys, tarfile
mode = tarfile.open(sys.argv[1]).getmember("./lib/lean/T/A.trace").mode
assert mode == 0o444, oct(mode)' "$pack-0444.tgz"
  make_chain "$tree"
  test_run -d "$tree" unpack "$pack-0444.tgz"
  test_cmd "$PYTHON" -c 'import json, sys
packed, got = (json.load(open(p)) for p in sys.argv[1:])
del packed["fromRemoteCache"]
assert got == packed, got' "$pack/$OUT/A.trace" "$tree/$OUT/A.trace"
}

# marked_members ARCHIVE: the trace members of ARCHIVE with the shared-cache mark, in ARCHIVE's order
marked_members() {
  "$PYTHON" -c 'import json, sys, tarfile
with tarfile.open(sys.argv[1]) as tar:
    print(*(m.name for m in tar
            if m.isfile() and m.name.endswith(".trace") and json.load(tar.extractfile(m)).get("fromRemoteCache")))' \
    "$1"
}

# mark_trace TRACE: adds the shared-cache mark to TRACE, which has none
mark_trace() {
  test_cmd "$PYTHON" -c 'import json, sys
trace = json.load(open(sys.argv[1]))
assert "fromRemoteCache" not in trace, trace
open(sys.argv[1], "w").write(json.dumps(dict(trace, fromRemoteCache=True)))' "$1"
}

# unpacked_check ARCHIVE TREE STATUS: the unpack of ARCHIVE into TREE exited with STATUS 0; each trace and each
# directory that ARCHIVE holds has its packed permission bits, less the umask, as tar unpacks it for a user other than
# root; and each trace is the packed one without the shared-cache mark.
unpacked_check() {
  local fails=0
  test_cmd "$PYTHON" -c 'import json, os, sys, tarfile
umask = os.umask(0)
os.umask(umask)
wrong = []
with tarfile.open(sys.argv[1]) as tar:
    for m in tar:
        if not (m.isdir() or m.isfile() and m.name.endswith(".trace")):
            continue
        path = os.path.join(sys.argv[2], m.name)
        # Only the permission bits: the directories of the work tree may inherit the set-group-ID bit
        mode, want = os.stat(path).st_mode & 0o777, m.mode & 0o777 & ~umask
        if mode != want:
            wrong.append(f"{m.name}: mode {mode:o}, should be {want:o}")
        if m.isfile():
            packed = json.load(tar.extractfile(m))
            packed.pop("fromRemoteCache", None)
            got = json.load(open(path))
            wrong += [f"{m.name}: {k} {got.get(k)!r}, packed without the mark {packed.get(k)!r}"
                      for k in sorted(got.keys() | packed.keys()) if got.get(k) != packed.get(k)]
assert not wrong, "\n" + "\n".join(wrong)' "$1" "$2/.lake/build" || fails=1
  # so that clean.sh can remove the tree
  if [ -d "$2/$OUT/Z" ]; then chmod u+w "$2/$OUT/Z"; fi
  test_exp "$3:$fails" = 0:0
}

# pack_rodir LABEL: writes to $W/LABEL-0555.tgz case 18's archive: `lake pack` of pack_marked's tree $W/LABEL, with Q
# (T.Z.Q) built there and then marked, and T/Z and Q's trace read-only (modes 0555 and 0444)
pack_rodir() {
  local pack="$W/$1" status
  pack_marked "$1" "$pack.tgz"
  mkdir -p "$pack/T/Z"
  printf '/-! A module in a directory of its own. -/\ndef q : Nat := 1\n' > "$pack/T/Z/Q.lean"
  LAKE_CACHE_DIR="$pack-q.cache" build_at "$1-q" "$pack" T.Z.Q
  mark_trace "$pack/$OUT/Z/Q.trace"
  chmod 444 "$pack/$OUT/Z/Q.trace"
  unwritable 555 "$pack/$OUT/Z"
  status=0
  test_run -d "$pack" pack "$pack-0555.tgz" || status=$?
  chmod 755 "$pack/$OUT/Z"
  test_exp "$status" = 0
  test_cmd "$PYTHON" -c 'import sys, tarfile
tar = tarfile.open(sys.argv[1])
modes = [oct(tar.getmember(n).mode & 0o777) for n in ("./lib/lean/T/Z", "./lib/lean/T/Z/Q.trace")]
assert modes == ["0o555", "0o444"], modes' "$pack-0555.tgz"
}

# (18) An unpack removes the shared-cache mark from a trace in a directory without write permission as well, as a user
# other than root. The archive holds A's marked trace, in a writable directory, and Q's (T.Z.Q, built in A's tree and
# then marked), in T/Z, with T/Z and Q's trace read-only (modes 0555 and 0444). With either trace first, `lake unpack`
# and a download (case 12) exit 0, each unpacked trace is the packed one without the mark, and each unpacked trace and
# directory has its packed permission bits, so T/Z is read-only again.
case_18() {
  local pack="$W/rodir-pack-$s" status order traces release archive tree
  pack_rodir "rodir-pack-$s"
  for order in first last; do
    traces="./lib/lean/T/Z/Q.trace ./lib/lean/T/A.trace"
    if [ "$order" = last ]; then traces="./lib/lean/T/A.trace ./lib/lean/T/Z/Q.trace"; fi
    release="$W/rodir-release-$order-$s"
    archive="$release/releases/download/release/release.tgz"
    mkdir -p "$(dirname "$archive")"
    test_cmd "$PYTHON" "$HERE/mark_archive.py" "--$order" "$pack-0555.tgz" "$archive" ./lib/lean/T/Z
    test_cmd_eq "$traces" marked_members "$archive"
    tree="$W/rodir-unpack-$order-$s"
    make_chain "$tree"
    status=0
    test_run -d "$tree" unpack "$archive" || status=$?
    unpacked_check "$archive" "$tree" "$status"
    tree="$W/rodir-released-$order-$s"
    make_release_tree "$tree" "$release"
    status=0
    test_run -d "$tree" build -v cutoff:release || status=$?
    unpacked_check "$archive" "$tree" "$status"
  done
}

# (19) An unpack removes the shared-cache mark from a trace whose name tar's listing escapes as well: with LC_ALL=C, a
# name that is not ASCII (T.α's trace, `lib/lean/T/α.trace`), and in any locale, a name with a backslash
# (`lib/lean/T/x\y.trace`, a copy of A's marked trace). Both traces have the mark in the archive. With LC_ALL=C for
# Lake, and so for its tar, `lake unpack` and a download (case 12) exit 0, and each unpacked trace is the packed one
# without the mark.
case_19() {
  local pack="$W/escaped-pack-$s" release="$W/escaped-release-$s" archive tree status
  archive="$release/releases/download/release/release.tgz"
  pack_marked "escaped-pack-$s" "$pack.tgz"
  printf '/-! A module whose name is not ASCII. -/\ndef alpha : Nat := 1\n' > "$pack/T/α.lean"
  LAKE_CACHE_DIR="$pack-alpha.cache" build_at "escaped-alpha-$s" "$pack" T.α
  mark_trace "$pack/$OUT/α.trace"
  test_run -d "$pack" pack "$pack-alpha.tgz"
  mkdir -p "$(dirname "$archive")"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --add "$pack-alpha.tgz" "$archive" './lib/lean/T/x\y.trace' \
    "$pack/$OUT/A.trace"
  restore_check archived-mark "$archive" lib/lean/T/α.trace
  restore_check archived-mark "$archive" 'lib/lean/T/x\y.trace'
  tree="$W/escaped-unpack-$s"
  make_chain "$tree"
  status=0
  LC_ALL=C test_run -d "$tree" unpack "$archive" || status=$?
  unpacked_check "$archive" "$tree" "$status"
  tree="$W/escaped-released-$s"
  make_release_tree "$tree" "$release"
  status=0
  LC_ALL=C test_run -d "$tree" build -v cutoff:release || status=$?
  unpacked_check "$archive" "$tree" "$status"
}

# marked_traces DIR: the paths in DIR of the traces under it with the shared-cache mark
marked_traces() {
  "$PYTHON" -c 'import json, pathlib, sys
root = pathlib.Path(sys.argv[1])
print(*sorted(str(p.relative_to(root)) for p in root.rglob("*.trace")
              if p.is_file() and "fromRemoteCache" in json.loads(p.read_bytes())))' "$1"
}

# failed_check TREE STATUS: the unpack into TREE (case 20) failed, with STATUS other than 0, after it unpacked Q's
# trace, and no trace in TREE's build directory keeps the shared-cache mark
failed_check() {
  local marked
  marked=$(marked_traces "$1/.lake/build")
  # so that clean.sh can remove the tree
  if [ -d "$1/$OUT/Z" ]; then chmod u+w "$1/$OUT/Z"; fi
  test_exp -f "$1/$OUT/Z/Q.trace"
  test_exp "exit $([ "$2" = 0 ] && echo 0 || echo 'not 0'), marked: ${marked:-none}" = 'exit not 0, marked: none'
}

# (20) An unpack whose tar fails after it unpacked other members removes the shared-cache mark as well, as a user other
# than root. Each archive is case 18's with a last member that makes GNU tar exit 2: `../dotdot.trace`, which tar
# refuses, or 1 MiB of random bytes with the archive cut inside them. `lake unpack`, a download into a tree without a
# build directory and one into a tree whose build directory exists each fail after tar unpacked Q's trace, and no trace
# in the build directory keeps the mark.
case_20() {
  local pack="$W/failed-pack-$s" kind release archive route tree status size
  pack_rodir "failed-pack-$s"
  restore_check archived-mark "$pack-0555.tgz" lib/lean/T/A.trace
  restore_check archived-mark "$pack-0555.tgz" lib/lean/T/Z/Q.trace
  head -c 1048576 /dev/urandom > "$pack.pad"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --add "$pack-0555.tgz" "$pack-pad.tgz" ./pad.bin "$pack.pad"
  for kind in dotdot cut; do
    release="$W/failed-release-$kind-$s"
    archive="$release/releases/download/release/release.tgz"
    mkdir -p "$(dirname "$archive")"
    if [ "$kind" = dotdot ]; then
      test_cmd "$PYTHON" "$HERE/mark_archive.py" --add "$pack-0555.tgz" "$archive" ../dotdot.trace "$pack/$OUT/A.trace"
    else
      size=$(wc -c < "$pack-pad.tgz")
      head -c $((size - 300 * 1024)) "$pack-pad.tgz" > "$archive"
    fi
    tree="$W/failed-unpack-$kind-$s"
    make_chain "$tree"
    status=0
    test_run -d "$tree" unpack "$archive" || status=$?
    failed_check "$tree" "$status"
    for route in new existing; do
      tree="$W/failed-released-$kind-$route-$s"
      make_release_tree "$tree" "$release"
      if [ "$route" = existing ]; then mkdir -p "$tree/.lake/build"; fi
      status=0
      test_run -d "$tree" build -v cutoff:release || status=$?
      failed_check "$tree" "$status"
    done
  done
}

# (21) An unpack removes the shared-cache mark from a trace without writing through a hard link to a file outside the
# build directory. Before `lake unpack`, the tree's `lib/lean/T/P.json` is a hard link to a file outside, a copy of A's
# marked trace, and the archive (`lake pack`'s) has a last member `lib/lean/T/H.trace`, a hard link to
# `lib/lean/T/P.json`, so that tar makes H.trace another name of the file outside. The unpack exits 0, the file outside
# keeps its bytes, mark included, and H.trace has no mark.
case_21() {
  local pack="$W/prelinked-pack-$s" outside="$W/prelinked-$s.outside" tree="$W/prelinked-$s"
  pack_marked "prelinked-pack-$s" "$pack.tgz"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --link "$pack.tgz" "$W/prelinked-$s.tgz" ./lib/lean/T/H.trace \
    ./lib/lean/T/P.json
  mkdir -p "$outside"
  cp "$pack/$OUT/A.trace" "$outside/o.json"
  cp "$outside/o.json" "$outside.orig.json"
  make_chain "$tree"
  mkdir -p "$tree/$OUT"
  ln "$outside/o.json" "$tree/$OUT/P.json"
  test_run -d "$tree" unpack "$W/prelinked-$s.tgz"
  test_cmd cmp "$outside.orig.json" "$outside/o.json"
  restore_check unmarked "$tree/$OUT/H.trace"
}

# route_tree ROUTE TREE RELEASE: TREE for an unpack by ROUTE: make_chain's for `lake unpack` (ROUTE unpack), or
# make_release_tree's, which downloads its build archive from RELEASE (ROUTE release, case 12)
route_tree() {
  if [ "$1" = unpack ]; then make_chain "$2"; else make_release_tree "$2" "$3"; fi
}

# unpack_by ROUTE TREE ARCHIVE: unpacks ARCHIVE into route_tree's TREE: `lake unpack ARCHIVE`, or the download of TREE's
# build archive, ARCHIVE in its release repository
unpack_by() {
  if [ "$1" = unpack ]; then test_run -d "$2" unpack "$3"; else test_run -d "$2" build -v cutoff:release; fi
}

# mark_state FILE: FILE read through its name: `marked` or `unmarked` (a trace with or without the shared-cache mark),
# `missing`, or the error of its read
mark_state() {
  if [ ! -e "$1" ]; then echo missing; return; fi
  "$PYTHON" -c 'import json, sys
try:
    trace = json.load(open(sys.argv[1]))
except (OSError, ValueError) as e:
    print(type(e).__name__)
else:
    print("marked" if "fromRemoteCache" in trace else "unmarked")' "$1"
}

# same_state FILE COPY: whether FILE holds the bytes of the file COPY: `same`, `changed` or `missing`
same_state() {
  if [ ! -e "$1" ]; then echo missing; elif cmp -s "$1" "$2"; then echo same; else echo changed; fi
}

# found TEXT FILE: whether FILE holds the text TEXT: `yes` or `no` (also when FILE is missing)
found() {
  if grep -qsF -- "$1" "$2"; then echo yes; else echo no; fi
}

# dir_marks BUILD DIR...: for each directory DIR in the build directory BUILD, DIR, its mode (`stat -c %a`) and the
# mark_state of its `x.trace`, read once DIR has its user's read, write and search permission (which also lets clean.sh
# remove the tree)
dir_marks() {
  local build=$1 d
  shift
  for d in "$@"; do
    printf ' %s %s' "$d" "$(stat -c %a "$build/$d" 2> /dev/null || echo missing)"
    chmod u+rwx "$build/$d" 2> /dev/null || true
    printf ' %s;' "$(mark_state "$build/$d/x.trace")"
  done
}

# Cases 22 to 27 unpack with LAKE_REMOTE_CACHE and LAKE_REMOTE_EXEC unset: the unpack's walk reads neither setting, so
# one setting covers them.

# (22) An unpack removes the shared-cache mark from a trace in a directory without read or search permission as well,
# as a user other than root, and gives each such directory its mode back. The archive (`lake pack`'s) has last the
# directories `lib/lean/T/X311`, `X111` and `X444`, with those modes, each holding `x.trace`, a copy of A's marked
# trace. Before the unpack the build directory holds `junk/x.trace`, another copy, in `junk/` with mode 0000, which the
# archive does not hold. `lake unpack` and a download (case 12) exit 0, each directory has the mode that it had before
# the walk (each X directory the mode that GNU tar gives it, here unpacked into a directory of its own, and junk/ its
# mode before the unpack), and no trace has the mark, read once its directory lets its user read it.
case_22() {
  local pack="$W/noread-pack-$s" release="$W/noread-release-$s" ref="$W/noread-ref-$s" archive route tree build
  local d want jmode status
  local dirs="lib/lean/T/X311 lib/lean/T/X111 lib/lean/T/X444"
  archive="$release/releases/download/release/release.tgz"
  pack_marked "noread-pack-$s" "$pack.tgz"
  mkdir -p "$(dirname "$archive")" "$ref"
  cp "$pack.tgz" "$archive"
  for d in $dirs; do
    test_cmd "$PYTHON" "$HERE/mark_archive.py" --dir "$archive" "$pack-dir.tgz" "./$d" "${d#lib/lean/T/X}"
    test_cmd "$PYTHON" "$HERE/mark_archive.py" --add "$pack-dir.tgz" "$archive" "./$d/x.trace" "$pack/$OUT/A.trace"
  done
  test_cmd_eq "./lib/lean/T/A.trace ./lib/lean/T/X311/x.trace ./lib/lean/T/X111/x.trace ./lib/lean/T/X444/x.trace" \
    marked_members "$archive"
  test_cmd tar -xzf "$archive" -C "$ref"
  want="exit 0;"
  for d in $dirs; do want+=" $d $(stat -c %a "$ref/$d") unmarked;"; done
  chmod -R u+rwx "$ref"
  for route in unpack release; do
    tree="$W/noread-$route-$s"
    build="$tree/.lake/build"
    route_tree "$route" "$tree" "$release"
    mkdir -p "$build/junk"
    cp "$pack/$OUT/A.trace" "$build/junk/x.trace"
    unreadable 000 "$build/junk"
    jmode=$(stat -c %a "$build/junk")
    status=0
    unpack_by "$route" "$tree" "$archive" || status=$?
    test_exp "exit $status;$(dir_marks "$build" $dirs junk)" = "$want junk $jmode unmarked;"
  done
}

# (23) An unpack removes the shared-cache mark from a trace that is a symbolic link to a marked file as well, and leaves
# that file as it is. The archive holds two such links, each to a member that is no trace: `lib/lean/T/B.trace` to
# `B.json`, a copy of A's marked trace, and `lib/lean/T/A.trace` to `A.trace.json`, the archive's A.trace renamed.
# `lake unpack` and a download (case 12) exit 0, A.trace and B.trace read through their names have no mark, and
# A.trace.json and B.json keep their bytes, mark included.
case_23() {
  local pack="$W/symtrace-pack-$s" release="$W/symtrace-release-$s" archive route tree status got
  archive="$release/releases/download/release/release.tgz"
  pack_marked "symtrace-pack-$s" "$pack.tgz"
  mkdir -p "$(dirname "$archive")"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --rename "$pack.tgz" "$pack-1.tgz" ./lib/lean/T/A.trace \
    ./lib/lean/T/A.trace.json
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --symlink "$pack-1.tgz" "$pack-2.tgz" ./lib/lean/T/A.trace A.trace.json
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --add "$pack-2.tgz" "$pack-3.tgz" ./lib/lean/T/B.json "$pack/$OUT/A.trace"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --symlink "$pack-3.tgz" "$archive" ./lib/lean/T/B.trace B.json
  for route in unpack release; do
    tree="$W/symtrace-$route-$s"
    route_tree "$route" "$tree" "$release"
    status=0
    unpack_by "$route" "$tree" "$archive" || status=$?
    got="exit $status; A.trace $(mark_state "$tree/$OUT/A.trace"),"
    got+=" A.trace.json $(same_state "$tree/$OUT/A.trace.json" "$pack/$OUT/A.trace");"
    got+=" B.trace $(mark_state "$tree/$OUT/B.trace"), B.json $(same_state "$tree/$OUT/B.json" "$pack/$OUT/A.trace")"
    test_exp "$got" = 'exit 0; A.trace unmarked, A.trace.json same; B.trace unmarked, B.json same'
  done
}

# (24) An unpack removes the shared-cache mark from a trace whose extension is in another letter case as well: the
# archive holds `lib/lean/T/A.TRACE`, a copy of A's marked trace. Linux keeps the letter case of a name, so A.TRACE is
# not A's trace here; on a file system that ignores it (macOS's and Windows' by default) a build reads A.TRACE as A's
# trace, so the unpack takes a `.trace` name in any letter case, which this case pins on Linux. `lake unpack` and a
# download (case 12) exit 0, and A.TRACE and A.trace have no mark.
case_24() {
  local pack="$W/upper-pack-$s" release="$W/upper-release-$s" archive route tree status
  archive="$release/releases/download/release/release.tgz"
  pack_marked "upper-pack-$s" "$pack.tgz"
  mkdir -p "$(dirname "$archive")"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --add "$pack.tgz" "$archive" ./lib/lean/T/A.TRACE "$pack/$OUT/A.trace"
  for route in unpack release; do
    tree="$W/upper-$route-$s"
    route_tree "$route" "$tree" "$release"
    status=0
    unpack_by "$route" "$tree" "$archive" || status=$?
    test_exp "exit $status; A.TRACE $(mark_state "$tree/$OUT/A.TRACE"); A.trace $(mark_state "$tree/$OUT/A.trace")" = \
      'exit 0; A.TRACE unmarked; A.trace unmarked'
  done
}

# (25) In a directory without write permission, an unpack removes the shared-cache mark from a trace without writing
# through a hard link to a file outside the build directory, as a user other than root, and it changes the mode of no
# directory that holds no marked trace. Before the unpack the build directory holds `lib/lean/T/Y/old.trace`, a hard
# link to a file outside, `lib/lean/T/P.json`, a hard link to another, and `lib/lean/T/U/u.trace`, the plain route's
# trace of A (no mark), with Y and U read-only (mode 0555); each file outside is a copy of A's marked trace. The archive
# (`lake pack`'s) has last the read-only directory `lib/lean/T/R` (mode 0555) and in it `H.trace`, a hard link to
# `lib/lean/T/P.json`, so that tar makes H.trace another name of a file outside. `lake unpack` and a download (case 12)
# exit 0, each file outside keeps its bytes, old.trace and H.trace have no mark, Y has its mode again and R the mode
# that GNU tar gives it (here unpacked into a directory of its own), and U keeps its mode and its status change time
# (`stat -c %z`), which a change of its mode would set.
case_25() {
  local pack="$W/rolink-pack-$s" release="$W/rolink-release-$s" ref="$W/rolink-ref-$s" archive route tree outside
  local rmode ymode umode status got
  archive="$release/releases/download/release/release.tgz"
  pack_marked "rolink-pack-$s" "$pack.tgz"
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --dir "$pack.tgz" "$pack-r.tgz" ./lib/lean/T/R 555
  mkdir -p "$(dirname "$archive")" "$ref"
  test_cmd tar -xzf "$pack-r.tgz" -C "$ref"
  rmode=$(stat -c %a "$ref/lib/lean/T/R")
  test_cmd "$PYTHON" "$HERE/mark_archive.py" --link "$pack-r.tgz" "$archive" ./lib/lean/T/R/H.trace ./lib/lean/T/P.json
  for route in unpack release; do
    tree="$W/rolink-$route-$s"
    outside="$W/rolink-$route-$s.outside"
    route_tree "$route" "$tree" "$release"
    mkdir -p "$outside" "$tree/$OUT/Y" "$tree/$OUT/U"
    cp "$pack/$OUT/A.trace" "$outside/old.json"
    cp "$pack/$OUT/A.trace" "$outside/p.json"
    ln "$outside/old.json" "$tree/$OUT/Y/old.trace"
    ln "$outside/p.json" "$tree/$OUT/P.json"
    cp "$W/push-$s.plain/T/A.trace" "$tree/$OUT/U/u.trace"
    restore_check unmarked "$tree/$OUT/U/u.trace"
    unwritable 555 "$tree/$OUT/Y"
    unwritable 555 "$tree/$OUT/U"
    ymode=$(stat -c %a "$tree/$OUT/Y")
    umode=$(stat -c '%a %z' "$tree/$OUT/U")
    status=0
    unpack_by "$route" "$tree" "$archive" || status=$?
    got="exit $status; old.json $(same_state "$outside/old.json" "$pack/$OUT/A.trace"),"
    got+=" p.json $(same_state "$outside/p.json" "$pack/$OUT/A.trace");"
    got+=" old.trace $(mark_state "$tree/$OUT/Y/old.trace"), H.trace $(mark_state "$tree/$OUT/R/H.trace");"
    got+=" Y $(stat -c %a "$tree/$OUT/Y"), R $(stat -c %a "$tree/$OUT/R" 2> /dev/null || echo missing),"
    got+=" U $(stat -c '%a %z' "$tree/$OUT/U")"
    # so that clean.sh can remove the tree
    chmod u+w "$tree/$OUT/Y" "$tree/$OUT/U"
    if [ -d "$tree/$OUT/R" ]; then chmod u+w "$tree/$OUT/R"; fi
    test_exp "$got" = \
      "exit 0; old.json same, p.json same; old.trace unmarked, H.trace unmarked; Y $ymode, R $rmode, U $umode"
  done
}

# fsize_check: fails, as a fixture failure, when this kernel does not enforce a file size limit (`ulimit -f`)
fsize_check() {
  (ulimit -f 64; trap '' XFSZ; head -c 200000 /dev/zero > "$W/fsize-$s.probe") 2> /dev/null || true
  if [ "$(wc -c < "$W/fsize-$s.probe")" -gt 65536 ]; then
    echo "FIXTURE FAILURE: the file size limit (ulimit -f) is not enforced"
    return 1
  fi
}

# pad_trace TRACE OUT: writes to OUT the trace TRACE with a list `pad` of 400000 zeros, without spaces. Lake writes a
# trace indented, each element of `pad` on a line of its own, so more than twice as long.
pad_trace() {
  "$PYTHON" -c 'import json, sys
trace = json.load(open(sys.argv[1]))
trace["pad"] = [0] * 400000
open(sys.argv[2], "w").write(json.dumps(trace, separators=(",", ":")))' "$1" "$2"
}

# fsize_limit FILE... ARCHIVE: a file size limit in KiB (`ulimit -f`) a quarter above the size of each FILE, of ARCHIVE
# and of each member of ARCHIVE
fsize_limit() {
  "$PYTHON" -c 'import os, sys, tarfile
largest = max([os.path.getsize(p) for p in sys.argv[1:]] + [m.size for m in tarfile.open(sys.argv[-1])])
print((largest + largest // 4) // 1024)' "$@"
}

# pack_padded LABEL ARCHIVE: `lake pack` writes to ARCHIVE pack_marked's tree $W/LABEL with its marked A.trace padded
# (pad_trace)
pack_padded() {
  pack_marked "$1" "$W/$1.tgz"
  pad_trace "$W/$1/$OUT/A.trace" "$W/$1/$OUT/A.trace"
  mkdir -p "$(dirname "$2")"
  test_run -d "$W/$1" pack "$2"
  restore_check archived-mark "$2" lib/lean/T/A.trace
}

# checked_state LABEL MODULE HASH: whether the service-mode build LABEL, with SERVER_LOG emptied before it, checked
# MODULE: `checked` when it read the shared mapping of MODULE's input HASH or ran MODULE, else `unchecked`
checked_state() {
  local reads
  reads=$("$PYTHON" -c 'import re, sys
paths = re.findall(r"^GET (\S+) -> ", open(sys.argv[1]).read(), re.MULTILINE)
print(sum(path.endswith(f"/in/{sys.argv[2]}.json") for path in paths))' "$SERVER_LOG" "$3")
  if [ "$reads" -gt 0 ] || grep -qx "$2" <<< "$(run_targets "$1" 2> /dev/null)"; then echo checked; else echo unchecked; fi
}

# (26) An unpack whose new trace cannot be written removes the trace, with a warning naming it, and writes nothing
# through a hard link to a file outside the build directory. Before the unpack the tree's `lib/lean/T/F.trace` is a hard
# link to a file outside, `o.json`: A's marked trace padded (pad_trace). The unpack runs under a file size limit
# (fsize_limit, with SIGXFSZ ignored) above the size of o.json, of the archive (`lake pack`'s) and of each of its
# members, but below the trace that Lake writes. `lake unpack` and a download (case 12) exit 0, their output warns that
# F.trace was removed, F.trace is gone, and the file outside keeps its bytes. No case reaches the unpack's failure for a
# marked trace that can be neither replaced nor removed.
case_26() {
  local pack="$W/fsize-pack-$s" release="$W/fsize-release-$s" archive route tree outside limit status out got
  archive="$release/releases/download/release/release.tgz"
  fsize_check
  pack_marked "fsize-pack-$s" "$pack.tgz"
  mkdir -p "$(dirname "$archive")"
  cp "$pack.tgz" "$archive"
  pad_trace "$pack/$OUT/A.trace" "$W/fsize-$s.json"
  limit=$(fsize_limit "$W/fsize-$s.json" "$archive")
  for route in unpack release; do
    tree="$W/fsize-$route-$s"
    outside="$W/fsize-$route-$s.outside"
    out="$W/fsize-$route-$s.out"
    route_tree "$route" "$tree" "$release"
    mkdir -p "$outside" "$tree/$OUT"
    cp "$W/fsize-$s.json" "$outside/o.json"
    ln "$outside/o.json" "$tree/$OUT/F.trace"
    status=0
    (ulimit -f "$limit"; trap '' XFSZ; unpack_by "$route" "$tree" "$archive") > "$out" 2>&1 || status=$?
    cat "$out"
    got="exit $status; warns: $(found "$OUT/F.trace: removed the trace, as its shared-cache mark could not be removed" \
      "$out"); F.trace $(mark_state "$tree/$OUT/F.trace"); o.json $(same_state "$outside/o.json" "$W/fsize-$s.json")"
    test_exp "$got" = 'exit 0; warns: yes; F.trace missing; o.json same'
  done
}

# (27) An unpack removes the shared-cache mark from a trace whose mark's key spells letters with `\u` escapes as well,
# which a JSON reader reads as the mark's key: a `\u` escape is the only way a JSON key can spell a letter differently.
# For each form of the key, one letter escaped (`"fromRemote\u0043ache"`) and every letter escaped, the archive is `lake
# pack`'s of pack_marked's tree with A's trace so changed, so that its bytes do not hold the text `fromRemoteCache`.
# `lake unpack` and a download (case 12) of each archive exit 0, and A's unpacked trace, read through its name, has no
# mark. Lake itself reads each form as the mark: a service-mode build of T.A in pack_marked's tree with A's trace so
# changed replays A with neither a read of its shared mapping nor a run (checked_state `unchecked`), as for the mark
# spelled plainly (case 2), where a trace with neither mark nor record costs a shared read (case 14).
case_27() {
  local pack="$W/escaped-key-pack-$s" form release archive route tree status got seen=
  pack_marked "escaped-key-pack-$s" "$pack.tgz"
  cp "$pack/$OUT/A.trace" "$pack.trace"
  for form in one every; do
    archive="$W/escaped-key-release-$form-$s/releases/download/release/release.tgz"
    test_cmd "$PYTHON" -c 'import sys
text = open(sys.argv[1]).read()
assert text.count("\"fromRemoteCache\"") == 1, text
key = "fromRemote\\u0043ache" if sys.argv[3] == "one" else "".join(f"\\u{ord(c):04x}" for c in "fromRemoteCache")
open(sys.argv[2], "w").write(text.replace("\"fromRemoteCache\"", f"\"{key}\""))' "$pack.trace" "$pack/$OUT/A.trace" \
      "$form"
    mkdir -p "$(dirname "$archive")"
    test_run -d "$pack" pack "$archive"
    restore_check archived-mark "$archive" lib/lean/T/A.trace
    test_cmd "$PYTHON" -c 'import sys, tarfile
trace = tarfile.open(sys.argv[1]).extractfile("./lib/lean/T/A.trace").read()
assert b"fromRemoteCache" not in trace, trace' "$archive"
    : > "$SERVER_LOG"
    restore_build "escaped-key-read-$form-$s" "escaped-key-pack-$s" "$pack" T.A
    seen+="${seen:+; }$form: $(checked_state "escaped-key-read-$form-$s" T.A "$a_hash")"
  done
  test_exp "$seen" = 'one: unchecked; every: unchecked'
  for route in unpack release; do
    got=
    for form in one every; do
      release="$W/escaped-key-release-$form-$s"
      tree="$W/escaped-key-$form-$route-$s"
      route_tree "$route" "$tree" "$release"
      status=0
      unpack_by "$route" "$tree" "$release/releases/download/release/release.tgz" || status=$?
      got+="${got:+; }$form: exit $status, A.trace $(mark_state "$tree/$OUT/A.trace")"
    done
    test_exp "$got" = 'one: exit 0, A.trace unmarked; every: exit 0, A.trace unmarked'
  done
}

# (28) The automatic download of a dependency's build archive (`preferReleaseBuild`) under a file size limit that the
# trace without the mark exceeds removes the marked trace, so that the build checks its module. The dependency
# (make_release_tree's, with `preferReleaseBuild = true`) downloads `lake pack`'s archive of pack_marked's tree with A's
# trace padded (pack_padded). In a root package of its own that requires it, once with LAKE_REMOTE_EXEC_LAZY=0 and once
# with 1, a service-mode build `-v` of T.A under the limit (fsize_limit, with SIGXFSZ ignored) exits 0, prints the
# walk's warning that it removed A.trace (the optional download's log shows with `-v`), and reads T.A's shared mapping
# or runs T.A, and the dependency's A.trace is no longer the archive's (it has no `pad`).
case_28() {
  local release="$W/fsize-auto-release-$s" dep="$W/fsize-auto-dep-$s" archive limit lazy root label status got= want
  archive="$release/releases/download/release/release.tgz"
  fsize_check
  pack_padded "fsize-auto-pack-$s" "$archive"
  limit=$(fsize_limit "$archive")
  make_release_tree "$dep" "$release" 'preferReleaseBuild = true'
  for lazy in 0 1; do
    label="fsize-auto-$lazy-$s"
    root="$W/$label"
    mkdir -p "$root"
    printf 'name = "root"\n\n[[require]]\nname = "cutoff"\ngit = "%s"\nrev = "release"\n' "$dep" > "$root/lakefile.toml"
    test_run -d "$root" update
    : > "$SERVER_LOG"
    status=0
    (ulimit -f "$limit"; trap '' XFSZ; LAKE_REMOTE_EXEC_LAZY=$lazy restore_build "$label" "$label" "$root" -v T.A) ||
      status=$?
    got+="${got:+; }lazy $lazy: build exit $status, T.A $(checked_state "$label" T.A "$a_hash"), warns: $(found \
      "$OUT/A.trace: removed the trace, as its shared-cache mark could not be removed" "$W/$label.out"),"
    got+=" A.trace padded: $(found '"pad"' "$root/.lake/packages/cutoff/$OUT/A.trace")"
  done
  want='build exit 0, T.A checked, warns: yes, A.trace padded: no'
  test_exp "$got" = "lazy 0: $want; lazy 1: $want"
}

# (29) An unpack under a file size limit that the trace without the mark exceeds removes the marked trace, so that a
# later build checks its module. The archive is `lake pack`'s of pack_marked's tree with A's trace padded (pack_padded),
# and the limit (fsize_limit, with SIGXFSZ ignored) is above the archive and each of its members. `lake unpack` and a
# download (case 12), each into a tree without a build directory and into one whose build directory exists, exit 0, A's
# trace is gone and no trace has the mark; then a service-mode build of T.A exits 0 and reads T.A's shared mapping or
# runs T.A. That build runs with LAKE_REMOTE_EXEC_LAZY=0 after an unpack into a tree without a build directory, and with
# 1 after the other.
case_29() {
  local release="$W/fsize-unpack-release-$s" archive limit route dir lazy label tree status marked build got
  archive="$release/releases/download/release/release.tgz"
  fsize_check
  pack_padded "fsize-unpack-pack-$s" "$archive"
  limit=$(fsize_limit "$archive")
  for route in unpack release; do
    for dir in new existing; do
      label="fsize-unpack-$route-$dir-$s"
      tree="$W/$label"
      route_tree "$route" "$tree" "$release"
      if [ "$dir" = existing ]; then mkdir -p "$tree/.lake/build"; lazy=1; else lazy=0; fi
      status=0
      (ulimit -f "$limit"; trap '' XFSZ; unpack_by "$route" "$tree" "$archive") || status=$?
      marked=$(marked_traces "$tree/.lake/build")
      got="exit $status; A.trace $(mark_state "$tree/$OUT/A.trace"); marked: ${marked:-none};"
      : > "$SERVER_LOG"
      build=0
      LAKE_REMOTE_EXEC_LAZY=$lazy restore_build "$label" "$label" "$tree" T.A || build=$?
      got+=" build (lazy $lazy) exit $build, T.A $(checked_state "$label" T.A "$a_hash")"
      test_exp "$got" = "exit 0; A.trace missing; marked: none; build (lazy $lazy) exit 0, T.A checked"
    done
  done
}

# (30) Outputs restored from the shared cache go to a request by path only while no promotion of this build changed a
# file that their compile took (`Module.serviceFor`, its remote-cache branch). The shared cache holds A and B, a service
# build's, with `a = 1`; B proves `a = 1` by `rfl`. A tree restores both (each trace has the mark), and A's trace then
# loses its mark, so that A, with neither mark nor service record, is promoted for M's request (with the cutoff off,
# case 10), while B keeps its mark. In the changed arm the worker's compile of A gives `a = 2` (`skew_worker`): B's
# restored outputs were compiled against `a = 1`, so B must be promoted against the promoted A, where its proof fails,
# and M never reaches the worker. Taken by path, B would let M prove `a = 1` beside `a = 2`, and the build succeed. In
# the unchanged arm the promotion gives A's bytes back, and B goes by path as restored. With the cutoff on, A's own job
# compiles A on the service (case 10), so B's input changes and B is no restore: the case runs with the cutoff off.
case_30() (
  if [ "$cutoff" != 0 ]; then echo "case 30 runs with the usage cutoff off only"; return 0; fi
  local pkg=promo$cutoff push="$W/promo-push-$s" arm tree label value
  export LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE LAKE_TEST_PROMOTION_SIDE=local
  export FAKE_WORKERS="$W/promo-workers-$s"
  skew_worker "$FAKE_WORKERS/w1" "$W/promo-skew-$s"
  # promo_tree TREE: A of `make_env_dependent`, B that proves `a = 1` by `rfl`, in the package of this case
  promo_tree() {
    make_env_dependent "$1"
    make_pkg "$1" "$pkg"
    printf 'import T.A\n/-! This proof is valid only while A exports `a = 1`. -/\ntheorem b : a = 1 := rfl\n' > "$1/T/B.lean"
  }
  promo_tree "$push"
  push_build "promo-push-$s" "$push" T.B
  for mod in A B; do
    test_exp -f "$(pkg_mappings "$pkg")/$(dep_hash "$push/$OUT/$mod.trace").json"
  done
  for arm in changed unchanged; do
    tree="$W/promo-$arm-$s" label="promo-$arm-$s" value=1
    promo_tree "$tree"
    restore_build "$label-restore" "$label" "$tree" T.B
    test_cmd_eq '' run_targets "$label-restore"
    line_result "$label-restore" T.A bucket
    line_result "$label-restore" T.B bucket
    restore_check mark "$tree/$OUT/A.trace"
    restore_check mark "$tree/$OUT/B.trace"
    test_cmd "$PYTHON" -c 'import json, sys
trace = json.load(open(sys.argv[1])); del trace["fromRemoteCache"]; json.dump(trace, open(sys.argv[1], "w"))' "$tree/$OUT/A.trace"
    restore_check unmarked "$tree/$OUT/A.trace"
    # The Lake cache loses the restore's mappings and the fake its action cache (`unrecorded`), so that A's promotion
    # neither restores the shared cache's A nor finds an action result: it runs on the worker
    rm -rf "$W/$label.cache/outputs" "$W/$label.cas/ac"
    if [ "$arm" = changed ]; then value=2; : > "$W/promo-skew-$s"; fi
    printf 'import T.A\nimport T.B\n/-! The promoted value of `a`, then B'"'"'s proof beside it. -/\nexample : a = %s := rfl\nexample : a = 1 := b\n' \
      "$value" > "$tree/T/M.lean"
    # Without LAKE_REMOTE_CACHE: B's mark keeps its effect (case 10), and A, unmarked, is not read from the shared cache
    if [ "$arm" = changed ]; then
      LAKE_CACHE_DIR="$W/$label.cache" FAKE_CAS="$W/$label.cas" remote_status 1 "$label" "$tree" T.M
      rm -f "$W/promo-skew-$s"
      test_cmd_eq $'T.A\nT.B' run_targets "$label"
      test_cmd_eq 'error T.M' remote_results "$label" error
      match_text "promoting T.B: the build service's run exited with code 1" "$W/$label.out"
    else
      LAKE_CACHE_DIR="$W/$label.cache" FAKE_CAS="$W/$label.cas" remote_build "$label" "$tree" T.M
      test_cmd_eq $'T.A\nT.M' run_targets "$label"
      test_cmd_eq 'executed T.M' remote_results "$label" executed
      restore_check mark "$tree/$OUT/B.trace"
    fi
  done
  echo "case 30 ok: both arms"
)

restore_cases=(1 2 3 4 5 7 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 30)
for n in ${RESTORE_CASES:-}; do
  if [[ " ${restore_cases[*]} " != *" $n "* ]]; then
    echo "FAILURE: RESTORE_CASES names no case $n" >&2
    exit 1
  fi
done

# restore_selected N: whether case N runs: RESTORE_CASES, a list of case numbers, is unset or empty, or names N. Case 1
# also runs for cases 2, 3 and 5, which read its tree and caches.
restore_selected() {
  local wanted=$1 n
  if [ -z "${RESTORE_CASES:-}" ]; then return 0; fi
  if [ "$1" = 1 ]; then wanted='1 2 3 5'; fi
  for n in $wanted; do
    if [[ " $RESTORE_CASES " == *" $n "* ]]; then return 0; fi
  done
  return 1
}

# Each cutoff runs in a background subshell, which keeps `set -e` (a subshell tested by `||` loses it), so that a
# failure with one cutoff still lets the other run.
failures=0
for cutoff in ${RESTORE_CUTOFFS:-0 1}; do
  (
    unset LAKE_USAGE_CUTOFF
    RESTORE_TEST_CUTOFF=$cutoff
    s=c$cutoff
    export LAKE_CACHE_DIR="$W/default-$s.cache"
    prepare_restore_cutoff "$PWD"
    echo "# usage cutoff $cutoff"
    check_restore_cutoff
    push_a
    for n in "${restore_cases[@]}"; do
      if restore_selected "$n"; then
        echo "# case $n"
        "case_$n"
      fi
    done
  ) &
  wait "$!" || { echo "FAILED: usage cutoff $cutoff"; failures=$((failures + 1)); }
done
test_exp "$failures" = 0
