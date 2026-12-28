#!/usr/bin/env bash
source ../common.sh

# A `module` file `N` that `meta import`s the `module` file `M` runs `M`'s code in the interpreter, which runs `M`'s
# compiled helpers that its exported level does not list (`emptyArr._redArg`, the closed term of `isHyg`: not
# LCNF-public, so `N` finds them only through `M`'s IR part) and records each as used: the trace asks
# `const <helper> semantic` of each. `M`'s record lists no such row, so the writer answers absent too, and asks `M`'s IR
# array (`modEntries Lean.IR.declMapExt M @ir`) for the dependency: Lake's self-check agrees with the writer (the build
# logs no `it gets no store entry`, which r27's stage 2 build of the toolchain logged 1103 times, for
# `Array.empty._redArg`, `Lean.Name.hasMacroScopes._closed_0` and others), and a change to a helper's code compiles `N`
# again. A non-module file's plain view lists every compiled name, so there the helper keeps its exact answer and no IR
# array is asked: `P`, the same helper in a non-module file, and its importer `Q`.
./clean.sh
mkdir -p work && cd work
unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
# The store in the workspace's `.lake/cache`
export LAKE_CACHE_DIR=

# lake_v NAME ARGS...: `lake build -v ARGS`, its output in `produced.out` and its decisions in NAME.dec
lake_v() {
  rm -f "$1.dec"
  local name=$1
  shift
  LAKE_USAGE_DECISIONS="$PWD/$name.dec" lake_out build -v "$@"
}
# setm BODY NAME [TAIL]: `M.lean` with `emptyArr`'s body BODY and the name `isHyg` compares with NAME, then the text TAIL
# (a new file, as a checkout writes it)
setm() {
  rm -f M.lean
  printf 'module\n\n@[noinline] public def emptyArr {α : Type} : Array α := %s\n\npublic def useEmpty (n : Nat) : Nat := (emptyArr : Array Nat).size + n\n\npublic def isHyg (n : Lean.Name) : Bool := n == `%s\n%b' \
    "$1" "$2" "${3:-}" > M.lean
}
# dumpq MOD: the question lines of `lake usage dump` of MOD's trace
dumpq() {
  local t
  t=$(find .lake -name "$1.qtrace" | head -n 1)
  [ -n "$t" ] || { echo "UNKNOWN: no trace of $1"; return 1; }
  "$LAKE" usage dump "$t" | grep '^question ' || true
}
printf 'name = "test"\ndefaultTargets = ["N", "Q"]\n[[lean_lib]]\nname = "M"\n[[lean_lib]]\nname = "N"\n[[lean_lib]]\nname = "P"\n[[lean_lib]]\nname = "Q"\n' > lakefile.toml
printf 'module\nmeta import M\n\n#eval (useEmpty 3, isHyg `foo.bar.baz)\n' > N.lean
printf '@[noinline] def P.emptyArr {α : Type} : Array α := #[]\ndef P.useEmpty (n : Nat) : Nat := (P.emptyArr : Array Nat).size + n\n' > P.lean
printf 'import P\n#eval P.useEmpty 3\n' > Q.lean
setm '#[]' foo.bar.baz

echo "# TEST: the self-check agrees on a module file's IR-only helpers: no warning"
lake_v first N Q
match_text '(3, true)' produced.out
dumpq N > n.q
dumpq Q > q.q
echo "N's questions of M's names:"
grep -E 'emptyArr|useEmpty|isHyg|declMapExt' n.q || true
echo "Q's questions of P's names:"
grep -E 'P\.|declMapExt' q.q || true
# the control: N's trace asks about the helper, so the self-check compares its answers
match_text 'const emptyArr._redArg' n.q
no_match_text 'it gets no store entry' produced.out

echo "# TEST: a non-module file's helper keeps its exact answer (its plain view lists it), and no IR array is asked"
match_text 'const P.emptyArr._redArg' q.q
test_exp "$(grep -F 'const P.emptyArr._redArg' q.q | grep -c '= absent')" = 0
no_match_text 'modEntries Lean.IR.declMapExt P @ir' q.q

echo "# TEST: a theorem added to M changes M's outputs but not its IR, which N reads: the decision keeps N (control)"
setm '#[]' foo.bar.baz '\npublic theorem other : True := trivial\n'
lake_v theorem N
match_text 'Kept N (' produced.out
usage_kept theorem.dec N

echo "# TEST: a change to emptyArr's code (its _redArg) compiles N again, through a question that M answers (its IR array, or"
echo "# the helper's own code, whichever the decision asks first)"
setm 'Array.emptyWithCapacity 4' foo.bar.baz '\npublic theorem other : True := trivial\n'
lake_v redarg N
usage_compiled redarg.dec N question
test_exp "$(usage_decision redarg.dec N provider)" = M
# The decision may stop at another question of M, so the answer of the IR array is compared by itself: it is there in both
# traces of N, and it changed
ir_answer() { sed -n 's/^question [0-9]*: modEntries Lean\.IR\.declMapExt M @ir .* = \([0-9a-f]*\) .*/\1/p' "$1"; }
dumpq N > n2.q
ir1=$(ir_answer n.q) ir2=$(ir_answer n2.q)
echo "M's IR array: '$ir1', then '$ir2'"
test_exp -n "$ir1"
test_exp -n "$ir2"
test_exp "$ir1" != "$ir2"

echo "# TEST: a change to isHyg's closed term compiles N again, which prints the new value"
setm 'Array.emptyWithCapacity 4' foo.bar.qux '\npublic theorem other : True := trivial\n'
lake_v closed N
usage_compiled closed.dec N
match_text '(3, false)' produced.out

