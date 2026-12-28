module

meta import Lean
import all Test.A

/-! An `import all`, which loads every part of `Test.A`, docstrings included. -/

open Lean

#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `f).getD "<none>")}"
