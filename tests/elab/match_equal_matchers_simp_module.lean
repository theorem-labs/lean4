module

import all Init.Control.EState

/-!
Reduced from Batteries' `EStateM.run_seqLeft` (`Batteries/Lean/EStateM.lean` at 4453b52d, its lines
11-80). `simp` must leave a goal for the closing `rfl`, as it does on the toolchain without the
matcher work: treating two equal matchers of different modules as one head in `isDefEq` let `simp`
close the goal itself, so `rfl` found no goal. `match_equal_matchers_simp.lean` is this file as a
non-module file, the control.
-/

public section

namespace EStateM

open Backtrackable

namespace Result

/-- Map a function over an `EStateM.Result`, preserving states and errors. -/
@[expose] def map {ε σ α β} (f : α → β) (x : Result ε σ α) : Result ε σ β :=
  match x with
  | .ok a s' => .ok (f a) s'
  | .error e s' => .error e s'

@[simp] theorem map_ok {ε σ α β} (f : α → β) (a : α) (s : σ) :
    (Result.ok a s : Result ε σ α).map f = .ok (f a) s := rfl

@[simp] theorem map_error {ε σ α β} (f : α → β) (e : ε) (s : σ) :
    (Result.error e s : Result ε σ α).map f = .error e s := rfl

@[simp] theorem map_eq_ok {ε σ α β} {f : α → β} {x : Result ε σ α} {b : β} {s : σ} :
    x.map f = .ok b s ↔ ∃ a, x = .ok a s ∧ b = f a := by
  cases x <;> simp [and_assoc, and_comm, eq_comm]

@[simp] theorem map_eq_error {ε σ α β} (f : α → β) {x : Result ε σ α} {e : ε} {s : σ} :
    x.map f = .error e s ↔ x = .error e s := by
  cases x <;> simp [eq_comm]

end Result

@[simp] theorem dummySave_apply (s : σ) : EStateM.dummySave s = PUnit.unit := rfl

@[simp] theorem dummyRestore_apply (s : σ) : EStateM.dummyRestore s = Function.const _ s := rfl

@[simp] theorem run'_pure (x : α) (s : σ) :
    (pure x : EStateM ε σ α).run' s = some x := rfl

@[simp] theorem run'_bind (x : EStateM ε σ α) (f : α → EStateM ε σ β) (s : σ) :
    (x >>= f).run' s = match x.run s with
    | .ok a s => (f a).run' s
    | .error _ _ => none := by
  rw [run', run_bind]
  cases x.run s <;> rfl

@[simp] theorem run_map (f : α → β) (x : EStateM ε σ α) (s : σ) :
    (f <$> x).run s = (x.run s).map f := rfl

@[simp] theorem run'_map (f : α → β) (x : EStateM ε σ α) (s : σ) :
    (f <$> x).run' s = Option.map f (x.run' s) := by
  rw [run', run', run_map]
  cases x.run s <;> rfl

theorem run_seq (f : EStateM ε σ (α → β)) (x : EStateM ε σ α) (s : σ) :
    (f <*> x).run s = match f.run s with
    | .ok g s => Result.map g (x.run s)
    | .error e s => .error e s := by
  simp only [seq_eq_bind_map, run_bind, run_map]
  cases f.run s <;> rfl

theorem run'_seq (f : EStateM ε σ (α → β)) (x : EStateM ε σ α) (s : σ) :
    (f <*> x).run' s = match f.run s with
    | .ok g s => Option.map g (x.run' s)
    | .error _ _ => none := by
  simp only [seq_eq_bind_map, run'_bind, run'_map]
  cases f.run s <;> rfl

@[simp] theorem run_seqLeft (x : EStateM ε σ α) (y : EStateM ε σ β) (s : σ) :
    (x <* y).run s = match x.run s with
    | .ok v s => Result.map (fun _ => v) (y.run s)
    | .error e s => .error e s := by
  simp [seqLeft_eq_bind]
  rfl

end EStateM
