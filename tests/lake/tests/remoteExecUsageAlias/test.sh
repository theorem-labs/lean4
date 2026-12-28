#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
source ../remoteCache/lib.sh

# An ordinary writer keeps no service compile, whose identity holds the worker's runtime, and keeps an ordinary one after
# an unused edit. Both published mappings of that keep carry the generation that authorized it.
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
export LAKE_CACHE_DIR="$W/service-cache"
tree="$W/service"
make_chain "$tree"
remote_build service "$tree" T.B
test_cmd_eq $'executed T.A\nexecuted T.B' remote_results service
unused_edit "$tree"
build_at refused "$tree" -v T.B
assert_other_runtime refused "$tree" T.B

export LAKE_CACHE_DIR="$W/alias-cache"
tree="$W/alias"
make_chain "$tree"
build_at seed "$tree" T.B
stem="$tree/$OUT/B"
compiled=$(dep_hash "$stem.trace")
cp "$stem.olean" "$W/original.olean"
generation=3
store=$(usage_store)
# The control that the build made, with its store identity (a control without one lets nothing be kept), three
# generations later
for _ in $(seq "$generation"); do test_cmd usage_cutoff_next "$store" true; done
test_cmd_eq "$generation" "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["generation"])' "$store/ctl/cutoff"
unused_edit "$tree"
export LAKE_REMOTE_CACHE=ok LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_CLAIMS=false
build_at writer "$tree" -v T.B
match_text 'Replayed T.B' "$W/writer.out"
test_cmd usage_kept "$(decisions writer)" T.B
test_cmd_eq "$generation" usage_decision "$(decisions writer)" T.B generation
test_cmd usage_trace_kept "$stem.trace"
new=$(dep_hash "$stem.trace")
test_exp "$new" != "$compiled"
test_cmd cmp "$W/original.olean" "$stem.olean"
test_cmd kept_mapping "$LAKE_CACHE_DIR" "$tree" T.B
"$PYTHON" - "$LAKE_CACHE_DIR" "$stem.trace" "$compiled" "$new" "$generation" <<'PY'
import json, sys
from pathlib import Path

cache, trace = map(Path, sys.argv[1:3])
compiled, new = sys.argv[3:5]
generation = int(sys.argv[5])
trace = json.loads(trace.read_text())
keep = trace['usageKeep']
assert keep['generation'] == generation and trace['depHash'] == new, trace
mapping = json.loads((cache / 'outputs' / 'cutoff' / f'{new}.json').read_text())
original = json.loads((cache / 'outputs' / 'cutoff' / f'{compiled}.json').read_text())
assert not original.get('remote') and not original.get('usageKeep'), original
rows = [json.loads(line) for line in (cache / 'push.jsonl').read_text().splitlines() if line.strip()]
assert any(r['target'] == 'T.A' and 'usageKeep' not in r for r in rows), rows
kept, = [r for r in rows if r['target'] == 'T.B' and r['inputHash'] == new]
assert kept['srcHash'] and kept['usageKeep'] == keep and kept['data']['o'] == mapping['data']['o'], kept
PY

# The same input restores directly under the current generation. A new
# generation with keeps disabled requires an actual compile.
for label in current-generation stale-generation; do
  reader="$W/$label"
  make_chain "$reader"
  unused_edit "$reader"
  if [ "$label" = stale-generation ]; then
    printf '{"at":null,"commit":null,"enabled":false,"generation":%s,"reason":"test","toolchain":null}\n' \
      "$((generation + 1))" > "$store/ctl/cutoff"
  fi
  LAKE_REMOTE_CACHE= LAKE_REMOTE_CACHE_QUEUE=false build_at "$label" "$reader" -v T.B
  test_cmd cmp "$W/original.olean" "$reader/$OUT/B.olean"
  if [ "$label" = current-generation ]; then
    test_cmd usage_undecided "$(decisions "$label")" T.B
    test_cmd usage_trace_kept "$reader/$OUT/B.trace"
    test_cmd_eq "$new" dep_hash "$reader/$OUT/B.trace"
  else
    match_text 'Built T.B' "$W/$label.out"
    test_cmd usage_compiled "$(decisions "$label")" T.B cutoff-disabled
    no_match_text '"usageKeep"' "$reader/$OUT/B.trace"
  fi
done
