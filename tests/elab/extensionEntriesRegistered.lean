import Lean
import Std

/-!
Every name under which the library's `.olean` files hold extension entries is the name of an extension that this `lean`
registers. An import gives an extension the entries under its own name alone, so entries under any other name are lost
without an error. An extension that changes its persistent name loses the entries of a library that an earlier stage
compiled: `#print axioms` then gave wrong axioms for library theorems in a `module` file.
-/

open Lean

run_meta do
  let registered := (← persistentEnvExtensionsRef.get).foldl (fun s e => s.insert e.name) ({} : NameSet)
  let mut holding : NameSet := {}
  let mut lost : NameMap Nat := {}
  for data in (← getEnv).header.moduleData do
    for (name, entries) in data.entries do
      unless entries.isEmpty do
        holding := holding.insert name
        unless registered.contains name do
          lost := lost.insert name ((lost.find? name).getD 0 + entries.size)
  -- A check that read no entries has shown nothing
  unless holding.size ≥ 100 do
    throwError "only {holding.size} extension names hold entries in the imported modules: the check read too little"
  unless lost.isEmpty do
    throwError "the imported modules hold entries that no registered extension takes: {lost.toList}"
