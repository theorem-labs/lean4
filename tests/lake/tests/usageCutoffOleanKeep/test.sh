#!/usr/bin/env bash
# A module's `.olean` holds only what its own inputs and the imported data its compile read decide (LINUX-2693 step 2):
# nothing of the compiler tables of every module of the closure. So a build that keeps a module whose questions all
# hold, and gives it the outputs of an earlier compile, holds the bytes a fresh compile writes.
# `T.X` imports `T.A`, which imports `T.Q`; `T.Q` gains a `@[csimp]` entry, which `T.X` does not read. The entry changes
# the closure's cross-module compiler tables, which every compile asks about (the question `tables`, whose answer
# combines the entries of every module that holds some), so `T.X` compiles again (the first control), yet that compile,
# and a clean one, write the `.olean` the first build wrote. An edit of a declaration `T.X` uses changes that `.olean`
# (the second control), so the comparison can fail.
source ../common.sh

./clean.sh
mkdir -p work && cd work
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false

X=.lake/build/lib/lean/T/X.olean

mkdir -p T
printf 'name = "test"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\n' > lakefile.toml
printf 'import T.X\n' > T.lean
printf 'def qf (n : Nat) : Nat := n + 0\ndef qg (n : Nat) : Nat := n\n' > T/Q.lean
printf 'import T.Q\ndef a : Nat := 1\n' > T/A.lean
printf 'import T.A\ndef x : Nat := a + 1\n' > T/X.lean
test_run build
cp "$X" X.0.olean

printf '@[csimp] theorem qf_eq_qg : @qf = @qg := by funext n; simp [qf, qg]\n' >> T/Q.lean
LAKE_USAGE_DECISIONS="$PWD/csimp.dec" test_run build -v
# the first control: the entry changes an answer `T.X`'s compile asked, so `T.X` compiles again
usage_compiled csimp.dec T.X question tables
test_cmd cmp X.0.olean "$X"
# and a build from scratch of the same sources, with a store of its own, writes the same `.olean`
rm -rf .lake
test_run build
test_cmd cmp X.0.olean "$X"

# the second control: `T.X` uses `a`, whose digest is in `T.X`'s `.olean`; a build from scratch after an edit of `a`
# writes other bytes
printf 'import T.Q\ndef a : Nat := 2\n' > T/A.lean
rm -rf .lake
test_run build
test_cmd_fails cmp -s X.0.olean "$X"
