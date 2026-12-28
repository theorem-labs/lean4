#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

source ../remoteExec/usage-keep.sh

# T.Z reads contributions from a replayed T.X and a recompiled T.W.
# An unused edit of W must preserve Z's selected artifact.
make_pkg "$W/tree"
printf '/-! An importee that the second build replays. -/\ndef x : Nat := 1\n' > "$W/tree/T/X.lean"
printf 'import T.X\n/-! An importee that the second build compiles. -/\ndef w1 : Nat := 1\ndef w2 : Nat := x\n' \
  > "$W/tree/T/W.lean"
printf 'import T.W\n/-! A user of a constant of `T.W` and one of `T.X`. -/\ndef z : Nat := w2 + x\n' > "$W/tree/T/Z.lean"
remote_build seed "$W/tree" T.Z
test_cmd_eq $'executed T.W\nexecuted T.X\nexecuted T.Z' remote_results seed
cp "$W/tree/$OUT/Z.olean" "$W/seed-Z.olean"

sed_i 's/^def w1 : Nat := 1$/def w1 : Nat := 2/' "$W/tree/T/W.lean"
match_text 'def w1 : Nat := 2' "$W/tree/T/W.lean"
remote_build edit "$W/tree" -v T.Z
test_cmd_eq T.W run_targets edit
test_cmd_eq $'executed T.W\nkept T.Z\nlocal-cache T.X' remote_results edit
test_cmd usage_kept "$(decisions edit)" T.Z
test_cmd cmp "$W/seed-Z.olean" "$W/tree/$OUT/Z.olean"
for m in X W; do test_cmd entry_binds "$(usage_store)" "$W/tree" "T.$m"; done

# V uses the captured contribution of A while promotion of A for M is held.
# A comes from the service, and its trace then loses the service's record: outputs of a plain build are not promoted,
# since the two kinds of build do not serve each other.
(
  tree="$W/promo"
  export LAKE_CACHE_DIR="$tree/cache" FAKE_CAS="$tree/cas" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  mkdir -p "$tree/T"
  cat > "$tree/lakefile.lean" <<'LEAN'
import Lake
import Lake.Build.RemoteExec
open Lake DSL

/-! `T.V`'s check runs while the promotion of `T.A` for `T.M`'s request waits for its answer. -/
package promo
lean_lib T

target duringPromotion : Unit := do
  let some a ← findModule? `T.A | error "no T.A"
  let some v ← findModule? `T.V | error "no T.V"
  let some m ← findModule? `T.M | error "no T.M"
  let some barrier ← IO.getEnv "FAKE_ANSWER_BARRIER" | error "no FAKE_ANSWER_BARRIER"
  discard (← a.elabArts.fetch).await
  let job ← m.elabArts.fetch
  let mut held := false
  for _ in [0:200] do
    if ← System.FilePath.pathExists (System.FilePath.mk (barrier ++ ".ran")) then
      held := true
      break
    IO.sleep 100
  unless held do error "the promotion of T.A did not reach the service"
  discard (← v.elabArts.fetch).await
  IO.FS.writeFile (System.FilePath.mk (barrier ++ ".answer")) ""
  return job.map fun _ => ()
LEAN
  write_a "$tree"
  printf 'import T.A\n/-! A user of `a`, checked while `T.A` is promoted. -/\ndef v : Nat := a\n' > "$tree/T/V.lean"
  printf 'import T.A\n/-! The importer whose request promotes `T.A`. -/\ndef m : Nat := a + 1\n' > "$tree/T/M.lean"
  remote_build promo-seed "$tree" T.V
  test_cmd_eq $'executed T.A\nexecuted T.V' remote_results promo-seed
  cp "$tree/$OUT/V.olean" "$W/promo-V.olean"

  unused_edit "$tree"
  remote_build promo-local "$tree" T.A:elabArts
  unrecorded "$tree" T.A
  FAKE_ANSWER_BARRIER="$W/promo.barrier" FAKE_ANSWER_BARRIER_TARGET=T.A \
    remote_build promo "$tree" -v duringPromotion
  test_cmd_eq $'T.A\nT.M' run_targets promo
  test_cmd usage_kept "$(decisions promo)" T.V
  test_cmd cmp "$W/promo-V.olean" "$tree/$OUT/V.olean"
  match_text 'executed T.M' <(remote_results promo)
)
