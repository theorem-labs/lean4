#!/usr/bin/env bash
# LINUX-2693: does the usage cutoff of this toolchain keep a plain module N (the build's target, T.N) whose fresh build
# fails, because an import callback (a scoped extension's `ofOLeanEntry`, run when N imports L) throws on an entry of L
# that N never reads?
# Prints one line `R24-RESULT: ...`. Exits 1 when N is kept (the gap), 0 when the cutoff rebuilds N.
source ../common.sh
# Every file the test writes is removed when it ends, a failed run included
clean() { rm -rf T .lake lake-manifest.json T.lean lakefile.toml ./*.out; }
clean
trap clean EXIT
mkdir -p T
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
cat > lakefile.toml <<'EOF'
name = "t"
defaultTargets = ["T"]

[[lean_lib]]
name = "T"
EOF
cat > T/X.lean <<'EOF'
import Lean
open Lean in
initialize thrExt : ScopedEnvExtension Nat Nat (List Nat) ←
  registerScopedEnvExtension {
    mkInitial := pure []
    ofOLeanEntry := fun _ n => do
      if n == 2 then throw (IO.userError "an imported entry of 2")
      return n
    toOLeanEntry := id
    addEntry := fun s n => n :: s
  }
EOF
mkl() { printf 'import T.X\nrun_meta thrExt.add %s\ndef l : Nat := 0\n' "$1" > T/L.lean; }
mkl 1
printf 'import T.L\ndef n : Nat := 0\n' > T/N.lean
printf 'import T.N\n' > T.lean

# Control: a fresh build of state 1 fails at N's import of L, so N cannot be kept by a sound cutoff
mkl 2
rc=0; $LAKE build -v T.N > fresh1.out 2>&1 || rc=$?
cat fresh1.out
if [ "$rc" -eq 0 ] || ! grep -q "an imported entry of 2" fresh1.out; then
  echo "R24-RESULT: INVALID: the fresh build of state 1 did not fail with the callback's error (exit $rc)"
  exit 2
fi
rm -rf .lake

# State 0, then state 1, each decided
mkl 1
$LAKE build -v T.N > s0.out 2>&1 || { cat s0.out; echo "R24-RESULT: INVALID: state 0 did not build"; exit 2; }
cat s0.out
mkl 2
rc=0; $LAKE build -v T.N > s1.out 2>&1 || rc=$?
cat s1.out
grep -E "T\.N|T\.L" s1.out || true
if [ "$rc" -eq 0 ]; then
  echo "R24-RESULT: GAP: state 1 built (exit 0) and kept N; a fresh build of state 1 fails"
  exit 1
fi
if grep -q "an imported entry of 2" s1.out && grep -qE 'T\.N' s1.out && ! grep -qE 'Replayed T\.N' s1.out; then
  echo "R24-RESULT: NO GAP: state 1 recompiled N (the target) and failed with the callback's error"
  exit 0
fi
echo "R24-RESULT: UNKNOWN: state 1 failed (exit $rc) without the callback's error"
exit 2
