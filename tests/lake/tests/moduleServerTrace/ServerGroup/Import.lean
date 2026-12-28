module

meta import Lean
import Test.A

/-! A plain import at the `.server` level, with `Elab.inServer` set by `-D` grouped with `-e` in `moreLeanArgs`. -/

open Lean

#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `f).getD "<none>")}"
