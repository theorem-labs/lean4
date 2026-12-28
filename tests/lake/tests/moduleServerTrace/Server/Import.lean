module

meta import Lean
import Test.A

/-!
A plain import at the `.server` level (`Elab.inServer`), which loads `Test.A`'s `.olean.server`, with its docstrings,
and its IR, which `#eval` runs.
-/

open Lean

#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `f).getD "<none>")}"

#eval show CoreM Unit from do
  logInfo m!"g: {g}"
