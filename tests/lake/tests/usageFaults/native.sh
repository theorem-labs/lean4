#!/usr/bin/env bash
# The native code of imports (slice s9): a compile loads what upstream Lake loads, the module shared library of each
# precompiled import of its own library and the whole shared library of each other library in its native closure,
# with their dependencies, and its identity binds every loaded library's bytes (D22): a library's initializers can
# register state the compile reads without importing their modules, so an edit to any module of a loaded library makes
# the importer compile. The package: library `L` (`precompileModules`), whose root `L` imports `L.P` (which imports
# `L.P2`, `L.S` and `U.Util`), `L.Q` (which imports `L.P`; no importer's import closure holds it) and `L.P4`, and whose
# `moreLinkObjs` hold one C object defining `pc1_add`; library `U` (not precompiled: `L.P`'s code calls `U.Util`'s, as
# a precompiled module calls a plain library's, so `L`'s whole library loads `U`'s), whose root `U` imports
# `U.Util` and `U.Other` (which no closure module imports); the importer `M`, which imports `L.P` and runs its code at
# compile time: `pval` (through `L.P2`), `pUtil` (through `U.Util`), the extern `add` (`pc1_add`), the extern `sDouble`
# whose `@[export s_double]` definition is in `L.S`, `pRef`, which `L.P`'s `initialize` sets and `L.Q`'s `initialize`
# adds to, since `L`'s whole library runs it, and `pfast`, whose value depends on how `L.P`'s object was compiled; and
# `MX`, which imports `L.P4`, whose extern `qTriple` is exported only by `L.Q`. A library's root, which no importer
# imports, gives its whole shared library the initializer that loading it as a plugin needs. `V` is a library that only
# the `nc_c_*` cases have a module of, and that no library links. Cases use the harness of `cases.sh`.
native_cases="nc_p_body nc_p2_body nc_q_body nc_p_init nc_q_init nc_linkargs nc_p_native nc_util_outside nc_ffi_call
  nc_alias_s nc_alias_outside nc_c_keep nc_c_header"

# nc_lakefile LINKARGS LEANCARGS: `L`'s `moreLinkArgs` and `moreLeancArgs` (Lean array elements).
nc_lakefile() {
  cat > lakefile.lean <<EOF
import Lake
open System Lake DSL

package pc

target pc1.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "c" / "pc1.c"
  buildO (pkg.buildDir / "c" / "pc1.o") srcJob #["-I", (← getLeanIncludeDir).toString] #["-fPIC"] (← getLeanCc) getLeanTrace

target libpc1 pkg : FilePath := do
  buildStaticLib (pkg.staticLibDir / nameToStaticLib "pc1") #[← pc1.o.fetch]

@[default_target] lean_lib L where
  precompileModules := true
  moreLinkObjs := #[libpc1]
  moreLinkArgs := #[$1]
  moreLeancArgs := #[$2]

@[default_target] lean_lib U

@[default_target] lean_lib M

@[default_target] lean_lib MX

lean_lib V
EOF
}
# nc_c OFFSET: `pc1_add` returns the sum plus OFFSET.
nc_c() {
  uf_w c/pc1.c '#include <stdint.h>' "uint32_t pc1_add(uint32_t a, uint32_t b) { return a + b + $1; }"
}
# nc_p ADD INIT: `L.P`, with `pval n = p2val n + ADD` and `pRef` initialized to INIT. Its `pfast x`, `(x + 1) - x`, is
# 0 for `x = 1e16` in IEEE arithmetic and 1 where the C compiler may reassociate (`-ffast-math`); `@[noinline]` keeps
# M's compile from computing it itself, so the value M prints shows which object of `L.P` ran.
nc_p() {
  uf_w L/P.lean 'import L.P2' 'import L.S' 'import U.Util' \
    "def pval (n : Nat) : Nat := p2val n + $1" 'def pUtil (n : Nat) : Nat := utilVal n + 1' \
    '@[noinline] def pfast (x : Float) : Float := (x + 1) - x' \
    '@[extern "pc1_add"] opaque add : UInt32 → UInt32 → UInt32' '@[extern "s_double"] opaque sDouble : UInt32 → UInt32' \
    "initialize pRef : IO.Ref Nat ← IO.mkRef $2"
}
nc_p2() { uf_w L/P2.lean "def p2val (n : Nat) : Nat := n + $1"; }
nc_s() { uf_w L/S.lean "@[export s_double] def sDoubleImpl (x : UInt32) : UInt32 := x * $1"; }
# nc_q QVAL ADD: `L.Q`, with `qval = QVAL` and an `initialize` that adds ADD to `pRef`.
nc_q() {
  uf_w L/Q.lean 'import L.P' "def qval : Nat := $1" \
    '@[export q_triple] def qTripleImpl (x : UInt32) : UInt32 := x * 3' "initialize pRef.modify (· + $2)"
}
nc_mx() { uf_w MX.lean 'import L.P4' 'def mx : Nat := 0' "$@"; }
nc_files() {
  nc_lakefile '' ''
  nc_c 0; nc_p 1 5; nc_p2 2; nc_s 2; nc_q 1 90
  uf_w L/P4.lean '@[extern "q_triple"] opaque qTriple : UInt32 → UInt32'
  uf_w L.lean 'import L.P' 'import L.Q' 'import L.P4'
  uf_w U/Util.lean 'def utilVal (n : Nat) : Nat := n * 3'
  uf_w U/Other.lean 'def otherVal : Nat := 1'
  uf_w U.lean 'import U.Util' 'import U.Other'
  uf_w M.lean 'import L.P' '#eval pval 1' '#eval pUtil 1' '#eval add 2 3' '#eval sDouble 4' \
    '#eval show IO Nat from pRef.get' '#eval pfast 1e16'
  nc_mx
}

# A closure module's body: P's (`pval`), or P2's, which P calls: M compiles.
nc_p_body_s0() { nc_files; }
nc_p_body_s1() { nc_p 10 5; }
nc_p_body_check() { uf_expect M compile; }
nc_p_body_obs=M
nc_p2_body_s0() { nc_files; }
nc_p2_body_s1() { nc_p2 20; }
nc_p2_body_check() { uf_expect M compile; }
nc_p2_body_obs=M

# Only Q's body, which no module of M's import closure imports: `L`'s whole library, which M's compile loads, holds Q,
# so M compiles (the binding row: a module of a loaded library outside the import closure). M's output stays the same.
nc_q_body_s0() { nc_files; }
nc_q_body_s1() { nc_q 2 90; }
nc_q_body_check() { uf_expect M compile; }

# P's `initialize` (M prints `pRef`): M compiles. Only Q's `initialize`, which `L`'s whole library runs when M's
# compile loads it, adding to `pRef`: M compiles and prints the new value, so a keep would be wrong.
nc_p_init_s0() { nc_files; }
nc_p_init_s1() { nc_p 1 6; }
nc_p_init_check() { uf_expect M compile; }
nc_p_init_obs=M
nc_q_init_s0() { nc_files; }
nc_q_init_s1() { nc_q 1 91; }
nc_q_init_check() { uf_expect M compile; }
nc_q_init_obs=M

# `L`'s `moreLinkArgs` changed in a way that changes the linked bytes: M compiles, and finds no entry, since its identity
# holds those bytes. Its self-check refuses an entry for the new state: a `-Wl` argument may name code, so what `L` holds is
# not known (`Lake.codeArg?`). `L`'s `moreLeancArgs` gain
# `-ffast-math`, which changes the object of `L.P` (and of `L`'s other modules) and none of its `.olean` parts or
# contributions: a change of native code alone, which M sees as the value `pfast` returns: M compiles. This is the `P`
# case of task 1.13's mutant (loaded libraries out of the identity, their loads not observed), which must keep M
# wrongly; `nc_ffi_call` is its `pc1_add` case.
nc_linkargs_s0() { nc_files; }
nc_linkargs_s1() { nc_lakefile '"-Wl,-z,max-page-size=16384"' ''; }
nc_linkargs_check() { uf_expect M compile no-entry; uf_expect_selfcheck M incomplete-closure -; }
nc_p_native_s0() { nc_files; }
nc_p_native_s1() { uf_save lib/lean/L/P.olean; uf_save lib/lean/L/P.qcontrib; nc_lakefile '' '"-ffast-math"'; }
nc_p_native_check() {
  uf_expect_saved same lib/lean/L/P.olean
  uf_expect_saved same lib/lean/L/P.qcontrib
  uf_expect M compile no-entry
}
nc_p_native_obs=M

# A module of the plain library `U` that no closure module imports (`U.Other`, beside `U.Util`, whose code P calls):
# `U`'s whole library, which `L`'s loads, changes, so M's identity and Lake trace change and M compiles (034c29c8's
# run: M's identity changed while a Lake trace without the loaded dependencies reused M with no decision).
nc_util_outside_s0() { nc_files; }
nc_util_outside_s1() { uf_w U/Other.lean 'def otherVal : Nat := 2'; }
nc_util_outside_check() { uf_expect M compile; }

# The C source of `pc1_add` returns another value (the Lean declarations stay the same): M compiles, and prints it.
nc_ffi_call_s0() { nc_files; }
nc_ffi_call_s1() { nc_c 100; }
nc_ffi_call_check() { uf_expect M compile; }
nc_ffi_call_obs=M

# The export alias with its provider in the closure: S's exported body: M compiles. The same alias with its provider
# only in Q, outside MX's import closure: `L`'s whole library holds Q, so MX's compile-time call resolves, as upstream;
# an edit of Q makes MX compile.
nc_alias_s_s0() { nc_files; }
nc_alias_s_s1() { nc_s 3; }
nc_alias_s_check() { uf_expect M compile; }
nc_alias_s_obs=M
nc_alias_outside_s0() { nc_files; nc_mx '#eval qTriple 3'; }
nc_alias_outside_s1() { nc_q 2 90; }
nc_alias_outside_check() { uf_expect MX compile; }

# An importer of a library that holds C which Lake compiles from source keeps, so the rows above compile by the library's
# bytes and not because the build cannot tell what the library holds: `V`, which MX imports and no library links, gains an
# unrelated declaration. The same edit where the C file includes a header of the package, whose bytes no trace holds
# (`Lake.leanCodeInC?`): the self-check of each of MX's compiles refuses an entry, naming the header, so MX compiles.
nc_v() { uf_w V.lean 'def vUsed : Nat := 1' "$@"; }
nc_c_files() { nc_files; nc_v; uf_w MX.lean 'import L.P4' 'import V' 'def mx : Nat := vUsed'; }
nc_c_keep_s0() { nc_c_files; }
nc_c_keep_s1() { nc_v 'def vOther : Nat := 2'; }
# After the keep only M changes: MX's record says what the kept compile loaded and which Lake kept it
# (`ModuleReads.withLoads`), so its trace holds, and it is neither decided nor compiled again.
nc_c_keep_s2() { echo '#eval pval 2' >> M.lean; }
nc_c_keep_check() { uf_expect MX keep; uf_at 2; uf_expect M compile; uf_expect MX none; }
nc_c_header_s0() {
  nc_c_files
  uf_w c/off.h '#define OFF 0'
  uf_w c/pc1.c '#include <stdint.h>' '#include "off.h"' 'uint32_t pc1_add(uint32_t a, uint32_t b) { return a + b + OFF; }'
}
nc_c_header_s1() { nc_v 'def vOther : Nat := 2'; }
nc_c_header_check() {
  uf_expect_log 0 'MX: no store entry: .*includes .*off\.h'
  uf_expect_refused MX incomplete-closure -
}
