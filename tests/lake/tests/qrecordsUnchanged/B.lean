import Lean
import A
open Lean Elab Command
def b1 : Nat := A.one
def b2 : Nat := A.two
theorem b3 : A.one + A.two = 3 := by exact A.three
/-- first -/ def loc : Nat := 0
run_cmd do logInfo m!"{(← findDocString? (← getEnv) ``loc).getD ""}"
run_cmd addDocStringCore ``loc "second"
run_cmd do logInfo m!"{(← findDocString? (← getEnv) ``loc).getD ""}"
