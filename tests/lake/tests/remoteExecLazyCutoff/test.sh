#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
export LAKE_USAGE_CUTOFF=1 LAKE_USAGE_CUTOFF_TRACE=1 LAKE_REMOTE_EXEC_LAZY=1

# K-2: a remote result must finish its usage pack immediately without touching the other outputs.
cutoff_outputs() {
  local tree=$1
  shift
  collect_record_parts "$tree" "$W/cutoff-parts" "$@"
  lazy_check cutoff "$tree" "$W/cutoff-parts" "$@"
}

seed_chain
fresh_chain removed
cutoff_outputs "$W/removed" "${chain[@]}"
unused_edit "$W/removed"
remote_build rebuilt-a "$W/removed" T.A
match_text 'executed T.A' <(remote_results rebuilt-a)
cutoff_outputs "$W/removed" T.A
rm "$W/removed/$OUT/A.olean"
remote_build keep-after-fetch "$W/removed" -v T.C
match_text lib/lean/T/A.olean <(materialized keep-after-fetch)
no_match_pat '^T\.(A|B)!?$' <(module_runs keep-after-fetch)

# K-1b: the job that rewrites A must publish the usepack before B checks it.
fresh_chain same-build
unused_edit "$W/same-build"
printf '\ndef otherUnused : Nat := 0\n' >> "$W/same-build/T/A.lean"
remote_build keep-same-build "$W/same-build" -v T.C
match_text 'executed T.A' <(remote_results keep-same-build)
no_match_pat '^T\.B!?$' <(module_runs keep-same-build)
for label in keep-after-fetch keep-same-build; do
  match_text 'kept T.B' <(remote_results "$label" kept)
  match_text 'usage cutoff: decision T.B' "$W/$label.out"
done
cutoff_outputs "$W/removed" "${chain[@]}"
cutoff_outputs "$W/same-build" "${chain[@]}"

# K-3: reuse the cache-hit and subsequent keep assertions from remoteExecUsageKeep.
(
  export FAKE_CAS="$W/cached-keep-cas"
  make_chain "$W/k3-seed"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build cached-prime "$W/k3-seed" T.B
  fresh_chain cached-keep T.B
  test_cmd_eq $'cached T.A\ncached T.B' remote_results cached-keep
  cp "$W/cached-keep/$OUT/B.trace" "$W/old-B.trace"
  unused_edit "$W/cached-keep"
  remote_build cached-edit "$W/cached-keep" T.B
  test_cmd_eq T.A module_runs cached-edit
  test_cmd_eq $'executed T.A\nkept T.B' remote_results cached-edit
  lazy_check same-record "$W/old-B.trace" "$W/cached-keep/$OUT/B.trace" "$W/cached-edit.jsonl" T.B
  cutoff_outputs "$W/cached-keep" T.A T.B
)

# K-4: B is a non-module-system importer of M. An M edit makes B check the module-system parts.
for mode in 0 1; do (
  tree="$W/modsys-$mode"
  export FAKE_CAS="$W/modsys-$mode-cas" LAKE_CACHE_DIR="$W/modsys-$mode-cache"
  make_records "$tree"
  printf 'import M\n/-! A plain importer of a module-system module. -/\ndef b : Nat := m\n' > "$tree/T/B.lean"
  LAKE_REMOTE_EXEC_LAZY=$mode remote_build "modsys-$mode" "$tree" T.B
  if [ "$mode" = 1 ]; then
    test_cmd cp "$tree/.lake/build/lib/lean/M.ir.sig" "$W/initial-M.ir.sig"
    remote_digest "$tree" M ir.sig > "$W/initial-M.ir.sig.digest"
  fi
  printf '\npublic def extra : Nat := 0\n' >> "$tree/M.lean"
  LAKE_REMOTE_EXEC_LAZY=$mode remote_build "modsys-edit-$mode" "$tree" -v T.B
  match_text 'usage cutoff: decision T.B' "$W/modsys-edit-$mode.out"
); done
test_cmd_eq "$(remote_results modsys-edit-0)" remote_results modsys-edit-1
for ext in olean.server olean.private ir; do
  test_cmd grep -Fx "lib/lean/M.$ext" <(materialized modsys-edit-1)
done
# The IR signature is unchanged. Reuse the verified local bytes and pass its digest to B.
test_cmd_eq "$(cat "$W/initial-M.ir.sig.digest")" remote_digest "$W/modsys-1" M ir.sig
test_cmd cmp "$W/initial-M.ir.sig" "$W/modsys-1/.lake/build/lib/lean/M.ir.sig"
no_match_pat '^lib/lean/M\.ir\.sig$' <(materialized modsys-edit-1)
lazy_check by-digest "$W/modsys-edit-1.requests" "$W/modsys-1" T.B M ir.sig
files_match "$W/modsys-0" "$W/modsys-1" "${module_imports[@]}"

# K-5: share a cache containing the edited A. Remove only B's exact mapping to prove that
# the third tree takes the usage-index branch, not the ordinary cache-hit branch.
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
fresh_chain index-built T.B
unused_edit "$W/index-built"
remote_build index-keep "$W/index-built" -v T.B
match_text 'kept T.B' <(remote_results index-keep)
cp -r "$W/index-built-cache" "$W/index-cache"
export LAKE_CACHE_DIR="$W/index-cache"
rm "$LAKE_CACHE_DIR/outputs/cutoff/$(dep_hash "$W/index-built/$OUT/B.trace").json"
make_chain "$W/index-fresh"
unused_edit "$W/index-fresh"
remote_build index-hit "$W/index-fresh" -v T.B
match_text 'usage index: restored' "$W/index-hit.out"
match_text 'kept T.B' <(remote_results index-hit)
test_cmd_eq '' requests index-hit run
cutoff_outputs "$W/index-fresh" T.A T.B
no_match_text quarantine "$W/index-hit.out"
