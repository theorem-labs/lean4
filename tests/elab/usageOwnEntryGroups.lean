module
import all Lean.Util.ModuleUsage.Writer  -- for the trace writer's keyed-entry readers, private as they read raw state
public meta import Lean
/-!
The local part of an `entry` question (C1 R4) is a key's own entries as of the asking command's start. The trace writer
reads them from that command's extension state with the registration's keyed reader
(`PersistentEnvExtension.privateEntriesOf?`, `ModuleUsage.ownEntriesByKey?`), not from the whole export. Its answer must
be the one the whole private-level export gives (`ModuleUsage.ownEntriesByExport`), byte for byte (`ownEntriesDigest?`).

Each family's row reads one key after the commands below have added its entries, replaced them, removed them, or added
one twice; the last rows compare every key of every declaration-keyed extension's own export, and keys it does not
hold, after those commands and again after a command that touches none of them. Every declaration-keyed extension Lean
registers has a keyed reader.
-/
open Lean Elab Command ModuleUsage

/-- The registered persistent extension named `n`. -/
meta def extNamed (n : Name) :
    CommandElabM (PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState) := do
  let some x := (← persistentEnvExtensionsRef.get).find? (·.name == n)
    | throwError "UNKNOWN: no persistent extension {n}"
  return x

/-- One family's row: key `k` of the extension named `n`, through its whole export and through its keyed reader. -/
meta def row (label : String) (n k : Name) : CommandElabM Unit := do
  let x ← extNamed n
  let env ← getEnv
  let some byKey := ownEntriesByKey? x env k | throwError "{n}: no keyed reader"
  let byExport := ownEntriesByExport x env k
  IO.println s!"{label}: export {byExport.size}, by key {byKey.size}, \
    same {ownEntriesDigest? byKey == ownEntriesDigest? byExport}"

/-- Every declaration-keyed extension, every key its own export holds and the keys `extra`: the extensions with no
keyed reader, whether any key was compared, and each key whose two answers differ. -/
meta def compareAll (label : String) (extra : Array Name) : CommandElabM Unit := do
  let env ← getEnv
  let mut noReader : Array Name := #[]
  let mut compared := 0
  let mut differ : Array String := #[]
  for x in ← persistentEnvExtensionsRef.get do
    let some key := x.entryKey? | continue
    unless x.usagePolicy.declKeyed do continue
    for k in ((x.exportedEntriesForOutput env).get .private).map key ++ extra do
      match ownEntriesByKey? x env k with
      | none => unless noReader.contains x.name do noReader := noReader.push x.name
      | some byKey =>
        compared := compared + 1
        unless ownEntriesDigest? byKey == ownEntriesDigest? (ownEntriesByExport x env k) do
          differ := differ.push s!"{x.name} {k}"
  IO.println s!"{label}: without a keyed reader {noReader}, keys compared {decide (compared > 0)}, differ {differ}"

def a1 : Nat := 1
/-- two -/ def a2 : Nat := 2
/-- three -/ def a3 : Nat := 3
noncomputable def a4 : Nat := 4
@[never_extract] def a5 : Nat := 5
@[inline] def a6 : Nat := 6
@[implemented_by a1] def a7 : Nat := 7
def a8 : Nat := 8

#eval compareAll "after the adds" #[`Nat.add, `notADeclaration]

run_cmd addDocStringCore ``a2 "two, replaced"
run_cmd removeDocStringCore ``a3
run_cmd modifyEnv (PersistentEnvExtension.addEntry noncomputableExt · ``a4)
run_cmd modifyEnv (PersistentEnvExtension.addEntry regularInitAttr.ext · (``a8, ``a1))
run_cmd modifyEnv (PersistentEnvExtension.addEntry regularInitAttr.ext · (``a8, ``a5))

#eval row "map, added (declaration ranges)" declRangeExt.name ``a1
#eval row "map, replaced (doc string)" docStringExt.name ``a2
#eval row "map, after removeDocStringCore (the exported state keeps it)" docStringExt.name ``a3
#eval row "tag declaration, added twice (noncomputable)" noncomputableExt.name ``a4
#eval row "tag attribute (never_extract)" neverExtractAttr.ext.name ``a5
#eval row "enum attribute (inline)" Compiler.inlineAttrs.ext.name ``a6
#eval row "parametric attribute (implemented_by)" Compiler.implementedByAttr.ext.name ``a7
#eval row "parametric attribute in order, added twice (init)" regularInitAttr.ext.name ``a8
#eval row "map, a key it does not hold" declRangeExt.name ``Nat.add

#eval compareAll "after replacing and removing" #[`Nat.add, `notADeclaration]

def a9 : Nat := 9

#eval compareAll "after a command that touches none of them" #[`Nat.add, `notADeclaration]
