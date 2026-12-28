import Lean
open Lean Elab Command
def A.one : Nat := 1
def A.two : Nat := 2
theorem A.three : A.one + A.two = 3 := rfl
def A.four : Nat := 4
initialize addLinter { name := `A.readsFour, run := fun _ => discard <| getConstInfo ``A.four }
