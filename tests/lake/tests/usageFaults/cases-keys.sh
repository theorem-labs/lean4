#!/usr/bin/env bash
# Cases of the comparison by key (`keys/test.sh`, sourced after `cases.sh`): an edit of a module whose readers have a
# record already. A first build that records nothing leaves none, so each case builds three times: the first build, a
# build in which only the reader's own source changes, which gives it its record, and the edit. The final tree is then
# compared with a clean build (`harness.sh`), and the reader must have compiled for a reason of its record
# (`kc_compiles`). A twin is an edit that the reader must not see.

# kc_note MODULE...: a comment at the end of each that has none yet, so that it compiles again and gives the same.
kc_note() {
  local m f
  for m in "$@"; do
    f=${m//.//}.lean
    [ "$(tail -n 1 "$f")" = '-- compiled again' ] || echo '-- compiled again' >> "$f"
  done
}
# kc_save MODULE before the edit, kc_same MODULE after it: whether the module's `.olean` kept its bytes. A line for the
# reader of the run, no verdict: a Lake whose `.olean` carries usage digests gives other bytes.
kc_save() { cp ".lake/build/lib/lean/${1//.//}.olean" "$UF_OUT.saved.$1"; }
kc_same() {
  if cmp -s "$UF_OUT.saved.$1" ".lake/build/lib/lean/${1//.//}.olean"; then echo "NOTE $1: the same .olean bytes"
  else echo "NOTE $1: other .olean bytes"; fi
}
# kc_compiles MODULE...: each was decided to compile, and not for want of an entry (`no-entry`): without a record
# nothing was compared, and every case here would pass.
kc_compiles() {
  local m r
  uf_at 2
  for m in "$@"; do
    uf_expect "$m" compile
    r=$(usage_decision "$UF_OUT.2.dec" "$m" rule) || :
    [ "$r" != no-entry ] || uf_fail "$m@2 compiled without a record, so this case compares nothing"
  done
}
kc_keeps() { local m; uf_at 2; for m in "$@"; do uf_expect "$m" keep; done; }

## A change that reaches the reader through a module between them, whose own rows stay as they were: `X` names `helper`
## of `G`, whose body changes, and `B` names only what `X` has. `X` compiles, since its code asks `helper`. The reader
## can also have asked `helper` itself (the interpreter notes each function that it enters), so a pass here does not
## show that `X`'s list hands the change on; the unit rows of the comparison must.

# kc_g ATTRIBUTES ADDEND LINE...: `G`. kc_through ATTRIBUTES READER LINE...: the package, `X` having the lines LINE.
kc_g() { uf_w T/G.lean "$1 def helper (n : Nat) : Nat := n + $2" "${@:3}"; }
kc_through() { uf_lib; kc_g "$1" 1; uf_w T/X.lean "${@:3}"; uf_w T/B.lean 'import T.X' "$2"; uf_w T.lean 'import T.B'; }

# The reader runs code of `X`.
kc_code_through_s0() {
  kc_through '@[noinline]' '#eval viaG 1' 'import T.G' '@[noinline] def viaG (n : Nat) : Nat := helper n'
}
kc_code_through_s1() { kc_note T.B; }
kc_code_through_s2() { kc_save T.X; kc_g '@[noinline]' 2; }
kc_code_through_check() { kc_same T.X; kc_compiles T.X T.B; }
kc_code_through_obs=T.B
# `G` gains a function that nothing names.
kc_code_twin_s0() { kc_code_through_s0; }
kc_code_twin_s1() { kc_note T.B; }
kc_code_twin_s2() { kc_g '@[noinline]' 1 'def other : Nat := 3'; }
kc_code_twin_check() { kc_keeps T.X T.B; }

# The reader compiles code into which that of `X`, and through it that of `G`, is inlined.
kc_inline_through_s0() {
  kc_through '@[inline]' 'def b0 (n : Nat) : Nat := viaG n' 'import T.G' \
    '@[inline] def viaG (n : Nat) : Nat := helper n'
}
kc_inline_through_s1() { kc_note T.B; }
kc_inline_through_s2() { kc_save T.X; kc_g '@[inline]' 2; }
kc_inline_through_check() { kc_same T.X; kc_compiles T.X T.B; }
kc_inline_through_obs=T.B

# The import runs an initializer of `X`, which calls `helper`.
kc_init_through_s0() {
  kc_through '@[noinline]' '#eval show IO Unit from do IO.println (repr (← tbl.get))' 'import Lean' 'import T.G' \
    'initialize tbl : IO.Ref Nat ← IO.mkRef (helper 1)'
}
kc_init_through_s1() { kc_note T.B; }
kc_init_through_s2() { kc_save T.X; kc_g '@[noinline]' 2; }
kc_init_through_check() { kc_same T.X; kc_compiles T.X T.B; }
kc_init_through_obs=T.B

## Two changes in one edit: one that the reader sees and one that nobody reads. A comparison that leaves the first
## out on both sides still finds the second, so no rule about bytes that differ without a changed key can help.

# `X` with a theorem that is no simp lemma and a definition that is no instance, and the lines `$@`.
kc_masked_x() {
  uf_w T/X.lean 'import T.A' 'def x0 : Nat := 0' 'theorem myF_myG2 (n : Nat) : myF (myG n) = myQ n := rfl' \
    '@[reducible] def instX : MyC Nat := ⟨2⟩' "$@"
}
kc_masked_simp_s0() { jr_files "$jr_b_simp"; kc_masked_x; }
kc_masked_simp_s1() { kc_note T.B; }
kc_masked_simp_s2() { kc_masked_x 'attribute [simp high] myF_myG2' 'def harmless : Nat := 3'; }
kc_masked_simp_check() { kc_compiles T.B; }
kc_masked_simp_obs=T.B
kc_masked_inst_s0() { jr_files "$jr_b_inst"; kc_masked_x; }
kc_masked_inst_s1() { kc_note T.B; }
kc_masked_inst_s2() { kc_masked_x 'attribute [instance high] instX' 'def harmless : Nat := 3'; }
kc_masked_inst_check() { kc_compiles T.B; }
kc_masked_inst_obs=T.B
# Two entries of one extension of the workspace: `k`, which the reader asks, and `j`. One changed row of an extension
# does not speak for its others.
kc_masked_ext_s0() { ke_files; }
kc_masked_ext_s1() { kc_note T.Imp; }
kc_masked_ext_s2() {
  uf_w T/Add1.lean 'import T.Reg' 'run_cmd addEci `k 1' 'run_cmd addEci `k 2' 'run_cmd addEci `j 5'
}
kc_masked_ext_check() { kc_compiles T.Imp; }
kc_masked_ext_obs=T.Imp

## Extensions of the workspace, and namespaces.

# `Add1` no longer imports `Reg`, so the process that compiles it does not know the extension of its old entry. The
# reader reaches `Reg` through `Mid`.
kc_ext_gone_s0() { ke_files; uf_w T/Mid.lean 'import T.Reg' 'import T.Add1' 'def mid0 : Nat := 0'; }
kc_ext_gone_s1() { kc_note T.Imp; }
kc_ext_gone_s2() { uf_w T/Add1.lean 'def add0 : Nat := 0'; }
kc_ext_gone_check() { kc_compiles T.Imp; }
kc_ext_gone_obs=T.Imp
# The extension's import function changes, and no entry does.
kc_ext_meaning_s0() { fk_impure_s0; fk_impure_s1; }
kc_ext_meaning_s1() { kc_note T.B; }
kc_ext_meaning_s2() {
  awk '{ n += sub(/a\.toList\) \[\]/, "a.toList) [100]"); print } END { exit n != 1 }' T/E.lean > T/E.new &&
    mv T/E.new T/E.lean
}
kc_ext_meaning_check() { kc_compiles T.B; }
kc_ext_meaning_obs=T.B

# `M` opens namespace `N`, which it sees through a private import; then a public import gives it too. `M` had to export
# the namespace itself and now does not, though `N` was there both times. Twin: the first import is public from the
# start.
kc_ns_files() {
  uf_lib
  uf_w T/P.lean 'module' 'namespace N' 'public def x : Nat := 1' 'end N'
  uf_w T/Q.lean 'module' 'public def z : Nat := 0'
  uf_w T/M.lean 'module' "$1import T.P" 'public import T.Q' 'namespace N' 'end N'
  uf_w T.lean 'module' 'import T.M'
}
kc_ns_visible_s0() { kc_ns_files ''; }
kc_ns_visible_s1() { kc_note T.M; }
kc_ns_visible_s2() { uf_w T/Q.lean 'module' 'public def z : Nat := 0' 'public def N.y : Nat := 2'; }
kc_ns_visible_check() { kc_compiles T.M; }
kc_ns_visible_obs=T.M
kc_ns_visible_twin_s0() { kc_ns_files 'public '; }
kc_ns_visible_twin_s1() { kc_note T.M; }
kc_ns_visible_twin_s2() { kc_ns_visible_s2; }
kc_ns_visible_twin_check() { kc_keeps T.M; }

## Which two versions are compared.

kc_h() { uf_w T/H.lean "def a : Nat := $1" "${@:2}"; }
kc_h_files() { uf_lib; kc_h 1; uf_w T/B.lean 'import T.H' '#reduce a'; uf_w T.lean 'import T.B'; }
# `H` compiles twice after the reader's record: what the reader sees changed in the first of the two alone.
kc_chain_s0() { kc_h_files; }
kc_chain_s1() { kc_note T.B; }
kc_chain_s2() { kc_h 2; uf_lake 2a T.H || return 1; kc_h 2 'def c : Nat := 3'; }
kc_chain_check() { kc_compiles T.B; }
kc_chain_obs=T.B
kc_chain_twin_s0() { kc_h_files; }
kc_chain_twin_s1() { kc_note T.B; }
kc_chain_twin_s2() {
  kc_h 1 'def c : Nat := 3'; uf_lake 2a T.H || return 1; kc_h 1 'def c : Nat := 3' 'def d : Nat := 4'
}
kc_chain_twin_check() { kc_keeps T.B; }
# A compile of `H` fails between the two.
kc_failed_between_s0() { kc_h_files; }
kc_failed_between_s1() { kc_note T.B; }
kc_failed_between_s2() { kc_h '"x"'; if uf_lake 2a T.H; then return 1; fi; kc_h 2; }
kc_failed_between_check() { kc_compiles T.B; }
kc_failed_between_obs=T.B
# The edit is taken back after a full build with it, whose outputs of the reader must not stay. The final sources are
# those of build 1, so the case has no observer: the comparison with the clean build judges it.
kc_revert_s0() { kc_h_files; }
kc_revert_s1() { kc_note T.B; }
kc_revert_s2() { kc_h 2; uf_lake 2a || return 1; kc_h 1; }
kc_revert_check() { uf_at 2a; uf_expect T.B notkeep; }

# `H` is kept between the reader's record and its own edit, which the reader does not see. The keep must leave `H` the
# name of the compile that made it: a name that a keep changes finds no list, and the reader compiles.
kc_version_kept_h() { uf_w T/H.lean 'import T.K' 'def a : Nat := 1' "$@"; }
kc_version_kept_s0() { kc_h_files; uf_w T/K.lean 'def k0 : Nat := 0'; kc_version_kept_h; }
kc_version_kept_s1() { kc_note T.H T.B; }
kc_version_kept_s2() {
  uf_w T/K.lean 'def k0 : Nat := 0' 'def k1 : Nat := 1'; uf_lake 2a T.H || return 1
  kc_version_kept_h 'def c : Nat := 3'
}
kc_version_kept_check() { uf_at 2a; uf_expect T.H keep; kc_keeps T.B; }

## What changes for a reader although no entry under its key did, or although two edits hide each other.

# `X`'s text stays, and the extension named `T.same` gets another entry type: a number, then a key with a value. The old
# entries must not be read with the new registration.
kc_layout_reg() { uf_w T/Reg.lean 'import Lean' 'open Lean' "$@"; }
kc_layout_s0() {
  uf_lib
  kc_layout_reg 'initialize sameExt : SimplePersistentEnvExtension Nat (Array Nat) ←' \
    '  registerSimplePersistentEnvExtension' \
    '    { name := `T.same, addEntryFn := Array.push, addImportedFn := fun as => as.flatten }' \
    'def addIt (v : Nat) : Elab.Command.CommandElabM Unit := modifyEnv (sameExt.addEntry · v)' \
    'def readIt (env : Environment) : String := s!"all: {sameExt.getState env}"'
  uf_w T/X.lean 'import T.Reg' 'run_cmd addIt 5'
  uf_w T/B.lean 'import T.X' '#eval show Lean.CoreM Unit from do Lean.logInfo (readIt (← Lean.getEnv))'
  uf_w T.lean 'import T.B'
}
kc_layout_s1() { kc_note T.B; }
kc_layout_s2() {
  kc_layout_reg 'initialize sameExt : KeyedEntriesExtension (Name × Nat) ←' \
    '  registerKeyedEntriesExtension (·.1) `T.same' \
    'def addIt (v : Nat) : Elab.Command.CommandElabM Unit := modifyEnv (sameExt.add · (`k, v))' \
    'def readIt (env : Environment) : String := s!"k: {(sameExt.findEntries env `k).map (·.2.2)}"'
}
kc_layout_check() { kc_compiles T.X T.B; }
kc_layout_obs=T.B

# The entries under `k` change places, and an entry under `j` comes with them: an added entry and another order at once.
kc_reorder_add_s0() { ke_files; uf_w T/Add1.lean 'import T.Reg' 'run_cmd addEci `k 1' 'run_cmd addEci `k 2'; }
kc_reorder_add_s1() { kc_note T.Imp; }
kc_reorder_add_s2() {
  uf_w T/Add1.lean 'import T.Reg' 'run_cmd addEci `k 2' 'run_cmd addEci `k 1' 'run_cmd addEci `j 5'
}
kc_reorder_add_check() { kc_compiles T.Imp; }
kc_reorder_add_obs=T.Imp

# A sorted map whose exporter writes the name `T.used` twice, 1 and 101. The reader's search meets one of the two, and
# which one depends on the array's size: an entry for the name after it moves it. Twin: only that name's value changes.
kc_winner_a() {
  uf_w T/A.lean 'import T.K' 'def T.a1 : Nat := 0' 'def T.a2 : Nat := 0' \
    'run_cmd Lean.modifyEnv (T.kExt.insert · T.used 1)' "$@"
}
kc_winner_j() { kc_winner_a "run_cmd Lean.modifyEnv (T.kExt.insert · T.other $1)"; }
kc_winner_files() {
  uf_lib
  uf_w T/K.lean 'import Lean' 'namespace T' \
    '-- the first of the two names in the order of the map, and the other' \
    'def used : Lean.Name := if Lean.Name.quickLt `T.a1 `T.a2 then `T.a1 else `T.a2' \
    'def other : Lean.Name := if Lean.Name.quickLt `T.a1 `T.a2 then `T.a2 else `T.a1' \
    'initialize kExt : Lean.MapDeclarationExtension Nat ←' \
    '  Lean.mkMapDeclarationExtension (exportEntriesFn := fun _ s => .uniform <| s.toArray.flatMap fun (n, v) =>' \
    '    if n == used then #[(n, v), (n, v + 100)] else #[(n, v)])' 'end T'
  uf_w T/B.lean 'import T.A' \
    '#eval show Lean.CoreM Unit from do Lean.logInfo s!"k: {T.kExt.find? (← Lean.getEnv) T.used}"'
  uf_w T.lean 'import T.B'
}
kc_winner_s0() { kc_winner_files; kc_winner_a; }
kc_winner_s1() { kc_note T.B; }
kc_winner_s2() { kc_winner_j 7; }
kc_winner_check() { kc_compiles T.B; }
kc_winner_obs=T.B
kc_winner_twin_s0() { kc_winner_files; kc_winner_j 7; }
kc_winner_twin_s1() { kc_note T.B; }
kc_winner_twin_s2() { kc_winner_j 8; }
kc_winner_twin_check() { kc_keeps T.B; }

## The two questions that every compile asks: which initializers ran, in order, and whether two modules declare a name.

# `X` has two initializers, each of which adds a number to `G`'s list. The edit swaps them; their names and code stay.
# Twin: `X` gains a function.
kc_init_x() { uf_w T/X.lean 'import T.G' "$@"; }
kc_init_r1='initialize r1 : Unit ← logR.modify (·.push 1)'
kc_init_r2='initialize r2 : Unit ← logR.modify (·.push 2)'
kc_init_order_s0() {
  uf_lib
  uf_w T/G.lean 'import Lean' 'initialize logR : IO.Ref (Array Nat) ← IO.mkRef #[]'
  kc_init_x "$kc_init_r1" "$kc_init_r2"
  uf_w T/B.lean 'import T.X' '#eval show IO Unit from do IO.println (repr (← logR.get))'; uf_w T.lean 'import T.B'
}
kc_init_order_s1() { kc_note T.B; }
kc_init_order_s2() { kc_init_x "$kc_init_r2" "$kc_init_r1"; }
kc_init_order_check() { kc_compiles T.B; }
kc_init_order_obs=T.B
kc_init_twin_s0() { kc_init_order_s0; }
kc_init_twin_s1() { kc_note T.B; }
kc_init_twin_s2() { kc_init_x "$kc_init_r1" "$kc_init_r2" 'def harmless : Nat := 3'; }
kc_init_twin_check() { kc_keeps T.B; }
# `X2`, in the reader's closure from the start, declares a name that `R` has: the reader's import must fail. Twin: it
# declares another name.
kc_dup_new_s0() { kc_join_dup_s0; }
kc_dup_new_s1() { kc_note T.D; }
kc_dup_new_s2() { uf_w T/X2.lean 'def x2 : Nat := 0' 'axiom dupA : 2 = 2'; }
kc_dup_new_check() { kc_compiles T.D; }
kc_dup_new_buildfails=1
kc_dup_new_twin_s0() { kc_join_dup_s0; }
kc_dup_new_twin_s1() { kc_note T.D; }
kc_dup_new_twin_s2() { uf_w T/X2.lean 'def x2 : Nat := 0' 'axiom dupB : 2 = 2'; }
kc_dup_new_twin_check() { kc_keeps T.D; }

# Whether two modules may declare one axiom depends on a name that neither declares twice: `n : P` merges while `P` is a
# proposition. The edit makes `P` a type, `X` and `Y` keep their text, and `M`'s import must fail. Twin: `P` stays a
# proposition with another body.
kc_conflict_w() { uf_w T/W.lean "def P : $1 := $2"; }
kc_conflict_head_s0() {
  uf_lib; kc_conflict_w Prop True
  uf_w T/X.lean 'import T.W' 'axiom n : P'; uf_w T/Y.lean 'import T.W' 'axiom n : P'
  uf_w T/M.lean 'import T.X' 'import T.Y' 'def m : Nat := 0'; uf_w T.lean 'import T.M'
}
kc_conflict_head_s1() { kc_note T.M; }
kc_conflict_head_s2() { kc_conflict_w Type Unit; }
kc_conflict_head_check() { kc_compiles T.M; }
kc_conflict_head_buildfails=1
kc_conflict_twin_s0() { kc_conflict_head_s0; }
kc_conflict_twin_s1() { kc_note T.M; }
kc_conflict_twin_s2() { kc_conflict_w Prop '1 = 1'; }
kc_conflict_twin_check() { kc_keeps T.M; }

## A module of the first build, which has no list of its names, joins the reader's closure.

# It has an instance that the reader then finds.
kc_joined_plain_s0() {
  jr_files "$jr_b_inst"; jr_package J
  uf_w T/J.lean 'import T.A' 'instance (priority := high) instJ : MyC Nat := ⟨2⟩'
}
kc_joined_plain_s1() { kc_note T.B; }
kc_joined_plain_s2() { jr_x 'import T.J'; }
kc_joined_plain_check() { kc_compiles T.B; }
kc_joined_plain_obs=T.B
# It declares a name that the closure has, so the reader's import must fail. `X1` and `X2` each build.
kc_join_dup_s0() {
  uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' 'globs = ["T", "T.+"]'
  uf_w T/R.lean 'axiom dupA : 1 = 1'; uf_w T/J.lean 'axiom dupA : 2 = 2'
  uf_w T/X1.lean 'import T.R'; uf_w T/X2.lean 'def x2 : Nat := 0'
  uf_w T/D.lean 'import T.X1' 'import T.X2' '#check x2'; uf_w T.lean 'import T.D'
}
kc_join_dup_s1() { kc_note T.D; }
kc_join_dup_s2() { uf_w T/X2.lean 'import T.J' 'def x2 : Nat := 0'; }
kc_join_dup_check() { kc_compiles T.D; }
kc_join_dup_buildfails=1

## The seal. `K`, which only the first build compiled, has a function that takes the header apart, and the compiler
## inlines it into the reader's code: no name of a sealed reader is left in the reader's record. After an unrelated
## module joins, a clean reader prints one module more, so what the first build left of `K` must say what `K`'s code
## names. Twin: `K`'s function reads a number of the header that is no import data.
kc_seal_files() {  # LINE...: `K`, which defines `T.modCount`
  jr_package; jr_a; jr_x ''
  uf_w T/K.lean 'import Lean' 'open Lean' "$@"
  jr_b $'import T.K\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do
  Lean.logInfo m!"mods: {T.modCount (← Lean.getEnv)}"'
  jr_c
}
kc_seal_plain_s0() {
  kc_seal_files '@[inline] def T.modCount (env : Environment) : Nat :=' \
    '  env.header.casesOn (motive := fun _ => Nat) fun _ _ _ _ _ _ names _ _ _ => names.size'
}
kc_seal_plain_s1() { kc_note T.B; }
kc_seal_plain_s2() { jr_join 'def jPlain : Nat := 1'; }
# The reason must be `K`'s seal answer: a compile for any other reason says nothing about it. It refuses the entry of
# `B`'s compile of state 1, so the next build finds none.
kc_sealed() { uf_at 1; uf_expect_selfcheck T.B sealed-closure T.K; uf_at 2; uf_expect T.B compile no-entry; }
kc_seal_plain_check() { kc_sealed; }
kc_seal_plain_obs=T.B
kc_seal_plain_twin_s0() {
  kc_seal_files '@[inline] def T.modCount (env : Environment) : Nat := env.header.trustLevel.toNat'
}
kc_seal_plain_twin_s1() { kc_note T.B; }
kc_seal_plain_twin_s2() { kc_seal_plain_s2; }
kc_seal_plain_twin_check() { kc_keeps T.B; }
# No name of the sealed reader is in `K`'s outputs either: while `K` compiles, a local `@[csimp]` entry replaces the
# harmless `T.names` by the header's private projection, which the compiler turns into a field load, and the entry is
# not exported. Only what `K`'s compile itself used names the reader. Twin: the entry names a function of `K`.
kc_seal_csimp_files() {  # NAME: the replacement
  kc_seal_files 'def T.names (_ : EnvironmentHeader) : Array Name := #[]' \
    'def T.names2 (_ : EnvironmentHeader) : Array Name := #[`a]' \
    'run_cmd' "  let tgt := $1" '  Compiler.CSimp.ext.add (kind := .local)' \
    '    { fromDeclName := `T.names, toDeclName := tgt, thmName := `T.names }' \
    '@[noinline] def T.modCount (env : Environment) : Nat := (T.names env.header).size'
}
kc_seal_csimp_s0() {
  kc_seal_csimp_files 'mkPrivateNameCore `Lean.Environment `Lean.EnvironmentHeader.moduleNamesRaw'
}
kc_seal_csimp_s1() { kc_note T.B; }
kc_seal_csimp_s2() { kc_seal_plain_s2; }
kc_seal_csimp_check() { kc_sealed; }
kc_seal_csimp_obs=T.B
kc_seal_csimp_twin_s0() { kc_seal_csimp_files '`T.names2'; }
kc_seal_csimp_twin_s1() { kc_note T.B; }
kc_seal_csimp_twin_s2() { kc_seal_plain_s2; }
kc_seal_csimp_twin_check() { kc_keeps T.B; }
# The same with two readers of one value: the public `moduleNames`, whose read the compiled code records, is replaced by
# the private projection under it, which records nothing. `K`'s source and its kernel terms name only the public one.
# No theorem states that the two are equal, although they are: `addDecl` of it would name the projection a second time,
# and the case would pass with the entry's own hook gone. The suite `usageOfferMode` has the same `K`.
kc_seal_csimp_same_s0() {
  kc_seal_files 'run_cmd' \
    '  let tgt := mkPrivateNameCore `Lean.Environment `Lean.EnvironmentHeader.moduleNamesRaw' \
    '  Compiler.CSimp.ext.add (kind := .local)' \
    '    { fromDeclName := ``EnvironmentHeader.moduleNames, toDeclName := tgt, thmName := `T.same }' \
    '@[noinline] def T.modCount (env : Environment) : Nat := env.header.moduleNames.size'
}
kc_seal_csimp_same_s1() { kc_note T.B; }
kc_seal_csimp_same_s2() { kc_seal_plain_s2; }
kc_seal_csimp_same_check() { kc_sealed; }
kc_seal_csimp_same_obs=T.B

## The body of a function that the reader runs and may not see. `k` is public and its body is not exposed, so the part
## of `X` that `M` loads gives it as an axiom without code; `M`'s `meta import` also loads `X`'s IR, and the interpreter
## takes the body from there. The edit changes the body alone, so every byte of that part stays. Twins of the fixture,
## in which the loaded part itself tells: an exposed body, and a `meta` function, whose code it holds whole.
kc_meta_files() {  # DEFINITION LINE...: `X` with the definition, and the reader `M` with the lines
  uf_lib; uf_w T/X.lean 'module' "$1"; uf_w T/M.lean 'module' 'public meta import T.X' "${@:2}"
  uf_w T.lean 'module' 'import T.M'
}
kc_meta_edit() { kc_save T.X; uf_w T/X.lean 'module' "$1"; }
kc_meta_macro='macro "kk" : term => `($(Lean.quote k))'
kc_meta_check() { kc_same T.X; kc_compiles T.M; }
kc_meta_body_s0() { kc_meta_files 'public def k : Nat := 1' "$kc_meta_macro" '#check (kk : Nat)'; }
kc_meta_body_s1() { kc_note T.M; }
kc_meta_body_s2() { kc_meta_edit 'public def k : Nat := 2'; }
kc_meta_body_check() { kc_meta_check; }
kc_meta_body_obs=T.M
# The same read by `#eval`.
kc_meta_eval_s0() { kc_meta_files 'public def k : Nat := 1' '#eval k'; }
kc_meta_eval_s1() { kc_note T.M; }
kc_meta_eval_s2() { kc_meta_edit 'public def k : Nat := 2'; }
kc_meta_eval_check() { kc_meta_check; }
kc_meta_eval_obs=T.M
# And where the wrong value makes a proof fail: a clean build has no `M` at all.
kc_meta_proof_s0() { kc_meta_files 'public def k : Nat := 1' "$kc_meta_macro" 'public theorem t : kk = 1 := rfl'; }
kc_meta_proof_s1() { kc_note T.M; }
kc_meta_proof_s2() { kc_meta_edit 'public def k : Nat := 2'; }
kc_meta_proof_check() { kc_meta_check; }
kc_meta_proof_buildfails=1
kc_meta_exposed_s0() { kc_meta_files '@[expose] public def k : Nat := 1' "$kc_meta_macro" '#check (kk : Nat)'; }
kc_meta_exposed_s1() { kc_note T.M; }
kc_meta_exposed_s2() { kc_meta_edit '@[expose] public def k : Nat := 2'; }
kc_meta_exposed_check() { kc_meta_check; }
kc_meta_exposed_obs=T.M
kc_meta_def_s0() { kc_meta_files 'public meta def k : Nat := 1' "$kc_meta_macro" '#check (kk : Nat)'; }
kc_meta_def_s1() { kc_note T.M; }
kc_meta_def_s2() { kc_meta_edit 'public meta def k : Nat := 2'; }
kc_meta_def_check() { kc_meta_check; }
kc_meta_def_obs=T.M

# `X`'s IR is made by a step of its own after its compile (`compiler.postponeCompile`), so its record names no IR part. A
# reader that loads that part has nothing to compare it by: its entry is refused, and it compiles in every build.
kc_postponed_s0() {
  kc_meta_files 'public meta def k : Nat := 1' '#eval k'
  uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' \
    'leanOptions = { compiler.postponeCompile = true }'
}
kc_postponed_s1() { kc_note T.M; }
kc_postponed_s2() { kc_meta_edit 'public meta def k : Nat := 2'; }
kc_postponed_check() { uf_at 1; uf_expect_selfcheck T.M binding T.X; uf_at 2; uf_expect T.M compile no-entry; }
kc_postponed_obs=T.M

keys_cases="kc_code_through kc_code_twin kc_inline_through kc_init_through kc_masked_simp kc_masked_inst kc_masked_ext
  kc_ext_gone kc_ext_meaning kc_ns_visible kc_ns_visible_twin kc_chain kc_chain_twin kc_failed_between kc_revert
  kc_joined_plain kc_join_dup kc_version_kept kc_layout kc_reorder_add kc_winner kc_winner_twin kc_init_order
  kc_init_twin kc_dup_new kc_dup_new_twin kc_conflict_head kc_conflict_twin kc_seal_plain kc_seal_plain_twin
  kc_seal_csimp kc_seal_csimp_twin kc_seal_csimp_same
  kc_meta_body kc_meta_eval kc_meta_proof kc_meta_exposed kc_meta_def kc_postponed"

## The cases of the suite whose edit leaves the reader's own source alone, with the reader's record made first:
## `kr_CASE` is state 0 of CASE, the reader compiled again, then CASE's edit (it can write the reader's file anew, so
## its comment is put back). Each has an observer, so it must compile. `ref_entry` is not among them: its reader reads an
## item that no digest vouches for, so it never has a record.
kr_of="jr_ns_miss jr_inst jr_simp jr_macro jr_depart_used jr_reorder_macro jr_scoped lk_entry lk_spec_gain lk_derived
  lk_definst lk_uhint ic_prio ic_macro ic_macro_body ic_attr_simp ic_attr_red ic_scoped ic_incstr ic_incstr_alone
  ic_allconsts ic_tie ic_dot ic_aux mm_assert idx_shift idx_casesraw ext_count_entry ext_all_arrays ext_copied
  ext_names_cmd ext_suggest_twin ext_wrap_raw ext_wrap_entries ext_wrap_cases ext_wrap_modify ax_count mu_count
  idx_moduse nat_idx nat_c2m nat_entries reg_bytes reg_count ns_join ro_order mu_lean_join pr_join pr_leave
  vw_priv_const lv_private vw_exported vw_one_view vw_spec vw_table vw_paths_strong vw_public_import vw_doc_exporting
  vw_ir_only ud_rows_changed_used fk_impure fk_replay fk_ns_vis dp_deleted mf_unused_twin mf_type_twin
  ia_attr_join ek_map_nondecl_twin io_unrelated_twin seal_evalraw seal_casesraw seal_regions seal_regions_cases
  hd_constnames ke_join ke_key ke_allimp dr_join_read dr_last dr_removed dr_swap dr_v_last dr_v_join dr_axioms_first
  dr_binders_read dr_v_first sg_stmt sg_axioms sg_unfold sg_attr sg_priv sg_pred sg_inst_prio sg_inst_add xd_attr
  xd_attr_join ord_swap res_all"
for c in $kr_of; do
  o=${c}_obs
  eval "kr_${c}_s0() { ${c}_s0; }; kr_${c}_s1() { kc_note ${!o}; }; kr_${c}_s2() { ${c}_s1; kc_note ${!o}; }"
  eval "kr_${c}_check() { kc_compiles ${!o}; }; kr_${c}_obs='${!o}'"
  keys_cases+=" kr_$c"
done
# This reader's own compile is refused a read, so it never gets an entry.
kr_ext_copied_check() { uf_at 2; uf_expect T.B compile no-entry; }
unset c o
