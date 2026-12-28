#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# Z-1 to Z-4 and Z-6: cover a plain module, a module-system import, postponed code generation,
# and bitcode when the toolchain generates it. Build only the elaboration of P.
make_outputs() {
  make_records "$1"
  printf '\n[[lean_lib]]\nname = "UseM"\n' >> "$1/lakefile.toml"
  cat > "$1/UseM.lean" <<'LEAN'
module
import all M
/-! Use all of a module-system import's elaboration and IR artifacts. -/
public def useM : Nat := m
LEAN
}
mods=(T.A T.B M P UseM)
targets=("${record_targets[@]}" UseM:elabArts)
make_outputs "$W/seed"
LAKE_REMOTE_EXEC_LAZY=0 remote_build seed "$W/seed" "${targets[@]}"
export LAKE_REMOTE_EXEC_LAZY=1
for name in cached cached-again execute; do
  make_outputs "$W/$name"
  export LAKE_CACHE_DIR="$W/$name-cache"
  module_state=cached hash_state=executed skip=0
  case $name in
    cached-again) hash_state=cached ;;
    execute) module_state=executed; skip=1 ;;
  esac
  LAKE_REMOTE_EXEC_SKIP_CACHE=$skip remote_build "$name" "$W/$name" "${targets[@]}"
  test_cmd_eq "$(printf "$module_state %s\n" "${mods[@]}" | sort)" remote_results "$name"
  lazy_check records "$W/seed" "$W/$name" "${mods[@]}"
  lazy_check no-write "$W/$name" "${mods[@]}"
  test_cmd_eq '' requests "$name" materialize
  lazy_check hash-runs "$W/$name.requests" "$W/$name" "$hash_state" "${mods[@]}"
  lazy_check by-digest "$W/$name.requests" "$W/$name" T.B T.A olean
  lazy_check by-digest "$W/$name.requests" "$W/$name" UseM M olean olean.server olean.private ir.sig ir
  lazy_check action-cache "$W/$name" "$W/$name.requests" "$FAKE_CAS" "${mods[@]}"
done

# Z-5: only the dependent run fails. The fake remains able to materialize its import blobs.
seed_chain
fresh_chain fallback T.B
LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNAVAILABLE_TARGET=T.C remote_build local "$W/fallback" T.C
match_text 'local T.C' <(remote_results local)
test_cmd_eq T.C module_runs local
test_cmd_eq $'lib/lean/T/A.olean\nlib/lean/T/B.olean' materialized local
files_match "$W/seed" "$W/fallback" "${imports[@]}"
test_exp -f "$W/fallback/$OUT/C.olean"
