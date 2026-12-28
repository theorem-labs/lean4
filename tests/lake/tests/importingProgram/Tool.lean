import Lean

/-! A program that imports modules at run time, for `test.sh`: it holds the runtime that it was linked with. -/

open Lean

/-- `tool LEAF OUT`: imports `Init` and this package's `Leaf`, then reads the module file `LEAF` and writes it to `OUT`. -/
def main (args : List String) : IO Unit := do
  let [leaf, out] := args | throw <| IO.userError "usage: tool LEAF OUT"
  initSearchPath (← findSysroot)
  let env ← importModules #[{ module := `Init }, { module := `Leaf }] {}
  IO.println s!"imported: {env.contains `Nat.add_comm} {env.contains `leaf}"
  let (data, _) ← readModuleData leaf
  saveModuleData out `Leaf data
