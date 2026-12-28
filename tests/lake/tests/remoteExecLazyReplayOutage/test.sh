#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
export LAKE_REMOTE_EXEC_LAZY=1

# The same endpoint that exercises recovery refuses the retired policy before
# starting a worker or writing anything below the checkout's .lake directory.
new_chain replay-local
LAKE_REMOTE_EXEC_FALLBACK=local remote_status 1 replay-local "$W/replay-local" T.B
match_text "'LAKE_REMOTE_EXEC_FALLBACK' must be wait or fail, got 'local'" "$W/replay-local.out"
test_exp ! -e "$W/replay-local/.lake" -a ! -e "$W/replay-local.requests" -a ! -e "$W/replay-local.jsonl"

read_recovered() {
  local name=$1 tree=$2
  cat > "$tree/Read.lean" <<'LEAN'
import T.B
example : b = 2 := rfl
LEAN
  service_at "$name-reader" "$tree" env lean Read.lean
  test_cmd_eq '' requests "$name-reader" run
}

failures=0
for fallback in fail wait; do
  for code in unavailable timeout; do
    name="replay-$code-$fallback"
    (
      tree="$W/$name"
      export FAKE_CAS="$tree-cas" LAKE_REMOTE_EXEC_FALLBACK=$fallback
      fresh_chain "$name" T.A
      a=$(remote_digest "$tree" T.A olean)
      held_only "$tree" T.A
      test_exp -s "$FAKE_CAS/${a%%/*}"
      test_cmd rm -- "$FAKE_CAS/${a%%/*}"
      lazy_check trace-state "$tree" > "$W/$name.before"
      if [ "$code" = unavailable ] && [ "$fallback" = wait ]; then
        down="$W/$name.down"
        FAKE_DOWN_FILE="$down" FAKE_DOWN_AT_TARGET=T.A remote_build "$name-read" "$tree" T.B &
        pid=$!
        trap 'rm -f "$down"; kill "$pid" 2>/dev/null || true; wait "$pid" || true' EXIT
        await_marker "$down.tripped" "$pid"
        await_marker "$pid" "$name-read" grep -qE '"answer": "probe".*"reachable": false' "$W/$name-read.requests"
        test_exp ! -e "$tree/$OUT/B.olean" -a ! -e "$tree/$OUT/B.trace"
        test_cmd diff -u "$W/$name.before" <(lazy_check trace-state "$tree")
        rm "$down"
        wait "$pid"
        trap - EXIT
        test_cmd "$PYTHON" - "$W/$name-read.requests" <<'PY'
import json, sys

rows = [json.loads(line) for line in open(sys.argv[1])]
first = next(i for i, r in enumerate(rows) if r.get('answer') == 'probe' and not r.get('reachable'))
ready = next(i for i, r in enumerate(rows[first + 1:], first + 1)
             if r.get('answer') == 'probe' and r.get('reachable') and r.get('exitCode') == 0)
assert any(r.get('answer') == 'run' and r.get('target') == 'T.A' and
           (r.get('error') or {}).get('code') == 'UNAVAILABLE' for r in rows[:first]), rows
assert any(r.get('method') == 'run' and r['params']['target'] == 'T.A' and
           r['params']['skipCacheLookup'] for r in rows[ready + 1:]), rows
PY
        match_text 'executed T.B' <(remote_results "$name-read")
      else
        if [ "$code" = timeout ]; then
          FAKE_TIMEOUT_TARGET=T.A remote_status 1 "$name-read" "$tree" T.B
          test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/$name-read.jsonl" --modules T.A,T.B \
            --expect 'T.A:result=local-cache' --expect 'T.B:result=error,code=request'
          match_text "the build service's run of T.A failed" "$W/$name-read.out"
          match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/$name-read.out"
          test_cmd_eq $'T.B\nT.A!' module_runs "$name-read"
        else
          FAKE_UNAVAILABLE_TARGET=T.A remote_status 75 "$name-read" "$tree" T.B
          test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/$name-read.jsonl" --modules T.A,T.B \
            --expect 'T.A:result=local-cache' --expect 'T.B:result=error,code=UNAVAILABLE'
          test_cmd_eq $'T.B\nT.A!\nT.B\nT.A!' module_runs "$name-read"
        fi
        test_exp ! -e "$tree/$OUT/A.olean" -a ! -e "$tree/$OUT/B.olean" -a ! -e "$tree/$OUT/B.trace"
        test_cmd diff -u "$W/$name.before" <(lazy_check trace-state "$tree")
        remote_build "$name-recover" "$tree" T.B
        test_cmd_eq $'T.B\nT.A!\nT.B' module_runs "$name-recover"
        match_text 'executed T.B' <(remote_results "$name-recover")
      fi
      test_cmd_eq "$a" remote_digest "$tree" T.A olean
      test_exp -s "$FAKE_CAS/${a%%/*}"
      read_recovered "$name" "$tree"
    ) &
    wait "$!" || failures=$((failures + 1))
  done
done
test_exp "$failures" = 0
