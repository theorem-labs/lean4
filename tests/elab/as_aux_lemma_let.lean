import Lean
import Lean.Util.NumObjs

/-!
`as_aux_lemma` with a `let` in scope. The lemma gets the value of a `let` variable in place of the variable. To make the
variable an argument of the lemma, the elaborator would have to know that the proof type checks without the value, so it
checked the whole proof first. That check can take longer than the tactics and the kernel together.
-/

open Lean Meta Elab Tactic

set_option Elab.async false

/-- Close `a = b` by `Eq.refl a`. The elaborator does not check it. -/
elab "kernel_refl" : tactic => withMainContext do
  let g ← getMainGoal
  let some (_, lhs, _) := (← instantiateMVars (← g.getType)).consumeMData.eq? | throwError "not an equation"
  g.assign (← mkExpectedTypeHint (← mkEqRefl lhs) (← g.getType))

/-- For each auxiliary lemma in the proof of `n`: how many arguments it has, and whether its statement holds a `let`. -/
def auxLemmas (n : Name) : MetaM (List (Nat × Bool)) := do
  let .thmInfo t ← getConstInfo n | throwError "not a theorem"
  let aux := t.value.getUsedConstants.filter fun c => c.isStr && c.getString!.startsWith "_proof"
  aux.toList.mapM fun c => do
    let type := (← getConstInfo c).type
    return (type.getForallArity, (type.find? (·.isLet)).isSome)

/-! The elaborator does not check the proof: both errors, for the lemma and for `wrong`, come from the kernel. -/

/--
error: (kernel) application type mismatch
  id (Eq.refl 2)
argument has type
  2 = 2
but function has type
  2 = 3 → 2 = 3
---
error: (kernel) application type mismatch
  id (Eq.refl 2)
argument has type
  2 = 2
but function has type
  2 = 3 → 2 = 3
-/
#guard_msgs (error) in
theorem wrong : let _z := 1; 2 = 3 := by
  intro z
  as_aux_lemma => kernel_refl

/-! `z` can be any number here. The lemma's only argument is `x`. -/

theorem anyValue (x : Nat) : let z := 1; z + x + 0 = z + x := by
  intro z
  as_aux_lemma => rfl

/-- info: [(1, false)] -/
#guard_msgs in run_meta logInfo m!"{← auxLemmas ``anyValue}"

/-! The statement type checks only with the value of `n`, and the proof needs the value of `i`. -/

theorem thisValue (x : Nat) : let n := 3; let i : Fin n := ⟨1, (by decide : 1 < 3)⟩; i.val + x = 1 + x := by
  intro n i
  as_aux_lemma => rfl

/-- info: [(1, false)] -/
#guard_msgs in run_meta logInfo m!"{← auxLemmas ``thisValue}"

/-! A lemma in a lemma. -/

theorem nested (x : Nat) : let z := x + 1; z = x + 1 ∧ x + 1 = z := by
  intro z
  as_aux_lemma =>
    constructor
    · as_aux_lemma => rfl
    · as_aux_lemma => exact Eq.refl z

/-- info: [(1, false)] -/
#guard_msgs in run_meta logInfo m!"{← auxLemmas ``nested}"

/-! Written out, `t` is a sum of 2^20 times `x`. The lemma's statement keeps one object for each value. -/

theorem shared (x : Nat) :
    let a := x + x; let b := a + a; let c := b + b; let d := c + c; let e := d + d
    let f := e + e; let g := f + f; let h := g + g; let i := h + h; let j := i + i
    let k := j + j; let l := k + k; let m := l + l; let n := m + m; let o := n + n
    let p := o + o; let q := p + p; let r := q + q; let s := r + r; let t := s + s
    t = t := by
  intro a b c d e f g h i j k l m n o p q r s t
  as_aux_lemma => rfl

/-- info: under 200 objects: true -/
#guard_msgs in run_meta do
  let .thmInfo thm ← getConstInfo ``shared | throwError "not a theorem"
  for c in thm.value.getUsedConstants do
    if c.isStr && c.getString!.startsWith "_proof" then
      logInfo m!"under 200 objects: {decide ((← (← getConstInfo c).type.numObjs) < 200)}"

/-! One warning for a `sorry` in the block. -/

/-- warning: declaration uses `sorry` -/
#guard_msgs in
theorem later : let z := 1; z = 2 := by
  intro z
  as_aux_lemma => sorry
