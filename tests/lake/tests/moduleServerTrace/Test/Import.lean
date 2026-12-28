module

meta import Lean
import Test.A

/-! A plain import at the `.exported` level, which loads `Test.A`'s `.olean` alone: no docstring. -/

open Lean

#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `f).getD "<none>")}"
