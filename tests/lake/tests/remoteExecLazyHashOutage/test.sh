#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# A hash upload can fail while cached outputs remain readable.
seed_chain T.B
cat > "$W/upload-outage.json" <<'JSON'
{"error": {"code": "UNAVAILABLE", "message": "uploading the action's inputs: the wait's bound ran out: the service did not answer within 2m0s"}}
JSON

failures=0
for fallback in fail default; do
  for code in unavailable timeout; do
    name="hash-$code-$fallback"
    # A background subshell keeps `set -e`, which a subshell tested by `||` loses, and lets every case run.
    (
      if [ "$fallback" = default ]; then unset LAKE_REMOTE_EXEC_FALLBACK; fi
      if [ "$code" = unavailable ]; then
        export FAKE_REPLAY_TARGET=T.A:hashes FAKE_REPLAY_FILE="$W/upload-outage.json"
      else
        export FAKE_TIMEOUT_TARGET=T.A:hashes
      fi
      for lazy in 0 1; do
        label="$name-$lazy"
        new_chain "$label"
        LAKE_REMOTE_EXEC_LAZY=$lazy remote_status 0 "$label" "$W/$label" -v T.B
        test_cmd_eq $'cached T.A\ncached T.B' remote_results "$label"
        match_text '2 cached (0 from manifest), 0 executed, 0 local;' "$W/$label.out"
        lazy_check verdict "$W/$label.jsonl" "$W/$label.out" "$W/$label" "$LAKE_REMOTE_EXEC_SYSROOT" 0 \
          > "$W/$label.verdict"
        lazy_check trace-keys "$W/$label" T.A T.B > "$W/$label.keys"
      done
      test_cmd_eq '' lazy_check runs "$W/$name-0.requests" LakeHash
      test_cmd_eq T.A:hashes lazy_check runs "$W/$name-1.requests" LakeHash T.A:hashes
      lazy_check all-fetched "$W/$name-1.requests" "$W/$name-1" T.A
      lazy_check same-outputs "$W/$name-0" "$W/$name-1" T.A
      held_only "$W/$name-1" T.B
      test_cmd diff -u "$W/$name-0.keys" "$W/$name-1.keys"
      test_cmd diff -u "$W/$name-0.verdict" "$W/$name-1.verdict"
    ) &
    wait "$!" || failures=$((failures + 1))
  done
done
test_exp "$failures" = 0

new_chain hash-internal
FAKE_ERROR_TARGET=T.A:hashes:INTERNAL LAKE_REMOTE_EXEC_LAZY=1 remote_status 1 hash-internal "$W/hash-internal" T.B
match_text 'hashing T.A on the build service failed: T.A:hashes: the service answered INTERNAL' \
  "$W/hash-internal.out"
test_cmd_eq T.A:hashes lazy_check runs "$W/hash-internal.requests" LakeHash
test_cmd_eq '' requests hash-internal materialize

# integrity_lines LABEL TREE: the integrity error of build LABEL with its list of outputs, the tree's path replaced
integrity_lines() {
  awk '/integrity error/ { p = 1; print; next } p && /^- / { print; next } { p = 0 }' "$W/$1.out" |
    sed -E "s|$2|<tree>|g; s|/\\.lake-output\\.[0-9]+\\.[0-9]+\\.[0-9a-f]+\\.tmp/|/<staged>/|g"
}

# The run answer gives a wrong digest for one output while the store and its materialize keep the true bytes, and the
# hash action does not answer. With the setting on, Lake then fetches the outputs as with it off, so it must check them
# as with it off: the build fails with the same integrity error, and neither the tree nor the Lake cache keeps the bytes
# that do not have the answer's digest (no output file, artifact or mapping) or a trace.
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
failures=0
for cutoff in 0 1; do
  for ext in ilean olean c; do
    name="wrong-$ext-c$cutoff"
    (
      export LAKE_USAGE_CUTOFF=$cutoff FAKE_TIMEOUT_TARGET=T.A:hashes FAKE_WRONG_OUTPUT_DIGEST="T.A:$ext"
      dir=$OUT
      if [ "$ext" = c ]; then dir=.lake/build/ir/T; fi
      for lazy in 0 1; do
        label="$name-$lazy"
        new_chain "$label"
        LAKE_REMOTE_EXEC_LAZY=$lazy remote_status 1 "$label" "$W/$label" T.A
        integrity_lines "$label" "$W/$label" > "$W/$label.integrity"
        match_pat "/T/A\\.$ext \\(expected digest " "$W/$label.integrity"
        test_exp ! -e "$W/$label/$OUT/A.trace"
        test_exp ! -e "$W/$label/$dir/A.$ext"
        mkdir -p "$LAKE_CACHE_DIR"
        test_cmd_eq '' find "$LAKE_CACHE_DIR" -path '*/outputs/*' -name '*.json'
        test_cmd_eq '' find "$LAKE_CACHE_DIR" -path '*/artifacts/*' -name "*.$ext"
      done
      test_cmd_eq '' lazy_check runs "$W/$name-0.requests" LakeHash
      test_cmd_eq T.A:hashes lazy_check runs "$W/$name-1.requests" LakeHash
      test_cmd diff -u "$W/$name-0.integrity" "$W/$name-1.integrity"
    ) &
    wait "$!" || { echo "FAILED: $name"; failures=$((failures + 1)); }
  done
done
test_exp "$failures" = 0
