module

meta import Lean
import Test.Mid

/-!
A plain import at the `.server` level (`Elab.inServer`) of a module that re-exports `Test.A`: it loads `Test.A`'s
`.olean.server` and IR through the re-export.
-/

open Lean

#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `f).getD "<none>")}"
