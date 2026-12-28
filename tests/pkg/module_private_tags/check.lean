import Lean

open Lean

/-!
`lean --run check.lean OLD₁ NEW₁ OLD₂ NEW₂ …`: for each pair of `.olean` files, the entries of the
tag extensions that the test's proof edits write (`sparseCasesOnExt`, `recExt`) are equal in the
two files, and each `.olean` (the exported level) holds no entry for a private name.
-/

def tagExts : List Name := [mkPrivateNameCore `Lean.AuxRecursor `Lean.sparseCasesOnExt, `recExt]

def tagEntries (path : String) : IO (List (Name × Array Name)) := do
  -- The region stays mapped: the entries point into it.
  let (mod, _) ← readModuleData path
  return tagExts.map fun ext =>
    (ext, (((mod.entries.find? (·.1 == ext)).map (·.2)).getD #[]).map fun (e : EnvExtensionEntry) =>
      (unsafe unsafeCast e : Name))

def main (args : List String) : IO UInt32 := do
  let mut failed := false
  let mut args := args
  while true do
    let old :: new :: rest := args | break
    args := rest
    let o ← tagEntries old
    let n ← tagEntries new
    for (ext, os) in o, (_, ns) in n do
      for (path, es) in [(old, os), (new, ns)] do
        for e in es do
          if isPrivateName e then
            IO.println s!"{path}: {ext} holds the private name {e}"
            failed := true
      if os != ns then
        IO.println s!"{ext} differs: {os} in {old}, {ns} in {new}"
        failed := true
  return if failed then 1 else 0
