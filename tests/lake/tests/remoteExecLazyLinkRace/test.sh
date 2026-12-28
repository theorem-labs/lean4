#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
# A reader (`lake env lean`) of a plain importer fetches its module-system import's held files. Since the import's read
# record is known, the reader also saves what it fetched in Lake's cache (`Cache.materializeHeldOutput`). Another writer
# of the same file, such as another Lake process on the tree, can put its copy at the file's name meanwhile. Lake
# fetches to a private name, checks the bytes there, and puts them in place after that (`Module.publishFetched`): the
# test hook `LAKE_TEST_HOLD_OUTPUT` holds it in between, at the step `fetch`, and the other writer's copy comes then. A
# build of the importer hands the held files to the service by digest: it fetches none.
export LAKE_USAGE_KEEP= LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
RACED=/lib/lean/M.olean.private

make_importer() {
  make_records "$1"
  printf 'import M\n/-! A plain importer of a module-system module. -/\ndef b : Nat := m\n' > "$1/T/B.lean"
  export LAKE_CACHE_DIR="$1-cache"
}

# raced LABEL DIR FLIP: a reader of T/B.lean in DIR, with the race: at the step `fetch`, M's `.olean.private` is not in place, one
# private name holds it, and another writer puts its copy at the file's name (FLIP=1: with its last byte flipped).
# $W/LABEL.raced then has the copy's inode.
raced() {
  local label=$1 dir=$2 flip=$3 hold="$W/$1.hold" status=0 reader
  mkdir -p "$hold"
  : > "$hold/M.olean.private.fetch.hold"
  LAKE_TEST_HOLD_OUTPUT="$hold" service_at "$label" "$dir" env lean T/B.lean &
  reader=$!
  for _ in $(seq 600); do
    if [ -e "$hold/M.olean.private.fetch.started" ] || ! kill -0 "$reader" 2> /dev/null; then break; fi
    sleep 0.2
  done
  "$PYTHON" - "$dir/.lake/build$RACED" "$flip" > "$W/$label.raced" <<'PY' || echo "FAILURE: $label: no copy was put in place"
import glob, os, sys
file, flip = sys.argv[1], sys.argv[2] == '1'
assert not os.path.lexists(file), f'{file} is in place already'
private, = glob.glob(glob.escape(file) + '.*.tmp')
with open(private, 'rb') as f:
    body = bytearray(f.read())
if flip:
    body[-1] ^= 1
with open(f'{file}.other', 'wb') as f:
    f.write(body)
os.rename(f'{file}.other', file)
print(os.stat(file).st_ino)
PY
  : > "$hold/M.olean.private.fetch.go"
  wait "$reader" || status=$?
  return "$status"
}

# The cache has one entry of M's `.olean.private`, the reader's, and it holds the service's bytes.
cache_holds_service_bytes() {
  "$PYTHON" - "$1" "$(remote_digest "$W/twin" M olean.private)" <<'PY'
import hashlib, pathlib, sys
digest = sys.argv[2].split('/')[0]
entries = list(pathlib.Path(sys.argv[1], 'artifacts').glob('*.olean.private'))
for entry in entries:
    assert hashlib.sha256(entry.read_bytes()).hexdigest() == digest, entry
assert len(entries) == 1, (sys.argv[1], entries)
PY
}

make_importer "$W/twin"
remote_build twin "$W/twin" T.B

# The build fetches no held file of M, and sends the same requests as the first one.
make_importer "$W/race"
remote_build race "$W/race" T.B
held_only "$W/race" M
test_cmd_eq "$(lazy_check request-keys "$W/twin.requests" "$W/twin" "$LAKE_REMOTE_EXEC_SYSROOT")" \
  lazy_check request-keys "$W/race.requests" "$W/race" "$LAKE_REMOTE_EXEC_SYSROOT"

# An identical copy that appears meanwhile is no mismatch: the reader takes it.
raced race-read "$W/race" 0
test_exp -s "$W/race-read.raced"
test_cmd_eq "$(cat "$W/race-read.raced")" stat -c %i "$W/race/.lake/build$RACED"
test_cmd_eq "$(remote_digest "$W/race" M olean.private | cut -d/ -f1)" \
  bash -c "sha256sum '$W/race/.lake/build$RACED' | cut -d' ' -f1"
cache_holds_service_bytes "$W/race-cache"

# A copy with other bytes fails the reader, which put nothing over it (another process owns that file now), and the cache
# keeps only the service's bytes.
make_importer "$W/flip"
remote_build flip "$W/flip" T.B
status_is nonzero raced flip-read "$W/flip" 1
test_exp -s "$W/flip-read.raced"
test_cmd_eq "$(cat "$W/flip-read.raced")" stat -c %i "$W/flip/.lake/build$RACED"
match_text "M.olean.private: the build output changed while Lake was fetching it" "$W/flip-read.stderr"
test_exp -f "$W/flip/.lake/build$RACED"
test_exp "$(sha256sum < "$W/flip/.lake/build$RACED" | cut -d' ' -f1)" != \
  "$(remote_digest "$W/flip" M olean.private | cut -d/ -f1)"
cache_holds_service_bytes "$W/flip-cache"
