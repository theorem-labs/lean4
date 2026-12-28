import Lean
open Lean

/-!
An extension's usage policy cannot be both namespace-keyed and scoped: both key a read row by namespace, and a row is
read once per key, so registration refuses the extension before it registers anything (LINUX-2693).
-/

#eval show IO Unit from do
  try
    let _ ← registerPersistentEnvExtensionWithPolicy (α := Name) (β := Name) (σ := Unit)
      { name := `usagePolicyKeyedScoped, mkInitial := pure (), addImportedFn := fun _ => pure (),
        addEntryFn := fun s _ => s, exportEntriesFn := fun _ => #[] }
      (usagePolicy := { namespaceKeyed := true, «scoped» := true })
    IO.println "registered"
  catch e => IO.println e
