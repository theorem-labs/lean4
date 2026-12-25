#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# A refetch that the service answers UNAVAILABLE with `missing` naming the blob: the service answered, and it lost the
# blob. That answer is no outage: it must not mark the service unreachable, so later jobs of the build still use the
# service, under LAKE_REMOTE_EXEC_FALLBACK=fail and under `local`. The refetches here are checkServiceOutputs' in a
# module promotion, NativeAction.promote's in an object's promotion, and the usage cutoff's decision fetch of a kept
# module's `.olean`. The service is the fake through fake_wrap.py: REVIEW_LOSE=SUFFIX corrupts the first materialize of
# a file whose path ends with SUFFIX and answers every later one as a service that lost the blob.
# Fixture: the chain plus T.S (no import) and T.D (imports T.S). In the promotion rows, T.S's answer waits
# (FAKE_ANSWER_BARRIER, FAKE_CONCURRENT) until the fake has answered the refetch (or 25 s), so T.D's job starts after
# it. Rows:
#   r3-promote-refetch-lost: the setting off; T.A and T.B built on the service; then T.B's `.olean` in the build
#     directory changed and its `.hash` deleted, so that its replay's descriptors do not describe it and T.C's run
#     promotes T.B. `lake build T.C T.D`, REVIEW_LOSE=/T/B.olean, FALLBACK=fail. T.B's promotion fails (its integrity
#     error), but the service answered every request: the end-of-build line says `lake: remote: ok`, the exit code is
#     not 75, no job says that the service did not answer, and T.D is built on the service (a run of T.D, T.D's trace
#     written).
#   r3-promote-refetch-lost-local: the same with FALLBACK=local; T.D is not compiled on this machine (no `local` line).
#   r3-control-refetch-ok: the same with REVIEW_LOSE_REFETCH_OK=1 (the refetch gets the bytes): the checks pass.
#   r3-native-promote-refetch-lost: the setting off; T.A's object built on the service (`+T.A:c.o.export`). Then
#     `lake build +T.A:dynlib T.D`, FALLBACK=fail, with FAKE_DROP_ONCE naming the object's digest, so that the link's
#     run answers that the service lacks it and Lake promotes the object past the action cache (the build's one run of
#     T.A:c.o.export). The fake drops the refetch of the object's private staged file, and the link fails with
#     an integrity error. The matched control lets the refetch succeed and checks the recovered bytes.
#   r3-cutoff-decision-lost: the setting on and the usage cutoff on; T.B built on the service, its `.olean` and `.hash`
#     deleted from the build directory (the service holds it), then an unused edit of T.A, so that the cutoff would
#     keep T.B (a copy of the tree and the store keeps it after fetching the `.olean`). `lake build T.B`,
#     FALLBACK=fail, FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/T/B.olean once: the decision's fetch of T.B's `.olean` gets
#     that answer, and T.B compiles on the service; exit 0, `lake: remote: ok`, no job says that the service did not
#     answer.
#   r3-control-lost-path: the setting on, the chain built up to T.C, every file held; FAKE_MATERIALIZE_FAIL=UNAVAILABLE:
#     /T/B.olean once (the same answer) for `lake build T.B:olean T.D`: a held file's fetch passes the digests as `lost`,
#     reruns T.B and recovers: exit 0, `lake: remote: ok`, T.D built on the service.
export LAKE_REMOTE_EXEC_CLIENT="$HERE/fake_wrap.py"

sd_tree() {
  new_chain "$1"
  printf '/-! A module whose answer the fake holds. -/\ndef s : Nat := 5\n' > "$W/$1/T/S.lean"
  printf 'import T.S\n/-! A module built after T.S. -/\ndef d : Nat := s\n' > "$W/$1/T/D.lean"
}

# Release T.S after the fake answers the refetch, with a deadline for a missing request.
gate() {
  local i
  for i in $(seq 1 250); do
    if [ -e "$FAKE_CAS.review-lost" ]; then echo lost > "$W/$1.gate"; break; fi
    if [ -e "$FAKE_CAS.review-refetched" ]; then echo refetched > "$W/$1.gate"; break; fi
    sleep 0.1
  done
  [ -e "$W/$1.gate" ] || echo timeout > "$W/$1.gate"
  : > "$W/$1.barrier.answer"
}

# end_line LABEL: the end-of-build line `lake: remote: <state>; ...` of build LABEL
end_line() { grep -E '^lake: remote: ' "$W/$1.out" | head -n 1 || true; }

# outcome NAME LABEL TREE: the row's checks of build LABEL
outcome() {
  local name=$1 label=$2 tree=$3
  echo "INFO: $label: exit $(status_of "$label"); end line: $(end_line "$label"); gate:" \
    "$(cat "$W/$name.gate" 2> /dev/null || echo none); runs: $(run_targets "$label" | tr '\n' ' ');" \
    "materialized T/B.olean: $(materialized "$label" | grep -c 'T/B\.olean' || true); results:" \
    "$(remote_results "$label" | tr '\n' ',')"
  test_exp "$(status_of "$label")" != 75
  match_pat '^lake: remote: ok;' <(end_line "$label")
  no_match_text 'did not answer' "$W/$label.out"
  match_pat '^T\.D$' <(module_runs "$label")
  no_match_pat '^local T\.D$' <(remote_results "$label")
  test_exp -f "$tree/$OUT/D.trace"
}

promote() (
  local name=$1 ok=$2 fallback=$3 tree=$W/$1 gpid b
  export FAKE_CAS="$W/$name-cas" LAKE_REMOTE_EXEC_LAZY=0
  sd_tree "$name"
  remote_build "$name-seed" "$tree" T.B
  b=$(remote_digest "$tree" T.B olean)
  test_exp -f "$tree/$OUT/B.olean"
  flip_last "$tree/$OUT/B.olean"
  test_cmd rm -f -- "$tree/$OUT/B.olean.hash"
  gate "$name" &
  gpid=$!
  REVIEW_LOSE=/T/B.olean REVIEW_LOSE_REFETCH_OK=$ok FAKE_CONCURRENT=1 FAKE_ANSWER_BARRIER="$W/$name.barrier" \
    FAKE_ANSWER_BARRIER_TARGET=T.S LAKE_REMOTE_EXEC_FALLBACK=$fallback run_status "$name-build" \
    remote_build "$name-build" "$tree" T.C T.D
  wait "$gpid"
  if [ "$ok" != 1 ]; then
    test_cmd_eq lost cat "$W/$name.gate"
    lazy_check lost "$W/$name-build.requests" "$b"
  fi
  outcome "$name" "$name-build" "$tree"
)
row r3-promote-refetch-lost promote r3-promote-refetch-lost 0 fail
row r3-promote-refetch-lost-local promote r3-promote-refetch-lost-local 0 local
row r3-control-refetch-ok promote r3-control-refetch-ok 1 fail

native_promote() (
  local name=$1 refetch_ok=$2 tree=$W/$1 gpid o
  export FAKE_CAS="$W/$name-cas" LAKE_REMOTE_EXEC_LAZY=0 LAKE_REMOTE_EXEC_CC="$(command -v cc)"
  if command -v ld.lld > /dev/null; then
    export LAKE_REMOTE_EXEC_PATH="$(dirname "$(command -v ld.lld)"):/usr/bin:/bin"
  fi
  sd_tree "$name"
  remote_build "$name-seed" "$tree" +T.A:c.o.export
  o=$(file_digest "$tree/.lake/build/ir/T/A.c.o.export")
  test_exp "$o" != missing
  gate "$name" &
  gpid=$!
  REVIEW_LOSE=/A.c.o.export REVIEW_LOSE_REFETCH_OK="$refetch_ok" FAKE_DROP_ONCE="$o" \
    FAKE_CONCURRENT=1 FAKE_ANSWER_BARRIER="$W/$name.barrier" \
    FAKE_ANSWER_BARRIER_TARGET=T.S LAKE_REMOTE_EXEC_FALLBACK=fail run_status "$name-build" \
    remote_build "$name-build" "$tree" +T.A:dynlib T.D
  wait "$gpid"
  test_cmd_eq 'T.A:c.o.export!' lazy_check runs "$W/$name-build.requests" CCompile
  if [ "$refetch_ok" = 1 ]; then
    test_cmd_eq refetched cat "$W/$name.gate"
    test_exp "$(status_of "$name-build")" = 0
    test_exp "$(file_digest "$tree/.lake/build/ir/T/A.c.o.export")" = "$o"
  else
    test_cmd_eq lost cat "$W/$name.gate"
    test_exp "$(status_of "$name-build")" = 1
    lazy_check lost "$W/$name-build.requests" "$o"
    match_text 'Lake could not fetch them again from the build service' "$W/$name-build.out"
  fi
  outcome "$name" "$name-build" "$tree"
)
row r3-native-promote-refetch-lost native_promote r3-native-promote-refetch-lost 0
row r3-native-control-refetch-ok native_promote r3-native-control-refetch-ok 1

native_replay_identity() (
  local mode=$1 name="r4-native-replay-$1" tree="$W/r4-native-replay-$1" o
  local verify="$HERE/native_identity_check.py"
  export FAKE_CAS="$W/$name-cas" LAKE_REMOTE_EXEC_LAZY=0 LAKE_REMOTE_EXEC_CC="$(command -v cc)"
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  if command -v ld.lld > /dev/null; then
    export LAKE_REMOTE_EXEC_PATH="$(dirname "$(command -v ld.lld)"):/usr/bin:/bin"
  fi
  new_chain "$name"
  remote_build "$name-seed" "$tree" +T.A:c.o.export
  remote_build "$name-warm" "$tree" +T.A:c.o.export
  test_cmd_eq '' lazy_check runs "$W/$name-warm.requests" CCompile
  o=$(file_digest "$tree/.lake/build/ir/T/A.c.o.export")
  test_exp "$o" != missing
  "$PYTHON" "$verify" snapshot "$tree" "$LAKE_CACHE_DIR" > "$W/$name.before.json"
  REVIEW_NATIVE_REPLAY=$mode FAKE_DROP_ONCE="$o" LAKE_REMOTE_EXEC_FALLBACK=fail \
    run_status "$name-build" remote_build "$name-build" "$tree" +T.A:dynlib
  test_exp -f "$FAKE_CAS.dropped-${o%/*}"
  if [ "$mode" = flip ]; then
    test_exp -f "$FAKE_CAS.native-identity-A"
  fi
  "$PYTHON" "$verify" snapshot "$tree" "$LAKE_CACHE_DIR" > "$W/$name.after.json"
  test_cmd "$PYTHON" "$verify" check "$mode" "${REVIEW_NATIVE_EXPECT:-reject}" "$tree" "$W/$name.before.json" \
    "$W/$name.after.json" "$W/$name-build.requests" "$W/$name-build.out" "$(status_of "$name-build")"
)
row r4-native-replay-same native_replay_identity same
row r4-native-replay-flip native_replay_identity flip

cutoff_decision() (
  local name=r3-cutoff-decision-lost tree=$W/r3-cutoff-decision-lost b
  export FAKE_CAS="$W/$name-cas" LAKE_REMOTE_EXEC_LAZY=1 LAKE_USAGE_CUTOFF=1
  new_chain "$name"
  unused_edit "$tree"
  remote_build "$name-seed" "$tree" T.B
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -f -- "$tree/$OUT/B.olean" "$tree/$OUT/B.olean.hash"
  test_exp ! -e "$tree/$OUT/B.olean"
  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$tree/T/A.lean"
  test_cmd cp -a -- "$tree" "$W/$name-keep"
  test_cmd cp -a -- "$FAKE_CAS" "$W/$name-keep-cas"
  FAKE_CAS="$W/$name-keep-cas" LAKE_CACHE_DIR="$W/$name-keep-cache" remote_build "$name-keep" "$W/$name-keep" T.B
  test_cmd_eq $'executed T.A\nkept T.B' remote_results "$name-keep"
  match_pat 'T/B[.]olean$' <(materialized "$name-keep")
  FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/T/B.olean FAKE_MATERIALIZE_FAIL_ONCE=1 LAKE_REMOTE_EXEC_FALLBACK=fail \
    run_status "$name-build" remote_build "$name-build" "$tree" T.B
  echo "INFO: $name-build: end line: $(end_line "$name-build"); results: $(remote_results "$name-build" | tr '\n' ',')"
  lazy_check lost "$W/$name-build.requests" "$b"
  test_exp "$(status_of "$name-build")" = 0
  match_pat '^lake: remote: ok;' <(end_line "$name-build")
  no_match_text 'did not answer' "$W/$name-build.out"
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results "$name-build"
)
row r3-cutoff-decision-lost cutoff_decision

lost_path() (
  local name=r3-control-lost-path tree=$W/r3-control-lost-path b
  export FAKE_CAS="$W/$name-cas" LAKE_REMOTE_EXEC_LAZY=1
  sd_tree "$name"
  remote_build "$name-seed" "$tree" T.C
  b=$(remote_digest "$tree" T.B olean)
  test_exp ! -e "$tree/$OUT/B.olean"
  FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/T/B.olean FAKE_MATERIALIZE_FAIL_ONCE=1 LAKE_REMOTE_EXEC_FALLBACK=fail \
    run_status "$name-build" remote_build "$name-build" "$tree" T.B:olean T.D
  lazy_check lost "$W/$name-build.requests" "$b"
  test_exp "$(status_of "$name-build")" = 0
  outcome "$name" "$name-build" "$tree"
)
row r3-control-lost-path lost_path

finish_rows
