#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# `LAKE_REMOTE_EXEC_LAZY=1` changes no action, no input hash and none of the module's files that later steps read when an
# output file of the module is in the build directory with other bytes than its service record gives (README, "Outputs
# the service holds"), and neither the messages that a build prints nor its exit, with the service down or when an
# output file there cannot be read or hashed or its `.hash` is stale or read-only. Each row makes one state, runs the
# same `lake` commands on a copy of it with the setting on and on another copy with the setting off, and compares what
# they leave or print. A compile on this machine gives other bytes than the service's through `skew_toolchain`.
export LAKE_REMOTE_EXEC_LAZY=1

# skew_toolchain: the tested Lake beside a Lean that compiles T/B.lean with one more definition while $SKEW_ON exists.
# The fake service uses the sysroot's own Lean. $SKEW_LOG records the local .olean digest and source path.
skew_toolchain() {
  with_toolchain skew
  rm "$W/skew/bin/lean"
  cat > "$W/skew/bin/lean" <<'SH'
#!/usr/bin/env bash
skew=
stdin=
olean=
if [ -e "$SKEW_ON" ]; then
  prev=
  for arg in "$@"; do
    if [ "$prev" = -o ]; then olean=$arg; fi
    case $arg in
      --stdin) stdin=1 ;;
      */T/B.lean | T/B.lean) skew=$arg ;;
    esac
    prev=$arg
  done
fi
if [ -z "$skew" ] || [ -z "$olean" ]; then exec "$REAL_LEAN" "$@"; fi
# Lake may send captured source bytes or give Lean a path to read.
if [ -z "$stdin" ]; then
  exec < "$skew" || exit $?
  set -- --stdin "$@"
fi
set -o pipefail
{ cat && printf '\ndef localSkew : Nat := 7\n'; } | "$REAL_LEAN" "$@" || exit $?
hash=$(sha256sum < "$olean") || exit $?
size=$(stat -c %s -- "$olean") || exit $?
printf '%s/%s %s\n' "${hash%% *}" "$size" "$skew" >> "$SKEW_LOG"
SH
  chmod +x "$W/skew/bin/lean"
  export REAL_LEAN="$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" SKEW_ON="$W/skew-on" SKEW_LOG="$W/skew.log"
}
skew_toolchain

# file_digest FILE: the SHA-256 and size of FILE, as a service record gives them, or `missing`
file_digest() {
  if [ -e "$1" ]; then
    "$PYTHON" -c 'import hashlib, sys; d = open(sys.argv[1], "rb").read(); print(f"{hashlib.sha256(d).hexdigest()}/{len(d)}")' "$1"
  else
    echo missing
  fi
}

# actions LABEL INPUT: each action in the fake's log of LABEL (`<FAKE_LOG>.actions`) that takes an input whose path in the
# input root ends with INPUT, as the action's key and that input's digest
actions() {
  "$PYTHON" - "$W/$1.requests.actions" "$2" <<'PY'
import hashlib, json, sys
from pathlib import Path
log, suffix = Path(sys.argv[1]), sys.argv[2]
for line in (log.read_text().splitlines() if log.exists() else []):
    digests = [d for rel, d, _ in json.loads(line)['inputs'] if rel.endswith(suffix)]
    if digests:
        print(hashlib.sha256(line.encode()).hexdigest()[:16], *digests)
PY
}

# present_facts LABEL TREE: T.B's `.olean` in the build directory, each action that takes it and T.C's input hash
present_facts() {
  echo "T.B .olean: $(file_digest "$2/$OUT/B.olean")"
  echo "actions that take T.B's .olean:"
  actions "$1" T/B.olean
  if [ -e "$2/$OUT/C.trace" ]; then echo "T.C input hash: $(dep_hash "$2/$OUT/C.trace")"; fi
}

# c_facts LABEL TREE: T.B's `.c` in the build directory and each action that takes it
c_facts() {
  echo "T.B .c: $(file_digest "$2/.lake/build/ir/T/B.c")"
  echo "actions that take T.B's .c:"
  actions "$1" T/B.c
}

# held_facts LABEL TREE: T.B's `.olean`, `.ilean`, `.c` and `.ltar` in the build directory, and each request of LABEL that
# materializes a file of T.B (as its path in the build directory and its digest) or runs an action of T.B
held_facts() {
  local file
  for file in lib/lean/T/B.olean lib/lean/T/B.ilean ir/T/B.c ir/T/B.ltar; do
    echo "T.B ${file##*/}: $(file_digest "$2/.lake/build/$file")"
  done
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

copy_arm() {
  local name=$1 setting=$2
  mkdir -p "$LAKE_CACHE_DIR"
  cp -a "$W/$name" "$W/$name-$setting"
  cp -a "$LAKE_CACHE_DIR" "$W/$name-$setting-cache"
  cp -a "$FAKE_CAS" "$W/$name-$setting-cas"
}

# Run each STEP on copies with the setting on and off, and append FACTS LABEL TREE to the recorded exit.
capture_on_off() {
  local name=$1 facts=$2 setting lazy i step status
  shift 2
  for setting in on off; do
    if [ "$setting" = on ]; then lazy=1; else lazy=0; fi
    copy_arm "$name" "$setting"
    : > "$W/$name-$setting.facts"
    i=0
    for step in "$@"; do
      i=$((i + 1)) status=0
      LAKE_REMOTE_EXEC_LAZY=$lazy LAKE_CACHE_DIR="$W/$name-$setting-cache" FAKE_CAS="$W/$name-$setting-cas" \
        service_at "$name-$setting-$i" "$W/$name-$setting" $step || status=$?
      { echo "step $i ($step): exit $status"; "$facts" "$name-$setting-$i" "$W/$name-$setting"; } \
        >> "$W/$name-$setting.facts"
    done
    echo "--- facts with the setting $setting"
    cat "$W/$name-$setting.facts"
  done
}

on_off() {
  local name=$1
  capture_on_off "$@"
  test_cmd diff -u "$W/$name-on.facts" "$W/$name-off.facts"
  no_match_pat 'exit [1-9]' "$W/$name-on.facts"
}

# held_seed NAME HELD [FIRST]: the chain in $W/NAME, with its own store and Lake cache, built up to T.B with the
# service; T.B's output HELD (its path in the tree) is held. FIRST, when given, is built before with the setting off, so
# that its outputs are in the build directory.
held_seed() {
  export FAKE_CAS="$W/$1-cas"
  new_chain "$1"
  if [ -n "${3:-}" ]; then LAKE_REMOTE_EXEC_LAZY=0 remote_build "$1-seed-first" "$W/$1" "$3"; fi
  remote_build "$1-seed" "$W/$1" T.B
  test_exp ! -e "$W/$1/$2"
}

# local_skew NAME: T.B of the chain $W/NAME-local, compiled on this machine with other bytes than the service's
local_skew() {
  make_chain "$W/$1-local"
  touch "$SKEW_ON"
  LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$W/$1-local-cache" build_at "$1-local" "$W/$1-local" T.B
  rm "$SKEW_ON"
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
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false
  olean_state "$1" other .lake/build/ir/T/B.c
  on_off "$1" present_facts 'build T.C'
  match_pat '^[0-9a-f]{16} ' "$W/$1-on.facts"
}

# Build or read another output of T.B after seeding a skewed `.olean`.
held_steps() {
  local name=$1
  shift
  olean_state "$name" other
  on_off "$name" held_facts "$@"
}

# Seed the canonical C path with either the service bytes or a valid local compile's different bytes.
c_state() {
  local name=$1 tree=$W/$1 record
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false
  held_seed "$name" .lake/build/ir/T/B.c
  record=$(remote_digest "$tree" T.B c)
  mkdir -p "$tree/.lake/build/ir/T"
  if [ "$2" = other ]; then
    local_skew "$name"
    cp "$W/$name-local/.lake/build/ir/T/B.c" "$tree/.lake/build/ir/T/B.c"
    test_exp "$(file_digest "$tree/.lake/build/ir/T/B.c")" != "$record"
    match_text localSkew "$tree/.lake/build/ir/T/B.c"
    no_match_text localSkew "$FAKE_CAS/${record%%/*}"
  else
    cp "$FAKE_CAS/${record%%/*}" "$tree/.lake/build/ir/T/B.c"
  fi
}

c_action_input() {
  actions "$1" T/B.c | cut -d ' ' -f 2-
}

# Compare the native action, its object bytes and the C file left at the canonical path.
present_c() {
  local name=$1 record setting ir=.lake/build/ir/T
  c_state "$name" "$2"
  record=$(remote_digest "$W/$name" T.B c)
  capture_on_off "$name" c_facts 'build +T.B:c.o.export'
  for setting in on off; do
    no_match_pat 'exit [1-9]' "$W/$name-$setting.facts"
    test_cmd_eq "$record" c_action_input "$name-$setting-1"
    test_exp -s "$W/$name-$setting/$ir/B.c.o.export"
  done
  test_cmd cmp "$W/$name-on/$ir/B.c.o.export" "$W/$name-off/$ir/B.c.o.export"
  test_cmd_eq "$record" file_digest "$W/$name-off/$ir/B.c"
  # The canonical file and action key must still agree across modes.
  test_cmd diff -u "$W/$name-on.facts" "$W/$name-off.facts"
}

present_c_reader() {
  local name=c-other-explicit-c record setting
  c_state "$name" other
  record=$(remote_digest "$W/$name" T.B c)
  on_off "$name" c_facts 'build +T.B:c'
  for setting in on off; do
    test_cmd_eq "$record" file_digest "$W/$name-$setting/.lake/build/ir/T/B.c"
  done
}

check_b_archive() {
  local tree=$1 ir=.lake/build/ir/T unpacked="$1/unpacked" input_hash
  input_hash=$(dep_hash "$tree/$OUT/B.trace")
  mkdir -p "$unpacked/lib" "$unpacked/ir"
  "$PYTHON" -c 'import json, sys; print(json.dumps([{"file": sys.argv[1], "hash": sys.argv[2]}]))' \
    "$tree/$ir/B.ltar" "$input_hash" |
    test_cmd "$LAKE_REMOTE_EXEC_SYSROOT/bin/leantar" -C "$unpacked/lib" -C "$unpacked/ir" -x -j -
  test_cmd cmp "$tree/$OUT/B.olean" "$unpacked/lib/B.olean"
  test_cmd cmp "$tree/$OUT/B.ilean" "$unpacked/lib/B.ilean"
  test_cmd cmp "$tree/$ir/B.c" "$unpacked/ir/B.c"
}

held_ltar() {
  local name=held-ltar ir=.lake/build/ir/T record skew setting copy lazy status
  olean_state "$name" other
  record=$(remote_digest "$W/$name" T.B olean)
  skew=$(file_digest "$W/$name/$OUT/B.olean")
  for setting in on off; do
    if [ "$setting" = on ]; then lazy=1; else lazy=0; fi
    copy_arm "$name" "$setting"
    copy=$W/$name-$setting
    (
      export LAKE_REMOTE_EXEC_LAZY=$lazy LAKE_CACHE_DIR="$copy-cache" FAKE_CAS="$copy-cas"
      status=0
      service_at "$name-$setting-refused" "$copy" build +T.B:ltar || status=$?
      test_exp "$status" = 1
      messages "$name-$setting-refused" "$copy" "$status" > "$copy.refused"
      match_text 'T.B: module outputs changed before the archive could be published' "$copy.refused"
      test_exp ! -e "$copy/$ir/B.ltar"
      test_exp ! -L "$copy/$ir/B.ltar"
      test_exp ! -e "$copy/$ir/B.ltar.hash"
      test_exp ! -L "$copy/$ir/B.ltar.hash"
      test_cmd_eq "$skew" file_digest "$copy/$OUT/B.olean"
      test_cmd_eq "$record" remote_digest "$copy" T.B olean

      # Ask Lake for the held `.olean` before retrying the archive.
      rm -f -- "$copy/$OUT/B.olean" "$copy/$OUT/B.olean.hash"
      service_at "$name-$setting-restore" "$copy" build +T.B:olean
      test_cmd_eq "$record" file_digest "$copy/$OUT/B.olean"
      test_exp ! -e "$copy/$ir/B.ltar"
      service_at "$name-$setting-packed" "$copy" build +T.B:ltar
      match_text 'Built T.B:ltar' <(cat "$W/$name-$setting-packed.stdout" "$W/$name-$setting-packed.stderr")
      test_exp -s "$copy/$ir/B.ltar"
      test_exp -s "$copy/$ir/B.ltar.hash"
      test_cmd record_bytes "$copy"
      check_b_archive "$copy"
    )
  done
  test_cmd diff -u "$W/$name-on.refused" "$W/$name-off.refused"
  test_cmd cmp "$W/$name-on/$ir/B.ltar" "$W/$name-off/$ir/B.ltar"
}

# outage: the held chain; with the service down and LAKE_REMOTE_EXEC_FALLBACK=local, `lake build T.C` compiles T.B on this
# machine with other bytes than its record, which the build refuses. T.B then keeps no output file with other bytes than
# a service record that its trace names, and from that state the setting changes nothing.
outage() {
  local tree=$W/outage record compiled
  held_seed outage "$OUT/B.olean"
  record=$(remote_digest "$tree" T.B olean)
  rm -f "$SKEW_LOG"
  touch "$SKEW_ON" "$W/outage.down"
  FAKE_DOWN_FILE="$W/outage.down" LAKE_REMOTE_EXEC_FALLBACK=local remote_build outage-build "$tree" T.C || true
  rm "$SKEW_ON" "$W/outage.down"
  match_text T/B.lean "$SKEW_LOG"
  read -r compiled _ < "$SKEW_LOG"
  test_exp "$compiled" != "$record"
  test_cmd record_bytes "$tree"
  on_off outage present_facts 'build T.B' 'build T.C'
}

# messages LABEL TREE STATUS: STATUS and what LABEL's `lake` command printed, without the tree's path, the job counter
# and the times
messages() {
  echo "exit $3"
  cat "$W/$1.stdout" "$W/$1.stderr" | "$PYTHON" -c '
import os, re, sys
text = sys.stdin.read().replace(os.path.realpath(sys.argv[1]), "<TREE>").replace(sys.argv[1], "<TREE>")
for line in text.splitlines():
    print(re.sub(r" \(\d+(?:\.\d+)?m?s\)$", "", re.sub(r"\[\d+/\d+\] ", "", line)))' "$2"
}

# Rows down-local and down-fail: from olean_state with a local compile's bytes and T.A built first with the setting
# off, so that T.B alone has held outputs, among them its `.ilean`, which no Lake cache entry holds (the artifact cache
# is off); from copies of that state, `lake build T.C` with the service down and LAKE_REMOTE_EXEC_FALLBACK=FALLBACK,
# with the setting on and with it off. The exit and the messages printed, T.B's saved log among them, are the same, and
# T.B's message prints MARKERS times: once, from its compile here, under `local`, and never under `fail`, whose error
# ends T.B's job before any replay.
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
  done
  test_cmd diff -u "$W/$name-on.messages" "$W/$name-off.messages" || failures=$((failures + 1))
  test_exp "$(grep -c B-eval-marker "$W/$name-on.messages" || true)" = "$markers" || failures=$((failures + 1))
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

# after_marker FILE TEXT: FILE has T.B's message, and after it a line that holds TEXT
after_marker() {
  sed -n '/B-eval-marker/,$p' "$1" | grep -F -- "$2"
}

# Check promotion before the importer and the lazy CLI reader's additional output fetch.
check_stale_hash_promotion() {
  "$PYTHON" - "$W/$1.requests" "$2" "$3" "$4" <<'PY'
import json, sys
from pathlib import Path

log, digest, setting, importer_digest = sys.argv[1:]
events = []
for request in map(json.loads, Path(log).read_text().splitlines()):
    if request.get('method') == 'run':
        params = request['params']
        if params['mnemonic'] == 'LeanModule' and params['target'] in ('T.B', 'T.C'):
            events.append(f"run {params['target']}")
    elif request.get('method') == 'materialize':
        for file in request['params']['files']:
            if Path(file['path']).name == 'B.ilean':
                events.append(f"materialize B.ilean {file['digest']}")
            if setting == 'on' and Path(file['path']).name == 'C.olean':
                assert len(request['params']['files']) == 1, request
                events.append(f"materialize C.olean {file['digest']}")
expected = ['run T.B', f'materialize B.ilean {digest}', 'run T.C']
if setting == 'on':
    expected.append(f'materialize C.olean {importer_digest}')
assert events == expected, events
if setting == 'on':
    print('Job 7: the +T.C:olean CLI reader materializes T.C.olean after its compile.')
PY
}

# Rows unhashable-record, dir-record, fifo-record, readonly-hash, unreadable-stale-hash, stale-ltar-hash and
# unreadable-ltar: the held chain, then `lake build +T.B:ltar`, which fetches T.B's outputs and writes their `.hash`
# files, its archive and the archive's `.hash`; from copies of that state, each with the damage of row NAME, `lake build
# TARGET` (by default T.B) with the service up, with the setting on and with it off, each under `timeout`, so that a
# build that blocks on a read ends with exit 124. The exit is EXPECTED under both settings, the messages printed are the
# same, and a line that holds TEXT prints after T.B's saved log: a lazy replay decides its fetch before the log without
# the outputs it cannot hash, hashes and checks its artifacts after it, and takes an existing `.hash` file without
# writing it.
#   unhashable-record: T.B's `.ilean`, an output that its record holds, with mode 000 and no `.hash`
#   dir-record: a directory at T.B's `.ilean`, with no `.hash`
#   fifo-record: a FIFO at T.B's `.ilean`, whose `.hash` Lake trusts, so that no build opens it
#   readonly-hash: T.B's `.ilean.hash` with mode 0444, which needs a user other than root
#   unreadable-stale-hash: T.B's `.ilean` is mode 000 and its `.hash` disagrees with the trace.
#     Building T.C promotes T.B, replaces the damaged file and sidecar, then compiles T.C.
#     The explicit +T.C:olean target adds one CLI output-reader job in lazy mode.
#   stale-ltar-hash: T.B's `.ltar.hash` with another hash
#   unreadable-ltar: T.B's `.ltar` with mode 000
present_damaged() {
  local name=$1 want_status=$2 text=$3 target=${4:-T.B} tree=$W/$1 ir=.lake/build/ir/T setting lazy copy status failures=0
  local record label stale_hash=0123456789abcdef
  held_seed "$name" "$OUT/B.ilean"
  remote_build "$name-ltar" "$tree" +T.B:ltar
  test_exp -f "$tree/$OUT/B.ilean"
  test_exp -f "$tree/$OUT/B.ilean.hash"
  test_exp -f "$tree/$ir/B.ltar"
  test_exp -f "$tree/$ir/B.ltar.hash"
  if [ "$name" = unreadable-stale-hash ]; then
    record=$(remote_digest "$tree" T.B ilean)
    test_cmd_eq "$record" file_digest "$tree/$OUT/B.ilean"
    test_exp "$(cat "$tree/$OUT/B.ilean.hash")" != "$stale_hash"
  fi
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
      fifo-record)
        rm "$copy/$OUT/B.ilean"
        mkfifo "$copy/$OUT/B.ilean"
        ;;
      readonly-hash) unwritable "$copy/$OUT/B.ilean.hash" ;;
      unreadable-stale-hash)
        printf '%s' "$stale_hash" > "$copy/$OUT/B.ilean.hash"
        unreadable "$copy/$OUT/B.ilean"
        ;;
      stale-ltar-hash) printf '0123456789abcdef' > "$copy/$ir/B.ltar.hash" ;;
      unreadable-ltar) unreadable "$copy/$ir/B.ltar" ;;
    esac
    status=0 label=$name-$setting
    LAKE="$W/$name-lake" LAKE_REMOTE_EXEC_LAZY=$lazy LAKE_CACHE_DIR="$copy-cache" FAKE_CAS="$copy-cas" \
      service_at "$label" "$copy" build "$target" || status=$?
    messages "$label" "$copy" "$status" > "$copy.messages"
    if [ "$name" = unreadable-stale-hash ]; then
      test_exp "$status" = 0 || failures=$((failures + 1))
      match_text 'Replayed T.B' "$copy.messages" || failures=$((failures + 1))
      test_cmd check_stale_hash_promotion "$label" "$record" "$setting" \
        "$(file_digest "$copy/$OUT/C.olean")" || failures=$((failures + 1))
      test_cmd_eq "$record" file_digest "$copy/$OUT/B.ilean" || failures=$((failures + 1))
      test_cmd cmp "$tree/$OUT/B.ilean.hash" "$copy/$OUT/B.ilean.hash" || failures=$((failures + 1))
      test_exp -s "$copy/$OUT/C.olean" || failures=$((failures + 1))
    fi
  done
  if [ "$name" = unreadable-stale-hash ]; then
    local eager='Build completed successfully (6 jobs).' lazy_footer='Build completed successfully (7 jobs).'
    test_cmd grep -Fx "$lazy_footer" "$W/$name-on.messages" || failures=$((failures + 1))
    test_cmd grep -Fx "$eager" "$W/$name-off.messages" || failures=$((failures + 1))
    test_cmd cmp "$W/$name-on/$OUT/C.olean" "$W/$name-off/$OUT/C.olean" || failures=$((failures + 1))
    test_cmd diff -u <(grep -Fvx "$lazy_footer" "$W/$name-on.messages") \
      <(grep -Fvx "$eager" "$W/$name-off.messages") || failures=$((failures + 1))
  else
    test_cmd diff -u "$W/$name-on.messages" "$W/$name-off.messages" || failures=$((failures + 1))
  fi
  test_exp "$(sed -n 1p "$W/$name-on.messages")" = "exit $want_status" || failures=$((failures + 1))
  test_cmd after_marker "$W/$name-on.messages" "$text" || failures=$((failures + 1))
  test_exp "$failures" = 0
}

# row NAME COMMAND...: COMMAND in a background subshell, which keeps `set -e`, so that every row runs and reports
failed=()
row() {
  echo "### row $1"
  rm -f "$SKEW_ON"
  ("${@:2}") &
  if wait "$!"; then echo "row $1: pass"; else echo "row $1: FAIL"; failed+=("$1"); fi
}

row olean-record present_olean olean-record record
row olean-other present_olean olean-other other
row olean-other-cache present_olean_cache olean-other-cache
row down-local present_down down-local local 1
row down-fail present_down down-fail fail 0
row unhashable-record present_damaged unhashable-record 1 'permission denied (error code: 13)'
row dir-record present_damaged dir-record 1 'inappropriate type (error code: 21, illegal operation on a directory)'
row fifo-record present_damaged fifo-record 0 'Build completed successfully'
row readonly-hash present_damaged readonly-hash 0 'Build completed successfully'
row unreadable-stale-hash present_damaged unreadable-stale-hash 0 'Built T.C' +T.C:olean
row stale-ltar-hash present_damaged stale-ltar-hash 0 'T/B.ltar: does not match the hash recorded when it was packed'
row unreadable-ltar present_damaged unreadable-ltar 1 'permission denied (error code: 13)'
row outage outage
row held-ilean held_steps held-ilean 'build +T.B:ilean'
row held-ltar held_ltar
row held-pack held_steps held-pack 'build T.B' 'pack T.tar.gz'
row c-record present_c c-record record
row c-other present_c c-other other
row c-other-explicit-c present_c_reader
test_exp "${failed[*]:-none}" = none
