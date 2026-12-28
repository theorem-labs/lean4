import Lean

/-!
Every declaration that a library module shows to a `module` file has an entry in the module's stored axioms, under the
name this `lean` reads them by. A declaration without one makes `collectAxioms` fail in every importer that does not see
its proof. This reads each `.olean` of `Init`, `Std` and `Lean` on disk: an import would reach only the modules that
public imports lead to. It prints nothing when it passes, since its counts change with the library.
-/

open Lean System

unsafe def check : IO Unit := do
  let some ext := (← persistentEnvExtensionsRef.get).find? fun e =>
      (privateToUserName? e.name).getD e.name == `Lean.exportedAxiomsExt
    | throw <| IO.userError "no extension stores axioms"
  let lib ← getLibDir (← getBuildDir)
  let mut onDisk : Array FilePath := #[]
  for root in ["Init", "Std", "Lean"] do
    onDisk := onDisk.push (lib / s!"{root}.olean")
    onDisk := onDisk ++ (← (lib / root).walkDir).filter (·.extension == some "olean")
  let mut read := 0
  let mut seen := 0
  let mut missing : Array Name := #[]
  for file in onDisk do
    let (data, _) ← readModuleData file
    let entries := ((data.entries.find? (·.1 == ext.name)).map (·.2)).getD #[]
    let stored := (unsafeCast entries : Array (Name × Array Name)).foldl (fun s e => s.insert e.1) ({} : NameHashSet)
    for n in data.constNames do
      seen := seen + 1
      unless stored.contains n do missing := missing.push n
    read := read + 1
  unless read == onDisk.size do
    throw <| IO.userError s!"only {read} of {onDisk.size} library files were read"
  -- A check that read little has shown nothing
  unless read ≥ 2000 && seen ≥ 100000 do
    throw <| IO.userError s!"only {seen} declarations in {read} files were read: the check read too little"
  unless missing.isEmpty do
    throw <| IO.userError s!"{missing.size} of {seen} declarations have no stored axioms, such as {missing.extract 0 5}"

#eval check
