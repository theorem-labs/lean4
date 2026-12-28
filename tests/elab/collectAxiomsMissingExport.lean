import Lean

/-!
A module's export writes no axioms entry for a declaration that rests on an imported one whose axioms cannot be told: it
must not write an entry that reads as "no axioms", nor one that names the imported declaration as an axiom. An importer
then fails on the declaration too (`collectAxiomsMissingEntry.lean`).
-/

open Lean Elab Term

-- The private declaration `n` of module `m`
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)

/-- The entries the export stores for `usesEm`, which uses `Classical.em`, `again` and `once`, which use `usesEm` (so the
walk of the first of the three is the one that fails, and the others meet its remembered failure), and `usesNone`, which
uses no import with axioms, as new declarations of `env`. -/
def exported (env : Environment) : CoreM String := withEnv env do
  let true_ : Expr := mkConst ``True
  addDecl <| .thmDecl {
    name := `usesEm, levelParams := [], type := mkOr true_ (mkNot true_), value := mkApp (mkConst ``Classical.em) true_ }
  for n in [`again, `once] do
    addDecl <| .thmDecl { name := n, levelParams := [], type := mkOr true_ (mkNot true_), value := mkConst `usesEm }
  addDecl <| .thmDecl { name := `usesNone, levelParams := [], type := true_, value := mkConst ``True.intro }
  let some entries := storedExportedAxioms? (storeExportedAxioms (← getEnv)) | return "nothing was stored"
  let entry (n : Name) : String := match entries.find? (·.1 == n) with
    | some (_, axioms) => toString axioms
    | none => "no entry"
  return s!"usesEm {entry `usesEm}, again {entry `again}, once {entry `once}, usesNone {entry `usesNone}"

unsafe def check : CoreM Unit := do
  enableInitializersExecution
  -- as a `module` file imports it: `Classical.em` is a constant without its proof
  let env ← importModules #[{ module := `Init }] {} (loadExts := true) (level := .exported)
  IO.println s!"stored: {← exported env}"
  let cleared := (private% Lean.Util.CollectAxioms Lean.exportedAxiomsExt).setState env default
  IO.println s!"missing: {← exported cleared}"

/--
info: stored: usesEm #[propext, Classical.choice, Quot.sound], again #[propext, Classical.choice, Quot.sound], once #[propext, Classical.choice, Quot.sound], usesNone #[]
missing: usesEm no entry, again no entry, once no entry, usesNone #[]
-/
#guard_msgs in
#eval check
