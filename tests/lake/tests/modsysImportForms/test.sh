#!/usr/bin/env bash
# For every import form, does Lake hand a compile what its loader reads, and does a compile that reads handed import
# bytes at compile time fail closed? A part the loader reads that is not handed is read past the setup. A compile-time
# byte read of a handed import artifact is never keyed (`Lake.ModuleReads.classify`: the key holds the imports' answers
# to the compile's questions, not their bytes; S1 `fb5f54a5`), so such a root has no key and compiles on every build.
#
# Each case is a root importing a chain `A` -> `B` -> `C` of `module` files: the root imports `A` with one root form,
# `A` imports `B` with each form that Lean accepts in a `module` (`import`, `public import`, `import all`, `meta import`,
# `public meta import`, `meta import all`; it rejects `public` with `all`), and `B` imports `C` plainly, so that `C`
# shows what reaching `B` passes on. Root forms: `plain`, `all`, `meta`, `metaall` (`meta import all`), `metapriv`
# (the root `meta import`s `P`, which imports `A` plainly) and `nonmodule` (a plain file, whose every import the loader
# and Lake take at the private level whatever its modifiers), at the build's level (route `n`) and, but `nonmodule`, at
# the `.server` level (route `s`, `Elab.inServer = true`). `forms.py` writes the package and judges each case.
#
# The tree is built (state 0), built again with no change (settled: a root's first compile in a tree read its setup
# file, which did not exist before that compile, so it has no key until it compiles once more), and once more with no
# change, in which the control root must be kept and every case root compiled again. Then each level of the chains is
# edited alone, the deepest first (`C`, `B`, `A`, `P`): its docstring and unexposed definition (its public `.olean`
# stays, its `.olean.server`, `.olean.private` and `.ir` change, and the modules above it keep their outputs); the tree
# is built again (incremental), then from nothing (fresh), then settled again, which the next edit starts from. Each
# root logs the hash of each file its setup hands of its chain modules, by reading those files at compile time. The
# positive control: the root `N.control`, which imports `n.plain_plain`'s `A` plainly and reads only a question (whether
# a constant of `A` exists), must have a key and be kept on the build with no change and after every edit
# (`FORMS-CONTROL`), so that an unkeyed row fails for its compile-time byte read, not because Lake keys nothing.
# A line `FORMS-RESULT[CASE]: ...` per case:
#   OK           the root has no key, Lake's warning names a handed part of its chain, every incremental build compiled
#                it, after each edit the incremental value is the fresh one, and the setup hands each part the loader
#                reads
#   KEYED        the root got a key although it reads handed import bytes at compile time
#   KEPT         an incremental build kept the root
#   GAP          after an edit, the incremental value differs from the fresh one
#   UNDERHANDED  the loader (`forms.py`'s port of `Lean.importModulesCore`'s rules) reads a part the setup does not hand
#   INVALID      a build gave no value, an edit changed a public `.olean` or left an `.ir`, the reader saw no change
#                although it is handed a part the edit changes, or the observation named is no handed part of the chain
# The test fails unless every case is OK and `FORMS-CONTROL` is OK. Control for the unkeyed rows: the mutant
# `linux-2693/s1-mutant-import-read-keyed`, which keys such a read, gives KEYED and KEPT rows.
source ../common.sh

./clean.sh
# Lake's own keys, and the decision: each case's value comparison catches a stale keep
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
PYTHON=${PYTHON:-python3}
mkdir work
d=work/forms
"$PYTHON" forms.py make "$d"
failed=0
# build OUT: the tree built, its output in work/OUT
build() {
  local rc=0
  (cd "$d" && "$LAKE" build -v) > "work/$1" 2>&1 || rc=$?
  echo "build $1: exit $rc"
  if [ "$rc" -ne 0 ]; then grep -E 'error|✖' "work/$1" | head -n 40; failed=1; fi
}
build 0.out
build settle-0.out
build keep-0.out
"$PYTHON" forms.py parts "$d" work/parts-0.json
for tag in C B A P; do
  "$PYTHON" forms.py edit "$d" "$tag"
  build "$tag-inc.out"
  "$PYTHON" forms.py parts "$d" "work/parts-$tag.json"
  rm -rf "$d/.lake"
  build "$tag-fresh.out"
  build "settle-$tag.out"
done
"$PYTHON" forms.py judge "$d" work || failed=1
exit "$failed"
