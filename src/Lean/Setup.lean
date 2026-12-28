/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura, Mac Malone
-/
module

prelude
public import Lean.Data.Json.Parser
public import Lean.Util.LeanOptions

set_option doc.verso true

public section

/-!
# Module Setup Information

Data types used by Lean module headers and the `--setup` CLI.
-/

namespace Lean

/-- Abstract structure of an {lit}`import` statement. -/
structure Import where
  module     : Name
  /-- `import all`; whether to import and expose all data saved by the module. -/
  importAll  : Bool := false
  /-- Whether to activate this import when the current module itself is imported. -/
  isExported : Bool := true
  /-- Whether to import IR for all definitions (transitively) reachable. -/
  isMeta     : Bool := false
  deriving Repr, Inhabited, ToJson, FromJson,
    BEq, Hashable -- needed by Lake (in `Lake.Load.Elab.Lean`)

-- TODO: move further up into `Init` by using simpler representation for `imports`
@[extern "lean_idbg_client_loop"]
opaque Idbg.idbgClientLoop {α : Type} [Nonempty α]
  (siteId : String) (imports : Array Import) (apply : α → String) : IO Unit

instance : Coe Name Import := ⟨({module := ·})⟩

instance : ToString Import := ⟨fun imp =>
  s!"{if imp.isExported then "public " else ""}{if imp.isMeta then "meta " else ""}import \
    {if imp.importAll then "all " else ""}{imp.module}"⟩

/-- Phases for which some IR is available for execution. -/
inductive IRPhases where
  /-- Available for execution in the final native code. -/
  | runtime
  /-- Available for execution during elaboration. -/
  | comptime
  /-- Available during run time and compile time. -/
  | all
deriving Inhabited, BEq, Repr

/-- Abstract structure of a module's header. -/
structure ModuleHeader where
  /-- The module's direct imports (i.e., those listed in the header). -/
  imports  : Array Import
  /-- Whether the module is participating in the module system. -/
  isModule : Bool
  deriving Repr, Inhabited, ToJson, FromJson

/-- Where the files of an import's {lit}`ImportArtifacts` entry are. -/
inductive ImportOrigin where
  /-- Files of the build, each at its own path. -/
  | workspace
  /--
  Files of the toolchain that runs the compile, each at its path relative to that toolchain's {lit}`lib/lean`, so that
  a setup names them the same way wherever the toolchain is installed.
  -/
  | toolchain
  deriving Inhabited, BEq, Repr

instance : ToJson ImportOrigin := ⟨fun
  | .workspace => "workspace"
  | .toolchain => "toolchain"⟩

instance : FromJson ImportOrigin := ⟨fun j => do
  match ← j.getStr? with
  | "workspace" => return .workspace
  | "toolchain" => return .toolchain
  | s => throw s!"unknown import origin {s.quote}"⟩

/--
Module data files used for an {lit}`import` statement.
This structure is designed for efficient JSON serialization: an array of the two arrays
{lit}`[[olean, oleanServer?, oleanPrivate?], [irSig, ir?]]`, or, when it names the module's contribution record or the
files' origin, the object {lit}`{"arts": <those arrays>, "contrib": <path>, "origin": <origin>}` with each optional key
present only when set.
-/
structure ImportArtifacts where
  /--
  Two nested arrays of variable size: {lit}`#[#[olean, oleanServer?, oleanPrivate?], #[irSig, ir?]]`
  -/
  toArrays : Array (Array System.FilePath)
  /-- The module's contribution record ({lit}`.qcontrib`), which a usage decision reads instead of its {lit}`.olean`. -/
  contrib? : Option System.FilePath := none
  /-- Where the files are; {lean}`none` in a setup that does not say (one without {lit}`importArtsComplete`). -/
  origin? : Option ImportOrigin := none
  deriving Repr, Inhabited

def ImportArtifacts.ofArrays (toArrays : Array (Array System.FilePath)) : ImportArtifacts := { toArrays }

instance : ToJson ImportArtifacts := ⟨fun arts =>
  if arts.contrib?.isNone && arts.origin?.isNone then toJson arts.toArrays
  else Json.mkObj <| [("arts", toJson arts.toArrays)] ++
    (arts.contrib?.map fun c => [("contrib", toJson c)]).getD [] ++
    (arts.origin?.map fun o => [("origin", toJson o)]).getD []⟩

instance : FromJson ImportArtifacts := ⟨fun j => match j with
  | .arr _ => .ofArrays <$> fromJson? j
  | _ => return {
      toArrays := ← j.getObjValAs? _ "arts"
      contrib? := ← j.getObjValAs? (Option System.FilePath) "contrib"
      origin? := ← j.getObjValAs? (Option ImportOrigin) "origin" }⟩

/--
The entry {lit}`arts` with each path of an {name}`ImportOrigin.toolchain` entry, which is relative to the toolchain's
{lit}`lib/lean`, put under {lit}`libDir`, the {lit}`lib/lean` of the toolchain that loads them. Fails on an absolute
path there: it would not name a file of that toolchain.
-/
def ImportArtifacts.resolveToolchain (libDir : System.FilePath) (arts : ImportArtifacts) :
    Except String ImportArtifacts := do
  unless arts.origin? == some .toolchain do return arts
  let under (p : System.FilePath) : Except String System.FilePath :=
    if p.isAbsolute then throw s!"the toolchain file {p} of an import is not relative to the toolchain's lib/lean"
    else return libDir / p
  return { arts with
    toArrays := ← arts.toArrays.mapM (·.mapM under)
    contrib? := ← arts.contrib?.mapM under }

def ImportArtifacts.olean? (arts : ImportArtifacts) : Option System.FilePath :=
  arts.toArrays[0]?.bind (·[0]?)

def ImportArtifacts.oleanServer? (arts : ImportArtifacts) : Option System.FilePath :=
  arts.toArrays[0]?.bind (·[1]?)

def ImportArtifacts.oleanPrivate? (arts : ImportArtifacts) : Option System.FilePath :=
  arts.toArrays[0]?.bind (·[2]?)

def ImportArtifacts.irSig? (arts : ImportArtifacts) : Option System.FilePath :=
  arts.toArrays[1]?.bind (·[0]?)

def ImportArtifacts.ir? (arts : ImportArtifacts) : Option System.FilePath :=
  arts.toArrays[1]?.bind (·[1]?)

def ImportArtifacts.oleanParts (inServer : Bool) (arts : ImportArtifacts) : Array System.FilePath := Id.run do
  let mut fnames := #[]
  if let some mFile := arts.olean? then
    fnames := fnames.push mFile
    if let some sFile := arts.oleanServer? then
      -- For uniformity, Lake always provides us with .olean.server, so load it only when we are in
      -- server mode or we need it to load further files.
      if inServer || arts.oleanPrivate?.isSome then
        fnames := fnames.push sFile
      if let some pFile := arts.oleanPrivate? then
        fnames := fnames.push pFile
  return fnames

def ImportArtifacts.irParts (arts : ImportArtifacts) : Array System.FilePath :=
  arts.toArrays[1]?.getD #[]

/-- Files containing data for a single module. -/
structure ModuleArtifacts where
  lean? : Option System.FilePath := none
  olean? : Option System.FilePath := none
  oleanServer? : Option System.FilePath := none
  oleanPrivate? : Option System.FilePath := none
  ilean? : Option System.FilePath := none
  irSig? : Option System.FilePath := none
  ir? : Option System.FilePath := none
  c? : Option System.FilePath := none
  bc? : Option System.FilePath := none
  deriving Repr, Inhabited, ToJson, FromJson

def ModuleArtifacts.oleanParts (arts : ModuleArtifacts) : Array System.FilePath := Id.run do
  let mut fnames := #[]
  if let some mFile := arts.olean? then
    fnames := fnames.push mFile
    if let some sFile := arts.oleanServer? then
      fnames := fnames.push sFile
      if let some pFile := arts.oleanPrivate? then
        fnames := fnames.push pFile
  return fnames

def ModuleArtifacts.irParts (arts : ModuleArtifacts) : Array System.FilePath := Id.run do
  let mut fnames := #[]
  if let some irSigFile := arts.irSig? then
    fnames := fnames.push irSigFile
    if let some irFile := arts.ir? then
      fnames := fnames.push irFile
  return fnames

/-- A Lean plugin. Plugins are shared libraries with an initialization function. -/
structure Plugin where
  /-- The path to the plugin's shared library. -/
  path : System.FilePath
  /--
  The name of the plugin initialization function symbol.
  If {lean}`none`, the symbol is derived from the file name of the shared library.
  -/
  initFn? : Option String
  deriving Repr, ToJson

namespace Plugin

/--
Constructs a plugin from just a shared library's {lean}`path`,
inferring the name of the initialization function from the library's name.
-/
def ofFilePath (path : System.FilePath) : Plugin :=
  {path, initFn? := none}

instance : Coe System.FilePath Plugin := ⟨ofFilePath⟩

protected def fromJson? (data : Json) : Except String Plugin := do
  match data with
  | .str path =>
    return .ofFilePath path
  | data@(.obj _) =>
    let path ← data.getObjValAs? _ "path"
    let initFn? ← data.getObjValAs? _ "initFn"
    return {path, initFn?}
  | _ =>
    throw "expected string or object"

instance : FromJson Plugin := ⟨Plugin.fromJson?⟩

end Plugin

/--
The type of module package identifiers.

This is a {name}`String` that is used to disambiguate native symbol prefixes between
different packages (and different versions of the same package).
-/
abbrev PkgId := String

/-- A module's setup information as described by a JSON file. -/
structure ModuleSetup where
  /-- The name of the module. -/
  name : Name
  /-- The package to which the module belongs (if any). -/
  package? : Option PkgId := none
  /--
  Whether the module, by default, participates in the module system.
  Even if {lean}`false`, a module can still choose to participate by using
  {lit}`module` in its header.
  -/
  isModule : Bool := false
  /--
  The module's direct imports.
  If {lean}`none`, uses the imports from the module header.
  -/
  imports? : Option (Array Import) := none
  /-- Pre-resolved artifacts of transitively imported modules. -/
  importArts : NameMap ImportArtifacts := {}
  /-- Dynamic libraries to load with the module. -/
  dynlibs : Array System.FilePath := #[]
  /-- Plugins to initialize with the module. -/
  plugins : Array Plugin := #[]
  /-- Additional options for the module. -/
  options : LeanOptions := {}
  /--
  Whether {lit}`importArts` names every module the compile loads: the transitive closure of its imports, the
  toolchain's modules and {lit}`Init`'s implicit import included, each entry with its {lit}`origin?`.
  Then a module it does not name fails the compile, where without it the loader finds that module through the search
  path ({lit}`LEAN_PATH`, which a build's library directories can shadow).
  -/
  importArtsComplete : Bool := false
  /--
  With {lit}`importArtsComplete`, {lean}`some true`: {lit}`importArts` names every module of the workspace that the
  compile loads, and none of the toolchain's. A module it does not name is the toolchain's: the loader takes it by its
  name from the {lit}`lib/lean` of the {lit}`lean` that runs, never from the search path, and fails when that
  directory has no {lit}`.olean` of it. The writer (Lake) binds the toolchain by its identity, not by a list of its
  files. {lean}`none` (left out of the JSON) is {lean}`false`.
  -/
  toolchainByName? : Option Bool := none
  deriving Repr, Inhabited, ToJson

/-- Whether the setup names only the workspace's modules and the loader takes the others from the toolchain by name
({lit}`ModuleSetup.toolchainByName?`). -/
def ModuleSetup.toolchainByName (s : ModuleSetup) : Bool :=
  s.importArtsComplete && s.toolchainByName? == some true

/-- A setup's JSON, as {name}`ModuleSetup`'s {name}`ToJson` writes it; {lit}`importArtsComplete` may be left out, and
then is {lean}`false`. -/
instance : FromJson ModuleSetup := ⟨fun j => do
  let field {α : Type} [FromJson α] (k : String) : Except String α :=
    (j.getObjValAs? α k).mapError (s!"ModuleSetup.{k}: " ++ ·)
  let complete : Option Bool ← field "importArtsComplete"
  return {
    name := ← field "name"
    package? := ← field "package"
    isModule := ← field "isModule"
    imports? := ← field "imports"
    importArts := ← field "importArts"
    dynlibs := ← field "dynlibs"
    plugins := ← field "plugins"
    options := ← field "options"
    importArtsComplete := complete.getD false
    toolchainByName? := ← field "toolchainByName" }⟩

/--
The setup {lit}`s` with the paths of its {lit}`toolchain` entries put under {lit}`libDir`, the {lit}`lib/lean` of the
toolchain that loads them ({lit}`ImportArtifacts.resolveToolchain`).
-/
def ModuleSetup.resolveToolchainArts (libDir : System.FilePath) (s : ModuleSetup) : Except String ModuleSetup := do
  let mut arts : NameMap ImportArtifacts := {}
  for (n, a) in s.importArts do
    arts := arts.insert n (← a.resolveToolchain libDir)
  return { s with importArts := arts }

/-- The {lean}`ModuleSetup` that {lean}`contents`, the text of the JSON file {lean}`path`, holds. -/
def ModuleSetup.ofText (path : System.FilePath) (contents : String) : IO ModuleSetup :=
  match Json.parse contents >>= fromJson? with
  | .ok info => pure info
  | .error msg => throw <| IO.userError s!"failed to load header from {path}: {msg}"

/-- Load a {lean}`ModuleSetup` from a JSON file. -/
def ModuleSetup.load (path : System.FilePath) : IO ModuleSetup := do
  ofText path (← IO.FS.readFile path)
