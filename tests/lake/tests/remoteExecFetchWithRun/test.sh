#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# With LAKE_REMOTE_EXEC_LAZY=0 a module's whole output comes with its one `rewrapper` call (`Module.fetchingParts`):
# the proxy brings every part over its open connection, and Lake starts no `remotetool` process, and so no credentials
# helper, for a part. The files wait in a directory of the session (`openRunFiles`) until Lake checks each one against
# the digest of the action's result and renames it into the build folder (`Reclient.placeFetched`).
#
# Each row counts the client's processes for each module, from the fake's log: a `run` row is one `rewrapper`, a
# `materialize` row one `remotetool`. Rows:
#   counts:     a chain and a fan, all of them in the action cache, in a checkout of their own: 1 run and 0 remotetool
#               for each module, and the wall time of both builds.
#   compiled:   a module that is not cached takes the same path: 1 run, 0 remotetool.
#   damaged:    a part that comes with the run and does not have the bytes of its digest is refused and fetched: the
#               build ends well, the file holds the right bytes, and that module has exactly 1 remotetool.
#   lost-part:  the store lost a part: the build ends well (the producer runs again).
#   retry:      the fetch of a part fails once with no code of its own: Lake fetches it once more and the build ends.
#   retry-fails: it always fails: the error names the module, after two tries.
#   killed:     Lake is killed between the run and the placement: its directory stays, and the next session removes it.
#   link:       a link with the name of a session's directory: the next session leaves the files of the directory that it
#               names.
#   same-action: the action of a module is the same with LAZY=0 and LAZY=1, so a stored result of either is the
#               other's. (`fetchOutputs` becomes `--download_regex`, a flag of the client.) The file
#               `work/actions.txt` holds them for a comparison between two builds of Lake.
#   peak:       the bytes of the session's directory, sampled every 5 ms: they follow the requests in flight
#               (LAKE_REMOTE_EXEC_MAX_REQUESTS), not the number of modules built, and nothing is left at the end.
#   stale:      a failed result that the action cache answered, whose record did not come, is stale: the module asks
#               again past that cache. The files of the first run go then, not at the end of the build
#               (`Module.buildRemote`, `dropParked`), which the fixture shows by bringing files with a failed run
#               (FAKE_FAILED_WITH_FILES), something stock reclient does not do.
export LAKE_REMOTE_EXEC_LAZY=0
unset LAKE_USAGE_KEEP
export LAKE_USAGE_KEEP=off

fwr() { "$PYTHON" "$HERE/fetch_with_run.py" "$@"; }

chain_n=12
fan_n=20
fwr make-tree "$W/chain" chain "$chain_n"
fwr make-tree "$W/fan" fan "$fan_n"

# copy_tree FROM NAME: a checkout of its own, with a Lake cache of its own and no build of its own
copy_tree() {
  rm -rf "$W/$2"
  mkdir -p "$W/$2"
  cp -r "$W/$1/lakefile.toml" "$W/$1/T" "$W/$2/"
}

# timed NAME TREE TARGET...: the build, with its wall time in milliseconds in `$W/NAME.ms`, and the line of each file
# that Lake put in place in `$W/NAME-logs` (LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR), for `fwr split`
timed() {
  local start end
  start=$(date +%s%N)
  (export LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/$1-logs"; remote_build "$@")
  end=$(date +%s%N)
  echo $(((end - start) / 1000000)) > "$W/$1.ms"
}

# report NAME: the processes of each module, the build's wall time, each module's line in the parts service, parts
# and tail, and
# how the starts of the `rewrapper` calls spread
report() {
  echo "# COUNTS $1 (target, rewrapper, remotetool, blobs by remotetool)"
  fwr counts "$W/$1.requests" "$W/$1.jsonl"
  echo "# WALL $1: $(cat "$W/$1.ms" 2> /dev/null || echo '?') ms"
  if [ -d "$W/$1-logs" ]; then
    echo "# SPLIT $1 (target, line, lake, client, service, parts, tail in ms, files placed)"
    fwr split "$W/$1.requests" "$W/$1.jsonl" "$W/$1-logs"
  fi
  echo "# SPAWN $1: $(fwr spawn "$W/$1.requests")"
}

# one_run_each NAME: every module of the build had one `rewrapper` process and no `remotetool`
one_run_each() {
  test_cmd_eq '' "$PYTHON" - "$W/$1.requests" "$W/$1.jsonl" "$HERE/fetch_with_run.py" <<'PY'
import importlib.util, sys
spec = importlib.util.spec_from_file_location("fwr", sys.argv[3])
fwr = importlib.util.module_from_spec(spec); spec.loader.exec_module(fwr)
bad = [l for l in fwr.counts(sys.argv[1], sys.argv[2]).splitlines() if l.split()[1:] != ["1", "0", "0"]]
print("\n".join(bad))
PY
}

export FAKE_CAS="$W/cas"
# The store and the action cache of every row: both trees built once, with their outputs in place
timed chain-seed "$W/chain" "T.M$chain_n"
timed fan-seed "$W/fan" T.Top
report chain-seed
report fan-seed

failures=0
row() {
  if [ -n "${CASES:-}" ] && [[ " $CASES " != *" $1 "* ]]; then return; fi
  ("${@:2}") &
  if wait "$!"; then echo "RESULT[$1]: ok"; else echo "RESULT[$1]: FAILED"; failures=$((failures + 1)); fi
}

# A round trip to the store, as the real service has one (35 ms), for every row that measures time
delays=(FAKE_SLEEP_MS=35 FAKE_MATERIALIZE_MS=35 FAKE_WITH_RUN_MS=35 FAKE_PROXY_CALL_MS=0 FAKE_PROXY_FIRST_CALL_MS=0)

# fetches NAME: the modules of the build that a `remotetool` process fetched a blob for
fetches() {
  fwr counts "$W/$1.requests" "$W/$1.jsonl" | awk '$3 != 0'
}

counts_row() {
  local name target
  # Both builds first, so that an old Lake reports both before its first check fails
  for name in chain fan; do
    copy_tree "$name" "$name-again"
    if [ "$name" = chain ]; then target="T.M$chain_n"; else target=T.Top; fi
    (export "${delays[@]}" LAKE_CACHE_DIR="$W/$name-again-cache"; timed "$name-again" "$W/$name-again" "$target")
    report "$name-again"
  done
  for name in chain fan; do
    # Every module came from the action cache, so none of them compiled here
    test_cmd_eq '' remote_results "$name-again" executed
    one_run_each "$name-again"
  done
}
row counts counts_row

compiled_row() {
  copy_tree chain compiled
  export LAKE_CACHE_DIR="$W/compiled-cache" FAKE_CAS="$W/cas-compiled"
  cp -r "$W/cas" "$FAKE_CAS"
  fwr edit "$W/compiled/T" "M4"
  (export "${delays[@]}"; timed compiled "$W/compiled" "T.M$chain_n")
  report compiled
  # T.M4 and the modules above it compile here; each one still takes one process
  test_cmd_eq "$(printf 'executed T.M%s\n' 10 11 12 4 5 6 7 8 9)" remote_results compiled executed
  one_run_each compiled
}
row compiled compiled_row

damaged_row() {
  copy_tree chain damaged
  export LAKE_CACHE_DIR="$W/damaged-cache" FAKE_CAS="$W/cas-damaged"
  cp -r "$W/cas" "$FAKE_CAS"
  FAKE_WITH_RUN_DAMAGE=T.M5:.olean remote_build damaged "$W/damaged" "T.M$chain_n"
  report damaged
  test_cmd_eq 1 "$PYTHON" -c 'import sys; print(sum(1 for l in open(sys.argv[1]) if "with-run-damaged" in l))' \
    "$W/damaged.requests"
  # The one part that the fixture changed is fetched again; nothing else is
  test_cmd_eq 'T.M5 1 1 1' fetches damaged
  # The file in the tree holds the bytes of the seed's, and no output was discarded
  test_cmd_eq "$(fwr bytes-of "$W/chain/$OUT/M5.olean")" fwr bytes-of "$W/damaged/$OUT/M5.olean"
  no_match_text "does not have the build service's bytes" "$W/damaged.out"
}
row damaged damaged_row

lost_part_row() {
  copy_tree chain lost-part
  export LAKE_CACHE_DIR="$W/lost-part-cache" FAKE_CAS="$W/cas-lost-part"
  cp -r "$W/cas" "$FAKE_CAS"
  local digest
  digest=$(fwr digest "$W/chain-seed.jsonl" T.M5 olean)
  rm -f "$FAKE_CAS/${digest%%/*}"
  remote_build lost-part "$W/lost-part" "T.M$chain_n"
  report lost-part
  test_cmd_eq "$(fwr bytes-of "$W/chain/$OUT/M5.olean")" fwr bytes-of "$W/lost-part/$OUT/M5.olean"
}
row lost-part lost_part_row

retry_row() {
  copy_tree chain retry
  export LAKE_CACHE_DIR="$W/retry-cache" FAKE_CAS="$W/cas-retry"
  cp -r "$W/cas" "$FAKE_CAS"
  local digest
  digest=$(fwr digest "$W/chain-seed.jsonl" T.M5 olean)
  # The part does not come with the run, and its first fetch does not end
  FAKE_FAIL_WITH_RUN=T.M5 FAKE_DOWNLOAD_TIMEOUT_DIGEST="$digest" FAKE_DOWNLOAD_TIMEOUT_ONCE="$W/retry.once" \
    remote_build retry "$W/retry" "T.M$chain_n"
  report retry
  test_cmd_eq "$(fwr bytes-of "$W/chain/$OUT/M5.olean")" fwr bytes-of "$W/retry/$OUT/M5.olean"
  # Two `remotetool` processes for that blob: the one that failed and the one after the wait
  test_cmd_eq 2 "$PYTHON" -c '
import json, sys
print(sum(1 for l in open(sys.argv[1]) if (r := json.loads(l)).get("method") == "materialize"
          and any(f["digest"] == sys.argv[2] for f in r["params"]["files"])))' "$W/retry.requests" "$digest"
}
row retry retry_row

retry_fails_row() {
  copy_tree chain retry-fails
  export LAKE_CACHE_DIR="$W/retry-fails-cache" FAKE_CAS="$W/cas-retry-fails"
  cp -r "$W/cas" "$FAKE_CAS"
  local digest status=0
  digest=$(fwr digest "$W/chain-seed.jsonl" T.M5 olean)
  FAKE_FAIL_WITH_RUN=T.M5 FAKE_DOWNLOAD_TIMEOUT_DIGEST="$digest" \
    remote_build retry-fails "$W/retry-fails" "T.M$chain_n" || status=$?
  test_exp "$status" != 0
  match_text 'from the build service failed' "$W/retry-fails.out"
  test_cmd_eq 2 "$PYTHON" -c '
import json, sys
print(sum(1 for l in open(sys.argv[1]) if (r := json.loads(l)).get("method") == "materialize"
          and any(f["digest"] == sys.argv[2] for f in r["params"]["files"])))' "$W/retry-fails.requests" "$digest"
}
row retry-fails retry_fails_row

# The directory of a session that was killed, and the one that the next session leaves. Control: a session whose owner
# lives keeps its directory while another session starts and ends.
killed_row() {
  copy_tree chain killed
  export FAKE_CAS="$W/cas-killed"
  cp -r "$W/cas" "$FAKE_CAS"
  local dead  # `pid` is the row's own, for the EXIT trap
  (
    lake_test_reclient "$W" || exit 1
    cd "$W/killed" || exit 1
    export LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/killed.requests" LAKE_REMOTE_EXEC_LOG="$W/killed.jsonl"
    export LAKE_CACHE_DIR="$W/killed-cache" FAKE_ANSWER_BARRIER="$W/kb" FAKE_ANSWER_BARRIER_TARGET=T.M6
    exec "$LAKE" build "T.M$chain_n" > "$W/killed.out" 2>&1
  ) &
  pid=$!
  trap 'kill -9 "$pid" 2> /dev/null || true; : > "$W/kb.answer"; wait "$pid" 2> /dev/null || true' EXIT
  await_marker "$W/kb.ran" "$pid"
  # The session has its directory and its lock while it runs
  test_cmd_eq '1 1' fwr dirs "$W/tmp"
  dead=$(ls -d "$W/tmp"/lake-re-run-files.*.tmp)
  copy_tree chain killed-live
  LAKE_CACHE_DIR="$W/killed-live-cache" remote_build killed-live "$W/killed-live" "T.M$chain_n"
  test_exp -d "$dead"
  test_cmd_eq '1 1' fwr dirs "$W/tmp"
  kill -9 "$pid" 2> /dev/null || true
  : > "$W/kb.answer"
  wait "$pid" || true
  # A killed Lake leaves them (it ran no `Reclient.leave`); a file planted in it stands for one that waited
  test_cmd_eq '1 1' fwr dirs "$W/tmp"
  echo planted > "$dead/999"
  copy_tree chain killed-after
  LAKE_CACHE_DIR="$W/killed-after-cache" remote_build killed-after "$W/killed-after" "T.M$chain_n"
  # The next session took the lock of the dead one's directory and removed both; its own went when it ended
  test_exp ! -e "$dead"
  test_cmd_eq '0 0' fwr dirs "$W/tmp"
}
row killed killed_row

# Control: the directory of a session that ended, beside the link, goes, so the sweep did run.
link_row() {
  local dead="$W/tmp/lake-re-run-files.1.1.dead.tmp" link="$W/tmp/lake-re-run-files.1.2.link.tmp"
  copy_tree chain link
  mkdir "$W/link-names" "$dead"
  echo kept > "$W/link-names/file"
  echo planted > "$dead/999"
  ln -s "$W/link-names" "$link"
  LAKE_CACHE_DIR="$W/link-cache" remote_build link "$W/link" "T.M$chain_n"
  test_exp ! -e "$dead"
  test_exp -L "$link"
  rm "$link"
  test_cmd_eq kept cat "$W/link-names/file"
}
row link link_row

# A stale cached failure with files: they go before the module asks again (its second run waits at the barrier)
stale_row() {
  copy_tree chain stale
  export LAKE_CACHE_DIR="$W/stale-cache" FAKE_CAS="$W/cas-stale"
  cp -r "$W/cas" "$FAKE_CAS"
  local status=0  # `pid` is the row's own, for the EXIT trap
  (
    export FAKE_FAILED_WITH_FILES=T.M5 FAKE_CACHED_TARGET=T.M5 FAKE_READS_TARGET=T.M5:missing
    export FAKE_INPUT_BARRIER="$W/sb" FAKE_INPUT_BARRIER_TARGET=T.M5 FAKE_INPUT_BARRIER_AFTER=1
    remote_build stale "$W/stale" "T.M$chain_n"
  ) &
  pid=$!
  trap ': > "$W/sb.go"; wait "$pid" 2> /dev/null || true' EXIT
  await_marker "$W/sb.ready" "$pid"
  # The first run of T.M5 brought files, and none of them waits while its second run is out
  test_cmd_eq 1 "$PYTHON" -c '
import json, sys
print(sum(1 for r in map(json.loads, open(sys.argv[1]))
          if r.get("answer") == "with-run" and r.get("target") == "T.M5" and r.get("files")))' "$W/stale.requests"
  test_cmd_eq '1 1' fwr dirs "$W/tmp"
  test_cmd_eq '0 0' fwr parked "$W/tmp"
  : > "$W/sb.go"
  wait "$pid" || status=$?
  # Both runs failed, so the build did; the module asked twice, and nothing of the session is left
  test_exp "$status" != 0
  test_cmd_eq 2 "$PYTHON" -c '
import json, sys
print(sum(1 for r in map(json.loads, open(sys.argv[1])) if r.get("method") == "run" and r["params"]["target"] == "T.M5"))' \
    "$W/stale.requests"
  test_cmd_eq '0 0' fwr dirs "$W/tmp"
}
row stale stale_row

# The action of each module, with the outputs held and with them all in place
same_action_row() {
  copy_tree chain lazy
  export LAKE_CACHE_DIR="$W/lazy-cache" FAKE_CAS="$W/cas-same-action"
  cp -r "$W/cas" "$FAKE_CAS"
  LAKE_REMOTE_EXEC_LAZY=1 remote_build lazy "$W/lazy" "T.M$chain_n"
  test_cmd_eq '' remote_results lazy executed
  fwr actions "$W/chain-seed.jsonl" > "$W/actions.txt"
  test_cmd_eq "$(cat "$W/actions.txt")" fwr actions "$W/lazy.jsonl"
  # The action line of T.M5 as the fake keys it, for a comparison between two builds of Lake: what differs between
  # them is in its inputs (the launcher is a program of Lake's)
  "$PYTHON" - "$W/chain-seed.requests.actions" <<'PY'
import json, sys
for line in open(sys.argv[1]):
    if "M5.lean" in line or '"T.M5"' in line:
        a = json.loads(line)
        print("# ACTION-LINE T.M5 " + json.dumps(a, sort_keys=True))
PY
  # The two builds asked for different files with their runs
  test_cmd_eq 'differ' "$PYTHON" - "$W/chain-seed.requests" "$W/lazy.requests" <<'PY'
import json, sys


def regex(path, target="T.M5"):
    for line in open(path):
        row = json.loads(line)
        if row.get("method") == "run" and row["params"].get("target") == target:
            return row["params"]["rewrapperFlags"]["download_regex"]
    return None


a, b = regex(sys.argv[1]), regex(sys.argv[2])
assert a and b, (a, b)
print("differ" if a != b else f"same: {a}")
PY
}
row same-action same_action_row

# The bytes that wait in the session's directory, by the number of requests in flight. Lake's requests are tasks of
# Lean's thread pool (`lean_threads`), so 8 in flight need 8 threads: with 4 (GitHub's 4-CPU runners) at most 4 were out
# at once, and the comparison of the two samples below (`one <= many`) went by chance. Until the requests run on threads
# of their own, a machine with fewer than 8 skips that comparison; the row's other checks run on every machine.
peak_row() {
  local requests peak threads
  threads=$(lean_threads)
  for requests in 1 8; do
    copy_tree fan "peak-$requests"
    export LAKE_CACHE_DIR="$W/peak-$requests-cache"
    "$PYTHON" "$HERE/fetch_with_run.py" watch "$W/tmp" "$W/peak-$requests.txt" &
    local watcher=$!
    (export "${delays[@]}" "LAKE_REMOTE_EXEC_MAX_REQUESTS=$requests"
     timed "peak-$requests" "$W/peak-$requests" T.Top)
    kill -TERM "$watcher"
    wait "$watcher" || true
    peak=$(cat "$W/peak-$requests.txt")
    echo "# PEAK with $requests requests in flight: $peak (bytes, files), $(cat "$W/peak-$requests.ms") ms"
    report "peak-$requests"
  done
  for requests in 1 8; do one_run_each "peak-$requests"; done
  # Nothing of the session is left; with one request in flight at most a few modules' files wait at once, however
  # many modules the build has, and no more than with eight
  test_cmd_eq '0 0' fwr dirs "$W/tmp"
  test_cmd "$PYTHON" - "$W/peak-1.txt" "$W/peak-8.txt" "$W/peak-1.requests" "$((fan_n + 2))" "$threads" <<'PY'
import json, sys
one, many = (int(open(p).read().split()[1]) for p in sys.argv[1:3])
per = max(len(r["files"]) for r in map(json.loads, open(sys.argv[3])) if r.get("answer") == "with-run" and "files" in r)
modules, threads = int(sys.argv[4]), int(sys.argv[5])
print(f"files at once: {one} with one request, {many} with eight; {per} files a module, {modules} modules")
compared = threads >= 8
if not compared:
    print(f"SKIPPED: peak: one request against eight needs 8 threads in Lean's pool; here {threads} (LEAN_NUM_THREADS, "
          "or the processors)")
sys.exit(0 if 0 < one <= 4 * per and (one <= many or not compared) and per * modules > 4 * per else 1)
PY
}
row peak peak_row

echo "SUMMARY: $failures rows failed"
test_exp "$failures" = 0
