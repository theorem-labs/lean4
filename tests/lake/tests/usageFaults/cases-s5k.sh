#!/usr/bin/env bash
# The `extra` cases of the fault suite (slice s5k, run by `harness.sh` through `s5k/test.sh`): each extra module use
# keeps its cause; a `declaration` use asks C1 row 17's field `decl` (the declaration's node digest, closed over its
# reference edges), every other cause the module's whole `moduleDigest`. `T.A` declares the used declaration `aUsed`,
# the declaration it references `aRef`, and `aOther`, which nothing uses; `T.B` uses `aUsed`; `T.C` imports `T.B`.
s5k_cases="xd_unused xd_used xd_ref xd_attr xd_attr_join xd_machinery xd_compiler xs_uses xs_stmt xs_attr xs_prio
  xs_move"

# `A`, with `aRef`'s body `$1` (default `n + 1`), `aUsed`'s body `$2` (default `aRef n`) and `aOther`'s `$3` (default
# `1`). `aRef` is not inlined, so `aUsed`'s compiled code calls it (a code edge as well as a term edge).
xd_a() {
  uf_w T/A.lean 'namespace T' "@[noinline] def aRef (n : Nat) : Nat := ${1:-n + 1}" \
    "def aUsed (n : Nat) : Nat := ${2:-aRef n}" "def aOther : Nat := ${3:-1}" 'end T'
}
# B's declaration use of `aUsed`: a quoted name (`doubleQuotedName`, Elab/BuiltinTerm.lean:258-263), which reads only
# `aUsed`'s statement (`const T.aUsed sig`, with S5h), so only the extra use sees `aUsed`'s value and code edges.
xd_use='def b0 : Lean.Name := ``T.aUsed'
# The package: library `T`, `A`, `B` (imports `A` and the modules `$2`, body `$1`), `C` (reads `b0`).
xd_files() {
  uf_lib
  xd_a
  { echo 'import T.A'; for m in ${2:-}; do echo "import T.$m"; done; printf '%s\n' "$1"; } > T/B.lean
  uf_w T/C.lean 'import T.B' '#check b0'
  uf_w T.lean 'import T.C'
}

# Planted: A's `aOther`, which B does not use and `aUsed` does not reference, changes: B and C keep, and their outputs
# equal a clean build's.
xd_unused_s0() { xd_files "$xd_use"; }
xd_unused_s1() { xd_a '' '' 2; }
xd_unused_check() { uf_expect T.B keep; uf_expect T.C keep; }

# The used declaration's body changes: B compiles on a question about `aUsed`.
xd_used_s0() { xd_files "$xd_use"; }
xd_used_s1() { xd_a '' 'aRef n + 0'; }
xd_used_check() { uf_expect T.B compile question '^(const T\.aUsed|extra T\.A T\.aUsed decl)( |$)'; }

# The body of the declaration the used one references changes (its statement does not): `aUsed`'s node digest folds
# `aRef`'s through the code edge, and B asks nothing else that sees it, so B compiles on `decl`.
xd_ref_s0() { xd_files "$xd_use"; }
xd_ref_s1() { xd_a 'n + 2'; }
xd_ref_check() { uf_expect T.B compile question '^extra T\.A T\.aUsed decl$'; }

# An `indirect` use: `G` gives `aUsed` a non-local attribute, so B's use of `aUsed` records `G` too. `G` stops giving
# it: B compiles on the question which modules give `aUsed` such an attribute, since those are the extra uses that B's
# own record names beside A (`recordExtraModUseFromDecl`), and a fresh B's no longer names `G`.
xd_g() { uf_w T/G.lean 'import T.A' "$@"; }
xd_attr_s0() { xd_files "$xd_use" G; xd_g 'def gOther : Nat := 1' 'attribute [simp] T.aUsed'; }
xd_attr_s1() { xd_g 'def gOther : Nat := 1'; }
xd_attr_check() { uf_expect T.B compile question '^entry Lean\.indirectModUseExt T\.aUsed providers$'; }
xd_attr_obs=T.B

# The same attribute given by a module that joins B's closure through `X`: a fresh compile of B records `G` as an
# extra use, which B's outputs hold, so B compiles.
xd_x() { printf 'import T.A\n%s\ndef x0 : Nat := 0\n' "$1" > T/X.lean; }
xd_attr_join_s0() { xd_files "$xd_use" X; xd_x ''; }
xd_attr_join_s1() { xd_g 'def gOther : Nat := 1' 'attribute [simp] T.aUsed'; xd_x 'import T.G'; }
xd_attr_join_check() { uf_expect T.B compile; }
xd_attr_join_obs=T.B

# A `machinery` use of A beside the declaration use: A's `aOther` changes, and B compiles on A's whole
# `moduleDigest`, never on `decl` alone.
xd_machinery_s0() {
  xd_files "$xd_use"
  uf_w T/B.lean 'import T.A' 'import Lean.Elab.Command' "$xd_use" 'run_cmd Lean.recordExtraModUse `T.A false'
}
xd_machinery_s1() { xd_a '' '' 2; }
xd_machinery_check() { uf_expect T.B compile question '^extra T\.A$'; }

# A compiler-wide use: `P` installs a compiler pass, so every definition B compiles runs code no used name covers, and
# B asks the whole `moduleDigest` of every closure module. `N`, which B uses nothing of, changes: B compiles on it.
xd_p() {
  uf_w T/P.lean 'import Lean' 'open Lean.Compiler.LCNF' '@[cpass] def xdPass : PassInstaller :=' \
    '  PassInstaller.installAtEnd .base (Pass.mkPerDeclaration `xdNoop .base fun d => pure d)'
}
xd_compiler_s0() { xd_files "$xd_use"$'\ndef b1 : Nat := 1' 'P N'; xd_p; uf_w T/N.lean 'def nOther : Nat := 1'; }
xd_compiler_s1() { uf_w T/N.lean 'def nOther : Nat := 2'; }
xd_compiler_check() { uf_expect T.B compile question '^extra T\.N$'; }

# The ordinary uses of A's simp theorem `tA` about A's definition `double`, one module each (`T.U<name>`). simp's
# uses record an extra module use of tA's module caused by the declaration `tA`: a theorem, so they ask its statement
# (`const T.tA sig`), never A's whole `moduleDigest`. `grind [tA]` and `#check tA` are in the fixture, not asserted:
# they ask `const T.tA exact`.
xs_mods="Uterm Uexact Uapply Urefine Uhave Urw Urwrev Usimparg Usimponly Usimpa Usimpdefault Usimpall Ugrind
  Uomega Ucalc Ucheck Udoc Uunfold"
xs_simp="Usimparg Usimponly Usimpa Usimpdefault Usimpall"
xs_def='def double (n : Nat) : Nat := n + n'
# tA with the attribute `$1` (default `@[simp]`; empty for none), the binder `$2` (default `n`) and the proof `$3`.
xs_thm() { echo "${1-@[simp]} theorem tA (${2:-n} : Nat) : double ${2:-n} = 2 * ${2:-n} := ${3:-by unfold double; omega}"; }
# A with `double` and tA as `xs_thm "$@"` gives it.
xs_a() { uf_w T/A.lean 'namespace T' "$xs_def" "$(xs_thm "$@")" 'end T'; }
xs_use() { uf_w "T/$1.lean" 'import T.A' 'namespace T' "namespace $1" "$2" "end $1" 'end T'; }
xs_files() {
  uf_lib
  xs_use Uterm 'theorem u (n : Nat) : double n = 2 * n := tA n'
  xs_use Uexact 'theorem u (n : Nat) : double n = 2 * n := by exact tA n'
  xs_use Uapply 'theorem u (n : Nat) : double n = 2 * n := by apply tA'
  xs_use Urefine 'theorem u (n : Nat) : double n = 2 * n := by refine tA n'
  xs_use Uhave 'theorem u (n : Nat) : double n = 2 * n := by have h := tA n; exact h'
  xs_use Urw 'theorem u (n : Nat) : double n % 2 = 0 := by rw [tA]; omega'
  xs_use Urwrev 'theorem u (n : Nat) : 2 * n = double n := by rw [← tA]'
  xs_use Usimparg 'theorem u (n : Nat) : double n % 2 = 0 := by simp [tA]'
  xs_use Usimponly 'theorem u (n : Nat) : double n % 2 = 0 := by simp only [tA]; omega'
  xs_use Usimpa 'theorem u (n : Nat) : double n = 2 * n := by simpa using tA n'
  # the default simp set and simp_all, with a proof that holds without tA in the set too (the attribute rows)
  xs_use Usimpdefault 'theorem u (n : Nat) : double n % 2 = 0 := by first | simp | (unfold double; omega)'
  xs_use Usimpall \
    'theorem u (n m : Nat) (h : m = double n) : m = 2 * n := by first | (simp_all; done) | (subst h; unfold double; omega)'
  xs_use Ugrind 'theorem u (n : Nat) : double n = 2 * n := by grind [tA]'
  xs_use Uomega 'theorem u (n : Nat) : double n ≤ 2 * n := by have := tA n; omega'
  xs_use Ucalc $'theorem u (n : Nat) : double n = n * 2 :=\n  calc double n = 2 * n := tA n\n    _ = n * 2 := Nat.mul_comm 2 n'
  xs_use Ucheck '#check tA'
  xs_use Udoc $'/-- The theorem `tA` restated. -/\ntheorem u (n : Nat) : double n = 2 * n := tA n'
  xs_use Uunfold 'theorem u (n : Nat) : double n = n + n := by unfold double; rfl'
  local imports=() m
  for m in $xs_mods; do imports+=("import T.$m"); done
  uf_w T.lean "${imports[@]}"
  xs_a
}

# Planted: tA keeps its statement and gets another proof with the same axioms: every use keeps, its outputs equal to a
# clean build's.
xs_uses_s0() { xs_files; }
xs_uses_s1() { xs_a '@[simp]' n 'by show n + n = 2 * n; omega'; }
xs_uses_check() {
  local m
  for m in $xs_mods; do case $m in Ugrind|Ucheck) ;; *) uf_expect "T.$m" keep ;; esac; done
}

# tA's statement changes (its binder's name): each simp use compiles on it.
xs_stmt_s0() { xs_files; }
xs_stmt_s1() { xs_a '@[simp]' m; }
xs_stmt_check() { local m; for m in $xs_simp; do uf_expect "T.$m" compile; done; }

# tA loses `@[simp]`: the default simp set's and simp_all's uses compile (their proofs change); the uses that name tA
# are checked against a clean build only.
xs_attr_s0() { xs_files; }
xs_attr_s1() { xs_a ''; }
xs_attr_check() { uf_expect T.Usimpdefault compile; uf_expect T.Usimpall compile; }

# tA's simp priority changes: the uses of the default simp set compile.
xs_prio_s0() { xs_files; }
xs_prio_s1() { xs_a '@[simp low]'; }
xs_prio_check() { uf_expect T.Usimpdefault compile; uf_expect T.Usimpall compile; }

# tA and `double` move to `A2`, which A imports: each simp use's extra use now names A2, so each compiles.
xs_move_s0() { xs_files; }
xs_move_s1() { uf_w T/A2.lean 'namespace T' "$xs_def" "$(xs_thm)" 'end T'; uf_w T/A.lean 'import T.A2'; }
xs_move_check() { local m; for m in $xs_simp; do uf_expect "T.$m" compile; done; }
