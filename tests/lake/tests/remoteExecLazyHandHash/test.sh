#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# A held output whose `.hash` file a user wrote by hand, with a wrong value. Lake does not trust it: a reader that
# fetches the output writes the trace's hash, no trace, mapping or artifact-cache name takes the wrong value, and the
# build's verdicts are those of the same steps with the setting off. Each `lake env` reader sends the service only
# `hello` and `materialize` and writes no trace, marker or `.nobuild` file. Rows:
#   replay-then-read: a replay with the setting on keeps the output held and sends no `run`; a reader then fetches it
#     and writes the right hash; a later build is a pure replay.
#   setting-off-fetch: turning the setting off fetches the held output; the `.hash` it leaves is the trace's.
#   artifact-cache: with the artifact cache written, neither the cache nor a mapping takes the wrong value as a name.
#   verdict-present-output: a wrong `.hash` beside a present output (fetched, then overwritten by hand), then a build of
#     T.C: the same results with the setting on and off.

seed_chain
make_show "$W/seed"
# A wrong value of the right form: B's olean hash, written as A's.
WRONG=$(cat "$W/seed/$OUT/B.olean.hash")
RIGHT_A=$(cat "$W/seed/$OUT/A.olean.hash")
test_exp "$WRONG" != "$RIGHT_A"

# held_with_hash NAME: a fresh lazy tree whose T.A olean is held, with the wrong `.hash` beside its absent file.
held_with_hash() {
  fresh_chain "$1"
  make_show "$W/$1"
  assert_held "$1" "$W/$1" "${chain[@]}"
  printf '%s' "$WRONG" > "$W/$1/$OUT/A.olean.hash"
}

replay_then_read() {
  export LAKE_REMOTE_EXEC_LAZY=1
  held_with_hash rr
  remote_build rr-again "$W/rr" T.C
  test_cmd_eq 0 count_method run rr-again
  test_exp ! -e "$W/rr/$OUT/A.olean"
  reader_at rr-show "$W/rr" env lean T/Show.lean
  test_cmd_eq 3 cat "$W/rr-show.stdout"
  reader_checks rr-show
  test_cmd cmp "$W/seed/$OUT/A.olean" "$W/rr/$OUT/A.olean"
  test_cmd_eq "$RIGHT_A" cat "$W/rr/$OUT/A.olean.hash"
  test_cmd_eq "$RIGHT_A" hash_of "$W/rr" T.A olean
  remote_build rr-third "$W/rr" T.C
  test_cmd_eq 0 count_method run rr-third
  match_text '0 cached (0 from manifest), 0 executed' "$W/rr-third.out"
}
row replay-then-read replay_then_read

setting_off() {
  held_with_hash off
  LAKE_REMOTE_EXEC_LAZY=0 remote_build off-again "$W/off" T.C
  test_cmd_eq 0 count_method run off-again
  test_cmd cmp "$W/seed/$OUT/A.olean" "$W/off/$OUT/A.olean"
  test_cmd_eq "$RIGHT_A" cat "$W/off/$OUT/A.olean.hash"
}
row setting-off-fetch setting_off

artifact_cache() {
  local mapping
  export LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true
  held_with_hash ac
  remote_build ac-again "$W/ac" T.C
  reader_at ac-show "$W/ac" env lean T/Show.lean
  test_cmd_eq 3 cat "$W/ac-show.stdout"
  reader_checks ac-show
  test_cmd_eq "$RIGHT_A" cat "$W/ac/$OUT/A.olean.hash"
  # The entry named by the wrong value, if any, is B's olean (which the reader fetched), never A's bytes.
  if [ -e "$LAKE_CACHE_DIR/artifacts/$WRONG.olean" ]; then
    test_cmd cmp "$W/seed/$OUT/B.olean" "$LAKE_CACHE_DIR/artifacts/$WRONG.olean"
  fi
  # A's mapping names the right hash and not the wrong one.
  mapping="$LAKE_CACHE_DIR/outputs/cutoff/$(dep_hash "$W/ac/$OUT/A.trace").json"
  test_exp -f "$mapping"
  match_text "$RIGHT_A" "$mapping"
  no_match_text "$WRONG" "$mapping"
  lazy_check saved-artifacts "$LAKE_CACHE_DIR" "$W/ac" T.A:olean
}
row artifact-cache artifact_cache

verdict_present() {
  local mode status
  for mode in 0 1; do
    export LAKE_REMOTE_EXEC_LAZY=$mode
    fresh_chain "vp-$mode"
    make_show "$W/vp-$mode"
    reader_at "vp-$mode-show" "$W/vp-$mode" env lean T/Show.lean
    test_cmd_eq 3 cat "$W/vp-$mode-show.stdout"
    reader_checks "vp-$mode-show"
    chmod u+w "$W/vp-$mode/$OUT/A.olean.hash" 2> /dev/null || true
    printf '%s' "$WRONG" > "$W/vp-$mode/$OUT/A.olean.hash"
    status=0
    remote_build "vp-$mode-again" "$W/vp-$mode" T.C || status=$?
    echo "vp-$mode status $status"
    remote_results "vp-$mode-again" > "$W/vp-$mode.results"
    "$PYTHON" - "$W/vp-$mode-again.requests" > "$W/vp-$mode.runs" <<'PY'
import json, sys
for r in map(json.loads, open(sys.argv[1])):
    if r.get('method') == 'run':
        p = r['params']
        print(p['mnemonic'], p['target'], 'skipCacheLookup' if p.get('skipCacheLookup') else '')
PY
    cat "$W/vp-$mode-again.jsonl"
    echo "$status" >> "$W/vp-$mode.results"
  done
  test_cmd diff -u "$W/vp-0.results" "$W/vp-1.results"
  # The requests may differ (the setting chooses how an import goes: by its record or by path); print them.
  echo "INFO: requests with the setting off:"; cat "$W/vp-0.runs"
  echo "INFO: requests with the setting on:"; cat "$W/vp-1.runs"
}
row verdict-present-output verdict_present

finish_rows
