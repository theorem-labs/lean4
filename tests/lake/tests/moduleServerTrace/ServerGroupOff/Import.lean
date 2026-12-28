module

meta import Lean
import Test.A

/-!
A plain import at the `.exported` level: `moreLeanArgs` sets `Elab.inServer` with `-D`, and a later `-D` grouped with
`-e` unsets it, so it loads `Test.A`'s `.olean` alone: no docstring.
-/

open Lean

#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `f).getD "<none>")}"
