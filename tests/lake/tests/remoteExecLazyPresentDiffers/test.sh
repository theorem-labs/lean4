#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# `LAKE_REMOTE_EXEC_LAZY=1` changes no action, no input hash and none of the module's files that later steps read when an
# output file of the module is in the build directory with other bytes than its service record gives (README, "Outputs
# the service holds"), and neither the messages that a build prints nor its exit, with the service down or when an
# output file there cannot be read or hashed or its `.hash` is stale or read-only. Each row makes one state, runs the
# same `lake` commands on copies of it with the setting on and off, then compares their results.
# KEEPS_ON=1, for a run with the usage cutoff on throughout: then a keep of the setting on may use records that only the
# service holds, where the setting off asks the service for the module, so the requests and what an outage says differ,
# and the rows compare the rest: exits, files, archives and T.C's input hash.
# The keyed skew variable makes the ordinary and worker builds produce different bytes.
export LAKE_REMOTE_EXEC_LAZY=1

export LAKE_LEAN_ENV=LAKE_TEST_SKEW LAKE_TEST_SKEW=local FAKE_ACTION_ENV=LAKE_TEST_SKEW=service
eval "chain_$(declare -f make_chain)"
make_chain() {
  chain_make_chain "$1"
  cat > "$1/T/B.lean" <<'LEAN'
import T.A
import Lean
/-! An importer with a distinguishable ordinary and worker compile. -/
def b : Nat := a + 1
#eval s!"B-eval-marker a={a}"
open Lean Elab Command in
elab "skew_def" : command => do
  let side ← IO.getEnv "LAKE_TEST_SKEW"
  match side with
  | some "local" =>
    logInfo "SKEW-SIDE: local"
    elabCommand (← `(def localSkew : Nat := 7))
  | some "service" => logInfo "SKEW-SIDE: service"
  | _ => throwError "expected a keyed fixture compiler environment"
skew_def
LEAN
}

# file_digest FILE: the SHA-256 and size of FILE, as a service record gives them, or `missing`
file_digest() {
  if [ -e "$1" ]; then
    "$PYTHON" -c 'import hashlib, sys; d = open(sys.argv[1], "rb").read(); print(f"{hashlib.sha256(d).hexdigest()}/{len(d)}")' "$1"
  else
    echo missing
  fi
}

# actions LABEL TREE EXT: each action in the fake's log of LABEL (`<FAKE_LOG>.actions`) that takes T.B's output EXT, as
# the action's key and that input's digest; OTHER where it is not the digest in the service record that T.B's trace
# names
actions() {
  "$PYTHON" - "$W/$1.requests.actions" "$2/$OUT/B.trace" "$3" <<'PY'
import hashlib, json, sys
from pathlib import Path
log, trace, ext = Path(sys.argv[1]), Path(sys.argv[2]), sys.argv[3]
record = (json.loads(trace.read_text()).get('remote') or {}) if trace.exists() else {}
want, suffix = (record.get('outputs') or {}).get(ext, {}).get('digest'), f'T/B.{ext}'
for line in (log.read_text().splitlines() if log.exists() else []):
    digests = [d for rel, d, _ in json.loads(line)['inputs'] if rel.endswith(suffix)]
    if digests:
        print(hashlib.sha256(line.encode()).hexdigest()[:16], *digests)
        if set(digests) != {want}:
            print(f'OTHER: that action took {digests}, the record has {want}')
PY
}

# output_state TREE EXT [read]: T.B's output EXT in the build directory against the service record that T.B's trace
# names: `sound` when it has the record's bytes or is missing (the service holds it, or a later step fetches it), with
# `read` only when it is there with the record's bytes; else OTHER and what it has, or UNKNOWN without such a record.
# With EAGER=1, for the setting off, a missing output is OTHER too, but where Lake keeps outputs in its cache
# (LAKE_RESTORE_ARTIFACTS=false) and an artifact there, under CACHED, has the record's bytes
output_state() {
  "$PYTHON" - "$@" <<'PY'
import hashlib, json, os, sys
from pathlib import Path
build, ext, read = Path(sys.argv[1]) / '.lake/build', sys.argv[2], len(sys.argv) > 3
trace = build / 'lib/lean/T/B.trace'
record = (json.loads(trace.read_text()).get('remote') or {}) if trace.exists() else {}
out = (record.get('outputs') or {}).get(ext)
path = build / ('ir' if ext == 'c' else 'lib/lean') / f'T/B.{ext}'
if out is None:
    print(f'UNKNOWN: the trace of T.B names no service output {ext}')
elif not path.exists():
    def cached():
        return os.environ.get('LAKE_RESTORE_ARTIFACTS') == 'false' and any(
            hashlib.sha256(p.read_bytes()).hexdigest() == out['digest'].split('/')[0]
            for p in Path(os.environ['CACHED']).rglob('*') if p.is_file())
    print('OTHER: missing after the step that reads it' if read else
          'OTHER: missing with the setting off' if os.environ.get('EAGER') == '1' and not cached() else 'sound')
else:
    data = path.read_bytes()
    key = f'{hashlib.sha256(data).hexdigest()}/{len(data)}'
    sound = 'there, sound' if read else 'sound'
    print(sound if key == out['digest'] else f"OTHER: {key}, the record has {out['digest']}")
PY
}

# archive_state TREE: what T.B's archive in the build directory holds: each file's SHA-256, and for the trace that of
# each of its fields, so that a difference names the field; `none` without an archive, or OTHER if it cannot be unpacked
archive_state() {
  "$PYTHON" - "$1" <<'PY'
import hashlib, json, os, subprocess, sys, tempfile
from pathlib import Path
build = Path(sys.argv[1]).resolve() / '.lake/build'
archive, trace = build / 'ir/T/B.ltar', build / 'lib/lean/T/B.trace'
sha = lambda data: hashlib.sha256(data).hexdigest()[:16]
if not archive.exists():
    print('  none')
    sys.exit()
prefix = subprocess.check_output(['lean', '--print-prefix'], text=True).strip()
with tempfile.TemporaryDirectory() as d:
    for sub in ('lib', 'ir'):
        os.mkdir(f'{d}/{sub}')
    spec = json.dumps([{'file': str(archive), 'hash': json.loads(trace.read_text())['depHash']}])
    r = subprocess.run([f'{prefix}/bin/leantar', '-C', f'{d}/lib', '-C', f'{d}/ir', '-x', '-j', '-'], input=spec,
        text=True, capture_output=True)
    files = sorted(p for p in Path(d).rglob('*') if p.is_file())
    if r.returncode or not files:
        print(f'  OTHER: no archive of T.B: exit {r.returncode}, {len(files)} files, {r.stderr.strip()[:200]}')
        sys.exit()
    for p in files:
        if p.suffix == '.trace':
            for key, value in sorted(json.loads(p.read_text()).items()):
                print(f'  {p.relative_to(d)} {key}: {sha(json.dumps(value, sort_keys=True).encode())}')
        else:
            print(f'  {p.relative_to(d)}: {sha(p.read_bytes())}')
PY
}

# present_facts LABEL TREE: T.B's `.olean` in the build directory, each action that takes it and T.C's input hash
present_facts() {
  echo "T.B .olean: $(output_state "$2" olean)"
  echo "actions that take T.B's .olean:"
  actions "$1" "$2" olean
  if [ -e "$2/$OUT/C.trace" ]; then echo "T.C input hash: $(dep_hash "$2/$OUT/C.trace")"; fi
}

# c_facts LABEL TREE: T.B's `.c` in the build directory and each action that takes it
c_facts() {
  echo "T.B .c: $(output_state "$2" c)"
  echo "actions that take T.B's .c:"
  actions "$1" "$2" c
}

# held_facts LABEL TREE STEP: T.B's `.olean`, `.ilean`, `.c` and `.ltar` in the build directory, of which those that
# STEP reads are there, and each request of LABEL that materializes a file of T.B (as its path in the build directory and its
# digest) or runs an action of T.B
held_facts() {
  local ext reads=''
  case $3 in
    'build +T.B:ilean') reads=ilean ;;
    'build +T.B:ltar' | 'pack '*) reads='olean ilean c' ;;
  esac
  for ext in olean ilean c; do
    case " $reads " in
      *" $ext "*) echo "T.B .$ext: $(output_state "$2" "$ext" read)" ;;
      *) echo "T.B .$ext: $(output_state "$2" "$ext")" ;;
    esac
  done
  echo "T.B .ltar:"
  archive_state "$2"
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, sys
from pathlib import Path
log = Path(sys.argv[1])
lines = []
for r in (map(json.loads, log.read_text().splitlines()) if log.exists() else []):
    if r.get('method') == 'materialize':
        for f in r['params']['files']:
            rel = ('/' + f['path']).split('/.lake/build/', 1)[-1]
            if rel.startswith(('lib/lean/T/B.', 'ir/T/B.')):
                lines.append(f"materialize {rel} {f['digest']}")
    elif r.get('method') == 'run' and r['params']['target'].startswith('T.B'):
        lines.append(f"run {r['params']['target']}")
print('requests:', *sorted(lines), sep='\n  ')
PY
}

# plant_other TREE EXT: a file with other bytes at the path of T.B's output EXT, as a Lake that leaves it there would.
# With PLANT_OTHER set, each step of `on_off` ends so, in the kind of file that the row is about, and the row must fail
plant_other() {
  local file
  case $2 in c | ltar) file=$1/.lake/build/ir/T/B.$2 ;; *) file=$1/$OUT/B.$2 ;; esac
  # The path can be a link to a Lake cache entry
  rm -f "$file"
  mkdir -p "${file%/*}"
  echo 'other bytes' > "$file"
}

# on_off NAME FACTS STEP...: from copies of the tree $W/NAME, of its Lake cache and of the fake's store, `lake STEP` (each
# STEP split into words) in the tree for each STEP in turn, with the service up and the setting on; then the same from
# other copies with the setting off. Each step's exit code and what `FACTS LABEL TREE STEP` prints after it go to
# $W/NAME-on.facts or $W/NAME-off.facts. The two files are equal, every step succeeds, and neither has a file with other
# bytes than T.B's service record. With the setting on, an output that no step reads can be missing: the service holds
# it. With it off every output is there.
on_off() {
  local name=$1 facts=$2 setting lazy eager i step status planted=olean
  shift 2
  case $name in held-ilean) planted=ilean ;; held-ltar) planted=ltar ;; held-pack | c-*) planted=c ;; esac
  mkdir -p "$LAKE_CACHE_DIR"
  for setting in on off; do
    if [ "$setting" = on ]; then lazy=1 eager=0; else lazy=0 eager=1; fi
    cp -a "$W/$name" "$W/$name-$setting"
    cp -a "$LAKE_CACHE_DIR" "$W/$name-$setting-cache"
    cp -a "$FAKE_CAS" "$W/$name-$setting-cas"
    export EAGER=$eager CACHED=$W/$name-$setting-cache/artifacts
    : > "$W/$name-$setting.facts"
    i=0
    for step in "$@"; do
      i=$((i + 1)) status=0
      LAKE_REMOTE_EXEC_LAZY=$lazy LAKE_CACHE_DIR="$W/$name-$setting-cache" FAKE_CAS="$W/$name-$setting-cas" \
        service_at "$name-$setting-$i" "$W/$name-$setting" $step || status=$?
      if [ -n "${PLANT_OTHER:-}" ]; then plant_other "$W/$name-$setting" "$planted"; fi
      { echo "step $i ($step): exit $status"; "$facts" "$name-$setting-$i" "$W/$name-$setting" "$step"; } \
        >> "$W/$name-$setting.facts"
    done
    echo "--- facts with the setting $setting"
    cat "$W/$name-$setting.facts"
  done
  no_match_pat 'OTHER|UNKNOWN' "$W/$name-on.facts"
  no_match_pat 'OTHER|UNKNOWN' "$W/$name-off.facts"
  if [ -n "${KEEPS_ON:-}" ]; then
    test_cmd diff -u <(without_requests "$W/$name-on.facts") <(without_requests "$W/$name-off.facts")
  else
    test_cmd diff -u "$W/$name-on.facts" "$W/$name-off.facts"
  fi
  no_match_pat 'exit [1-9]' "$W/$name-on.facts"
}

# without_requests FILE: FILE without the actions and the requests that a step made
without_requests() {
  awk '/^step /{skip=0} /^requests:/{skip=1} !skip && !/^[0-9a-f]+ [0-9a-f]+\/[0-9]+$/' "$1"
}

# held_seed NAME HELD [FIRST]: the chain in $W/NAME, with its own store and Lake cache, built up to T.B with the
# service; T.B's output HELD (its path in the tree) is held. FIRST, when given, is built before with the setting off, so
# that its outputs are in the build directory.
held_seed() {
  export FAKE_CAS="$W/$1-cas"
  new_chain "$1"
  if [ -n "${3:-}" ]; then LAKE_REMOTE_EXEC_LAZY=0 remote_build "$1-seed-first" "$W/$1" "$3"; fi
  remote_build "$1-seed" "$W/$1" T.B
  match_text 'SKEW-SIDE: service' "$W/$1-seed.out"
  test_cmd "$PYTHON" -c 'import json, sys
with open(sys.argv[1]) as log:
    rows = [json.loads(line) for line in log]
requests = [row["params"] for row in rows if row.get("method") == "run" and row["params"]["target"] == "T.B"]
argv, = [r["argv"] for r in requests]
# Lake gives the launcher the variables of the compile
assert "LAKE_TEST_SKEW=local" in argv[:argv.index("--")], argv' "$W/$1-seed.requests"
  test_exp ! -e "$W/$1/$2"
}

# local_skew NAME: T.B of the chain $W/NAME-local, compiled on this machine with other bytes than the service's
local_skew() {
  make_chain "$W/$1-local"
  LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$W/$1-local-cache" build_at "$1-local" "$W/$1-local" T.B
  match_text 'SKEW-SIDE: local' "$W/$1-local.out"
}

# record_bytes TREE: each output file of T.B in the build directory has the bytes of the service record that T.B's trace
# names, if it names one
record_bytes() {
  "$PYTHON" - "$1" <<'PY'
import hashlib, json, sys
from pathlib import Path
build = Path(sys.argv[1]) / '.lake/build'
trace = build / 'lib/lean/T/B.trace'
record = json.loads(trace.read_text()).get('remote') if trace.exists() else None
for ext, out in (record or {}).get('outputs', {}).items():
    p = build / ('ir' if ext in ('c', 'bc') else 'lib/lean') / f'T/B.{ext}'
    if p.exists():
        d = p.read_bytes()
        assert f'{hashlib.sha256(d).hexdigest()}/{len(d)}' == out['digest'], (str(p), out['digest'])
PY
}

# olean_state NAME KIND [HELD [FIRST]]: the chain of `held_seed NAME HELD FIRST` (HELD by default T.B's `.olean`) with
# T.B's `.olean` in the build directory, with no `.hash`, as a compile that stopped after `lean` wrote its outputs and
# before Lake wrote the trace leaves it, with the bytes of a local compile (KIND other) or of the record (KIND record)
olean_state() {
  local tree=$W/$1 record
  held_seed "$1" "${3:-$OUT/B.olean}" "${4:-}"
  record=$(remote_digest "$tree" T.B olean)
  # With the usage cutoff the seed fetches T.B's `.olean` as a read-only link to its Lake cache entry, which keeps its
  # bytes.
  rm -f "$tree/$OUT/B.olean" "$tree/$OUT/B.olean.hash"
  if [ "$2" = other ]; then
    local_skew "$1"
    cp "$W/$1-local/$OUT/B.olean" "$tree/$OUT/B.olean"
    test_exp "$(file_digest "$tree/$OUT/B.olean")" != "$record"
  else
    cp "$FAKE_CAS/${record%%/*}" "$tree/$OUT/B.olean"
  fi
}

# Rows olean-other and olean-record: from olean_state, `lake build T.B` and `lake build T.C`
present_olean() {
  olean_state "$1" "$2"
  on_off "$1" present_facts 'build T.B' 'build T.C'
  match_pat '^[0-9a-f]{16} ' "$W/$1-on.facts"
}

# Row olean-other-cache: olean-other on the usage cutoff's cache-first path (the cutoff on, the artifact cache on,
# LAKE_RESTORE_ARTIFACTS=false), where the seed fetches T.B's `.olean` and holds its `.c`; then `lake build T.C`
present_olean_cache() {
  export LAKE_USAGE_KEEP= LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false
  olean_state "$1" other .lake/build/ir/T/B.c
  on_off "$1" present_facts 'build T.C'
  match_pat '^[0-9a-f]{16} ' "$W/$1-on.facts"
}

# Rows held-*: from olean_state with a local compile's bytes, STEPs that read T.B's other outputs, which the setting off
# fetches when T.B starts: `lake build +T.B:ilean`, the archive facet, and `lake build T.B` then the reader `lake pack`
held_steps() {
  local name=$1
  shift
  olean_state "$name" other
  on_off "$name" held_facts "$@"
}

# A present `.c` (rows c-*): the held chain built with the usage cutoff and an artifact cache that the build directory does
# not mirror (LAKE_RESTORE_ARTIFACTS=false), so that a build takes T.B from the cache's mapping without reading T.B's
# files in the build directory; T.B's `.c` there with the bytes of the local compile (c-other) or of the record
# (c-record); then `lake build +T.B:c.o.export`, whose C compile takes that file. The usage cutoff fetches T.B's
# `.olean`; its `.c` stays held.
present_c() {
  local name=$1 tree=$W/$1 record
  export LAKE_USAGE_KEEP= LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false
  held_seed "$name" .lake/build/ir/T/B.c
  record=$(remote_digest "$tree" T.B c)
  mkdir -p "$tree/.lake/build/ir/T"
  if [ "$2" = other ]; then
    local_skew "$name"
    cp "$W/$name-local/.lake/build/ir/T/B.c" "$tree/.lake/build/ir/T/B.c"
    test_exp "$(file_digest "$tree/.lake/build/ir/T/B.c")" != "$record"
  else
    cp "$FAKE_CAS/${record%%/*}" "$tree/.lake/build/ir/T/B.c"
  fi
  on_off "$name" c_facts 'build +T.B:c.o.export'
  match_pat '^[0-9a-f]{16} ' "$W/$name-on.facts"
}

# With the worker down, the dependent must fail before publishing bytes that
# differ from the saved service record. Compare eager and lazy recovery.
outage() {
  local tree=$W/outage
  held_seed outage "$OUT/B.olean"
  touch "$W/outage.down"
  FAKE_DOWN_FILE="$W/outage.down" LAKE_REMOTE_EXEC_FALLBACK=fail \
    test_cmd_fails remote_build outage-build "$tree" T.C
  rm "$W/outage.down"
  test_cmd record_bytes "$tree"
  on_off outage present_facts 'build T.B' 'build T.C'
}

# messages LABEL TREE STATUS: STATUS and what LABEL's `lake` command printed, without the tree's path, the job counter,
# the times and the age of the recorded runtime
messages() {
  echo "exit $3"
  cat "$W/$1.stdout" "$W/$1.stderr" | "$PYTHON" -c '
import os, re, sys
text = sys.stdin.read().replace(os.path.realpath(sys.argv[1]), "<TREE>").replace(sys.argv[1], "<TREE>")
for line in re.sub(r"probed \d+ s ago", "probed N s ago", text).splitlines():
    print(re.sub(r" \(\d+(?:\.\d+)?m?s\)$", "", re.sub(r"\[\d+/\d+\] ", "", line)))' "$2"
}

# Rows down-local and down-fail: from olean_state with a local compile's bytes and T.A built first with the setting
# off, so that T.B alone has held outputs, among them its `.ilean`, which no Lake cache entry holds (the artifact cache
# is off); from copies of that state, `lake build T.C` with the service down and LAKE_REMOTE_EXEC_FALLBACK=FALLBACK,
# The exit and diagnostics must agree across modes. Both must suppress B's
# replayed messages because its build could not use the old outputs.
present_down() {
  local name=$1 fallback=$2 markers=$3 setting lazy status failures=0
  olean_state "$name" other "$OUT/B.olean" T.A
  test_exp -f "$W/$name/$OUT/A.ilean"
  test_exp ! -e "$W/$name/$OUT/B.ilean"
  mkdir -p "$LAKE_CACHE_DIR"
  test_exp -z "$(find "$LAKE_CACHE_DIR" -name '*.ilean')"
  for setting in on off; do
    if [ "$setting" = on ]; then lazy=1; else lazy=0; fi
    cp -a "$W/$name" "$W/$name-$setting"
    cp -a "$LAKE_CACHE_DIR" "$W/$name-$setting-cache"
    touch "$W/$name-$setting.down"
    status=0
    LAKE_REMOTE_EXEC_LAZY=$lazy LAKE_REMOTE_EXEC_FALLBACK=$fallback FAKE_DOWN_FILE="$W/$name-$setting.down" \
      LAKE_CACHE_DIR="$W/$name-$setting-cache" service_at "$name-$setting" "$W/$name-$setting" build T.C || status=$?
    messages "$name-$setting" "$W/$name-$setting" "$status" > "$W/$name-$setting.messages"
    test_exp "$status" != 0
    if [ "$fallback" = local ]; then
      match_text 'must be wait or fail' <(cat "$W/$name-$setting.stdout" "$W/$name-$setting.stderr")
      test_exp ! -e "$W/$name-$setting.requests"
    fi
  done
  if [ -n "${KEEPS_ON:-}" ] && [ "$fallback" = fail ]; then
    test_cmd_eq 'exit 75' sed -n 1p "$W/$name-on.messages" || failures=$((failures + 1))
    test_cmd_eq 'exit 75' sed -n 1p "$W/$name-off.messages" || failures=$((failures + 1))
  else
    test_cmd diff -u "$W/$name-on.messages" "$W/$name-off.messages" || failures=$((failures + 1))
    test_exp "$(grep -c B-eval-marker "$W/$name-on.messages" || true)" = "$markers" || failures=$((failures + 1))
  fi
  test_exp "$failures" = 0
}

# unreadable FILE: FILE with mode 000, checked unreadable (for root the mode changes nothing, and the row would have no
# fault)
unreadable() {
  chmod 000 "$1"
  if cat "$1" > /dev/null 2>&1; then
    echo "FIXTURE FAILURE: $1 is readable with mode 000"
    return 1
  fi
}

# unwritable FILE: FILE with mode 0444, checked unwritable (for root the mode changes nothing, and the row would have no
# fault)
unwritable() {
  chmod 444 "$1"
  if [ -w "$1" ]; then
    echo "FIXTURE FAILURE: $1 is writable with mode 0444"
    return 1
  fi
}

# made LABEL: each module that the build LABEL compiled, took from the service's action cache or kept, one line for each
# time, sorted
made() {
  "$PYTHON" - "$W/$1.jsonl" <<'PY'
import json, sys
rows = [json.loads(line) for line in open(sys.argv[1])]
results = ('executed', 'cached', 'kept')
print(*sorted(r['target'] for r in rows if r['kind'] == 'lean' and r['result'] in results), sep='\n')
PY
}

# same_outputs_as SEED TREE: T.B's service record in TREE names the outputs that the one in SEED names, but its `reads`
# and `qtimes`, which hold times, and the records of questions that the one in TREE has beside them: a first compile is
# not asked for them. Each of them that is in TREE's build directory has the bytes that the record names
same_outputs_as() {
  "$PYTHON" - "$@" <<'PY'
import hashlib, json, sys
from pathlib import Path
def outputs(tree):
    record = json.loads((Path(tree) / '.lake/build/lib/lean/T/B.trace').read_text())['remote']['outputs']
    return {ext: out['digest'] for ext, out in record.items() if ext not in ('reads', 'qtimes')}
seed, tree = map(outputs, sys.argv[1:])
assert {'olean', 'ilean', 'c'} <= seed.keys(), f'UNKNOWN: the undamaged record names only {sorted(seed)}'
for ext in {'qkeys', 'qtrace'} & (tree.keys() - seed.keys()):
    del tree[ext]
assert tree == seed, (tree, seed)
for ext, want in tree.items():
    path = Path(sys.argv[2]) / '.lake/build' / ('ir' if ext in ('c', 'bc') else 'lib/lean') / f'T/B.{ext}'
    if path.exists():
        data = path.read_bytes()
        assert f'{hashlib.sha256(data).hexdigest()}/{len(data)}' == want, (str(path), want)
print('compared:', *sorted(tree))
PY
}

# Rows unhashable-record, dir-record, readonly-hash, unreadable-stale-hash, stale-ltar-hash and
# unreadable-ltar: the held chain, then `lake build +T.B:ltar`, which fetches T.B's outputs and writes their `.hash`
# files, its archive and the archive's `.hash`; from copies of that state, each with the damage of row NAME, `lake build
# TARGET` (by default T.B) with the service up, with the setting on and with it off, each under `timeout`, so that a
# build that blocks on a read ends with exit 124. Under both settings the exit is CODE, a line of the output holds
# TEXT, and T.B's saved log prints LOGS times (a pattern: a build that fails at the damage need not print it). After an
# exit 0, T.B's outputs are those of the undamaged tree. The two settings can say different things of one damage: with
# the setting off Lake fetches every output over the damaged file, with it on it can meet the file, and says so.
#   unhashable-record: T.B's `.ilean`, an output that its record holds, with mode 000 and no `.hash`: T.B alone is made
#     again, once
#   dir-record: a directory at T.B's `.ilean`, with no `.hash`
#   readonly-hash: T.B's `.ilean.hash` with mode 0444, which needs a user other than root
#   unreadable-stale-hash: T.B's `.ilean` with mode 000 and a `.hash`, which Lake trusts, with another hash than the
#     trace's: T.B is made again, once, and then the TARGET T.C, which imports it and has not been built
#   stale-ltar-hash: T.B's `.ltar.hash` with another hash
#   unreadable-ltar: T.B's `.ltar` with mode 000
present_damaged() {
  local name=$1 code=$2 logs=$3 text=$4 target=${5:-T.B} tree=$W/$1 ir=.lake/build/ir/T
  local setting lazy copy status failures=0
  held_seed "$name" "$OUT/B.ilean"
  remote_build "$name-ltar" "$tree" +T.B:ltar
  test_exp -f "$tree/$OUT/B.ilean"
  test_exp -f "$tree/$OUT/B.ilean.hash"
  test_exp -f "$tree/$ir/B.ltar"
  test_exp -f "$tree/$ir/B.ltar.hash"
  printf '#!/usr/bin/env bash\nexec timeout -k 10 120 %q "$@"\n' "$LAKE" > "$W/$name-lake"
  chmod +x "$W/$name-lake"
  mkdir -p "$LAKE_CACHE_DIR"
  for setting in on off; do
    if [ "$setting" = on ]; then lazy=1; else lazy=0; fi
    copy=$W/$name-$setting
    cp -a "$tree" "$copy"
    cp -a "$LAKE_CACHE_DIR" "$copy-cache"
    cp -a "$FAKE_CAS" "$copy-cas"
    # Damaged after the copy: `cp -a` cannot read a file with mode 000.
    case $name in
      unhashable-record)
        rm -f "$copy/$OUT/B.ilean.hash"
        unreadable "$copy/$OUT/B.ilean"
        ;;
      dir-record)
        rm "$copy/$OUT/B.ilean" "$copy/$OUT/B.ilean.hash"
        mkdir "$copy/$OUT/B.ilean"
        ;;
      readonly-hash) unwritable "$copy/$OUT/B.ilean.hash" ;;
      unreadable-stale-hash)
        printf '0123456789abcdef' > "$copy/$OUT/B.ilean.hash"
        unreadable "$copy/$OUT/B.ilean"
        ;;
      stale-ltar-hash) printf '0123456789abcdef' > "$copy/$ir/B.ltar.hash" ;;
      unreadable-ltar) unreadable "$copy/$ir/B.ltar" ;;
    esac
    status=0
    LAKE="$W/$name-lake" LAKE_REMOTE_EXEC_LAZY=$lazy LAKE_CACHE_DIR="$copy-cache" FAKE_CAS="$copy-cas" \
      service_at "$name-$setting" "$copy" build "$target" || status=$?
    test_exp "$status" = "$code" || failures=$((failures + 1))
    cat "$W/$name-$setting.stdout" "$W/$name-$setting.stderr" > "$copy.said"
    match_text "$text" "$copy.said" || failures=$((failures + 1))
    match_pat "^$logs\$" <(grep -c B-eval-marker "$copy.said" || true) || failures=$((failures + 1))
    if [ "$code" = 0 ]; then test_cmd same_outputs_as "$tree" "$copy" || failures=$((failures + 1)); fi
    case $name in
      unhashable-record) test_cmd_eq T.B made "$name-$setting" || failures=$((failures + 1)) ;;
      unreadable-stale-hash)
        test_cmd_eq "$(printf 'T.B\nT.C')" made "$name-$setting" || failures=$((failures + 1)) ;;
    esac
  done
  test_exp "$failures" = 0
}

# row NAME COMMAND...: COMMAND in a background subshell, which keeps `set -e`, so that every row runs and reports. `ROWS`
# names the rows to run (all by default); a name that is no row fails the test
failed=() ran=()
row() {
  case " ${ROWS:-$1} " in *" $1 "*) ;; *) return 0 ;; esac
  ran+=("$1")
  echo "### row $1"
  ("${@:2}") &
  if wait "$!"; then echo "row $1: pass"; else echo "row $1: FAIL"; failed+=("$1"); fi
}

row olean-record present_olean olean-record record
row olean-other present_olean olean-other other
row olean-other-cache present_olean_cache olean-other-cache
row down-local present_down down-local local 0
row down-fail present_down down-fail fail 0
row unhashable-record present_damaged unhashable-record 0 1 'Build completed successfully'
row dir-record present_damaged dir-record 1 '[01]' 'inappropriate type (error code: 21, illegal operation on a directory)'
row readonly-hash present_damaged readonly-hash 0 1 'Build completed successfully'
row unreadable-stale-hash present_damaged unreadable-stale-hash 0 1 'Build completed successfully' T.C
row stale-ltar-hash present_damaged stale-ltar-hash 0 1 'T/B.ltar: does not match the hash recorded when it was packed'
row unreadable-ltar present_damaged unreadable-ltar 1 '[01]' 'permission denied (error code: 13)'
row outage outage
row held-ilean held_steps held-ilean 'build +T.B:ilean'
row held-ltar held_steps held-ltar 'build +T.B:ltar'
row held-pack held_steps held-pack 'build T.B' 'pack T.tar.gz'
row c-record present_c c-record record
row c-other present_c c-other other
for name in ${ROWS:-}; do
  case " ${ran[*]:-} " in *" $name "*) ;; *) failed+=("no row $name") ;; esac
done
test_exp "${failed[*]:-none}" = none
