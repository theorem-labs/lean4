#!/usr/bin/env bash
# The fault suite of question traces (G1). A module keeps its earlier outputs exactly when every question its compile
# asked of its inputs still gets the same answer, so each case is one member of a pair: a change that a recorded
# question sees (the observer must compile, with the rule and, where it is fixed, the question that changed) or its
# unrelated twin (the observer must be kept). `harness.sh` builds each case in its states, judges the verdicts from the
# decision records and compares the final tree with a clean build. A case names its states `CASE_s0`, `CASE_s1` (and
# `CASE_s2` for a third build), its expectations `CASE_check`, its observed modules `CASE_obs` (each must build other
# parts or messages after the change than before it, so that the clean comparison can see a wrong keep of it) and, with
# `CASE_buildfails=1`, a final build that must fail as the clean build does; with `CASE_s0fails=1`, state 0's build must
# fail too.

# Cases whose keep needs a finer question that a later slice delivers: in S1 each requires the compile on the coarse
# question it names, and the slice turns it back into a required keep. S5a: index precision (simp, simprocs, grind and
# instance trees are read as `whole`). S5e: `alias` questions (`aliasExtension` is read as `whole`). S5g: one question
# per compiler table and key (the closure's tables are one `tables` question). S5i: `code` questions (code run from a
# closure module asks that module's `extra` question).
s5a_keep_cases="jr_simp_other"
s5e_keep_cases="ic_export_twin"
s5g_keep_cases="lk_derived_twin"
s5i_keep_cases="ke_key"

# Cases outside the model's trust boundary (plan task 3.3): a module that is not strict and breaks type abstraction to
# read Environment internals (an `unsafeCast` to a mirror of `EnvironmentHeader`) reads past every recorder, and its
# keep is wrong by design of the model. Each such case documents that its keep happens: the harness reports its
# differences from the clean build instead of failing, and fails it if the final build equals the clean one (the keep is
# no longer wrong). Strict mode refuses the cast (`unsafe`, tests/elab/usageStrict.lean); machcsl-riscv's CI scans its
# pinned libraries for such casts (a regression check, not a proof).
out_of_model_cases="oom_mirror"

uf_w() {
  local f=$1
  shift
  mkdir -p "$(dirname "$f")"
  printf '%s\n' "$@" > "$f"
}
# A package with one library `T`.
uf_lib() { uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"'; mkdir -p T; }

## The base package: `A` (a class, an instance, simp lemmas, namespace `Foo`), `X` (imports `A`; in state 1 often also
## a joined module `J`), the observer `B` (imports `X`) and `C` (imports `B`), so that `B` and `C` gain `J` through `X`.

# The package: library `T`, whose root imports `C` and the modules `$@`.
jr_package() {
  uf_lib
  { echo 'import T.C'; for m in "$@"; do echo "import T.$m"; done; } > T.lean
}
# `A`, with the lines `$@` after its own.
jr_a() {
  uf_w T/A.lean 'class MyC (α : Type) where' '  v : Nat' 'instance instA : MyC Nat := ⟨1⟩' \
    'def myF (n : Nat) : Nat := n' 'def myG (n : Nat) : Nat := n' 'def myQ (n : Nat) : Nat := n' \
    '@[simp] theorem myF_myG (n : Nat) : myF (myG n) = n := rfl' 'namespace Foo' 'def f : Nat := 1' 'end Foo' "$@"
}
# `X`: imports `A`, then the import lines `$1`.
jr_x() { printf 'import T.A\n%s\ndef x0 : Nat := 0\n' "$1" > T/X.lean; }
# `B` with body `$1`, which defines `b0`; `C` reads `b0`.
jr_b() { printf 'import T.X\n%s\n' "$1" > T/B.lean; }
jr_c() { printf 'import T.B\n#check (b0 : Nat)\n' > T/C.lean; }
jr_files() { jr_package; jr_a; jr_x ''; jr_b "$1"; jr_c; }
# State 1 of a join: `J` holds the lines `$@`, and `X` imports it.
jr_join() { uf_w T/J.lean "$@"; jr_x 'import T.J'; }
uf_keep_bc() { uf_expect T.B keep; uf_expect T.C keep; }

jr_b_plain=$'def b0 : Nat := x0 + myF 1\n#check (myF 1 : Nat)'
jr_b_inst=$'def b0 : Nat := x0 + MyC.v (α := Nat)\n#reduce (MyC.v (α := Nat) : Nat)'
jr_b_simp=$'def b0 : Nat := x0\ndef v : Nat := by\n  first | (suffices _h : myF (myG 3) = 3 from 1; (simp); done) | exact 2\n#reduce v'

## Joins, departures and reorders of the closure (`jr_*`). Two cases turn the cutoff off and require the compile:
## through the local store's `ctl/cutoff`, since no switch is read by `lake build`.

# `J` declares a name in a namespace of its own, which nothing reads: B and C are kept. Off: B compiles.
jr_unrelated_s0() { jr_files "$jr_b_plain"; }
jr_unrelated_s1() { jr_join 'namespace JNew' 'def jUnrelated : Nat := 7' 'end JNew'; }
jr_unrelated_check() { uf_keep_bc; }
jr_unrelated_off_s0() { jr_unrelated_s0; }
jr_unrelated_off_s1() { jr_unrelated_s1; uf_ctl false 1; }
jr_unrelated_off_check() { uf_expect T.B compile cutoff-disabled; uf_expect T.C compile cutoff-disabled; }

# B resolves `Foo.f` inside namespace `Bar` (so it asks for `Bar.Foo.f` first and misses) and `f` through `open Foo`,
# and reads namespace `Foo`. `jr_ns_keep`: J declares another name of namespace `Foo`: kept. `jr_ns_miss`: J declares
# `Bar.Foo.f`, the name B asked for and did not find: B compiles and now names `Bar.Foo.f`.
jr_b_ns=$'def b0 : Nat := x0 + Foo.f\nnamespace Bar\n#check (Foo.f : Nat)\nend Bar\nopen Foo in\n#check (f : Nat)'
jr_ns_keep_s0() { jr_files "$jr_b_ns"; }
jr_ns_keep_s1() { jr_join 'namespace Foo' 'def zzOther : Nat := 2' 'end Foo'; }
jr_ns_keep_check() { uf_keep_bc; }
jr_ns_miss_s0() { jr_files "$jr_b_ns"; }
jr_ns_miss_s1() { jr_join 'def Bar.Foo.f : Nat := 9'; }
jr_ns_miss_check() { uf_expect T.B compile question '^(const|resolve) Bar\.Foo\.f( |$)'; }
jr_ns_miss_obs=T.B

# J adds an instance of the class B synthesizes, of higher priority: B compiles and reduces to 2.
jr_inst_s0() { jr_files "$jr_b_inst"; }
jr_inst_s1() { jr_join 'import T.A' 'instance (priority := high) instJ : MyC Nat := ⟨2⟩'; }
jr_inst_check() { uf_expect T.B compile question '^inst MyC( |$)'; }
jr_inst_obs=T.B

# J adds a simp lemma that B's simp query `myF (myG 3)` selects, of higher priority, which rewrites to `myQ 3`: B
# compiles and no longer closes its goal. `jr_simp_other`: a simp lemma about a constant B never queries, which S1 reads
# through the simp set's `whole` question (s5a-keep).
jr_simp_s0() { jr_files "$jr_b_simp"; }
jr_simp_s1() { jr_join 'import T.A' '@[simp high] theorem myF_myG2 (n : Nat) : myF (myG n) = myQ n := rfl'; }
jr_simp_check() { uf_expect T.B compile question; }
jr_simp_obs=T.B
jr_simp_other_s0() { jr_files "$jr_b_simp"; }
jr_simp_other_s1() {
  jr_join 'import T.A' 'def zNew (n : Nat) : Nat := n' '@[simp] theorem zNew_eq (n : Nat) : zNew n = n := rfl'
}
jr_simp_other_check() { uf_expect T.B compile question '^whole [^ ]*[Ss]imp'; }

# J adds a macro rule for the syntax B's term uses, which wins over A's: B compiles and reduces to 2.
jr_macro_s0() {
  jr_package; jr_a 'syntax "myterm" : term' 'macro_rules | `(myterm) => `(1)'; jr_x ''
  jr_b $'def b0 : Nat := x0\n#reduce (myterm : Nat)'; jr_c
}
jr_macro_s1() { jr_join 'import T.A' 'macro_rules | `(myterm) => `(2)'; }
jr_macro_check() { uf_expect T.B compile question; }
jr_macro_obs=T.B

# A module leaves the closure: X stops importing `D`, which the root still builds. `jr_depart_keep`: B used nothing of
# D: kept (off: compiled). `jr_depart_used`: D's instance, of higher priority, was the one B synthesized: B compiles
# and reduces to A's 1.
jr_depart_keep_s0() {
  jr_package D; jr_a; uf_w T/D.lean 'def dUnused : Nat := 1'; jr_x 'import T.D'; jr_b "$jr_b_plain"; jr_c
}
jr_depart_keep_s1() { jr_x ''; }
jr_depart_keep_check() { uf_keep_bc; }
jr_depart_keep_off_s0() { jr_depart_keep_s0; }
jr_depart_keep_off_s1() { jr_depart_keep_s1; uf_ctl false 1; }
jr_depart_keep_off_check() { uf_expect T.B compile cutoff-disabled; }
jr_depart_used_s0() {
  jr_package D; jr_a; uf_w T/D.lean 'import T.A' 'instance (priority := high) instD : MyC Nat := ⟨5⟩'
  jr_x 'import T.D'; jr_b "$jr_b_inst"; jr_c
}
jr_depart_used_s1() { jr_x ''; }
jr_depart_used_check() { uf_expect T.B compile question; }
jr_depart_used_obs=T.B

# A changed module, nothing joined or left: X imports `E` before `A` in state 0 and after it in state 1, which changes
# no answer B's compile recorded: kept. `jr_reorder_macro`: the same reorder between two modules that each add a macro
# rule for B's syntax, so the last one wins: B compiles.
jr_reorder_s0() {
  jr_files "$jr_b_plain"; uf_w T/E.lean 'def eThing : Nat := 3'
  uf_w T/X.lean 'import T.E' 'import T.A' 'def x0 : Nat := 0'
}
jr_reorder_s1() { uf_w T/X.lean 'import T.A' 'import T.E' 'def x0 : Nat := 0'; }
jr_reorder_check() { uf_keep_bc; }
jr_reorder_macro_s0() {
  jr_package; jr_a; jr_b $'def b0 : Nat := x0\n#reduce (myterm : Nat)'; jr_c
  uf_w T/S.lean 'syntax "myterm" : term'
  uf_w T/P.lean 'import T.S' 'macro_rules | `(myterm) => `(1)'
  uf_w T/Q.lean 'import T.S' 'macro_rules | `(myterm) => `(2)'
  uf_w T/X.lean 'import T.A' 'import T.P' 'import T.Q' 'def x0 : Nat := 0'
}
jr_reorder_macro_s1() { uf_w T/X.lean 'import T.A' 'import T.Q' 'import T.P' 'def x0 : Nat := 0'; }
jr_reorder_macro_check() { uf_expect T.B compile question; }
jr_reorder_macro_obs=T.B

# A joined module with a compiler-table entry (`@[csimp]`, read by the compiler with no record), for `myF`, which B's
# code calls: B compiles (fork comment Environment.lean:162, `ModuleData.entries`: the `tables` question).
jr_csimp_s0() { jr_files "$jr_b_plain"; }
jr_csimp_s1() {
  jr_join 'import T.A' 'def myF2 (n : Nat) : Nat := n' '@[csimp] theorem myF_eq_myF2 : @myF = @myF2 := rfl'
}
jr_csimp_check() { uf_expect T.B compile question; }

# The toolchain part of the closure. `jr_tc_new`: J imports a toolchain module the closure did not hold: B compiles. It
# brings 8 modules with 0.6 MB of records: over `Lake.Usage.displacedBytes` no question would be asked (`usageImportChange`).
# `jr_tc_same`: J imports a toolchain module the closure held already (through `Init`): kept.
jr_tc_new_s0() { jr_files "$jr_b_plain"; }
jr_tc_new_s1() { jr_join 'import Std.Data.HashMap.Basic' 'def jMap : Std.HashMap Nat Nat := {}'; }
jr_tc_new_check() { uf_expect T.B compile question; }
jr_tc_same_s0() { jr_files "$jr_b_plain"; }
jr_tc_same_s1() { jr_join 'import Init.Data.Nat.Basic' 'def jNat : Nat := 4'; }
jr_tc_same_check() { uf_keep_bc; }

# A joined module with a scoped instance in namespace `Foo`, which B opens: B compiles and reduces to 3.
jr_scoped_s0() { jr_files $'def b0 : Nat := x0\nopen Foo in\n#reduce (MyC.v (α := Nat) : Nat)'; }
jr_scoped_s1() {
  jr_join 'import T.A' 'namespace Foo' 'scoped instance (priority := high) instJS : MyC Nat := ⟨3⟩' 'end Foo'
}
jr_scoped_check() { uf_expect T.B compile question '^scope Lean\.Meta\.instanceExtension Foo( |$)'; }
jr_scoped_obs=T.B

## Map entries, specialization keys, derived constants, kernel duplicates, default instances and unification hints.

# A joined module's map entry under a name B read: B prints whether `T.docName` has a docstring, and J declares it
# with one. Twin: J declares another name with a docstring.
lk_entry_s0() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"doc: {(← Lean.findDocString? (← Lean.getEnv) `T.docName).isSome}"'
}
lk_entry_s1() { jr_join '/-- A docstring. -/' 'def T.docName : Nat := 1'; }
lk_entry_check() { uf_expect T.B compile question '^((const|resolve) T\.docName|entry [^ ]+ T\.docName)( |$)'; }
lk_entry_obs=T.B
lk_entry_twin_s0() { lk_entry_s0; }
lk_entry_twin_s1() { jr_join '/-- A docstring. -/' 'def T.otherName : Nat := 1'; }
lk_entry_twin_check() { uf_keep_bc; }

# Specialization keys. `M` specializes `myMap k`; `P`, which `M` imports, imports `Y` and in state 1 also `Y2`.
# `lk_spec`: `Y` provides the key and `Y2` joins as a second provider. `lk_spec_gain`: the key gains its first provider,
# so a fresh `M` calls `Y2`'s specialization instead of its own. Twin: `Y2` provides another key.
spec_y() { uf_w "T/$1.lean" 'import T.B' 'namespace T' "def ${1,,}0 : Nat := 0" "$2" 'end T'; }
spec_files() {
  uf_lib
  uf_w T/B.lean 'namespace T' '@[noinline] def k (n : Nat) : Nat := n + 1' \
    '@[specialize] def myMap (f : Nat → Nat) : List Nat → List Nat' '  | [] => []' '  | x :: xs => f x :: myMap f xs' \
    'end T'
  spec_y Y "$1"
  uf_w T/P.lean 'import T.Y'
  uf_w T/M.lean 'import T.B' 'import T.P' 'namespace T' 'def h : List Nat := myMap k [1, 2, 3]' 'end T'
  uf_w T.lean 'import T.M'
}
spec_join() { spec_y Y2 "$1"; uf_w T/P.lean 'import T.Y' 'import T.Y2'; }
lk_spec_s0() { spec_files 'def y : List Nat := myMap k [0]'; }
lk_spec_s1() { spec_join 'def y2 : List Nat := myMap k [5]'; }
lk_spec_check() { uf_expect T.M compile question; }
lk_spec_gain_s0() { spec_files ''; }
lk_spec_gain_s1() { spec_join 'def y2 : List Nat := myMap k [5]'; }
lk_spec_gain_check() { uf_expect T.M compile question; }
lk_spec_gain_obs=T.M
lk_spec_twin_s0() { spec_files 'def y : List Nat := myMap k [0]'; }
lk_spec_twin_s1() { spec_join 'def y2 : List Nat := myMap (· + 1) [5]'; }
lk_spec_twin_check() { uf_expect T.M keep; }

# Derived constants of another module's base: `B` gains a `noncomputable` `T.f._unsafe_rec`, whose value compiling
# `M`'s own `T.f` uses as its code. Twin: the derived name of a base `M` does not have; it enters `B`'s cross-module
# tables, which S1 reads as the closure's one `tables` question (s5g-keep).
derived_files() {
  uf_lib; uf_w T/B.lean 'namespace T' 'def b : Nat := 0' 'end T'
  uf_w T/M.lean 'import T.B' 'namespace T' 'def f (n : Nat) : Nat := n + 1' 'end T'; uf_w T.lean 'import T.M'
}
lk_derived_s0() { derived_files; }
lk_derived_s1() {
  uf_w T/B.lean 'namespace T' 'def b : Nat := 0' 'noncomputable def f._unsafe_rec (n : Nat) : Nat := n + 100' 'end T'
}
lk_derived_check() { uf_expect T.M compile question '^(const|resolve) T\.f\._unsafe_rec( |$)'; }
lk_derived_obs=T.M
lk_derived_twin_s0() { derived_files; }
lk_derived_twin_s1() {
  uf_w T/B.lean 'namespace T' 'def b : Nat := 0' 'noncomputable def g._unsafe_rec (n : Nat) : Nat := n + 100' 'end T'
}
lk_derived_twin_check() { uf_expect T.M compile question '^tables$'; }

# Kernel duplicates: `D` imports `R` and `K` and uses nothing of either. `lk_kdup`: `K` starts to declare `R`'s theorem
# `t` with the same statement, which the import merges, so D keeps (cases-dups.sh has the rest). `lk_kconflict`: `R` and `K` both declare `t`,
# and `K`'s copy changes its statement, so a clean import of D fails. Twins: `K` adds an unrelated declaration.
kd_files() {
  uf_lib; uf_w T/R.lean "$1"; uf_w T/K.lean 'def other : Nat := 0'
  uf_w T/D.lean 'import T.R' 'import T.K' 'def d : Nat := 0'; uf_w T.lean 'import T.D' 'def e : Nat := d'
}
lk_kdup_s0() { kd_files 'theorem t : True := trivial'; }
lk_kdup_s1() { uf_w T/K.lean 'def other : Nat := 0' 'theorem t : True := trivial'; }
lk_kdup_check() { uf_expect T.D keep; }
lk_kdup_twin_s0() { lk_kdup_s0; }
lk_kdup_twin_s1() { uf_w T/K.lean 'def other : Nat := 0' 'theorem t2 : True := trivial'; }
lk_kdup_twin_check() { uf_expect T.D keep; }
lk_kconflict_s0() { kd_files 'theorem t : True := trivial'; uf_w T/K.lean 'def other : Nat := 0' 'theorem t : True := trivial'; }
lk_kconflict_s1() { uf_w T/K.lean 'def other : Nat := 0' 'theorem t : True ∧ True := ⟨trivial, trivial⟩'; }
lk_kconflict_check() { uf_expect T.D compile question '^importConflicts'; }
lk_kconflict_obs=T.D
lk_kconflict_buildfails=1
lk_kconflict_twin_s0() { lk_kconflict_s0; }
lk_kconflict_twin_s1() {
  uf_w T/K.lean 'def other : Nat := 0' 'theorem t : True := trivial' 'def other2 : Nat := 1'
}
lk_kconflict_twin_check() { uf_expect T.D keep; }

# A joined default instance: B's `MyD.d` has no type until a default instance gives it one, so B's `v` is 0 before J
# joins and the length of the default's printed value after. Twin: J joins with a plain declaration.
lk_definst_b=$'def b0 : Nat := x0\ndef v : Nat := by first | exact (toString (MyD.d)).length | exact 0\n#reduce v'
lk_definst_s0() {
  jr_package; jr_a 'class MyD (α : Type) where' '  d : α' 'instance instMyDNat : MyD Nat := ⟨1⟩'; jr_x ''
  jr_b "$lk_definst_b"; jr_c
}
lk_definst_s1() { jr_join 'import T.A' '@[default_instance] instance instJD : MyD Nat := ⟨42⟩'; }
lk_definst_check() { uf_expect T.B compile question; }
lk_definst_obs=T.B
lk_definst_twin_s0() { lk_definst_s0; }
lk_definst_twin_s1() { jr_join 'import T.A' 'def jPlain : Nat := 3'; }
lk_definst_twin_check() { uf_keep_bc; }

# A joined unification hint (fork comment Environment.lean:162): B's `mmul (1 : Nat) (2 : Nat)` elaborates only once a
# hint solves `?s.α =?= Nat`, so B's `v` is 0 before J joins and 3 after. Twin: J joins with a plain declaration.
lk_uhint_s0() {
  jr_package
  jr_a 'structure Magma where' '  α : Type' '  mul : α → α → α' 'def natMagma : Magma := ⟨Nat, Nat.add⟩' \
    'def mmul {s : Magma} (x y : s.α) : s.α := s.mul x y'
  jr_x ''; jr_b $'def b0 : Nat := x0\ndef v : Nat := by first | exact (mmul (1 : Nat) (2 : Nat)) | exact 0\n#reduce v'
  jr_c
}
lk_uhint_s1() { jr_join 'import T.A' 'unif_hint (s : Magma) where' '  s =?= natMagma ⊢ Magma.α s =?= Nat'; }
lk_uhint_check() { uf_expect T.B compile question; }
lk_uhint_obs=T.B
lk_uhint_twin_s0() { lk_uhint_s0; }
lk_uhint_twin_s1() { jr_join 'import T.A' 'def jPlain : Nat := 3'; }
lk_uhint_twin_check() { uf_keep_bc; }

## Reads a closure change reaches: name resolution, instances, macros, tokens, initializers, attributes, scoped entries,
## files, all constants, heartbeats, load order, aliases, dot notation and generated names.

# An identifier made ambiguous under `open`: B names `gg` with `Foo` open, and J declares a root `gg`, so a clean B
# fails. Twin: J declares another root name.
ic_ambig_s0() {
  jr_package; jr_a 'namespace Foo' 'def gg : Nat := 1' 'end Foo'; jr_x ''
  jr_b $'def b0 : Nat := x0\nopen Foo in\n#check (gg : Nat)'; jr_c
}
ic_ambig_s1() { jr_join 'def gg : Nat := 2'; }
ic_ambig_check() { uf_expect T.B compile question '^(const|resolve) gg( |$)'; }
ic_ambig_obs=T.B
ic_ambig_buildfails=1
ic_ambig_twin_s0() { ic_ambig_s0; }
ic_ambig_twin_s1() { jr_join 'def ggOther : Nat := 2'; }
ic_ambig_twin_check() { uf_keep_bc; }

# A higher-priority instance added to a module of the closure (not joined): B compiles and reduces to 2. Twin: A gains
# a plain declaration.
ic_prio_s0() { jr_files "$jr_b_inst"; }
ic_prio_s1() { jr_a 'instance (priority := high) instA2 : MyC Nat := ⟨2⟩'; }
ic_prio_check() { uf_expect T.B compile question; }
ic_prio_obs=T.B
ic_prio_twin_s0() { ic_prio_s0; }
ic_prio_twin_s1() { jr_a 'def aPlain : Nat := 5'; }
ic_prio_twin_check() { uf_keep_bc; }

# A macro rule for an existing syntax kind, added to the module that declares it: B compiles and reduces to 2. Twin: A
# gains a plain declaration. B runs A's macro, but its extra uses of A are declarations' (S5k), so it asks about those
# and not A's whole `extra` question: B and C are kept. `ic_macro_body`: A's only macro rule for the kind changes in place,
# so A declares and registers as many as before, and B must compile all the same.
ic_macro_a() { jr_a 'syntax "myterm" : term' 'macro_rules | `(myterm) => `(1)' "$@"; }
ic_macro_s0() { jr_package; ic_macro_a; jr_x ''; jr_b $'def b0 : Nat := x0\n#reduce (myterm : Nat)'; jr_c; }
ic_macro_s1() { ic_macro_a 'macro_rules | `(myterm) => `(2)'; }
ic_macro_check() { uf_expect T.B compile question; }
ic_macro_obs=T.B
ic_macro_twin_s0() { ic_macro_s0; }
ic_macro_twin_s1() { ic_macro_a 'def aPlain : Nat := 5'; }
ic_macro_twin_check() { uf_keep_bc; }
ic_macro_body_s0() { ic_macro_s0; }
ic_macro_body_s1() { jr_a 'syntax "myterm" : term' 'macro_rules | `(myterm) => `(2)'; }
ic_macro_body_check() { uf_expect T.B compile question; }
ic_macro_body_obs=T.B

# A new token: J declares the keyword `wombat`, which B uses as an identifier, so a clean B no longer parses. Twin: J
# joins with a plain declaration.
ic_token_s0() { jr_files $'def b0 : Nat := x0\ndef wombat : Nat := 1\n#check (wombat : Nat)'; }
ic_token_s1() { jr_join 'syntax "wombat" : term'; }
ic_token_check() { uf_expect T.B compile question; }
ic_token_obs=T.B
ic_token_buildfails=1
ic_token_twin_s0() { ic_token_s0; }
ic_token_twin_s1() { jr_join 'def jPlain : Nat := 1'; }
ic_token_twin_check() { uf_keep_bc; }

# An initializer that registers a linter: J joins with an `initialize` that adds a linter warning on every command
# (`inits`). X imports `Lean` in both states, so no toolchain module joins. Twin: J joins with a plain declaration.
ic_linter_x() { printf 'import T.A\nimport Lean\n%s\ndef x0 : Nat := 0\n' "$1" > T/X.lean; }
ic_linter_s0() { jr_package; jr_a; ic_linter_x ''; jr_b "$jr_b_plain"; jr_c; }
ic_linter_s1() {
  uf_w T/J.lean 'import Lean' \
    'initialize Lean.Elab.Command.addLinter { run := fun _ => Lean.logWarning "J linter", name := `jLinter }'
  ic_linter_x 'import T.J'
}
ic_linter_check() { uf_expect T.B compile question; }
ic_linter_twin_s0() { ic_linter_s0; }
ic_linter_twin_s1() { uf_w T/J.lean 'import Lean' 'def jPlain : Nat := 1'; ic_linter_x 'import T.J'; }
ic_linter_twin_check() { uf_keep_bc; }

# `attribute [simp]` on an existing declaration: J marks A's `myQ_eq`, which closes B's goal `myQ 3 = 3`. Twin: J adds a
# theorem with no attribute.
ic_attr_simp_s0() {
  jr_package; jr_a 'theorem myQ_eq (n : Nat) : myQ n = n := rfl'; jr_x ''
  jr_b $'def b0 : Nat := x0\ndef v : Nat := by\n  first | (suffices _h : myQ 3 = 3 from 1; (simp); done) | exact 2\n#reduce v'
  jr_c
}
ic_attr_simp_s1() { jr_join 'import T.A' 'attribute [simp] myQ_eq'; }
ic_attr_simp_check() { uf_expect T.B compile question; }
ic_attr_simp_obs=T.B
ic_attr_simp_twin_s0() { ic_attr_simp_s0; }
ic_attr_simp_twin_s1() { jr_join 'import T.A' 'theorem jThm (n : Nat) : n + 0 = n := rfl'; }
ic_attr_simp_twin_check() { uf_keep_bc; }

# `attribute [reducible]` on an existing declaration (fork comment Environment.lean:1747, `moduleEntries := false`): J
# makes A's `myR` reducible, so B's `with_reducible rfl` proves `myR 3 = 3`. Twin: J joins with a plain declaration.
ic_attr_red_s0() {
  jr_package; jr_a 'def myR (n : Nat) : Nat := n'; jr_x ''
  jr_b $'def b0 : Nat := x0\ndef w : Nat := by\n  first | (suffices _h : myR 3 = 3 from 1; (with_reducible rfl)) | exact 2\n#reduce w'
  jr_c
}
ic_attr_red_s1() {
  jr_join 'import T.A' 'set_option allowUnsafeReducibility true in' 'attribute [reducible] myR'
}
ic_attr_red_check() { uf_expect T.B compile question; }
ic_attr_red_obs=T.B
ic_attr_red_twin_s0() { ic_attr_red_s0; }
ic_attr_red_twin_s1() { jr_join 'import T.A' 'def jPlain : Nat := 1'; }
ic_attr_red_twin_check() { uf_keep_bc; }

# A scoped entry added to a module of the closure: A gains a scoped instance in namespace `Foo`, which B opens: B
# compiles and reduces to 3. Twin: A gains a plain declaration.
ic_scoped_s0() { jr_files $'def b0 : Nat := x0\nopen Foo in\n#reduce (MyC.v (α := Nat) : Nat)'; }
ic_scoped_s1() { jr_a 'namespace Foo' 'scoped instance (priority := high) instAS : MyC Nat := ⟨3⟩' 'end Foo'; }
ic_scoped_check() { uf_expect T.B compile question; }
ic_scoped_obs=T.B
ic_scoped_twin_s0() { ic_scoped_s0; }
ic_scoped_twin_s1() { jr_a 'def aPlain : Nat := 5'; }
ic_scoped_twin_check() { uf_keep_bc; }

# `include_str` of a changed file. B holds `T/data.txt`, which the library declares through `needs` (an `input_file`;
# a read of an undeclared file leaves the compile with no key, so no entry). `ic_incstr`: J joins and the file changes:
# B compiles on its `io` check. Twin: J joins and another declared file, `T/other.txt`, changes. `ic_incstr_alone`: only
# the file changes: B must not be kept (its build trace or its `io` check sees the change).
ic_incstr_s0() {
  jr_package; jr_a; jr_x ''; jr_b $'def b0 : Nat := x0\ndef s : String := include_str "data.txt"'; jr_c
  uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' \
    '[[input_file]]' 'name = "data"' 'path = "T/data.txt"' 'text = true' \
    '[[input_file]]' 'name = "other"' 'path = "T/other.txt"' 'text = true' \
    '[[lean_lib]]' 'name = "T"' 'needs = ["data", "other"]'
  uf_w T/data.txt one; uf_w T/other.txt x
}
ic_incstr_s1() { jr_join 'def jPlain : Nat := 1'; uf_w T/data.txt two; }
ic_incstr_check() { uf_expect T.B compile io '^io .*data\.txt'; }
ic_incstr_obs=T.B
ic_incstr_twin_s0() { ic_incstr_s0; }
ic_incstr_twin_s1() { jr_join 'def jPlain : Nat := 1'; uf_w T/other.txt y; }
ic_incstr_twin_check() { uf_keep_bc; }
ic_incstr_alone_s0() { ic_incstr_s0; }
ic_incstr_alone_s1() { uf_w T/data.txt two; }
ic_incstr_alone_check() { uf_expect T.B notkeep; }
ic_incstr_alone_obs=T.B

# A metaprogram that folds over all constants: B prints their count. J joins with a constant: B compiles. Twin: J joins
# with no declaration, so the count stays.
ic_allconsts_s0() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  let n : Nat := (← Lean.getEnv).constants.fold (fun n _ _ => n + 1) 0\n  Lean.logInfo m!"consts: {n}"'
}
ic_allconsts_s1() { jr_join 'def jC : Nat := 1'; }
ic_allconsts_check() { uf_expect T.B compile question '^allConsts( |$)'; }
ic_allconsts_obs=T.B
ic_allconsts_twin_s0() { ic_allconsts_s0; }
ic_allconsts_twin_s1() { jr_join '-- no declarations'; }
ic_allconsts_twin_check() { uf_keep_bc; }

# A heartbeat overflow: B's compile synthesizes `ToString` of 200 nested products with `synthInstance.maxHeartbeats`
# set to 1 around that call alone, catches the timeout and checks that it did; its entry is then uncacheable, so after J
# joins B compiles. Twin: the same B with a limit the synthesis stays within.
ic_hb_b() {
  cat > T/B.lean <<EOF
import T.X
import Lean
open Lean Meta
run_meta do
  let ty := (List.range 200).foldl (fun acc _ => mkApp2 (mkConst \`\`Prod [0, 0]) (mkConst \`\`Nat) acc) (mkConst \`\`Nat)
  let caught ← try
      withOptions (synthInstance.maxHeartbeats.set · $1) do
        discard <| synthInstance (mkApp (mkConst \`\`ToString [0]) ty)
      pure false
    catch e => pure (((← e.toMessageData.toString).splitOn "heartbeats").length > 1)
  unless caught == $2 do throwError "heartbeat timeout caught: {caught}"
def b0 : Nat := x0
EOF
}
ic_heartbeat_s0() { jr_package; jr_a; jr_x ''; ic_hb_b 1 true; jr_c; }
ic_heartbeat_s1() { jr_join 'def jPlain : Nat := 1'; }
ic_heartbeat_check() { uf_expect T.B compile uncacheable:heartbeats; }
ic_heartbeat_twin_s0() { jr_package; jr_a; jr_x ''; ic_hb_b 200000 false; jr_c; }
ic_heartbeat_twin_s1() { jr_join 'def jPlain : Nat := 1'; }
ic_heartbeat_twin_check() { uf_keep_bc; }

# A tie broken by load order: `P` and `Q` each declare a default instance of `MyD`, at one priority, and the one loaded
# last is tried first, so swapping them in X's imports changes the type B's `MyD.d` gets (and the length of its printed
# value). Twin: two modules with no entries swap instead.
tie_x() { { echo 'import T.A'; for m in "$@"; do echo "import T.$m"; done; echo 'def x0 : Nat := 0'; } > T/X.lean; }
ic_tie_s0() {
  jr_package; jr_a 'class MyD (α : Type) where' '  d : α'
  uf_w T/P.lean 'import T.A' '@[default_instance] instance instPD : MyD Nat := ⟨7⟩'
  uf_w T/Q.lean 'import T.A' '@[default_instance] instance instQD : MyD Int := ⟨-123⟩'
  uf_w T/E1.lean 'def e1 : Nat := 1'; uf_w T/E2.lean 'def e2 : Nat := 2'
  tie_x P Q E1 E2; jr_b "$lk_definst_b"; jr_c
}
ic_tie_s1() { tie_x Q P E1 E2; }
ic_tie_check() { uf_expect T.B compile question; }
ic_tie_obs=T.B
ic_tie_twin_s0() { ic_tie_s0; }
ic_tie_twin_s1() { tie_x P Q E2 E1; }
ic_tie_twin_check() { uf_keep_bc; }

# An `export` alias: J exports `Qux.hh` at the root, so B's `hh` under `open Bar` has a second interpretation and a clean
# B fails. Twin: J exports an alias of another name; B's and C's name resolution reads the aliases, which S1 reads as
# `whole Lean.aliasExtension`, so both compile there (s5e-keep).
ic_export_s0() {
  jr_package; jr_a 'namespace Bar' 'def hh : Nat := 1' 'end Bar'; jr_x ''
  jr_b $'def b0 : Nat := x0\nopen Bar in\n#check (hh : Nat)'; jr_c
}
ic_export_s1() { jr_join 'namespace Qux' 'def hh : Nat := 2' 'end Qux' 'export Qux (hh)'; }
ic_export_check() { uf_expect T.B compile question; }
ic_export_obs=T.B
ic_export_buildfails=1
ic_export_twin_s0() { ic_export_s0; }
ic_export_twin_s1() { jr_join 'namespace Qux' 'def zz : Nat := 2' 'end Qux' 'export Qux (zz)'; }
ic_export_twin_check() {
  uf_expect T.B compile question '^whole Lean\.aliasExtension$'
  uf_expect T.C compile question '^whole Lean\.aliasExtension$'
}

# Dot notation through a parent structure: B's `s.val` finds `P0.val` through `S0`'s parent until J declares `S0.val`.
# Twin: J declares another name in namespace `S0`.
ic_dot_s0() {
  jr_package
  jr_a 'structure P0 where' '  x : Nat' 'structure S0 extends P0' 'def P0.val (p : P0) : Nat := p.x'; jr_x ''
  jr_b $'def b0 : Nat := x0\ndef s : S0 := { x := 1 }\n#reduce s.val'; jr_c
}
ic_dot_s1() { jr_join 'import T.A' 'def S0.val (_ : S0) : Nat := 42'; }
ic_dot_check() { uf_expect T.B compile question '^(const|resolve) S0\.val( |$)'; }
ic_dot_obs=T.B
ic_dot_twin_s0() { ic_dot_s0; }
ic_dot_twin_s1() { jr_join 'import T.A' 'def S0.other (_ : S0) : Nat := 42'; }
ic_dot_twin_check() { uf_keep_bc; }

# A colliding generated auxiliary name: J declares `foo.match_1`, the name B's `match` would get, so a clean B names
# its matcher otherwise. Twin: J declares `bar.match_1`.
ic_aux_s0() { jr_files $'def b0 : Nat := x0\ndef foo (n : Nat) : Nat := match n with\n  | 0 => 1\n  | _ => 2'; }
ic_aux_s1() { jr_join 'def foo.match_1 : Nat := 0'; }
ic_aux_check() { uf_expect T.B compile question '^(const|resolve) foo\.match_1( |$)'; }
ic_aux_obs=T.B
ic_aux_twin_s0() { ic_aux_s0; }
ic_aux_twin_s1() { jr_join 'def bar.match_1 : Nat := 0'; }
ic_aux_twin_check() { uf_keep_bc; }

## Module membership, index shift, namespace visibility, module prefixes, private resolution and reorder.

# B has `assert_not_imported T.Bad`; X starts to import `T.Bad`: B compiles (`module T.Bad: absent → (all, data, all
# phases)`, the effective import). Twin: X starts to import `T.Good`.
mm_assert_s0() { jr_files $'assert_not_imported T.Bad\ndef b0 : Nat := x0'; }
mm_assert_s1() { uf_w T/Bad.lean '-- no declarations'; jr_x 'import T.Bad'; }
mm_assert_check() {
  uf_expect T.B compile question '^module T\.Bad( |$)'
  uf_expect_field T.B old absent
  uf_expect_field T.B new '(all, data, all phases)'
}
mm_assert_obs=T.B
mm_assert_twin_s0() { mm_assert_s0; }
mm_assert_twin_s1() { uf_w T/Good.lean '-- no declarations'; jr_x 'import T.Good'; }
mm_assert_twin_check() { uf_keep_bc; }

# An empty module `E` joins before `A` in B's import order. B logs `A`'s index: it compiles (`moduleIdx T.A`). Twin: B
# logs only whether `A` is imported.
idx_b() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"idx: {repr ((← Lean.getEnv).getModuleHandle? `T.A |>.map (·.toNat))}"'
  uf_w T/E.lean '-- no declarations'
}
idx_shift_s0() { idx_b; }
idx_shift_s1() { uf_w T/X.lean 'import T.E' 'import T.A' 'def x0 : Nat := 0'; }
idx_shift_check() { uf_expect T.B compile question '^moduleIdx T\.A( |$)'; }
idx_shift_obs=T.B
idx_shift_twin_s0() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"imported: {((← Lean.getEnv).getModuleHandle? `T.A).isSome}"'
  uf_w T/E.lean '-- no declarations'
}
idx_shift_twin_s1() { idx_shift_s1; }
idx_shift_twin_check() { uf_keep_bc; }

# A handle's position read without a record (S1Deep's merge-bar review; LINUX-2693): B reads A's position through
# ModuleHandle's eliminator (`casesOn`). ModuleHandle's position field is sealed in every form, so B's compile reads past the
# seal and E joining before A compiles it (`uncacheable:sealed`). (The private field itself, `.1`, is out of an
# importer's reach: its elaboration fails.) Twin: B reads the handle's module name (field `module`), which no join
# changes, and keeps.
idx_raw_b() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"idx: '"$1"'"'
  uf_w T/E.lean '-- no declarations'
}
idx_casesraw_s0() {
  idx_raw_b '{repr ((← Lean.getEnv).getModuleHandle? `T.A |>.map fun i => i.casesOn (motive := fun _ => Nat) fun n _ => n)}'
}
idx_casesraw_s1() { idx_shift_s1; }
idx_casesraw_check() { uf_expect T.B compile uncacheable:sealed; }
idx_casesraw_obs=T.B
idx_casesraw_twin_s0() { idx_raw_b '{repr ((← Lean.getEnv).getModuleHandle? `T.A |>.map (·.module))}'; }
idx_casesraw_twin_s1() { idx_shift_s1; }
idx_casesraw_twin_check() { uf_keep_bc; }
# A handle that no module of the reader's closure has at its position: `default` (position 0, no module), and a handle
# from another closure. A read through either must answer for the handle's module by name, never for whatever module
# sits at the position. `idx_default`: B is `prelude` and imports the workspace's `prelude` P first, so P is at
# position 0, and logs the declaration ranges of `default`: no module, so none (`ranges: 0`); P's edit gives it more.
idx_default_s0() {
  uf_lib; printf 'import T.B\n' > T.lean
  uf_w T/P.lean 'prelude' 'inductive PA where | a'
  uf_w T/B.lean 'prelude' 'import T.P' 'import Lean' 'open Lean' '#eval show CoreM Unit from do' \
    '  logInfo m!"ranges: {(declRangeExt.getModuleEntries (← getEnv) (default : ModuleHandle)).size}"'
}
idx_default_s1() { uf_w T/P.lean 'prelude' 'inductive PA where | a' 'inductive PB where | b'; }
idx_default_check() { uf_expect_log 0 'ranges: 0$'; }
# `idx_foreign`: H's compile stores its handle of A in an extension (`T.Ext`), at A's position in H's closure, which is
# A's position in B's closure too; B reads A's declaration ranges through that stored handle, and compares it with its
# own handle of A. E joining before A in X moves A in B's closure only, so the stored handle's position then holds E,
# which has no declarations: B must still log A's ranges and the same handle. Nothing B reads changed, so it keeps; the
# comparison with a clean build checks the handle's answer.
idx_foreign_s0() {
  jr_files $'import T.H\nimport Lean\nopen Lean\ndef b0 : Nat := x0\n#eval show CoreM Unit from do
  let env ← getEnv
  let some h := env.getModuleHandle? `T.H | throwError "no T.H"
  let some a := (handleExt.getModuleEntries env h)[0]? | throwError "no stored handle"
  logInfo m!"ranges: {(declRangeExt.getModuleEntries env a).size}, same: {env.getModuleHandle? `T.A == some a}"'
  uf_w T/Ext.lean 'import Lean' 'open Lean Elab Command' \
    'initialize handleExt : SimplePersistentEnvExtension ModuleHandle (Array ModuleHandle) ←' \
    '  registerSimplePersistentEnvExtension { addEntryFn := Array.push, addImportedFn := fun _ => #[] }' \
    'elab "store_handle_of_a" : command => do' \
    '  let some a := (← getEnv).getModuleHandle? `T.A | throwError "no T.A"' \
    '  modifyEnv (handleExt.addEntry · a)'
  uf_w T/H.lean 'import T.A' 'import T.Ext' 'store_handle_of_a'
  uf_w T/E.lean '-- no declarations'
}
idx_foreign_s1() { idx_shift_s1; }
idx_foreign_check() { uf_expect_log 0 'ranges: [1-9][0-9]*, same: true$'; uf_keep_bc; }
# A library extension's import callback gets only the arrays that hold entries, in import order, which is exactly what the
# extension's `whole` answers for (`PersistentEnvExtension.importCallbackInput`), so it cannot tell a module without
# entries from none. E, which has no entry, joins X's imports: a clean B logs the same count, and B keeps.
ext_count_files() {
  jr_package; jr_a
  uf_w T/Ext.lean 'import Lean' 'open Lean' "$@"
  jr_x 'import T.Ext'
  jr_b $'import Lean\nopen Lean\ndef b0 : Nat := x0\n#eval show CoreM Unit from do\n  logInfo m!"count: {countExt.getState (← getEnv)}"'
  jr_c
  uf_w T/E.lean '-- no declarations'
}
ext_count_s0() {
  ext_count_files 'initialize countExt : SimplePersistentEnvExtension Unit Nat ←' \
    '  registerSimplePersistentEnvExtension {' '    addEntryFn := fun n _ => n' '    addImportedFn := fun ess => ess.size' \
    '  }'
}
ext_count_s1() { jr_x $'import T.Ext\nimport T.E'; }
ext_count_check() { uf_keep_bc; }
# Twin: the module that joins has an entry, so the callback counts one array more, and B compiles on the entries.
ext_count_entry_s0() { ext_count_s0; uf_w T/E.lean 'import T.Ext' 'open Lean in' 'run_cmd modifyEnv (countExt.addEntry · ())'; }
ext_count_entry_s1() { ext_count_s1; }
ext_count_entry_check() { uf_expect T.B compile question '^whole .*countExt'; }
ext_count_entry_obs=T.B
# The registrant asks for one array per closure module (`registerPersistentEnvExtensionWithAllArrays`), so the same
# callback sees E, and the import records the closure's module list: B compiles.
ext_all_arrays_s0() {
  ext_count_files 'initialize countExt : PersistentEnvExtension Unit Unit Nat ←' \
    '  registerPersistentEnvExtensionWithAllArrays {' '    mkInitial := pure 0' \
    '    addImportedFn := fun ess => pure ess.size' '    addEntryFn := fun n _ => n' '    exportEntriesFn := fun _ => #[]' \
    '  }'
}
ext_all_arrays_s1() { ext_count_s1; }
ext_all_arrays_check() { uf_expect T.B compile question '^modules( |$)'; }
ext_all_arrays_obs=T.B
# A docstring's tactic extensions and recommended spellings come from the arrays that hold entries: the text is the same,
# in the order of the modules that give it, when E, which gives none, joins before them, and B keeps.
ext_docs_s0() {
  jr_files $'import Lean\nopen Lean\ndef b0 : Nat := x0\n#eval show CoreM Unit from do\n  let env ← getEnv\n  logInfo m!"docs: {repr (Parser.Tactic.Doc.getTacticExtensionString env `myTac ++ Parser.Term.Doc.getRecommendedSpellingString env `aV)}"'
  uf_w T/A0.lean 'def aV : Nat := 1' 'syntax (name := myTac) "my_tac" : tactic' '/-- from the first module -/' \
    'tactic_extension myTac' 'recommended_spelling "first" for "one" in [aV]'
  uf_w T/A.lean 'import T.A0' '/-- from the second module -/' 'tactic_extension myTac' \
    'recommended_spelling "second" for "one" in [aV]'
  uf_w T/E.lean '-- no declarations'
}
ext_docs_s1() { idx_shift_s1; }
ext_docs_check() {
  uf_expect_log 0 'docs: .*from the first module.*from the second module.*`first`.*`second`'
  uf_keep_bc
}
# A copy of the extension's descriptor put in its place in `persistentEnvExtensionsRef` runs functions of its own: the
# import refuses it, on every module's array, and no importer is kept.
ext_copied_s0() {
  ext_count_s0
  printf '%s\n' 'initialize persistentEnvExtensionsRef.modify fun es => es.map fun e =>' \
    '  if e.name == `countExt then { e with addImportedFn := fun ess => e.addImportedFn ess } else e' >> T/Ext.lean
}
ext_copied_s1() { ext_count_s1; }
ext_copied_check() { uf_expect T.B notkeep; }
ext_copied_obs=T.B
# A copy whose callback pairs each array with the module at its position, as a checker does that lets only the entries of
# modules it trusts be evaluated while importing: it gets one array per closure module, so A's entry is found at A's
# position, before and after E moves A. Only A's importers put the copy in place, as the checker does.
ext_copied_index_s0() {
  ext_shape_files T.Ext "$(ext_shape_log 'shapeExt.getState (← getEnv)')" 'run_cmd modifyEnv (shapeExt.addEntry · `a)'
  uf_w T/Ext.lean 'import Lean' 'open Lean' \
    'initialize shapeExt : SimplePersistentEnvExtension Name (Array Name) ←' \
    '  registerSimplePersistentEnvExtension {' '    addEntryFn := fun s e => s.push e' \
    '    addImportedFn := fun as => as.foldl (· ++ ·) #[]' '  }'
  uf_w T/Copy.lean 'import T.Ext' 'open Lean' \
    'initialize persistentEnvExtensionsRef.modify fun es => es.map fun e =>' \
    '  if e.name != `shapeExt then e else { e with addImportedFn := fun ess => do' \
    '    let names := (← read).env.header.moduleNames' \
    '    e.addImportedFn (ess.mapIdx fun i es => if names[i]? == some `T.A then es else #[]) }'
  jr_x 'import T.Copy'
}
ext_copied_index_s1() { uf_w T/X.lean 'import T.E' 'import T.A' 'import T.Copy' 'def x0 : Nat := 0'; }
ext_copied_index_check() {
  uf_expect_log 0 'state: \[a\]$'; uf_expect_log 1 'state: \[a\]$'; uf_expect T.B notkeep
}
# A callback that reads the closure's module names from the environment it is given records that read itself, whatever
# arrays it gets, and so does a command that reads them (`ext_names_cmd`): B, which reads nothing else, compiles.
ext_names_s0() {
  ext_count_files 'initialize countExt : PersistentEnvExtension Unit Unit Nat ←' \
    '  registerPersistentEnvExtension {' '    mkInitial := pure 0' \
    '    addImportedFn := fun _ => do return (← read).env.header.moduleNames.size' '    addEntryFn := fun n _ => n' \
    '    exportEntriesFn := fun _ => #[]' '  }'
  jr_b 'def b0 : Nat := x0'
}
ext_names_s1() { ext_count_s1; }
ext_names_check() { uf_expect T.B compile question '^modules( |$)'; }
ext_names_cmd_s0() {
  jr_files $'import Lean\nopen Lean\ndef b0 : Nat := x0\n#eval show CoreM Unit from do\n  logInfo m!"n: {(← getEnv).header.moduleNames.size}"'
  uf_w T/E.lean '-- no declarations'
}
ext_names_cmd_s1() { idx_shift_s1; }
ext_names_cmd_check() { uf_expect T.B compile question '^modules( |$)'; }
ext_names_cmd_obs=T.B
# A callback that throws when an array without entries stands right before W's: with one array per closure module it
# would throw in every importer of W once E joins there. It never sees E's array: X keeps, and a clean build passes.
ext_throw_s0() {
  uf_lib
  uf_w T/Ext.lean 'import Lean' 'open Lean Elab Command' \
    'initialize liveExt : PersistentEnvExtension String String (Array String) ←' \
    '  registerPersistentEnvExtension {' '    mkInitial := pure #[]' \
    '    addImportedFn := fun ess => do' \
    '      if let some i := ess.findIdx? (·.contains "w") then' \
    '        if i > 0 && ess[i - 1]!.isEmpty then throw (IO.userError "liveExt: an empty array precedes w")' \
    '      pure #[]' \
    '    addEntryFn := fun s e => s.push e' '    exportEntriesFn := fun s => s' '  }' \
    'elab "live_tag " s:str : command => do' '  modifyEnv (liveExt.addEntry · s.getString)'
  uf_w T/A.lean 'import T.Ext' 'live_tag "a"'
  uf_w T/E.lean '-- no declarations'
  ext_throw_w 'import T.A'
  uf_w T/X.lean 'import T.W' 'def x0 : Nat := w0'
  uf_w T.lean 'import T.X'
}
ext_throw_w() { printf '%s\nlive_tag "w"\ndef w0 : Nat := 0\n' "$1" > T/W.lean; }
ext_throw_s1() { ext_throw_w $'import T.A\nimport T.E'; }
ext_throw_check() { uf_expect T.X keep; }
# The registrations of the pinned libraries, one row a shape: a `let` before the registration (Batteries'
# `batteriesLinterExt`), a precompiled library whose initializers run natively (`kAddrNsExt`), a scoped extension
# (`transExt`), and the simproc set of `register_simp_attr` (`extProc`). A adds an entry, E has none, and B keeps.
ext_shape_files() {
  jr_package
  uf_w T/A.lean "import $1" 'open Lean' "${@:3}"
  jr_x ''
  jr_b $'import Lean\nopen Lean\ndef b0 : Nat := x0\n'"$2"
  jr_c
  uf_w T/E.lean '-- no declarations'
}
ext_shape_log() { printf '%s\n' '#eval show CoreM Unit from do' "  logInfo m!\"state: {$1}\""; }
ext_let_s0() {
  ext_shape_files T.Ext "$(ext_shape_log '(shapeExt.getState (← getEnv)).toList')" 'run_cmd modifyEnv (shapeExt.addEntry · (`a, true))'
  uf_w T/Ext.lean 'import Lean' 'open Lean' \
    'initialize shapeExt : SimplePersistentEnvExtension (Name × Bool) (NameMap Bool) ←' \
    '  let addEntryFn := fun m (n, b) => m.insert n b' '  registerSimplePersistentEnvExtension {' \
    '    addImportedFn := fun nss => nss.foldl (init := {}) fun m ns => ns.foldl (init := m) addEntryFn' '    addEntryFn' '  }'
}
ext_let_s1() { idx_shift_s1; }
ext_let_check() { uf_keep_bc; }
ext_native_s0() {
  ext_shape_files M.Ext "$(ext_shape_log 'shapeExt.getState (← getEnv)')" 'run_cmd modifyEnv (shapeExt.addEntry · (`a, `b))'
  printf '[[lean_lib]]\nname = "M"\nprecompileModules = true\n' >> lakefile.toml
  uf_w M.lean 'import M.Ext'
  uf_w M/Ext.lean 'import Lean' 'open Lean' \
    'initialize shapeExt : SimplePersistentEnvExtension (Name × Name) (Array (Name × Name)) ←' \
    '  registerSimplePersistentEnvExtension {' '    addEntryFn := fun s e => s.push e' \
    '    addImportedFn := fun as => as.foldl (· ++ ·) #[]' '  }'
}
ext_native_s1() { idx_shift_s1; }
ext_native_check() { uf_keep_bc; }
ext_scoped_s0() {
  ext_shape_files T.Ext "$(ext_shape_log 'shapeExt.getState (← getEnv)')" 'run_cmd shapeExt.add `a'
  uf_w T/Ext.lean 'import Lean' 'open Lean' \
    'initialize shapeExt : SimpleScopedEnvExtension Name (Array Name) ←' \
    '  registerSimpleScopedEnvExtension { initial := #[], addEntry := fun s e => s.push e }'
}
ext_scoped_s1() { idx_shift_s1; }
ext_scoped_check() { uf_keep_bc; }
ext_simp_attr_s0() {
  ext_shape_files T.Ext 'example : aV + 0 = 1 := by simp only [shape_simps]' 'def aV : Nat := 1' '@[shape_simps] theorem aV_eq : aV + 0 = 1 := rfl'
  uf_w T/Ext.lean 'import Lean' 'register_simp_attr shape_simps'
}
ext_simp_attr_s1() { idx_shift_s1; }
ext_simp_attr_check() { uf_keep_bc; }
# The toolchain's name suggestions (`getSuggestions`) search the arrays that hold entries: E changes nothing they give, and
# B keeps. Twin: the module that joins suggests another name for the same misspelling, and B compiles on the entries.
ext_suggest_s0() {
  jr_files $'import Lean\nopen Lean\ndef b0 : Nat := x0\n#eval show CoreM Unit from do\n  logInfo m!"suggested: {(← getSuggestions `old_typo).toList}"'
  jr_a 'def corrected : Nat := 1' 'attribute [suggest_for old_typo] corrected'
  uf_w T/E.lean '-- no declarations'
}
ext_suggest_s1() { idx_shift_s1; }
ext_suggest_check() { uf_expect_log 0 'suggested: \[corrected\]$'; uf_keep_bc; }
ext_suggest_twin_s0() { ext_suggest_s0; uf_w T/E.lean 'def another : Nat := 2' 'attribute [suggest_for old_typo] another'; }
ext_suggest_twin_s1() { idx_shift_s1; }
ext_suggest_twin_check() { uf_expect T.B compile question '^whole .*identifierSuggestForAttr'; }
ext_suggest_twin_obs=T.B
# The per-module arrays of a toolchain extension, whose import callback is pure, reach B through the extension's state
# wrapper (`EnvExtension.getState` of `docStringExt.toEnvExtension`): by the field `importedEntriesRaw`
# (`ext_wrap_raw`), the getter `importedEntries` (`ext_wrap_entries`), the eliminator (`ext_wrap_cases`), and a
# `modifyState` callback that keeps their count in the state (`ext_wrap_modify`). No module of the case has a
# docstring, so E joining before A in X changes only the arrays' count: B must not keep.
ext_wrap_b() {
  jr_files $'import Lean\nopen Lean\ndef b0 : Nat := x0\n#eval show CoreM Unit from do\n  let env ← getEnv\n  '"$1"
  uf_w T/E.lean '-- no declarations'
}
ext_wrap_raw_s0() { ext_wrap_b 'logInfo m!"n: {(docStringExt.toEnvExtension.getState env).importedEntriesRaw.size}"'; }
ext_wrap_entries_s0() { ext_wrap_b 'logInfo m!"n: {(docStringExt.toEnvExtension.getState env).importedEntries.size}"'; }
ext_wrap_cases_s0() {
  ext_wrap_b 'logInfo m!"n: {(docStringExt.toEnvExtension.getState env).casesOn (motive := fun _ => Nat) fun es _ => es.size}"'
}
ext_wrap_modify_s0() {
  ext_wrap_b $'let env := docStringExt.toEnvExtension.modifyState (asyncMode := .local) env fun s =>\n    { s with state := s.state.insert `T.n (toString s.importedEntriesRaw.size) }\n  logInfo m!"n: {(docStringExt.getState (asyncMode := .local) env).find? `T.n}"'
}
ext_wrap_raw_s1() { idx_shift_s1; }
ext_wrap_entries_s1() { idx_shift_s1; }
ext_wrap_cases_s1() { idx_shift_s1; }
ext_wrap_modify_s1() { idx_shift_s1; }
ext_wrap_raw_check() { uf_expect T.B notkeep; }
ext_wrap_entries_check() { uf_expect T.B notkeep; }
ext_wrap_cases_check() { uf_expect T.B notkeep; }
ext_wrap_modify_check() { uf_expect T.B notkeep; }
ext_wrap_raw_obs=T.B
ext_wrap_entries_obs=T.B
ext_wrap_cases_obs=T.B
ext_wrap_modify_obs=T.B
# The axioms extension's state (`ExportedAxiomsState`, private to `Lean.Util.CollectAxioms`) keeps the per-module
# arrays as its pure import callback gets them; B gets the state through the recording `getState` and counts them
# through the eliminator, so E joining before A in X changes the count: B must not keep. Twin: B asks for A's `myF`
# through the public `collectAxioms`, which E's joining leaves alone, and keeps.
ax_b() {
  jr_files $'import Lean\nopen Lean\ndef b0 : Nat := x0\nelab "priv% " m:ident n:ident : term =>\n  Lean.Elab.Term.mkConst (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)\n#eval show CoreM Unit from do\n  let env ← getEnv\n  let _ : Inhabited (priv% Lean.Util.CollectAxioms Lean.ExportedAxiomsState) :=\n    priv% Lean.Util.CollectAxioms Lean.instInhabitedExportedAxiomsState\n  let s := (priv% Lean.Util.CollectAxioms Lean.exportedAxiomsExt).getState env\n  '"$1"
  uf_w T/E.lean '-- no declarations'
}
ax_count_s0() {
  ax_b 'logInfo m!"axiom modules: {((priv% Lean.Util.CollectAxioms Lean.ExportedAxiomsState.casesOn) (motive := fun _ => Nat) s fun ms _ => ms.size : Nat)}"'
}
ax_count_s1() { idx_shift_s1; }
ax_count_check() { uf_expect T.B notkeep; }
ax_count_obs=T.B
ax_count_twin_s0() { ext_wrap_b 'logInfo m!"myF axioms: {(← collectAxioms `myF).size}"'; }
ax_count_twin_s1() { idx_shift_s1; }
ax_count_twin_check() { uf_keep_bc; }
# The usage digests' state (`ModuleUsage.State`, of the private extension `ModuleUsage.ext`, whose state reads record
# nothing) keeps one digest payload per closure module; B gets the state through `getState` and counts the payloads
# through the eliminator, so E joining before A in X changes the count: B must not keep.
mu_count_s0() {
  jr_files $'import Lean\nopen Lean\ndef b0 : Nat := x0\nelab "priv% " m:ident n:ident : term =>\n  Lean.Elab.Term.mkConst (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)\n#eval show CoreM Unit from do\n  let s := (priv% Lean.Util.ModuleUsage Lean.ModuleUsage.ext).getState (← getEnv)\n  logInfo m!"digest modules: {(s.casesOn (motive := fun _ => Nat) fun es _ _ => es.size : Nat)}"'
  uf_w T/E.lean '-- no declarations'
}
mu_count_s1() { idx_shift_s1; }
mu_count_check() { uf_expect T.B notkeep; }
mu_count_obs=T.B
# The positions of the modules that gave a declaration an indirect use (`IndirectModUseIdxs`, the state of
# `indirectModUseExt`), read through its eliminator: X gives A's `myF` a non-local attribute, and B takes the state
# apart for `myF`'s positions, which E joining before A in X moves. The type's position field is sealed in every form,
# so B compiles (`uncacheable:sealed`). Twin: B asks whether `myF` has one, through the recording
# `allIndirectModUseIdxs`, and keeps.
idx_moduse_x() { uf_w T/X.lean "$@" 'import T.A' 'attribute [simp] myF' 'def x0 : Nat := 0'; }
idx_moduse_s0() {
  idx_raw_b '{repr ((Lean.indirectModUseExt.getState (← Lean.getEnv)).casesOn (motive := fun _ => Option (Array Nat)) fun ps => ps[`myF]?)}'
  idx_moduse_x
}
idx_moduse_s1() { idx_moduse_x 'import T.E'; }
idx_moduse_check() { uf_expect T.B compile uncacheable:sealed; }
idx_moduse_obs=T.B
idx_moduse_twin_s0() {
  idx_raw_b '{(Lean.allIndirectModUseIdxs (← Lean.getEnv)).contains `myF}'
  idx_moduse_x
}
idx_moduse_twin_s1() { idx_moduse_x 'import T.E'; }
idx_moduse_twin_check() { uf_keep_bc; }

# Positions as numbers (`ModuleIdx`, r25's `Nat`; LINUX-2693): library code gets a module's position as a number and
# uses it as one, and E joining before A in X moves it. `nat_idx`: B prints `getModuleIdx?`'s number for A, which
# records A's position (`moduleIdx`). `nat_c2m`: B prints `const2ModIdx`'s number for `myF`, which records the
# closure's order (`modules`). `nat_entries`: B scans literal positions for X's indirect use of `myF`
# (`getIndirectModUses`), each read recording the closure's order. B must compile on each. Twin: B asks only whether A
# is imported (`getModuleHandle?`: membership), and keeps; `getModuleIdx?` records the number as well, as it hands it out.
nat_b() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  let env ← Lean.getEnv\n  Lean.logInfo m!"nat: {'"$1"'}"'
  uf_w T/E.lean '-- no declarations'
  idx_moduse_x
}
nat_idx_s0() { nat_b 'repr (env.getModuleIdx? `T.A |>.map fun i => (i : Nat))'; }
nat_idx_s1() { idx_moduse_x 'import T.E'; }
nat_idx_check() { uf_expect T.B compile question '^(moduleIdx T\.A|modules)( |$)'; }
nat_idx_obs=T.B
nat_c2m_s0() { nat_b 'repr (env.const2ModIdx[`myF]?.map fun i => (i : Nat))'; }
nat_c2m_s1() { idx_moduse_x 'import T.E'; }
nat_c2m_check() { uf_expect T.B compile question '^(modules|moduleIdx T\.A)( |$)'; }
nat_c2m_obs=T.B
nat_entries_s0() {
  nat_b 'repr ((List.range 4000).filter fun p => (Lean.getIndirectModUses env p).any (·.declName == `myF))'
}
nat_entries_s1() { idx_moduse_x 'import T.E'; }
nat_entries_check() { uf_expect T.B compile question '^modules( |$)'; }
nat_entries_obs=T.B
nat_twin_s0() { nat_b 'repr (env.getModuleHandle? `T.A).isSome'; }
nat_twin_s1() { idx_moduse_x 'import T.E'; }
nat_twin_check() { uf_keep_bc; }

# Which of two modules comes first in the import order (`moduleOrder`): B logs whether `A` comes before the empty module
# `E`, and X's two import lines change places. Twin: an empty module `F` joins before both, so their positions change and
# their order does not.
ord_x() { uf_w T/X.lean "${@/#/import T.}" 'def x0 : Nat := 0'; }
ord_swap_s0() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  let env ← Lean.getEnv\n  let before : Option Bool := do return decide ((← env.getModuleHandle? `T.A) < (← env.getModuleHandle? `T.E))\n  Lean.logInfo m!"A before E: {repr before}"'
  uf_w T/E.lean '-- no declarations'
  uf_w T/F.lean '-- no declarations'
  ord_x E A
}
ord_swap_s1() { ord_x A E; }
ord_swap_check() { uf_expect T.B compile question '^moduleOrder T\.(A T\.E|E T\.A)( |$)'; }
ord_swap_obs=T.B
ord_swap_twin_s0() { ord_swap_s0; }
ord_swap_twin_s1() { ord_x F E A; }
ord_swap_twin_check() { uf_keep_bc; }

# The providing module of every imported name, read at once (`allResolved`): B logs the size of `const2ModHandle`, and A
# gains a definition that B never names. Twin: the definition's value alone changes, so every name keeps its module.
res_all_s0() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"names: {(← Lean.getEnv).const2ModHandle.size}"'
}
res_all_s1() { jr_a 'def aExtra : Nat := 1'; }
res_all_check() { uf_expect T.B compile question '^allResolved( |$)'; }
res_all_obs=T.B
res_all_twin_s0() { res_all_s0; jr_a 'def aExtra : Nat := 1'; }
res_all_twin_s1() { jr_a 'def aExtra : Nat := 2'; }
res_all_twin_check() { uf_keep_bc; }

# The imports' compacted regions (`EnvironmentHeader.regions`; LINUX-2693): one per loaded part of every closure module,
# in import order, each with its file's path and byte size. B reads the header's field by its private name (an importer
# cannot name a private field), or by its public one where a toolchain leaves it public (the seal's mutant):
# `reg_bytes` sums the sizes and a private definition joins A, which grows A's `.olean` and asks B nothing; `reg_count`
# counts them and E joins before A in X. The field is sealed in every form, so B compiles (`uncacheable:sealed`). Twin:
# B reads its own header's direct imports instead, and keeps.
reg_b() {
  jr_files $'import Lean\nopen Lean Elab Term in\nelab "regions% " h:term:max : term => do\n  let pub := `Lean.EnvironmentHeader.regions\n  let n := if (← getEnv).contains pub then pub else mkPrivateNameCore `Lean.Environment pub\n  return mkApp (mkConst n) (← elabTerm h (some (mkConst ``Lean.EnvironmentHeader)))\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"regions: '"$1"'"'
  uf_w T/E.lean '-- no declarations'
}
reg_bytes_s0() { reg_b '{(regions% (← Lean.getEnv).header).foldl (fun n r => n + r.size.toNat) 0}'; }
reg_bytes_s1() { jr_a 'private def aPad : Nat := 12345'; }
reg_bytes_check() { uf_expect T.B compile uncacheable:sealed; }
reg_bytes_obs=T.B
reg_bytes_twin_s0() { reg_b '{(← Lean.getEnv).header.imports.size}'; }
reg_bytes_twin_s1() { reg_bytes_s1; }
reg_bytes_twin_check() { uf_keep_bc; }
reg_count_s0() { reg_b '{(regions% (← Lean.getEnv).header).size}'; }
reg_count_s1() { idx_shift_s1; }
reg_count_check() { uf_expect T.B compile uncacheable:sealed; }
reg_count_obs=T.B
reg_count_twin_s0() { reg_bytes_twin_s0; }
reg_count_twin_s1() { idx_shift_s1; }
reg_count_twin_check() { uf_keep_bc; }

# A namespace's visibility alone (`ns`), in `module` files: B asks whether `Bar` is a namespace, and J joins B's public
# scope (X `public import`s J, B `public import`s X) declaring the public `Bar.x`, which B never names, so only the `ns`
# answer changes (`absent` → `public`). A non-module importer imports every module without `isExported`
# (`importModulesCore`), so there a joined namespace is `private`. Twin: J declares `Qux.x`.
ns_x() { vw_w X "$@" 'public def x0 : Nat := 0'; }
ns_join_s0() {
  uf_lib; printf 'module\nimport T.C\n' > T.lean; ns_x
  vw_w B 'public import T.X' 'import Lean' 'public def b0 : Nat := x0' '#eval show Lean.CoreM Unit from do' \
    '  Lean.logInfo m!"Bar is a namespace: {(← Lean.getEnv).isNamespace `Bar}"'
  vw_w C 'import T.B' '#check (b0 : Nat)'
}
ns_join_s1() { vw_w J 'public def Bar.x : Nat := 1'; ns_x 'public import T.J'; }
ns_join_check() {
  uf_expect T.B compile question '^ns Bar( |$)'
  uf_expect_field T.B old absent
  uf_expect_field T.B new public
}
ns_join_obs=T.B
ns_join_twin_s0() { ns_join_s0; }
ns_join_twin_s1() { vw_w J 'public def Qux.x : Nat := 1'; ns_x 'public import T.J'; }
ns_join_twin_check() { uf_keep_bc; }
# X declares `Foo.f` and B and C read namespace `Foo` through it. Then X `public import`s the new J, which declares
# `Foo.g`: X no longer registers `Foo` itself (`Lean.registerNamespace`), J does, and the answer is what it was: public
# for B, a `module` file, and private for C, which is none. Both are kept.
ns_handover_x() { vw_w X "$@" 'public def Foo.f : Nat := 0'; }
ns_handover_s0() {
  uf_lib; uf_w T.lean 'import T.C'; ns_handover_x
  vw_w B 'public import T.X' 'public def b0 : Nat := Foo.f' 'open Foo in' '#check (f : Nat)'
  uf_w T/C.lean 'import T.B' 'open Foo in' '#check (f : Nat)'
}
ns_handover_s1() { vw_w J 'public def Foo.g : Nat := 1'; ns_handover_x 'public import T.J'; }
ns_handover_check() { uf_keep_bc; }

# `modulesUnder Lean` (`anyRuntimeIR`), which every compile that emits C asks (`usesModuleFrom`, to choose between
# `lean_initialize` and `lean_initialize_runtime_module`): the first module under `Lean` with runtime IR (the workspace
# module `Lean.Mine`) joins B's closure, so B's C file initializes otherwise: B compiles. Twin: `Leanx.Mine`, a module
# under another prefix, joins.
mu_s0() {
  jr_files "$jr_b_plain"
  uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' \
    '[[lean_lib]]' 'name = "Ext"' 'roots = ["Lean.Mine", "Leanx.Mine"]'
  uf_w Lean/Mine.lean 'def leanMine : Nat := 1'
  uf_w Leanx/Mine.lean 'def leanxMine : Nat := 1'
}
mu_lean_join_s0() { mu_s0; }
mu_lean_join_s1() { jr_x 'import Lean.Mine'; }
mu_lean_join_check() { uf_expect T.B compile question '^modulesUnder Lean( |$)'; }
mu_lean_join_obs=T.B
mu_lean_join_twin_s0() { mu_s0; }
mu_lean_join_twin_s1() { jr_x 'import Leanx.Mine'; }
mu_lean_join_twin_check() { uf_keep_bc; }

# Private resolution across prefixes (`modules`, which `resolvePrivateName` reads whole: a module of any prefix can
# declare a private name in any namespace). The `module` file `T.M` `import all`s `T.K`, whose `import all`s of
# `Foreign.*` modules forward private access, and M's `v` is the private `Ns.foo` that a module so reached declares (0
# when none resolves). `pr_join`: `Foreign.Provider`, which declares `private Ns.foo`, joins: M compiles. `pr_leave`: of
# two such providers, `Foreign.Other` leaves: M compiles. Twins: a provider already reached gains a public declaration.
pr_k() { { echo module; for m in "$@"; do echo "import all Foreign.$m"; done; echo 'public def k0 : Nat := 0'; } > T/K.lean; }
pr_files() {
  uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' \
    '[[lean_lib]]' 'name = "Foreign"' 'globs = ["Foreign.+"]'
  uf_w Foreign/Provider.lean 'module' 'namespace Ns' 'private def foo : Nat := 5' 'end Ns'
  uf_w Foreign/Other.lean 'module' 'namespace Ns' 'private def foo : Nat := 7' 'end Ns'
  uf_w Foreign/Zed.lean 'module' 'namespace Ns' 'private def zed : Nat := 9' 'end Ns'
  uf_w Foreign/Plain.lean 'module' 'public def plainThing : Nat := 1'
  uf_w T/M.lean 'module' 'import all T.K' 'def v : Nat := by first | exact Ns.foo | exact 0' '#reduce v'
  uf_w T.lean 'module' 'import T.M'
  pr_k "$@"
}
pr_join_s0() { pr_files Plain; }
pr_join_s1() { pr_k Plain Provider; }
pr_join_check() { uf_expect T.M compile question '^modules( |$)'; }
pr_join_obs=T.M
pr_join_twin_s0() { pr_files Plain Zed; }
pr_join_twin_s1() { uf_w Foreign/Zed.lean 'module' 'namespace Ns' 'private def zed : Nat := 9' 'end Ns' 'public def zedPlus : Nat := 1'; }
pr_join_twin_check() { uf_expect T.M keep; }
pr_leave_s0() { pr_files Other Provider; }
pr_leave_s1() { pr_k Provider; }
pr_leave_check() { uf_expect T.M compile question; }
pr_leave_obs=T.M
pr_leave_twin_s0() { pr_files Other Provider; }
pr_leave_twin_s1() { uf_w Foreign/Other.lean 'module' 'namespace Ns' 'private def foo : Nat := 7' 'end Ns' 'public def otherPlus : Nat := 1'; }
pr_leave_twin_check() { uf_expect T.M keep; }

## Views (R6): a `module` file contributes through its exported view, its private view (what `import all` loads) and its
## IR. Library `T` of `module` files, where `P` (or `Q`) contributes. Where an importer must be kept, `H`, which it
## imports, gains a declaration it does not read in the same state, so that it goes to a decision whatever Lake's trace
## makes of the change; where a case claims that a change reaches one view alone, it checks that the other view's file
## keeps its bytes (`uf_expect_saved`).

# vw_w MODULE LINE...: the `module` file `T/MODULE.lean`.
vw_w() { local m=$1; shift; uf_w "T/$m.lean" module "$@"; }
vw_h() { vw_w H 'public def h0 : Nat := 0' "$@"; }
vw_touch() { vw_h 'public def h1 : Nat := 1'; }
# vw_files MODULE...: library `T`, whose root imports the modules MODULE..., and `H`.
vw_files() { uf_lib; vw_h; { echo module; for m in "$@"; do echo "import T.$m"; done; } > T.lean; }
# vw_eval EXPORTING BODY: a command that runs BODY (a `CoreM Unit` term) with the environment exporting or not.
vw_eval() { printf '#eval show Lean.CoreM Unit from Lean.withExporting (isExporting := %s) do %s\n' "$1" "$2"; }

# (a) A private-only change of `P`: `secret`'s value (`vw_priv_const`: `IA`'s `#reduce` reads it through
# `privateConst`) or its docstring (`lv_private`: `IA`'s `@[inherit_doc]` reads it through `loaded`). `IA`
# (`import all T.P`) compiles; `IP` (`import T.P`), which reads `pub`, is kept; `P.olean` keeps its bytes.
vw_a_p() { vw_w P "$1" "def secret : Nat := $2" 'public def pub : Nat := 2'; }
vw_a_files() {
  vw_files IA IP; vw_a_p "$1" 1
  vw_w IA 'import all T.P' 'import T.H' "$2"
  vw_w IP 'import T.P' 'import T.H' 'public def ip : Nat := pub'
}
vw_a_change() { uf_save lib/lean/T/P.olean; vw_a_p "$1" "$2"; vw_touch; }
vw_a_check() { uf_expect_saved same lib/lean/T/P.olean; uf_expect T.IA compile question secret; uf_expect T.IP keep; }
vw_priv_const_s0() { vw_a_files '' $'def va : Nat := secret\n#reduce va'; }
vw_priv_const_s1() { vw_a_change '' 2; }
vw_priv_const_check() { vw_a_check; }
vw_priv_const_obs=T.IA
lv_private_s0() { vw_a_files '/-- doc one -/' '@[inherit_doc secret] public def copy : Nat := 3'; }
lv_private_s1() { vw_a_change '/-- doc two -/' 1; }
lv_private_check() { vw_a_check; }
lv_private_obs=T.IA

# (b) An exported-only change: `pub` gains `@[expose]`, which puts its value into the exported view, `P.olean`; its
# constant in the private view stays the same (the private part's bytes change: `pub`'s declaration range, which the
# private and server levels hold, moves). `IP` (`import T.P`) reads `pub` through its loaded view, the exported one: it
# compiles. `IA2` (`public import` and `import all`) reads it while exporting (`publicConst`: the exported view): it
# compiles. `IA3` (`import all`) reads it while not exporting (`privateConst`: the private view): it is kept.
vw_pub_value() { vw_eval "$1" 'Lean.logInfo m!"pub has a value: {((← Lean.getEnv).find? `pub).map (·.hasValue)}"'; }
vw_b_p() { vw_w P 'def secret : Nat := 1' "${1}public def pub : Nat := 2"; }
vw_exported_s0() {
  vw_files IP IA2 IA3; vw_b_p ''
  vw_w IP 'import T.P' 'import T.H' 'import Lean' "$(vw_pub_value false)"
  vw_w IA2 'public import T.P' 'import all T.P' 'import T.H' 'import Lean' "$(vw_pub_value true)"
  vw_w IA3 'import all T.P' 'import T.H' 'import Lean' "$(vw_pub_value false)"
}
vw_exported_s1() { uf_save lib/lean/T/P.olean; vw_b_p '@[expose] '; vw_touch; }
vw_exported_check() {
  uf_expect_saved differs lib/lean/T/P.olean
  uf_expect T.IP compile question '^const pub( [a-z]+)?$'
  uf_expect T.IA2 compile question '^const pub .*@publicConst$'
  uf_expect T.IA3 keep
}
vw_exported_obs='T.IP T.IA2'

# (c) A key one view holds and the other lacks: `P` gains the private `secret2`, which only its private view holds. Each
# reader is judged by its own view, with no fallback to the other: `IA` (`import all`, not exporting: the private view)
# compiles; `IE` (`public import` and `import all`, exporting: the exported view) and `IP` (`import T.P`: its loaded
# view is the exported one) are kept.
vw_secret2() {
  vw_eval "$1" 'Lean.logInfo m!"secret2: {(← Lean.getEnv).contains (Lean.mkPrivateNameCore `T.P `secret2)}"'
}
vw_one_view_s0() {
  vw_files IA IE IP; vw_w P 'public def pub : Nat := 2'
  vw_w IA 'import all T.P' 'import T.H' 'import Lean' "$(vw_secret2 false)"
  vw_w IE 'public import T.P' 'import all T.P' 'import T.H' 'import Lean' "$(vw_secret2 true)"
  vw_w IP 'import T.P' 'import T.H' 'import Lean' "$(vw_secret2 false)"
}
vw_one_view_s1() { uf_save lib/lean/T/P.olean; vw_w P 'public def pub : Nat := 2' 'def secret2 : Nat := 5'; vw_touch; }
vw_one_view_check() {
  uf_expect_saved same lib/lean/T/P.olean
  uf_expect T.IA compile question secret2
  uf_expect T.IE keep
  uf_expect T.IP keep
}
vw_one_view_obs=T.IA

# (d) Private-only entries of cross-module tables. `vw_spec`: `P`'s private `pUse` comes to specialize `B`'s `myMap` at
# `k`, a specialization-cache entry only `P`'s private view holds. `IA` (`import all`), which specializes `myMap k` too
# and made its own, now takes `P`'s: it compiles on its `spec` question; `IP` never sees the entry: it is kept. (In the
# other direction `IA` compiles first on the `const` question of the specialization it took, whose owner `pUse`
# changes.) `vw_table`: `P` gains a private instance of `A`'s class, of higher priority: `IA`'s `#reduce` takes it (it
# compiles), and `IP` does not see it (it is kept).
vw_spec_p() { vw_w P 'public import T.B' "def pUse : List Nat := myMap $1 [0]" 'public def pub : Nat := 2'; }
vw_spec_s0() {
  vw_files IA IP
  vw_w B '@[noinline] public def k (n : Nat) : Nat := n + 1' \
    '@[specialize, expose] public def myMap (f : Nat → Nat) : List Nat → List Nat' '  | [] => []' \
    '  | x :: xs => f x :: myMap f xs'
  vw_spec_p '(· + 2)'
  vw_w IA 'import all T.P' 'import T.H' 'def h : List Nat := myMap k [1, 2, 3]'
  vw_w IP 'import T.P' 'import T.H' 'def h : List Nat := myMap k [1, 2, 3]'
}
vw_spec_s1() { uf_save lib/lean/T/P.olean; vw_spec_p k; vw_touch; }
vw_spec_check() { uf_expect_saved same lib/lean/T/P.olean; uf_expect T.IA compile question '^spec( |$)'; uf_expect T.IP keep; }
vw_spec_obs=T.IA
vw_table_p() { vw_w P 'public import T.A' 'public def pub : Nat := 2' "$@"; }
vw_table_s0() {
  vw_files IA IP
  vw_w A 'public class MyC (α : Type) where' '  v : Nat' 'public instance instA : MyC Nat := ⟨1⟩'
  vw_table_p
  vw_w IA 'import all T.P' 'import T.H' '#reduce (MyC.v (α := Nat) : Nat)'
  vw_w IP 'import T.P' 'import T.H' '#reduce (MyC.v (α := Nat) : Nat)'
}
vw_table_s1() { uf_save lib/lean/T/P.olean; vw_table_p 'instance (priority := high) instP : MyC Nat := ⟨2⟩'; vw_touch; }
vw_table_check() { uf_expect_saved same lib/lean/T/P.olean; uf_expect T.IA compile question; uf_expect T.IP keep; }
vw_table_obs=T.IA

# (e) One module reached through every kind of path: `R` imports `P` with `all`, `KP` (which `public import`s `P`)
# plainly, and `Hub`, which `public import`s `KB` and `public meta import`s `KM` (each `public import`s `P`), so `P`'s
# effective import has `importAll`, `isExported`, compile-time IR and data. `vw_paths_strong`: a change only the strongest
# path shows (`secret`, private): `R` compiles. `vw_paths_reorder`: `Hub`'s two paths to `P` swap, which leaves `P`'s
# effective import as it was: `R` is kept.
vw_hub() { vw_w Hub "$@" 'public def hub : Nat := 0'; }
vw_paths_s0() {
  vw_files R; vw_w P 'def secret : Nat := 1' 'public def pub : Nat := 2'
  local m
  for m in KB KM KP; do vw_w $m 'public import T.P' "public def ${m,,} : Nat := 0"; done
  vw_hub 'public import T.KB' 'public meta import T.KM'
  vw_w R 'import all T.P' 'public import T.Hub' 'import T.KP' 'def v : Nat := secret' '#reduce v'
}
vw_paths_strong_s0() { vw_paths_s0; }
vw_paths_strong_s1() { uf_save lib/lean/T/P.olean; vw_w P 'def secret : Nat := 2' 'public def pub : Nat := 2'; }
vw_paths_strong_check() { uf_expect_saved same lib/lean/T/P.olean; uf_expect T.R compile question secret; }
vw_paths_strong_obs=T.R
vw_paths_reorder_s0() { vw_paths_s0; }
vw_paths_reorder_s1() { vw_hub 'public meta import T.KM' 'public import T.KB'; }
vw_paths_reorder_check() { uf_expect T.R keep; }

# (f) A module's initializer between runtime and compile-time IR: `K`'s import of `P`, which has an `initialize`, turns
# `meta`, so `P`'s effective `irPhases` in `R`'s closure turns from runtime to compile time and its `[init]` code becomes
# available to `R`'s compile: `R` compiles, first on the import's read of the initializers to run
# (`whole Lean.regularInitAttr @ir`), whose `ir` fold changes with the IR phases of `P`'s closure.
vw_irphases_k() { vw_w K "public ${1}import T.P" 'public def k0 : Nat := 0'; }
vw_irphases_s0() {
  vw_files R; vw_w P 'public initialize pRef : IO.Ref Nat ← IO.mkRef 5' 'public def pub : Nat := 2'
  vw_irphases_k ''; vw_w R 'import T.K' 'def r0 : Nat := 0'
}
vw_irphases_s1() { vw_irphases_k 'meta '; }
vw_irphases_check() {
  uf_expect T.R compile question '^(whole Lean\.regularInitAttr @ir|inits|module T\.P|modules)( |$)'
}

# (g) One name read through two selectors by four commands of `R`, with its local definition between them: while
# exporting, `Foo.k` is first absent and, once `R` defines it, its public view (no value); while not exporting, its
# private view. `vw_cmd`: `P`, which `R` imports without `public`, gains `Foo.k`: only the `privateConst` answer changes
# (`R`'s exported scope does not see `P`), and a clean `R` fails (`Foo.k` is declared twice): `R` compiles. Twin: `P`
# gains `Qux.k2`, which `R` never names (a name in `Foo` would change `R`'s `ns Foo` question, which `R`'s own
# `def Foo.k` asks when it registers the namespace): `R` is kept, and its trace gives each command the local answer of
# the selector it asked through.
vw_k_value='Lean.logInfo m!"Foo.k has a value: {((← Lean.getEnv).find? `Foo.k).map (·.hasValue)}"'
vw_cmd_files() {
  vw_files R; vw_w P 'public def pub : Nat := 2'
  vw_w R 'import T.P' 'import Lean' "$(vw_eval true 'Lean.logInfo m!"c1: {(← Lean.getEnv).contains `Foo.k}"')" \
    'public def Foo.k : Nat := 1' "$(vw_eval false "$vw_k_value")" "$(vw_eval true "$vw_k_value")"
}
vw_cmd_s0() { vw_cmd_files; }
vw_cmd_s1() { vw_w P 'public def pub : Nat := 2' 'public def Foo.k : Nat := 2'; }
vw_cmd_check() { uf_expect T.R compile question '^const Foo\.k( [a-z]+)?$'; }
vw_cmd_obs=T.R
vw_cmd_buildfails=1
vw_cmd_twin_s0() { vw_cmd_files; }
# The question trace is read before the keep, which leaves none
vw_cmd_twin_s1() {
  uf_selector_locals T.R Foo.k
  vw_w P 'public def pub : Nat := 2' 'public def Qux.k2 : Nat := 2'
}
vw_cmd_twin_trace=1
vw_cmd_twin_check() { uf_expect T.R keep; }

# (h) An upstream import turns public: `K1`'s `import T.P` becomes `public import T.P`, so `P`, which `R` loads through
# `K2` with the same exported rows, joins `R`'s public scope: `R`'s lookup of `pf` while exporting (`publicConst`) turns
# from absent to present, and `R` compiles.
vw_k1() { vw_w K1 "${1}import T.P" 'public def k1 : Nat := 0'; }
vw_public_import_s0() {
  vw_files R; vw_w P 'public def pf : Nat := 7'; vw_k1 ''
  vw_w K2 'public import T.P' 'public def k2 : Nat := 0'
  vw_w R 'public import T.K1' 'import T.K2' 'import Lean' \
    "$(vw_eval true 'Lean.logInfo m!"pf: {(← Lean.getEnv).contains `pf}"')"
}
vw_public_import_s1() { uf_save lib/lean/T/P.olean; vw_k1 'public '; }
vw_public_import_check() {
  uf_expect_saved same lib/lean/T/P.olean
  # the first failing question is `R`'s lookup of `pf` while exporting: its `resolve`, or its `const` items
  uf_expect T.R compile question '^(resolve|const) pf .*@publicConst$'
}
vw_public_import_obs=T.R

# (i) A docstring read while exporting in an `import all` consumer: `pub`'s docstring changes, which only `P`'s private
# (and server) view holds. `IA` (`import all`) reads it through its loaded view, the private one, whatever the scope: it
# compiles. `IP` (`import T.P`) reads it through the exported view, which holds no docstring: it is kept.
vw_doc_p() { vw_w P "/-- $1 -/" 'public def pub : Nat := 2'; }
vw_doc_read=$(vw_eval true 'Lean.logInfo m!"doc: {← Lean.findDocString? (← Lean.getEnv) `pub}"')
vw_doc_exporting_s0() {
  vw_files IA IP; vw_doc_p 'doc one'
  vw_w IA 'import all T.P' 'import T.H' 'import Lean' "$vw_doc_read"
  vw_w IP 'import T.P' 'import T.H' 'import Lean' "$vw_doc_read"
}
vw_doc_exporting_s1() { uf_save lib/lean/T/P.olean; vw_doc_p 'doc two'; vw_touch; }
vw_doc_exporting_check() {
  uf_expect_saved same lib/lean/T/P.olean
  uf_expect T.IA compile question pub
  uf_expect T.IP keep
}
vw_doc_exporting_obs=T.IA

# The IR-only import: `R` `meta import`s `K`, which imports `Q` without `public`, so `R` loads `Q`'s IR alone (effective
# `hasData` false: Lean's `ImportedModule.mainModule?` is `Q`'s `.ir` part). `R` prints `Q`'s IR declarations through
# the ordinary `getModuleEntries`, which reads them from that part. `vw_ir_only`: `qf`'s body changes, an entry of the
# IR part: `R` compiles. Twin: `Q` gains a public `@[simp]` theorem, which changes `Q`'s exported `.olean` (a constant
# and a simp-set entry) and not its `.ir` (a theorem has no code), and `K` gains a declaration `R` does not read: `R` is
# kept. That each compile's recorded answers are the fresh accessor's is the harness's self-check check.
vw_ir_read='#eval show Lean.CoreM Unit from do
  let env ← Lean.getEnv
  let some i := env.getModuleHandle? `T.Q | Lean.logInfo "T.Q is not loaded"
  let decls := Lean.PersistentEnvExtension.getModuleEntries Lean.IR.declMapExt env i
  Lean.logInfo m!"T.Q IR: {decls.map toString}"'
vw_ir_q() { vw_w Q "public def qf (n : Nat) : Nat := n + $1" "$2"; }
vw_ir_s0() {
  vw_files R; vw_ir_q 1 ''; vw_w K 'import T.Q' 'public def k0 : Nat := 0'
  vw_w R 'meta import T.K' 'import Lean' "$vw_ir_read"
}
vw_ir_only_s0() { vw_ir_s0; }
vw_ir_only_s1() { uf_save lib/lean/T/Q.ir; vw_ir_q 2 ''; }
vw_ir_only_check() {
  uf_expect_saved differs lib/lean/T/Q.ir
  uf_expect T.R compile question '^modEntries [^ ]*declMapExt T\.Q( |$)'
}
vw_ir_only_obs=T.R
vw_ir_only_twin_s0() { vw_ir_s0; }
vw_ir_only_twin_s1() {
  uf_save lib/lean/T/Q.ir; uf_save lib/lean/T/Q.olean
  vw_ir_q 1 '@[simp] public theorem qt (n : Nat) : n + 0 = n := rfl'
  vw_w K 'import T.Q' 'public def k0 : Nat := 0' 'public def k1 : Nat := 1'
}
vw_ir_only_twin_check() {
  uf_expect_saved same lib/lean/T/Q.ir
  uf_expect_saved differs lib/lean/T/Q.olean
  uf_expect T.R keep
}

# A module's form and its importers' rows, in library `Fix`. `ud_flat_changed`: `Fix.M`, a plain `prelude` file, turns
# into a `module` file, and `Fix.N` uses nothing of it. The form change adds M's IR part to what N loads (its
# EffectiveImport's `hasIR` turns true), so N compiles on `module Fix.M`. Twin: N uses M's `MyT`, which the `module` form
# makes private, so a clean N fails. `ud_rows_changed`: `Fix.L` gains `public import Fix.M`, and `Fix.P` uses only
# `Fix.k`: P is kept. Twin: P takes M's `m` where it resolves (it does once L exports M) and `Fix.k` otherwise.
ud_lib() { uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["Fix"]' '[[lean_lib]]' 'name = "Fix"' 'globs = ["Fix.+"]'; }
ud_flat_m() { uf_w Fix/M.lean "$@" 'prelude' 'inductive MyT where' '  | a'; }
ud_flat_changed_s0() { ud_lib; ud_flat_m; uf_w Fix/N.lean 'import Fix.M' 'def Fix.n : Nat := 0'; }
ud_flat_changed_s1() { ud_flat_m module; }
# Any of N's questions about the changed M gives the compile; which one the decision names first is no matter
ud_flat_changed_check() { uf_expect Fix.N compile question '^(module|modEntries [^ ]+) Fix\.M$'; }
ud_flat_changed_used_s0() { ud_lib; ud_flat_m; uf_w Fix/N.lean 'import Fix.M' 'def Fix.n : MyT := MyT.a'; }
ud_flat_changed_used_s1() { ud_flat_m module; }
ud_flat_changed_used_check() { uf_expect Fix.N compile; }
ud_flat_changed_used_obs=Fix.N
ud_flat_changed_used_buildfails=1
# The header kind of a direct import (usageCutoffCompiled's md_t45, found by S5f): the `module` file T.N `public
# import`s T.M, which turns from a `module` file into a plain `prelude` file. A `module` file cannot import a plain one
# (`importModulesCore`), so a clean N fails and N must compile. Twin: T.M stays a `module` file and gains a public
# inductive that N never names, so N is decided and kept. Both print N's questions of T.M at state 0.
hk_files() {
  uf_lib; printf 'module\nimport T.N\n' > T.lean
  uf_w T/N.lean 'module' 'public import T.M' 'public def n : Nat := 0'; uf_w T/M.lean 'module' 'prelude'
}
hk_questions() {
  echo "N's questions of T.M at state 0:"
  "$LAKE" usage dump .lake/build/lib/lean/T/N.qtrace | grep -E 'T\.M( |$)' || echo "UNKNOWN: no question of N names T.M"
}
hk_to_plain_trace=1
hk_to_plain_s0() { hk_files; }
hk_to_plain_s1() { hk_questions; uf_w T/M.lean 'prelude'; }
hk_to_plain_check() { uf_expect T.N compile question '^(module|modEntries [^ ]+) T\.M( isModule)?$'; }
hk_to_plain_buildfails=1
hk_to_plain_twin_trace=1
hk_to_plain_twin_s0() { hk_files; }
hk_to_plain_twin_s1() { hk_questions; uf_w T/M.lean 'module' 'prelude' 'public inductive MyT where' '  | a'; }
hk_to_plain_twin_check() { uf_expect T.N keep; }
# The reverse change: T.M turns from a plain `prelude` file into a `module` file. With a plain importer N, N compiles
# (its whole `module T.M` answer changes with `hasIR`, and its header-kind answer too); with a `module` importer, state
# 0 cannot build (a `module` file cannot import a plain one), so N has no entry and compiles with `no-entry`.
hk_to_module_plain_trace=1
hk_to_module_plain_s0() {
  uf_lib; printf 'import T.N\n' > T.lean; uf_w T/N.lean 'import T.M' 'def n : Nat := 0'; uf_w T/M.lean 'prelude'
}
hk_to_module_plain_s1() { hk_questions; uf_w T/M.lean 'module' 'prelude'; }
hk_to_module_plain_check() { uf_expect T.N compile question '^(module|modEntries [^ ]+) T\.M( isModule)?$'; }
hk_to_module_module_s0() {
  uf_lib; printf 'module\nimport T.N\n' > T.lean
  uf_w T/N.lean 'module' 'public import T.M' 'public def n : Nat := 0'; uf_w T/M.lean 'prelude'
}
hk_to_module_module_s0fails=1
hk_to_module_module_s1() { uf_w T/M.lean 'module' 'prelude'; }
hk_to_module_module_check() { uf_expect T.N compile no-entry; }

# A parser's closed terms (S5Lead's `xd_unused`, found by S5k's probe, pair by S1AttrJoin; LINUX-2693): A defines a
# term parser `aUsedP` whose descriptor holds the token `tokStr ()` gives. Importing A builds its parsers, which runs
# `aUsedP`'s compiled code and its closed terms in the interpreter, so B and C ask about them. An edit of `aOther`, which
# nothing uses or references, leaves every record row of the later declarations byte-identical: the closed-term decls the
# compiler saves for them must not depend on how many unique names the earlier commands used. C, which runs none of A's
# code, keeps; so does B, which runs A's parser code but whose extra uses of A are declarations' (S5k): it asks about
# those and not A's whole `extra` question.
cl_a() {
  uf_w T/A.lean 'namespace T' '@[noinline] def aRef (n : Nat) : Nat := n + 1' 'def aUsed (n : Nat) : Nat := aRef n' \
    "def aOther : Nat := ${1:-1}" 'def tokStr (_ : Unit) : String := "aused!"' \
    "@[term_parser] def aUsedP : Lean.ParserDescr := Lean.ParserDescr.node \`T.aUsedP ${2:-1024} (Lean.ParserDescr.symbol (tokStr ()))" \
    'macro_rules | `(aused!) => `(7)' 'end T'
}
cl_files() {
  uf_lib
  cl_a
  uf_w T/B.lean 'import T.A' 'def b0 : Lean.Name := ``T.aUsed'
  uf_w T/C.lean 'import T.B' '#check b0'
  uf_w T.lean 'import T.C'
}
# cl_rows: A's record rows of the nodes after `aOther` (tokStr's, with its closed term, and aUsedP's).
cl_rows() {
  "$LAKE" usage dump .lake/build/lib/lean/T/A.qcontrib | grep -E '^const \[plain\] T\.(tokStr|aUsedP)( |\.)' || :
}
cl_parser_s0() { cl_files; }
cl_parser_s1() { cl_rows > "$UF_OUT.cl.rows.0"; cl_a 2; }
cl_parser_check() {
  local before after
  before=$(cat "$UF_OUT.cl.rows.0" 2>/dev/null)
  after=$(cl_rows)
  if [ -z "$before" ]; then uf_fail "UNKNOWN: no row of tokStr or aUsedP in A's record at state 0"
  elif [ "$before" = "$after" ]; then echo "EXPECT ok: A's rows of tokStr and aUsedP are the same in both states"
  else uf_fail "EXPECT A's rows of tokStr and aUsedP are the same in both states: $(diff <(echo "$before") <(echo "$after"))"; fi
  uf_keep_bc
}
# Twin: the parser's precedence changes, which its compiled descriptor holds, so B compiles on a question about it, or
# about the macro rule's function: its code tests for the kind `T.aUsedP`, a closed term that the compiler made for the
# parser and uses again here, and a digest covers the declarations that the code names (`Lean.Util.ModuleUsage`).
cl_parser_twin_s0() { cl_files; }
cl_parser_twin_s1() { cl_a '' 1000; }
cl_parser_twin_check() { uf_expect T.B compile question '^const T\.(_aux_T_A___macroRules_T_)?aUsedP'; }
# The compiler's saved declarations of later commands do not depend on an earlier command (determinism; LINUX-2693):
# `aOther`, the first command, uses few unique names in state 0 and many in state 1. The later commands go through
# specialization, arity reduction, the mono phase, explicit boxing, borrow inference, the impure phase, closed terms,
# lambda lifting, structural recursion and deriving. Every record row of a later declaration (each covers its saved
# base and mono declarations, impure signature and IR) must be byte-identical in both states, and B keeps.
cl_det_a() {
  uf_w T/A.lean 'namespace T' "def aOther : Nat := $1" \
    '@[specialize] def mapTwice (f : Nat → Nat) (xs : List Nat) : List Nat := (xs.map f).map f' \
    'def useSpec (xs : List Nat) : List Nat := mapTwice (· + 1) xs' \
    'def red (n : Nat) (_m : Nat) : Nat := n * 3 + 1' 'def useRed (n : Nat) : Nat := red n 0 + red (n + 1) 5' \
    'def poly {α : Type} [Inhabited α] (xs : List α) : α := xs.headD default' \
    'def usePoly (xs : List String) : String := poly xs' \
    'def boxy (a : UInt32) (b : UInt64) : UInt64 := a.toUInt64 + b' \
    'def borrowy (xs : Array Nat) (i : Nat) : Nat := xs[i]! + xs.size' \
    'def closedy : List String := ["alpha", "beta", "gamma"]' \
    'def lamy (xs : List Nat) : List Nat := xs.filter fun x => x % 2 == 0' \
    'def fib : Nat → Nat' '  | 0 => 0' '  | 1 => 1' '  | n + 2 => fib n + fib (n + 1)' \
    'structure P where' '  x : Nat' '  y : String' 'deriving Repr' \
    'def mkP (n : Nat) : P := { x := n, y := toString n }' 'end T'
}
# cl_det_rows: A's record rows of every declaration but `aOther` (its own rows and the commands that set them).
cl_det_rows() {
  "$LAKE" usage dump .lake/build/lib/lean/T/A.qcontrib | grep -E '^(const \[plain\] T\.|command [0-9]+ sets \[plain\] )' |
    grep -v 'T\.aOther' || :
}
cl_det_s0() {
  uf_lib; cl_det_a 1
  uf_w T/B.lean 'import T.A' \
    'def b (xs : List Nat) : Nat := (T.useSpec xs).length + T.useRed 3 + (T.boxy 1 2).toNat + T.borrowy #[1, 2] 0 + T.closedy.length + (T.lamy xs).length + T.fib 5 + (T.mkP 1).x + (T.usePoly ["z"]).length'
  uf_w T.lean 'import T.B'
}
cl_det_s1() { cl_det_rows > "$UF_OUT.cl_det.rows.0"; cl_det_a '(List.range 5).foldl (· + ·) 0 + [1, 2, 3].length'; }
cl_det_check() {
  local before after
  before=$(cat "$UF_OUT.cl_det.rows.0" 2>/dev/null)
  after=$(cl_det_rows)
  if [ -z "$before" ]; then uf_fail "UNKNOWN: no row of a later declaration in A's record at state 0"
  elif [ "$before" = "$after" ]; then
    echo "EXPECT ok: A's $(wc -l <<< "$before") rows of the later declarations are the same in both states"
  else uf_fail "EXPECT A's rows of the later declarations are the same in both states: $(diff <(echo "$before") <(echo "$after"))"; fi
  uf_expect T.B keep
}

ud_rows_files() {
  ud_lib
  uf_w Fix/M.lean 'module' 'public def m : Nat := 5'
  uf_w Fix/K.lean 'module' 'import Fix.M' 'public def Fix.k : Nat := 1'
  uf_w Fix/L.lean 'module' 'public def Fix.l : Nat := 0'
  uf_w Fix/P.lean 'module' 'public import Fix.K' 'public meta import Fix.K' 'public import Fix.L' "$@"
}
ud_rows_l() { uf_w Fix/L.lean 'module' 'public import Fix.M' 'public def Fix.l : Nat := 0'; }
ud_rows_changed_s0() { ud_rows_files 'public def Fix.p : Nat := Fix.k'; }
ud_rows_changed_s1() { ud_rows_l; }
ud_rows_changed_check() { uf_expect Fix.P keep; }
ud_rows_changed_used_s0() { ud_rows_files 'public def Fix.p : Nat := by first | exact m | exact Fix.k' '#reduce Fix.p'; }
ud_rows_changed_used_s1() { ud_rows_l; }
ud_rows_changed_used_check() { uf_expect Fix.P compile; }
ud_rows_changed_used_obs=Fix.P

# The source name, which `getFileName` returns and the compile identity holds: B embeds it in a definition, and the
# library's sources move under `src/` (`srcDir`), so the name `lean` is given changes spelling while every source byte
# stays: B compiles (an entry under the old spelling is never kept).
fn_spelling_s0() {
  uf_lib
  uf_w T/A.lean 'def a0 : Nat := 0'
  uf_w T/B.lean 'import T.A' 'import Lean' 'open Lean Elab Term in' \
    'elab "fileName%" : term => return mkStrLit (← getFileName)' 'def fname : String := fileName%'
  uf_w T.lean 'import T.B'
}
fn_spelling_s1() {
  mkdir src && mv T T.lean src/
  uf_w lakefile.toml 'name = "test"' 'srcDir = "src"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"'
}
fn_spelling_check() { uf_expect T.B compile; }
fn_spelling_obs=T.B

# Reorder only. `ro_order`: `P` and `Q` each declare an instance of `MyC Nat` at one priority, so the one loaded last
# wins, and they swap: B compiles and reduces to the other value. `ro_none`: two modules with no entry a recorded query
# matches swap: kept.
ro_files() {
  jr_package; jr_a
  uf_w T/P.lean 'import T.A' 'instance instP : MyC Nat := ⟨10⟩'
  uf_w T/Q.lean 'import T.A' 'instance instQ : MyC Nat := ⟨20⟩'
  uf_w T/E1.lean 'def e1 : Nat := 1'; uf_w T/E2.lean 'def e2 : Nat := 2'
  tie_x P Q E1 E2; jr_b "$jr_b_inst"; jr_c
}
ro_order_s0() { ro_files; }
ro_order_s1() { tie_x Q P E1 E2; }
ro_order_check() { uf_expect T.B compile question; }
ro_order_obs=T.B
ro_none_s0() { ro_files; }
ro_none_s1() { tie_x P Q E2 E1; }
ro_none_check() { uf_keep_bc; }

## The fork's comments that relied on the closure check: Environment.lean:162 is `jr_csimp` and `lk_uhint`,
## Environment.lean:1747 is `ic_attr_red`; the other three follow.

# Environment.lean:3083 (an impure import callback): `E` registers an environment extension (registered outside the
# toolchain, so its import callback is not pure) and B prints its imported state; J joins with an entry of it. Twin: J,
# imported from state 0, gains a plain declaration, which leaves the closure's modules and the entries alone, so B
# keeps.
fk_e() {
  cat > T/E.lean <<'EOF'
import Lean
open Lean
initialize myExt : SimplePersistentEnvExtension Nat (List Nat) ←
  registerSimplePersistentEnvExtension {
    addEntryFn := fun s n => n :: s
    addImportedFn := fun as => as.foldl (fun s a => s ++ a.toList) []
  }
EOF
}
fk_impure_x() { printf 'import T.A\nimport T.E\n%s\ndef x0 : Nat := 0\n' "$1" > T/X.lean; }
fk_impure_s0() {
  jr_package; jr_a; fk_e; fk_impure_x ''
  jr_b $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"myExt: {repr (myExt.getState (← Lean.getEnv))}"'
  jr_c
}
fk_impure_s1() { uf_w T/J.lean 'import T.E' 'open Lean in' 'run_cmd modifyEnv (myExt.addEntry · 5)'; fk_impure_x 'import T.J'; }
fk_impure_check() { uf_expect T.B compile question; }
fk_impure_obs=T.B
fk_impure_twin_s0() { fk_impure_s0; uf_w T/J.lean 'import T.E' 'def jPlain : Nat := 1'; fk_impure_x 'import T.J'; }
fk_impure_twin_s1() { uf_w T/J.lean 'import T.E' 'def jPlain : Nat := 1' 'def jPlain2 : Nat := 2'; }
fk_impure_twin_check() { uf_keep_bc; }

# Environment.lean:3797 (an impure `replay?`): B realizes `b0.real` (`realizeConst`) as the value of `MyC.v` at `Nat`,
# computed inside the realization, and J joins with an instance of higher priority. Twin: J joins with a plain
# declaration.
fk_replay_s0() {
  jr_files "import Lean
open Lean Meta
def b0 : Nat := x0
run_meta realizeConst \`\`b0 \`b0.real do
  let v ← reduce (← mkAppOptM \`\`MyC.v #[mkConst \`\`Nat, none])
  addDecl <| .defnDecl { name := \`b0.real, levelParams := [], type := mkConst \`\`Nat, value := v, hints := .abbrev, safety := .safe }
#reduce b0.real"
}
fk_replay_s1() { jr_join 'import T.A' 'instance (priority := high) instJ : MyC Nat := ⟨2⟩'; }
fk_replay_check() { uf_expect T.B compile question; }
fk_replay_obs=T.B
fk_replay_twin_s0() { fk_replay_s0; }
fk_replay_twin_s1() { jr_join 'import T.A' 'def jPlain : Nat := 1'; }
fk_replay_twin_check() { uf_keep_bc; }

# Namespace.lean:26-30 (the namespace callback reads each import's `isExported`): in `module` files, `K` imports `P`,
# which provides namespace `Foo`, privately; it changes to `public import`, so B (which imports `K`) can open `Foo`. Twin:
# `K`'s import of `Q`, which provides no namespace B reads, becomes public.
fk_ns_k() { uf_w T/K.lean 'module' "${1}import T.P" "${2}import T.Q" 'public def k0 : Nat := 0'; }
fk_ns_s0() {
  uf_lib
  uf_w T/P.lean 'module' 'namespace Foo' 'public def pf : Nat := 1' 'end Foo'
  uf_w T/Q.lean 'module' 'public def qq : Nat := 3'
  fk_ns_k '' ''
  uf_w T/B.lean 'module' 'import T.K' 'def v : Nat := by first | exact (open Foo in pf) | exact 0' '#reduce v'
  uf_w T.lean 'module' 'import T.B'
}
fk_ns_vis_s0() { fk_ns_s0; }
fk_ns_vis_s1() { fk_ns_k 'public ' ''; }
fk_ns_vis_check() { uf_expect T.B compile question; }
fk_ns_vis_obs=T.B
fk_ns_vis_twin_s0() { fk_ns_s0; }
fk_ns_vis_twin_s1() { fk_ns_k '' 'public '; }
fk_ns_vis_twin_check() { uf_expect T.B keep; }

## Departed and shadowed providers, and unrelated joins.

# A departed module both un-imported and with its file deleted: D's instance, of higher priority, was the one B
# synthesized, so B compiles. Twin: D, which B used nothing of, leaves the same way.
dp_deleted_s0() {
  jr_package D; jr_a; uf_w T/D.lean 'import T.A' 'instance (priority := high) instD : MyC Nat := ⟨5⟩'
  jr_x 'import T.D'; jr_b "$jr_b_inst"; jr_c
}
dp_deleted_s1() { jr_package; jr_x ''; rm T/D.lean; }
dp_deleted_check() { uf_expect T.B compile question; }
dp_deleted_obs=T.B
dp_deleted_twin_s0() {
  jr_package D; jr_a; uf_w T/D.lean 'def dUnused : Nat := 1'; jr_x 'import T.D'; jr_b "$jr_b_plain"; jr_c
}
dp_deleted_twin_s1() { dp_deleted_s1; }
dp_deleted_twin_check() { uf_keep_bc; }

# Shadow: two path packages offer module `Sh`. Lake takes the first provider only when every provider's parts agree,
# and two packages' parts never do (`could not disambiguate the module`, Module.lean), so `sh_swap`: `p2` starts to
# offer a `Sh` of its own and the requires swap: the build is refused, as a clean build is, and B is not kept. Twin: the
# requires swap while only `p1` offers `Sh`: B is not compiled again.
sh_lakefile() {
  uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' '[[require]]' "name = \"$1\"" "path = \"$1\"" \
    '[[require]]' "name = \"$2\"" "path = \"$2\"" '[[lean_lib]]' 'name = "T"'
}
# sh_pkg PKG LIB BODY: path package PKG with library LIB, whose one module LIB holds BODY.
sh_pkg() { uf_w "$1/lakefile.toml" "name = \"$1\"" '[[lean_lib]]' "name = \"$2\""; uf_w "$1/$2.lean" "$3"; }
sh_files() { sh_lakefile p1 p2; uf_w T/B.lean 'import Sh' 'def b0 : Nat := shv' '#reduce shv'; uf_w T.lean 'import T.B'; }
sh_swap_s0() { sh_files; sh_pkg p1 Sh 'def shv : Nat := 1'; sh_pkg p2 Other 'def other : Nat := 5'; }
sh_swap_s1() { sh_pkg p2 Sh 'def shv : Nat := 2'; sh_lakefile p2 p1; rm -f lake-manifest.json; }
sh_swap_check() { uf_expect T.B notkeep; }
sh_swap_obs=T.B
sh_swap_buildfails=1
sh_swap_twin_s0() { sh_swap_s0; }
sh_swap_twin_s1() { sh_lakefile p2 p1; rm -f lake-manifest.json; }
sh_swap_twin_check() { uf_expect T.B notcompile; }

# The unrelated join with an empty `tables` contribution keeps; one with `@[csimp]` (for `myG`, which B's code does not
# call) compiles.
uj_empty_s0() { jr_files "$jr_b_plain"; }
uj_empty_s1() { jr_join 'def jPlainA : Nat := 1' 'def jPlainB : Nat := 2'; }
uj_empty_check() { uf_keep_bc; }
uj_csimp_s0() { jr_files "$jr_b_plain"; }
uj_csimp_s1() {
  jr_join 'import T.A' 'def myG2 (n : Nat) : Nat := n' '@[csimp] theorem myG_eq_myG2 : @myG = @myG2 := rfl'
}
uj_csimp_check() { uf_expect T.B compile question; }

## Import binding, the seal, the store and the control generation.

# Import binding. `ib_contrib`: A changes and is built alone, and state 0's `A.qcontrib` is planted beside the fresh
# `A.olean`: every importer compiles with `binding` (a stale `A.ir.sig` needs a module under
# `compiler.postponeCompile`, whose IR record binds it: `ib_irsig`, with Task 1.23). `ib_edit`: one name of an answer
# section of `A.qcontrib` is changed, its output binding intact, and J joins; the record's name table is then out of
# order, so it does not decode. B and C, which have entries, are refused by the decision; X, whose source gains J's
# import, has none under its new identity, so its decision is `no-entry` and its self-check names the fault (C5, "Lookup
# first"). Twins: no plant (`ib_none`), or the edited record is of a module outside B's closure (`ib_edit_twin`). A plant
# of `A.qcontrib` is an output A's trace names (`uf_plant_output`), so that A's replay keeps it and only the importers'
# decisions can refuse it.
ib_binding() { local m; for m in "$@"; do uf_expect "$m" compile binding; uf_expect_field "$m" provider T.A; done; }
ib_contrib_s0() { jr_files "$jr_b_plain"; }
ib_contrib_s1() {
  uf_save lib/lean/T/A.qcontrib
  jr_a 'def aNew : Nat := 9'
  uf_lake 1a T.A || uf_fail "the build of T.A alone fails"
  uf_plant_saved lib/lean/T/A.qcontrib qc
}
ib_contrib_check() { ib_binding T.X T.B T.C; }
ib_none_s0() { ib_contrib_s0; }
ib_none_s1() { jr_a 'def aNew : Nat := 9'; uf_lake 1a T.A || uf_fail "the build of T.A alone fails"; }
ib_none_check() { uf_expect T.X keep; uf_keep_bc; }
ib_edit_s0() { jr_files "$jr_b_plain"; }
ib_edit_s1() { uf_edit_contrib T/A myQ myZ; jr_join 'def jPlain : Nat := 1'; }
ib_edit_check() { uf_expect T.X compile no-entry; uf_expect_selfcheck T.X binding T.A; ib_binding T.B T.C; }
ib_edit_twin_s0() { jr_package Z; jr_a; jr_x ''; jr_b "$jr_b_plain"; jr_c; uf_w T/Z.lean 'def zedValue : Nat := 1'; }
ib_edit_twin_s1() { uf_edit_contrib T/Z zedValue zedVblue; jr_join 'def jPlain : Nat := 1'; }
ib_edit_twin_check() { uf_keep_bc; }

# The seal. `seal_read`: B imports `K`, whose own compile ran the reader `ModuleData.entriesRaw` past the seal, by a name
# built at run time: after J joins, B is refused with `sealed-closure`. Twin: `K` reads through the recording reader.
# `seal_breach`: B imports the `module` file `IA`, which `import all`s the sealed internal `Lean.Environment` and reads
# nothing past the seal (a read past it is `seal_read`'s `sealed-closure`, which the closure check looks for first):
# `seal-breach`. Twin: `IB` imports it without `all`.
seal_k() {
  printf 'import Lean\nopen Lean Elab Command Meta\n%s\n' "$1" > T/K.lean
}
seal_read_k='def T.entriesRawName : Name := mkPrivateNameCore (`Lean ++ `Environment) (`Lean ++ `ModuleData ++ `entriesRaw)
run_cmd do
  let env ← getEnv
  let f ← unsafe evalConst (ModuleData → Array (Name × Array EnvExtensionEntry)) T.entriesRawName
  logInfo m!"{(f env.header.moduleData[0]!).size}"'
seal_rec_k='run_cmd do
  let env ← getEnv
  logInfo m!"{(env.header.moduleData[0]!).entries.size}"'
seal_read_s0() { jr_package; jr_a; jr_x ''; seal_k "$seal_read_k"; jr_b $'import T.K\ndef b0 : Nat := x0'; jr_c; }
seal_read_s1() { jr_join 'def jPlain : Nat := 1'; }
seal_read_check() { uf_expect_refused T.B sealed-closure T.K; }
seal_read_twin_s0() { jr_package; jr_a; jr_x ''; seal_k "$seal_rec_k"; jr_b $'import T.K\ndef b0 : Nat := x0'; jr_c; }
seal_read_twin_s1() { seal_read_s1; }
seal_read_twin_check() { uf_keep_bc; }
seal_breach_s0() {
  jr_package; jr_a; jr_x ''
  uf_w T/IA.lean 'module' 'public import Lean' 'import all Lean.Environment' 'public def ia : Nat := 1'
  jr_b $'import T.IA\ndef b0 : Nat := x0'; jr_c
}
seal_breach_s1() { jr_join 'def jPlain : Nat := 1'; }
seal_breach_check() { uf_expect_refused T.B seal-breach T.IA; }
seal_breach_twin_s0() {
  jr_package; jr_a; jr_x ''
  uf_w T/IB.lean 'module' 'public import Lean' 'import Lean.Environment' 'public def ib : Nat := 1'
  jr_b $'import T.IB\ndef b0 : Nat := x0'; jr_c
}
seal_breach_twin_s1() { seal_breach_s1; }
seal_breach_twin_check() { uf_keep_bc; }

# `seal_public`: the `module` file IA opens `Lean.Class`, which has no reader of its own and `import all`s
# `Lean.Environment`; B, a `module` file, imports IA publicly, so it loads neither IA's private import nor `Lean.Class`,
# and C, a plain file, loads both. After an unrelated module joins, all three are refused by IA's name (C5 step 4: a
# closure module that opens a sealed module, whether or not the compile loads that module). Twin: IA opens
# `Lean.Meta.Tactic.Simp.SimpTheorems`, whose only sealed names are its toolchain mark's (Batteries' Lint.Simp): kept.
seal_mx() { uf_w T/MX.lean 'module' 'public import T.MA' ${1:+"$1"} 'public def mx : Nat := 0'; }
seal_public_files() {
  uf_lib
  uf_w T/MA.lean 'module' 'public def ma : Nat := 1'
  seal_mx
  uf_w T/IA.lean 'module' 'public import T.MX' "import all $1" 'public def ia : Nat := mx + 1'
  uf_w T/B.lean 'module' 'public import T.IA' 'public def b0 : Nat := ia + 1'
  uf_w T/C.lean 'import T.B' 'def c0 : Nat := b0 + 1'
  uf_w T.lean 'import T.C'
}
seal_public_s0() { seal_public_files Lean.Class; }
seal_public_s1() { uf_w T/MJ.lean 'module' 'public def mj : Nat := 7'; seal_mx 'public import T.MJ'; }
seal_public_check() { local m; for m in T.IA T.B T.C; do uf_expect_refused "$m" seal-breach T.IA; done; }
seal_public_twin_s0() { seal_public_files Lean.Meta.Tactic.Simp.SimpTheorems; }
seal_public_twin_s1() { seal_public_s1; }
seal_public_twin_check() { local m; for m in T.IA T.B T.C; do uf_expect "$m" keep; done; }

# A private helper of the header's module list run by name (`evalConst` of `EnvironmentHeader.moduleIdxsRaw`, which
# records nothing): `seal_evalraw`'s B prints the closure's size, so after an unrelated module joins, a clean B prints
# one more. The helper is a member of the sealed set, so B's own compile reads past the seal: B compiles
# (`uncacheable:sealed`). Twin: B prints a value of its own and reads no module list: kept.
seal_evalraw_b=$'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do
  let n := Lean.Name.mkNum `_private.Lean.Environment 0 ++ `Lean.EnvironmentHeader.moduleIdxsRaw
  let f ← unsafe Lean.evalConst (Lean.EnvironmentHeader → Array Lean.ModuleHandle) n (checkMeta := false)
  Lean.logInfo m!"mods: {(f (← Lean.getEnv).header).size}"'
seal_evalraw_s0() { jr_files "$seal_evalraw_b"; }
seal_evalraw_s1() { jr_join 'namespace JNew' 'def jUnrelated : Nat := 7' 'end JNew'; }
seal_evalraw_check() { uf_expect T.B compile uncacheable:sealed; }
seal_evalraw_obs=T.B
seal_evalraw_twin_s0() {
  jr_files $'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  Lean.logInfo m!"b0: {b0}"'
}
seal_evalraw_twin_s1() { seal_evalraw_s1; }
seal_evalraw_twin_check() { uf_expect T.B keep; }

# The same read through the header's eliminator: `seal_casesraw`'s B takes the header apart with `casesOn` and counts
# the private `moduleNamesRaw` it gets positionally. The eliminator of a structure with sealed fields is sealed by its
# form, so B compiles (`uncacheable:sealed`); `seal_evalraw_twin` is its twin too.
seal_casesraw_b=$'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do
  let n := (← Lean.getEnv).header.casesOn (motive := fun _ => Nat) fun _ _ _ _ _ _ names _ _ _ => names.size
  Lean.logInfo m!"mods: {n}"'
seal_casesraw_s0() { jr_files "$seal_casesraw_b"; }
seal_casesraw_s1() { seal_evalraw_s1; }
seal_casesraw_check() { uf_expect T.B compile uncacheable:sealed; }
seal_casesraw_obs=T.B

# The imports' compacted regions, a private header field (one region per imported module part): `seal_regions`'s B
# evaluates the private projection by its name (`Meta.evalExpr` of the constant, which compiles a use of it; core Lean
# has no `open private`) and counts them, the closure's size with no record. The field is sealed
# (`Lean.sealedDataReaders`), so B compiles (`uncacheable:sealed`) after an unrelated join; `seal_evalraw_twin` is its
# twin too.
seal_regions_b=$'import Lean\ndef b0 : Nat := x0
#eval show Lean.MetaM Unit from do
  let n := Lean.Name.mkNum `_private.Lean.Environment 0 ++ `Lean.EnvironmentHeader.regions
  let ty := Lean.mkForall `h .default (Lean.mkConst ``Lean.EnvironmentHeader)
    (Lean.mkApp (Lean.mkConst ``Array [Lean.levelZero]) (Lean.mkConst ``Lean.CompactedRegion))
  let f ← unsafe Lean.Meta.evalExpr (Lean.EnvironmentHeader → Array Lean.CompactedRegion) ty (Lean.mkConst n)
  Lean.logInfo m!"regions: {(f (← Lean.getEnv).header).size}"'
seal_regions_s0() { jr_files "$seal_regions_b"; }
seal_regions_s1() { seal_evalraw_s1; }
seal_regions_check() { uf_expect T.B compile uncacheable:sealed; }
seal_regions_obs=T.B
# The same read through the header's eliminator: `seal_regions_cases`'s B takes the header apart with `casesOn` and
# counts the private `regions` it gets positionally (the fifth field). A structure with sealed fields has its
# eliminators sealed by their form, so B compiles (`uncacheable:sealed`); `seal_evalraw_twin` is its twin too.
seal_regions_cases_b=$'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do
  let n := (← Lean.getEnv).header.casesOn (motive := fun _ => Nat) fun _ _ _ _ regions _ _ _ _ _ => regions.size
  Lean.logInfo m!"regions: {n}"'
seal_regions_cases_s0() { jr_files "$seal_regions_cases_b"; }
seal_regions_cases_s1() { seal_evalraw_s1; }
seal_regions_cases_check() { uf_expect T.B compile uncacheable:sealed; }
seal_regions_cases_obs=T.B

# A truncated key record in the local store (bytes cut, name not recomputed): B's, so B compiles with
# `store-unreadable` after J joins. Twin: A's, which no decision of this build reads.
st_trunc_s0() { jr_files "$jr_b_plain"; }
st_trunc_s1() { uf_trunc_keys T.B; jr_join 'def jPlain : Nat := 1'; }
st_trunc_check() { uf_expect T.B compile store-unreadable; }
st_trunc_twin_s0() { st_trunc_s0; }
st_trunc_twin_s1() { uf_trunc_keys T.A; jr_join 'def jPlain : Nat := 1'; }
st_trunc_twin_check() { uf_keep_bc; }

# The control generation. B and C are kept when J joins (build 1); then the local `ctl/cutoff` changes and nothing else
# does (build 2). `cg_disable`: the cutoff is turned off, raising the generation: the kept B and C compile
# (`cutoff-disabled`), and X and J, compiled fresh, are replayed with no decision. `cg_raise`: only the generation rises:
# B and C go to the decision again and are kept under the new generation.
cg_s0() { jr_files "$jr_b_plain"; }
cg_s1() { jr_join 'def jPlain : Nat := 1'; }
cg_disable_s0() { cg_s0; }
cg_disable_s1() { cg_s1; }
cg_disable_s2() { uf_ctl false 1; }
cg_disable_check() {
  uf_keep_bc
  uf_at 2
  uf_expect T.B compile cutoff-disabled
  uf_expect T.C compile cutoff-disabled
  uf_expect T.X none
  uf_expect T.J none
}
cg_raise_s0() { cg_s0; }
cg_raise_s1() { cg_s1; }
cg_raise_s2() { uf_ctl true 1; }
cg_raise_check() {
  uf_keep_bc
  uf_at 2
  uf_keep_bc
  uf_expect_field T.B generation 1
  uf_expect T.X none
  uf_expect T.J none
}

# An extension entry that holds an `IO.Ref` (inside an `Option`, whose default `none` gives `find?` its `Inhabited`;
# `IO.Ref` has none): `objDigest` cannot see into the referenced value, so the entry's item is
# the unvouched marker, and every answer computed from it is too, which never holds. A's entry's referenced value
# changes from 23 to 24 and B prints it: B compiles. Twin: B reads nothing of the extension (a toolchain-built
# `MapDeclarationExtension`, whose import reads nothing): kept.
ref_files() {
  uf_lib
  uf_w T/E.lean 'import Lean' \
    'initialize refMap : Lean.MapDeclarationExtension (Option (IO.Ref Nat)) ← Lean.mkMapDeclarationExtension `refMap'
  ref_a 23
  uf_w T/B.lean 'import T.A' "$1"
  uf_w T/C.lean 'import T.B' '#check (b0 : Nat)'
  uf_w T.lean 'import T.C'
}
ref_a() {
  uf_w T/A.lean 'import T.E' 'def aRef : Nat := 0' 'run_cmd do' "  let r ← IO.mkRef ($1 : Nat)" \
    "  Lean.modifyEnv (refMap.insert · \`aRef (some r))"
}
ref_b_reads=$'def b0 : Nat := 0\nrun_cmd do\n  match refMap.find? (← Lean.getEnv) `aRef with\n  | some (some r) => Lean.logInfo m!"ref: {← r.get}"\n  | _ => Lean.logInfo "no ref"'
# ref_unvouched M: a compile of M that read an item which no digest vouches for gets no store entry, and Lake says why
# (`Memo.unvouched?`), so M compiles in every build that decides it. With the harness's self-check count (0 misses at
# every build), it shows that this is no difference between the compile's answers and Lake's.
ref_unvouched() {
  uf_expect "$1" compile no-entry
  uf_expect_log 0 "$1: no store entry: .*no digest vouches for what the compile read"
  uf_expect_log "$uf_cur" "$1: no store entry: .*no digest vouches for what the compile read"
}
ref_entry_s0() { ref_files "$ref_b_reads"; }
ref_entry_s1() { ref_a 24; }
ref_entry_check() { ref_unvouched T.B; }
ref_entry_obs=T.B
ref_entry_twin_s0() { ref_files 'def b0 : Nat := 0'; }
ref_entry_twin_s1() { ref_a 24; }
ref_entry_twin_check() { uf_expect T.B keep; uf_expect T.C keep; }
# The same entry behind A's default `extra` item (its view's `moduleDigest`, C1 row 17): B reads nothing of the
# extension but records A as an extra module use, its one dependency on A beyond the import; A's view has an unvouched
# row, so its `moduleDigest` is the unvouched marker and B's `extra` answer never holds: B compiles when the referenced
# value changes. Twin: B records no extra use (its extra answer about A is never asked): kept.
ref_b_extra=$'def b0 : Nat := 0\nrun_cmd Lean.recordExtraModUse `T.A false'
ref_extra_s0() { ref_files "$ref_b_extra"; }
ref_extra_s1() { ref_a 24; }
ref_extra_check() { ref_unvouched T.B; }
ref_extra_twin_s0() { ref_files 'def b0 : Nat := 0'; }
ref_extra_twin_s1() { ref_a 24; }
ref_extra_twin_check() { uf_expect T.B keep; uf_expect T.C keep; }
# A non-`module` importer of a `module` file (usageCutoffFacts' T9 row): B loads `Q` with its private part and its IR.
# `mf_unused`: `Q` gains a public definition B does not use, which changes `Q`'s parts (its IR among them) but no
# answer B's compile asked: kept (at 764f1d7a it compiled, since its key pinned `Q`'s IR). Twin: the body of the `q` B
# unfolds changes (the theorem still holds): B compiles on that question.
mf_files() {
  uf_lib
  uf_w T/P.lean 'module' 'public def p : Nat := 1'
  uf_w T/Q.lean 'module' 'public import T.P' "$@"
  uf_w T/B.lean 'import T.Q' 'theorem t : q = 1 := rfl'
  uf_w T/C.lean 'import T.B' '#check t'
  uf_w T.lean 'import T.C'
}
mf_unused_s0() { mf_files 'public def q : Nat := p'; }
mf_unused_s1() { uf_w T/Q.lean 'module' 'public import T.P' 'public def q : Nat := p' 'public def qUnused : Nat := 0'; }
mf_unused_check() { uf_expect T.B keep; uf_expect T.C keep; }
mf_unused_twin_s0() { mf_files 'public def q : Nat := p'; }
mf_unused_twin_s1() { uf_w T/Q.lean 'module' 'public import T.P' 'public def q : Nat := p + 0'; }
mf_unused_twin_check() { uf_expect T.B compile question; }
mf_unused_twin_obs=T.B
# CacheBase e4 (usageCutoffCacheBase, S1PortsUC): a non-`module` B that only elaborates against `q`'s type (no
# unfolding) keeps after an unused definition joins `Q`, and compiles on `const q semantic` when `q`'s type changes.
mf_type_files() {
  uf_lib
  uf_w T/P.lean 'module' 'public def p : Nat := 1'
  uf_w T/Q.lean 'module' 'public import T.P' "$@"
  uf_w T/B.lean 'import T.Q' 'def b := q + 2'
  uf_w T/C.lean 'import T.B' '#check b'
  uf_w T.lean 'import T.C'
}
mf_type_s0() { mf_type_files 'public def q : Nat := 1'; }
mf_type_s1() { uf_w T/Q.lean 'module' 'public import T.P' 'public def q : Nat := 1' 'public def qUnused : Nat := 0'; }
mf_type_check() { uf_expect T.B keep; uf_expect T.C keep; }
mf_type_twin_s0() { mf_type_files 'public def q : Nat := 1'; }
mf_type_twin_s1() { uf_w T/Q.lean 'module' 'public import T.P' 'public def q : Int := 1'; }
mf_type_twin_check() { uf_expect T.B compile question '^const q '; }
mf_type_twin_obs=T.B

# An indirect extra use that joins the closure (S5Lead's `xd_attr_join`, found by S5k's red pairs; LINUX-2693): B uses
# `aUsed` (a quoted name); X gains `import T.G`, where G gives `aUsed` a non-local attribute (`simp`). A fresh compile of
# B records G as an indirect extra use of `aUsed`, which B's `.olean` holds, so B must compile, never keep.
ia_a() { uf_w T/A.lean 'namespace T' 'def aUsed (n : Nat) : Nat := n + 1' 'def aOther (n : Nat) : Nat := n + 2' 'end T'; }
ia_files() {
  uf_lib
  ia_a
  uf_w T/B.lean 'import T.A' 'import T.X' 'def b0 : Lean.Name := ``T.aUsed'
  uf_w T/C.lean 'import T.B' '#check b0'
  uf_w T.lean 'import T.C'
}
ia_x() { printf 'import T.A\n%s\ndef x0 : Nat := 0\n' "$1" > T/X.lean; }
ia_attr_join_s0() { ia_files; ia_x ''; }
ia_attr_join_s1() { uf_w T/G.lean 'import T.A' 'def gOther : Nat := 1' 'attribute [simp] T.aUsed'; ia_x 'import T.G'; }
ia_attr_join_check() { uf_expect T.B compile question '^entry Lean\.indirectModUseExt T\.aUsed providers$'; }
ia_attr_join_obs=T.B
# Twin: G gives the attribute to `aOther`, which B does not use; B's `.olean` records no use of G, so B keeps.
ia_attr_join_twin_s0() { ia_files; ia_x ''; }
ia_attr_join_twin_s1() { uf_w T/G.lean 'import T.A' 'def gOther : Nat := 1' 'attribute [simp] T.aOther'; ia_x 'import T.G'; }
ia_attr_join_twin_check() { uf_expect T.B keep; }
# One module's declaration list (`EnvironmentHeader.constNamesOf`, for machcsl's per-module reports): B prints how many
# constants A declares. `hd_constnames`: A gains a constant: B compiles on A's `header` question, whose digest covers
# A's constant names. Twin: the body of A's `myQ`, which B never reads, changes, and no name does: kept.
hd_b=$'import Lean\ndef b0 : Nat := x0\n#eval show Lean.CoreM Unit from do\n  let env ← Lean.getEnv\n  let some i := env.getModuleHandle? `T.A | return\n  Lean.logInfo m!"consts: {(env.header.constNamesOf i).size}"'
hd_constnames_s0() { jr_files "$hd_b"; }
hd_constnames_s1() { jr_a 'def aNew : Nat := 9'; }
hd_constnames_check() { uf_expect T.B compile question '^header T\.A( |$)'; }
hd_constnames_obs=T.B
hd_constnames_twin_s0() { jr_files "$hd_b"; }
hd_constnames_twin_s1() {
  uf_w T/A.lean 'class MyC (α : Type) where' '  v : Nat' 'instance instA : MyC Nat := ⟨1⟩' \
    'def myF (n : Nat) : Nat := n' 'def myG (n : Nat) : Nat := n' 'def myQ (n : Nat) : Nat := n + 0' \
    '@[simp] theorem myF_myG (n : Nat) : myF (myG n) = n := rfl' 'namespace Foo' 'def f : Nat := 1' 'end Foo'
}
hd_constnames_twin_check() { uf_keep_bc; }

# A handle another closure made (S3FinalReview; S1F2F3's `idx_foreign` fixture): H's compile stores its handle of A in
# `T.Ext`'s extension, at A's position in H's closure, and B prints `constNamesOf` of that stored handle beside whether
# it equals B's own handle of A. E joining before A in X moves A in B's closure only, so the stored position then holds
# E, which declares nothing. `constNamesOf` reads the module the handle names (`ownHandle?`), so B still prints A's
# names and keeps, with the clean build's messages; read at the handle's position, the clean build would print E's 0
# names while the kept B prints A's. (A handle from `importModules` in B's own compile cannot show this: the import's
# search-path probe makes B keyless.) Twin: B's own handle of A.
hd_foreign_b() {
  jr_files $'import T.H\nimport Lean\nopen Lean\ndef b0 : Nat := x0\n#eval show CoreM Unit from do
  let env ← getEnv
  let some h := env.getModuleHandle? `T.H | throwError "no T.H"
  let some s := (handleExt.getModuleEntries env h)[0]? | throwError "no stored handle"
  let a := '"$1"$'
  logInfo m!"consts: {(env.header.constNamesOf a).size}, same: {env.getModuleHandle? `T.A == some a}"'
  uf_w T/Ext.lean 'import Lean' 'open Lean Elab Command' \
    'initialize handleExt : SimplePersistentEnvExtension ModuleHandle (Array ModuleHandle) ←' \
    '  registerSimplePersistentEnvExtension { addEntryFn := Array.push, addImportedFn := fun _ => #[] }' \
    'elab "store_handle_of_a" : command => do' \
    '  let some a := (← getEnv).getModuleHandle? `T.A | throwError "no T.A"' \
    '  modifyEnv (handleExt.addEntry · a)'
  uf_w T/H.lean 'import T.A' 'import T.Ext' 'store_handle_of_a'
  uf_w T/E.lean '-- no declarations'
}
hd_foreign_s0() { hd_foreign_b 's'; }
hd_foreign_s1() { idx_shift_s1; }
hd_foreign_check() { uf_expect_log 0 'consts: [1-9][0-9]*, same: true$'; uf_keep_bc; }
hd_foreign_twin_s0() { hd_foreign_b '(env.getModuleHandle? `T.A).getD s'; }
hd_foreign_twin_s1() { idx_shift_s1; }
hd_foreign_twin_check() { uf_expect_log 0 'consts: [1-9][0-9]*, same: true$'; uf_keep_bc; }

## Keyed entries (PC-S3-entries, R2.6.2), machcsl-shaped: `Reg` registers `eciLike`, a keyed-entries extension keyed
## by its values' first component; `Add1` adds an entry under `k`; `Mid` imports `Add1`; `Imp` imports `Mid` only and
## prints the entries `findEntries eciLike k` gives, so it asks `entry eciLike k`.

# ke_files MID_IMPORTS...: the package, with `Mid` importing `T.Add1` and the modules MID_IMPORTS.
ke_files() {
  uf_lib
  uf_w T/Reg.lean 'import Lean' \
    'initialize eciLike : Lean.KeyedEntriesExtension (Lean.Name × Nat) ← Lean.registerKeyedEntriesExtension (·.1)' \
    'def addEci (k : Lean.Name) (v : Nat) : Lean.Elab.Command.CommandElabM Unit :=' \
    '  Lean.modifyEnv fun env => eciLike.add env (k, v)'
  uf_w T/Add1.lean 'import T.Reg' 'run_cmd addEci `k 1'
  { echo 'import T.Add1'; for m in "$@"; do echo "import T.$m"; done; echo 'def mid0 : Nat := 0'; } > T/Mid.lean
  uf_w T/Imp.lean 'import T.Mid' \
    '#eval show Lean.CoreM Unit from do' \
    '  Lean.logInfo m!"k: {(eciLike.findEntries (← Lean.getEnv) `k).map fun (m, (_, v)) => (m, v)}"'
  uf_w T.lean 'import T.Imp'
}
# (a) `Add2`, which `Imp` reaches only through `Mid`, joins with an entry under `k`: `Imp` compiles on `entry eciLike k`
# and prints both entries. Twin: `Add2` adds its entry under `j`: `Imp` is kept.
ke_join_s0() { ke_files; }
ke_join_s1() { uf_w T/Add2.lean 'import T.Reg' 'run_cmd addEci `k 2'; ke_files Add2; }
ke_join_check() { uf_expect T.Imp compile question '^entry [^ ]*eciLike k( |$)'; }
ke_join_obs=T.Imp
ke_join_twin_s0() { ke_files; }
ke_join_twin_s1() { uf_w T/Add2.lean 'import T.Reg' 'run_cmd addEci `j 2'; ke_files Add2; }
ke_join_twin_check() { uf_expect T.Imp keep; }

# Control: `getState` on a keyed-entries extension is refused. `Imp` finds `eciLike` in the registry of persistent
# extensions and reads its whole state: the read is refused (a panic and a refusal record in `Imp`'s `sealedReads`), so
# `Imp` is not kept, and `T`, which imports it, is refused with `sealed-closure` naming `T.Imp`. Without the refusal the
# read would only record the whole state, and `T` would be kept. The refusal's panic prints a backtrace whose addresses
# differ from build to build (and the usage build starts `lean` with a cleared environment, so `LEAN_BACKTRACE` cannot
# turn it off): the reader runs the read inside `IO.FS.withIsolatedStreams` and drops what it printed.
ke_getstate_imp() {
  uf_w T/Imp.lean 'import T.Mid' \
    '#eval show Lean.CoreM Unit from do' \
    '  let exts ← Lean.persistentEnvExtensionsRef.get' \
    '  let env ← Lean.getEnv' \
    '  for e in exts do' \
    '    if (toString e.name).endsWith "eciLike" then' \
    '      -- the read runs inside the isolation (`lazyPure`); the state is used (its address), so the compiler keeps' \
    '      -- the call; the message is the same in every build' \
    '      let (_, s) ← (IO.FS.withIsolatedStreams (IO.lazyPure fun _ => e.getState env) :' \
    '        IO (String × Lean.EnvExtensionState))' \
    '      Lean.logInfo m!"read {e.name}: {if (unsafe ptrAddrUnsafe s) == 0 then "none" else "a state"}"'
}
ke_getstate_s0() { ke_files; ke_getstate_imp; }
ke_getstate_s1() { uf_w T/Add2.lean 'import T.Reg' 'run_cmd addEci `j 2'; ke_files Add2; ke_getstate_imp; }
ke_getstate_check() { uf_expect T.Imp notkeep; uf_expect_refused T sealed-closure T.Imp; }

# (b) Throwing-callback control: `Thr` registers `thrExt` the ordinary way (`registerPersistentEnvExtension`, its own
# import callback, which throws on an entry of value 13). `Add1` gains such an entry. The callback's import-time read
# of the entries makes every importer depend on them: `Mid`, whose source does not change and which imports `Add1`, is
# compiled again on that read (its import then fails, as a clean build's does), never kept. The keyed twin is
# `ke_join_twin`, which keeps a reader by key across an entry under another key.
ke_throw_files() {
  ke_files
  uf_w T/Thr.lean 'import Lean' \
    'initialize thrExt : Lean.PersistentEnvExtension Nat Nat (Array Nat) ←' \
    '  Lean.registerPersistentEnvExtension {' \
    '    mkInitial := pure #[]' \
    '    addEntryFn := fun s n => s.push n' \
    '    exportEntriesFnEx := fun _ s => .uniform s' \
    '    addImportedFn := fun mods => do' \
    '      for es in mods do' \
    '        for n in es do' \
    '          if n == 13 then throw (IO.userError "marker entry")' \
    '      return #[]' \
    '  }'
  uf_w T/Add1.lean 'import T.Reg' 'import T.Thr' 'run_cmd addEci `k 1' "$@"
}
ke_throw_s0() { ke_throw_files; }
ke_throw_s1() { ke_throw_files 'run_cmd Lean.modifyEnv fun env => thrExt.addEntry env 13'; }
ke_throw_check() { uf_expect T.Mid compile question 'thrExt'; }
# the marker entry makes `Thr`'s import callback throw in `Mid`'s import, as in the clean build
ke_throw_buildfails=1

# (c) The key function only: `Reg`'s key function `eciKey` changes so that `Add1`'s unchanged raw entry `(j, 1)` moves
# from `j` to `k`. `Add1` compiles (its compile ran the key function), its new record files the entry under `k`, and
# `Impk` (reading `k`) compiles. `Impm`, which reads the unrelated key `m`, runs no key function, but it reads
# `eciLike`, an `initialize` constant, whose initializer's semantic digest covers the `eciKey` it calls: it compiles on
# that `const …initFn… semantic` question (s5i-keep: sound but coarse; S5i, which answers interpreted code and
# initializer effects as entries, turns this into a keep).
ke_key_files() {
  uf_lib
  uf_w T/Reg.lean 'import Lean' \
    "def eciKey (p : Lean.Name × Nat) : Lean.Name := $1" \
    'initialize eciLike : Lean.KeyedEntriesExtension (Lean.Name × Nat) ← Lean.registerKeyedEntriesExtension eciKey' \
    'def addEci (k : Lean.Name) (v : Nat) : Lean.Elab.Command.CommandElabM Unit :=' \
    '  Lean.modifyEnv fun env => eciLike.add env (k, v)'
  uf_w T/Add1.lean 'import T.Reg' 'run_cmd addEci `j 1'
  local key
  for key in k m; do
    uf_w "T/Imp$key.lean" 'import T.Add1' \
      '#eval show Lean.CoreM Unit from do' \
      "  Lean.logInfo m!\"$key: {(eciLike.findEntries (← Lean.getEnv) \`$key).map fun (m, (_, v)) => (m, v)}\""
  done
  uf_w T.lean 'import T.Impk' 'import T.Impm'
}
ke_key_s0() { ke_key_files 'p.1'; }
ke_key_s1() { ke_key_files 'if p.2 == 1 then `k else p.1'; }
ke_key_check() {
  uf_expect T.Add1 compile
  uf_expect T.Impk compile
  uf_expect T.Impm compile question '^const [^ ]*T\.Reg[^ ]*initFn[^ ]* semantic$'
}
ke_key_obs=T.Impk

# (d) Contributors an ordinary scan of the direct imports misses. `ke_allimp`: `Add2` is reached only through `Imp`'s
# `import all T.Mid`, which `import`s `Add2` without `public` (module files); it gains an entry under `k`: `Imp` compiles
# on `entry eciLike k`. `ke_irimp`: `Add2` is loaded without its data (`Imp` `meta import`s `Mid`, which imports `Add2`
# without `public`), so `Imp` loads only `Add2`'s IR part, and a keyed-entries extension exports no entries through IR
# (its entries are not IR exports, although an IR part does carry IR-exported extension arrays); it gains an entry under
# `k`: `Imp` sees none of `Add2`'s entries, its answer does not change and it is kept, as a fresh compile would see
# none either (PC-S3-entries' (d) expected a change there). Each module that runs `Reg`'s code at compile time
# (`run_cmd`, `#eval`) `meta import`s it.
ke_mod_files() {
  uf_lib
  vw_w Reg 'public import Lean' \
    'public initialize eciLike : Lean.KeyedEntriesExtension (Lean.Name × Nat) ← Lean.registerKeyedEntriesExtension (·.1)' \
    'public def addEci (k : Lean.Name) (v : Nat) : Lean.Elab.Command.CommandElabM Unit :=' \
    '  Lean.modifyEnv fun env => eciLike.add env (k, v)'
  vw_w Add2 'public meta import T.Reg' "$1"
  vw_w Mid "$2" 'public def mid0 : Nat := 0'
  vw_w Imp "$3" 'public meta import T.Reg' 'import Lean' \
    '#eval show Lean.CoreM Unit from do' \
    '  Lean.logInfo m!"k: {(eciLike.findEntries (← Lean.getEnv) `k).map fun (m, (_, v)) => (m, v)}"'
  { echo module; echo 'import T.Imp'; } > T.lean
}
ke_allimp_s0() { ke_mod_files 'public def a2 : Nat := 0' 'import T.Add2' 'import all T.Mid'; }
ke_allimp_s1() { ke_mod_files 'run_cmd addEci `k 2' 'import T.Add2' 'import all T.Mid'; }
ke_allimp_check() { uf_expect T.Imp compile question '^entry [^ ]*eciLike k( |$)'; }
ke_allimp_obs=T.Imp
ke_irimp_s0() {
  ke_mod_files 'public def a2 : Nat := 0' 'import T.Add2' 'meta import T.Mid'
}
ke_irimp_s1() { ke_mod_files 'run_cmd addEci `k 2' 'import T.Add2' 'meta import T.Mid'; }
ke_irimp_check() { uf_expect T.Imp keep; }

# A toolchain-only primitive run by name (`Lean.toolchainOnlyPrimitives`): `B` runs the private native that sets the
# command its reads are charged to (`usageSetCommandNative`) through `evalConst`, with the command it already has; the
# run is sealed (`toolchainOnly.…` in B's `sealedReads`), so B is uncacheable, not even kept across a join of an
# unrelated module (no output shows the join: the seal refuses the keep whatever B reads). Twin: `B` runs a private
# toolchain function that reads nothing (`include_str`'s path display) the same way and is kept, so the not-keep is the
# seal's.
tc_eval_b() {
  printf '%s\n' 'import Lean' 'def b0 : Nat := x0' '#eval show Lean.CoreM Unit from do' \
    "  let n := Lean.Name.mkNum \`_private.$1 0 ++ \`$2" \
    "  let f ← unsafe Lean.evalConst ($3) n (checkMeta := false)" "  $4" '  Lean.logInfo m!"ran"'
}
tc_evalprim_s0() {
  jr_files "$(tc_eval_b Lean.Util.UsedByChecks Lean.usageSetCommandNative 'UInt64 → BaseIO Unit' \
    'f (← Lean.usageCommand)')"
}
tc_evalprim_s1() { jr_join 'namespace JNew' 'def jUnrelated : Nat := 7' 'end JNew'; }
tc_evalprim_check() { uf_expect T.B compile uncacheable:sealed; }
tc_evalprim_twin_s0() {
  jr_files "$(tc_eval_b Lean.Elab.BuiltinTerm Lean.Elab.Term.normalizeIncluded 'System.FilePath → String × Bool' \
    'let _ := f "a/../b"')"
}
tc_evalprim_twin_s1() { tc_evalprim_s1; }
tc_evalprim_twin_check() { uf_expect T.B keep; }

# Out of the model (`out_of_model_cases`; S3Accept's acc_mirror, S3Lead's ruling 19): `B`, not strict, reads the
# header's module list through a structure laid out as `EnvironmentHeader` and an `unsafeCast`, which no recorder sees.
# A join of an unrelated module changes what `B` prints, and `B` is kept: the wrong keep this case documents. The
# strict variant fails `unsafe` (tests/elab/usageStrict.lean, S3Accept's s3AcceptEscapes Mirror).
oom_mirror_b=$'import Lean\nstructure FakeHeader where\n  trustLevel : UInt32\n  mainModule : Lean.Name\n  isModule : Bool
  imports : Array Lean.Import\n  regions : Array USize\n  modulesRaw : Array Lean.EffectiveImport
  moduleNamesRaw : Array Lean.Name
unsafe def peekModsImpl (h : Lean.EnvironmentHeader) : Nat := (unsafeCast h : FakeHeader).moduleNamesRaw.size
@[implemented_by peekModsImpl] opaque peekMods (h : Lean.EnvironmentHeader) : Nat\ndef b0 : Nat := x0
#eval show Lean.CoreM Unit from do Lean.logInfo m!"mods: {peekMods (← Lean.getEnv).header}"'
oom_mirror_s0() { jr_files "$oom_mirror_b"; }
oom_mirror_s1() { jr_join 'namespace JNew' 'def jUnrelated : Nat := 7' 'end JNew'; }
oom_mirror_check() { uf_expect T.B keep; }
oom_mirror_obs=T.B

# A map declaration extension's entry under a declaration that another module holds (C1 row 4's field `none`): `K`
# registers `kExt` through `mkMapDeclarationExtension`; `A` declares `aUsed` and gives it the entry 1; B prints
# `kExt.find? env T.aUsed`, which reads only the declaring module's array. `J` joins B's closure through `X` and adds its
# own entry under `T.aUsed` (2) with `PersistentEnvExtension.addEntry`, which the map reader never sees. B compiles all the
# same: the comparison goes by the key that B asked and J gives, not by which module's entry answers (a compile too many).
ek_files() {
  uf_lib
  uf_w T/K.lean 'import Lean' 'namespace T' \
    'initialize kExt : Lean.MapDeclarationExtension Nat ← Lean.mkMapDeclarationExtension' 'end T'
  ek_a 1
  uf_w T/B.lean 'import T.A' 'import T.X' \
    '#eval show Lean.CoreM Unit from do Lean.logInfo s!"k: {T.kExt.find? (← Lean.getEnv) `T.aUsed}"'
  uf_w T/C.lean 'import T.B'
  uf_w T.lean 'import T.C'
}
ek_a() { uf_w T/A.lean 'import T.K' 'def T.aUsed (n : Nat) : Nat := n + 1' "run_cmd Lean.modifyEnv (T.kExt.insert · \`T.aUsed $1)"; }
ek_x() { printf 'import T.A\n%s\ndef x0 : Nat := 0\n' "$1" > T/X.lean; }
ek_j() {
  uf_w T/J.lean 'import T.A' \
    'run_cmd Lean.modifyEnv fun env => T.kExt.toPersistentEnvExtension.addEntry (asyncDecl := `T.aUsed) env (`T.aUsed, 2)'
  ek_x 'import T.J'
}
# The premise: J's contribution record holds its entry under `T.aUsed`, a declaration it does not declare.
ek_j_holds() {
  if grep -q '^entry \[plain\] T\.kExt T\.aUsed: ' <<< "$("$LAKE" usage dump .lake/build/lib/lean/T/J.qcontrib)"; then
    echo "PREMISE ok: J's record holds an entry under T.aUsed"
  else uf_fail "fixture: J's record holds no entry under T.aUsed"; fi
}
ek_map_nondecl_s0() { ek_files; ek_x ''; }
ek_map_nondecl_s1() { ek_j; }
ek_map_nondecl_check() { ek_j_holds; uf_expect T.B compile question '^entry T\.kExt T\.aUsed mapFind$'; }
# Twin: J joins the same way and the declaring module's own entry changes (3): B prints it, so B compiles on the entry.
ek_map_nondecl_twin_s0() { ek_files; ek_x ''; }
ek_map_nondecl_twin_s1() { ek_j; ek_a 3; }
ek_map_nondecl_twin_check() { ek_j_holds; uf_expect T.B compile question '^entry T\.kExt T\.aUsed mapFind$'; }
ek_map_nondecl_twin_obs=T.B

# A module read only for its IR (S1PortsRX's remoteExecUsageKeep `module` rows; LINUX-2693): MJ imports MK privately,
# and MB's `meta import` of MJ loads MK for its IR alone (no data), which MB's `#eval` runs. An edit of MA, which MB
# reads nothing of that the edit changes, keeps MB and MC.
io_files() {
  uf_lib
  uf_w T/MA.lean 'module' 'public def ma : Nat := 1' "$@"
  io_mk 1
  uf_w T/MJ.lean 'module' 'import T.MK' 'public def mj : Nat := mk'
  uf_w T/MB.lean 'module' 'public import T.MA' 'public import T.MJ' 'public meta import T.MJ' \
    '#eval s!"MB-eval-marker mj={mj}"' 'public def mb : Nat := ma + 1'
  uf_w T/MC.lean 'import T.MB' 'def mc : Nat := mb + 1'
  uf_w T.lean 'import T.MC'
}
io_mk() { uf_w T/MK.lean 'module' "public def mk : Nat := $1"; }
io_unrelated_s0() { io_files; }
io_unrelated_s1() { uf_w T/MA.lean 'module' 'public def ma : Nat := 1' 'public theorem unused : True := trivial'; }
io_unrelated_check() { uf_expect T.MB keep; uf_expect T.MC keep; }
# Twin: MK's value changes, which MB's `#eval` prints through MJ's code: MB compiles.
io_unrelated_twin_s0() { io_files; }
io_unrelated_twin_s1() { io_mk 2; }
io_unrelated_twin_check() { uf_expect T.MB compile; }
io_unrelated_twin_obs=T.MB

# A restore from Lake's cache by the module's key (LINUX-2693), with the package's artifact cache on. T.B says whether a file is
# in the toolchain's directory of programs: its key does not hold that, its read record has a check of it
# (`ModuleReads.checks`). State 1 is a new tree with the same Lake cache, so nothing of T.B is in the build directory and its
# key is the one its outputs were cached under. The file is there now: T.B compiles, for the decision's file check too.
rk_probe="$(lean --print-prefix)/bin/usage-faults-probe-$$"
trap 'rm -f "$rk_probe"' EXIT
rk_files() {
  uf_w lakefile.toml 'name = "test"' 'defaultTargets = ["T"]' 'enableArtifactCache = true' 'restoreAllArtifacts = true' \
    '[[lean_lib]]' 'name = "T"'
  uf_w T/B.lean "#eval show IO Unit from do IO.println s!\"PROBE: {← System.FilePath.pathExists r#\"$rk_probe\"#}\"" 'def b : Nat := 1'
  uf_w T/C.lean "def c : Nat := $1"
  uf_w T.lean 'import T.B' 'import T.C'
}
rk_new_tree() { rm -rf .lake; }
# rk_make_probe: makes the file. Tests that read the toolchain's directory of programs must not run then: ctest keeps them
# apart by a lock (RESOURCE_LOCK), which tests/CMakeLists.txt gives to slices by their numbers and names in
# TOOLCHAIN_BIN_LOCK. A slice that ctest runs without it fails here. Outside ctest the variable is unset.
rk_make_probe() {
  if [ "${TOOLCHAIN_BIN_LOCK:-}" = none ]; then
    uf_fail "slice ${SLICE:-?} of ${SLICES:-?} makes $rk_probe without the lock that keeps the readers of that directory" \
      "away: give this slice the lock in tests/CMakeLists.txt"
    return 1
  fi
  : > "$rk_probe"
}
rk_appears_s0() { rm -f "$rk_probe"; rk_files 1; }
rk_appears_s1() { rk_new_tree; rk_make_probe; }
rk_appears_check() { uf_expect T.B compile io; }
rk_appears_obs=T.B
# Twin: the file is still absent, so the new tree has T.B from the cache, with no decision. T.C changed, and decides.
rk_appears_twin_s0() { rk_appears_s0; }
rk_appears_twin_s1() { rk_new_tree; rk_files 2; }
rk_appears_twin_check() { uf_expect T.B none; uf_expect T.C compile; }
# The cache holds T.B's archive alone (`lake build -o` packs it, `lake cache add` maps it), as `lake cache get` brings it.
rk_archive_s0() { rk_appears_s0; }
rk_archive_only() {
  LAKE_CACHE_DIR="$UF_CACHE" "$LAKE" build T.B -o "$UF_OUT.map" > "$UF_OUT.pack.log" 2>&1 || { cat "$UF_OUT.pack.log"; return 1; }
  find "$UF_CACHE/artifacts" -type f ! -name '*.ltar' -delete
  rm -rf "$UF_CACHE/outputs"
  LAKE_CACHE_DIR="$UF_CACHE" "$LAKE" cache add "$UF_OUT.map" >> "$UF_OUT.pack.log" 2>&1 || { cat "$UF_OUT.pack.log"; return 1; }
  rk_new_tree
}
rk_archive_s1() { rk_archive_only && rk_make_probe; }
rk_archive_check() { uf_expect T.B compile io; }
rk_archive_obs=T.B
rk_archive_twin_s0() { rk_appears_s0; }
rk_archive_twin_s1() { rk_archive_only && rk_files 2; }
rk_archive_twin_check() { uf_expect T.B none; uf_expect_log 1 'Unpacked T\.B'; uf_expect T.C compile; }

all_cases="jr_unrelated jr_unrelated_off jr_ns_keep jr_ns_miss jr_inst jr_simp jr_simp_other jr_macro
  jr_depart_keep jr_depart_keep_off jr_depart_used jr_reorder jr_reorder_macro jr_csimp jr_tc_new jr_tc_same jr_scoped
  lk_entry lk_entry_twin lk_spec lk_spec_gain lk_spec_twin lk_derived lk_derived_twin lk_kdup lk_kdup_twin
  lk_kconflict lk_kconflict_twin lk_definst lk_definst_twin lk_uhint lk_uhint_twin
  ic_ambig ic_ambig_twin ic_prio ic_prio_twin ic_macro ic_macro_twin ic_macro_body ic_token ic_token_twin ic_linter ic_linter_twin
  ic_attr_simp ic_attr_simp_twin ic_attr_red ic_attr_red_twin ic_scoped ic_scoped_twin
  ic_incstr ic_incstr_twin ic_incstr_alone ic_allconsts ic_allconsts_twin ic_heartbeat ic_heartbeat_twin
  ic_tie ic_tie_twin ic_export ic_export_twin ic_dot ic_dot_twin ic_aux ic_aux_twin
  mm_assert mm_assert_twin idx_shift idx_shift_twin idx_casesraw idx_casesraw_twin idx_default idx_foreign ext_count
  ext_count_entry ext_all_arrays ext_copied ext_copied_index ext_names ext_names_cmd ext_throw ext_let ext_native ext_scoped
  ext_simp_attr ext_suggest ext_suggest_twin ext_docs ext_wrap_raw ext_wrap_entries ext_wrap_cases ext_wrap_modify ax_count ax_count_twin mu_count
  idx_moduse idx_moduse_twin
  nat_idx nat_c2m nat_entries nat_twin reg_bytes reg_bytes_twin reg_count reg_count_twin
  ns_join ns_join_twin ns_handover
  ro_order ro_none
  mu_lean_join mu_lean_join_twin pr_join pr_join_twin pr_leave pr_leave_twin
  vw_priv_const lv_private vw_exported vw_one_view vw_spec vw_table vw_paths_strong vw_paths_reorder vw_irphases
  vw_cmd vw_cmd_twin vw_public_import vw_doc_exporting vw_ir_only vw_ir_only_twin
  ud_flat_changed ud_flat_changed_used ud_rows_changed ud_rows_changed_used fn_spelling
  fk_impure fk_impure_twin fk_replay fk_replay_twin fk_ns_vis fk_ns_vis_twin
  dp_deleted dp_deleted_twin sh_swap sh_swap_twin uj_empty uj_csimp
  ib_contrib ib_none ib_edit ib_edit_twin
  seal_read seal_read_twin seal_breach seal_breach_twin seal_public seal_public_twin st_trunc st_trunc_twin cg_disable cg_raise
  ref_entry ref_entry_twin ref_extra ref_extra_twin mf_unused mf_unused_twin mf_type mf_type_twin
  ia_attr_join ia_attr_join_twin ek_map_nondecl ek_map_nondecl_twin io_unrelated io_unrelated_twin seal_evalraw
  seal_evalraw_twin seal_casesraw seal_regions hk_to_plain hk_to_plain_twin hk_to_module_plain hk_to_module_module
  cl_parser cl_parser_twin cl_det seal_regions_cases
  hd_constnames hd_constnames_twin hd_foreign hd_foreign_twin ke_join ke_join_twin ke_throw ke_key ke_allimp ke_irimp
  ke_getstate tc_evalprim tc_evalprim_twin oom_mirror
  dr_join dr_join_read dr_last dr_quiet_last dr_removed dr_first dr_first_read dr_axiom_read dr_swap dr_binders
  dr_axioms dr_v_last dr_v_join dr_axioms_first dr_binders_read dr_v_conflict dr_v_skip dr_v_skip_under
  dr_v_skip_alike dr_p_skip_under dr_p_skip_alike dr_v_first
  dr_v_order dr_delta_merge dr_delta_cover dr_delta_head dr_head_body
  rk_appears rk_appears_twin rk_archive rk_archive_twin
  ord_swap ord_swap_twin res_all res_all_twin"

source "$(dirname "${BASH_SOURCE[0]}")/cases-dups.sh"
source "$(dirname "${BASH_SOURCE[0]}")/cases-s5h.sh"
source "$(dirname "${BASH_SOURCE[0]}")/cases-s5k.sh"
