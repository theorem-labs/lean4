#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# Tests the promotion of a module whose service compile returns no contribution record (`.qcontrib`), over a compile that
# left one (`Module.promoteUnder`, `Module.noteServiceRecords`). T.A exports `a = 1` in the first compile and `a = 2` in the
# promotion. T.I imports T.A and proves `a = 2`, so it compiles only beside the promotion's T.A.
#   without: the promotion's result lists no `.qcontrib` (FAKE_NO_QCONTRIB_TARGET). The old one is of a compile with `a = 1`:
#            it must not stay beside the new `.olean`, T.A's trace must name none, and T.I must get no store entry. An entry
#            that names the old record would keep T.I, with `a = 2` in it, as soon as the first T.A is back.
#   with:    the same with a whole result. T.A's record is the promotion's and T.I gets one entry, so that the missing entry
#            of `without` comes from the missing record.
# In both, the first T.A then comes back with its trace (the whole build directory from before the promotion): T.I must
# compile, and fail.
: "${CASES=without with}"
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_REMOTE_EXEC_LAZY=0
# The compiles read this variable, which Lake declares, so that their read record is known
export LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE LAKE_TEST_PROMOTION_SIDE=local
unset FAKE_ACTION_ENV FAKE_WORKERS

# contrib_of TRACE: the contribution record that a saved trace names (its file and its SHA-256), or `none`
contrib_of() {
  "$PYTHON" -c 'import json, sys
out = json.load(open(sys.argv[1]))["outputs"]
assert out.get("o"), "the trace names no .olean"
print(" ".join(str(out[k]) for k in ("qc", "qcs") if out.get(k)) or "none")' "$1"
}

promote_a() {
  local arm=$1 tree="$W/$1" a sha
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
  a="$tree/$OUT/A"
  make_pkg "$tree"
  cat > "$tree/T/A.lean" <<'LEAN'
import Lean
/-! `a` is 1, or 2 in a compile with `LAKE_TEST_PROMOTION_SIDE=service`. -/
elab "sideValue" : term => do
  return Lean.mkNatLit (if (← IO.getEnv "LAKE_TEST_PROMOTION_SIDE") == some "service" then 2 else 1)
def a : Nat := sideValue
LEAN
  printf 'import T.A\n/-! This proof is valid only while `a` is 2. -/\ntheorem i : a = 2 := rfl\n' > "$tree/T/I.lean"
  remote_build "$arm-seed" "$tree" T.A:elabArts
  test_cmd_eq T.A run_targets "$arm-seed"
  test_cmd test -s "$a.qcontrib"
  cp -a "$tree/.lake/build" "$tree.old"

  # T.A's trace loses its service record, as after a compile on this machine. The Lake cache loses its mapping and the
  # service its result, so that the promotion of T.A runs, now with the other value
  "$PYTHON" -c 'import json, sys
t = json.load(open(sys.argv[1])); del t["remote"]; json.dump(t, open(sys.argv[1], "w"))' "$a.trace"
  rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"
  export FAKE_ACTION_ENV=LAKE_TEST_PROMOTION_SIDE=service
  if [ "$arm" = without ]; then export FAKE_NO_QCONTRIB_TARGET=T.A; fi
  remote_build "$arm-promote" "$tree" -v T.I:elabArts
  test_cmd_eq $'T.A\nT.I' eval 'run_targets "$arm-promote" | LC_ALL=C sort'
  test_cmd_fails cmp "$a.olean" "$tree.old/lib/lean/T/A.olean"
  if [ "$arm" = without ]; then
    test_exp ! -e "$a.qcontrib"
    test_cmd_eq none contrib_of "$a.trace"
    test_cmd_eq '' usage_entries "$(usage_store)" T.I
  else
    test_cmd_fails cmp "$a.qcontrib" "$tree.old/lib/lean/T/A.qcontrib"
    sha=$(sha256sum "$a.qcontrib" | cut -c1-64)
    match_text "$sha" "$a.trace"
    test_cmd_eq 1 eval 'usage_entries "$(usage_store)" T.I | wc -l'
  fi

  # The first T.A is back, with its trace and record
  unset FAKE_ACTION_ENV FAKE_NO_QCONTRIB_TARGET
  rm -rf "$tree/.lake/build" "$LAKE_CACHE_DIR/outputs"
  cp -a "$tree.old" "$tree/.lake/build"
  test_cmd_fails remote_build "$arm-back" "$tree" -v T.I:elabArts
  match_text 'Replayed T.A' "$W/$arm-back.out"
  test_cmd_eq compile usage_decision "$(decisions "$arm-back")" T.I verdict
  test_cmd_eq T.I run_targets "$arm-back"
}

failed=0
for arm in $CASES; do
  echo "### ROW $arm"
  (promote_a "$arm") &
  if wait "$!"; then echo "ROW $arm: ok"; else echo "ROW $arm: FAILED"; failed=1; fi
done
if [ "$failed" = 1 ]; then echo "FAILURE: a row failed"; exit 1; fi
