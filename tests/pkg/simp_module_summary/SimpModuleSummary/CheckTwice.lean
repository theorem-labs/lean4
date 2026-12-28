import SimpModuleSummary.Util
import SimpModuleSummary.TwiceQ
import SimpModuleSummary.TwiceP

/-!
`TwiceP` and `TwiceQ` prove the same theorems, and only one of them, or both, adds an attribute. The entries of each count,
whichever of the modules is the first one that declares the theorem.
-/

open Lean Meta

#eval show MetaM Unit from do
  checkSimpSets [`SimpModuleSummary.TwiceP, `SimpModuleSummary.TwiceQ] (perModule := true)
  checkInstances [`SimpModuleSummary.TwiceP, `SimpModuleSummary.TwiceQ]
  unless (← isInstance ``SMI.e_zero) && (← isInstance ``SMI.e_one) do throwError "unexpected instance names"
  unless (← getInstancePriority? ``SMI.e_two) == some 200 do throwError "unexpected priority"

example : SMI.t 0 = 0 := by simp
#guard_msgs in
attribute [-simp] SMI.t_zero SMI.u_zero
example : SMI.u 0 = 0 := by
  fail_if_success simp
  rfl
example : SMI.v 1 = 1 := by simp
example : SMI.v 1 = 1 := by
  fail_if_success simp [-SMI.v_one]
  rfl
example : SMI.u 1 = 1 := by
  fail_if_success simp [-SMI.u_one]
  rfl

-- adding the converse erases the forward theorem, or `simp` would loop
#guard_msgs in
attribute [simp ←] SMI.t_u
example (n : Nat) : SMI.u n = SMI.t n := by simp
#guard_msgs in
attribute [-instance] SMI.e_zero
