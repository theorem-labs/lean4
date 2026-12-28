module

meta import Lean
import all Test.A

/-! An `import all` at the `.server` level (`Elab.inServer`), which loads every part of `Test.A`. -/

open Lean

#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `f).getD "<none>")}"
