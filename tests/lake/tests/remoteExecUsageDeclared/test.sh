#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# With the usage cutoff on, the build service applies a module's `lean-remote.json` declaration whether Lake
# sends the module's source as bytes or by path. The fake finds the module's root as the client does: from the
# source's local path, which an inline source carries as `path`, read only by a client whose `hello` holds
# `inlineSourcePath`. T.D declares a file and the `large` memory class; T.S declares `importSources` for its
# import T.A. Each reads its declared input while it elaborates, so it compiles only with its declaration.
# Each runs with plain sources and with executable ones (`exec`), in two copies of the tree:
# - inline: with `inlineSourcePath`, each source goes as bytes with its `path` (and `executable: true` for an
#   executable one), and the declared modules' compiles write usage keys.
# - by-path: without it, each source goes by path, with the actions of `inline`, and no compile writes a usage key.
# Then, once:
# - later: a client that loses `inlineSourcePath` after Lake decided is refused before any `run`.
# - later-off: with the usage cutoff off, sources go by path, so a client that loses `inlineSourcePath` after Lake
#   decided still runs every module.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-source.sh

make_declared() {
  local tree=$1
  make_pkg "$tree" declared
  write_a "$tree"
  mkdir -p "$tree/data"
  printf 'declared input\n' > "$tree/data/input.txt"
  cat > "$tree/lean-remote.json" <<'JSON'
{"moduleInputs": {"T.D": {"files": ["data/input.txt"], "memory": "large"}, "T.S": {"importSources": true}}}
JSON
  cat > "$tree/T/D.lean" <<'LEAN'
/-! Reads `data/input.txt`, which only its `lean-remote.json` declaration puts in the action's input root. -/
#eval show IO Unit from do
  let text ← IO.FS.readFile "data/input.txt"
  unless text == "declared input\n" do throw (IO.userError s!"unexpected declared input: {text}")
  IO.println "D read its declared file"
def d : Nat := 1
LEAN
  cat > "$tree/T/S.lean" <<'LEAN'
import T.A
/-! Reads the source of its import `T.A`, which only `importSources` puts in the action's input root. -/
#eval show IO Unit from do
  let text ← IO.FS.readFile "src/T/A.lean"
  unless (text.splitOn "def a").length > 1 do throw (IO.userError s!"unexpected import source: {text}")
  IO.println "S read its import's source"
def s : Nat := a + 1
LEAN
}

check_lines() {
  local label=$1
  shift
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label.jsonl" "$@"
}

# source_form LABEL TREE TARGET: how each run request of TARGET sent its source: `inline` for its bytes with its
# local path as `path`, `executable: true` exactly when the file has an executable bit, and no path input; `path`
# for the first input with its canonical path, content digest and executable bit, and no inline entry.
source_form() {
  "$PYTHON" - "$W/$1.requests" "$2" "$3" <<'PY'
import hashlib, json, os, sys
from pathlib import Path

log, tree, target = sys.argv[1:]
source = Path(tree) / (target.replace('.', '/') + '.lean')
src = 'src/' + target.replace('.', '/') + '.lean'
for row in map(json.loads, Path(log).read_text().splitlines()):
    if row.get('method') != 'run' or row['params']['target'] != target:
        continue
    inputs = row['params']['inputs']
    rels = [item['rel'] for item in inputs]
    files = [item for item in row['params']['files'] if item['rel'] == src]
    if len(files) == 1 and src not in rels:
        entry, = files
        assert entry['contents'].encode('utf-8') == source.read_bytes(), (target, 'inline bytes')
        assert os.path.isabs(entry['path']) and os.path.samefile(entry['path'], source), (target, entry['path'])
        executable = os.stat(source).st_mode & 0o111 != 0
        assert entry.get('executable', False) is executable, (target, 'executable', entry.get('executable'))
        print('inline')
    elif not files and rels[:1] == [src] and rels.count(src) == 1 and os.path.samefile(inputs[0]['path'], source):
        data = source.read_bytes()
        assert inputs[0]["digest"] == f"{hashlib.sha256(data).hexdigest()}/{len(data)}", (target, inputs[0])
        executable = os.stat(source).st_mode & 0o111 != 0
        assert inputs[0].get("executable", False) is executable, (target, inputs[0])
        print('path')
    else:
        raise AssertionError((target, rels, files))
PY
}

# check_declared_actions LABEL TREE: in the fake's action log, which names no local path, T.D's action takes the
# declared file and T.S's takes T.A's source, each at its rel and under `src/`, with its digest and no executable
# bit; each takes its own source with its file's executable bit; T.D has the declared memory class, T.S the
# request's.
check_declared_actions() {
  "$PYTHON" - "$W/$1.requests.actions" "$2" <<'PY'
import hashlib, json, os, sys
from pathlib import Path

log, tree = Path(sys.argv[1]), Path(sys.argv[2])
def identity(rel):
    data = (tree / rel).read_bytes()
    return [f'{hashlib.sha256(data).hexdigest()}/{len(data)}', os.stat(tree / rel).st_mode & 0o111 != 0]
acts = [json.loads(line) for line in log.read_text().splitlines()]
assert str(tree) not in json.dumps(acts), 'the action log names a local path'
for module, declared, memory in (('T/D', 'data/input.txt', 'large'), ('T/S', 'T/A.lean', 'std')):
    mine = [act for act in acts if f'src/{module}.lean' in act['argv']]
    assert len(mine) == 1, (module, mine)
    inputs = {rel: [digest, executable] for rel, digest, executable in mine[0]['inputs']}
    assert inputs.get(f'src/{module}.lean') == identity(f'{module}.lean'), (module, 'source', inputs)
    for rel in (declared, 'src/' + declared):
        assert inputs.get(rel) == identity(declared) and not inputs[rel][1], (module, rel, inputs)
    assert mine[0]['platform']['memory'] == memory, (module, mine[0]['platform'])
print('the declared inputs and memory are in the actions')
PY
}

# declared_arm MODE HELLO: builds T.D and T.S in a fresh tree whose declared sources are `plain` or have an
# executable bit (`exec`), for a client with (`inline`) or without (`by-path`) inlineSourcePath. The by-path arm
# runs after the inline arm of its mode, whose actions it must have.
declared_arm() (
  local mode=$1 hello=$2 label="$1-$2" tree="$W/$1-$2" form=inline
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
  if [ "$hello" = by-path ]; then
    export FAKE_INLINE_SOURCE_PATH=0
    form=path
  fi
  echo "$label: T.D and T.S with $mode sources go as $form"
  make_declared "$tree"
  if [ "$mode" = exec ]; then chmod +x "$tree/T/D.lean" "$tree/T/S.lean"; fi
  remote_build "$label" "$tree" T.D:elabArts T.S:elabArts
  test_cmd_eq $'executed T.A\nexecuted T.D\nexecuted T.S' remote_results "$label"
  match_text 'D read its declared file' "$W/$label.out"
  match_text "S read its import's source" "$W/$label.out"
  for mod in T.A T.D T.S; do test_cmd_eq "$form" source_form "$label" "$tree" "$mod"; done
  test_cmd check_declared_actions "$label" "$tree"
  if [ "$hello" = inline ]; then
    for mod in D S; do test_cmd usepack_has "$tree/$OUT/$mod.usepack" k; done
  else
    check_lines "$label" --modules T.A,T.D,T.S --expect '*:result=executed,action=digest' \
      --same-as "$W/$mode-inline.jsonl:action"
    for mod in D S; do
      test_cmd usepack_has "$tree/$OUT/$mod.usepack" u
      assert_no_source_key "$tree/$OUT/$mod"
    done
  fi
)

for mode in plain exec; do
  declared_arm "$mode" inline
  declared_arm "$mode" by-path
done

(
  echo 'later: a client that loses inlineSourcePath after the decision is refused before any run'
  export FAKE_INLINE_SOURCE_PATH_LATER="$W/later.state" LAKE_CACHE_DIR="$W/later.cache" FAKE_CAS="$W/later.cas"
  tree="$W/later"
  make_declared "$tree"
  status=0
  remote_build later "$tree" T.D:elabArts || status=$?
  test_exp "$status" = 1
  match_text 'its hello has no inlineSourcePath' "$W/later.out"
  test_cmd_eq $'hello\nhello' fake_methods later
  check_lines later --modules T.D --expect 'T.D:result=error,code=toolchain-unverified'
  test_exp ! -e "$tree/$OUT/D.olean"
)

(
  echo 'later-off: with the cutoff off, a client that loses inlineSourcePath still runs every module'
  export LAKE_USAGE_CUTOFF=0 FAKE_INLINE_SOURCE_PATH_LATER="$W/later-off.state"
  export LAKE_CACHE_DIR="$W/later-off.cache" FAKE_CAS="$W/later-off.cas"
  tree="$W/later-off"
  make_declared "$tree"
  remote_build later-off "$tree" T.D:elabArts T.S:elabArts
  test_exp "$(grep -c hello "$W/later-off.state")" -ge 2
  test_cmd_eq $'T.A\nT.D\nT.S' sort < <(run_targets later-off)
  test_cmd_eq $'executed T.A\nexecuted T.D\nexecuted T.S' remote_results later-off
  check_lines later-off --modules T.A,T.D,T.S --expect '*:result=executed,exitCode=0,code=null'
  no_match_text 'no longer reads the path of an inline source' "$W/later-off.out"
  for mod in T.A T.D T.S; do test_cmd_eq path source_form later-off "$tree" "$mod"; done
)

check_unbound_client() (
  local label=$1 tree="$W/$1" status=0
  shift
  export LAKE_USAGE_CUTOFF=0 LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
  export "$@"
  make_declared "$tree"
  remote_build "$label" "$tree" T.D:elabArts || status=$?
  test_exp "$status" = 1
  match_text 'hello has no boundSourcePath' "$W/$label.out"
  test_cmd_eq '' run_targets "$label"
  test_exp ! -e "$W/$label.requests.actions"
  test_exp ! -e "$tree/$OUT/D.olean"
  test_exp ! -e "$tree/$OUT/D.trace"
  check_lines "$label" --modules T.D --expect 'T.D:result=error,code=source-binding-unverified'
)

check_unbound_client old-digest FAKE_INLINE_SOURCE_PATH=0 FAKE_BOUND_SOURCE_PATH=0
check_unbound_client later-digest FAKE_BOUND_SOURCE_PATH_LATER="$W/later-digest.state"
test_exp "$(grep -c hello "$W/later-digest.state")" -ge 2
