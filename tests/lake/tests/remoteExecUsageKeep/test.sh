#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

assert_record() {
  "$PYTHON" - "$1" "$2" "${3:-}" <<'PY'
import json, sys
from pathlib import Path

old, new = (json.loads(Path(path).read_text()) for path in sys.argv[1:3])
assert old['remote'] == new['remote'] and old['remote']['outputs'], (old, new)
if sys.argv[3]:
    target = 'T.B'
    row, = (r for r in map(json.loads, Path(sys.argv[3]).read_text().splitlines())
            if (r['kind'], r['target']) == ('lean', target))
    assert row['action'] == old['remote']['action'], row
    assert row['outputs'] == {ext: out['digest'] for ext, out in old['remote']['outputs'].items()}, row
    assert row['exitCode'] is None, row
PY
}

# Compare only keeps, not ordinary replays of a current trace. A keep advances the
# trace's input hash without changing the input recorded in the compile's key.
snapshot_traces() {
  local mod
  for mod in A B C; do cp "$2/$OUT/$mod.trace" "$W/$1-$mod.trace"; done
}

local_keeps() {
  local label=$1 tree=$2 mod stem before after input
  for mod in A B C; do
    stem="$tree/$OUT/$mod"
    before=$(dep_hash "$W/$label-$mod.trace") || return
    after=$(dep_hash "$stem.trace") || return
    if [ "$before" != "$after" ] && usepack_has "$stem.usepack" k; then
      input=$(key_input "$stem") || return
      if [ "$input" != "$after" ]; then printf 'kept T.%s\n' "$mod"; fi
    fi
  done
}

# One executed dependency, no run of B, and B replays its own log and record.
make_chain "$W/service"
make_chain "$W/local"
remote_build seed "$W/service" T.C
build_at local-seed "$W/local" T.C
snapshot_traces seed "$W/service"
snapshot_traces local-unused "$W/local"
for tree in "$W/service" "$W/local"; do unused_edit "$tree"; done
remote_build unused "$W/service" -v T.C
runs=$(run_targets unused)
test_cmd_eq 1 grep -cxF T.A <<< "$runs"
no_match_pat '^T\.B$' <(printf '%s\n' "$runs")
match_text 'Replayed T.B' "$W/unused.out"
test_cmd_eq 1 grep -cF 'B-eval-marker a=1' "$W/unused.out"
match_text 'executed T.A' <(remote_results unused)
match_text 'kept T.B' <(remote_results unused kept)
assert_record "$W/seed-B.trace" "$W/service/$OUT/B.trace" "$W/unused.jsonl"
test_exp "$(dep_hash "$W/seed-B.trace")" != "$(dep_hash "$W/service/$OUT/B.trace")"
build_at local-unused "$W/local" -v T.C
test_cmd_eq "$(remote_results unused kept)" local_keeps local-unused "$W/local"

# Unchanged inputs replay the trace, rather than making another keep decision.
remote_build replay "$W/service" -v T.B
hello_only replay
match_text 'Replayed T.B' "$W/replay.out"
test_cmd_eq $'local-cache T.A\nlocal-cache T.B' remote_results replay
assert_record "$W/seed-B.trace" "$W/service/$OUT/B.trace" "$W/replay.jsonl"

# The importer needs a compile, but it takes the kept .olean by the digest of B's kept record, which is the digest of
# the tree's file, without a promotion.
cp -r "$W/service" "$W/importer"
printf '\ndef cEdit : Nat := c + 1\n' >> "$W/importer/T/C.lean"
remote_build importer "$W/importer" T.C
test_cmd_eq T.C run_targets importer
match_text 'executed T.C' <(remote_results importer)
"$PYTHON" - "$W/importer.requests" "$W/importer" "$OUT" <<'PY'
import hashlib, json, sys
from pathlib import Path

log, tree, out = map(Path, sys.argv[1:])
req, = (r['params'] for r in map(json.loads, log.read_text().splitlines()) if r.get('method') == 'run')
imp, = (i for i in req['inputs'] if i['rel'] == 'lib/cutoff.0/T/B.olean')
kept = json.loads((tree / out / 'B.trace').read_text())['remote']['outputs']['olean']
data = (tree / out / 'B.olean').read_bytes()
assert 'path' not in imp and imp['digest'] == kept['digest'], (imp, kept)
assert kept['digest'] == f"{hashlib.sha256(data).hexdigest()}/{len(data)}", kept
PY

# A used edit runs B before C, and the unused/used/revert sequence agrees with local mode.
for row in used revert; do
  snapshot_traces "local-$row" "$W/local"
  if [ "$row" = used ]; then value=2; else value=1; fi
  for tree in "$W/service" "$W/local"; do write_a "$tree" "$value"; done
  remote_build "$row" "$W/service" -v T.C
  build_at "local-$row" "$W/local" -v T.C
  if [ "$row" = used ]; then
    test_cmd_eq $'T.A\nT.B\nT.C' run_targets used
    match_text 'executed T.B' <(remote_results used)
    match_text 'executed T.C' <(remote_results used)
  fi
  test_cmd_eq "$(remote_results "$row" kept)" local_keeps "local-$row" "$W/local"
done

# Separate trees and Lake caches share only the fake action cache.
(
  export FAKE_CAS="$W/cached-cas"
  make_chain "$W/cache-prime"
  remote_build cache-prime "$W/cache-prime" T.B
  make_chain "$W/cached"
  export LAKE_CACHE_DIR="$W/cached-lake-cache"
  remote_build cached "$W/cached" T.B
  test_cmd_eq $'cached T.A\ncached T.B' remote_results cached
  cp "$W/cached/$OUT/B.trace" "$W/cached-B.trace"
  unused_edit "$W/cached"
  remote_build cached-edit "$W/cached" T.B
  test_cmd_eq T.A run_targets cached-edit
  test_cmd_eq $'executed T.A\nkept T.B' remote_results cached-edit
  assert_record "$W/cached-B.trace" "$W/cached/$OUT/B.trace" "$W/cached-edit.jsonl"
)

# The service and local arms have different caches. The local arm proves the recordless
# candidate passes the cutoff; it is the lack of a service record that excludes it.
for mode in service local; do (
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export LAKE_CACHE_DIR="$W/index-$mode-cache" FAKE_CAS="$W/index-$mode-cas"
  seed="$W/index-$mode-seed"
  fresh="$W/index-$mode-fresh"
  make_chain "$seed"
  if [ "$mode" = service ]; then remote_build index-seed "$seed" T.B; else build_at index-local-seed "$seed" T.B; fi
  # Inspect the sole candidate before the next build has a chance to replace it.
  "$PYTHON" - "$LAKE_CACHE_DIR" "$seed/$OUT/B.trace" "$mode" <<'PY'
import json, sys
from pathlib import Path

cache, trace = map(Path, sys.argv[1:3])
trace = json.loads(trace.read_text())
entry, = (cache / 'usage-index' / 'cutoff' / trace['localHash']).glob('*.json')
entry = json.loads(entry.read_text())
mapping = json.loads((cache / 'outputs' / 'cutoff' / f"{trace['depHash']}.json").read_text())
remote = trace.get('remote')
assert (remote is not None) == (sys.argv[3] == 'service'), trace
assert entry.get('remote') == mapping.get('remote') == remote, (entry, mapping, trace)
assert entry['data']['p'] == mapping['data']['p'], (entry, mapping)
PY
  cp -r "$LAKE_CACHE_DIR/outputs/cutoff" "$W/index-$mode-mappings"
  make_chain "$fresh"
  unused_edit "$fresh"
  test_exp ! -e "$fresh/$OUT/B.trace"
  if [ "$mode" = service ]; then
    remote_build index-hit "$fresh" -v T.B
    test_cmd_eq T.A run_targets index-hit
    test_cmd_eq 'kept T.B' remote_results index-hit kept
    match_text 'usage index: restored' "$W/index-hit.out"
    assert_record "$seed/$OUT/B.trace" "$fresh/$OUT/B.trace" "$W/index-hit.jsonl"
    test_cmd cmp "$seed/$OUT/B.usepack" "$fresh/$OUT/B.usepack"
  else
    cp -r "$LAKE_CACHE_DIR" "$W/index-local-control-cache"
    make_chain "$W/index-local-control"
    unused_edit "$W/index-local-control"
    LAKE_CACHE_DIR="$W/index-local-control-cache" build_at index-local-control "$W/index-local-control" -v T.B
    match_text 'usage index: restored' "$W/index-local-control.out"
    test_cmd cmp "$seed/$OUT/B.usepack" "$W/index-local-control/$OUT/B.usepack"
    remote_build index-miss "$fresh" -v T.B
    test_cmd_eq $'T.A\nT.B' run_targets index-miss
    no_match_text 'usage index: restored' "$W/index-miss.out"
    assert_no_keep index-miss
  fi
  hash=$(dep_hash "$fresh/$OUT/B.trace")
  test_exp ! -e "$W/index-$mode-mappings/$hash.json"
  test_exp -f "$LAKE_CACHE_DIR/outputs/cutoff/$hash.json"
); done

# Touching the old outputs and the replacement's artifacts cannot affect B's decision.
make_chain "$W/touched"
remote_build touch-seed "$W/touched" T.B
touch -t 200001010000 "$W/touched/$OUT/A.olean" "$W/touched/$OUT/A.usepack"
unused_edit "$W/touched"
remote_build touch-dep "$W/touched" T.A
for ext in olean ilean usepack; do
  path="$W/touched/$OUT/A.$ext"
  cp "$path" "$W/untouched.$ext"
  touch -t 200001010000 "$path"
  test_cmd cmp "$W/untouched.$ext" "$path"
done
remote_build touched "$W/touched" T.B
hello_only touched
test_cmd_eq $'kept T.B\nlocal-cache T.A' remote_results touched

make_shared() {
  local dir=$1
  mkdir -p "$dir/dep" "$dir/first/T" "$dir/second"
  printf 'name = "shared"\n[[lean_lib]]\nname = "D"\n' > "$dir/dep/lakefile.toml"
  printf 'name = "first"\n[[require]]\nname = "shared"\npath = "../dep"\n[[lean_lib]]\nname = "T"\n' > "$dir/first/lakefile.toml"
  printf 'name = "second"\n[[require]]\nname = "shared"\npath = "../dep"\n' > "$dir/second/lakefile.toml"
  printf '/-! The shared input. -/\ndef sharedValue : Nat := 1\n' > "$dir/dep/D.lean"
}

# Remove D's import blobs without changing its service record. An eager request for the missing
# digests retries by path if Lake can still bind those paths to the selected outputs.
by_path_d() {
  "$PYTHON" - "$1/dep/.lake/build/lib/lean/D.trace" "$FAKE_CAS" <<'PY'
import json, os, sys
outputs = json.load(open(sys.argv[1]))['remote']['outputs']
for ext in ('olean', 'olean.server', 'olean.private', 'ir.sig', 'ir'):
    if ext in outputs:
        blob = os.path.join(sys.argv[2], outputs[ext]['digest'].split('/')[0])
        if os.path.exists(blob): os.remove(blob)
PY
}

# Two workspaces use the same module; restore the exact times, not its old contents.
shared="$W/mtimes"
make_shared "$shared"
printf 'import D\n/-! A use of the shared definition. -/\ndef b : Nat := sharedValue\n' > "$shared/first/T/B.lean"
remote_build mtime-seed "$shared/first" T.B
shared_out="$shared/dep/.lake/build/lib/lean"
mkdir "$W/old-mtimes"
cp -p "$shared_out/"D.* "$shared/dep/D.lean" "$W/old-mtimes/"
printf '/-! The changed shared input. -/\ndef sharedValue : Nat := 2\n' > "$shared/dep/D.lean"
remote_build mtime-dep "$shared/second" D
test_cmd_eq D run_targets mtime-dep
test_cmd_fails cmp "$W/old-mtimes/D.olean" "$shared_out/D.olean"
"$PYTHON" - "$W/old-mtimes" "$shared/dep" "$shared_out" <<'PY'
import os, sys
from pathlib import Path

old, dep, out = map(Path, sys.argv[1:])
for saved in old.iterdir():
    path = (dep if saved.suffix == '.lean' else out) / saved.name
    stamp = saved.stat()
    os.utime(path, ns=(stamp.st_atime_ns, stamp.st_mtime_ns))
    assert path.stat().st_mtime_ns == stamp.st_mtime_ns, path
PY
remote_build mtime-edited "$shared/first" T.B
test_cmd_eq T.B run_targets mtime-edited
test_cmd_eq 'executed T.B' remote_results mtime-edited executed

snapshot_module_outputs() {
  local tree=$1 dest=$2 mod=$3 dir
  for dir in lib/lean/T ir/T; do
    mkdir -p "$dest/$dir"
    cp "$tree/.lake/build/$dir/$mod".* "$dest/$dir"
  done
}

# Replace D while Slow's first request is held before the lost-blob check. Old D is
# gone when Lake prepares the retry, so the attempt must reject it before sending Slow again.
for edit in unused used; do (
  shared="$W/race-$edit"
  export FAKE_CAS="$shared-cas"
  export LAKE_REMOTE_EXEC_LAZY=0
  make_shared "$shared"
  printf 'import D\n/-! The first reader of the shared module. -/\ndef e : Nat := 0\n' > "$shared/first/T/E.lean"
  printf 'import T.E\n/-! This action waits before reading its inputs. -/\ndef pause : Nat := 0\n' > "$shared/first/T/Slow.lean"
  printf 'import T.Slow\nimport D\n/-! A proof that depends on the shared value. -/\ntheorem m : sharedValue = 1 := rfl\n' > "$shared/first/T/M.lean"
  remote_build "race-seed-$edit" "$shared/first" T.M
  shared_out="$shared/dep/.lake/build/lib/lean"
  before="$W/race-$edit-before"
  snapshot_module_outputs "$shared/first" "$before/Slow" Slow
  snapshot_module_outputs "$shared/first" "$before/M" M
  cp "$shared_out/D.trace" "$before/D.trace"
  by_path_d "$shared"
  usepack_part "$shared/first/$OUT/M.usepack" k > "$W/race-$edit.key"
  printf 'def otherE : Nat := 1\n' >> "$shared/first/T/E.lean"
  printf 'def otherPause : Nat := 1\n' >> "$shared/first/T/Slow.lean"
  barrier="$W/race-$edit.input"
  FAKE_INPUT_BARRIER="$barrier" FAKE_INPUT_BARRIER_TARGET=T.Slow FAKE_INPUT_BARRIER_AFTER_BLOBS=0 \
    remote_build "race-$edit" "$shared/first" -v T.M &
  pid=$!
  trap 'touch "$barrier.go"; wait "$pid" || true' EXIT
  await_marker "$pid" "race-$edit" test -f "$barrier.ready"
  # E's request goes twice: by D's lost digests, then with D by path (`by_path_d`)
  test_cmd_eq $'T.E\nT.E\nT.Slow' run_targets "race-$edit"
  usepack_has "$shared/first/$OUT/E.usepack" k
  if [ "$edit" = unused ]; then
    printf 'def unrelated : Nat := 0\n' >> "$shared/dep/D.lean"
  else
    printf '/-! The changed shared input. -/\ndef sharedValue : Nat := 2\n' > "$shared/dep/D.lean"
  fi
  remote_build "race-dep-$edit" "$shared/second" D
  test_cmd_eq D run_targets "race-dep-$edit"
  touch "$barrier.go"
  status=0
  wait "$pid" || status=$?
  trap - EXIT
  test_exp "$status" = 1
  match_text 'D.lean: source file was modified during the build' "$W/race-$edit.out"
  test_cmd_eq $'T.E\nT.E\nT.Slow' run_targets "race-$edit"
  "$PYTHON" - "$W/race-$edit.requests" "$W/race-$edit.jsonl" "$FAKE_CAS" \
    "$before/D.trace" "$shared_out/D.olean" <<'PY'
import hashlib, json, sys
from pathlib import Path

requests, outcomes, cas, old_trace, new_olean = map(Path, sys.argv[1:])
old = json.loads(old_trace.read_text())['remote']['outputs']['olean']['digest']
new_bytes = new_olean.read_bytes()
new = f'{hashlib.sha256(new_bytes).hexdigest()}/{len(new_bytes)}'
assert old != new, (old, new)
assert not (cas / old.split('/')[0]).exists(), old
rows = [json.loads(line) for line in requests.read_text().splitlines()]
run, = (row['params'] for row in rows if row.get('method') == 'run' and row['params']['target'] == 'T.Slow')
imp, = (i for i in run['inputs'] if Path(i['rel']).name == 'D.olean')
assert imp.get('digest') == old and 'path' not in imp, imp
# The fake computed this action's key, found no cached answer and checked the deleted digest.
action, = (line for line in Path(f'{requests}.actions').read_text().splitlines()
           if 'src/T/Slow.lean' in json.loads(line)['argv'])
assert not (cas / 'ac' / hashlib.sha256(action.encode()).hexdigest()).exists(), action
slow, = (r for r in map(json.loads, outcomes.read_text().splitlines())
         if r['kind'] == 'lean' and r['target'] == 'T.Slow')
assert (slow['result'], slow['code'], slow['exitCode'], slow['outputs']) == ('error', 'request', None, None), slow
PY
  after="$W/race-$edit-after"
  snapshot_module_outputs "$shared/first" "$after/Slow" Slow
  snapshot_module_outputs "$shared/first" "$after/M" M
  test_cmd diff -r "$before/Slow" "$after/Slow"
  test_cmd diff -r "$before/M" "$after/M"

  # In a fresh build, compile E and Slow against the replacement before M's cutoff
  # decision, so neither an older selection nor a kept dependency can decide M's result.
  LAKE_USAGE_CUTOFF_KEEP=0 remote_build "fresh-deps-$edit" "$shared/first" T.Slow
  if [ "$edit" = unused ]; then
    remote_build fresh-unused "$shared/first" -v T.M
    test_exp -s "$W/fresh-unused.requests"
    no_match_pat '^T\.M$' <(run_targets fresh-unused)
    test_cmd_eq 'kept T.M' remote_results fresh-unused kept
    usepack_part "$shared/first/$OUT/M.usepack" k > "$W/fresh-unused.key"
    test_cmd cmp "$W/race-unused.key" "$W/fresh-unused.key"
    test_exp "$(dep_hash "$before/M/lib/lean/T/M.trace")" != "$(dep_hash "$shared/first/$OUT/M.trace")"
  else
    remote_status 1 fresh-used "$shared/first" -v T.M
    test_cmd_eq T.M run_targets fresh-used
    match_text 'T/M.lean' "$W/fresh-used.out"
    match_text 'sharedValue = 1' "$W/fresh-used.out"
    assert_no_keep fresh-used
    snapshot_module_outputs "$shared/first" "$W/fresh-used-after" M
    test_cmd diff -r "$before/M" "$W/fresh-used-after"
  fi
); done

# Replace D after M's by-path retry is prepared. The proof and evaluation must
# read the old pin. The changed module-system closure must still suppress the usage key.
(
  shared="$W/race-key"
  export FAKE_CAS="$shared-cas" LAKE_REMOTE_EXEC_LAZY=0
  make_shared "$shared"
  printf 'module\n/-! A shared module-system input. -/\npublic def sharedValue : Nat := 1\n' > "$shared/dep/D.lean"
  printf 'import D\n/-! A proof over the shared input. -/\ntheorem m : sharedValue = 1 := rfl\n' > "$shared/first/T/M.lean"
  remote_build race-key-seed "$shared/first" T.M
  by_path_d "$shared"
  usepack_has "$shared/first/$OUT/M.usepack" k
  printf 'import D\n/-! Compile a proof over the pinned input. -/\ntheorem m : sharedValue = 1 := rfl\n#eval s!"bound sharedValue={sharedValue}"\n' > "$shared/first/T/M.lean"
  barrier="$W/race-key.input"
  # The missing-digest request fails before this barrier. Only the by-path retry reaches it.
  FAKE_INPUT_BARRIER="$barrier" FAKE_INPUT_BARRIER_TARGET=T.M FAKE_INPUT_BARRIER_AFTER_BLOBS=1 \
    remote_build race-key "$shared/first" T.M &
  pid=$!
  trap 'touch "$barrier.go"; wait "$pid" || true' EXIT
  await_marker "$pid" race-key test -f "$barrier.ready"
  # M's request goes twice: by D's lost digests, then with D by path (`by_path_d`)
  test_cmd_eq $'T.M\nT.M' run_targets race-key
  printf 'module\n/-! The replacement shared input. -/\npublic def sharedValue : Nat := 2\n' > "$shared/dep/D.lean"
  remote_build race-key-dep "$shared/second" D
  test_cmd_eq D run_targets race-key-dep
  "$PYTHON" - "$W/race-key.requests" "$shared/dep/.lake/build/lib/lean" <<'PY'
import hashlib, json, sys
from pathlib import Path

requests, current = map(Path, sys.argv[1:])
first, retry = (r['params'] for r in map(json.loads, requests.read_text().splitlines())
                if r.get('method') == 'run' and r['params']['target'] == 'T.M')
old = {i['rel']: i['digest'] for i in first['inputs']
       if Path(i['rel']).name.startswith('D.') and 'digest' in i and 'path' not in i}
bound = [i for i in retry['inputs'] if i['rel'] in old and 'path' in i]
assert any(Path(i['rel']).name == 'D.olean' for i in bound), bound
changed = []
for i in bound:
    data = Path(i['path']).read_bytes()
    assert f'{hashlib.sha256(data).hexdigest()}/{len(data)}' == old[i['rel']], i
    name = Path(i['rel']).name
    if (current / name).read_bytes() != data:
        changed.append(name)
# With the module system, an implementation edit can leave the public .olean unchanged.
assert changed, (current, bound)
PY
  touch "$barrier.go"
  wait "$pid"
  trap - EXIT
  test_cmd_eq 'executed T.M' remote_results race-key executed
  match_text 'bound sharedValue=1' "$W/race-key.out"
  pack="$shared/first/$OUT/M.usepack"
  usepack_alone "${pack%.usepack}"
  usepack_has "$pack" u
  usepack_has "$pack" v
  if usepack_has "$pack" k; then echo 'FAILURE: raced T.M has a key'; exit 1; fi
)

# Control for race-key: the same held request, with D unchanged, gives M its key.
(
  shared="$W/race-key-ctl"
  # Its own store: race-key's `by_path_d` removed the blobs of this same D from the shared one
  export FAKE_CAS="$shared-cas"
  make_shared "$shared"
  printf 'module\n/-! A shared module-system input. -/\npublic def sharedValue : Nat := 1\n' > "$shared/dep/D.lean"
  printf 'import D\n/-! A proof over the shared input. -/\ntheorem m : sharedValue = 1 := rfl\n' > "$shared/first/T/M.lean"
  remote_build race-key-ctl-seed "$shared/first" T.M
  by_path_d "$shared"
  printf 'import D\n/-! The same proof, compiled again. -/\ntheorem m : sharedValue = 1 := rfl\n' > "$shared/first/T/M.lean"
  barrier="$W/race-key-ctl.input"
  FAKE_INPUT_BARRIER="$barrier" FAKE_INPUT_BARRIER_TARGET=T.M FAKE_INPUT_BARRIER_AFTER_BLOBS=1 \
    remote_build race-key-ctl "$shared/first" T.M &
  pid=$!
  trap 'touch "$barrier.go"; wait "$pid" || true' EXIT
  await_marker "$pid" race-key-ctl test -f "$barrier.ready"
  touch "$barrier.go"
  wait "$pid"
  trap - EXIT
  test_cmd_eq 'executed T.M' remote_results race-key-ctl executed
  usepack_has "$shared/first/$OUT/M.usepack" k
)

# Down at startup, unavailable only for B, and wait until a probe sees the outage.
make_chain "$W/unreachable"
remote_build unreachable-seed "$W/unreachable" T.B
unused_edit "$W/unreachable"
LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNREACHABLE=1 LAKE_USAGE_CUTOFF_TRACE=1 \
  remote_build unreachable "$W/unreachable" -v T.B
hello_only unreachable
test_cmd_eq $'kept T.B\nlocal T.A' remote_results unreachable
test_cmd_eq 1 grep -cE 'usage cutoff: decision T\.B$' "$W/unreachable.out"
match_text 'lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 1 local;' "$W/unreachable.out"

make_chain "$W/fallback"
remote_build fallback-seed "$W/fallback" T.B
write_a "$W/fallback" 3
LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNAVAILABLE_TARGET=T.B remote_build fallback "$W/fallback" -v T.B
test_cmd_eq $'T.A\nT.B' run_targets fallback
test_cmd_eq $'executed T.A\nlocal T.B' remote_results fallback
match_text 'Built T.B' "$W/fallback.out"
usepack_alone "$W/fallback/$OUT/B"
for part in k u v; do usepack_has "$W/fallback/$OUT/B.usepack" "$part"; done

(
  make_chain "$W/wait"
  remote_build wait-seed "$W/wait" T.B
  write_a "$W/wait" 4
  LAKE_REMOTE_EXEC_FALLBACK=wait LAKE_USAGE_CUTOFF_TRACE=1 FAKE_DOWN_AT_TARGET=T.B FAKE_DOWN_FILE="$W/down" \
    remote_build wait "$W/wait" -v T.B &
  pid=$!
  trap '
    # A failed marker wait can exit before the service trips the outage.
    while [ ! -e "$W/down" ] && kill -0 "$pid" 2>/dev/null; do sleep 0.1; done
    rm -f "$W/down"
    wait "$pid" || true
  ' EXIT
  await_marker "$pid" wait grep -q '"answer": "hello".*"reachable": false' "$W/wait.requests"
  rm -f "$W/down"
  wait "$pid"
  trap - EXIT
  test_cmd "$PYTHON" "$HERE/../remoteExec/fallback_check.py" retry "$W/wait.requests" 0 T.B
  test_cmd_eq $'T.A\nT.B\nT.B' run_targets wait
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results wait
  test_cmd_eq 1 grep -cE 'usage cutoff: decision T\.B$' "$W/wait.out"
)

# A stale B can keep under fail even when startup already knows the service is down.
make_chain "$W/fail-down"
remote_build fail-down-seed "$W/fail-down" T.B
unused_edit "$W/fail-down"
remote_build fail-down-a "$W/fail-down" T.A
FAKE_UNREACHABLE=1 remote_status 0 fail-down "$W/fail-down" T.B
hello_only fail-down
test_cmd_eq $'kept T.B\nlocal-cache T.A' remote_results fail-down

# Build A to completion before each arm. --no-build neither sends B nor
# commits a new trace, mapping or index entry, including on a successful replay.
for policy in local fail; do (
  export LAKE_CACHE_DIR="$W/nobuild-$policy-cache" FAKE_CAS="$W/nobuild-$policy-cas"
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  tree="$W/nobuild-$policy"
  make_chain "$tree"
  remote_build "nobuild-$policy-seed" "$tree" T.B
  unused_edit "$tree"
  for edit in unused used; do
    if [ "$edit" = used ]; then write_a "$tree" 5; fi
    label="nobuild-$policy-$edit"
    remote_build "$label-dep" "$tree" T.A
    test_cmd_eq T.A run_targets "$label-dep"
    cp "$tree/$OUT/B.trace" "$W/$label.trace"
    for dir in outputs usage-index; do cp -r "$LAKE_CACHE_DIR/$dir/cutoff" "$W/$label-$dir"; done
    if [ "$edit" = unused ]; then want=0; else want=3; fi
    FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK="$policy" remote_status "$want" "$label" "$tree" -v --no-build T.B
    hello_only "$label"
    test_cmd cmp "$W/$label.trace" "$tree/$OUT/B.trace"
    for dir in outputs usage-index; do test_cmd diff -r "$W/$label-$dir" "$LAKE_CACHE_DIR/$dir/cutoff"; done
    if [ "$edit" = unused ]; then
      match_text 'Replayed T.B' "$W/$label.out"
      test_cmd_eq 'kept T.B' remote_results "$label" kept
    else
      test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label.jsonl" --modules T.A,T.B \
        --expect 'T.B:result=error,code=no-build' --expect 'T.A:result=stamp'
    fi
  done
); done

# Seed a build without usage records using the published Lake with the cutoff disabled.
if [ -z "${C_SOURCE_REFERENCE_LAKE:-}" ]; then
  echo 'REFERENCE NOT RUN: the replay of a release build requires C_SOURCE_REFERENCE_LAKE (release Lake)'
else (
  export FAKE_CAS="$W/release-cas"
  test_exp -x "$C_SOURCE_REFERENCE_LAKE"
  make_chain "$W/release"
  LAKE_USAGE_CUTOFF=0 with_reference_lake "$C_SOURCE_REFERENCE_LAKE" "$W/release.loader" \
    remote_build release-seed "$W/release" T.B
  assert_no_records "$W/release/$OUT/A"
  assert_no_records "$W/release/$OUT/B"
  cp "$W/release/$OUT/B.trace" "$W/release-B.trace"
  LAKE_USAGE_CUTOFF=0 remote_build release-replay "$W/release" -v T.B
  hello_only release-replay
  match_text 'Replayed T.B' "$W/release-replay.out"
  test_cmd_eq $'local-cache T.A\nlocal-cache T.B' remote_results release-replay
  assert_record "$W/release-B.trace" "$W/release/$OUT/B.trace" "$W/release-replay.jsonl"
  unused_edit "$W/release"
  remote_build release-stale "$W/release" T.B
  test_cmd_eq $'T.A\nT.B' run_targets release-stale
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results release-stale
  usepack_alone "$W/release/$OUT/B"
  for part in k u v; do usepack_has "$W/release/$OUT/B.usepack" "$part"; done
); fi

# Keep only the checker-accepted candidate in the index. It has the service
# compile's record and olean, not the outputs of a new compile of the recheck state.
(
  tree="$W/checked"
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$W/checked-cache"
  make_recheck "$tree"
  remote_build checked-seed "$tree" T.B
  cp "$tree/$OUT/B.trace" "$W/checked-seed.trace"
  cp "$tree/$OUT/B.olean" "$W/checked-seed.olean"
  write_a "$tree" '2 - 2'
  LAKE_KEPT_CHECKER="$HERE/../keptCheck/stub.sh" STUB_LOG="$W/checked-stub.log" build_at checked "$tree" -v T.B
  match_text 'Checked T.B' "$W/checked.out"
  test_cmd_eq T.B cat "$W/checked-stub.log"
  test_cmd cmp "$W/checked-seed.olean" "$tree/$OUT/B.olean"
  assert_record "$W/checked-seed.trace" "$tree/$OUT/B.trace"
  "$PYTHON" - "$LAKE_CACHE_DIR" "$tree/$OUT/B.trace" "$W/checked-seed.trace" <<'PY'
import json, sys
from pathlib import Path

cache, trace, seed = map(Path, sys.argv[1:])
trace, seed = (json.loads(p.read_text()) for p in (trace, seed))
assert trace['outputs']['kf'] == seed['depHash'] != trace['depHash'], trace
index = cache / 'usage-index' / 'cutoff' / trace['localHash']
entries = {p: json.loads(p.read_text()) for p in index.glob('*.json')}
accepted, = (p for p, entry in entries.items() if entry['data'].get('kf') == seed['depHash'])
assert entries[accepted]['remote'] == seed['remote'], entries
for entry in entries.keys() - {accepted}:
    entry.unlink()
PY
  cp -r "$LAKE_CACHE_DIR" "$W/checked-local-cache"
  for mode in local remote; do
    make_recheck "$W/checked-$mode"
    unused_edit "$W/checked-$mode"
  done
  LAKE_CACHE_DIR="$W/checked-local-cache" build_at checked-local "$W/checked-local" -v T.B
  remote_build checked-remote "$W/checked-remote" -v T.B
  test_cmd_eq T.A run_targets checked-remote
  test_cmd_eq 'kept T.B' remote_results checked-remote kept
  for mode in local remote; do
    match_text 'usage index: restored' "$W/checked-$mode.out"
    assert_record "$W/checked-seed.trace" "$W/checked-$mode/$OUT/B.trace"
    test_cmd cmp "$tree/$OUT/B.usepack" "$W/checked-$mode/$OUT/B.usepack"
  done
)

# A recordless B cannot keep its own outputs: stale sends it when no indexed service compile passes,
# restored recovers an indexed service compile, and fallback can keep locally after sending the action.
for arm in stale fallback restored; do (
  export FAKE_CAS="$W/recordless-$arm-cas"
  tree="$W/recordless-$arm"
  make_chain "$tree"
  if [ "$arm" = restored ]; then
    export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$W/recordless-restored-cache"
    remote_build recordless-restored-service "$tree" T.B
    test_cmd_eq $'executed T.A\nexecuted T.B' remote_results recordless-restored-service
    cp "$tree/$OUT/B.trace" "$W/recordless-restored-seed.trace"
    cp "$tree/$OUT/B.olean" "$W/recordless-restored-seed.olean"
    write_a "$tree" 2
  fi
  LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNAVAILABLE_TARGET=T.B remote_build "recordless-$arm-seed" "$tree" T.B
  test_cmd_eq $'executed T.A\nlocal T.B' remote_results "recordless-$arm-seed"
  "$PYTHON" -c 'import json,sys; assert json.load(open(sys.argv[1])).get("remote") is None' "$tree/$OUT/B.trace"
  if [ "$arm" = restored ]; then write_a "$tree" 1; fi
  unused_edit "$tree"
  if [ "$arm" = stale ]; then
    LAKE_USAGE_CUTOFF_TRACE=1 remote_build recordless-stale "$tree" -v T.B
    test_cmd_eq $'T.A\nT.B' run_targets recordless-stale
    test_cmd_eq $'executed T.A\nexecuted T.B' remote_results recordless-stale
    no_match_pat 'usage cutoff: decision T\.B$' "$W/recordless-stale.out"
  elif [ "$arm" = fallback ]; then
    LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNAVAILABLE_TARGET=T.B remote_build recordless-fallback "$tree" -v T.B
    test_cmd_eq $'T.A\nT.B' run_targets recordless-fallback
    test_cmd_eq $'executed T.A\nkept T.B' remote_results recordless-fallback
    match_text 'Replayed T.B' "$W/recordless-fallback.out"
    match_pat '^lake: usage cutoff: on, keep on; .* 1 kept$' "$W/recordless-fallback.out"
  else
    remote_build recordless-restored "$tree" -v T.B
    test_cmd_eq T.A run_targets recordless-restored
    test_cmd_eq $'executed T.A\nkept T.B' remote_results recordless-restored
    match_text 'usage index: restored' "$W/recordless-restored.out"
    assert_record "$W/recordless-restored-seed.trace" "$tree/$OUT/B.trace" "$W/recordless-restored.jsonl"
    test_cmd cmp "$W/recordless-restored-seed.olean" "$tree/$OUT/B.olean"
    test_exp "$(dep_hash "$W/recordless-restored-seed.trace")" != "$(dep_hash "$tree/$OUT/B.trace")"
  fi
); done

# With restore off, a current A comes from the cache before compiling B.
keys() {
  local mod
  for mod in A B C; do
    if usepack_has "$1/$OUT/$mod.usepack" k; then printf '%s\n' "$mod"; fi
  done
}
(
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false FAKE_CAS="$W/norestore-cas"
  for mode in service local; do
    tree="$W/norestore-$mode"
    export LAKE_CACHE_DIR="$W/norestore-$mode-cache"
    driver=remote_build
    if [ "$mode" = local ]; then driver=build_at; fi
    make_chain "$tree"
    "$driver" "norestore-$mode-seed" "$tree" T.C
    keys "$tree" > "$W/norestore-$mode-seed.keys"
    printf '\ndef unusedB : Nat := 0\n' >> "$tree/T/B.lean"
    "$driver" "norestore-$mode-b" "$tree" T.C
    keys "$tree" > "$W/norestore-$mode-b.keys"
    snapshot_traces "norestore-$mode" "$tree"
    unused_edit "$tree"
    "$driver" "norestore-$mode-a" "$tree" -v T.C
    keys "$tree" > "$W/norestore-$mode-a.keys"
  done
  match_text 'executed T.B' <(remote_results norestore-service-b)
  for step in seed b a; do test_cmd cmp "$W/norestore-local-$step.keys" "$W/norestore-service-$step.keys"; done
  test_cmd_eq "$(remote_results norestore-service-a kept)" local_keeps norestore-local "$W/norestore-local"
)

# Local checker accept during a service outage keeps the record for replay and importing.
make_recheck "$W/accept-fallback"
remote_build accept-seed "$W/accept-fallback" T.B
cp "$W/accept-fallback/$OUT/B.trace" "$W/accept-seed.trace"
write_a "$W/accept-fallback" '2 - 2'
LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNREACHABLE=1 LAKE_KEPT_CHECKER="$HERE/../keptCheck/stub.sh" \
  STUB_LOG="$W/accept-stub.log" remote_build accept "$W/accept-fallback" -v T.B
hello_only accept
test_cmd_eq T.B cat "$W/accept-stub.log"
match_text 'Checked T.B' "$W/accept.out"
test_cmd_eq $'kept T.B\nlocal T.A' remote_results accept
assert_record "$W/accept-seed.trace" "$W/accept-fallback/$OUT/B.trace" "$W/accept.jsonl"
remote_build accept-replay "$W/accept-fallback" T.B
no_match_pat '^T\.B$' <(run_targets accept-replay)
match_text 'local-cache T.B' <(remote_results accept-replay local-cache)
assert_record "$W/accept-seed.trace" "$W/accept-fallback/$OUT/B.trace" "$W/accept-replay.jsonl"
printf 'import T.B\n/-! An importer of the checked proof. -/\ndef c : a = 0 := b\n' > "$W/accept-fallback/T/C.lean"
remote_build accept-importer "$W/accept-fallback" T.C
test_cmd_eq T.C run_targets accept-importer

# An unverified service cannot run C, but is not needed to keep B.
make_chain "$W/refused"
remote_build refused-seed "$W/refused" T.C
unused_edit "$W/refused"
remote_build refused-a "$W/refused" T.A
printf '\ndef cEdit : Nat := c + 1\n' >> "$W/refused/T/C.lean"
LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNVERIFIED=1 remote_status 1 refused "$W/refused" -v T.C
hello_only refused
match_text 'did not verify its toolchain' "$W/refused.out"
test_cmd_eq $'error T.C\nkept T.B\nlocal-cache T.A' remote_results refused
"$PYTHON" - "$W/refused.jsonl" <<'PY'
import json, sys

row, = (r for r in map(json.loads, open(sys.argv[1])) if r['target'] == 'T.C')
assert row['code'] == 'toolchain-unverified' and row['exitCode'] is None, row
PY

# A stale B whose own records give `recheck` is looked up in the usage index before it is sent. B's first
# compile (a = 1 - 1) is indexed; `2 - 2` sends B again; `1 - 1` with an unused edit (so that no input hash
# repeats) makes B's saved trace give `recheck`, and the index restores the first compile with its record.
(
  tree="$W/recheck-index"
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export LAKE_CACHE_DIR="$W/recheck-index-cache" FAKE_CAS="$W/recheck-index-cas"
  make_recheck "$tree"
  remote_build recheck-index-seed "$tree" T.B
  test_cmd_eq $'T.A\nT.B' run_targets recheck-index-seed
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results recheck-index-seed
  cp "$tree/$OUT/B.trace" "$W/recheck-index-seed.trace"
  cp "$tree/$OUT/B.olean" "$W/recheck-index-seed.olean"
  write_a "$tree" '2 - 2'
  remote_build recheck-index-changed "$tree" T.B
  test_cmd_eq $'T.A\nT.B' run_targets recheck-index-changed
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results recheck-index-changed
  write_a "$tree" '1 - 1'
  unused_edit "$tree"
  remote_build recheck-index-restored "$tree" -v T.B
  test_cmd_eq T.A run_targets recheck-index-restored
  test_cmd_eq $'executed T.A\nkept T.B' remote_results recheck-index-restored
  match_text 'usage index: restored' "$W/recheck-index-restored.out"
  assert_record "$W/recheck-index-seed.trace" "$tree/$OUT/B.trace" "$W/recheck-index-restored.jsonl"
  test_cmd cmp "$W/recheck-index-seed.olean" "$tree/$OUT/B.olean"
  test_exp "$(dep_hash "$W/recheck-index-seed.trace")" != "$(dep_hash "$tree/$OUT/B.trace")"
)

# A stale B whose saved trace does not parse is looked up in the usage index before it is sent, as a missing trace
# is. The index restores B's service compile with its record; a candidate without a record, from a local compile, is
# not eligible, so the lookup finds no match and B is sent.
for arm in restored sent; do (
  tree="$W/invalid-$arm"
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export LAKE_CACHE_DIR="$W/invalid-$arm-cache" FAKE_CAS="$W/invalid-$arm-cas"
  make_chain "$tree"
  if [ "$arm" = restored ]; then
    remote_build invalid-restored-seed "$tree" T.B
    test_cmd_eq $'executed T.A\nexecuted T.B' remote_results invalid-restored-seed
    cp "$tree/$OUT/B.trace" "$W/invalid-restored-seed.trace"
    cp "$tree/$OUT/B.olean" "$W/invalid-restored-seed.olean"
  else
    build_at invalid-sent-seed "$tree" T.B
  fi
  printf 'not a trace' > "$tree/$OUT/B.trace"
  unused_edit "$tree"
  remote_build "invalid-$arm" "$tree" -v T.B
  if [ "$arm" = restored ]; then
    test_cmd_eq T.A run_targets invalid-restored
    test_cmd_eq $'executed T.A\nkept T.B' remote_results invalid-restored
    match_text 'usage index: restored' "$W/invalid-restored.out"
    assert_record "$W/invalid-restored-seed.trace" "$tree/$OUT/B.trace" "$W/invalid-restored.jsonl"
    test_cmd cmp "$W/invalid-restored-seed.olean" "$tree/$OUT/B.olean"
    test_exp "$(dep_hash "$W/invalid-restored-seed.trace")" != "$(dep_hash "$tree/$OUT/B.trace")"
  else
    test_cmd_eq $'T.A\nT.B' run_targets invalid-sent
    test_cmd_eq $'executed T.A\nexecuted T.B' remote_results invalid-sent
    match_text 'usage index: no match' "$W/invalid-sent.out"
  fi
); done

# An archive restore marks B's readable trace, but an unused edit can restore the service compile
# from the usage index without sending B. The archive-only cache leaves the service index untouched.
# Given the cache from before that restore, minus its usage index, the same tree sends B rather than
# keeping the archive's outputs, though the cache can still restore their records.
(
  seed="$W/archive-index-seed"
  tree="$W/archive-index"
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export LAKE_CACHE_DIR="$W/archive-index-cache" FAKE_CAS="$W/archive-index-cas"
  make_chain "$seed"
  remote_build archive-index-seed "$seed" T.B -o "$W/archive-index-outputs.jsonl"
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results archive-index-seed
  cp "$seed/$OUT/B.trace" "$W/archive-index-seed.trace"
  cp "$seed/$OUT/B.olean" "$W/archive-index-seed.olean"
  mkdir -p "$W/archive-only-cache/artifacts"
  cp "$LAKE_CACHE_DIR/artifacts/"*.ltar "$W/archive-only-cache/artifacts/"
  LAKE_CACHE_DIR="$W/archive-only-cache" test_run -d "$seed" cache add "$W/archive-index-outputs.jsonl"
  make_chain "$tree"
  LAKE_CACHE_DIR="$W/archive-only-cache" remote_build archive-unpack "$tree" --no-build T.B
  hello_only archive-unpack
  test_cmd_eq $'local-cache T.A\nlocal-cache T.B' remote_results archive-unpack
  "$PYTHON" - "$tree/$OUT/B.trace" <<'PY'
import json, sys
trace = json.load(open(sys.argv[1]))
assert trace['fromArchive'] is True and trace.get('remote') is None, trace
PY
  unused_edit "$tree"
  cp -r "$tree" "$W/archive-index-sent"
  cp -r "$LAKE_CACHE_DIR" "$W/archive-sent-cache"
  rm -rf "$W/archive-sent-cache/usage-index"
  remote_build archive-index-restored "$tree" -v T.B
  test_cmd_eq T.A run_targets archive-index-restored
  test_cmd_eq $'executed T.A\nkept T.B' remote_results archive-index-restored
  match_text 'usage index: restored' "$W/archive-index-restored.out"
  assert_record "$W/archive-index-seed.trace" "$tree/$OUT/B.trace" "$W/archive-index-restored.jsonl"
  test_cmd cmp "$W/archive-index-seed.olean" "$tree/$OUT/B.olean"
  test_exp "$(dep_hash "$W/archive-index-seed.trace")" != "$(dep_hash "$tree/$OUT/B.trace")"
  LAKE_CACHE_DIR="$W/archive-sent-cache" FAKE_CAS="$W/archive-sent-cas" \
    remote_build archive-index-sent "$W/archive-index-sent" -v T.B
  test_cmd_eq $'T.A\nT.B' run_targets archive-index-sent
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results archive-index-sent
  no_match_text 'usage index: restored' "$W/archive-index-sent.out"
)
