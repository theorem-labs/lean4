import Lean
import Module.Basic
import Module.Imported
import Module.ImportedAll
import Module.ImportedPrivateImported
import Module.PrivateImported
import Module.ImportedAllPrivateImported
import Module.ImportedAllImportedAll
import Module.NonModule
import Module.MetaImported
import Module.SynthCache
import Module.PrivateMatcherImported
import Module.PrivateMatcherImportedAll

/-! # Module system basic tests -/

open Lean

/-! Non-essential metadata should only be accessible at level >= .server -/

#eval show IO Unit from do
  let env ← importModules (level := .exported) #[`Module.Basic] {}
  assert! env.header.isModule
  let _ ← Core.CoreM.toIO (ctx := { fileName := "module.lean", fileMap := default }) (s := { env }) do
    assert! (← findDeclarationRanges? ``f).isNone
    assert! (getModuleDoc? (← getEnv) `Module.Basic).any (·.size == 0)
    assert! ((← getEnv).getProjectionFnInfo? (mkPrivateNameCore `Module.Basic `PrivStruct.x)).isNone

#eval show IO Unit from do
  let env ← importModules (level := .private) #[`Module.Basic] {}
  assert! (env.getProjectionFnInfo? (mkPrivateNameCore `Module.Basic `PrivStruct.x)).isSome

#eval show IO Unit from do
  let env ← importModules (level := .server) #[`Module.Basic] {}
  let _ ← Core.CoreM.toIO (ctx := { fileName := "module.lean", fileMap := default }) (s := { env }) do
    assert! (← findDeclarationRanges? ``f).isSome
    assert! (getModuleDoc? (← getEnv) `Module.Basic).any (·.size >= 1)

/-!
A private matcher of a module's proof is `[instance_reducible]` where it can be seen, at the private
level, and neither it nor its status is in the exported or server data.
-/

#eval show IO Unit from do
  let pm := mkPrivateNameCore `Module.PrivateMatcher `pmProof.match_1_1
  let env ← importModules (level := .private) #[`Module.PrivateMatcher] {}
  assert! env.contains pm
  assert! getReducibilityStatusCore env pm matches .instanceReducible
  for level in [OLeanLevel.exported, .server] do
    let env ← importModules (level := level) #[`Module.PrivateMatcher] {}
    let some idx := env.getModuleHandle? `Module.PrivateMatcher | throw <| IO.userError "not imported"
    assert! !env.contains pm
    assert! (reducibilityCoreExt.getModuleEntries env idx (level := level)).all (·.1 != pm)
    assert! getReducibilityStatusCore env ``pmPick.match_1 matches .instanceReducible
