#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
source ../remoteCache/lib.sh
source "$HERE/../remoteExec/restore.sh"

# The checked shared-cache mapping supplies the build even if a competing
# local mapping arrives after the local miss. B typechecks only with the
# shared artifact. The shared cache's mapping names an archive, so the unpack
# maps the outputs that it put in place: the contested cache slot names the
# shared bytes afterwards, not the competitor's.
make_race() {
  make_pkg "$1"
  write_a "$1" "$2"
  printf 'import T.A\n/-! It holds only for the value of `a` that the shared cache holds. -/\nexample : a = 1 := rfl\n' \
    > "$1/T/B.lean"
}

# A `curl` for the restore: in the run that downloads the shared cache's mapping of input RACE_HASH, it first moves
# RACE_STASH to the absent RACE_DEST and logs `installed`. The move ends
# before the download starts, so the order does not depend on timing.
REAL_CURL=$(type -P curl)
cat > "$W/race-curl.sh" <<'EOF'
#!/usr/bin/env bash
prev=
for arg in "$@"; do
  if [ "$prev" = --config ] && [ -e "$RACE_STASH" ] && grep -qF "/in/$RACE_HASH.json\"" "$arg"; then
    if [ -e "$RACE_DEST" ] || [ -L "$RACE_DEST" ]; then
      echo present >> "$RACE_LOG"
      exit 1
    fi
    mkdir -p -- "$(dirname "$RACE_DEST")" || exit
    mv -- "$RACE_STASH" "$RACE_DEST" || exit
    echo installed >> "$RACE_LOG"
  fi
  prev=$arg
done
exec "$REAL_CURL" "$@"
EOF
chmod +x "$W/race-curl.sh"

for cutoff in ${RESTORE_CUTOFFS:-0 1}; do
  unset LAKE_USAGE_CUTOFF
  RESTORE_TEST_CUTOFF=$cutoff
  s=c$cutoff
  echo "# usage cutoff $cutoff"
  check_restore_cutoff

  push="$W/push-$s" first_tree="$W/first-$s" tree="$W/race-$s"
  first_cache="$first_tree.cache" race_cache="$tree.cache"
  make_race "$push" 1
  push_build "push-$s" "$push" T.A
  shared=$(mapping_of "$push" T.A)
  test_exp -s "$shared"
  hash=$(dep_hash "$push/$OUT/A.trace")

  # Compile the competing artifact on the service too, since a service build takes no local mapping of an ordinary
  # one, under its own key. Only the fixture's
  # insertion at the GET places its unmodified mapping at the contested key.
  make_race "$first_tree" 2
  LAKE_CACHE_DIR="$first_cache" FAKE_CAS="$first_tree.cas" remote_build "first-$s" "$first_tree" T.A
  first_hash=$(dep_hash "$first_tree/$OUT/A.trace")
  test_exp -n "$hash" -a -n "$first_hash" -a "$first_hash" != "$hash"
  test_cmd_fails cmp -s "$push/$OUT/A.olean" "$first_tree/$OUT/A.olean"
  printf 'import T.A\nexample : a = 2 := rfl\n' > "$first_tree/Read.lean"
  LAKE_CACHE_DIR="$first_cache" test_cmd "$LAKE" -d "$first_tree" env lean "$first_tree/Read.lean"
  first=$(find "$first_cache/outputs" -name "$first_hash.json")
  test_exp -f "$first"
  mapping_dir=$(dirname "${first#"$first_cache/"}")
  race_dest="$race_cache/$mapping_dir/$hash.json"

  mkdir -p "$race_cache"
  test_cmd cp -a "$first_cache/artifacts" "$race_cache/"
  test_cmd "$PYTHON" - "$shared" "$push/$OUT/A.olean" "$hash" \
    "$first" "$first_tree/$OUT/A.olean" "$race_cache/artifacts" <<'PY'
import hashlib, json, sys
from pathlib import Path

shared, shared_olean, shared_key, local, local_olean, artifacts = sys.argv[1:]
bucket = json.loads(Path(shared).read_bytes())
competitor = json.loads(Path(local).read_bytes())
assert bucket['target'] == 'T.A' and str(bucket['inputHash']) == shared_key, bucket
assert competitor.get('remote') and not competitor.get('usageKeep') and not competitor.get('fromArchive'), competitor
# The shared cache's mapping of a module names its archive; the local one names each output
archive, local_name = bucket['data'], competitor['data']['o'][0]
assert archive.endswith('.ltar'), bucket
# (the store holds an artifact under its SHA-256; what this one unpacks to is checked after the race)
packed = bucket['sha256'][archive]
assert hashlib.sha256((Path(shared).parent.parent / 'a' / f'{packed}.art').read_bytes()).hexdigest() == packed, bucket
left = Path(shared_olean).read_bytes()
right = Path(local_olean).read_bytes()
assert right != left and (Path(artifacts) / local_name).read_bytes() == right, competitor
print(f'contested key {shared_key}, shared olean {hashlib.sha256(left).hexdigest()}, competing olean {hashlib.sha256(right).hexdigest()}')
PY
  test_cmd cp "$first" "$W/race-$s.stash"
  test_exp ! -e "$race_dest" -a ! -L "$race_dest"
  make_race "$tree" 1
  : > "$SERVER_LOG"
  CURL="$W/race-curl.sh" REAL_CURL="$REAL_CURL" RACE_HASH="$hash" RACE_STASH="$W/race-$s.stash" \
    RACE_DEST="$race_dest" RACE_LOG="$W/race-$s.log" restore_build "race-$s" "race-$s" "$tree" T.B
  test_cmd_eq installed cat "$W/race-$s.log"
  restore_check shared-reads "$SERVER_LOG" "$hash" 1
  test_cmd "$PYTHON" - "$first" "$race_dest" "$race_cache/artifacts" "$push/$OUT/A.olean" "$tree/$OUT/A.trace" <<'PY'
import json, sys
from pathlib import Path

first, dest, artifacts, olean, trace = map(Path, sys.argv[1:])
competitor, mapping, trace = (json.loads(p.read_bytes()) for p in (first, dest, trace))
named = mapping['data']['o'][0]
assert named != competitor['data']['o'][0] and named == trace['outputs']['o'][0], (mapping, trace['outputs'])
assert (artifacts / named).read_bytes() == olean.read_bytes(), mapping
assert not mapping.get('remote') and not mapping.get('usageKeep'), mapping
PY

  # A is restored with the shared cache's bytes: the service gets no request for A, and B's request takes the restored
  # files by path.
  line_result "race-$s" T.A bucket
  test_cmd_eq T.B run_targets "race-$s"
  restore_check untouched "$W/race-$s.requests" "$tree" T.A
  restore_check by-path "$W/race-$s.requests" T.B "$tree" "$push" T.A
  restore_check mark "$tree/$OUT/A.trace"
  test_cmd diff <("$PYTHON" "$RESTORE_CHECK" outputs "$push" T.A) \
    <("$PYTHON" "$RESTORE_CHECK" outputs "$tree" T.A)
done
