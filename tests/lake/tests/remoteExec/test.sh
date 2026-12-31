#!/usr/bin/env bash
source ../common.sh
./clean.sh
# Each row uses the pinned reclient or the shell worker fixture. These groups
# share the production Lake executable and make independent checkouts.
PYTHON="${PYTHON:-python3}"
TEST_DIR="$(norm_path "$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" &>/dev/null && pwd)")"
WORK="$TEST_DIR/work"; mkdir -p "$WORK"
source "$TEST_DIR/fixture.sh"

# Check the log assertions before using them below.
test_cmd "$PYTHON" "$TEST_DIR/lines_check.py" --self-test
test_cmd "$PYTHON" "$TEST_DIR/probe_check.py" --self-test

export FAKE_CAS="$WORK/cas" FAKE_LOG="$WORK/fake.log"
export LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)"
export LAKE_CACHE_DIR="$WORK/lake-cache"
# count_method METHOD: how many requests of METHOD the fake logged (0 if the fake never ran)
count_method() {
  "$PYTHON" -c 'import json,os,sys
p=sys.argv[2]; print(0 if not os.path.exists(p) else sum(1 for l in open(p) if l.strip() and json.loads(l).get("method")==sys.argv[1]))' "$1" "$FAKE_LOG"
}
# run_targets SKIP: the sorted targets of the `run` requests after line SKIP of the fake's log, each once; the build's
# runtime probe (`lean-runtime-probe`, one per build and worker selector) is not a module's run
run_targets() {
  "$PYTHON" -c 'import json,os,sys
p=sys.argv[1]; ls=open(p).read().splitlines()[int(sys.argv[2]):] if os.path.exists(p) else []
print(" ".join(sorted({e["params"]["target"] for e in map(json.loads, filter(str.strip, ls)) if e.get("method")=="run" and e["params"]["target"]!="lean-runtime-probe"})))' \
    "$FAKE_LOG" "$1"
}
# dead PID: PID is no longer running
dead() { ! kill -0 "$1" 2> /dev/null; }
# fds_on PID FILE: how many descriptors process PID has open on FILE
fds_on() {
  "$PYTHON" -c 'import os, sys
d, f = f"/proc/{sys.argv[1]}/fd", os.stat(sys.argv[2])
def on(p):
    try: s = os.stat(p)
    except OSError: return False
    return (s.st_dev, s.st_ino) == (f.st_dev, f.st_ino)
print(sum(1 for n in os.listdir(d) if on(os.path.join(d, n))))' "$1" "$2"
}
# check_lines LOG ARGS...: lines_check.py's checks of a LAKE_REMOTE_EXEC_LOG file (see its docstring)
check_lines() { test_cmd "$PYTHON" "$TEST_DIR/lines_check.py" "$@"; }
# wait_down SKIP N: wait up to 120 s until N hello answers after line SKIP of the fake's log said unreachable
wait_down() {
  for _ in $(seq 1 1200); do
    [ "$("$PYTHON" -c 'import json,os,sys
p=sys.argv[1]; ls=open(p).read().splitlines()[int(sys.argv[2]):] if os.path.exists(p) else []
print(sum(1 for l in ls if l.strip() and json.loads(l).get("answer")=="hello" and not json.loads(l)["reachable"]))' \
      "$FAKE_LOG" "$1")" -ge "$2" ] && return 0
    sleep 0.1
  done
  return 1
}

# The helpers below are the case files': the rows of a group work in its directory GW, $WORK/<group>.
# enter NAME [PKG]: a fresh copy of the test package (or of $TEST_DIR/PKG) in $GW/NAME, made the working directory,
# with the new Lake cache $GW/NAME.cache and the new service $GW/NAME.cas (GROUP_CAS, if the group has one service)
enter() {
  rm -rf "$GW/$1" "$GW/$1.cas" "$GW/$1.cache"; mkdir -p "$GW/$1"
  if [ -n "${2:-}" ]; then
    cp -r "$TEST_DIR/$2/." "$GW/$1/"
  else
    cp -r "$TEST_DIR/lakefile.toml" "$TEST_DIR/Rx.lean" "$TEST_DIR/Rx" "$GW/$1/"
  fi
  chmod -R u+w "$GW/$1"
  cd "$GW/$1"
  export LAKE_CACHE_DIR="$GW/$1.cache" FAKE_CAS="${GROUP_CAS:-$GW/$1.cas}"
}
# logs NAME: the next builds log to the new files $GW/NAME.fake.log (the fake's) and $GW/NAME.jsonl (Lake's lines)
logs() {
  export FAKE_LOG="$GW/$1.fake.log" LAKE_REMOTE_EXEC_LOG="$GW/$1.jsonl"
  rm -f "$FAKE_LOG" "$FAKE_LOG.actions" "$LAKE_REMOTE_EXEC_LOG"
}
# native_lines LOG: the lines of LAKE_REMOTE_EXEC_LOG file LOG whose kind is not `lean`, each `TARGET=RESULT`, sorted
native_lines() {
  "$PYTHON" -c 'import json, os, sys
p = sys.argv[1]
ls = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
print(" ".join(sorted("%s=%s" % (l.get("target"), l.get("result")) for l in ls if l.get("kind") != "lean")))' "$1"
}
# `toolchain DIR` and `own_toolchain DIR`: the toolchains the cases run, beside the shared one and never changing it
source "$(dirname "${BASH_SOURCE[0]}")/toolchain.sh"

group_base() {
  lake_test_native \
    TestServiceRestoresAcrossCheckouts \
    TestLakeLeavesOneReproxyForTheNextBuild \
    TestLakeReplaysCachedCompilerFailure \
    TestLakeLogsCompilerStderrFailure \
    TestLakeLogsStandardServiceFailures \
    TestLakeSendsMemoryKillsToLargerWorkers \
    TestLakeActionTimeouts \
    TestLakeReportsSessionFailureAndBlocksImporters \
    TestLakeRetriesUnavailableActionAfterRecheckingWorker \
    TestLakeHandlesUnavailableInitialWorker \
    TestLakeDoesNotRetryRejectedCompileAfterHealthyProbe \
    TestServiceMixedFailuresReturnBuildFailure \
    TestLakeLogsServiceMaterializationFailures \
    TestR25EagerLostOutputReplayAccounting \
    TestLocalLeanReadersRefuseWrongServiceToolchain \
    TestLakeKilledDuringRemoteActionReleasesWorkspace \
    TestLakeTerminatesDuringLocalSetupBeforeStartingReproxy \
    TestLakeCanStopWaitingWhileTheWorkerProbeIsHeld \
    TestLateDownloadCannotPublishAfterLakeIsKilled \
    TestServicePlainSourceWithPostponedOptionStillProducesC
}

# on_err: notes where a group failed, once: the innermost line of the call stack that is in case code (a
# group, a row, a row's shared setup `build_*`, or a file's top level), not in a helper
on_err() {
  local i f
  [ -s "$GROUP_FAIL" ] && return 0
  for ((i = 1; i < ${#FUNCNAME[@]}; i++)); do
    case ${FUNCNAME[i]} in group_*|row_*|build_*|source|main) ;; *) continue ;; esac
    f=${BASH_SOURCE[i]#"$TEST_DIR/"}
    echo "${f#./}:${BASH_LINENO[i-1]}" > "$GROUP_FAIL"
    return 0
  done
}
# run_rows ROW...: runs `row_<ROW>` for each ROW that REMOTE_EXEC_ROWS selects, in the order given
run_rows() {
  local r sel=${REMOTE_EXEC_ROWS:-}
  local -a native=()
  local row
  local selected=0
  for r in "$@"; do
    case ",${sel// /,}," in ,,|*",$r,"*) ;; *) continue ;; esac
    selected=$((selected + 1))
    if declare -F "go_row_$r" >/dev/null; then
      row=$("go_row_$r")
      native+=("$row")
    else
      echo "# row $r"
      "row_$r"
    fi
  done
  if [ "${#native[@]}" -gt 0 ]; then
    lake_test_native_rows "$sel" "${native[@]}"
  elif [ "$selected" -eq 0 ]; then
    echo "No rows selected in $g"
  fi
}

ALL_GROUPS="policy base lines timeout probe native digests session nativetools"
selected=${REMOTE_EXEC_CASES:-$ALL_GROUPS}
failed=0 passed=0 skipped=0
for g in ${selected//,/ }; do
  file="cases/$g.sh"; [ "$g" != base ] || file=test.sh
  case " $ALL_GROUPS " in *" $g "*) ;; *) echo "group $g: unknown"; failed=1; continue ;; esac
  if [ ! -f "$TEST_DIR/$file" ]; then
    echo "group $g: missing"
    failed=1
    continue
  fi
  echo "# group $g"
  GROUP_FAIL="$WORK/$g.fail"; rm -f "$GROUP_FAIL"
  # The group's own errexit: a group run as the condition of `if` or `||` would ignore it
  set +e
  (
    set -eE
    trap on_err ERR
    GW="$WORK/$g"; mkdir -p "$GW"
    case "$g" in
      base) group_base ;;
      probe|session|timeout|native) source "$TEST_DIR/$file" ;;
      *) lake_test_reclient "$WORK"; source "$TEST_DIR/$file" ;;
    esac
  )
  rc=$?
  set -e
  if [ "$rc" = 0 ]; then
    echo "group $g: pass"
    passed=$((passed + 1))
  elif [ "$rc" = 77 ] && [ ! -s "$GROUP_FAIL" ]; then
    # Without the pinned fixture `lake_test_native_env` exits 77 (the SKIPPED line above names what is missing). Only
    # a group's Go-test rows need it, and each group runs them last, so the rows before them have passed. A command
    # that fails with status 77 runs the ERR trap, which names it in GROUP_FAIL: that is a failure
    echo "group $g: Go-test rows SKIPPED; the rows before them, if any, passed"
    skipped=$((skipped + 1))
  else
    where=$(cat "$GROUP_FAIL" 2> /dev/null || true)
    echo "group $g: fail at ${where:-$file:?}"
    failed=1
  fi
done
echo "groups: $passed passed, $skipped with their Go-test rows skipped$([ "$failed" = 0 ] || echo ', at least one failed')"
# A group whose Go-test rows were skipped did not run all its rows, so the test did not run whole: where no group
# failed, that is ctest's skip (SKIP_RETURN_CODE 77), not a pass. A failed group fails the test, whatever others skipped
if [ "$failed" = 0 ] && [ "$skipped" -gt 0 ]; then exit 77; fi
exit "$failed"
