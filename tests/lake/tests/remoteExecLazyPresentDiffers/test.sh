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

# skew_toolchain: the tested Lake beside a `lean` that, while the file $SKEW_ON exists, compiles T/B.lean with one more
# definition, gives the source back its bytes and modification time, and appends its path to $SKEW_LOG. The fake service
# compiles with the sysroot's own `lean`.
skew_toolchain() {
  with_toolchain skew
  rm "$W/skew/bin/lean"
  cat > "$W/skew/bin/lean" <<'SH'
#!/usr/bin/env bash
skew=
if [ -e "$SKEW_ON" ]; then
  for a in "$@"; do case $a in */T/B.lean | T/B.lean) skew=$a ;; esac; done
fi
if [ -z "$skew" ]; then exec "$REAL_LEAN" "$@"; fi
cp -p -- "$skew" "$skew.orig"
printf '\ndef localSkew : Nat := 7\n' >> "$skew"
st=0
"$REAL_LEAN" "$@" || st=$?
mv -f -- "$skew.orig" "$skew"
echo "$skew" >> "$SKEW_LOG"
exit "$st"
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

# on_off NAME FACTS STEP...: from copies of the tree $W/NAME, of its Lake cache and of the fake's store, `lake STEP` (each
# STEP split into words) in the tree for each STEP in turn, with the service up and the setting on; then the same from
# other copies with the setting off. Each step's exit code and what `FACTS LABEL TREE` prints after it go to
# $W/NAME-on.facts or $W/NAME-off.facts. The two files are equal, and every step succeeds.
on_off() {
  local name=$1 facts=$2 setting lazy i step status
  shift 2
  mkdir -p "$LAKE_CACHE_DIR"
  for setting in on off; do
    if [ "$setting" = on ]; then lazy=1; else lazy=0; fi
    cp -a "$W/$name" "$W/$name-$setting"
    cp -a "$LAKE_CACHE_DIR" "$W/$name-$setting-cache"
    cp -a "$FAKE_CAS" "$W/$name-$setting-cas"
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
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false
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

# outage: the held chain; with the service down and LAKE_REMOTE_EXEC_FALLBACK=local, `lake build T.C` compiles T.B on this
# machine with other bytes than its record, which the build refuses. T.B then keeps no output file with other bytes than
# a service record that its trace names, and from that state the setting changes nothing.
outage() {
  local tree=$W/outage
  held_seed outage "$OUT/B.olean"
  rm -f "$SKEW_LOG"
  touch "$SKEW_ON" "$W/outage.down"
  FAKE_DOWN_FILE="$W/outage.down" LAKE_REMOTE_EXEC_FALLBACK=local remote_build outage-build "$tree" T.C || true
  rm "$SKEW_ON" "$W/outage.down"
  match_text T/B.lean "$SKEW_LOG"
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
#   unreadable-stale-hash: T.B's `.ilean` with mode 000 and a `.hash`, which Lake trusts, with another hash than the
#     trace's; T.B's outputs are then not its record's, so the TARGET T.C, which imports T.B, promotes it first
#   stale-ltar-hash: T.B's `.ltar.hash` with another hash
#   unreadable-ltar: T.B's `.ltar` with mode 000
present_damaged() {
  local name=$1 expected=$2 text=$3 target=${4:-T.B} tree=$W/$1 ir=.lake/build/ir/T setting lazy copy status failures=0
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
      fifo-record)
        rm "$copy/$OUT/B.ilean"
        mkfifo "$copy/$OUT/B.ilean"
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
    messages "$name-$setting" "$copy" "$status" > "$copy.messages"
  done
  test_cmd diff -u "$W/$name-on.messages" "$W/$name-off.messages" || failures=$((failures + 1))
  test_exp "$(sed -n 1p "$W/$name-on.messages")" = "exit $expected" || failures=$((failures + 1))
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
row unreadable-stale-hash present_damaged unreadable-stale-hash 1 'promoting T.B: materializing failed' T.C
row stale-ltar-hash present_damaged stale-ltar-hash 0 'T/B.ltar: does not match the hash recorded when it was packed'
row unreadable-ltar present_damaged unreadable-ltar 1 'permission denied (error code: 13)'
row outage outage
row held-ilean held_steps held-ilean 'build +T.B:ilean'
row held-ltar held_steps held-ltar 'build +T.B:ltar'
row held-pack held_steps held-pack 'build T.B' 'pack T.tar.gz'
row c-record present_c c-record record
row c-other present_c c-other other
test_exp "${failed[*]:-none}" = none
