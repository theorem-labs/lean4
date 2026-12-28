#!/usr/bin/env bash
# The statement-and-value cases of the fault suite (slice s5h, run by `harness.sh` through `s5h/test.sh`): a read of a
# constant's statement asks `const n sig`, an unfolding of its value asks `const n value`, and the axioms a dependent's
# own declarations take from it ask `entry _private.Lean.Util.CollectAxioms.0.Lean.exportedAxiomsExt n`. `T.A` changes;
# `T.B` imports it, `T.C` imports `T.B`.
s5h_cases="sg_proof sg_rw sg_stmt sg_axioms sg_unfold sg_mention sg_irreducible sg_attr sg_priv sg_priv_twin sg_native
  sg_native_boxed sg_pred sg_inst_prio sg_inst_add sg_struct_field sg_struct_parent sg_struct_twin"

# `A` with the lines `$@` in namespace `T`.
sg_a() { uf_w T/A.lean 'namespace T' "$@" 'end T'; }
# The package: library `T`, `A` with the lines `$@`, `B` with the body `$SG_B`, `C` with the body `$SG_C`.
sg_files() {
  uf_lib
  uf_w T/B.lean 'import T.A' 'namespace T' "$SG_B" 'end T'
  uf_w T/C.lean 'import T.B' 'namespace T' "$SG_C" 'end T'
  uf_w T.lean 'import T.C'
  sg_a "$@"
}
sg_thm='theorem tA : 2 + 2 = 4 := rfl'

# Planted: A's theorem keeps its statement and gets another proof, neither of which uses an axiom. B's theorem only
# names it and C's only names B's: both keep, and their outputs equal a clean build's, which holds only if nothing of
# the proof reaches them.
sg_proof_s0() { SG_B='theorem tB : 2 + 2 = 4 := tA' SG_C='theorem tC : 2 + 2 = 4 := tB' sg_files "$sg_thm"; }
sg_proof_s1() { sg_a 'theorem tA : 2 + 2 = 4 := by decide'; }
sg_proof_check() { uf_expect T.B keep; uf_expect T.C keep; }

# The release notes' demo: A's theorem about A's definition keeps its statement and gets another proof; B rewrites
# with it (`rw` first asks whether the name is a definition whose equations it should use, a read of its kind and
# type) and C uses B's theorem: both keep.
sg_rw_def='def double (n : Nat) : Nat := n + n'
sg_rw_s0() {
  SG_B='theorem double_even (n : Nat) : double n % 2 = 0 := by rw [double_eq]; omega' \
    SG_C='example : double 3 % 2 = 0 := double_even 3' \
    sg_files "$sg_rw_def" 'theorem double_eq (n : Nat) : double n = 2 * n := by unfold double; omega'
}
sg_rw_s1() { sg_a "$sg_rw_def" 'theorem double_eq (n : Nat) : double n = 2 * n := by simp only [double]; omega'; }
sg_rw_check() { uf_expect T.B keep; uf_expect T.C keep; }

# Its compile twin: A's theorem changes its statement, which B's proof uses: B compiles on the statement.
sg_stmt_s0() { SG_B='theorem tB : True := by have := tA; trivial' SG_C='theorem tC : True := tB' sg_files "$sg_thm"; }
sg_stmt_s1() { sg_a 'theorem tA : 2 + 2 = 4 ∧ True := ⟨rfl, trivial⟩'; }
sg_stmt_check() { uf_expect T.B compile question '^const T\.tA sig( |$)'; }
sg_stmt_obs=T.B

# A's theorem keeps its statement and gets a proof that uses `Classical.choice`: B's theorem, which names it, now
# depends on that axiom too, so B's stored axioms change and B compiles on A's stored axioms of the theorem.
sg_axioms_s0() { SG_B='theorem tB : 2 + 2 = 4 := tA' SG_C='theorem tC : 2 + 2 = 4 := tB' sg_files "$sg_thm"; }
sg_axioms_s1() { sg_a 'theorem tA : 2 + 2 = 4 := Classical.byContradiction fun h => h rfl'; }
sg_axioms_check() {
  uf_expect T.B compile question '^entry _private\.Lean\.Util\.CollectAxioms\.0\.Lean\.exportedAxiomsExt T\.tA( |$)'
}
sg_axioms_obs=T.B

# A definition's body changes, and B's `decide` and `#reduce` unfold it: B compiles on the value, and prints 4.
sg_def0='def myK : Nat := 3'
sg_def1='def myK : Nat := 4'
sg_unfold_s0() {
  SG_B=$'example : myK < 10 := by decide\n#reduce myK' SG_C='theorem tC : True := trivial' sg_files "$sg_def0"
}
sg_unfold_s1() { sg_a "$sg_def1"; }
sg_unfold_check() { uf_expect T.B compile question '^const T\.myK value( |$)'; }
sg_unfold_obs=T.B

# The same body change, while B names the definition only in a statement and never unfolds it: B and C keep.
sg_mention_s0() {
  SG_B='theorem bM (h : myK = 3) : myK = 3 := h' SG_C='theorem cM (h : myK = 3) : myK = 3 := bM h' sg_files "$sg_def0"
}
sg_mention_s1() { sg_a "$sg_def1"; }
sg_mention_check() { uf_expect T.B keep; uf_expect T.C keep; }

# An irreducible definition's body changes. B's `exact rfl` asks to unfold it and is refused, so B's proof is `h`, and
# B never reads the value: B and C keep.
sg_irreducible_s0() {
  SG_B='theorem bI (h : myI = 5) : myI = 5 := by first | exact rfl | exact h' \
    SG_C='theorem cI (h : myI = 5) : myI = 5 := bI h' sg_files '@[irreducible] def myI : Nat := 5'
}
sg_irreducible_s1() { sg_a '@[irreducible] def myI : Nat := 6'; }
sg_irreducible_check() { uf_expect T.B keep; uf_expect T.C keep; }

# A's own module makes `myK` reducible: its own entries for a declaration are in the declaration's statement, so B,
# which names `myK` only in a statement, compiles on it.
sg_attr_s0() {
  SG_B='theorem bM (h : myK = 3) : myK = 3 := h' SG_C='theorem tC : True := trivial' sg_files "$sg_def0"
}
sg_attr_s1() { sg_a "$sg_def0" 'attribute [reducible] myK'; }
sg_attr_check() { uf_expect T.B compile question '^const T\.myK sig( |$)'; }
sg_attr_obs=T.B

## Controls of the statement readers: a reader of a statement that can reach the value is private and sealed, and a
## trusted unfolding wrapper records the value before a predicate of the caller's sees it.
# `K` imports `A` and logs a value through `$1` (or `$SG_K`).
sg_k() { printf 'import Lean\nimport T.A\nopen Lean Meta Elab Command\n%s\n' "$1" > T/K.lean; }
sg_k_files() { uf_lib; sg_a "$sg_def0"; sg_k "$1"; uf_w T.lean 'import T.K'; }

# Private access: `K` runs the private `Environment.findUnfoldable?` by a name built at run time, takes `myK`'s value and
# logs it. The reader is a member of the sealed set, so K's entry is uncacheable: a body edit upstream compiles K.
# Twin: K reads `myK`'s statement through the public `Environment.findConstSig?`, which gives no value: K keeps.
sg_priv_k='def T.readerName : Name := mkPrivateNameCore (`Lean ++ `Environment) (`Lean ++ `Environment ++ `findUnfoldable?)
run_cmd do
  let f ← unsafe evalConst (Environment → Name → Environment.UnfoldableLookup) T.readerName
  match f (← getEnv) `T.myK with
  | .defn c => logInfo m!"{c.value!}"
  | _ => throwError "no value"'
sg_priv_s0() { sg_k_files "$sg_priv_k"; }
sg_priv_s1() { sg_a "$sg_def1"; }
sg_priv_check() { uf_expect T.K compile uncacheable:sealed; }
sg_priv_obs=T.K
sg_priv_twin_s0() {
  sg_k_files $'run_cmd do\n  logInfo m!"{((← getEnv).findConstSig? `T.myK).map (·.toConstantVal.type)}"'
}
sg_priv_twin_s1() { sg_a "$sg_def1"; }
sg_priv_twin_check() { uf_expect T.K keep; }

# Native access: `K` binds the kernel's private lookup export (and, in `sg_native_boxed`, the boxed stem of its private
# implementation) with `@[extern]`: K's entry is uncacheable, so the body edit compiles K.
sg_native_s0() {
  sg_k_files $'@[extern "lean_environment_find_sig"]\nopaque T.findSig (env : Kernel.Environment) (n : @& Name) : Option ConstantInfo'
}
sg_native_s1() { sg_a "$sg_def1"; }
sg_native_check() { uf_expect T.K compile uncacheable:sealed; }
sg_native_boxed_s0() {
  sg_k_files $'@[extern "l___private_Lean_Environment_0__Lean_Kernel_Environment_findForKernel_x3f___boxed"]\nopaque T.findSig (env : Kernel.Environment) (n : Name) : Option ConstantInfo'
}
sg_native_boxed_s1() { sg_a "$sg_def1"; }
sg_native_boxed_check() { uf_expect T.K compile uncacheable:sealed; }

# A predicate of the caller's: `K` asks `getUnfoldableConst?` for `myK` under a `canUnfold` predicate that logs the
# value and refuses the unfold. The wrapper records the value before the predicate sees it, so the body edit compiles K
# on the value (and K's message changes).
sg_pred_k='run_cmd liftTermElabM do
  let r ← withCanUnfoldPred (fun _ info => do logInfo m!"{info.value!}"; return false) (getUnfoldableConst? `T.myK)
  logInfo m!"{r.isSome}"'
sg_pred_s0() { sg_k_files "$sg_pred_k"; }
sg_pred_s1() { sg_a "$sg_def1"; }
sg_pred_check() { uf_expect T.K compile question '^const T\.myK value( |$)'; }
sg_pred_obs=T.K

## Controls of own-table entries: A's own instance entries for `instA` are in its statement, and `K` reads them through
## the instance readers that ask it.
# `A` with class `Cl` and its instance `instA` under the attributes `$1`.
sg_cls() { sg_a 'class Cl where' '  x : Nat' "$1 def instA : Cl := ⟨1⟩"; }
sg_cls_files() { uf_lib; sg_cls "$1"; sg_k "$2"; uf_w T.lean 'import T.K'; }

# The instance's priority changes; `K` logs it (`getInstancePriority?`): K compiles on the statement of `instA`.
sg_inst_prio_s0() {
  sg_cls_files '@[instance 100]' $'run_cmd do\n  logInfo m!"{← liftCoreM (getInstancePriority? `T.instA)}"'
}
sg_inst_prio_s1() { sg_cls '@[instance 200]'; }
sg_inst_prio_check() { uf_expect T.K compile question '^const T\.instA sig( |$)'; }
sg_inst_prio_obs=T.K

# `instA` becomes an instance and stays instance-reducible (`@[instance] def` alone leaves it semireducible, which
# would change its statement without any instance entry); `K` logs whether it is one (`isInstance`): K compiles on the
# statement of `instA`, which differs only by the instance entry.
sg_inst_add_s0() {
  sg_cls_files '@[instance_reducible]' $'run_cmd do\n  logInfo m!"{← liftCoreM (isInstance `T.instA)}"'
}
sg_inst_add_s1() { sg_cls '@[instance_reducible, instance]'; }
sg_inst_add_check() { uf_expect T.K compile question '^const T\.instA sig( |$)'; }
sg_inst_add_obs=T.K

# A structure's own entry (its fields, its parents and which fields are parents) is in its statement. `A` holds `Shape`
# with the lines `$@`; `K` logs `Shape`'s entry (`getStructureInfo?`).
sg_struct() { sg_a 'structure Base where' '  x : Nat' "$@"; }
sg_struct_s0() {
  uf_lib
  sg_struct 'structure Shape where' '  toBase : Base' '  b : Nat'
  sg_k $'run_cmd do\n  let some i := getStructureInfo? (← getEnv) `T.Shape | throwError "no structure"
  logInfo m!"{i.fieldNames} parents {i.parentInfo.map (·.structName)} subobjects {i.fieldInfo.map (·.subobject?)}"'
  uf_w T.lean 'import T.K'
}

# `Shape` gets a field: K compiles on its statement.
sg_struct_field_s0() { sg_struct_s0; }
sg_struct_field_s1() { sg_struct 'structure Shape where' '  toBase : Base' '  b : Nat' '  c : Nat'; }
sg_struct_field_check() { uf_expect T.K compile question '^const T\.Shape sig( |$)'; }
sg_struct_field_obs=T.K

# The field `toBase : Base` becomes the parent `Base`. The types of `Shape`, `Shape.mk` and `Shape.toBase` stay the same,
# so only the structure's entry tells the two apart: K compiles on the statement. Twin: `A` gets a definition that K does
# not read, and K keeps.
sg_struct_parent_s0() { sg_struct_s0; }
sg_struct_parent_s1() { sg_struct 'structure Shape extends Base where' '  b : Nat'; }
sg_struct_parent_check() { uf_expect T.K compile question '^const T\.Shape sig( |$)'; }
sg_struct_parent_obs=T.K
sg_struct_twin_s0() { sg_struct_s0; }
sg_struct_twin_s1() { sg_struct 'structure Shape where' '  toBase : Base' '  b : Nat' 'def unread : Nat := 1'; }
sg_struct_twin_check() { uf_expect T.K keep; }
