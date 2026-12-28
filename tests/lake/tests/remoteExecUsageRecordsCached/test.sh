#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# The two trees share only the fake's action cache, not Lake's cache or build outputs.
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
make_records "$W/seed"
LAKE_CACHE_DIR="$W/seed-cache" remote_build seed "$W/seed" "${record_targets[@]}"
make_records "$W/cached"
LAKE_CACHE_DIR="$W/cached-cache" remote_build cached "$W/cached" "${record_targets[@]}"
check_record_requests cached "$W/cached" "${record_modules[@]}"
test_cmd_eq $'executed M\nexecuted P\nexecuted T.A\nexecuted T.B' remote_results seed
test_cmd_eq $'cached M\ncached P\ncached T.A\ncached T.B' remote_results cached
match_text '4 cached (0 from manifest), 0 executed, 0 local;' "$W/cached.out"
# Independent jobs can reach the fake in either order. The probe of the service's runtime has a random input.
sorted_actions() { grep -v '"runtime-probe.nonce"' "$1" | LC_ALL=C sort; }
sorted_actions "$W/seed.requests.actions" > "$W/seed.actions.sorted"
sorted_actions "$W/cached.requests.actions" > "$W/cached.actions.sorted"
test_exp -s "$W/seed.actions.sorted"
test_cmd cmp "$W/seed.actions.sorted" "$W/cached.actions.sorted"

collect_record_parts "$W/seed" "$W/seed.parts" "${record_modules[@]}"
check_record_tree cached "$W/cached" "$W/cached-cache" store cached "${record_modules[@]}"
compare_record_trees cached "$W/cached" seed "$W/seed" "${record_modules[@]}"
