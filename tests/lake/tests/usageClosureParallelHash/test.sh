#!/usr/bin/env bash
# A keep decision starts helpers that compute the SHA-256 of the closure's workspace parts into the build's memo while its
# own loop reads them (`Lake.Usage.startPartHelpers`), here with fewer helpers than files (LEAN_NUM_THREADS=2, six
# imports). It must still find the one part that its record does not bind, whoever read it, and refuse the keep (row
# `planted`); with no such part the module is kept (row `keep`), so the refusal is the planted file's doing.
# It guards the refusal, not that helpers ran: a Lake without helpers passes it too. A mutant whose loop compares no part
# fails the row `planted`.
source ../common.sh

./clean.sh
mkdir -p work && cd work
TEST=$PWD
export LAKE_ARTIFACT_CACHE=false LEAN_NUM_THREADS=2
unset LAKE_USAGE_SELF_CHECK
fail() { echo "FAILURE: $*"; exit 1; }

mktree() {  # mktree NAME [A3VALUE]: T.A1 ... T.A6 and T.B, which imports them all, in a package of its own; `cd` into it
  cd "$TEST"
  mkdir -p "$1/T"
  cd "$1"
  export LAKE_CACHE_DIR="$TEST/$1/cache"
  printf 'name = "t"\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
  for i in 1 2 3 4 5 6; do printf 'def T.a%s : Nat := %s\n' "$i" "$i" > "T/A$i.lean"; done
  [ -n "${2:-}" ] && printf 'def T.a3 : Nat := %s\n' "$2" > T/A3.lean
  { for i in 1 2 3 4 5 6; do printf 'import T.A%s\n' "$i"; done; printf 'def T.b : Nat := T.a1 + T.a3 + T.a6\n'; } > T/B.lean
}

# edit_a1: one more declaration in T.A1 that T.B does not use, so that T.B's decision runs and can keep
edit_a1() { printf 'theorem T.extra : True := trivial\n' >> T/A1.lean; }

echo "# ROW keep: no planted part, so T.B is kept"
mktree keep
test_run build T.B
edit_a1
"$LAKE" build -v T.B > build.log 2>&1 || { cat build.log; fail "keep: the build failed"; }
grep -E 'Kept T\.B' build.log || { cat build.log; fail "keep: T.B was not kept, so the next row proves nothing"; }
grep -E '\] Built T\.B' build.log && { cat build.log; fail "keep: T.B was compiled"; }

# The `.olean` of another `T/A3.lean`, from a tree of its own
mktree other 30
test_run build T.A3
OTHER=$PWD/.lake/build/lib/lean/T/A3.olean

echo "# ROW planted: T/A3.olean is the other one, its trace names it, its record is still the old one"
mktree planted
test_run build T.B
python3 "$TEST/../../usageFaults/uftool.py" plant-traced .lake/build/lib/lean/T/A3.trace o.0 \
  .lake/build/lib/lean/T/A3.olean "$OTHER" || fail "UNKNOWN: nothing was planted"
edit_a1
"$LAKE" build -v T.B > build.log 2>&1 || { cat build.log; fail "planted: the build failed"; }
cmp .lake/build/lib/lean/T/A3.olean "$OTHER" || { cat build.log; fail "UNKNOWN: T.A3 was made again"; }
grep -E 'A3\.olean is not the olean its record binds' build.log ||
  { cat build.log; fail "planted: no refusal that names T/A3.olean"; }
grep -E 'Kept T\.B' build.log && { cat build.log; fail "planted: T.B was kept over a part its record does not bind"; }
grep -E '\] Built T\.B' build.log || { cat build.log; fail "planted: T.B was not compiled"; }

echo "all rows passed"
