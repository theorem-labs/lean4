#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

# LINUX-2693: the question records of a module that Lake takes from the build service (`.qtrace`, `.qcontrib`, C2)
# come with its outputs, and its compile's entry goes to the local usage store (C4), so that a decision reads only that
# store: no decision fetches anything from the service, and a keep needs no service.
#
# The package: T.A (no import), T.B (imports T.A, uses `a`), M (a module-system file), T.C (imports M). A seed tree
# builds every action, so that the service's action cache holds them; the tree `cached` is then built from nothing.
# Cases (CASES, default all):
#   a  the all-cached build of `cached` wrote each module's records with its outputs, each fetched by no other request,
#      and gave each module a store entry that binds them.
#   b  an edit of T.A that T.B does not use: T.A compiles and T.B is kept, with no record fetched and no request of
#      T.B; T.C's records are not fetched either.
#   c  the same edit after the blob of T.B's key record, which its decision reads, left the local store (`lost-keys`): T.B
#      compiles with `store-unreadable` and the build succeeds. After the blob of its question trace left it
#      (`lost-trace`), which no decision reads, T.B is kept. The same edit while the service is down: the service build is
#      refused and leaves T.B's outputs, and an ordinary build, then or with no service at all, compiles T.B, since the
#      service's runtime is another one.
#   d  a fresh tree that `cached`'s Lake cache restores (through the cache) decides as in b.
#   f  a fresh tree with the edit of b, built from a copy of `cached`'s Lake cache with no restore of T.B: T.B is kept
#      from the usage store.
#   h  remoteExecUsageKeep's outage case with the artifact cache on (this test's setting): the same edit during an
#      outage, where an ordinary build compiles T.B; once the service is back, a service build takes nothing of that build
#      and keeps T.B from the service's own entry, and so does the build after another unused edit.
# Each keep's outputs, and each of those compiles', equal a clean build's.
: "${CASES=a b c d f h}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }

make_lazy() {
  make_pkg "$1"
  printf '\n[[lean_lib]]\nname = "M"\n' >> "$1/lakefile.toml"
  write_a "$1"
  printf 'import T.A\n/-! A plain user of `a`. -/\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
  printf 'module\n/-! A module-system source. -/\npublic def m : Nat := 2\n' > "$1/M.lean"
  printf 'import M\n/-! A plain importer of the module-system file `M`. -/\ndef c : Nat := m + 1\n' > "$1/T/C.lean"
}
targets=(T.B T.C)
mods=(M T.A T.B T.C)

# Count native downloads by digest. The native tool receives temporary paths.
fetches() {
  "$PYTHON" "$RECORD_CHECK" fetches "$W/$1.requests" "$2" "${mods[@]}"
}

# no_fetches LABEL TREE STORE MOD...: the build LABEL materialized no record of any MOD: no file at a `.qtrace` or
# `.qcontrib` path of MOD, and none with the bytes of a record of MOD: the one in the tree, or, where the tree has none
# (a restore from Lake's cache puts back no `.qtrace`), those of MOD's entries in the usage store STORE
no_fetches() {
  local label=$1 tree=$2 store=$3
  shift 3
  "$PYTHON" - "$RECORD_CHECK" "$W/$label.requests" "$tree" "$store" "$@" <<'PY'
import hashlib, json, os, pathlib, sys
sys.path.insert(0, os.path.dirname(sys.argv.pop(1)))
import usage_records as record_check
log, tree, store, mods = sys.argv[1], sys.argv[2], sys.argv[3], sys.argv[4:]
files = record_check.materialized_files(pathlib.Path(log))
entries = []
for listing in os.listdir(os.path.join(store, 'idx')):
    if '.tmp.' not in listing:
        names = json.load(open(os.path.join(store, 'idx', listing)))
        entries += [json.load(open(os.path.join(store, 'cas', n))) for n in names]
for mod in mods:
    stem = os.path.join(tree, '.lake/build/lib/lean', mod.replace('.', '/'))
    for ext, key in (('qtrace', 'trace'), ('qcontrib', 'contrib')):
        if os.path.exists(f'{stem}.{ext}'):
            shas = {hashlib.sha256(open(f'{stem}.{ext}', 'rb').read()).hexdigest()}
        else:
            shas = {e[key] for e in entries if e['module'] == mod}
            assert shas, f'UNKNOWN: {mod} has no {ext} in the tree and no entry in {store}'
        own = os.path.realpath(f'{stem}.{ext}')
        hits = [f for f in files if f['digest'].split('/')[0] in shas or os.path.realpath(f.get('path', '')) == own]
        assert not hits, ('downloaded record', mod, ext, hits)
print('no record of', ' '.join(mods), 'was materialized')
PY
}

# compiled LABEL TARGET...: the build LABEL took each TARGET from a service compile, run now (`executed`) or found in the
# action cache (`cached`: an earlier case ran the same action)
compiled() {
  local label=$1 t
  shift
  remote_results "$label" > "$W/$label.results"
  for t in "$@"; do match_pat "^(executed|cached) ${t//./\\.}\$" "$W/$label.results"; done
}

export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
make_lazy "$W/seed"
LAKE_CACHE_DIR="$W/seed-cache" remote_build seed "$W/seed" "${targets[@]}"
test_cmd_eq $'executed M\nexecuted T.A\nexecuted T.B\nexecuted T.C' remote_results seed
make_lazy "$W/cached"
LAKE_CACHE_DIR="$W/cached-cache" remote_build cached "$W/cached" "${targets[@]}"
test_cmd_eq $'cached M\ncached T.A\ncached T.B\ncached T.C' remote_results cached
cp -r "$W/cached-cache" "$W/restored-cache"
cp -r "$W/cached-cache" "$W/index-cache"
cp "$W/cached/$OUT/B.olean" "$W/cached-B.olean"
if no_fetches cached "$W/cached" "$W/cached-cache/usage/v1" T.B > "$W/no-fetch-control" 2>&1; then
  echo 'FAILURE: the download check missed the seeded record fetch' >&2
  exit 1
fi
match_text 'downloaded record' "$W/no-fetch-control"

if want a; then
  test_cmd_eq "M qtrace downloads=1
M qcontrib downloads=1
T.A qtrace downloads=1
T.A qcontrib downloads=1
T.B qtrace downloads=1
T.B qcontrib downloads=1
T.C qtrace downloads=1
T.C qcontrib downloads=1" fetches cached "$W/cached"
  for mod in "${mods[@]}"; do
    test_cmd entry_binds "$W/cached-cache/usage/v1" "$W/cached" "$mod"
  done
fi

if want b; then
  unused_edit "$W/cached"
  LAKE_CACHE_DIR="$W/cached-cache" remote_build cached-edit "$W/cached" -v "${targets[@]}"
  test_cmd_eq 'executed T.A' remote_results cached-edit executed
  test_cmd_eq 'kept T.B' remote_results cached-edit kept
  test_cmd_eq T.A run_targets cached-edit
  test_cmd no_fetches cached-edit "$W/cached" "$W/cached-cache/usage/v1" T.B T.C M
  assert_kept cached-edit "$W/cached" T.B "$W/cached-B.olean"
  clean_compare cached-edit "$W/cached" T.B
fi

if want c; then
  # A blob of T.B's one entry left the local usage store
  for blob in keys trace; do (
    lost="lost-$blob"
    export FAKE_CAS="$W/$lost-cas" LAKE_CACHE_DIR="$W/$lost-cache"
    cp -r "$W/cas" "$FAKE_CAS"
    make_lazy "$W/$lost"
    remote_build "$lost-cached" "$W/$lost" "${targets[@]}"
    cp "$W/$lost/$OUT/B.olean" "$W/$lost-B.olean"
    entry=$(usage_entries "$(usage_store)" T.B)
    test_exp "$(wc -w <<< "$entry")" = 1
    name=$("$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))[sys.argv[2]])' \
      "$(usage_store)/cas/$entry" "$blob")
    test_cmd rm -- "$(usage_store)/cas/$name"
    unused_edit "$W/$lost"
    remote_build "$lost" "$W/$lost" -v "${targets[@]}"
    if [ "$blob" = keys ]; then
      compiled "$lost" T.A T.B
      assert_no_keep "$lost"
      test_cmd usage_compiled "$(decisions "$lost")" T.B store-unreadable
    else
      compiled "$lost" T.A
      assert_kept "$lost" "$W/$lost" T.B "$W/$lost-B.olean"
      clean_compare "$lost" "$W/$lost" T.B
      test_cmd compare_sees "$lost" "$W/$lost" T.B
    fi
  ); done
  # Service mode fails closed; a plain build compiles, under its own runtime.
  (
    export FAKE_CAS="$W/down-cas" LAKE_CACHE_DIR="$W/down-cache" FAKE_DOWN_FILE="$W/down"
    cp -r "$W/cas" "$FAKE_CAS"
    make_lazy "$W/down-tree"
    remote_build down-cached "$W/down-tree" "${targets[@]}"
    cp "$W/down-tree/$OUT/B.olean" "$W/down-B.olean"
    unused_edit "$W/down-tree"
    touch "$W/down"
    remote_status 75 down-refused "$W/down-tree" -v "${targets[@]}"
    hello_only down-refused
    test_cmd cmp "$W/down-B.olean" "$W/down-tree/$OUT/B.olean"
    build_at down "$W/down-tree" -v "${targets[@]}"
    assert_other_runtime down "$W/down-tree" T.B
    clean_compare down "$W/down-tree" T.B
  )
  # No service at all: a local build of a tree the service built
  (
    export FAKE_CAS="$W/none-cas" LAKE_CACHE_DIR="$W/none-cache"
    cp -r "$W/cas" "$FAKE_CAS"
    make_lazy "$W/none"
    remote_build none-cached "$W/none" "${targets[@]}"
    unused_edit "$W/none"
    build_at none "$W/none" -v "${targets[@]}"
    assert_other_runtime none "$W/none" T.B
    clean_compare none "$W/none" T.B
  )
fi

if want d; then
  # Restored from the Lake cache of `cached`, as the all-cached build left it
  make_lazy "$W/restored"
  LAKE_CACHE_DIR="$W/restored-cache" remote_build restored "$W/restored" "${targets[@]}"
  test_cmd_eq $'local-cache M\nlocal-cache T.A\nlocal-cache T.B\nlocal-cache T.C' remote_results restored
  unused_edit "$W/restored"
  LAKE_CACHE_DIR="$W/restored-cache" remote_build restored-edit "$W/restored" -v "${targets[@]}"
  compiled restored-edit T.A
  test_cmd_eq 'kept T.B' remote_results restored-edit kept
  test_cmd no_fetches restored-edit "$W/restored" "$W/restored-cache/usage/v1" T.B T.C M
  assert_kept restored-edit "$W/restored" T.B "$W/cached-B.olean"
  clean_compare restored-edit "$W/restored" T.B
fi

if want f; then
  cp -r "$W/index-cache" "$W/index-f-cache"
  make_lazy "$W/index-f"
  unused_edit "$W/index-f"
  LAKE_CACHE_DIR="$W/index-f-cache" remote_build index-f "$W/index-f" -v "${targets[@]}"
  test_cmd_eq 'kept T.B' remote_results index-f kept
  assert_kept index-f "$W/index-f" T.B "$W/cached-B.olean"
  clean_compare index-f "$W/index-f" T.B
fi

if want h; then
  (
    export FAKE_CAS="$W/recover-cas" LAKE_CACHE_DIR="$W/recover-cache"
    cp -r "$W/cas" "$FAKE_CAS"
    make_lazy "$W/recover"
    remote_build recover-cached "$W/recover" "${targets[@]}"
    cp "$W/recover/$OUT/B.olean" "$W/recover-B.olean"
    unused_edit "$W/recover"
    FAKE_UNREACHABLE=1 remote_status 75 recover-refused "$W/recover" -v "${targets[@]}"
    hello_only recover-refused
    build_at recover-outage "$W/recover" -v "${targets[@]}"
    assert_other_runtime recover-outage "$W/recover" T.B
    # The service build replays no result of the ordinary build: T.A comes from the service, and T.B is kept from the
    # entry of the first build, with that build's bytes.
    remote_build recover-back "$W/recover" "${targets[@]}"
    compiled recover-back T.A
    test_cmd_eq 'kept T.B' remote_results recover-back kept
    test_cmd_eq '' remote_results recover-back local
    assert_kept recover-back "$W/recover" T.B "$W/recover-B.olean"
    printf '\ndef unusedAgain : Nat := 0\n' >> "$W/recover/T/A.lean"
    remote_build recover-keep "$W/recover" -v "${targets[@]}"
    test_cmd_eq 'kept T.B' remote_results recover-keep kept
    test_cmd_eq '' remote_results recover-keep local
    clean_compare recover "$W/recover" T.B
  )
fi
rm -f produced.out
