#!/usr/bin/env bash
source ../common.sh

# A compile that folds over all constants (MachCSL.BvEnums' `realize_bv_enums`: `env.constants.map₁.toList`, an
# inductive filter, `getModuleIdxFor?` and `isEnumType` per inductive) asks `allConsts`. The writer answers each
# toolchain module's item from the toolchain's record of the module (`Contrib.allConstsItem?`), the bytes Lake answers
# from, not by digesting each of its constants again (`localHash`, about 80 s over Lean's closure).
#
# Rows: (1) the trace asks `allConsts` (the control); (2) the fold costs a recording compile at most BOUND_S (default
# 30) seconds more than the same compile with recording off (computing the items again costs about 80); (3) Lake's
# self-check agrees with the writer (no `it gets no store entry`). The elab test `usageAllConstsRecords.lean` compares
# each module's item from its record with the one from its data, byte for byte.
./clean.sh
mkdir -p work && cd work
unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
export LAKE_CACHE_DIR=
identity=$(printf '0%.0s' $(seq 64))
cat > Fold.lean <<'EOF'
import Lean
open Lean Meta Elab Command
/-- `realize_bv_enums P₁ P₂ …` in MachCSL.BvEnums' shape: every enum inductive of an imported module whose name starts
with one of the prefixes. -/
elab "count_enums " ps:ident* : command => liftTermElabM do
  let env ← getEnv
  let prefixes := ps.map (·.getId)
  let mut n : Nat := 0
  for (name, ci) in env.constants.map₁.toList do
    let .inductInfo _ := ci | continue
    let some _ := env.getModuleIdxFor? name | continue
    unless prefixes.any (·.isPrefixOf name) do continue
    unless ← isEnumType name do continue
    n := n + 1
  logInfo m!"enums: {decide (n > 0)}"

count_enums Lean Nat Bool
EOF
# rec: Fold.lean compiled with recording; prints its seconds
rec() {
  local t0 t1
  t0=$(date +%s.%N)
  lean --root=. -o rec.olean --qtrace=rec.qtrace --qcontrib=rec.qcontrib "--qtrace-identity=$identity" Fold.lean \
    > rec.log 2>&1 || { cat rec.log; echo "the recording compile failed"; exit 1; }
  t1=$(date +%s.%N)
  python3 -c "print(f'{$t1 - $t0:.1f}')"
}
plain() {
  local t0 t1
  t0=$(date +%s.%N)
  lean --root=. -o plain.olean Fold.lean > plain.log 2>&1 || { cat plain.log; exit 1; }
  t1=$(date +%s.%N)
  python3 -c "print(f'{$t1 - $t0:.1f}')"
}

echo "# TEST: the fold asks allConsts"
s_rec=$(rec)
"$LAKE" usage dump rec.qtrace | grep -E '^question [0-9]+: allConsts' > rec.a || true
cat rec.a
test_exp "$(wc -l < rec.a)" -ge 1

echo "# TEST: the fold's recording cost is bounded"
s_off=$(plain)
echo "recording on: $s_rec s; recording off: $s_off s"
test_exp "$(python3 -c "print(int($s_rec <= $s_off + ${BOUND_S:-30}))")" = 1

echo "# TEST: Lake's self-check agrees with the writer"
mkdir -p pkg && cp Fold.lean pkg/
cd pkg
printf 'name = "test"\ndefaultTargets = ["Fold"]\n[[lean_lib]]\nname = "Fold"\n' > lakefile.toml
lake_out build -v Fold || true
match_text 'enums: true' produced.out
no_match_text 'it gets no store entry' produced.out
