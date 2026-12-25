#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
# With the cutoff on, a plain importer fetches its module-system import's held files while its request is prepared.
# Another writer of the same file, such as another Lake process on the tree,
# can rename its copy over the path while Lake hard-links the file it found there; LinkRace.c makes that link lose as
# Linux makes it lose, with ENOENT while the path holds the copy.
export LAKE_USAGE_CUTOFF=1 LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
test_cmd cc -shared -fPIC -o "$W/link-race.so" "$HERE/LinkRace.c"
RACED=/lib/lean/M.olean.private

make_importer() {
  make_records "$1"
  printf 'import M\n/-! A plain importer of a module-system module. -/\ndef b : Nat := m\n' > "$1/T/B.lean"
  export LAKE_CACHE_DIR="$1-cache"
}

raced_build() {
  local label=$1
  shift
  LD_PRELOAD="$W/link-race.so" LAKE_TEST_LINK_RACE=$RACED LAKE_TEST_LINK_RACE_LOG="$W/$label.links" \
    remote_build "$label" "$W/$label" "$@"
}

# Each cache entry of M's `.olean.private` holds the service's bytes, and there are at least $2 of them.
cache_holds_service_bytes() {
  "$PYTHON" - "$1" "$(remote_digest "$W/twin" M olean.private)" "$2" <<'PY'
import hashlib, pathlib, sys
digest = sys.argv[2].split('/')[0]
entries = list(pathlib.Path(sys.argv[1], 'artifacts').glob('*.olean.private'))
for entry in entries:
    assert hashlib.sha256(entry.read_bytes()).hexdigest() == digest, entry
assert len(entries) >= int(sys.argv[3]), (sys.argv[1], entries)
print(f'{len(entries)} entries of the service bytes')
PY
}

make_importer "$W/twin"
remote_build twin "$W/twin" T.B

# A lost link to an identical copy is no mismatch: the build takes the copy and sends the same requests.
make_importer "$W/race"
raced_build race T.B
match_text "M.olean.private rc=-1 errno=ENOENT" "$W/race.links"
held_only "$W/race" M olean olean.server olean.private ir.sig ir
cache_holds_service_bytes "$W/race-cache" 1
test_cmd_eq "$(lazy_check request-keys "$W/twin.requests" "$W/twin" "$LAKE_REMOTE_EXEC_SYSROOT")" \
  lazy_check request-keys "$W/race.requests" "$W/race" "$LAKE_REMOTE_EXEC_SYSROOT"

# A copy with other bytes is still an integrity failure, and neither the tree nor the cache keeps those bytes.
make_importer "$W/flip"
status=0
LAKE_TEST_LINK_RACE_FLIP=1 raced_build flip T.B || status=$?
test_exp "$status" != 0
match_text "M.olean.private rc=-1 errno=ENOENT" "$W/flip.links"
match_text "M.olean.private: the build service's bytes do not match the digest or hash recorded for M" "$W/flip.out"
test_exp ! -e "$W/flip/.lake/build$RACED"
cache_holds_service_bytes "$W/flip-cache" 0
