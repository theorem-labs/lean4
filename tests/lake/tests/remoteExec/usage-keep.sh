# Assertions for fixtures driven by usage-cutoff.sh.

remote_status() {
  local want=$1 status=0
  shift
  remote_build "$@" || status=$?
  test_exp "$status" = "$want"
}

# unrecorded TREE MODULE...: takes the service record from the trace of each MODULE, and the Lake cache's mappings and the
# fake service's action results, so that a promotion of the modules runs them on the service
unrecorded() {
  "$PYTHON" - "$@" <<'PY' || return
import json, os, sys
for module in sys.argv[2:]:
    path = f"{sys.argv[1]}/.lake/build/lib/lean/{module.replace('.', '/')}.trace"
    trace = json.load(open(path))
    if not trace.pop("remote", None): sys.exit(f"{path} has no service record to lose")
    with open(path + ".new", "w") as f: json.dump(trace, f)
    os.replace(path + ".new", path)
PY
  rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"
}

hello_only() {
  "$PYTHON" - "$W/$1.requests" "${2:-required}" <<'PY'
import json, sys
from pathlib import Path

path, mode = Path(sys.argv[1]), sys.argv[2]
rows = [json.loads(s) for s in path.read_text().splitlines()] if path.exists() else []
# The probe of the service's runtime, which each build sends once, is no work of a module
work = [r for r in rows if r.get('method') in ('run', 'materialize', 'digest')
        and r['params'].get('target') != 'lean-runtime-probe']
assert not work, (path, work)
probes = [r for r in rows if r.get('answer') == 'hello' or r.get('method') == 'hello']
assert probes or mode == 'optional', f'UNKNOWN: no revision probe in {path}'
PY
}

# assert_kept LABEL TREE MOD SEED_OLEAN: the build LABEL (`build_at`) kept MOD of TREE: its decision keeps an entry, its
# trace is a keep's (`usageKeep`), its `.olean` holds the bytes of SEED_OLEAN, the compile whose entry it kept, and, when
# the build logged lines (LAKE_REMOTE_EXEC_LOG), MOD's line is `kept` with no exit code and names the service compile
# that its trace names, if any.
assert_kept() {
  local label=$1 tree=$2 mod=$3 seed=$4 stem
  stem="$tree/$OUT/$(echo "${3#T.}" | tr . /)"
  test_cmd usage_kept "$(decisions "$label")" "$mod"
  test_cmd usage_trace_kept "$stem.trace"
  test_cmd cmp "$seed" "$stem.olean"
  if [ -f "$W/$label.jsonl" ]; then
    "$PYTHON" - "$W/$label.jsonl" "$mod" "$stem.trace" <<'PY'
import json, sys
row, = (r for r in map(json.loads, open(sys.argv[1]).read().splitlines()) if (r['kind'], r['target']) == ('lean', sys.argv[2]))
assert row['result'] == 'kept' and row['exitCode'] is None, row
record = json.load(open(sys.argv[3])).get('remote')
want = (record['action'], {k: v['digest'] for k, v in record['outputs'].items()}) if record else (None, None)
assert (row['action'], row['outputs']) == want, (row, want)
PY
  fi
}

# assert_other_runtime LABEL TREE MOD: the build LABEL (`build_at`), an ordinary one, took nothing that a service build
# made for MOD of TREE. The two bind other runtimes, in the key and in the identity of a compile (src/lake/README.md,
# "Local Cache in Build-Service Mode"), so its decision finds no entry of MOD (`no-entry`) and MOD compiles; its trace is
# no keep's. That its outputs are right is `clean_compare`'s to say.
assert_other_runtime() {
  local label=$1 tree=$2 mod=$3
  test_cmd usage_compiled "$(decisions "$label")" "$mod" no-entry
  match_pat "Built ${mod//./\\.}( |\$)" "$W/$label.out"
  test_cmd_eq none usage_keep_of "$tree/$OUT/$(echo "${mod#T.}" | tr . /).trace"
}

# same_outputs BUILD1 BUILD2 MOD: the two build directories hold the same `.olean`, `.ilean` and `.c` of MOD; one that is
# missing from either is a difference
same_outputs() {
  local rel f
  rel=$(echo "$3" | tr . /)
  for f in "lib/lean/$rel.olean" "lib/lean/$rel.ilean" "ir/$rel.c"; do cmp "$1/$f" "$2/$f" || return 1; done
}

# clean_compare LABEL TREE MOD...: each MOD of TREE (package `cutoff`, library `T`) has the outputs (`same_outputs`) that
# a clean local build of TREE's sources gives, in $W/LABEL-clean with a Lake cache of its own: a keep's outputs are
# accepted only when they equal a fresh compile's.
clean_compare() {
  local label=$1 tree=$2 clean="$W/$1-clean" mod
  shift 2
  rm -rf "$clean" "$clean.cache"
  mkdir -p "$clean"
  cp "$tree/lakefile.toml" "$clean/"
  cp -r "$tree/T" "$clean/"
  (unset LAKE_REMOTE_EXEC; LAKE_CACHE_DIR="$clean.cache" LAKE_ARTIFACT_CACHE=false build_at "$label-clean" "$clean" "$@")
  for mod in "$@"; do test_cmd same_outputs "$clean/.lake/build" "$tree/.lake/build" "$mod"; done
}

# compare_sees LABEL TREE MOD: the comparison `clean_compare LABEL TREE MOD` made fails when one byte of any one of MOD's
# outputs is another
compare_sees() {
  local rel f alt="$W/$1-altered"
  rel=$(echo "$3" | tr . /)
  for f in "lib/lean/$rel.olean" "lib/lean/$rel.ilean" "ir/$rel.c"; do
    rm -rf "$alt"
    cp -r --no-preserve=mode "$2/.lake/build" "$alt"
    "$PYTHON" -c 'import sys
p = sys.argv[1]; b = bytearray(open(p, "rb").read()); b[len(b) // 2] ^= 1; open(p, "wb").write(b)' "$alt/$f"
    if same_outputs "$W/$1-clean/.lake/build" "$alt" "$3"; then echo "FAILURE: a changed byte of $f was not seen"; return 1; fi
  done
  rm -rf "$alt"
}

# entry_binds STORE TREE MOD: an entry of MOD in the usage store STORE binds TREE's `.qcontrib` and `.olean` of MOD as they
# are now (C4), and TREE's `.qtrace` where it has one: only a compile writes that, not a keep or a restore. The key record,
# which a decision reads, is in the store alone: the entry's blob is there and holds the bytes that its name says.
entry_binds() {
  "$PYTHON" - "$1" "$2/.lake/build/lib/lean/$(echo "$3" | tr . /)" "$3" <<'PY'
import hashlib, json, os, sys
store, stem, mod = sys.argv[1:]
sha = lambda ext: hashlib.sha256(open(f'{stem}.{ext}', 'rb').read()).hexdigest()
want = {'contrib': sha('qcontrib'), 'olean': sha('olean')}
if os.path.exists(f'{stem}.qtrace'):
    want['trace'] = sha('qtrace')
def keys_held(name):
    blob = os.path.join(store, 'cas', name)
    return os.path.exists(blob) and hashlib.sha256(open(blob, 'rb').read()).hexdigest() == name
idx = os.path.join(store, 'idx')
assert os.path.isdir(idx), f'UNKNOWN: {store} has no idx directory'
for listing in os.listdir(idx):
    if '.tmp.' in listing:
        continue
    for name in json.load(open(os.path.join(idx, listing))):
        e = json.load(open(os.path.join(store, 'cas', name)))
        has = {'trace': e.get('trace'), 'contrib': e['contrib'], 'olean': e['outputs']['olean']}
        if e['module'] == mod and all(has[k] == v for k, v in want.items()) and keys_held(e['keys']):
            sys.exit(0)
sys.exit(f'no entry of {mod} in {store} binds {want}')
PY
}

# kept_mapping CACHE TREE MOD: the keep of MOD in TREE published its outputs by input hash, as a compile does (task
# 1.14, `Module.publishKept`): the Lake cache CACHE maps the input hash of MOD's kept trace to the outputs that trace
# describes, with the keep's control generation (`usageKeep`, C4) and no service record, and the cache's artifact of
# the `.olean` holds TREE's bytes. Fails, printing UNKNOWN, when MOD's trace is not a keep's.
kept_mapping() {
  echo "? kept_mapping $3 ($1)"
  "$PYTHON" - "$1" "$2/.lake/build/lib/lean/$(echo "$3" | tr . /)" <<'PY'
import json, os, sys
cache, stem = sys.argv[1:]
trace = json.load(open(f'{stem}.trace'))
if 'usageKeep' not in trace:
    sys.exit(f'UNKNOWN: {stem}.trace is not the trace of a keep')
path = os.path.join(cache, 'outputs', 'cutoff', f"{trace['depHash']}.json")
if not os.path.isfile(path):
    sys.exit(f'no mapping of the kept input hash: {path}')
mapping = json.load(open(path))
assert mapping.get('usageKeep') == trace['usageKeep'], (mapping.get('usageKeep'), trace['usageKeep'])
assert mapping.get('remote') is None, mapping
outputs = lambda d: {k: v for k, v in d.items() if k != 'l'}
assert outputs(mapping['data']) == outputs(trace['outputs']), (mapping['data'], trace['outputs'])
art = os.path.join(cache, 'artifacts', mapping['data']['o'][0])
assert open(art, 'rb').read() == open(f'{stem}.olean', 'rb').read(), (art, f'{stem}.olean')
print(f"{path}: the kept outputs, generation {mapping['usageKeep']['generation']}")
PY
}
