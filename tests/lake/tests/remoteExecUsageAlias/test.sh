#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
source ../remoteCache/lib.sh

# The local cache writer queues an alias to the service compile's input.
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
export LAKE_CACHE_DIR="$W/alias-cache"
tree="$W/alias"
make_chain "$tree"
remote_build service "$tree" T.B
test_cmd_eq $'executed T.A\nexecuted T.B' remote_results service
stem="$tree/$OUT/B"
compiled=$(dep_hash "$stem.trace")
usepack_alone "$stem"
test_cmd_eq "$compiled" key_input "$stem"
cp "$stem.olean" "$W/original.olean"
unused_edit "$tree"
export LAKE_REMOTE_CACHE=ok LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_ALIASES=true LAKE_REMOTE_CACHE_CLAIMS=false
build_at writer "$tree" -v T.B
match_text 'Replayed T.B' "$W/writer.out"
new=$(dep_hash "$stem.trace")
test_exp "$new" != "$compiled"
test_cmd cmp "$W/original.olean" "$stem.olean"
test_cmd_eq "$compiled" key_input "$stem"
"$PYTHON" - "$LAKE_CACHE_DIR/push.jsonl" "$new" "$compiled" <<'PY'
import json, sys
from pathlib import Path

path, new, compiled = sys.argv[1:]
rows = (json.loads(line) for line in Path(path).read_text().splitlines() if line.strip())
b, = (r for r in rows if r['target'] == 'T.B')
assert b['inputHash'] == new and b['compiledFor'] == compiled and b['data'] is None, b
PY

LAKE_CACHE_KEY=mock:key test_run -d "$tree" cache push --wait
scope="$STORE_DIR/a0/$(remote_scope cutoff)"
test_cmd "$PYTHON" "$HERE/../usageCutoffRemote/store.py" kept "$scope" T.B "$new" "$compiled"
