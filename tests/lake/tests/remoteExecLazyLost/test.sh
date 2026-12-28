#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
export LAKE_REMOTE_EXEC_LAZY=1

seed_chain
LAKE_REMOTE_EXEC_LAZY=0 service_at lean-expected "$W/seed" env lean T/C.lean

# A background subshell keeps `set -e`, which a subshell tested by `||` loses, and lets every row run.
failures=0
row() {
  "$@" &
  wait "$!" || { echo "FAILED: $*"; failures=$((failures + 1)); }
}

# L-1: a materialization of A's blob answers that the service lost it: the reader sends no run, writes no trace, marker
# or `.nobuild` file, and fails with the reader message. Its named build recovers the file, then the reader succeeds.
fetch_lost_case() (
  fresh_chain fetch-lost
  assert_held fetch-lost "$W/fetch-lost" "${chain[@]}"
  a=$(remote_digest "$W/fetch-lost" T.A olean)
  lazy_check trace-state "$W/fetch-lost" > "$W/fetch-lost.state"
  FAKE_MATERIALIZE_FAIL=UNAVAILABLE:T/A.olean FAKE_MATERIALIZE_FAIL_ONCE=1 \
    status_is nonzero service_at fetch-lost-read "$W/fetch-lost" env lean T/C.lean
  test_cmd_eq '' requests fetch-lost-read run
  lazy_check lost "$W/fetch-lost-read.requests" "$a"
  lazy_check reader-message "$W/fetch-lost" T.A:olean "$W/fetch-lost-read.stdout" "$W/fetch-lost-read.stderr"
  no_match_text unreachable <(cat "$W/fetch-lost-read.stdout" "$W/fetch-lost-read.stderr")
  test_cmd diff -u "$W/fetch-lost.state" <(lazy_check trace-state "$W/fetch-lost")
  remote_build fetch-lost-recover "$W/fetch-lost" +T.A:olean
  test_cmd_eq '' requests fetch-lost-recover run
  service_at fetch-lost-again "$W/fetch-lost" env lean T/C.lean
  test_cmd_eq '' requests fetch-lost-again run
  match_command lean-expected "$W/seed" fetch-lost-again "$W/fetch-lost"
  files_match "$W/seed" "$W/fetch-lost" "${imports[@]}"
)
row fetch_lost_case

# L-2: do not let an action-cache hit for B bypass input resolution. A is already
# traced in this tree and only B's source is new, so the first digest consumer is B. A's run again, which B's job
# sends, counts on the end line and adds no line: A keeps the line of its own job.
run_repair_case() (
  fresh_chain run-repair T.A
  printf '\ndef recoveryEdit : Nat := b\n' >> "$W/run-repair/T/B.lean"
  a=$(remote_digest "$W/run-repair" T.A olean)
  FAKE_DROP_ONCE="$a" remote_build lost-input "$W/run-repair" T.B
  test_cmd_eq $'T.B\nT.A!\nT.B' module_runs lost-input
  match_text '0 cached (0 from manifest), 2 executed, 0 local;' "$W/lost-input.out"
  test_cmd_eq $'executed T.B\nlocal-cache T.A' remote_results lost-input
  test_exp -f "$FAKE_CAS.dropped-${a%/*}"
  lazy_check by-digest "$W/lost-input.requests" "$W/run-repair" T.B T.A olean
  held_only "$W/run-repair" T.B
)
row run_repair_case

# L-2 where the outputs stamp takes A (the artifact cache written and every artifact restored, A's outputs here from an
# eager build): no job of this build runs or replays A, yet when the service has lost the olean of A that B's request
# names by digest, A's record must remake it.
stamp_lost_case() (
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CAS="$W/stamp-lost-cas"
  new_chain stamp-lost
  tree="$W/stamp-lost"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build stamp-lost-seed "$tree" T.A
  a=$(remote_digest "$tree" T.A olean)
  FAKE_DROP_ONCE="$a" status_is 0 remote_build stamp-lost-read "$tree" T.B
  test_cmd_eq 'stamp T.A' remote_results stamp-lost-read stamp
  test_cmd_eq $'T.B\nT.A!\nT.B' module_runs stamp-lost-read
  test_exp -f "$FAKE_CAS.dropped-${a%/*}"
  lazy_check by-digest "$W/stamp-lost-read.requests" "$tree" T.B T.A olean
)
row stamp_lost_case

# L-2 where B's request names A's olean at its artifact-cache entry (the cache written, artifacts not restored): A's
# outputs come from a local build, B's request promotes A on the service, and the lost olean's producer is found under
# the cache entry's path, which only that request's registration names; `Module.promote` registers A's build files.
cache_path_case() (
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false FAKE_CAS="$W/cache-path-cas"
  new_chain cache-path-seed
  LAKE_REMOTE_EXEC_LAZY=0 remote_build cache-path-seed "$W/cache-path-seed" T.A
  a=$(remote_digest "$W/cache-path-seed" T.A olean)
  new_chain cache-path
  tree="$W/cache-path"
  build_at cache-path-local "$tree" T.A
  FAKE_DROP_ONCE="$a" status_is 0 remote_build cache-path-read "$tree" T.B
  test_cmd_eq $'T.A\nT.B\nT.A!\nT.B' module_runs cache-path-read
  test_exp -f "$FAKE_CAS.dropped-${a%/*}"
)
row cache_path_case

# L-2 with the setting off: an eager build of T.C fetches T.B's held olean, which the service lost, so T.B's own job
# sends T.B's action again past the action cache. That run counts on the end line as executed, and T.B's line has its
# result, as when the old Lake rebuilt the module.
eager_rerun_count_case() (
  export FAKE_CAS="$W/eager-rerun-cas"
  fresh_chain eager-rerun
  tree="$W/eager-rerun"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build eager-rerun-read "$tree" T.C
  test_cmd_eq 'T.B!' module_runs eager-rerun-read
  match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/eager-rerun-read.out"
  test_cmd_eq $'executed T.B\nlocal-cache T.A\nlocal-cache T.C' remote_results eager-rerun-read
)
row eager_rerun_count_case

# The same run answered `TIMEOUT` under the fallback `local`: the service ran the action and it failed there, so the
# build compiles nothing on this machine and fails with the service's failure, counted as executed.
eager_rerun_timeout_case() (
  export FAKE_CAS="$W/eager-timeout-cas"
  fresh_chain eager-timeout
  tree="$W/eager-timeout"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  FAKE_TIMEOUT_TARGET=T.B LAKE_REMOTE_EXEC_FALLBACK=local LAKE_REMOTE_EXEC_LAZY=0 \
    status_is nonzero remote_build eager-timeout-read "$tree" T.C
  test_cmd_eq 'T.B!' module_runs eager-timeout-read
  match_text "the build service's run of T.B failed" "$W/eager-timeout-read.out"
  match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/eager-timeout-read.out"
  test_cmd_eq 'timeout T.B' remote_results eager-timeout-read timeout
  test_exp ! -e "$tree/$OUT/B.olean"
)
row eager_rerun_timeout_case

# The same run answered with another digest than the record's: the record is retired and the build fails naming the
# module to rebuild, while the run counts as executed and T.B's line has its result.
eager_rerun_differs_case() (
  export FAKE_CAS="$W/eager-differs-cas"
  fresh_chain eager-differs
  tree="$W/eager-differs"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  FAKE_WRONG_OUTPUT_DIGEST=T.B:olean LAKE_REMOTE_EXEC_LAZY=0 \
    status_is 1 remote_build eager-differs-read "$tree" T.C
  test_cmd_eq 'T.B!' module_runs eager-differs-read
  match_text 'cannot recover' "$W/eager-differs-read.out"
  match_text 'lake build T.B' "$W/eager-differs-read.out"
  match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/eager-differs-read.out"
  test_cmd_eq 'executed T.B' remote_results eager-differs-read executed
)
row eager_rerun_differs_case

# The same run answered `INTERNAL`: the build fails, T.B's line has the service's code, and no run counts.
eager_rerun_error_case() (
  export FAKE_CAS="$W/eager-error-cas"
  fresh_chain eager-error
  tree="$W/eager-error"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  FAKE_ERROR_TARGET=T.B:INTERNAL LAKE_REMOTE_EXEC_LAZY=0 \
    status_is nonzero remote_build eager-error-read "$tree" T.C
  test_cmd_eq 'T.B!' module_runs eager-error-read
  match_text 'rebuilding T.B on the build service failed' "$W/eager-error-read.out"
  match_text '0 cached (0 from manifest), 0 executed, 0 local;' "$W/eager-error-read.out"
  test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/eager-error-read.jsonl" \
    --expect 'T.B:result=error,code=INTERNAL'
)
row eager_rerun_error_case

# The same run answered, after which the service stops answering before T.B's outputs arrive. Under `local` the
# fallback builds T.B and T.C here and counts them, and the run whose outputs never arrived does not count; under
# `fail` the build fails, the run counts, and T.B's line keeps the run's action with the code `materialize`.
eager_rerun_down_case() (
  local fallback=$1 name="eager-down-$1" pid status=0
  export FAKE_CAS="$W/$name-cas" FAKE_DOWN_FILE="$W/$name-down"
  fresh_chain "$name"
  tree="$W/$name"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  FAKE_ANSWER_BARRIER="$W/$name-barrier" FAKE_ANSWER_BARRIER_TARGET=T.B LAKE_REMOTE_EXEC_FALLBACK=$fallback \
    LAKE_REMOTE_EXEC_LAZY=0 remote_build "$name-read" "$tree" T.C > /dev/null 2>&1 &
  pid=$!
  await_marker "$W/$name-barrier.ran" "$pid"
  touch "$FAKE_DOWN_FILE"
  touch "$W/$name-barrier.answer"
  wait "$pid" || status=$?
  cat "$W/$name-read.out"
  test_cmd_eq 'T.B!' module_runs "$name-read"
  if [ "$fallback" = local ]; then
    test_exp "$status" = 0
    match_text '0 cached (0 from manifest), 0 executed, 2 local;' "$W/$name-read.out"
    test_cmd_eq $'local T.B\nlocal T.C\nlocal-cache T.A' remote_results "$name-read"
  else
    test_exp "$status" = 75
    match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/$name-read.out"
    test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/$name-read.jsonl" \
      --expect 'T.B:result=error,code=materialize,action=digest'
  fi
)
row eager_rerun_down_case local
row eager_rerun_down_case fail

# T.B kept by the usage cutoff with the setting off, its record's `.ilean` missing from the tree and its blob lost: the
# keep exit fetches the `.ilean`, so T.B's own job sends T.B's action again. The unused edit is reverted before the
# build, so the action is the record's and the answer matches it: T.B's line has the run's result, not `kept`. With no
# Lake cache, no restore by input hash takes T.B first.
eager_rerun_kept_case() (
  local tree=$W/eager-kept ilean
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=false FAKE_CAS="$W/eager-kept-cas"
  unset LAKE_RESTORE_ARTIFACTS
  new_chain eager-kept
  unused_edit "$tree"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build eager-kept-seed "$tree" T.C
  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$tree/T/A.lean"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build eager-kept-keep "$tree" T.C
  match_pat '^kept T\.B$' <(remote_results eager-kept-keep)
  sed_i 's/^def unused : Nat := 1$/def unused : Nat := 0/' "$tree/T/A.lean"
  ilean=$(remote_digest "$tree" T.B ilean)
  test_cmd rm -f -- "$tree/$OUT/B.ilean" "$tree/$OUT/B.ilean.hash" "$FAKE_CAS/${ilean%%/*}"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build eager-kept-read "$tree" T.C
  match_pat '^T\.B!$' <(module_runs eager-kept-read)
  match_pat '^executed T\.B$' <(remote_results eager-kept-read)
  test_exp -f "$tree/$OUT/B.ilean"
)
row eager_rerun_kept_case

# L-3: a lost output cannot be rebuilt under --no-build. Use a different once marker.
no_build_case() (
  fresh_chain no-build
  FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/T/A.olean FAKE_MATERIALIZE_FAIL_ONCE=1 \
    status_is nonzero service_at no-build-fetch "$W/no-build" setup-file T/C.lean --no-build --no-cache
  match_text T.A "$W/no-build-fetch.stderr"
  test_cmd_eq '' requests no-build-fetch run
  match_text lib/lean/T/A.olean <(materialized no-build-fetch)
)
row no_build_case

# L-4: no bridge is configured. Without LAKE_REMOTE_EXEC, `lake env` fetches nothing and reads no trace, as Lake does
# without a service: it sends no request, writes nothing and runs Lean, which fails on T.A's `.olean`, which only the
# service holds.
no_session_case() (
  fresh_chain no-session
  service_at no-session-setup "$W/no-session" build +T.B:olean
  held_only "$W/no-session" T.A
  held_only "$W/no-session" T.B olean
  lazy_check trace-state "$W/no-session" > "$W/no-session.state"
  status_is nonzero lake_at no-session-read "$W/no-session" env lean T/C.lean
  match_pat "object file '.*/T/A\.olean' of module T\.A does not exist" \
    <(cat "$W/no-session-read.stdout" "$W/no-session-read.stderr")
  no_match_text 'cannot fetch' <(cat "$W/no-session-read.stdout" "$W/no-session-read.stderr")
  test_cmd_eq '' requests no-session-read
  test_cmd diff -u "$W/no-session.state" <(lazy_check trace-state "$W/no-session")
)
row no_session_case

# L-5: an outage instead of a lost digest. A build may compile locally. The fail and wait cases run the reader on
# separate copies that still have held outputs; under `fail` the reader exits 75 with the reader message.
outage_case() (
  fresh_chain outage
  cp -r "$W/outage" "$W/outage-local"
  touch "$W/down"
  FAKE_DOWN_FILE="$W/down" LAKE_REMOTE_EXEC_FALLBACK=local \
    status_is 3 service_at outage-no-build "$W/outage-local" build +T.A:olean --no-build
  match_text '--no-build forbids compiling' <(cat "$W/outage-no-build.stdout" "$W/outage-no-build.stderr")
  test_cmd_eq 'local-cache T.A' remote_results outage-no-build
  held_only "$W/outage-local" T.A
  FAKE_DOWN_FILE="$W/down" LAKE_REMOTE_EXEC_FALLBACK=local \
    service_at outage-local "$W/outage-local" build +T.A:olean
  match_text 'local T.A' <(remote_results outage-local)
  test_cmd_eq 'local T.A' remote_results outage-local
  test_exp -f "$W/outage-local/$OUT/A.olean"
  FAKE_DOWN_FILE="$W/down" status_is 75 service_at outage-fail "$W/outage" env lean T/C.lean
  held_only "$W/outage" T.A
  FAKE_DOWN_FILE="$W/down" LAKE_REMOTE_EXEC_FALLBACK=wait \
    service_at outage-wait "$W/outage" env lean T/C.lean &
  pid=$!
  if ! await_marker "$pid" outage-wait grep -q '"answer": "hello".*"reachable": false' "$W/outage-wait.requests"; then
    rm "$W/down"
    wait "$pid" || true
    exit 1
  fi
  rm "$W/down"
  wait "$pid"
  test_cmd_eq $'lib/lean/T/A.olean\nlib/lean/T/B.olean' materialized outage-wait
  match_command lean-expected "$W/seed" outage-wait "$W/outage"
  lazy_check reader-message "$W/outage" 'T.A:olean|T.B:olean' "$W/outage-fail.stdout" "$W/outage-fail.stderr"
)
row outage_case

# L-6: the hash reply is deliberately short, and must not leave an incomplete trace.
hash_short_case() (
  new_chain hash-short
  FAKE_CAS="$W/hash-short-cas" FAKE_HASH_SHORT=1 remote_status 1 hash-short "$W/hash-short" T.A
  test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/hash-short.jsonl" --modules T.A \
    --expect 'T.A:result=error,code=materialize'
  test_exp ! -e "$W/hash-short/$OUT/A.trace"
  test_cmd_eq '' requests hash-short materialize
  match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/hash-short.out"
)
row hash_short_case

# A hash upload outage must not discard a compile whose outputs the service can still supply.
hash_outage_case() (
  new_chain hash-outage
  FAKE_CAS="$W/hash-outage-cas" FAKE_UNAVAILABLE_TARGET=T.A:hashes LAKE_REMOTE_EXEC_FALLBACK=local \
    remote_build hash-outage "$W/hash-outage" T.A
  test_cmd_eq 'T.A' module_runs hash-outage
  test_cmd_eq 'T.A:hashes' lazy_check runs "$W/hash-outage.requests" LakeHash
  test_cmd_eq 'executed T.A' remote_results hash-outage
  match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/hash-outage.out"
  lazy_check all-fetched "$W/hash-outage.requests" "$W/hash-outage" T.A
)
row hash_outage_case

# L-7: a lost kept output must not be replaced by a different action's result.
# The next build must succeed without cleaning the tree.
stale_case() (
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export FAKE_CAS="$W/stale-cas"
  new_chain stale
  unused_edit "$W/stale"
  remote_build stale "$W/stale" T.B
  cp "$W/stale/$OUT/B.trace" "$W/stale-before.trace"

  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$W/stale/T/A.lean"
  remote_build stale-keep "$W/stale" T.B
  test_cmd_eq T.A module_runs stale-keep
  test_cmd_eq $'executed T.A\nkept T.B' remote_results stale-keep
  lazy_check same-record "$W/stale-before.trace" "$W/stale/$OUT/B.trace" "$W/stale-keep.jsonl" T.B
  ilean="$W/stale/$OUT/B.ilean"
  test_exp ! -e "$ilean"
  test_exp ! -e "$ilean.hash"
  old_keys=$(lazy_check trace-keys "$W/stale" T.B)
  lost_digest=$(remote_digest "$W/stale" T.B ilean)
  test_cmd rm -- "$FAKE_CAS/${lost_digest%%/*}"

  status_is nonzero service_at stale-read "$W/stale" build +T.B:ilean
  match_pat '^lib/lean/T/B\.ilean$' <(materialized stale-read)
  for text in T.B B.ilean "$lost_digest" 'lake build T.B'; do
    match_text "$text" <(cat "$W/stale-read.stdout" "$W/stale-read.stderr")
  done
  test_exp ! -e "$ilean"
  test_exp ! -e "$ilean.hash"

  service_at stale-rebuild "$W/stale" build +T.B:ilean
  match_pat '^T\.B!?$' <(module_runs stale-rebuild)
  new_keys=$(lazy_check trace-keys "$W/stale" T.B)
  test_exp "${old_keys##* }" != "${new_keys##* }"

  new_chain stale-clean
  cp "$W/stale/T/A.lean" "$W/stale-clean/T/A.lean"
  FAKE_CAS="$W/stale-clean-cas" LAKE_REMOTE_EXEC_LAZY=0 \
    service_at stale-eager "$W/stale-clean" build +T.B:ilean
  files_match "$W/stale-clean" "$W/stale" T.B:ilean
)
row stale_case

# L-8: with T.A edited and the blobs of T.A and T.B lost, env sends no run and fails with the reader message for T.B.
env_stale_case() (
  export LAKE_USAGE_CUTOFF=0 FAKE_CAS="$W/env-stale-cas"
  fresh_chain env-stale T.B
  tree="$W/env-stale"
  a=$(remote_digest "$tree" T.A olean)
  b=$(remote_digest "$tree" T.B olean)
  unused_edit "$tree"
  test_cmd rm -- "$FAKE_CAS/${a%%/*}" "$FAKE_CAS/${b%%/*}"

  status_is nonzero service_at env-stale-read "$tree" env lean T/C.lean
  match_text lib/lean/T/B.olean <(materialized env-stale-read)
  test_cmd_eq '' requests env-stale-read run
  lazy_check reader-message "$tree" T.B:olean "$W/env-stale-read.stdout" "$W/env-stale-read.stderr"
  test_exp ! -e "$tree/$OUT/B.olean"
)
row env_stale_case

# hash_answers LABEL: each hash action of build LABEL with its answer, `<target>[!] ok|missing|<code>`, where `!` marks a
# run past the action cache
hash_answers() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1])]
asked = [r['params'] for r in rows if r.get('method') == 'run' and r['params'].get('mnemonic') == 'LakeHash']
answers = [r for r in rows if r.get('answer') == 'run']
for p, a in zip(asked, answers):
    e = a.get('error')
    verdict = 'ok' if e is None else 'missing' if e.get('missing') else e.get('code')
    print(p['target'] + ('!' if p.get('skipCacheLookup') else ''), verdict)
PY
}
# probe_answers LABEL: the hash actions past the action cache of build LABEL, with their answers
probe_answers() { hash_answers "$1" | grep -F '!' || true; }
# unread_fetches LABEL: the outputs of T.B that build LABEL materialized, other than those the usage cutoff reads
unread_fetches() { materialized "$1" | grep -F 'T/B.' | grep -Ev 'T/B\.(olean|usage|resolved)$' || true; }

# L-12: a replay whose answer has other digests than the record rejects the record. Once a run answers with the record
# again, a hash action past the action cache that reads every output of it ends the rejection, without fetching any of
# them, so the next build replays the module.
reproduced_case() (
  export FAKE_CAS="$W/reproduced-cas"
  fresh_chain reproduced T.B
  tree="$W/reproduced"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  FAKE_WRONG_OUTPUT_DIGEST=T.B:ilean status_is nonzero service_at reproduced-read "$tree" build +T.B:olean
  test_cmd_eq 'T.B!' module_runs reproduced-read
  test_exp -n "$(find "$tree/$OUT" -name 'B.trace.remote-rejected-*')"
  remote_build reproduced-run "$tree" T.B
  test_cmd_eq T.B module_runs reproduced-run
  test_cmd_eq $'T.B:hashes ok\nT.B:hashes! ok' hash_answers reproduced-run
  test_cmd_eq '' requests reproduced-run materialize
  test_cmd_eq '' find "$tree/$OUT" -name 'B.trace.remote-rejected-*'
  remote_build reproduced-replay "$tree" T.B
  test_cmd_eq '' lazy_check runs "$W/reproduced-replay.requests" LeanModule
  match_text 'Replayed T.B' "$W/reproduced-replay.out"
)

# L-13: as in L-7, a build's replay of T.B's kept record runs another action, so the record is rejected; here the lost
# `.ilean` is either a materialize that fails once (`transient`) or a blob deleted from the store (`lost`). Once the unused
# edit is reverted, the original action's answer brings the record back. A hash action past the action cache over every
# output ends the rejection when it answers for each, with no fetch of the outputs that the usage cutoff does not read; a
# `missing` answer keeps it, so the next build sends T.B again.
kept_case() (
  local name=$1 loss=$2 tree=$W/$1
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CAS="$W/$1-cas"
  new_chain "$name"
  unused_edit "$tree"
  remote_build "$name-seed" "$tree" T.B
  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$tree/T/A.lean"
  remote_build "$name-keep" "$tree" T.B
  test_cmd_eq $'executed T.A\nkept T.B' remote_results "$name-keep"
  ilean=$(remote_digest "$tree" T.B ilean)
  if [ "$loss" = lost ]; then
    test_cmd rm -- "$FAKE_CAS/${ilean%%/*}"
    status_is nonzero service_at "$name-read" "$tree" build +T.B:ilean
  else
    FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/T/B.ilean FAKE_MATERIALIZE_FAIL_ONCE=1 \
      status_is nonzero service_at "$name-read" "$tree" build +T.B:ilean
  fi
  marker=$(find "$tree/$OUT" -name 'B.trace.remote-rejected-*')
  test_exp -n "$marker"
  # The replay's other action can make an `.ilean` with the same bytes, which puts the blob back
  if [ "$loss" = lost ]; then test_cmd rm -f -- "$FAKE_CAS/${ilean%%/*}"; fi
  sed_i 's/^def unused : Nat := 1$/def unused : Nat := 0/' "$tree/T/A.lean"
  remote_build "$name-revert" "$tree" T.B
  match_pat '^T\.B$' <(module_runs "$name-revert")
  test_cmd_eq '' unread_fetches "$name-revert"
  remote_build "$name-next" "$tree" T.B
  if [ "$loss" = lost ]; then
    test_cmd_eq 'T.B:hashes! missing' probe_answers "$name-revert"
    test_exp -e "$marker"
    match_pat '^T\.B$' <(module_runs "$name-next")
  else
    test_cmd_eq 'T.B:hashes! ok' probe_answers "$name-revert"
    test_exp ! -e "$marker"
    test_cmd_eq '' module_runs "$name-next"
  fi
)

# A reader that finds T.B's blob lost, and T.A's too, where T.A's `.olean` is already on disk, sends no run, writes no
# trace, marker or `.nobuild` file, and fails with the reader message. The next build replays T.B, as with the setting
# off.
unprepared_case() (
  export FAKE_CAS="$W/unprepared-cas"
  fresh_chain unprepared
  tree="$W/unprepared"
  service_at unprepared-fetch "$tree" build +T.A:olean
  a=$(remote_digest "$tree" T.A olean)
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${a%%/*}" "$FAKE_CAS/${b%%/*}"
  lazy_check trace-state "$tree" > "$W/unprepared-read.state"
  status_is nonzero service_at unprepared-read "$tree" env lean T/C.lean
  test_cmd_eq '' requests unprepared-read run
  lazy_check reader-message "$tree" T.B:olean "$W/unprepared-read.stdout" "$W/unprepared-read.stderr"
  test_cmd diff -u "$W/unprepared-read.state" <(lazy_check trace-state "$tree")
  remote_build unprepared-run "$tree" T.C
  test_cmd_eq '' module_runs unprepared-run
  match_text 'Replayed T.B' "$W/unprepared-run.out"
)

# kept_setup_fixture NAME: `kept_case`'s fixture in $W/NAME (the usage cutoff keeps T.B after an unused edit of T.A,
# with the Lake cache written and every artifact restored), then the blob of T.B's `.olean` lost and the file and its
# `.hash` deleted from the tree. Sets `tree`, `before` (a copy of T.B's trace), `b` (the blob's digest) and `entry` (the
# Lake cache entry of T.B's `.olean`, which it asserts present).
kept_setup_fixture() {
  local olean
  tree=$W/$1 before=$W/$1-before.trace
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CAS="$W/$1-cas"
  new_chain "$1"
  unused_edit "$tree"
  remote_build "$1-seed" "$tree" T.B
  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$tree/T/A.lean"
  remote_build "$1-keep" "$tree" T.B
  test_cmd_eq $'executed T.A\nkept T.B' remote_results "$1-keep"
  test_cmd cp "$tree/$OUT/B.trace" "$before"
  olean=$("$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["outputs"]["o"][0])' "$before") ||
    { echo "FAILURE: T.B's trace $before names no .olean artifact"; exit 1; }
  entry=$LAKE_CACHE_DIR/artifacts/$olean
  [ -f "$entry" ] || { echo "FAILURE: T.B's .olean ($olean) has no entry in the Lake cache at $entry"; exit 1; }
  test_exp -f "$tree/$OUT/B.olean"
  test_exp -f "$tree/$OUT/B.olean.hash"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}" "$tree/$OUT/B.olean" "$tree/$OUT/B.olean.hash"
  test_exp ! -e "$tree/$OUT/B.olean"
  test_exp ! -e "$tree/$OUT/B.olean.hash"
}

# artifact_cache_setting TREE BOOL: the package of TREE sets `enableArtifactCache = BOOL`
artifact_cache_setting() {
  printf 'enableArtifactCache = %s\n%s\n' "$2" "$(cat "$1/lakefile.toml")" > "$1/lakefile.toml.new"
  mv -- "$1/lakefile.toml.new" "$1/lakefile.toml"
}

# file_digest FILE: the digest of FILE's bytes as a service record gives it, `<sha256>/<size>`
file_digest() {
  "$PYTHON" -c \
    'import hashlib, sys; d = open(sys.argv[1], "rb").read(); print(f"{hashlib.sha256(d).hexdigest()}/{len(d)}")' "$1"
}

# kept_setup_retires NAME: in kept_setup_fixture's tree, whose Lake cache Lake does not read for T.B's `.olean`,
# `setup-file T/C.lean` (its labels NAME-read and NAME-today) runs only T.B's action of today (the run of T.B in a fresh
# service-mode build of a second tree with the same sources and empty caches), retires the record and fails, naming
# `lake build T.B`.
kept_setup_retires() {
  status_is 1 service_at "$1-read" "$tree" setup-file T/C.lean
  lazy_check lost "$W/$1-read.requests" "$b"
  match_pat '^T\.B!?$' <(module_runs "$1-read")
  test_exp ! -e "$tree/$OUT/B.trace"
  test_exp -n "$(find "$tree/$OUT" -name 'B.trace.remote-rejected-*')"
  match_text 'run `lake build T.B`' <(cat "$W/$1-read.stdout" "$W/$1-read.stderr")
  (
    export FAKE_CAS="$W/$1-today-cas"
    new_chain "$1-today"
    test_cmd cp "$tree/T/A.lean" "$W/$1-today/T/A.lean"
    remote_build "$1-today" "$W/$1-today" T.B
  )
  lazy_check kept-runs "$W/$1-read.requests" "$W/$1-today.requests" "$before" T.B
}

# kept_setup_reads_cache NAME: in kept_setup_fixture's tree, whose package reads the Lake cache that holds T.B's
# `.olean` and restores no artifact, `setup-file T/C.lean` sends no run of T.B, succeeds and writes no `.olean` of T.B
# into the build directory. Then `lake build +T.B:olean` sends no run and links the entry there, with its `.hash`, so
# the file has the record's bytes.
kept_setup_reads_cache() {
  local status=0
  test_exp -f "$entry"
  service_at "$1-read" "$tree" setup-file T/C.lean || status=$?
  test_cmd_eq '' module_runs "$1-read" T.B
  test_exp "$status" = 0
  test_exp ! -e "$tree/$OUT/B.olean"
  remote_build "$1-build" "$tree" +T.B:olean
  test_cmd_eq '' requests "$1-build" run
  test_exp "$tree/$OUT/B.olean" -ef "$entry"
  test_cmd_eq "$(basename "$entry" .olean)" cat "$tree/$OUT/B.olean.hash"
  test_cmd_eq "$b" file_digest "$tree/$OUT/B.olean"
}

# L-14: `setup-file` on a file that imports T.B, which the usage cutoff kept and whose `.olean` the service lost and
# neither the tree nor the Lake cache holds, takes the service path (`kept_setup_retires`). After `lake build T.B`,
# setup-file succeeds with no run. The checker also rejects a copy of the live capture whose T.B run carries the kept
# record's action. With `--no-build`, setup-file fails before any run, naming the missing file and the no-build refusal.
kept_setup_case() (
  local tree before b entry status=0
  kept_setup_fixture kept-setup
  test_cmd rm -- "$entry"
  test_exp ! -e "$entry"
  test_cmd cp -r "$tree" "$tree-no-build"
  service_at kept-setup-no-build "$tree-no-build" setup-file T/C.lean --no-build --no-cache || status=$?
  echo "NO-BUILD EXIT $status"
  test_exp "$status" = 3
  test_cmd_eq '' requests kept-setup-no-build run
  match_text "T.B: $tree-no-build/$OUT/B.olean ($b) is missing from the build service; --no-build forbids rebuilding it" \
    <(cat "$W/kept-setup-no-build.stdout" "$W/kept-setup-no-build.stderr")
  kept_setup_retires kept-setup
  remote_build kept-setup-build "$tree" T.B
  test_cmd_eq T.B module_runs kept-setup-build
  lazy_check record-copy "$W/kept-setup-read.requests" "$W/kept-setup-seed.requests" "$before" T.B \
    "$W/kept-setup-control.requests"
  test_cmd_fails lazy_check kept-runs "$W/kept-setup-control.requests" "$W/kept-setup-today.requests" "$before" T.B
  service_at kept-setup-again "$tree" setup-file T/C.lean
  test_cmd_eq '' requests kept-setup-again run
)

# L-14 with T.B's `.olean` entry kept in the Lake cache, which the package reads (`LAKE_ARTIFACT_CACHE=true`).
kept_setup_cached_case() (
  local tree before b entry
  kept_setup_fixture kept-setup-cached
  export LAKE_RESTORE_ARTIFACTS=false
  kept_setup_reads_cache kept-setup-cached
)

# The same with every artifact restored (`LAKE_RESTORE_ARTIFACTS=true`): setup-file sends no run of T.B, succeeds and
# restores T.B's `.olean` into the build directory.
kept_setup_restored_case() (
  local tree before b entry status=0
  kept_setup_fixture kept-setup-restored
  test_exp -f "$entry"
  service_at kept-setup-restored-read "$tree" setup-file T/C.lean || status=$?
  test_cmd_eq '' module_runs kept-setup-restored-read T.B
  test_exp "$status" = 0
  test_cmd_eq "$b" file_digest "$tree/$OUT/B.olean"
)

# With every artifact restored and one byte of the entry changed (same size), the restore refuses the entry, so
# setup-file takes the service path of the main row and leaves no file with the entry's bytes in the build directory.
kept_setup_changed_entry_case() (
  local tree before b entry
  kept_setup_fixture kept-setup-changed
  test_cmd chmod u+w -- "$entry"
  test_cmd "$PYTHON" -c \
    'import sys; p = sys.argv[1]; d = bytearray(open(p, "rb").read()); d[-1] ^= 1; open(p, "wb").write(d)' "$entry"
  test_exp "$(file_digest "$entry")" != "$b"
  kept_setup_retires kept-setup-changed
  test_cmd_eq '' find "$tree/.lake/build" -type f -exec cmp -s -- "$entry" {} \; -print
)

# The package's `enableArtifactCache = true` reads the cache under `LAKE_ARTIFACT_CACHE=false`.
kept_setup_package_on_case() (
  local tree before b entry
  kept_setup_fixture kept-setup-package-on
  artifact_cache_setting "$tree" true
  export LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
  kept_setup_reads_cache kept-setup-package-on
)

# The package's `enableArtifactCache = false`, set after the fixture filled the cache, keeps Lake from reading the entry
# under `LAKE_ARTIFACT_CACHE=true`, so setup-file takes the service path of the main row.
kept_setup_package_off_case() (
  local tree before b entry
  kept_setup_fixture kept-setup-package-off
  artifact_cache_setting "$tree" false
  test_exp -f "$entry"
  kept_setup_retires kept-setup-package-off
)

# L-11 (`reverted_case`), the reader of a current trace (`current_case`) and the shake reader of an edited import
# (`shake_case`) are in reverted.sh, which remoteExecLazyFromTraceTimeout runs with each timeout.
for spec in reproduced_case unprepared_case kept_setup_case kept_setup_cached_case kept_setup_restored_case \
    kept_setup_changed_entry_case kept_setup_package_on_case kept_setup_package_off_case \
    'kept_case kept-transient transient' 'kept_case kept-lost lost'; do
  row $spec
done

# A new action with identical C bytes must retry that action, not the stale trace's.
selected_action_case() (
  fresh_chain selected-action T.A
  tree="$W/selected-action"
  old_c=$(remote_digest "$tree" T.A c)
  old_keys=$(lazy_check trace-keys "$tree" T.A)
  printf '\n/- The source changed, but the C output did not. -/\n' >> "$tree/T/A.lean"
  FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/T/A.c FAKE_MATERIALIZE_FAIL_ONCE=1 \
    service_at selected-action-read "$tree" build +T.A:c
  test_cmd_eq $'T.A\nT.A!' module_runs selected-action-read
  test_exp "$(remote_digest "$tree" T.A c)" = "$old_c"
  new_keys=$(lazy_check trace-keys "$tree" T.A)
  test_exp "${old_keys##* }" != "${new_keys##* }"
  files_match "$W/seed" "$tree" T.A:c
)
row selected_action_case

# Eager local fallback must compile B when the service still holds its required outputs.
eager_cutoff_case() (
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=false
  fresh_chain eager-cutoff-outage T.B
  tree="$W/eager-cutoff-outage"
  test_exp -f "$tree/$OUT/B.olean"
  test_exp ! -e "$tree/$OUT/B.ilean"
  test_exp ! -e "$tree/.lake/build/ir/T/B.c"
  unused_edit "$tree"
  touch "$W/eager-cutoff-down"
  FAKE_DOWN_FILE="$W/eager-cutoff-down" LAKE_REMOTE_EXEC_FALLBACK=local LAKE_REMOTE_EXEC_LAZY=0 \
    service_at eager-cutoff-local "$tree" build +T.B:ilean
  test_cmd_eq $'local T.A\nlocal T.B' remote_results eager-cutoff-local
  test_exp -f "$tree/$OUT/B.ilean"
  test_exp -f "$tree/.lake/build/ir/T/B.c"
)
row eager_cutoff_case

# An eager and a lazy replay must each rehash changed C bytes before deciding whether its object is current.
rehash_case() (
  local name=$1 tree=$W/$1
  export LAKE_REMOTE_EXEC_LAZY=$2 LAKE_ARTIFACT_CACHE=false
  new_chain "$name"
  c="$tree/.lake/build/ir/T/A.c"
  obj="$c.o.export"
  service_at "$name-seed" "$tree" build +T.A:c.o.export
  test_cmd cp "$obj" "$W/$name-original.o"
  # A lazy seed leaves the C file on the service when the object comes from the action cache. T.A's other held outputs
  # come too: beside the edited C file, a held output makes the replay fetch it, which fails offline and compiles T.A.
  service_at "$name-c" "$tree" build +T.A:c +T.A:olean +T.A:ilean
  test_exp -f "$c"
  # Replace the read-only output. Keep its timestamp so only the changed bytes can invalidate the object.
  test_cmd cp "$c" "$c.edited"
  test_cmd chmod u+w "$c.edited"
  printf '\nint lake_rehash_probe = 1;\n' >> "$c.edited"
  test_cmd touch -r "$c" "$c.edited"
  test_cmd mv "$c.edited" "$c"
  # Force a local C compile so that promotion cannot overwrite the edited C.
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK=local \
    service_at "$name-read" "$tree" build --rehash +T.A:c.o.export
  test_cmd_eq 'local-cache T.A' remote_results "$name-read"
  test_exp -f "$obj"
  test_cmd_fails cmp -s "$obj" "$W/$name-original.o"
  match_text 'int lake_rehash_probe = 1;' "$c"
)
row rehash_case eager-rehash 0
row rehash_case lazy-rehash 1

# A disabled artifact cache cannot supply hashes for a service result with no live trace.
hash_cache_case() (
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  fresh_chain hash-cache T.A
  make_chain "$W/hash-cache-off"
  LAKE_ARTIFACT_CACHE=false FAKE_HASH_SHORT=1 remote_status 1 hash-cache-off "$W/hash-cache-off" T.A
  match_text 'expected one hash for each requested output' "$W/hash-cache-off.out"
  test_exp ! -e "$W/hash-cache-off/$OUT/A.trace"
)
row hash_cache_case

make_shake_root() {
  mkdir -p "$1"
  cat > "$1/lakefile.toml" <<'TOML'
name = "shakelines"
defaultTargets = ["ShakeRoot"]

[[lean_lib]]
name = "ShakeRoot"
TOML
  cat > "$1/ShakeRoot.lean" <<'LEAN'
module
/-! A module-system default target with no workspace import, for Shake. -/
public def root : Nat := 1
LEAN
}
# The lines of a build, in the order they were written: the Lean ones, or with `all` every one with its kind
logged_results() {
  "$PYTHON" - "$W/$1.jsonl" "${2:-}" <<'PY'
import json, pathlib, sys
path, every = pathlib.Path(sys.argv[1]), sys.argv[2] == 'all'
for line in path.read_text().splitlines() if path.exists() else []:
    row = json.loads(line)
    if every:
        print(row['kind'], row['result'], row['target'])
    elif row['kind'] == 'lean':
        print(row['result'], row['target'])
PY
}

# L-9: `lake shake` without `--force` runs two builds in one process: the check of the default targets, whose replay
# defers ShakeRoot's `local-cache` line, and the fetch of ShakeRoot's held import files. Each build writes its own
# lines: a later build neither replaces the check's line nor is the one that writes it.

# The service is down. After the check replayed ShakeRoot, the fetch, a reader's, fails with the reader message under
# `local` too: it compiles nothing, writes no `local` line and leaves ShakeRoot's trace and held files as they were.
shake_down_case() (
  export LAKE_REMOTE_EXEC_FALLBACK=local
  tree="$W/shake-lines"
  make_shake_root "$tree"
  export LAKE_CACHE_DIR="$W/shake-lines-cache"
  remote_build shake-lines-seed "$tree" ShakeRoot:elabArts
  held_only "$tree" ShakeRoot
  test_cmd cp "$tree/.lake/build/lib/lean/ShakeRoot.trace" "$W/shake-lines-seed.trace"
  touch "$W/shake-lines-down"
  FAKE_DOWN_FILE="$W/shake-lines-down" status_is 1 service_at shake-lines "$tree" shake ShakeRoot
  lazy_check reader-message "$tree" ShakeRoot "$W/shake-lines.stdout" "$W/shake-lines.stderr"
  logged_results shake-lines > "$W/shake-lines.lines"
  test_cmd_eq 'local-cache ShakeRoot' head -n 1 "$W/shake-lines.lines"
  no_match_pat '^local ShakeRoot$' "$W/shake-lines.lines"
  test_cmd cmp "$W/shake-lines-seed.trace" "$tree/.lake/build/lib/lean/ShakeRoot.trace"
  held_only "$tree" ShakeRoot
)

# Once the import files are present, the check is the process's only build.
shake_check_case() (
  export LAKE_REMOTE_EXEC_FALLBACK=local
  tree="$W/shake-check"
  make_shake_root "$tree"
  export LAKE_CACHE_DIR="$W/shake-check-cache"
  remote_build shake-check-seed "$tree" ShakeRoot:elabArts
  service_at shake-fetch "$tree" shake ShakeRoot
  test_cmd_eq 'local-cache ShakeRoot' logged_results shake-fetch
  held_only "$tree" ShakeRoot olean olean.server olean.private ir.sig ir
  service_at shake-check "$tree" shake ShakeRoot
  test_cmd_eq '' requests shake-check materialize
  test_cmd_eq 'local-cache ShakeRoot' logged_results shake-check
)
row shake_down_case
row shake_check_case

# L-10: once the import files are present, the check is the only build of `lake shake`, and it writes its deferred
# line when it ends. A line that it cannot append fails the check, as it fails a job that appends its line itself, so
# Shake refuses to run.
shake_unlogged_case() (
  export LAKE_REMOTE_EXEC_FALLBACK=local
  tree="$W/shake-unlogged"
  make_shake_root "$tree"
  export LAKE_CACHE_DIR="$W/shake-unlogged-cache"
  remote_build shake-unlogged-seed "$tree" ShakeRoot:elabArts
  service_at shake-unlogged-fetch "$tree" shake --fix ShakeRoot
  match_text 'No edits required.' "$W/shake-unlogged-fetch.stdout"
  # The deferred line is the check's only one: no other line can fail the check before its end.
  test_cmd_eq 'lean local-cache ShakeRoot' logged_results shake-unlogged-fetch all
  # Lake opens the log only to append a line, and opening a directory to append fails, also for root.
  mkdir "$W/shake-unlogged-blocked.jsonl"
  status_is nonzero service_at shake-unlogged-blocked "$tree" shake --fix ShakeRoot
  match_text 'ShakeRoot: could not append its line to LAKE_REMOTE_EXEC_LOG' "$W/shake-unlogged-blocked.stderr"
  match_text 'there are out of date oleans' "$W/shake-unlogged-blocked.stderr"
  no_match_text 'No edits required.' "$W/shake-unlogged-blocked.stdout"
)
row shake_unlogged_case

test_exp "$failures" = 0
