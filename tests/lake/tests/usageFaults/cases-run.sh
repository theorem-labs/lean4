#!/usr/bin/env bash
# The cases of code that a compile runs and whose body it may not see (slice `run`, run by `harness.sh` through
# `run/test.sh`). `T.X` declares the public function `k`, whose body is not exposed: the part of `X` that an importer
# loads lists `k` without its body, and an edit of the body leaves every byte of that part. A `meta import` of `X`,
# also one behind another import, loads `X`'s IR as well, and the interpreter takes the body from there
# (`IR.findInterpDecl`). So a module `M` that runs `k` must ask `X`'s IR array, or an edit of the body keeps it wrongly.
# In `rn_NAME` the body changes; `M` compiles, on that question, and a clean build shows the new value. In
# `rn_NAME_twin` `X` gains a theorem: its `.olean` changes and its IR does not, so `M` is stale and kept.
rn_run="rn_eval rn_rfl rn_native rn_call rn_implby rn_csimp rn_init rn_elab rn_simproc rn_deriv"
run_cases="$rn_run rn_all rn_compiled rn_sorry rn_sorry_partial rn_meta_other rn_eval_other"
# The question is the whole IR array, so a function of `X` that `M` does not run compiles `M` too.
s5i_keep_cases+=" rn_eval_other"

# `X`, with `k`'s body `$1` and the body of `other`, which nothing runs, `$2` (default 1).
rn_x() { uf_w T/X.lean 'module' "public def k : Nat := $1" "public def other : Nat := ${2:-1}"; }
# The package: `X`, and `M` with the lines `$@`.
rn_files() { uf_lib; rn_x 1; uf_w T/M.lean 'module' "$@"; uf_w T.lean 'module' 'import T.M'; }
# `Y`, with code that runs `k` when an importer calls for it: the lines `$@` in a section of public `meta` declarations.
rn_y() { uf_w T/Y.lean 'module' 'public meta import Lean' 'public meta import T.X' "$@"; }

# The edits, each after a copy of the parts whose bytes the case is about.
rn_save() { uf_save lib/lean/T/X.olean; uf_save lib/lean/T/X.olean.private; uf_save lib/lean/T/X.ir; }
rn_body() { rn_save; rn_x 2; }
rn_theorem() { rn_save; echo 'public theorem added : True := trivial' >> T/X.lean; }
# `X` compiled again (its private part changed), with the same loaded part and another IR.
rn_hidden() {
  uf_expect_saved differs lib/lean/T/X.olean.private
  uf_expect_saved same lib/lean/T/X.olean
  uf_expect_saved differs lib/lean/T/X.ir
}
rn_compiles() { rn_hidden; uf_expect T.M compile question '^modEntries Lean\.IR\.declMapExt T\.X( |$)'; }
rn_keeps() { uf_expect_saved differs lib/lean/T/X.olean; uf_expect_saved same lib/lean/T/X.ir; uf_expect T.M keep; }

# `M` runs `k` itself: by `#eval`; through a macro, in a proof that the new value makes false; by `native_decide`.
rn_eval_s0() { rn_files 'meta import T.X' '#eval k'; }
rn_eval_s1() { rn_body; }
rn_eval_check() { rn_compiles; }
rn_eval_obs=T.M
rn_rfl_s0() {
  rn_files 'public meta import T.X' 'macro "kk" : term => `($(Lean.quote k))' 'public theorem t : kk = 1 := rfl'
}
rn_rfl_s1() { rn_body; }
rn_rfl_check() { rn_compiles; }
rn_rfl_buildfails=1
rn_native_s0() { rn_files 'import T.X' 'meta import T.X' 'theorem t : k = 1 := by native_decide'; }
rn_native_s1() { rn_body; }
rn_native_check() { rn_compiles; }
rn_native_buildfails=1

# `M` runs `k`, which calls the public function `j`, whose body is not exposed either; the edit is `j`'s.
rn_call_x() {
  uf_w T/X.lean 'module' "@[noinline] public def j (n : Nat) : Nat := n + $1" 'public def k (n : Nat) : Nat := j n'
}
rn_call_s0() { rn_files 'meta import T.X' '#eval k 0'; rn_call_x 1; }
rn_call_s1() { rn_save; rn_call_x 2; }
rn_call_check() { rn_compiles; }
rn_call_obs=T.M

# `M` runs `f`, and the compiler puts `g` in its place, by `@[implemented_by]` or `@[csimp]`; the edit is `g`'s. The
# equation is an axiom, as an edit that keeps a proof of it gives the same value.
rn_implby_x() {
  uf_w T/X.lean 'module' "public def g : Nat := $1" '@[implemented_by g] public def f : Nat := 0'
}
rn_implby_s0() { rn_files 'meta import T.X' '#eval f'; rn_implby_x 1; }
rn_implby_s1() { rn_save; rn_implby_x 2; }
rn_implby_check() { rn_compiles; }
rn_implby_obs=T.M
rn_csimp_x() {
  uf_w T/X.lean 'module' "public def g : Nat := $1" 'public def f : Nat := 0' '@[csimp] public axiom fg : @f = @g'
}
rn_csimp_s0() { rn_files 'meta import T.X' '#eval f'; rn_csimp_x 1; }
rn_csimp_s1() { rn_save; rn_csimp_x 2; }
rn_csimp_check() { rn_compiles; }
rn_csimp_obs=T.M

# An initializer of `Y` runs `k` when `M`'s import runs it, before any command of `M`.
rn_init_s0() {
  rn_files 'meta import T.Y' '#eval (kRef.get : IO Nat)'
  rn_y 'public meta section' 'initialize kRef : IO.Ref Nat ← IO.mkRef k'
}
rn_init_s1() { rn_body; }
rn_init_check() { rn_compiles; }
rn_init_obs=T.M

# `M` imports `Y` without `meta`, and `Y`'s `meta` code runs `k` in `M`'s compile: an elaborator; a simproc, whose
# result closes the goal only with the first value; a deriving handler, which writes the value into the instance.
rn_elab_s0() {
  rn_files 'import T.Y' '#sayk'
  rn_y 'public meta section' 'elab "#sayk" : command => Lean.logInfo m!"k = {k}"'
}
rn_elab_s1() { rn_body; }
rn_elab_check() { rn_compiles; }
rn_elab_obs=T.M
rn_simproc_s0() {
  rn_files 'import T.Y' 'theorem t : f 0 = 1 := by first | (simp only [foldF]; done) | rfl'
  rn_y '@[expose] public def f (_ : Nat) : Nat := 1' 'public meta section' 'open Lean Meta Simp' \
    'simproc foldF (f _) := fun _ => return .done { expr := mkNatLit k }'
}
rn_simproc_s1() { rn_body; }
rn_simproc_check() { rn_compiles; }
rn_simproc_obs=T.M
rn_deriv_s0() {
  rn_files 'import T.Y' 'structure S where' '  x : Nat' '  deriving HasTag' '#reduce HasTag.tag S'
  rn_y 'public class HasTag (α : Type) where' '  tag : Nat' 'public meta section' 'open Lean Elab Command' \
    'def mkTag (ns : Array Name) : CommandElabM Bool := do' \
    '  for n in ns do elabCommand (← `(instance : HasTag $(mkIdent n) := ⟨$(quote k)⟩))' '  return true' \
    'initialize registerDerivingHandler ``HasTag mkTag'
}
rn_deriv_s1() { rn_body; }
rn_deriv_check() { rn_compiles; }
rn_deriv_obs=T.M

for c in $rn_run; do
  eval "${c}_twin_s0() { ${c}_s0; }; ${c}_twin_s1() { rn_theorem; }; ${c}_twin_check() { rn_keeps; }"
  run_cases+=" ${c}_twin"
done

# With `import all`, `M` loads the private part, which holds the body: the question about `k` itself sees the edit.
rn_all_s0() { rn_files 'import all T.X' '#eval k'; }
rn_all_s1() { rn_body; }
rn_all_check() { rn_hidden; uf_expect T.M compile question '^const k( |$)'; }
rn_all_obs=T.M

# `M` compiles a call of `k` and does not run it, so its outputs do not depend on the body: kept.
rn_compiled_s0() { rn_files 'public meta import T.X' 'public meta def m : Nat := k'; }
rn_compiled_s1() { rn_body; }
rn_compiled_check() { rn_hidden; uf_expect T.M keep; }

# But whether the callee's code uses `sorry` is part of `M`'s own code (`IR.updateSorryDep`): of a definition the axioms
# that `X` exports for it say so; of a `partial` one they do not, as its kernel value is not its code.
rn_sorry_s0() { rn_compiled_s0; }
rn_sorry_s1() { rn_x sorry; }
rn_sorry_check() { uf_expect T.M compile; }
rn_sorry_obs=T.M
rn_sorry_partial_x() { uf_w T/X.lean 'module' "public partial def k (n : Nat) : Nat := $1"; }
rn_sorry_partial_s0() {
  rn_files 'public meta import T.X' 'public meta def m : Nat := k 0'
  rn_sorry_partial_x 'if n = 7 then 1 else k (n + 1)'
}
rn_sorry_partial_s1() { rn_sorry_partial_x 'if n = 7 then sorry else k (n + 1)'; }
rn_sorry_partial_check() { uf_expect T.M compile; }
rn_sorry_partial_obs=T.M

# The loaded part holds a `meta` function's body, so `M` asks about `k` alone, and `other`'s edit keeps `M`.
rn_meta_other_x() { uf_w T/X.lean 'module' 'public meta def k : Nat := 1' "public def other : Nat := $1"; }
rn_meta_other_s0() { rn_files 'meta import T.X' '#eval k'; rn_meta_other_x 1; }
rn_meta_other_s1() { rn_save; rn_meta_other_x 2; }
rn_meta_other_check() { rn_hidden; uf_expect T.M keep; }

# `other`, which `M` does not run, changes: a `code` question of `k` would keep `M`.
rn_eval_other_s0() { rn_eval_s0; }
rn_eval_other_s1() { rn_save; rn_x 1 2; }
rn_eval_other_check() { rn_compiles; }
