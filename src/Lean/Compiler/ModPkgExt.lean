/-
Copyright (c) 2025 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lean.Environment
import all Lean.Environment  -- for the raw readers of the package probes below
import Lean.Compiler.NameMangling

set_option doc.verso true

namespace Lean

/-- Persistent environment extension for storing a single serializable value per module. -/
@[expose] public def ModuleEnvExtension (σ : Type) := PersistentEnvExtension σ σ σ

/-- Registers a module extension. Its import callback runs {lit}`mkInitial`, which can do any IO, so it is not pure at
import ({name}`ImportReadPolicy.pureImport`) unless {lit}`usagePolicy` says so. -/
public def registerModuleEnvExtension
  [Inhabited σ] (mkInitial : IO σ) (name : Name := by exact decl_name%)
  (usagePolicy : ImportReadPolicy := { stateImports := false })
: IO (ModuleEnvExtension σ) :=
  registerPersistentEnvExtensionWithPolicy (usagePolicy := usagePolicy) {
    name            := name
    mkInitial       := mkInitial
    addImportedFn   := fun _ _ => mkInitial
    addEntryFn      := fun s _ => s
    exportEntriesFn := fun s => #[s]
  }

namespace ModuleEnvExtension

public instance [Inhabited σ] : Inhabited (ModuleEnvExtension σ) :=
  inferInstanceAs (Inhabited (PersistentEnvExtension ..))

public def getStateByIdx? [Inhabited σ] {μ : Type} [ModuleRef μ] (ext : ModuleEnvExtension σ) (env : Environment)
    (idx : μ) : Option σ :=
  (ext.getModuleEntries env idx)[0]?

end ModuleEnvExtension

-- Pure at import: its `mkInitial` is `pure none`.
initialize modPkgExt : ModuleEnvExtension (Option PkgId) ←
  registerModuleEnvExtension (pure none) (usagePolicy := { stateImports := false, pureImport := some true })

/-- Returns the package (if any) of an imported module (by its index). -/
public def Environment.getModulePackageByIdx? {μ : Type} [ModuleRef μ] (env : Environment) (idx : μ) : Option PkgId :=
  modPkgExt.getStateByIdx? env idx |>.join

/--
{name}`getModulePackageByIdx?` without its record of a read of module {lean}`idx`'s entries ({name}`noteUsageModule`).

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: the init-attribute runner ({lit}`runInitAttrForMod`) at import, where
the package only names a module's native initializer, which runs the same initializers as the interpreter would; which
initializers run is recorded as a read of the init attribute's entries ({lit}`finalizePersistentExtensions`).
-/
def Environment.getModulePackageByIdxRaw? (env : Environment) (idx : ModuleHandle) : Option PkgId :=
  (modPkgExt.getModuleEntriesRaw env idx)[0]?.join

/-- Returns the package (if any) of the current module. Its state holds no imported data, so the read records
nothing. -/
@[noinline]
public def Environment.getModulePackage? (env : Environment) : Option PkgId :=
  modPkgExt.getStateRaw env

/-- Sets the package of the current module. -/
@[inline] public def Environment.setModulePackage (pkg? : Option PkgId) (env : Environment) : Environment :=
  modPkgExt.setState env pkg?

/--
Returns the standard base of the native symbol for the compiled constant {lean}`declName`.

For many constants, this is the full symbol. However, initializers have an additional prefix
(i.e., {lit}`_init_`) and boxed functions have an additional suffix
(see {name}`mkMangledBoxedName`). Furthermore, some constants do not use this stem at all
(e.g., {lit}`main` and definitions with {lit}`@[export]`).
-/
@[export lean_get_symbol_stem]
public def getSymbolStem (env : Environment) (declName : Name) : String :=
  let pkg? := match env.getModuleHandleFor? declName with
    | some idx => env.getModulePackageByIdx? idx
    | none => env.getModulePackage?
  declName.mangle (mkPackageSymbolPrefix pkg?)
