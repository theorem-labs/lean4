#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# A hash upload can fail while cached outputs remain readable. Lake sends the hash action only when the file of hashes
# that a compile's launcher writes did not come (remoteExecOneCall), so no result here has that file.
export FAKE_OUTPUT_HASHES=lost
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
      test_cmd "$PYTHON" - "$W/$name-1.requests" "$code" <<'PY'
import json, sys

rows = [json.loads(line) for line in open(sys.argv[1])]
fault, = [r['error'] for r in rows if r.get('answer') == 'run' and r.get('target') == 'T.A:hashes']
assert fault['code'] == sys.argv[2].upper(), fault
PY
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
match_text 'hashing T.A on the build service failed' "$W/hash-internal.out"
match_text 'T.A:hashes: the service answered INTERNAL' "$W/hash-internal.out"
test_cmd_eq T.A:hashes lazy_check runs "$W/hash-internal.requests" LakeHash
test_cmd "$PYTHON" - "$W/hash-internal.requests" <<'PY'
import json, sys

rows = [json.loads(line) for line in open(sys.argv[1])]
fault, = [r for r in rows if r.get('answer') == 'run' and r.get('target') == 'T.A:hashes']
assert fault['error']['code'] == 'INTERNAL', fault
compiled = {out['digest'] for r in rows if r.get('answer') == 'run' and r.get('target') == 'T.A'
            for out in r['result']['outputs'] if out['rel'].endswith(('/T/A.olean', '/T/A.ilean', '/T/A.c'))}
assert compiled and not compiled.intersection(item['digest'] for r in rows if r.get('method') == 'materialize'
                                             for item in r['params']['files']), rows
PY

# The result alone, not the command (`test_cmd` prints it with its paths): the two settings' results are compared
rejected_digest() {
  "$PYTHON" - "$W/$1.requests" "$W/$1.out" "$FAKE_CAS" "$2" <<'PY'
import hashlib, json, sys
from pathlib import Path

log, output, cas = map(Path, sys.argv[1:4])
ext = sys.argv[4]
rows = [json.loads(line) for line in log.read_text().splitlines()]
result, = [r['result'] for r in rows if r.get('answer') == 'run' and r.get('target') == 'T.A']
claimed, = [o['digest'] for o in result['outputs'] if o['rel'].endswith(f'/T/A.{ext}')]
wrong, size = claimed.split('/')
data = (cas / wrong).read_bytes()
assert len(data) == int(size) and hashlib.sha256(data).hexdigest() != wrong, (ext, claimed)
assert any(f['digest'] == claimed for r in rows if r.get('method') == 'materialize'
           for f in r['params']['files']), (ext, claimed, rows)
assert f'does not match {claimed}' in output.read_text(), (output, ext, claimed)
print(f'T.A:{ext} rejected {claimed}')
PY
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
      export FAKE_TIMEOUT_TARGET=T.A:hashes FAKE_WRONG_OUTPUT_DIGEST="T.A:$ext"
      dir=$OUT
      if [ "$ext" = c ]; then dir=.lake/build/ir/T; fi
      for lazy in 0 1; do
        label="$name-$lazy"
        new_chain "$label"
        if [ "$cutoff" = 0 ]; then usage_cutoff_off; fi
        LAKE_REMOTE_EXEC_LAZY=$lazy remote_status 1 "$label" "$W/$label" T.A
        rejected_digest "$label" "$ext" > "$W/$label.integrity"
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
