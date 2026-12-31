#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

# Paired ordinary and native keeps, including generation-qualified publication and invalidation.
lake_test_native \
  TestServiceKeepReplaysLogAndPreservesCompileForImporter \
  TestUsagePacksAgreeAcrossOrdinaryServiceAndActionCache \
  TestOrdinaryWriterPushesAliasForKeptServiceCompile \
  TestServiceUsageIndexRequiresUsableRecordAndKeepEnabled \
  TestUsageKeepSwitchGatesOrdinaryCheckerAndReplay \
  TestServiceUsageKeepDoesNotUseOutputMtimesAsInputs \
  TestServiceUsageKeepSeesSharedInputChangeWithExactOldMtime \
  TestServiceUsageKeepUsesItsCapturedSharedDependency \
  TestServiceUsageKeepSurvivesVerifiedRetryAndUnverifiedWorker \
  TestServiceUsageKeepNoBuildDoesNotPublish \
  TestLakeNoBuildDoesNotWaitForAWorker \
  TestServiceUsageIndexRestoresAfterRecheckAndOrdinaryAcceptance \
  TestServiceUsageKeepRequiresOriginalCompileAfterArchiveRestore \
  TestServiceUsageKeepWithRestoreDisabledMatchesOrdinary \
  TestServiceUsageReplayWithoutPackDoesNotKeepStaleModule

# `module` files in service mode: the keep before sending and the store entry after a service compile take the same
# module-file decisions as a local build, each tree with a store of its own. `MA` and `MB` are `module` files (`MB`
# publicly imports `MA` and reads `ma`), `MK` is a `module` file that `MB` reaches only through a `meta` import of `MJ`
# over `MJ`'s private import (so `MB` loads `MK` for its IR only), and `MC`, a plain file, imports `MB`. An edit to `MA`
# that `MB` does not read keeps `MB` and `MC`, in service mode and in local mode alike; an edit to `MK`'s value, which
# `MB` runs at elaboration, compiles `MB`. The unread edit is a theorem.
make_module_chain() {
  make_pkg "$1"
  printf 'module\npublic def ma : Nat := %s\n%s' "${2:-1}" "${3:-}" > "$1/T/MA.lean"
  printf 'module\npublic def mk : Nat := %s\n' "${4:-1}" > "$1/T/MK.lean"
  printf 'module\nimport T.MK\npublic def mj : Nat := mk\n' > "$1/T/MJ.lean"
  printf 'module\npublic import T.MA\npublic import T.MJ\npublic meta import T.MJ\n#eval s!"MB-eval-marker mj={mj}"\npublic def mb : Nat := ma + 1\n' \
    > "$1/T/MB.lean"
  printf 'import T.MB\n/-! A plain importer of a `module` file. -/\ndef mc : Nat := mb + 1\n' > "$1/T/MC.lean"
}
(
  export LAKE_CACHE_DIR="$W/module-cache" FAKE_CAS="$W/module-cas"
  make_module_chain "$W/module-service"
  make_module_chain "$W/module-local"
  remote_build module-seed "$W/module-service" T.MC
  LAKE_CACHE_DIR="$W/module-local-cache" build_at module-local-seed "$W/module-local" -v T.MC
  for m in MA MB MC; do
    match_pat "^executed T\\.$m$" <(remote_results module-seed)
    match_text "Built T.$m" "$W/module-local-seed.out"
    test_cmd entry_binds "$(usage_store)" "$W/module-service" "T.$m"
    test_cmd entry_binds "$W/module-local-cache/usage/v1" "$W/module-local" "T.$m"
  done
  # an edit to `MA` that `MB` does not read: `MA` runs, `MB` and `MC` are kept. RED in both modes until an S1 src
  # defect is fixed: no build answers `MB`'s read of `MK`'s IR (`uncacheable:io: no digests:T.MK:ir`), though C2's
  # `.qcontrib` holds a complete row set per view, the `ir` view included, so `MB` always compiles (a liveness gap)
  for tree in "$W/module-service" "$W/module-local"; do make_module_chain "$tree" 1 $'public theorem unused : True := trivial\n'; done
  remote_build module-unused "$W/module-service" -v T.MC
  test_cmd_eq T.MA run_targets module-unused
  match_text 'kept T.MB' <(remote_results module-unused)
  no_match_text 'Built T.MC' "$W/module-unused.out"
  LAKE_CACHE_DIR="$W/module-local-cache" build_at module-local-unused "$W/module-local" -v T.MC
  no_match_text 'Built T.MB' "$W/module-local-unused.out"
  no_match_text 'Built T.MC' "$W/module-local-unused.out"
  test_cmd usage_kept "$(decisions module-local-unused)" T.MB
  # an edit to `MK`'s value, which `MB` loads for its IR only and runs: `MB` compiles in both modes
  for tree in "$W/module-service" "$W/module-local"; do
    make_module_chain "$tree" 1 $'public theorem unused : True := trivial\n' 2
  done
  remote_build module-ir "$W/module-service" -v T.MC
  match_text 'executed T.MB' <(remote_results module-ir)
  match_text 'MB-eval-marker mj=2' "$W/module-ir.out"
  LAKE_CACHE_DIR="$W/module-local-cache" build_at module-local-ir "$W/module-local" -v T.MC
  match_text 'Built T.MB' "$W/module-local-ir.out"
  match_text 'MB-eval-marker mj=2' "$W/module-local-ir.out"
)

# A takeover of what the stock release's Lake left on the service, the route-lake check of tests/lake/reclient/run.sh.
# It needs that release, with the compiler of this toolchain, and its digests, which only an update of Lake alone has.
# The test itself fails for a reference that is not one.
if [ -z "${C_SOURCE_REFERENCE_SYSROOT:-}${C_SOURCE_REFERENCE_LAKE:-}${C_SOURCE_REFERENCE_LEAN_GITHASH:-}${C_SOURCE_REFERENCE_LEAN_SHA256:-}${C_SOURCE_REFERENCE_LIBLAKE_SHA256:-}" ]; then
  echo 'route-lake check TestRouteLakeStockReferenceReplay: not applicable: a compiler release has no stock release with this compiler'
else
  lake_test_native TestRouteLakeStockReferenceReplay
fi
