#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
export LAKE_REMOTE_EXEC_LAZY=1

# The store loses A's held .olean, so B's request makes Lake replay A's action. An eager build would upload its own
# copy of A, which an outage fails as UNAVAILABLE: a replay that meets an outage takes LAKE_REMOTE_EXEC_FALLBACK in the
# same way (`local` builds A and B here, `fail` refuses B). A TIMEOUT answer says the service ran A's action and it
# failed there, as for any service run: B fails under either fallback, A's run counts as executed, and nothing
# compiles here.
failures=0
for fallback in fail local; do
  for code in unavailable timeout; do
    name="replay-$code-$fallback"
    # A background subshell keeps `set -e`, which a subshell tested by `||` loses, and lets every case run.
    (
      # B must miss the action cache before it can discover its missing input.
      export FAKE_CAS="$W/$name-cas"
      fresh_chain "$name" T.A
      a=$(remote_digest "$W/$name" T.A olean)
      held_only "$W/$name" T.A
      test_cmd rm -- "$FAKE_CAS/${a%%/*}"
      export LAKE_REMOTE_EXEC_FALLBACK=$fallback
      if [ "$code" = unavailable ]; then
        export FAKE_UNAVAILABLE_TARGET=T.A
      else
        export FAKE_TIMEOUT_TARGET=T.A
      fi
      if [ "$code" = timeout ]; then
        remote_status 1 "$name-read" "$W/$name" T.B
        test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/$name-read.jsonl" --modules T.A,T.B \
          --expect 'T.A:result=local-cache' --expect 'T.B:result=error,code=request'
        match_text "the build service's run of T.A failed" "$W/$name-read.out"
        match_text '0 cached (0 from manifest), 1 executed, 0 local;' "$W/$name-read.out"
        test_exp ! -e "$W/$name/$OUT/A.olean"
        test_exp ! -e "$W/$name/$OUT/B.olean"
        test_cmd_eq $'T.B\nT.A!' module_runs "$name-read"
      elif [ "$fallback" = fail ]; then
        remote_status 75 "$name-read" "$W/$name" T.B
        test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/$name-read.jsonl" --modules T.A,T.B \
          --expect 'T.A:result=local-cache' --expect 'T.B:result=error,code=UNAVAILABLE'
        # Under `fail`, a new `hello` that finds the service gives B's job its second attempt (`remoteFailAttempts`),
        # whose replay of A meets the outage again
        test_cmd_eq $'T.B\nT.A!\nT.B\nT.A!' module_runs "$name-read"
      else
        remote_status 0 "$name-read" "$W/$name" T.B
        test_cmd_eq $'local T.A\nlocal T.B' remote_results "$name-read"
        match_text '0 cached (0 from manifest), 0 executed, 2 local;' "$W/$name-read.out"
        test_exp -f "$W/$name/$OUT/A.olean"
        test_exp -f "$W/$name/$OUT/B.olean"
        test_cmd_eq $'T.B\nT.A!\nT.A!' module_runs "$name-read"
      fi
    ) &
    wait "$!" || failures=$((failures + 1))
  done
done
test_exp "$failures" = 0
