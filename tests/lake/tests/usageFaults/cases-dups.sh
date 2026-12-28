#!/usr/bin/env bash
# Names that several modules declare: a module compiles again for a change to one only if it asked about the name, or if
# the import now refuses the declarations together (`lk_kdup` and `lk_kconflict` in cases.sh are the simplest pair).
# Modules: `R`, `K` and `J` come before `D`, in that order. Two compatible theorems merge into the last one, while the
# name's module stays the first (`resolveImportedEntry`).

dr_files() {  # K-LINES J-LINES D-BODY
  uf_lib
  uf_w T/R.lean 'theorem helpR : True := trivial' 'theorem dupV : True := helpR'
  printf 'theorem helpK1 : True := trivial\ntheorem helpK2 : True := trivial\n%s\n' "$1" > T/K.lean
  printf 'theorem helpJ : True := trivial\n%s\n' "$2" > T/J.lean
  printf 'import T.R\nimport T.K\nimport T.J\n%s\n' "$3" > T/D.lean
  uf_w T.lean 'import T.D'
}
dr_k='theorem dupV : True := helpK1'
dr_none=$'def d0 : Nat := 1\n#check (d0 : Nat)'
# Prints the module the name resolves to and the helper that the stored proof names.
dr_read=$'import Lean\nopen Lean\n#eval show CoreM Unit from do\n  let env ← getEnv\n  let some (.thmInfo t) := env.find? `dupV | throwError "dupV is no imported theorem"\n  logInfo m!"index {(env.getModuleHandleFor? `dupV).map (·.module)}, proof {t.value.getUsedConstants.toList}"'

# A third compatible copy appears in a module already in the closure, and D never names it.
dr_join_s0() { dr_files "$dr_k" '' "$dr_none"; }
dr_join_s1() { dr_files "$dr_k" 'theorem dupV : True := helpJ' "$dr_none"; }
dr_join_check() { uf_expect T.D keep; }
# The same change, D reads the proof: the copy that joins last is the one it gets.
dr_join_read_s0() { dr_files "$dr_k" '' "$dr_read"; }
dr_join_read_s1() { dr_files "$dr_k" 'theorem dupV : True := helpJ' "$dr_read"; }
dr_join_read_check() { uf_expect T.D compile question '^const dup'; }
dr_join_read_obs=T.D
# Only the last copy's proof changes, and the first copy, whose module the name resolves to, stays.
dr_last_s0() { dr_files "$dr_k" '' "$dr_read"; }
dr_last_s1() { dr_files 'theorem dupV : True := helpK2' '' "$dr_read"; }
dr_last_check() { uf_expect T.D compile question '^const dup'; }
dr_last_obs=T.D
dr_quiet_last_s0() { dr_files "$dr_k" '' "$dr_none"; }
dr_quiet_last_s1() { dr_files 'theorem dupV : True := helpK2' '' "$dr_none"; }
dr_quiet_last_check() { uf_expect T.D keep; }
# The last copy goes: the proof D reads is the first one's again.
dr_removed_s0() { dr_files "$dr_k" '' "$dr_read"; }
dr_removed_s1() { dr_files '' '' "$dr_read"; }
dr_removed_check() { uf_expect T.D compile question '^const dup'; }
dr_removed_obs=T.D
# Only the first copy's proof changes. D reads the last one, so its output stays, and the answer names both.
dr_first_s0() { dr_files "$dr_k" '' "$dr_none"; }
dr_first_s1() { uf_w T/R.lean 'theorem helpR : True := trivial' 'theorem dupV : True := trivial'; }
dr_first_check() { uf_expect T.D keep; }
dr_first_read_s0() { dr_files "$dr_k" '' "$dr_read"; }
dr_first_read_s1() { dr_first_s1; }
dr_first_read_check() { uf_expect T.D compile question '^const dup'; }
# An axiom of the same statement joins: the import keeps the theorem, and D, which reads the name, compiles.
dr_axiom_read_s0() { dr_files "$dr_k" '' "$dr_read"; }
dr_axiom_read_s1() { dr_files "$dr_k" 'axiom dupV : True' "$dr_read"; }
dr_axiom_read_check() { uf_expect T.D compile question '^const dup'; }
# The two copies swap in `X`, below D, whose own source stays.
dr_swap_s0() { dr_files "$dr_k" '' "$dr_read"; uf_w T/X.lean 'import T.R' 'import T.K'; uf_w T/D.lean 'import T.X' "$dr_read"; }
dr_swap_s1() { uf_w T/X.lean 'import T.K' 'import T.R'; }
dr_swap_check() { uf_expect T.D compile question '^const dup'; }
dr_swap_obs=T.D
# A copy whose type differs in a binder's name alone, which the import accepts (`Expr.eqv`), and D never names it.
dr_binders_s0() { dr_files 'theorem dupB : ∀ x : Nat, x = x := fun _ => rfl' '' "$dr_none"; }
dr_binders_s1() {
  dr_files 'theorem dupB : ∀ x : Nat, x = x := fun _ => rfl' 'theorem dupB : ∀ y : Nat, y = y := fun _ => rfl' "$dr_none"
}
dr_binders_check() { uf_expect T.D keep; }
# `#print axioms` reads the list that the first declarer stored, so a change of the last copy's axioms does not reach it
# and a change of the first one's does. Both compile: the comparison goes by the key that D asked, under which both copies
# have an item, not by which of them answers (a compile too many for the last copy's).
dr_axioms_s0() { dr_files "$dr_k" '' '#print axioms dupV'; }
dr_axioms_s1() { dr_files $'axiom axK : True\ntheorem dupV : True := axK' '' '#print axioms dupV'; }
dr_axioms_check() { uf_expect T.D compile question '^entry [^ ]*exportedAxiomsExt dupV$'; }

# The same through the views of `module` files. `VA` loads the copies with `import all` and prints the proof it gets;
# `VP` imports them plainly, so it has their exported statements alone, and prints what it finds; `VN` (`import all`) and
# `VQ` (plain) name nothing.
dr_v_files() {  # K-PROOF J-LINES
  vw_files VA VP VN VQ
  vw_w R 'theorem helpR : True := trivial' 'public theorem dupV : True := helpR'
  vw_w K 'theorem helpK1 : True := trivial' 'theorem helpK2 : True := trivial' "public theorem dupV : True := $1"
  vw_w J 'theorem helpJ : True := trivial' "$2"
  local all=$'import all T.R\nimport all T.K\nimport all T.J' plain=$'import T.R\nimport T.K\nimport T.J'
  vw_w VA "$all" 'import T.H' 'import Lean' "$(vw_eval false 'let c ← ((← Lean.getEnv).find? `dupV).getDM (throwError "dupV is not here"); Lean.logInfo m!"proof {(c.value? (allowOpaque := true)).map (·.getUsedConstants.toList)}"')"
  vw_w VP "$plain" 'import T.H' 'import Lean' "$(vw_eval false 'let c ← ((← Lean.getEnv).find? `dupV).getDM (throwError "dupV is not here"); Lean.logInfo m!"proof {(c.value? (allowOpaque := true)).isSome}, type {c.type}"')"
  vw_w VN "$all" 'import T.H' 'public def vn : Nat := 1'
  vw_w VQ "$plain" 'import T.H' 'public def vq : Nat := 1'
}
# Only the last copy's proof changes: the exported view has no proof, so `VP` keeps.
dr_v_last_s0() { dr_v_files helpK1 ''; }
dr_v_last_s1() { dr_v_files helpK2 ''; vw_touch; }
dr_v_last_check() {
  uf_expect T.VA compile question '^const dup'; uf_expect T.VP keep; uf_expect T.VN keep; uf_expect T.VQ keep
}
dr_v_last_obs=T.VA
# A third copy appears, an item that both readers' questions match.
dr_v_join_s0() { dr_v_files helpK1 ''; }
dr_v_join_s1() { dr_v_files helpK1 'public theorem dupV : True := helpJ'; vw_touch; }
dr_v_join_check() {
  uf_expect T.VA compile question '^const dup'; uf_expect T.VP compile question '^const dup'; uf_expect T.VN keep; uf_expect T.VQ keep
}
dr_v_join_obs=T.VA

dr_axioms_first_s0() { dr_files "$dr_k" '' '#print axioms dupV'; }
dr_axioms_first_s1() { uf_w T/R.lean 'axiom axR : True' 'theorem helpR : True := axR' 'theorem dupV : True := helpR'; }
dr_axioms_first_check() { uf_expect T.D compile question '^(entry|const|resolve) '; }
dr_axioms_first_obs=T.D
# A later copy with another binder name, which `#check` prints.
dr_binders_read_s0() { dr_files 'theorem dupB : ∀ x : Nat, x = x := fun _ => rfl' '' '#check @dupB'; }
dr_binders_read_s1() {
  dr_files 'theorem dupB : ∀ x : Nat, x = x := fun _ => rfl' 'theorem dupB : ∀ y : Nat, y = y := fun _ => rfl' '#check @dupB'
}
dr_binders_read_check() { uf_expect T.D compile question '^const dup'; }
dr_binders_read_obs=T.D

# The exported copies of a theorem whose statement ends in a bound variable are axioms that do not merge
# (`isPropCheap`), while its private copies are theorems that do. dr_i BINDER PROOF: such a theorem.
dr_i() { printf 'public theorem dupI : ∀ (%s : Nat → Prop), %s 0 → %s 0 := %s' "$1" "$1" "$1" "$2"; }
dr_both=$'public import T.R\nimport all T.R\npublic import T.K\nimport all T.K'
# `D1` loads the private copies and builds; `D2` loads the exported ones alone, names nothing, and cannot be built once
# `K` has a copy. Both decide in one build, in either order.
dr_v_conflict_s0() {
  vw_files D1 D2; vw_w R "$(dr_i m 'fun _ h => h')"; vw_w K 'public def k0 : Nat := 0'
  vw_w D1 "$dr_both" 'import T.H' 'public def d1 : Nat := 1'
  vw_w D2 'public import T.R' 'public import T.K' 'import T.H' 'public def d2 : Nat := 1'
}
dr_v_conflict_s1() { vw_w K 'public def k0 : Nat := 0' "$(dr_i m 'fun _ h => h')"; }
dr_v_conflict_check() { uf_expect T.D2 compile question '^importConflicts'; }
dr_v_conflict_buildfails=1
# `W` loads both private copies, so the import of `D`, which has them through `W` alone, does not check the exported
# pair again: `D` builds, and a change of a proof is nothing to it.
dr_v_skip_s0() {
  vw_files D; vw_w R "$(dr_i m 'fun _ h => h')"; vw_w K "$(dr_i m 'fun _ h => h')"
  vw_w W "$dr_both" 'public def w0 : Nat := 0'
  vw_w D 'public import T.W' 'import T.H' 'public def d0 : Nat := 1'
}
dr_v_skip_s1() { vw_w K "$(dr_i m 'fun _ h => id h')"; vw_touch; }
dr_v_skip_check() { uf_expect T.D keep; }
# `Z`, which `W` does not import, declares a name under the pair's, so the import compares the pair again and refuses it.
dr_v_skip_under_s0() {
  dr_v_skip_s0; vw_w Z 'public def z0 : Nat := 0'
  vw_w D 'public import T.W' 'public import T.Z' 'import T.H' 'public def d0 : Nat := 1'
}
dr_v_skip_under_s1() { vw_w Z 'public def z0 : Nat := 0' 'public theorem dupI.foo : True := trivial'; }
dr_v_skip_under_check() { uf_expect T.D compile question '^importConflicts'; }
dr_v_skip_under_buildfails=1
# Its twin: `Z` declares names that only look like one under the pair's, so the pair stays masked and D keeps.
dr_v_skip_alike_s0() { dr_v_skip_under_s0; }
dr_v_skip_alike_s1() {
  vw_w Z 'public def z0 : Nat := 0' 'public theorem dupI2.foo : True := trivial' \
    'public theorem dupIx : True := trivial'
  vw_touch
}
dr_v_skip_alike_check() { uf_expect T.D keep; }
# The same pair of rows in plain files: `W` imports a theorem of the name, then two axioms of it, which merge with the
# theorem and not with each other. D imports the axioms first, and builds because `W`'s import had checked all three.
dr_p_skip_files() {  # Z-LINES
  local i='∀ m : Nat → Prop, m 0 → m 0'
  uf_lib; uf_w T/A.lean "theorem dupI : $i := fun _ h => h"
  uf_w T/R.lean "axiom dupI : $i"; uf_w T/K.lean "axiom dupI : $i"
  uf_w T/W.lean 'import T.A' 'import T.R' 'import T.K' 'def w0 : Nat := 0'; uf_w T/Z.lean 'def z0 : Nat := 0' "$@"
  uf_w T/D.lean 'import T.R' 'import T.K' 'import T.W' 'import T.Z' "$dr_none"; uf_w T.lean 'import T.D'
}
dr_p_skip_under_s0() { dr_p_skip_files; }
dr_p_skip_under_s1() { dr_p_skip_files 'theorem dupI.foo : True := trivial'; }
dr_p_skip_under_check() { uf_expect T.D compile question '^importConflicts'; }
dr_p_skip_under_buildfails=1
dr_p_skip_alike_s0() { dr_p_skip_files; }
dr_p_skip_alike_s1() { dr_p_skip_files 'theorem dupI2.foo : True := trivial' 'theorem dupIx : True := trivial'; }
dr_p_skip_alike_check() { uf_expect T.D keep; }
# Two copies whose binder names differ, seen from both scopes of `D`: exporting, the pair does not merge and the first
# copy stands; not exporting, the last theorem does. The first copy changes.
dr_type() { vw_eval "$1" "let c ← ((← Lean.getEnv).find? \`dupI).getDM (throwError \"dupI is not here\"); Lean.logInfo m!\"exporting $1: binder {c.type.bindingName!}\""; }
dr_v_first_s0() {
  vw_files D; vw_w R "$(dr_i r1 'fun _ h => h')"; vw_w K "$(dr_i k1 'fun _ h => h')"
  vw_w D "$dr_both" 'import T.H' 'import Lean' "$(dr_type true)" "$(dr_type false)"
}
dr_v_first_s1() { vw_w R "$(dr_i r2 'fun _ h => h')"; }
dr_v_first_check() { uf_expect T.D compile question '^const dup'; }
dr_v_first_obs=T.D
# What only a changed record tells a decision that takes the rest from its last one (Lake's delta): D asks about none of the
# names, and its own source and imports stay. `dr_delta_merge`: K's copy, which merged as a theorem with R's axiom, is an
# axiom too, and the two state no proposition the import recognizes. `dr_delta_cover`: `W` had checked the two exported
# axioms itself, so D's import did not compare them; `W` no longer imports `K`, which D still gets through `V`.
dr_delta_merge_s0() {
  uf_lib; uf_w T/R.lean 'axiom dupI : ∀ m : Nat → Prop, m 0 → m 0'
  uf_w T/K.lean 'theorem dupI : ∀ m : Nat → Prop, m 0 → m 0 := fun _ h => h'
  uf_w T/D.lean 'import T.R' 'import T.K' "$dr_none"; uf_w T.lean 'import T.D'
}
dr_delta_merge_s1() { uf_w T/K.lean 'axiom dupI : ∀ m : Nat → Prop, m 0 → m 0'; }
dr_delta_merge_check() { uf_expect T.D compile question '^importConflicts'; }
dr_delta_merge_buildfails=1
dr_delta_cover_s0() {
  vw_files D; vw_w R "$(dr_i m 'fun _ h => h')"; vw_w K "$(dr_i m 'fun _ h => h')"
  vw_w V 'public import T.K' 'public def v0 : Nat := 0'
  vw_w W "$dr_both" 'public def w0 : Nat := 0'
  vw_w D 'public import T.V' 'public import T.W' 'import T.H' 'public def d0 : Nat := 1'
}
dr_delta_cover_s1() { vw_w W 'public import T.R' 'import all T.R' 'public def w0 : Nat := 0'; }
dr_delta_cover_check() { uf_expect T.D compile question '^importConflicts'; }
dr_delta_cover_buildfails=1
# H's `P`, the head of both axioms' statement, no longer has the type `Nat → Prop` as written, so they do not merge.
# `dr_head_body` is the twin: only `P`'s body changes, which the comparison does not read, and D keeps.
dr_delta_head_s0() {
  uf_lib; uf_w T/H.lean 'def Pred := Nat → Prop' 'def P : Nat → Prop := fun _ => True'
  uf_w T/R.lean 'import T.H' 'axiom dupP : P 0'; uf_w T/K.lean 'import T.H' 'axiom dupP : P 0'
  uf_w T/D.lean 'import T.R' 'import T.K' "$dr_none"; uf_w T.lean 'import T.D'
}
dr_delta_head_s1() { uf_w T/H.lean 'abbrev Pred := Nat → Prop' 'def P : Pred := fun _ => True'; }
dr_delta_head_check() { uf_expect T.D compile question '^importConflicts'; }
dr_delta_head_buildfails=1
dr_head_body_s0() { dr_delta_head_s0; }
dr_head_body_s1() { uf_w T/H.lean 'def Pred := Nat → Prop' 'def P : Nat → Prop := fun n => n = n'; }
dr_head_body_check() { uf_expect T.D keep; }
# The import folds the copies in order: `R`'s axiom, `K`'s theorem (private through `import all`), `S`'s axiom merge, and
# with `S` before `K` the two axioms meet first and conflict. Only `W2`'s import order changes.
dr_v_order_files() {
  vw_files D; vw_w R "$(dr_i m 'fun _ h => h')"; vw_w K "$(dr_i m 'fun _ h => h')"; vw_w S "$(dr_i m 'fun _ h => h')"
  vw_w W1 'public import T.R'; vw_w W2 "$1" 'public def w2 : Nat := 0'
  vw_w D 'import T.W1' 'import all T.W2' 'import T.H' 'public def d0 : Nat := 1'
}
dr_v_order_s0() { dr_v_order_files $'import all T.K\nimport T.S'; }
dr_v_order_s1() { dr_v_order_files $'import T.S\nimport all T.K'; }
dr_v_order_check() { uf_expect T.D compile question '^importConflicts'; }
dr_v_order_buildfails=1
