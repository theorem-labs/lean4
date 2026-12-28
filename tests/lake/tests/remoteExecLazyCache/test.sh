#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

seed_chain
fresh_chain cached
assert_held cached "$W/cached" "${chain[@]}"
lazy_check mappings "$W/seed" "$W/cached" "$W/seed-cache" "$W/cached-cache" "${chain[@]}"

# C-2: a cold build directory can use the mappings even without their artifact bytes.
make_chain "$W/restore"
LAKE_REMOTE_EXEC_LAZY=1 remote_build restore "$W/restore" T.C
test_cmd_eq '' requests restore run materialize
assert_held restore "$W/restore" "${chain[@]}"
LAKE_REMOTE_EXEC_LAZY=1 service_at read "$W/restore" env lean T/C.lean
test_cmd_eq '' requests read run
test_cmd_eq $'lib/lean/T/A.olean\nlib/lean/T/B.olean' materialized read
files_match "$W/seed" "$W/restore" "${imports[@]}"
lazy_check saved-artifacts "$W/cached-cache" "$W/restore" "${imports[@]}"

# C-3: the output map refers to real, identical archives, which cache stage can copy.
for mode in seed cached; do
  setting=1
  [ "$mode" != seed ] || setting=0
  LAKE_REMOTE_EXEC_LAZY=$setting LAKE_CACHE_DIR="$W/$mode-cache" \
    service_at "pack-$mode" "$W/$mode" build T.C -o .lake/outputs.jsonl
  LAKE_REMOTE_EXEC_LAZY=$setting LAKE_CACHE_DIR="$W/$mode-cache" \
    service_at "stage-$mode" "$W/$mode" cache stage .lake/outputs.jsonl .lake/staged
  test_cmd_eq '' requests "stage-$mode" run materialize
done
match_text 'lib/lean/T/C.olean' <(materialized pack-cached)
test_cmd diff -r "$W/seed/.lake/staged" "$W/cached/.lake/staged"
for mod in A B C; do
  test_cmd cmp "$W/seed/.lake/build/ir/T/$mod.ltar" "$W/cached/.lake/build/ir/T/$mod.ltar"
done

# C-4: held outputs are not corrupt cache artifacts. K-5 exercises a real usage-index restore.
for log in cached.out restore.out read.stderr pack-cached.stderr stage-cached.stderr; do
  no_match_text quarantine "$W/$log"
done
test_exp ! -e "$W/cached-cache/quarantine"

# C-5: compare two restores of the same eager cache; a fresh build has different trace provenance.
for mode in 0 1; do
  label="eager-map-$mode"
  make_chain "$W/$label"
  LAKE_REMOTE_EXEC_LAZY=$mode LAKE_CACHE_DIR="$W/seed-cache" remote_build "$label" "$W/$label" T.C
  test_cmd_eq '' requests "$label" run materialize
  lazy_check trace-keys "$W/$label" "${chain[@]}" > "$W/$label.keys"
done
test_cmd diff -u "$W/eager-map-0.keys" "$W/eager-map-1.keys"
lazy_check trace-payload "$W/seed" "$W/eager-map-1" "${chain[@]}"
