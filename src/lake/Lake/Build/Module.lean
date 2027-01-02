/-
Copyright (c) 2021 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sebastian Ullrich, Mac Malone, Siddharth Bhat
-/
module

prelude
public import Lake.Config.FacetConfig
public import Lake.Build.Job.Monad
public import Lake.Build.Infos
import Lean.Elab.ParseImportsFast
import Lake.Build.ModuleSetup
import Lake.Util.BuildSlots
import Lake.Util.Proc
import Lake.Build.Job.Register
import Lake.Build.Common
import Lake.Build.InputLock
import Lake.Build.RemoteExec
import Lake.Build.RemoteCache
import Lake.Build.Presence
import Lake.Build.ToolchainTrace
import Lake.Build.Target
import Lake.Build.StampStore
import Std.Time.DateTime.Timestamp
import Init.Omega
import Init.Data.String.Legacy
import Std.Sync.Mutex
import Init.Data.String.Search
import Lean.ConstTrie
import Init.Data.Iterators.Consumers
import Lake.Util.Sha256
public import Lake.Build.Usage.Decide
public import Lake.Util.RemoteExec
import Lake.Build.Usage.SelfCheck
import Lake.Build.Usage.Messages
import Lean.Util.ToolchainDigest
import Lean.Util.ModuleUsage.Basic

/-! # Module Build Definitions -/

open System Lean

namespace Lake

/--
Whether the module's code generation is deferred to a separate `leanir` step (the `irArts` facet)
rather than performed by `lean` during elaboration.

It is opt-in via `compiler.postponeCompile` and only meaningful under the module system.
-/
@[inline] def ModulePreSetup.postponeCompile (self : ModulePreSetup) : Bool :=
  Compiler.compiler.postponeCompile.get self.leanOptions.toOptions

/-- `importsAtServerLevel` for the module `mod` with its setup `presetup`. -/
@[inline] def Module.importsAtServer (mod : Module) (presetup : ModulePreSetup) : Bool :=
  importsAtServerLevel presetup.isModule presetup.leanOptions (mod.weakLeanArgs ++ mod.leanArgs)

/-- The trace of what an importer loads of the imports of `info`: at the `.server` level or not. -/
@[inline] def ModuleImportInfo.importsTrace (info : ModuleImportInfo) (atServer : Bool) : BuildTrace :=
  if atServer then info.serverTrace else info.trace

/--
Fetches the information importers of the module need, including its IR.

Importers need the IR because the language server imports at the `.server` level, where every
import's IR is loaded (see `Lean.importModulesCore`). When code generation is postponed, only
`metaExportInfo` can report it.
-/
@[inline] def Module.fetchExportInfo
  (self : Module) (snap? : Option BuildStore := none)
: FetchM (Job ModuleMetaExportInfo) :=
  match snap? with
  | some snap => fetchFrom snap self.metaExportInfo
  | none => self.metaExportInfo.fetch

/-! ## Facet Builds
Build function definitions for a module's builtin facets.
-/

/--
A module header in a source stamp: `module` or an empty line, then one line per import, with its
flags (`a`: `import all`, `e`: exported, `m`: `meta`, `-`: not set) and the imported module.
-/
def encodeStampHeader (header : ModuleHeader) : String :=
  header.imports.foldl (init := if header.isModule then "module\n" else "\n") fun s imp =>
    let flag (b : Bool) (c : String) := if b then c else "-"
    s ++ s!"{flag imp.importAll "a"}{flag imp.isExported "e"}{flag imp.isMeta "m"} {imp.module}\n"

/-- The header that `encodeStampHeader` encoded as `lines`. -/
def decodeStampHeader? : List String → Option ModuleHeader
  | kind :: imports => do
    let isModule ← match kind with | "module" => some true | "" => some false | _ => none
    let imports ← imports.toArray.mapM fun line => do
      let [flags, mod] := line.split ' ' |>.toStringList | none
      unless flags.length == 3 do none
      let flag (i : Nat) (c : String) : Option Bool :=
        let x := ((flags.drop i).take 1).toString
        if x == c then some true else if x == "-" then some false else none
      let module := mod.toName
      if module.isAnonymous then none
      return {module, importAll := ← flag 0 "a", isExported := ← flag 1 "e", isMeta := ← flag 2 "m"}
    return {imports, isModule}
  | [] => none

/-- Nanoseconds since the Unix epoch. -/
def systemTimeNanos (t : IO.FS.SystemTime) : Int :=
  t.sec * 1000000000 + t.nsec.toNat

/--
A moment by the monotonic clock (`IO.monoNanosNow`) and by the wall clock, both in nanoseconds (the
wall clock's since the Unix epoch).
-/
structure ClockReading where
  mono : Nat
  wall : Int

/-- The current moment by both clocks. -/
def ClockReading.now : IO ClockReading :=
  return {mono := ← IO.monoNanosNow, wall := (← Std.Time.Timestamp.now).toNanosecondsSinceUnixEpoch.val}

/--
The nanoseconds since `start` by the clock that counted more: the monotonic clock stops while the
machine sleeps, and the wall clock can step.
-/
def ClockReading.elapsed (start : ClockReading) : IO Int := do
  let now ← ClockReading.now
  return max ((now.mono - start.mono : Nat) : Int) (now.wall - start.wall)

/-- The hash and the header that the source stamp `stamp` records for the identity `ident`. -/
def readSourceStamp? (stamp ident : String) : Option (Hash × ModuleHeader) := do
  -- Checked before the split, so that a record of another identity costs no split of its header
  unless (stamp.drop 16).startsWith s!" {ident}\n" do none
  let first :: header := stamp.split '\n' |>.toStringList | none
  unless stamp.endsWith "\n" && first.length == 17 + ident.length && first.endsWith s!" {ident}" do none
  return (← Hash.ofHex? (first.take 16).toString, ← decodeStampHeader? header.dropLast)

/--
Whether every component of a module name is a string of ASCII characters that `Name.escapePart`
leaves as it is; then `encodeStampHeader` writes the name as its components joined by dots
(`Name.toString`) and `decodeStampHeader?` reads back the same components (`String.toName`).
-/
def plainStampName : Name → Bool
  | .str p s => (p.isAnonymous || plainStampName p) && s.utf8ByteSize == s.length &&
    Name.escapePart s == some s
  | _ => false

/--
The source stamp of a source with the identity `ident` whose contents have the hash `hash` and the
header `header`; none if the header does not decode back from the stamp's encoding of it
(`encodeStampHeader`), which is decoded to check it unless every import's name is plain
(`plainStampName`).
-/
def sourceStamp? (hash : Hash) (ident : String) (header : ModuleHeader) : Option String := do
  let encoded := encodeStampHeader header
  unless header.imports.all (plainStampName ·.module) do
    let decoded ← decodeStampHeader? (encoded.split '\n' |>.toStringList).dropLast
    guard (decoded.isModule == header.isModule && decoded.imports == header.imports)
  return s!"{hash} {ident}\n{encoded}"

/--
Whether a stamp file whose metadata is `file` (taken when it was written) may record the identity
of a source whose metadata `mdata` was read at `start`: the source is on the file's device, and its
modification and status change times are at least 2 s before `start` by the clock of the file's
filesystem (the file's modification time, less the time since `start`). An edit in the same clock
tick could keep every part of the identity.
-/
def maySourceStamp (mdata : IO.FS.Metadata) (start : ClockReading) (file : IO.FS.Metadata) :
    BaseIO Bool := do
  let .ok elapsed ← start.elapsed.toBaseIO | return false
  let before := systemTimeNanos file.modified - elapsed
  let racy (t : IO.FS.SystemTime) := systemTimeNanos t + 2000000000 > before
  return file.device == mdata.device && !racy mdata.modified && !racy mdata.statusChanged

/--
The hash and the parsed header of the source of `mod`, whose metadata `mdata` was read at `start`.

Unless `--rehash` is set, a source stamp (in `Module.sourceStampFile`) that records the source's
current identity gives both, and the source is not read. Otherwise the source is read, hashed and
parsed, and unless the build is `--no-build` (which writes nothing to the build directory), the
stamp of the current identity is set for a later write of the stamp queue (`setStamp`,
`maySourceStamp`).
-/
def Module.fetchSourceInfo (mod : Module) (mdata : IO.FS.Metadata) (start : ClockReading)
    (ident : String) : JobM (Hash × ModuleHeader) := do
  let key := mod.name.toString
  if (← getTrustHash) then
    if let some stamp ← (← getStamps).find? mod.sourceStampFile key then
      if let some info := readSourceStamp? stamp ident then
        return info
  let path := mod.leanFile
  let contents ← IO.FS.readFile path
  let hash := Hash.ofText contents
  let header ← Lean.parseImports' contents path.toString
  unless (← getNoBuild) do
    if let some stamp := sourceStamp? hash ident header then
      setStamp mod.sourceStampFile key stamp (maySourceStamp mdata start)
  return (hash, header)

/-- Parse the header of a Lean file from its source. -/
def Module.recFetchInput (mod : Module) : FetchM (Job ModuleInput) := Job.async do
  let path := mod.leanFile
  -- The metadata, then the contents: a stamp never pairs an identity with older contents, and
  -- `buildLean` compares the modification time after `lean` exits
  let start ← ClockReading.now
  let mdata ← path.metadata
  let ident := sourceStampIdentity mdata
  let (hash, header) ← mod.fetchSourceInfo mdata start ident
  let trace := {caption := path.toString, mtime := mdata.modified, hash}
  setTrace trace
  let imports ← header.imports.mapM fun imp => do
    return ⟨imp, (← findModule? imp.module)⟩
  return {path, header, imports, trace}

/-- The `ModuleFacetConfig` for the builtin `inputFacet`. -/
public def Module.inputFacetConfig : ModuleFacetConfig inputFacet :=
  mkFacetJobConfig recFetchInput (buildable := false)

/-- The `ModuleFacetConfig` for the builtin `leanFacet`. -/
public def Module.leanFacetConfig : ModuleFacetConfig leanFacet :=
  mkFacetJobConfig fun mod =>
    return (← mod.input.fetch).map (sync := true) (·.path)

/-- The `ModuleFacetConfig` for the builtin `headerFacet`. -/
public def Module.headerFacetConfig : ModuleFacetConfig headerFacet :=
   mkFacetJobConfig (buildable := false) fun mod =>
    return (← mod.input.fetch).map (sync := true) (·.header)

/-- Compute an `Array` of a module's direct local imports from its header. -/
def Module.recParseImports (mod : Module) : FetchM (Job (Array Module)) := do
  (← mod.input.fetch).mapM (sync := true) fun input => do
    let mods := input.imports.foldl (init := OrdModuleSet.empty) fun set imp =>
      match imp.module? with | some mod => set.insert mod | none => set
    return mods.toArray

/-- The `ModuleFacetConfig` for the builtin `importsFacet`. -/
public def Module.importsFacetConfig : ModuleFacetConfig importsFacet :=
  mkFacetJobConfig recParseImports (buildable := false)

structure ModuleImportData where
  module : Module
  transImports : Job (Array Module)
  includeSelf : Bool

@[inline] def collectImportsAux
  (fileName : String) (imports : Array Module)
  (f : Module → FetchM (Bool × Job (Array Module)))
: FetchM (Job (Array Module)) := do
  let imps ← imports.mapM fun imp => do
    let (includeSelf, transImports) ← f imp
    return {module := imp, transImports, includeSelf : ModuleImportData}
  -- One fold once every import is done (see `Job.zipWithAll`).
  let tasks := imps.toList.map (·.transImports.task)
  return Job.ofTask <| Task.mapList (sync := true) (tasks := tasks) fun rs =>
    let r := (imps.toList.zip rs).foldl (init := (.ok .empty {} : JobResult OrdModuleSet)) fun r (imp, ri) =>
      match ri with
      | .ok transImps _ =>
        match r with
        | .ok impSet s => .ok (importClosureStep impSet imp.module imp.includeSelf transImps) s
        | .error e s => .error e s
      | .error _ si =>
        -- A canceled import (`--fail-fast`) cancels the importer and is not a bad import, unless it
        -- also failed: a result whose log holds an error is a failure (see `JobResult.isCanceled`).
        -- The threshold is error level, not the monitor's `failLv`.
        if si.canceled && !(si.log.maxLv ≥ .error) then
          match r with
          | .ok _ s => .error s.log.endPos
            {s.logEntry (.trace "canceled after earlier build failure") with canceled := true}
          | .error e s => .error e {s with canceled := true}
        else
          let entry := LogEntry.error s!"{fileName}: bad import '{imp.module.name}'"
          match r with
          | .ok _ s => .error 0 (s.logEntry entry)
          | .error e s => .error e (s.logEntry entry)
    match r with
    | .ok impSet s => .ok impSet.toArray s
    | .error e s => .error e s

def computeTransImportsAux
  (fileName : String) (imports : Array Module)
: FetchM (Job (Array Module)) := do
  collectImportsAux fileName imports fun imp =>
    (true, ·) <$> imp.transImports.fetch

/-- Recursively compute a module's transitive imports. -/
def Module.recComputeTransImports (mod : Module) : FetchM (Job (Array Module)) := ensureJob do
  inline <| computeTransImportsAux mod.relLeanFile.toString (← (← mod.imports.fetch).await)

/-- The `ModuleFacetConfig` for the builtin `transImportsFacet`. -/
public def Module.transImportsFacetConfig : ModuleFacetConfig transImportsFacet :=
  mkFacetJobConfig recComputeTransImports (buildable := false)

def computePrecompileImportsAux
  (fileName : String) (imports : Array Module)
: FetchM (Job (Array Module)) := do
  collectImportsAux fileName imports fun imp =>
    -- `imp.shouldPrecompile` implies `imp.lib.shouldPrecompile`
    (imp.lib.shouldPrecompile, ·) <$> imp.precompileImports.fetch

/-- Recursively compute a module's precompiled imports. -/
def Module.recComputePrecompileImports (mod : Module) : FetchM (Job (Array Module)) := ensureJob do
  inline <| computePrecompileImportsAux mod.relLeanFile.toString (← (← mod.imports.fetch).await)

/-- The `ModuleFacetConfig` for the builtin `precompileImportsFacet`. -/
public def Module.precompileImportsFacetConfig : ModuleFacetConfig precompileImportsFacet :=
  mkFacetJobConfig recComputePrecompileImports (buildable := false)

/--
Computes the transitive dynamic libraries of a module's imports (`importLibs`).
Modules from the same library are loaded individually, while modules
from other libraries are loaded as part of the whole library.
-/
def Module.fetchImportLibs
  (self : Module) (imps : Array Module)
  (precompileModules : Bool) (precompileImports : Bool)
: FetchM (Array (Job Dynlib)) := do
  let libs := importLibs (some self.lib.name) imps (·.lib.name) (·.lib.shouldPrecompile)
    precompileModules precompileImports
  libs.mapM fun
    | .module imp => imp.dynlib.fetch
    | .library imp => imp.lib.shared.fetch

/--
Fetches the library dynlibs of a list of non-local imports (`importLibs`).
Modules are loaded as part of their whole library.
-/
def fetchImportLibs
  (mods : Array Module) : FetchM (Job (Array Dynlib))
:= do
  let libs := importLibs none mods (·.lib.name) (·.lib.shouldPrecompile) false false
  let jobs ← libs.mapM fun
    | .module imp | .library imp => imp.lib.shared.fetch
  return Job.collectArray jobs "import dynlibs"

def getNeutralLoadPath (sysroot? : Option FilePath) : FetchM (Dynlib → Option (String × Bool)) := do
  let packages := (← getWorkspace).packages
  let localSysroot := (← getLeanInstall).sysroot
  let localReal ← (IO.FS.realPath localSysroot).catchExceptions fun _ => pure localSysroot
  let sysroot := sysroot?.getD localReal
  let lakeLib := (← getLakeInstall).sharedDynlib.path
  return fun lib => Id.run do
    let p := lib.path
    if let some rel := pathBelow? localSysroot p <|> pathBelow? localReal p then
      return some (s!"{sysroot}/{rel}", false)
    if p == lakeLib then return some (s!"{sysroot}/lib/lean/libLake_shared.so", false)
    for pkg in packages do
      if (remoteBuildPath pkg p).isSome then
        if lib.plugin && p.fileName == some s!"{lib.name}.so" then
          return some (s!"native/{remotePackageName pkg}/module/{lib.name}.so", true)
        return some (remoteLibraryPath pkg lib.name, true)
    return none

/--
Topologically sorts the library dependency tree (`loadOrder`): by name, or by `key?`.
Libraries come *after* their dependencies.
-/
def mkLoadOrder (libs : Array Dynlib) (key? : Option (Dynlib → String) := none) :
    FetchM (Array Dynlib) := do
  let ordered := match key? with
    | none => loadOrder libs (·.name) (·.deps) (·.runtimeOnlyDeps)
    | some key => Id.run do
      let sort (ls : Array Dynlib) := (ls.map fun lib => (key lib, lib)).qsort (fun a b => a.1 < b.1) |>.map Prod.snd
      return loadOrder (sort libs) (·.path.toString)
        (fun l => sort (l.deps ++ l.runtimeOnlyDeps)) (fun _ => #[])
  match ordered with
  | .ok order => pure order
  | .error cycle => error s!"library dependency cycle:\n{formatCycle cycle}"

structure ModuleDeps where
  dynlibs : Array Dynlib := #[]
  plugins : Array Dynlib := #[]
  deriving Inhabited, Repr

/--
A module's shared libraries and plugins (`computeModuleDeps`), from its import libraries in load order (`impLibs`,
`loadOrder`), its package's external libraries, and its declared shared libraries and plugins: the import libraries
that are plugins (`isPlugin`) go with the plugins, the others with the shared libraries. When anything loads, Lake's
own shared library (`lakeShared?`, given on macOS) goes first among the plugins.
-/
def moduleLoadLists (impLibs externLibs dynlibs plugins : Array Dynlib) (lakeShared? : Option Dynlib) :
    Array Dynlib × Array Dynlib := Id.run do
  let mut dynlibs := externLibs ++ dynlibs
  let mut plugins := plugins
  for impLib in impLibs do
    if impLib.plugin then
      plugins := plugins.push impLib
    else
      dynlibs := dynlibs.push impLib
  if let some lakeShared := lakeShared? then
    if !(plugins.isEmpty && dynlibs.isEmpty) then
      plugins := plugins.insertIdx 0 lakeShared
  return (dynlibs, plugins)

def computeModuleDeps
  (impLibs : Array Dynlib) (externLibs : Array Dynlib)
  (dynlibs : Array Dynlib) (plugins : Array Dynlib)
: FetchM ModuleDeps := do
  /-
  Requirements:
  * Lean wants the external library symbols before module symbols.
  * Unix requires the file extension of the dynlib.
  * For some reason, building from the Lean server requires full paths.
    Everything else loads fine with just the augmented library path.
  * Linux needs the augmented path to resolve nested dependencies in dynlibs.
  -/
  let neutralKey? ← if impLibs.isEmpty then pure none else
    (← getLakeEnv).remoteExec?.mapM fun cfg => do
      let path ← getNeutralLoadPath cfg.sysroot?
      return fun lib => (path lib).map Prod.fst |>.getD lib.path.toString
  let impLibs ← mkLoadOrder impLibs neutralKey?
  /-
  On Linux, a dynlib that uses Lake symbols is linked against `libLake_shared.so` (`--as-needed`), which the loader
  finds through the toolchain's `lib/lean` on the compile's `LD_LIBRARY_PATH` (`compileEnv`): `bin/lean`'s `DT_RUNPATH`
  does not apply to a loaded library's own dependencies. macOS can resolve the dylib but needs it loaded as a plugin to
  run its initializers, see https://github.com/leanprover/lean4/issues/7388.
  -/
  let lakeShared? ← if Platform.isOSX then some <$> (·.sharedDynlib) <$> getLakeInstall else pure none
  let (dynlibs, plugins) := moduleLoadLists impLibs externLibs dynlibs plugins lakeShared?
  return {dynlibs, plugins}

/--
The build's slot walk (`walkSlots`), from the build store `snap`: a module's imports are its header's,
resolved (`Module.input`), and its slot comes from its export information (`Module.fetchExportInfo`). A setup hands
of a module-system file's public slot only the parts `handedSlot` names (`HandedSlot.rows?`).
-/
@[inline] def exportSlotWalk (snap : BuildStore) : SlotWalk FetchM Module ModuleImport ImportArtifacts where
  name := (·.name)
  imports mod := do return (← (← fetchFrom snap mod.input).await).imports
  target := (·.module?)
  importAll := (·.importAll)
  isExported := (·.isExported)
  isMeta := (·.isMeta)
  slot mod all := do
    let info ← (← mod.fetchExportInfo snap).await
    return if all then info.allArts else info.arts
  kind arts := slotKind arts.toArrays
  hand h arts :=
    match h.rows? arts.olean?.toArray arts.oleanServer?.toArray arts.irSig?.toArray arts.irParts with
    | some rows => .ofArrays rows
    | none => arts

/-- The direct imports of the module `self` that the slot walk starts from (`DirectImport.ofMention?`). -/
def directImportsOf (self : Name) (imports : Array ModuleImport) : Array (DirectImport Module) :=
  imports.filterMap fun imp => DirectImport.ofMention? self imp.toImport imp.module?

/--
The artifacts of every module that the module `self`, whose header's resolved imports are `directImports`, loads at
`level`, as a setup for `hand` hands them (`walkSlots`).
-/
def fetchTransImportArts
  (self : Name) (directImports : Array ModuleImport) (level : ImporterLevel) (hand : ImportArtsFor)
: FetchM (NameMap ImportArtifacts) := do
  walkSlots (exportSlotWalk (← getBuildStoreSnapshot)) level hand (directImportsOf self directImports)

/-- What a module's import data gives the setups of its importers outside the module system, constant for the build
(`BuildContext.moduleCells`): its entry in such a setup (`ModuleCell.arts`) and its imports that are workspace
modules. -/
structure ModuleCell where
  /-- Its artifacts at the private level (`ModuleMetaExportInfo.allArts`), as an entry of a complete setup names them
  (`Module.setupEntry`). -/
  arts : ImportArtifacts
  children : Array Module
  deriving TypeName

/-- The entry of the workspace module `mod`, whose artifacts are `arts`, in a setup that names every module its compile
loads (`Lean.ModuleSetup.importArtsComplete`): with the contribution record beside its outputs, which the decision reads
(`Lake.Usage.contribSource`), and the origin `workspace`. -/
def Module.setupEntry (mod : Module) (arts : ImportArtifacts) : ImportArtifacts :=
  {arts with contrib? := some mod.qcontribFile, origin? := some .workspace}

/-- The build's module cells (`BuildContext.moduleCells`) as they are now. -/
def moduleCellsSnapshot : FetchM (PHashMap Name Dynamic) := do
  let ctx ← getBuildContext
  (ctx.moduleCells.atomically get : BaseIO _)

/-- The build's cell of `mod` (`ModuleCell`): the one `fresh` (made by this walk) or `cells` (the build's) holds, else
one made now from the jobs `exportSlotWalk` awaits for `mod`, added to `fresh`. -/
def cellFor (snap : BuildStore) (cells : PHashMap Name Dynamic) (fresh : Std.HashMap Name ModuleCell) (mod : Module) :
    FetchM (ModuleCell × Std.HashMap Name ModuleCell) := do
  if let some c := fresh[mod.name]? then return (c, fresh)
  if let some c := (cells.find? mod.name).bind (·.get? ModuleCell) then return (c, fresh)
  let info ← (← mod.fetchExportInfo snap).await
  let input ← (← fetchFrom snap mod.input).await
  let c : ModuleCell := {arts := mod.setupEntry info.allArts, children := input.imports.filterMap (·.module?)}
  return (c, fresh.insert mod.name c)

/-- The cell of `mod` (`cellFor`), made at most once in a walk, which keeps the cells it made. -/
def cellIn (snap : BuildStore) (cells : PHashMap Name Dynamic) (mod : Module) :
    StateT (Std.HashMap Name ModuleCell) FetchM ModuleCell := do
  let (c, fresh) ← cellFor snap cells (← get) mod
  set fresh
  return c

/--
The slot walk (`walkSlots`) of an importer that is not a module-system file, over cells (`cellIn`): a
module's imports are its cell's children, and its slot is its cell's `arts`. Such an importer reaches every import
at the private level, so the walk reads no flag of a mention but `isMeta`, which is `false` here: the walk never takes
a module again for a `meta import`, which would not change its slot.
-/
@[inline] def cellSlotWalk (snap : BuildStore) (cells : PHashMap Name Dynamic) :
    SlotWalk (StateT (Std.HashMap Name ModuleCell) FetchM) Module Module ImportArtifacts where
  name := (·.name)
  imports mod := do return (← cellIn snap cells mod).children
  target := some
  importAll _ := true
  isExported _ := true
  isMeta _ := false
  slot mod _ := do return (← cellIn snap cells mod).arts
  kind arts := slotKind arts.toArrays
  -- an importer outside the module system is handed every part (`HandedSlot.whole`)
  hand _ arts := arts

/--
`fetchTransImportArts` of an importer that is not a module-system file (`mkModuleSetup`), each entry as a complete setup
names it (`Module.setupEntry`): the same walk over the
build's cells of the modules it reaches (`cellSlotWalk`, `BuildContext.moduleCells`), each made once per build from the
jobs `exportSlotWalk` awaits, where `fetchTransImportArts` awaits every module's jobs again for each importer. The cells
it made are added in one update.
-/
def fetchCellImportArts (self : Name) (directImports : Array ModuleImport) : FetchM (NameMap ImportArtifacts) := do
  let snap ← getBuildStoreSnapshot
  let cells ← moduleCellsSnapshot
  let walk := walkSlots (cellSlotWalk snap cells) .legacy .build (directImportsOf self directImports)
  let (s, fresh) ← walk.run {}
  unless fresh.isEmpty do
    let ctx ← getBuildContext
    (ctx.moduleCells.atomically <| modify fun m =>
      fresh.fold (fun m k v => m.insert k (Dynamic.mk v)) m : BaseIO Unit)
  return s

def ModuleImportInfo.nil (modName : Name) : ModuleImportInfo where
  directArts := {}
  trace := .nil s!"imports"
  transTrace := .nil s!"{modName} transitive imports (public)"
  metaTransTrace := .nil s!"{modName} transitive imports (meta)"
  allTransTrace := .nil s!"{modName} transitive imports (all)"
  legacyTransTrace := .nil s!"{modName} transitive imports (legacy)"
  irSigTrace := .nil s!"imports (leanir)"
  irSigTransTrace := .nil s!"{modName} transitive imports (leanir)"
  serverTrace := .nil s!"imports (server)"
  serverTransTrace := .nil s!"{modName} transitive imports (server)"
  serverAllTransTrace := .nil s!"{modName} transitive imports (server, all)"
  irTransTrace := .nil s!"{modName} transitive imports (IR)"
  irSigAllTransTrace := .nil s!"{modName} transitive imports (leanir, all)"

def ModuleMetaExportInfo.disambiguationHash
  (self : ModuleMetaExportInfo) (nonModule : Bool) (imp : Import)
: Hash :=
  if nonModule then
    self.legacyTransTrace.hash.mix self.allArtsTrace.hash
  else if imp.importAll then
    let h := self.allTransTrace.hash.mix self.allArtsTrace.hash
    -- `meta import all`: as `ModuleImportInfo.addImport` keys it
    if imp.isMeta then h.mix self.metaTransTrace.hash else h
  else if imp.isMeta then
    self.metaTransTrace.hash.mix self.metaArtsTrace.hash
  else
    self.transTrace.hash.mix self.artsTrace.hash

def ModuleImportInfo.addImport
  (info : ModuleImportInfo) (level : ImporterLevel)
  (imp : Import) (expInfo : ModuleMetaExportInfo)
: ModuleImportInfo :=
  let nonModule := !level.isModule
  let info := {info with
    directArts := addDirectSlot level imp info.directArts fun all =>
      if all then expInfo.allArts else expInfo.arts
    trace :=
      -- the private artifacts of the direct slots that take them (`directSlotAll`)
      if directSlotAll level imp then
        if nonModule then
          info.trace.mix expInfo.legacyTransTrace |>.mix expInfo.allArtsTrace.withoutInputs
        else
          let t := info.trace.mix expInfo.allTransTrace |>.mix expInfo.allArtsTrace.withoutInputs
          -- `meta import all`: the loader also reads the IR of each module below (`needsIRTrans`), as under `meta`
          if imp.isMeta then t.mix expInfo.metaTransTrace else t
      else if imp.isMeta then
        info.trace.mix expInfo.metaTransTrace |>.mix expInfo.metaArtsTrace.withoutInputs
      else
        info.trace.mix expInfo.transTrace |>.mix expInfo.artsTrace.withoutInputs
  }
  let info := {info with
    legacyTransTrace := info.legacyTransTrace
    |>.mix expInfo.legacyTransTrace
    |>.mix expInfo.allArtsTrace.withoutInputs
    |>.withoutInputs
  }
  let info := {info with
    allTransTrace :=
      if imp.importAll then
        let t := info.allTransTrace
          |>.mix expInfo.allTransTrace
          |>.mix expInfo.allArtsTrace.withoutInputs
        (if imp.isMeta then t.mix expInfo.metaTransTrace else t).withoutInputs
      else if imp.isMeta then
        info.allTransTrace
        |>.mix expInfo.metaTransTrace
        |>.mix expInfo.metaArtsTrace.withoutInputs
        |>.withoutInputs
      else
        info.allTransTrace
        |>.mix expInfo.transTrace
        |>.mix expInfo.artsTrace.withoutInputs
        |>.withoutInputs
  }
  let info := {info with
    metaTransTrace := info.metaTransTrace
    |>.mix expInfo.metaTransTrace
    |>.mix expInfo.metaArtsTrace.withoutInputs
    |>.withoutInputs
  }
  let info := {info with
    irSigTrace :=
      if directSlotAll level imp then
        info.irSigTrace
        |>.mix expInfo.allTransTrace
        |>.mix expInfo.allArtsTrace.withoutInputs
        -- the `.ir.sig` of each module below it whose `.olean` `leanir` loads (`ImportArtsFor.leanir`)
        |>.mix expInfo.irSigAllTransTrace
      else
        info.irSigTrace
        |>.mix expInfo.irSigTransTrace
        |>.mix expInfo.irSigArtsTrace.withoutInputs
    irSigAllTransTrace :=
      let t := info.irSigAllTransTrace
        |>.mix expInfo.irSigTransTrace
        |>.mix expInfo.irSigArtsTrace.withoutInputs
      (if imp.importAll then t.mix expInfo.irSigAllTransTrace else t).withoutInputs
  }
  /-
  At the `.server` level (`importModulesCore` with `globalLevel := .server`), the IR of every module the import walk
  reaches is loaded, and its `.olean` and `.olean.server` through `public` imports and `import all`; `meta` changes
  neither.
  -/
  let info := {info with
    serverTrace :=
      if imp.importAll then
        info.serverTrace.mix expInfo.serverAllTransTrace |>.mix expInfo.allArtsTrace.withoutInputs
      else
        info.serverTrace.mix expInfo.serverTransTrace |>.mix expInfo.serverArtsTrace.withoutInputs
    serverTransTrace :=
      if imp.isExported then
        info.serverTransTrace
        |>.mix expInfo.serverTransTrace
        |>.mix expInfo.serverArtsTrace.withoutInputs
        |>.withoutInputs
      else
        info.serverTransTrace
        |>.mix expInfo.irTransTrace
        |>.mix expInfo.irArtsTrace.withoutInputs
        |>.withoutInputs
    serverAllTransTrace :=
      if imp.importAll then
        info.serverAllTransTrace
        |>.mix expInfo.serverAllTransTrace
        |>.mix expInfo.allArtsTrace.withoutInputs
        |>.withoutInputs
      else
        info.serverAllTransTrace
        |>.mix expInfo.serverTransTrace
        |>.mix expInfo.serverArtsTrace.withoutInputs
        |>.withoutInputs
    irTransTrace := info.irTransTrace
      |>.mix expInfo.irTransTrace
      |>.mix expInfo.irArtsTrace.withoutInputs
      |>.withoutInputs
  }
  if imp.isExported then
    {info with
      transTrace :=
        if imp.isMeta then
          info.transTrace
          |>.mix expInfo.metaTransTrace
          |>.mix expInfo.metaArtsTrace.withoutInputs
          |>.withoutInputs
        else
          info.transTrace
          |>.mix expInfo.transTrace
          |>.mix expInfo.artsTrace.withoutInputs
          |>.withoutInputs
      irSigTransTrace := info.irSigTransTrace
      |>.mix expInfo.irSigTransTrace
      |>.mix expInfo.irSigArtsTrace.withoutInputs
      |>.withoutInputs
    }
  else
    info

def Package.discriminant (self : Package) :=
  if self.version == {} then
    self.prettyName
  else
    s!"{self.prettyName}@{self.version}"

/--
Adds `imps`, single-package imports with the jobs of their export information, to the result of `s`
in order. It is the same job as one `s.zipWith (sync := true) (·.addImport level imp ·) job` per
import, but it adds them in one task once all the jobs are done, which keeps the fold linear in the
number of imports (see `Job.zipWithAll`).
-/
def ModuleImportInfo.addImports
  (level : ImporterLevel) (s : Job ModuleImportInfo) (imps : Array (Import × Job ModuleMetaExportInfo))
: Job ModuleImportInfo :=
  if imps.isEmpty then s else
  let rs := Task.mapList (sync := true) id (imps.toList.map (·.2.task))
  Job.ofTask <| s.task.bind (sync := true) fun r =>
  rs.map (sync := true) fun rs =>
    (imps.toList.zip rs).foldl (init := r) fun r ((imp, _), ri) =>
      Job.zipResults (·.addImport level imp ·) r ri

set_option linter.unusedVariables.funArgs false in
def fetchImportInfo
  (fileName : String) (pkgName modName : Name) (header : ModuleHeader)
  (allowNonModules : Bool := false)
: FetchM (Job ModuleImportInfo) := do
  let level := importerLevel header.isModule
  let nonModule := !level.isModule
  -- The fold below reaches an import's own imports only after it awaits that import's header. Fetched here first,
  -- the headers of all the imports are read side by side instead of one after another. A header is fetched only
  -- once its library's extra dependencies (`needs`, `extraDepTargets`) have finished, as `Module.recFetchPreSetup`
  -- awaits them before it reads the source, and not at all when they failed, as then that does not read it either.
  let mut libs : Array (Name × Name × Job Unit) := #[]
  let mut mods : Array Module := #[]
  for imp in header.imports do
    let provs ← findModules imp.module
    unless directProvider modName imp provs matches .self do
      for mod in provs do
        mods := mods.push mod
        unless libs.any fun (p, l, _) => p == mod.pkg.keyName && l == mod.lib.name do
          libs := libs.push (mod.pkg.keyName, mod.lib.name, ← mod.lib.extraDep.fetch)
  let mut ready : Array (Name × Name) := #[]
  for (p, l, job) in libs do
    if (← job.wait?).isSome then ready := ready.push (p, l)
  for mod in mods do
    if ready.contains (mod.pkg.keyName, mod.lib.name) then
      discard mod.header.fetch
  let info := ModuleImportInfo.nil modName
  let impArtsJob : Job ModuleImportInfo := .pure info
  -- `s` holds the imports before `pending`, the single-package imports since, which
  -- `ModuleImportInfo.addImports` adds in one task.
  let init : Job ModuleImportInfo × Array (Import × Job ModuleMetaExportInfo) := (impArtsJob, #[])
  let (s, pending) ← header.imports.foldlM (init := init) fun (s, pending) imp => do
    let provs ← findModules imp.module
    let provider := directProvider modName imp provs
    if provider matches .self then
      logError s!"{fileName}: module imports itself"
      return (.error, #[])
    if nonModule && !allowNonModules then
      if let some mod := provs.find? (·.requiresModuleSystem) then
        if pkgName == mod.pkg.keyName then
          logWarning s!"{fileName}: missing `module` header as required \
            by the `requiresModuleSystem` option"
        else
          logWarning s!"{fileName}: imports `{imp.module}` from package \
            `{mod.pkg.prettyName}`, which is designed for use with the module \
            system; consider adding `module` to the start of this file"
    let .some mods hpos := provider
      | return (← addToolchainImport s imp, pending)
    let n := mods.size
    if n = 1 then -- common fast path
      let mod := mods[0]
      -- Remark: We've decided to disable this check for now
      -- if imp.importAll && !mod.allowImportAll && pkgName != mod.pkg.keyName then
      --   logError s!"{fileName}: cannot `import all` \
      --     the module `{imp.module}` from the package `{mod.pkg.discriminant}`"
      --   return .error
      let importJob ← mod.fetchExportInfo
      return (s, pending.push (imp, importJob))
    else
      -- Remark: We've decided to disable this check for now
      -- let isImportable (mod) :=
      --   mod.allowImportAll || pkgName == mod.pkg.keyName
      -- let allImportable :=
      --   if imp.importAll then
      --     mods.all isImportable
      --   else true
      -- unless allImportable do
      --   let msg := s!"{fileName}: cannot `import all` the module `{imp.module}` \
      --     from the following packages:"
      --   let msg := mods.foldl (init := msg) fun msg mod =>
      --     if isImportable mod then
      --       msg
      --     else
      --       s!"{msg}\n  {mod.pkg.discriminant}"
      --   logError msg
      --   return .error
      let s := ModuleImportInfo.addImports level s pending
      let mods : Vector Module n := .mk mods rfl
      let expInfosJob ← Job.collectVector <$> mods.mapM (·.fetchExportInfo)
      let s ← s.bindM (sync := true) fun impInfo => do
        expInfosJob.mapM (sync := true) fun expInfos => do
          let hashes := expInfos.toArray.map (·.disambiguationHash nonModule imp)
          unless providersAgree hashes do
            let msg := s!"{fileName}: could not disambiguate the module `{imp.module}`; \
              multiple packages provide distinct definitions:"
            let msg := n.fold (init := msg) fun i h s =>
              let hash := expInfos[i].disambiguationHash nonModule imp
              s!"{s}\n  {mods[i].pkg.discriminant} (hash: {hash})"
            error msg
          -- the setup takes the first provider (`Workspace.findModule?`)
          return impInfo.addImport level imp (expInfos[0]'hpos)
      return (s, #[])
  return ModuleImportInfo.addImports level s pending

/-- The `ModuleFacetConfig` for the builtin `importInfoFacet`. -/
public def Module.importInfoFacetConfig : ModuleFacetConfig importInfoFacet :=
  mkFacetJobConfig fun mod => do
    let header ← (← mod.header.fetch).await
    fetchImportInfo mod.relLeanFile.toString mod.pkg.keyName mod.name header
      (allowNonModules := mod.allowNonModules)

def noServerOLeanError :=
  "No server olean generated. Ensure the module system is enabled."

def noPrivateOLeanError :=
  "No private olean generated. Ensure the module system is enabled."

def noIRError :=
  "No `.ir` generated. Ensure the module system is enabled."

def noIRSigError :=
  "No `.ir.sig` generated. Ensure the module system is enabled."

def noCError :=
  "No `.c` generated. This may be a bug in Lean or Lake."

/-- What a compile of the module that loads `libFiles`, of which the first `dynlibs` are no plugins, is handed to load. -/
def Module.handedLoads (mod : Module) (dynlibs : Nat) (libFiles : Array (FilePath × Option Hash)) :
    FetchM HandedLoads := do
  let cwd ← IO.currentDir
  return {
    cwd := handedName cwd mod.pkg.dir, lake? := (← getBuildContext).usage.lake?
    independent := mod.platformIndependent == some true
    libs := libFiles.mapIdx fun i (p, h?) =>
      (if i < dynlibs then "dynlib" else "plugin", handedName cwd p, toString h?) }

/-- `handedLoads` of the compile that `presetup` describes; with `promoted`, of the one whose key is `Module.retraceInputs`'s: a
library that this process promoted has the hash of the service's output, as in that key (`Module.promotedLibTrace?`). -/
def Module.setupLoads (mod : Module) (presetup : ModulePreSetup) (promoted := false) : FetchM HandedLoads := do
  let libFiles ← if !promoted then pure presetup.libFiles else
    presetup.libFiles.mapM fun (p, h?) => return (p, (← nativeArtifact? p).bind (·.promotedHash?) <|> h?)
  mod.handedLoads presetup.dynlibs.size libFiles

/--
Records in the build's `BuildContext.importIds` the hash of each of `arts`, which become import artifacts, with the
object Lake stored with it (`Artifact.id?` and `state?`) where that is still the object at its path; otherwise the
first compile handed the file reads its bytes (`Module.buildLean`). A file that two artifacts of the build give
different hashes gets none.
-/
def recordImportIds (arts : Array Artifact) : JobM Unit := do
  let cwd ← IO.currentDir
  let ctx ← getBuildContext
  let ids ← arts.mapM fun a => do
    let known? ← match a.id?, a.state? with
      | some id, some st => pure (if (← fileObj? a.path) == some (id, st) then some (id, st) else none)
      | _, _ => pure none
    return (handedName cwd a.path, a.hash, known?)
  let record (m : PHashMap String (Option (Hash × Option FileObj))) (x : String × Hash × Option FileObj) :=
    let (k, h, known?) := x
    match m.find? k with
    | none => m.insert k (some (h, known?))
    | some (some (h', known'?)) =>
      if h' != h then m.insert k none
      else if known'?.isNone && known?.isSome then m.insert k (some (h, known?))
      else m
    | some none => m
  (ctx.importIds.atomically (modify fun m => ids.foldl record m) : BaseIO Unit)

/-- The export info of the module `modName` from its source's trace, its `.olean` and its import info. -/
def mkExportInfo (modName : Name) (srcTrace : BuildTrace) (olean : Artifact) (importInfo : ModuleImportInfo) :
    ModuleExportInfo where
  srcTrace
  arts := .ofArrays <| (SlotFiles.legacy olean.path).slot (all := false)
  artsTrace := BuildTrace.nil s!"{modName}:importArts" |>.mix olean.trace
  transTrace := importInfo.transTrace

/-- Computes the import artifacts and transitive import trace of a module's imports. -/
def Module.computeExportInfo (mod : Module) : FetchM (Job ModuleExportInfo) := do
  (← mod.elabArts.fetch).mapM (sync := true) fun arts => do
    let input ← (← mod.input.fetch).await
    let importInfo ← (← mod.importInfo.fetch).await
    -- Test hook, which only waits: with `LAKE_TEST_HOLD_RECORD`, a module whose `<dir>/<module>.hold` exists is held
    -- after its outputs are hashed and before their identities are recorded for its importers (Lake writes
    -- `<dir>/<module>.started` and waits for `<dir>/<module>.go`)
    if let some dir := (← IO.getEnv "LAKE_TEST_HOLD_RECORD").map FilePath.mk then
      if ← (dir / s!"{mod.name}.hold").pathExists then
        IO.FS.writeFile (dir / s!"{mod.name}.started") ""
        repeat
          if ← (dir / s!"{mod.name}.go").pathExists then break
          IO.sleep 20
    recordImportIds #[arts.olean]
    return mkExportInfo mod.name input.trace arts.olean importInfo

/-- The `ModuleFacetConfig` for the builtin `exportInfoFacet`. -/
public def Module.exportInfoFacetConfig : ModuleFacetConfig exportInfoFacet :=
  mkFacetJobConfig computeExportInfo (buildable := false)

/-- The export info with IR of the module `modName` from its export info `info`, its outputs with IR `arts` (`irArts`)
and its import info. -/
def mkMetaExportInfo (modName : Name) (info : ModuleExportInfo) (arts : ModuleOutputArtifacts)
    (importInfo : ModuleImportInfo) : Except String ModuleMetaExportInfo := do
  let metaArtsTrace := BuildTrace.nil s!"{modName}:importArts (meta)"
  let irSigArtsTrace := BuildTrace.nil s!"{modName}:importArts (leanir)"
  let allArtsTrace := BuildTrace.nil s!"{modName}:importAllArts"
  let serverArtsTrace := BuildTrace.nil s!"{modName}:importArts (server)"
  let irArtsTrace := BuildTrace.nil s!"{modName}:importArts (IR)"
  if arts.isModule then
    let some oleanServer := arts.oleanServer?
      | throw noServerOLeanError
    let some oleanPrivate := arts.oleanPrivate?
      | throw noPrivateOLeanError
    let some irSig := arts.irSig?
      | throw noIRSigError
    let some ir := arts.ir?
      | throw noIRError
    let files := SlotFiles.module arts.olean.path oleanServer.path oleanPrivate.path irSig.path ir.path
    return {info with
      -- Every part but `.olean.private`, as the server reads them. A command-line build loads `.olean.server` only with
      -- `.olean.private` (`import all`, or an importer outside the module system) or at the `.server` level
      -- (`Elab.inServer`), and IR only through `meta`, `import all` or the `.server` level
      -- (`ImportArtifacts.oleanParts`, `importModulesCore`). Each importer's trace has what it loads of them
      -- (`metaArtsTrace`, `allArtsTrace`, `serverArtsTrace`, `irArtsTrace`), and a build's setup hands only those parts
      -- (`ImportArtsFor`), as `artsTrace` keys only the `.olean`
      arts := .ofArrays <| files.slot (all := false)
      metaArtsTrace := metaArtsTrace.mix arts.olean.trace |>.mix irSig.trace |>.mix ir.trace
      irSigArtsTrace := irSigArtsTrace.mix arts.olean.trace |>.mix irSig.trace
      allArts := .ofArrays <| files.slot (all := true)
      allArtsTrace := allArtsTrace.mix
        arts.olean.trace |>.mix oleanServer.trace |>.mix oleanPrivate.trace
        |>.mix irSig.trace |>.mix ir.trace
      serverArtsTrace := serverArtsTrace.mix
        arts.olean.trace |>.mix oleanServer.trace |>.mix irSig.trace |>.mix ir.trace
      irArtsTrace := irArtsTrace.mix irSig.trace |>.mix ir.trace
      transTrace := importInfo.transTrace
      metaTransTrace := importInfo.metaTransTrace
      allTransTrace := importInfo.allTransTrace
      legacyTransTrace := importInfo.legacyTransTrace
      irSigTransTrace := importInfo.irSigTransTrace
      serverTransTrace := importInfo.serverTransTrace
      serverAllTransTrace := importInfo.serverAllTransTrace
      irTransTrace := importInfo.irTransTrace
      irSigAllTransTrace := importInfo.irSigAllTransTrace
    }
  else
    return {info with
      metaArtsTrace := metaArtsTrace.mix arts.olean.trace
      irSigArtsTrace := irSigArtsTrace.mix arts.olean.trace
      allArts := .ofArrays <| (SlotFiles.legacy arts.olean.path).slot (all := true)
      allArtsTrace:= allArtsTrace.mix arts.olean.trace
      serverArtsTrace := serverArtsTrace.mix arts.olean.trace
      irArtsTrace := irArtsTrace.mix arts.olean.trace
      transTrace := importInfo.transTrace
      metaTransTrace := importInfo.metaTransTrace
      allTransTrace := importInfo.allTransTrace
      legacyTransTrace := importInfo.legacyTransTrace
      irSigTransTrace := importInfo.irSigTransTrace
      serverTransTrace := importInfo.serverTransTrace
      serverAllTransTrace := importInfo.serverAllTransTrace
      irTransTrace := importInfo.irTransTrace
      irSigAllTransTrace := importInfo.irSigAllTransTrace
    }

/-- Like `computeExportInfo`, but includes IR produced by a postponed code generation. -/
def Module.computeMetaExportInfo (mod : Module) : FetchM (Job ModuleMetaExportInfo) := do
  let irJob ← mod.irArts.fetch
  let expInfoJob ← mod.exportInfo.fetch
  irJob.bindM (sync := true) fun arts =>
  expInfoJob.mapM (sync := true) fun info => do
    let importInfo ← (← mod.importInfo.fetch).await
    recordImportIds <| #[arts.olean] ++ arts.oleanServer?.toArray ++ arts.oleanPrivate?.toArray ++
      arts.irSig?.toArray ++ arts.ir?.toArray
    match mkMetaExportInfo mod.name info arts importInfo with
    | .ok info => return info
    | .error e => error e

/-- The `ModuleFacetConfig` for the builtin `metaExportInfoFacet`. -/
public def Module.metaExportInfoFacetConfig : ModuleFacetConfig metaExportInfoFacet :=
  mkFacetJobConfig computeMetaExportInfo (buildable := false)

/-- The `ModuleFacetConfig` for the builtin `importArtsFacet`. -/
public def Module.importArtsFacetConfig : ModuleFacetConfig importArtsFacet :=
  mkFacetJobConfig fun mod =>
    return (← mod.exportInfo.fetch).mapOk (sync := true) fun i s =>
      .ok i.arts {s with trace := i.artsTrace}

/-- The `ModuleFacetConfig` for the builtin `importAllArtsFacet`. -/
public def Module.importAllArtsFacetConfig : ModuleFacetConfig importAllArtsFacet :=
  mkFacetJobConfig fun mod =>
    return (← mod.metaExportInfo.fetch).mapOk (sync := true) fun i s =>
      .ok i.arts {s with trace := i.allArtsTrace}

/-- The job of the module's imports whose shared libraries it loads (`Module.fetchLibJobs`): its transitive imports
when it precompiles its imports, else its precompiled imports. -/
def Module.fetchPrecompileImports (mod : Module) : FetchM (Job (Array Module)) :=
  if mod.shouldPrecompileImports then mod.transImports.fetch else mod.precompileImports.fetch

/-- The jobs of the shared libraries that a module loads (`Module.fetchLibJobs`), in groups, each with its trace's
caption. -/
structure ModuleLibJobs where
  importLibs : String × Array (Job Dynlib)
  externLibs : String × Array (Job Dynlib)
  dynlibs : String × Array (Job Dynlib)
  plugins : String × Array (Job Dynlib)

/-- The jobs of the shared libraries that the module loads, given the imports whose libraries it loads (`imps`,
`Module.fetchPrecompileImports`). -/
def Module.fetchLibJobs (mod : Module) (imps : Array Module) : FetchM ModuleLibJobs :=
  return {
    importLibs := ("import dynlibs", ← mod.fetchImportLibs imps mod.shouldPrecompile mod.shouldPrecompileImports)
    externLibs := ("package external libraries",
      ← if mod.shouldPrecompileImports then mod.pkg.externLibs.mapM (·.dynlib.fetch) else pure #[])
    dynlibs := ("module dynlibs", ← mod.dynlibs.mapM (·.fetchIn mod.pkg))
    plugins := ("module plugins", ← mod.plugins.mapM (·.fetchIn mod.pkg))
  }

/--
The module's library trace (`recFetchPreSetup`): the hash of the bytes of each shared library and plugin its compile
loads (`ModulePreSetup.libFiles`), in load order, the dependencies of its imports' libraries included, so that the
trace holds exactly what the compile can execute.
-/
def loadedLibsTrace (libFiles : Array (FilePath × Option Hash)) : BuildTrace :=
  libFiles.foldl (init := .nil "libs") fun t (p, h?) =>
    let name := p.fileName.getD p.toString
    t.mix <| match h? with
      | some h => .ofHash h name
      | none => pureTrace "absent" name

/-- The `input_dir`s among the library's `needs`, by their declarations: a compile's listing of one is keyed by the
names it held (`ModulePreSetup.neededListings`). -/
def LeanLib.neededInputDirs (self : LeanLib) : FetchM (Array FilePath) := do
  let ws ← getWorkspace
  let mut out := #[]
  for key in self.config.needs do
    let target? := match key with
      | .packageTarget p t | .facet (.packageTarget p t) _ => some (p, t)
      | _ => none
    let some (p, t) := target? | continue
    let pkg := if p.isAnonymous then some self.pkg else ws.findPackageByName? p
    let some pkg := pkg | continue
    let some decl := pkg.findTargetDecl? t | continue
    if let some cfg := decl.config? InputDir.configKind then out := out.push (pkg.dir / cfg.path)
  return out

/-- The sorted names of every entry of `dir`, or `none` if it does not exist, as a compile's read record lists them. -/
def listingNames (dir : FilePath) : IO (Option (Array String)) := do
  match ← dir.readDir.toBaseIO with
  | .ok entries => return some ((entries.map (·.fileName)).qsort (· < ·))
  | .error _ => return none

/--
The files among the library's `needs` that compile-time code may read, each as its path and whether Lake hashes it as
text: each `input_file`, and each file of each `input_dir` that its filter takes (listed as the target lists them), by
their declarations (not by a trace's caption, which names no typed path). Any other target is not among them.
-/
def LeanLib.neededInputFiles (self : LeanLib) : FetchM (Array (FilePath × Bool)) := do
  let ws ← getWorkspace
  let mut out := #[]
  for key in self.config.needs do
    let target? := match key with
      | .packageTarget p t | .facet (.packageTarget p t) _ => some (p, t)
      | _ => none
    let some (p, t) := target? | continue
    let pkg := if p.isAnonymous then some self.pkg else ws.findPackageByName? p
    let some pkg := pkg | continue
    let some decl := pkg.findTargetDecl? t | continue
    if let some cfg := decl.config? InputFile.configKind then
      out := out.push (pkg.dir / cfg.path, cfg.text)
    else if let some cfg := decl.config? InputDir.configKind then
      let files ← (← inputDir (pkg.dir / cfg.path) cfg.text cfg.filter.matches).await
      out := out ++ files.map (·, cfg.text)
  return out

/--
The hashes this process took of the files it hands compiles (`handedFileHash`), each with the object it read the bytes
from at rest (`withFileObj`). A persistent map: every module job updates it, and a value shared between threads is
never updated in place, so an array-backed map would be copied whole on every update.
-/
builtin_initialize handedHashes : IO.Ref (Lean.PersistentHashMap String (FileObj × Hash)) ← IO.mkRef {}

/--
The hash of the bytes of `p`, a file Lake hands a compile (`ModulePreSetup.neededFiles`, `ModulePreSetup.libFiles`), or
`none` if it cannot be read: taken again only where `p` is no longer the object, at rest, that the last hash of this
process was read from (`handedHashes`), as git's index refreshes a file, so the modules of a library hash its `needs`
files and a shared dynlib once per build. The object is stated before the read, and kept only if its status had settled
by then (`isRacy`) and it is the same after it, so any later change of the file gives it another state.
-/
def handedFileHash (p : FilePath) : BaseIO (Option Hash) := do
  let .ok m ← p.metadata.toBaseIO | return none
  let obj : FileObj := ((m.device, m.inode), stateOf m)
  if let some (o, h) := (← handedHashes.get).find? p.toString then
    if o == obj then return some h
  let racy ← isRacy m
  let .ok h ← (computeBinFileHash p).toBaseIO | return none
  if !racy && (← fileObj? p) == some obj then handedHashes.modify (·.insert p.toString (obj, h))
  return some h

/--
Whether a file's stat tells that its bytes are the ones Lake hashed: only on a file system whose kernel sets the
status-change time at every change (`stampsFine`), as for a read check (`Lake.Usage.FileMemo`). A network file system's
client can answer a stat from its cache after another host changed the file.
-/
def statTellsBytes (p : FilePath) : BaseIO Bool :=
  return (← (Lean.ModuleUsage.stampsFine p).toBaseIO) matches .ok true

/--
Whether the bytes of the handed file `p` are now the ones whose hash the key took (`h?`, `none` where it was absent). It
is read only where its stat does not tell (`statTellsBytes`), or is not that of the object last hashed.
-/
def handedHolds (p : FilePath) (h? : Option Hash) : BaseIO Bool := do
  if ← statTellsBytes p then return (← handedFileHash p) == h?
  return (← (computeBinFileHash p).toBaseIO).toOption == h?

/--
The first file the compile is handed besides its setup and imports (`ModulePreSetup.neededFiles`, and `libFiles` with
`libs`) whose bytes now are not the ones the key took (present where it was absent, or the reverse, included), if any.
-/
def ModulePreSetup.handedChanged? (self : ModulePreSetup) (libs := true) : BaseIO (Option FilePath) := do
  for (p, h?) in self.neededFiles ++ (if libs then self.libFiles else #[]) do
    unless ← handedHolds p h? do return some p
  return none

/--
The handed files whose stat tells their bytes (`statTellsBytes`), each with the object Lake read the key's hash from
(`handedHashes`). While a file's stat is that object's, its bytes have not changed since that read: no system call sets
the status-change time, so a file rewritten and put back has another state too.
-/
def ModulePreSetup.handedObjs (self : ModulePreSetup) : BaseIO (Array (FilePath × FileObj)) := do
  let hashes ← handedHashes.get
  (self.neededFiles ++ self.libFiles).filterMapM fun (p, h?) => do
    let some (o, h) := hashes.find? p.toString | return none
    return if h? == some h && (← statTellsBytes p) then some (p, o) else none

/--
The verdict on the read record of a compile on the build service, not known where a file its request handed held other
bytes than the key took before the request (`before?`) or after the response (`ModulePreSetup.handedChanged?`; the
dynlibs and plugins too with `libs`: a promotion's retraced key holds those it hands, which the promotion of an import
can have built again).
-/
def Module.withHandedUnchanged (mod : Module) (presetup : ModulePreSetup) (before? : Option FilePath)
    (verdict : ReadVerdict) (libs := true) : JobM ReadVerdict := do
  let some p := before? <|> (← presetup.handedChanged? libs) | return verdict
  logVerbose s!"{mod.name}: its request handed '{p}', which is not the file its key holds (it changed after Lake took \
    the module's key), so its outputs get no cache entry and the next build compiles it again"
  return {verdict with reads := {verdict.reads with known := false}}

/--
The file name `lean` gets for the source of `mod` (`Module.buildLean`, which runs it in the package's directory): `./`
and the source's path relative to the package's directory. Elaboration receives it (`Core.Context.fileName`), so the
module's trace (`Module.srcPath`) and its compile identity (`source_name`) hold it. `FilePath.join`, because Lake's
scoped `/` removes a leading `.`.
-/
def Module.sourceName (mod : Module) (srcFile : FilePath) : FilePath :=
  FilePath.join "." (relPathFrom mod.pkg.dir srcFile)

/--
The directories a read record's checks are rooted under (`ReadCheck.rooted`, `ModuleReads.trace?`): the workspace's,
which is the local store's (`Lake.Usage.Store.readRoots`), and the toolchain's.
-/
def usageReadRoots : FetchM ReadRoots :=
  return {
    workspace := (← getWorkspace).root.dir, toolchain := ← getLeanSysroot
    toolchainReal? := (← getBuildContext).usage.store.toolchainReal?
    image? := (← getLakeEnv).serviceImage? }

/-- The trace that the module's read record `reads` adds now (`ModuleReads.trace?`), with the files that this build read;
`loadsHold`: whether a compile now would load what the recorded one did (`ModuleReads.loadsHold`). -/
def usageReadsTrace? (reads : ModuleReads) (loadsHold := true) : FetchM (Option BuildTrace) := do
  reads.trace? (← getBuildContext).usage.store.memo.files (← usageReadRoots) loadsHold

/--
Why outputs that Lake's cache holds under a module's key are not restored by it, given the read record `file?` stored
with them: there is none (every compile writes one), it cannot be read, a compile that is handed `handed` would load
something else than the recorded one, or another Lake kept them (`ModuleReads.loadsHold`), or one of its checks
(`ModuleReads.checks`), which the key does not cover, does not hold now. The module's decision or its compile then says
what its outputs are. `none` if they can be restored. Every restore by a key asks this.
-/
def cachedReadsRefusal? (handed : HandedLoads) (file? : Option FilePath) : FetchM (Option String) := do
  let some file := file? | return some "no read record is stored with them"
  let reads ← ModuleReads.load file (fresh := false)
  unless reads.known do return some "their read record is not known"
  if reads.loads?.isNone then return some "their read record does not say what their compile loaded"
  unless ← reads.loadsHold handed do return some "their compile loaded other native code, or another Lake kept them"
  let files := (← getBuildContext).usage.store.memo.files
  let roots ← usageReadRoots
  for c in reads.checks do
    match ← (c.check files roots).toBaseIO with
    | .ok none => pure ()
    | .ok (some why) => return some s!"{c.path} {why}"
    | .error e => return some s!"{c.path} cannot be checked: {e}"
  return none

/--
The variables a module's compile gets besides `LEAN_PATH` and `PATH` (`compileLeanModule`): those `LAKE_LEAN_ENV` names,
the usage recorders' test switches and the runtime's variables (`usageTestEnv`, `leanRuntimeEnv`), and on Linux the
toolchain's library directory first on `LD_LIBRARY_PATH`, where the dynamic loader finds Lake's shared library for a
plugin linked against it (`computeModuleDeps`). The compile identity drops that one entry
(`Lake.Usage.identityEnv`).
-/
def compileEnv : JobM (Array (String × String)) := do
  compileEnvOf (← getLakeEnv).leanEnv (← getLeanSysroot)

/-- A value unique to this Lake process, which the key of a module holds when the runtime cannot be measured
(`ModulePreSetup.runtimeKeyTrace`). -/
builtin_initialize unmeasuredRuntimeNonce : String ← do
  match ← (IO.getRandomBytes 16).toBaseIO with
  | .ok bytes => return bytes.foldl (init := "") fun s b => s ++ String.ofList (Nat.toDigits 16 b.toNat)
  | .error _ => return s!"{← IO.monoNanosNow}p{← IO.Process.getPID}"

/--
The Lean runtime that runs the build's compiles: `lean --runtime-digest`, run in the environment a compile gets
(`compileEnv`), `none` where it cannot be measured (`measureRuntime`); for the build's own `lean` and compile
environment, the measurement the build started when it began (`UsageContext.runtimeDigest`). The first measurement in
the build, per `lean` and environment, is the build's pin (`UsageContext.runtimes`), which every later call returns and
every check of the build measures again (`Lake.commitCheckpoint`): a runtime replaced during the build fails the check,
so nothing keyed by the old one commits. Both the compile identity (`usageToolchain`) and the module's key
(`Module.recFetchPreSetup`, `ModulePreSetup.withRuntime`) take it, so they bind the same runtime (C3, plan task 4.21).
-/
def localRuntimeDigest : JobM (Option Sha256) := do
  let lean ← getLean
  let env := withCompilePath (← compileEnv) lean
  let key := s!"{lean}\n{env}"
  let runtimes := (← getBuildContext).usage.runtimes
  if let some p := (← runtimes.atomically (m := BaseIO) get)[key]? then return p.digest?.bind Sha256.ofHex?
  let usage := (← getBuildContext).usage
  let digest? ← if key == usage.runtimeDigestKey then IO.wait usage.runtimeDigest else measureRuntime lean env
  let pin : RuntimePin := {lean, env, digest?}
  -- The first measurement of the build pins it: one that loses a race takes the winner's
  let p ← runtimes.atomically (m := BaseIO) <| modifyGet fun m => match m[key]? with
    | some p => (p, m)
    | none => (pin, m.insert key pin)
  return p.digest?.bind Sha256.ofHex?

/--
Queues the Lake cache mapping of `mod`'s outputs (`publishAfterAdmission`), unless the Lean runtime cannot be measured
(`localRuntimeDigest`): the key then binds no runtime, and nothing is published under it (plan task 4.21).
-/
def Module.publishMapping (mod : Module) (publish : IO Unit) : JobM Unit := do
  if (← localRuntimeDigest).isNone then return
  publishAfterAdmission s!"the cache mapping of {mod.name}" publish

/--
The toolchain facts of the build's COMPILE.json files (`UsageContext.toolchain`), made once: the compiler digest from
the toolchain's `lib/lean/compiler-digest`, the core contribution digest from its manifest as the build's admission read
it (`UsageContext.manifest`, `Lake.Usage.coreContribDigest`), the githash, and the runtime that runs the compiles
(`localRuntimeDigest`), `none` when it matches no mapping or cannot run.
-/
def usageToolchain : JobM (Except String UsageToolchain) := do
  let ctx ← getBuildContext
  let root ← getLeanSysroot
  let githash := (← getLeanInstall).githash
  let runtimeDigest ← localRuntimeDigest
  (ctx.usage.toolchain.atomically do
    if let some t ← get then return t
    let t ← id do
      let digest ← match ← Lean.Toolchain.readCompilerDigest root with
        | .ok d => pure d
        | .error e => return .error e
      let some compilerDigest := Sha256.ofHex? digest
        | return .error s!"{root / Lean.Toolchain.digestFile} holds no SHA-256"
      -- the manifest as the build's admission read it, once (`UsageContext.manifest`)
      let coreContribDigest ← match ctx.usage.manifest with
        | .ok m => pure (Lake.Usage.coreContribDigest m.paths m.exact?)
        | .error e => return .error e
      -- The runtime that the module's key binds too (`localRuntimeDigest`)
      return .ok {root, compilerDigest, coreContribDigest, githash, runtimeDigest}
    set (some t)
    return t : IO _)

/--
The binding of `leanir`, which runs a module's postponed code generation (`Module.recBuildIRArts`), to what decides its
outputs besides the compiler and the module's own and imported parts: the files of `leanir` outside the compiler's
identity (`ToolchainTraces.leanir`: `bin/leanir`, the `LeanIR` modules' parts and library, and the toolchain's shared
libraries it loads), and the host runtime that those libraries load, as `lean --runtime-digest` measures it
(`localRuntimeDigest`; where it cannot be measured, a value no other Lake process has, so that nothing reuses or
publishes under the key: `ModulePreSetup.runtimeKeyTrace`). The trace of every module holds the runtime
(`Module.recFetchPreSetup`); the trace of the code generation itself holds this binding, and the trace of every module
whose code generation is postponed holds `leanir`'s files too, so that its Lake cache entry and its archive (the `-o`
entry), which hold the generated code, are under a key that binds `leanir`. A module whose code generation is not
postponed never runs `leanir`, and its trace holds none of its files.
-/
def leanirTrace : JobM BuildTrace := do
  let runtime := ModulePreSetup.runtimeKeyTrace ((← localRuntimeDigest).map (·.hex)) unmeasuredRuntimeNonce
  return (← getBuildContext).toolchainTraces.leanir.mix runtime

/--
Whether this build's compiles write their contribution record (`lean --qcontrib`): all of them where the toolchain has
a compiler digest, those with no COMPILE.json (`Module.usageSpec`) too. The flag puts the module's digests into its
`.olean`, so a compile without it makes other bytes, and its key says that it has none (`Module.recFetchPreSetup`).
-/
def writesContrib [Functor m] [MonadLakeEnv m] : m Bool :=
  (!·.compilerDigest.isEmpty) <$> getLeanInstall

/--
Recursively build a module's dependencies, including:
* Transitive local imports
* Shared libraries (e.g., `extern_lib` targets or precompiled modules)
* `extraDepTargets` of its library
-/
def Module.recFetchPreSetup (mod : Module) : FetchM (Job ModulePreSetup) := ensureJob do
  /-
  Remark: Await extra target dependencies (e.g., cloud releases, `needs`) before any
  other module processing. This both enables the dependencies to effect these elements
  and prevents them from racing with the processing here ([1]).

  An `await` is used here rather than `bindM` because keeping import graph processing on
  a single thread is simpler and the build would need to block on this regardless.

  [1]: https://github.com/leanprover/lean4/issues/13598
  -/
  let extraDepJob ← mod.lib.extraDep.fetch
  discard extraDepJob.await

  let inputJob ← mod.input.fetch
  /-
  Remark: We must build direct imports before we fetch the transitive
  precompiled imports so that errors in the import block of transitive imports
  will not kill this job before the direct imports are built.
  -/
  let impInfoJob ← mod.importInfo.fetch

  /-
  Remark: It should be possible to avoid transitive imports here when the module
  itself is precompiled, but they are currently kept to preserve the "bad import" errors.
  -/
  let precompileImports ← (← mod.fetchPrecompileImports).await
  -- The seal walk reads only headers (the closure's `input` jobs), so it runs before the jobs bound below
  let libJobs ← mod.fetchLibJobs precompileImports
  let collect (group : String × Array (Job Dynlib)) := Job.collectArray group.2 group.1
  -- The setup once the module's input, its import info, and the libraries of each group are done
  let body (input : ModuleInput) (info : ModuleImportInfo) (impLibs externLibs dynlibs plugins : Array Dynlib) :
      JobM ModulePreSetup := do
    discard takeTrace
    let extra := (← getLeanOptOverrides).find? mod.pkg.baseName |>.getD {}
    let leanOptions := setupOptions {module := mod.leanOptions, overrides := extra}
    let atServer := importsAtServerLevel input.header.isModule leanOptions (mod.weakLeanArgs ++ mod.leanArgs)
    let trace := BuildTrace.nil "deps"
    let depTrace := trace.mix extraDepJob.getTrace |>.mix (info.importsTrace atServer)
    setTraceCaption s!"{mod.name.toString}"
    let {dynlibs, plugins} ← computeModuleDeps impLibs externLibs dynlibs plugins
    let service := (← getLakeEnv).remoteExec?.isSome
    let libFiles ← (dynlibs.map (·.path) ++ plugins.map (·.path)).mapM fun p => do
      if service then
        if let some a ← nativeArtifact? p then
          if a.record?.isSome then
            if let some descr := a.descr? then return (p, some descr.hash)
      return (p, ← handedFileHash p)
    let libTraces := match mod.platformIndependent with
      | none => #[loadedLibsTrace libFiles]
      | some false => #[loadedLibsTrace libFiles, platformTrace]
      | some true => #[BuildTrace.nil "libs"]
    -- Every input of the module's trace except `depTrace` (the imports' `info.importsTrace` and `extraDepJob`'s trace,
    -- which `localTrace` mixes in separately). These are all the compile is given (`Module.buildLean`): its arguments,
    -- weak ones included (a weak option is read through `getOptions` like any other), the path of its source as it is
    -- handed to `lean`
    -- (`Core.Context.fileName`), relative to the package's directory, where `lean` runs, and the variables of
    -- `LAKE_LEAN_ENV`, its environment besides `LEAN_PATH`; the raw bytes of each file of the library's `needs`, or
    -- that it is absent, as Lake hands them (`ModulePreSetup.neededFiles`), so that a compile that reads one is keyed
    -- by exactly those bytes (`Lake.ModuleReads`); and whether its last compile observed only what its key determines.
    -- A module never built in this tree (no trace) and with no record has the record of a compile that observed only
    -- that, the key under which a cache entry of such a compile is found; a built one with no record is unknown
    let fresh := !(← mod.traceFile.pathExists) && !(← mod.readsFile.pathExists)
    let reads ← ModuleReads.load mod.readsFile fresh (module? := some mod.name.toString)
      (noteOlder := !(← getIsOldMode))
    let loadsHold ← if fresh then pure true else do
      let handed ← mod.handedLoads dynlibs.size libFiles
      -- Only the trace of a `platformIndependent` module leaves the libraries out, and only there a keep differs
      let kept ← if handed.independent then (·.usageKeep?.isSome) <$> readTraceFile mod.traceFile else pure false
      reads.loadsHold handed (ownTrace := true) (kept := kept)
    let readsTrace? ← usageReadsTrace? reads loadsHold
    let neededFiles ← (← mod.lib.neededInputFiles).mapM fun (p, _) => return (p, ← handedFileHash p)
    let neededRaw := neededFiles.map fun (p, h?) =>
      let rel := mkRelPathString (relPathFrom mod.pkg.dir p)
      pureTrace s!"{rel} {(h?.map toString).getD "absent"}" s!"raw: {rel}"
    -- The names of every entry of each `input_dir` the library needs, as of now, relative to the package's directory
    let neededListings ← (← mod.lib.neededInputDirs).mapM fun d => return (d, ← listingNames d)
    -- The usage recorders' test switches the key holds and the runtime's variables that reach the compile
    -- (`usageKeyedTestEnv`, `leanRuntimeEnv`), when one is set
    let testEnv := (← usageKeyedTestEnv) ++ (← leanRuntimeEnv)
    let testEnvTrace :=
      if testEnv.isEmpty then #[] else #[pureTrace (testEnv.map fun (n, v) => s!"{n}={v}") "Lake.Env.usageTestEnv"]
    let contribTraces := if ← writesContrib then #[] else #[pureTrace "none" "contribution record"]
    let listingTraces := neededListings.map fun (d, names?) =>
      let rel := mkRelPathString (relPathFrom mod.pkg.dir d)
      let names := match names? with
        | some ns => "\n".intercalate ns.toList
        | none => "<absent>"
      pureTrace s!"{rel}\n{names}" s!"listing: {rel}"
    let baseInputs := libTraces ++ #[
      ← getLeanTrace, input.trace, traceOptions leanOptions "options",
      pureTrace input.header.isModule "isModule", pureTrace mod.name "Module.name",
      pureTrace mod.pkg.id? "Package.id?", pureTrace mod.leanArgs "Module.leanArgs",
      pureTrace mod.weakLeanArgs "Module.weakLeanArgs",
      pureTrace (mkRelPathString (mod.sourceName input.path)) "Module.srcPath",
      pureTrace ((← getLakeEnv).leanEnv.map fun (n, v) => s!"{n}={v}") "Lake.Env.leanEnv"] ++ neededRaw ++
      listingTraces ++ testEnvTrace ++ contribTraces
    -- A module whose code generation is postponed runs `leanir`, whose outputs its archive holds: its key binds it
    let postponed := input.header.isModule && Compiler.compiler.postponeCompile.get leanOptions.toOptions
    let baseInputs ← if postponed then do pure (baseInputs.push (← leanirTrace)) else pure baseInputs
    addTrace depTrace
    baseInputs.forM addTrace
    let traceNoRuntime ← getTrace
    let localNoRuntime := baseInputs.foldl (·.mix ·) ((BuildTrace.nil "local").mix extraDepJob.getTrace)
    -- The runtime the module's compile identity uses (C3): the key binds it too, for compiled and kept modules alike;
    -- where it cannot be measured, the key matches nothing and the module publishes nothing (plan task 4.21)
    let runtime? := (← localRuntimeDigest).map (·.hex)
    if runtime?.isNone then
      logVerbose s!"{mod.name}: the Lean runtime cannot be measured (`lean --runtime-digest`), so its key matches no \
        saved trace or cache entry and the build publishes nothing under it: the module compiles"
    let presetup : ModulePreSetup := {
      trace := traceNoRuntime
      localTrace := localNoRuntime
      needsTrace := extraDepJob.getTrace
      srcFile := input.path
      srcMTime := input.trace.mtime
      srcHash := input.trace.hash
      srcStamp? := ← Lean.Toolchain.stampOf input.path
      isModule := input.header.isModule
      directImports := input.imports
      irSigTrace := info.irSigTrace
      dynlibs, plugins, leanOptions, reads, traceNoRuntime, localNoRuntime, readsTrace?, neededListings, neededFiles,
      libFiles, runtimeNonce := unmeasuredRuntimeNonce
      recordsQuestions := !fresh || (← getBuildContext).usage.firstQuestions
    }
    -- The module's key for that runtime (`ModulePreSetup.withRuntime`, the interface a later choice of runtime calls)
    let presetup := presetup.withRuntime runtime?
    setTrace presetup.trace
    return presetup
  -- Almost every module loads no shared library, and then each of its four groups is empty. A job for an empty group
  -- and a step that waits for it cost several task operations each on the one thread that walks the build, where every
  -- module's setup is fetched, so such a module waits for its input and import info alone. The steps dropped add
  -- nothing to the result: an empty group's job holds an empty log and the default state, and the setup's trace
  -- starts anew (`takeTrace`).
  if libJobs.importLibs.2.isEmpty && libJobs.externLibs.2.isEmpty && libJobs.dynlibs.2.isEmpty &&
      libJobs.plugins.2.isEmpty then
    inputJob.bindM (sync := true) fun input => do
    impInfoJob.mapM fun info => body input info #[] #[] #[] #[]
  else
    let impLibsJob := collect libJobs.importLibs
    let externLibsJob := collect libJobs.externLibs
    let dynlibsJob := collect libJobs.dynlibs
    let pluginsJob := collect libJobs.plugins
    inputJob.bindM (sync := true) fun input => do
    impInfoJob.bindM (sync := true) fun info => do
    newTrace
    impLibsJob.bindM (sync := true) fun impLibs => do
    externLibsJob.bindM (sync := true) fun externLibs => do
    dynlibsJob.bindM (sync := true) fun dynlibs => do
    pluginsJob.mapM fun plugins => body input info impLibs externLibs dynlibs plugins
where
  traceOptions (opts : LeanOptions) (caption := "opts") : BuildTrace :=
    opts.values.foldl (init := .nil caption) fun t n v =>
      let opt := s!"-D{n}={v.asCliFlagValue}"
      t.mix <| .ofHash (pureHash opt) opt

/-- The `ModuleFacetConfig` for the builtin `presetupFacet`. -/
public def Module.presetupFacetConfig : ModuleFacetConfig presetupFacet :=
  mkFacetJobConfig (buildable := false) recFetchPreSetup

/-- The `ModuleFacetConfig` for the builtin `depTraceFacet`. -/
public def Module.depTraceFacetConfig : ModuleFacetConfig depTraceFacet :=
  mkFacetJobConfig (buildable := false) fun mod =>
    return (← mod.presetup.fetch).map (·.trace)

/-- The `ModuleFacetConfig` for the builtin `depHashFacet`. -/
public def Module.depHashFacetConfig : ModuleFacetConfig depHashFacet :=
  mkFacetJobConfig (buildable := false) fun mod =>
    return (← mod.presetup.fetch).map (·.trace.hash)

/-- The `ModuleFacetConfig` for the builtin `depsFacet`. -/
public def Module.depsFacetConfig : ModuleFacetConfig depsFacet :=
  mkFacetJobConfig fun mod => (·.toOpaque) <$> mod.presetup.fetch

def admitBuildToolchain (ctx : BuildContext) (root : FilePath) :
    Except (FilePath × String) Lake.Usage.Admission :=
  match ctx.usage.start with
  | some start => Lake.Usage.Admission.ofStart start
  | none => .error (root / Lean.Toolchain.manifestFile, "the toolchain has no compilerDigest")

/--
Whether a compile whose own imports are `directImports` and whose workspace closure is `importArts` can load every
other module by its name from the toolchain's `lib/lean` (`Lean.ModuleSetup.toolchainByName?`, W2): each import that
no package provides, of the compile itself or of a workspace module of `importArts`, names a module whose `.olean` the
toolchain's manifest lists (its exact projection, from the build's one read of it, `UsageContext.manifest`). A
toolchain module's own imports need no check: its `.olean`, which names them, is the manifest's, and a shipped module
imports only shipped ones. Each workspace module's answer is taken once a build (`UsageContext.toolchainBoundary`).
`false` when the manifest cannot be read or a name is not listed: a file planted in `lib/lean` that the manifest does
not list is never loaded by name.
-/
def toolchainBoundaryListed (directImports : Array ModuleImport) (importArts : NameMap ImportArtifacts) :
    FetchM Bool := do
  let usage := (← getBuildContext).usage
  let .ok manifest := usage.manifest | return false
  let listed (n : Name) : Bool := (manifest.exact? (Lake.Usage.toolchainRel n "olean")).isSome
  unless directImports.all (fun i => i.module?.isSome || importArts.contains i.module || listed i.module) do
    return false
  let known ← (usage.toolchainBoundary.atomically get : BaseIO (Lean.PHashMap Name Bool))
  -- The answers of this walk, which go into the build's map together
  let mut taken := #[]
  let mut all := true
  for (n, _) in importArts do
    if let some ok := known.find? n then
      if ok then continue
      all := false
      break
    let some m ← findModule? n | continue
    let input ← (← m.input.fetch).await
    let ok := input.imports.all fun i => i.module?.isSome || listed i.module
    taken := taken.push (n, ok)
    unless ok do
      all := false
      break
  unless taken.isEmpty do
    (usage.toolchainBoundary.atomically (modify (taken.foldl fun m (n, ok) => m.insert n ok)) : BaseIO Unit)
  return all

/-- The setup of a compile of `mod` (`mkModuleSetup`) without its imports: all of a setup that the compile identity
holds (`Lake.Usage.identityJson`). -/
def Module.setupHead (mod : Module) (presetup : ModulePreSetup) (atServer := mod.importsAtServer presetup) :
    ModuleSetup :=
  let level := importerLevel presetup.isModule atServer
  let s : StaticSetup := {name := mod.name, level, package? := mod.pkg.id?, options := presetup.leanOptions}
  s.toSetup {} (presetup.dynlibs.map (·.path)) (presetup.plugins.map (·.path))

/--
The setup of a compile of `mod`: a build's `lean` (`hand := .build`) or `leanir` (`.leanir`), or `lake lean`'s, which
keeps no output (`.server`). A build's `lean` at the `.server` level (`atServer`, `importsAtServerLevel`) is handed what
its trace keys at that level (`ModuleImportInfo.serverTrace`).

A build's `lean` and `leanir` get every workspace module they load, each entry with the origin `workspace`, with
`importArtsComplete` and `toolchainByName`: the loader takes every other module by its name from the `lib/lean` of the
`lean` that runs, so no module of a compile whose outputs a build can reuse comes through the search path, where a
library directory of the build could shadow a toolchain module, and the setup does not repeat the toolchain (whose
identity binds those files). `leanir` also gets the module itself, which it imports. A compile one of whose imports
names a module that no package provides and the toolchain's manifest does not list (`toolchainBoundaryListed`) gives a
setup without either flag, whose compile no route reuses (`Lean.ModuleUsage.Trace.searchFree`); so does `lake lean`'s,
which keeps nothing.
-/
def mkModuleSetup (mod : Module) (presetup : ModulePreSetup) (hand : ImportArtsFor := .build)
    (atServer := mod.importsAtServer presetup) :
    FetchM ModuleSetup := do
  let level := importerLevel presetup.isModule atServer
  -- Outside the module system, the walk over the build's cells (made once per build, which the cutoff's checks also
  -- read) hands what `fetchTransImportArts` would at every `hand` (`tests/lake/tests/moduleSetup/Test.lean`), each
  -- entry as a complete setup names it
  let mut importArts ← if !presetup.isModule then
      fetchCellImportArts mod.name presetup.directImports
    else
      let arts ← fetchTransImportArts mod.name presetup.directImports level hand
      let mut named : NameMap ImportArtifacts := {}
      for (n, a) in arts do
        let m? ← findModule? n
        named := named.insert n (m?.elim {a with origin? := some .workspace} (·.setupEntry a))
      pure named
  -- The options stay as given at every import level. A `module` file whose options or arguments set `Elab.inServer`
  -- imports at `.server` (`Lean.Elab.processHeaderCore`), and its build is `atServer` (`importsAtServerLevel`, which
  -- reads them as `lean` does): the setup hands, and the trace keys, what the loader reads there
  -- (`ModuleImportInfo.serverTrace`). Any other build imports at `.exported` (a `module` file) or `.private` (any
  -- other file), whose parts `importArts` and the trace cover. `leanir` imports at `.exported` whatever its options,
  -- and a compile that keeps no output (`.server`) may import at any level.
  let mut complete := false
  if hand != .server then
    if hand == .leanir then
      let own := ImportArtifacts.ofArrays #[if presetup.isModule then
        #[mod.oleanFile, mod.oleanServerFile, mod.oleanPrivateFile] else #[mod.oleanFile]]
      importArts := importArts.insert mod.name {own with origin? := some .workspace}
    complete ← toolchainBoundaryListed presetup.directImports importArts
  -- An entry has an origin only in a setup that names every module its compile loads
  unless complete do
    importArts := importArts.foldl (init := {}) fun m n arts => m.insert n {arts with origin? := none}
  return {mod.setupHead presetup atServer with
    importArts := importArts, importArtsComplete := complete
    toolchainByName? := if complete then some true else none}

/-- Recursively compute the contents of a `setup.json` for the module. -/
def Module.recFetchSetup (mod : Module) : FetchM (Job ModuleSetup) := ensureJob do
  withRegisterJob s!"{mod.name}:setup" do
  (← mod.presetup.fetch).mapM fun presetup => do
    mkModuleSetup mod presetup

/-- The `ModuleFacetConfig` for the builtin `setupFacet`. -/
public def Module.setupFacetConfig : ModuleFacetConfig setupFacet :=
  mkFacetJobConfig (buildable := false) recFetchSetup

/--
Removes `file` and its `.hash` file. Lake trusts `.hash` files, so one left behind would describe
whatever later replaces `file` (e.g., outputs unpacked from an archive) with the old contents' hash.
-/
def removeOutputFile (file : FilePath) : IO PUnit := do
  removeFileIfExists file
  clearFileHash file

/--
The commit sidecar of the module's `.ltar` (PC14 r11): the commit of the trace the archive was packed from (or
`restored`, for an archive a restore put in the build directory), that trace's input hash, and the archive's content
digest (the hash of its bytes, which its `.hash` records). leantar keeps no commit in an archive, whose bytes stay
content-stable, so the commit is beside it. The build directory's archive authorizes a reuse only through it
(`Module.ltarCommit?`).
-/
def Module.ltarCommitFile (mod : Module) : FilePath :=
  mod.ltarFile.toString ++ ".commit"

/-- Removes the module's `.ltar`, its `.hash` file and its commit sidecar (`Module.ltarCommitFile`). -/
def Module.removeLtar (mod : Module) : IO PUnit := do
  removeOutputFile mod.ltarFile
  removeFileIfExists mod.ltarCommitFile

/-- Writes the commit sidecar of the module's `.ltar` (`Module.ltarCommitFile`): `commit` for input `inputHash`, binding
the archive whose bytes have the hash `digest`. -/
def Module.writeLtarCommit (mod : Module) (commit : TraceCommit) (inputHash digest : Hash) : IO PUnit :=
  writeFileAtomic mod.ltarCommitFile <| Json.compress <| Json.mkObj
    [("commit", commit.toJson), ("inputHash", toJson inputHash), ("digest", toJson digest)]

/--
The commit that the module's `.ltar`, whose bytes have the hash `digest`, carries for input `inputHash` (its sidecar,
`Module.ltarCommitFile`): none unless the sidecar names that input hash and that digest and its commit counts
(`traceCommitted`). So a missing sidecar, a sidecar moved from another archive with the same input hash, and a sidecar
whose build has no record authorize nothing, and a sidecar without its archive has no digest to match.
-/
def Module.ltarCommit? (mod : Module) (inputHash digest : Hash) : BaseIO (Option TraceCommit) := do
  let .ok text ← (IO.FS.readFile mod.ltarCommitFile).toBaseIO | return none
  let .ok j := Json.parse text | return none
  let some commit := TraceCommit.ofJson? (j.getObjValD "commit") | return none
  let .ok (ih : Hash) := j.getObjValAs? Hash "inputHash" | return none
  let .ok (d : Hash) := j.getObjValAs? Hash "digest" | return none
  unless ih == inputHash && d == digest do return none
  unless ← traceCommitted (some commit) do return none
  return some commit

/--
Remove all existing artifacts produced by a Lean build of the module, and their `.hash` files. The files of `retain` stay
with their `.hash` files (of outputs whose bytes stay). The files of `replaced` stay without them, until the caller renames
new bytes over each (`Reclient.place`): a reader never finds one of them gone, and no `.hash` of the old bytes is left
to describe the new ones, since Lake trusts a `.hash` file.
-/
public def Module.clearOutputArtifacts (mod : Module) (retain : Array FilePath := #[])
    (replaced : Array FilePath := #[]) : IO PUnit := do
  try
    removeStamp mod.outputsStampFile mod.name.toString
    mod.removeLtar
    for file in #[mod.oleanFile, mod.oleanServerFile, mod.oleanPrivateFile, mod.ileanFile,
        mod.irSigFile, mod.irFile, mod.cFile, mod.bcFile] do
      if replaced.contains file then clearFileHash file
      else unless retain.contains file do removeOutputFile file
    removeOutputFile mod.readsFile
    if replaced.contains mod.qcontribFile then clearFileHash mod.qcontribFile else removeOutputFile mod.qcontribFile
    for file in #[mod.qkeysFile, mod.qtraceFile, mod.qtimesFile] do
      unless replaced.contains file do removeFileIfExists file
  catch e =>
    error s!"failed to remove output artifacts: {e}"

/-- Remove all existing artifacts produced by a `leanir` build of the module, and their `.hash` files. -/
public def Module.clearIROutputArtifacts (mod : Module) : IO PUnit := do
  try
    mod.removeLtar
    removeOutputFile mod.irSigFile
    removeOutputFile mod.irFile
    removeOutputFile mod.cFile
  catch e =>
    error s!"failed to remove IR output artifacts: {e}"

/-- Remove any cached file hashes of the module build outputs (in `.hash` files). -/
public def Module.clearOutputHashes (mod : Module) : IO PUnit := do
  try
    clearFileHash mod.ltarFile
    clearFileHash mod.oleanFile
    clearFileHash mod.oleanServerFile
    clearFileHash mod.oleanPrivateFile
    clearFileHash mod.ileanFile
    clearFileHash mod.irSigFile
    clearFileHash mod.irFile
    clearFileHash mod.cFile
    clearFileHash mod.bcFile
    -- The read record (`Lake.ModuleReads`, which a promotion rewrites with its marker) and the contribution record are
    -- outputs too
    clearFileHash mod.readsFile
    clearFileHash mod.qcontribFile
  catch e =>
    error s!"failed to remove output hashes: {e}"

/-- Remove any cached file hashes of the module IR build outputs (in `.hash` files). -/
public def Module.clearIROutputHashes (mod : Module) : IO PUnit := do
  try
    clearFileHash mod.ltarFile
    clearFileHash mod.irSigFile
    clearFileHash mod.irFile
    clearFileHash mod.cFile
  catch e =>
    error s!"failed to remove IR output hashes: {e}"

/-- Cache the file hashes of the module build outputs in `.hash` files. -/
public def Module.cacheOutputHashes (mod : Module) : IO PUnit := do
  -- Hashes on not conditional on module metadata (e.g., `isModule`).
  -- Lake will determine which files to use (and which to delete) as part of the build proccess.
  try
    cacheFileHashIfExists mod.ltarFile
    cacheFileHashIfExists mod.oleanFile
    cacheFileHashIfExists mod.oleanServerFile
    cacheFileHashIfExists mod.oleanPrivateFile
    cacheFileHashIfExists mod.ileanFile
    cacheFileHashIfExists mod.irSigFile
    cacheFileHashIfExists mod.irFile
    cacheFileHashIfExists mod.cFile
    cacheFileHashIfExists mod.bcFile
  catch e =>
    error s!"failed to save output hashes: {e}"

def ModuleOutputDescrs.resolve
  (descrs : ModuleOutputDescrs) (service? : Option CacheServiceName) (scope? : Option CacheServiceScope)
  (sha256? : Option Sha256Map := none) (remote? : Option RemoteExec.Record := none)
: JobM ModuleOutputArtifacts := do
  let arts : ModuleOutputArtifacts := {
    isModule := descrs.isModule
    olean := ← resolve "olean" descrs.olean
    oleanServer? := ← descrs.oleanServer?.mapM (resolve "olean.server")
    oleanPrivate? := ← descrs.oleanPrivate?.mapM (resolve "olean.private")
    irSig? := ← descrs.irSig?.mapM (resolve "ir.sig")
    ir? := ← descrs.ir?.mapM (resolve "ir")
    ilean := ← resolve "ilean" descrs.ilean
    c? := ← descrs.c?.mapM (resolve "c")
    ltar? := ← resolveLocal descrs.ltar?
    reads? := ← resolveLocal descrs.reads?
    qcontrib? := ← resolveLocal descrs.qcontrib?
    remote?
    contribSha256? := descrs.contribSha256?
    heldEntry? := descrs.heldEntry?
  }
  if Lean.Internal.hasLLVMBackend () then
    let some descr := descrs.bc?
      | error "LLVM backend enabled but module outputs lack bitcode"
    return {arts with bc? := some (← resolve "bc" descr)}
  else
    return arts
where
  resolve ext (descr : ArtifactDescr) : JobM Artifact := do
    let held? := if descr.ext == ext then remote?.bind (·.outputs.get? ext) else none
    let art ← resolveArtifact descr service? scope? (exe := held?.any (·.executable))
      (sha256? := sha256?) (held? := held?)
    if let some out := held? then
      unless art.held?.isSome do
        let bytes ← (serviceOutputBytes? art.path out).toBaseIO
        let mode ← Lean.ModuleUsage.fileMode art.path
        unless ((bytes.toOption.join.map (·.2)) == some descr.hash) &&
            mode.any (fun mode => (mode &&& 0o111 != 0) == out.executable) do
          return {art with held? := some out, id? := none, state? := none}
    return art
  resolveLocal descr? := descr?.mapM fun descr => resolveArtifact descr service? scope? (sha256? := sha256?)

def resolveModuleOutputArtifacts (out : CacheOutput) : JobM ModuleOutputArtifacts := do
  match fromJson? out.data with
  | .ok (descrs : ModuleOutputDescrs) =>
    descrs.resolve out.service? out.scope? out.sha256? out.remote?
  | .error e => error s!"ill-formed module outputs:\n{out.data.render.pretty 80 2}\n{e}"

instance : ResolveOutputs ModuleOutputArtifacts := ⟨resolveModuleOutputArtifacts⟩

inductive ModuleOutputs
/-- Only the archive. -/
| ltar (art : Artifact)
| arts (arts : ModuleOutputArtifacts)

instance : Coe ModuleOutputArtifacts ModuleOutputs := ⟨.arts⟩

/--
Resolves a module's cached outputs: the archive alone (a string, as `lake build -o` records it), or the outputs'
descriptions.
-/
def resolveModuleOutputs (out : CacheOutput) : JobM ModuleOutputs := do
  let archive? := match out.data with
    | .str descr => some descr
    | _ => none
  if let some descr := archive? then
    match ArtifactDescr.ofFilePath? descr with
    | .ok descr =>
      return .ltar (← resolveArtifact descr out.service? out.scope? (sha256? := out.sha256?))
    | .error e =>
      error s!"ill-formed module archive output:\n{out.data.render.pretty 80 2}\n{e}"
  else
    match fromJson? out.data with
    | .ok (descrs : ModuleOutputDescrs) =>
      if let some descr := descrs.ltar? then
        try
          descrs.resolve out.service? out.scope? out.sha256? out.remote?
        catch e =>
          dropLogFrom e
          return .ltar (← resolveArtifact descr out.service? out.scope? (sha256? := out.sha256?))
      else
        descrs.resolve out.service? out.scope? out.sha256? out.remote?
    | .error e => error s!"ill-formed module outputs:\n{out.data.render.pretty 80 2}\n{e}"

instance : ResolveOutputs ModuleOutputs := ⟨resolveModuleOutputs⟩

/--
Whether the module's `.ltar` exists, has the bytes its `.hash` records, and its commit sidecar binds it for the input
of the module's trace with a commit that counts (`Module.ltarCommit?`, PC14 r11).
-/
def Module.localLtarBound (mod : Module) : JobM Bool := do
  unless (← mod.ltarFile.pathExists) do return false
  let some hash ← Hash.load? (mod.ltarFile.toString ++ ".hash") | return false
  unless (← computeFileHash mod.ltarFile) == hash do return false
  let .ok data ← readTraceFile mod.traceFile | return false
  return (← mod.ltarCommit? data.depHash hash).isSome

/-- Save module build artifacts to the local Lake cache. -/
def Module.cacheOutputArtifacts
  (mod : Module)  (isModule : Bool) (useLocalFile : Bool) (postponesCompile : Bool)
: JobM ModuleOutputArtifacts := do
  return {
    isModule
    olean := ← cache mod.oleanFile "olean"
    oleanServer? := ← cacheIf? isModule mod.oleanServerFile "olean.server"
    oleanPrivate? := ← cacheIf? isModule mod.oleanPrivateFile "olean.private"
    irSig? := ← cacheIf? (isModule && !postponesCompile) mod.irSigFile "ir.sig"
    ir? := ← cacheIf? (isModule && !postponesCompile) mod.irFile "ir"
    ilean := ← cache mod.ileanFile "ilean"
    c? := ← cacheIf? (!(isModule && postponesCompile)) mod.cFile "c"
    bc? := ← cacheIf? (Lean.Internal.hasLLVMBackend ()) mod.bcFile "bc"
    -- The build directory's archive goes to the cache, and into a mapping, only when its commit sidecar binds it
    ltar? := ← cacheIf? (← mod.localLtarBound) mod.ltarFile "ltar"
    reads? := ← cacheIf? (← mod.readsFile.pathExists) mod.readsFile "reads.json"
    qcontrib? := ← cacheIf? (← mod.qcontribFile.pathExists) mod.qcontribFile "qcontrib"
  }
where
  @[inline] cache file ext := do
    -- `text` is always `false` because Lean produces LF-only `.ir` and `.c`
    cacheArtifact file ext (useLocalFile := useLocalFile)
  @[inline] cacheIf? c art ext := do
    if c then return some (← cache art ext) else return none

/--
The directory of the package's compiles in progress (`Module.buildLean`, `Module.recBuildIRArts`): each compile's own
directory, and each module's publication lock (`Module.lockPublication`).
-/
def Package.stageDir (pkg : Package) : FilePath :=
  pkg.buildDir / "stage"

/-- The file of the module's publication lock (`Module.lockPublication`). -/
def Module.publicationLockFile (mod : Module) : FilePath :=
  mod.pkg.stageDir / s!"{mod.name}.lock"

/--
Runs `act` under the module's publication lock (`Module.lockPublication`) if no one holds it, and otherwise not at all. It
never waits, so a caller may hold that lock or a build slot, which is taken after it: for a removal that a later build can
make, of files that no build takes meanwhile.
-/
def Module.ifPublicationUnlocked (mod : Module) (act : JobM Unit) : JobM Unit := do
  createParentDirs mod.publicationLockFile
  let h ← IO.FS.Handle.mk mod.publicationLockFile .append
  if ← h.tryLock then
    try act finally discard <| h.unlock.toBaseIO

/--
Test hook, which only waits: with `LAKE_TEST_HOLD_OUTPUT`, the step `point` of `name` (an output's file name, or a
module's name) is held where `<dir>/<name>.<point>.hold` exists when it comes: Lake writes
`<dir>/<name>.<point>.started` and waits for `<dir>/<name>.<point>.go`.
-/
def holdOutputStep (name point : String) : IO Unit := do
  let some dir := (← IO.getEnv "LAKE_TEST_HOLD_OUTPUT").map FilePath.mk | return
  unless ← (dir / s!"{name}.{point}.hold").pathExists do return
  IO.FS.writeFile (dir / s!"{name}.{point}.started") ""
  repeat
    if ← (dir / s!"{name}.{point}.go").pathExists then break
    IO.sleep 20

/--
Takes the module's publication lock, an exclusive `flock` of `<stage dir>/<module>.lock`, and returns its handle; the
kernel releases it when the process dies. A compile holds it while it puts its outputs, records and trace in the
build directory (`Module.buildLean`; on the build service `Module.buildRemote`, `Module.promote` and
`Module.restorePromoted?`), and so does a restore from the store, the cache or an archive, so that two builds that share
the package's build directory (workspaces that require one path package) publish one result after the other, never
parts of two. What stores or packs the outputs holds it too, while it reads them and the trace that describes them: the
saves to Lake's cache (`Module.cacheCompiledArtifacts`, `Module.publishKept`, `Module.cacheRemoteOutputs`) and the packs
of an archive (`Module.packLtar`). It is taken after an input lock and before a build slot. The wait runs on a dedicated
task, as an input lock's does (`Lake.InputLock`).
-/
def Module.lockPublication (mod : Module) : IO IO.FS.Handle := do
  let file := mod.publicationLockFile
  createParentDirs file
  noteTraceLock mod.traceFile file
  noteTraceLock mod.irTraceFile file
  let h ← IO.FS.Handle.mk file .append
  unless (← h.tryLock) do
    IO.ofExcept <| ← IO.wait <| ← IO.asTask (prio := .dedicated) h.lock
  return h

/--
Runs `act` while holding the module's publication lock (`Module.lockPublication`). `act` must not compile the module
(`Module.buildLean` takes the lock itself, from another handle, which waits for this one).
-/
def Module.withPublicationLock (mod : Module) (act : JobM α) : JobM α := do
  let h ← mod.lockPublication
  try act finally discard <| h.unlock.toBaseIO

/--
Removes the module's archive, which a check refused, unless it is bound now (`Module.localLtarBound`): another build that
shares the build directory can have packed one since the check. Under the publication lock: in the caller's hold if it
holds it (`locked`), else only if it is free; an archive that no commit binds stays then, and each use of it makes the
check again.
-/
def Module.discardLtar (mod : Module) (locked : Bool) : JobM Unit := do
  let discard : JobM Unit := do unless ← mod.localLtarBound do mod.removeLtar
  if locked then discard else mod.ifPublicationUnlocked discard

/--
Saves module build artifacts to the local Lake cache like `cacheOutputArtifacts`, checking each
against the hash recorded for it (see `recacheArtifact?`): its descriptor in `descrs`, the saved
trace's record of the module's outputs, or, for the module's `.ltar` (which a build trace does not
describe), the `.hash` written when it was packed. An archive without a recorded hash or a counting commit bound to
`inputHash` is not taken, and removed (`Module.discardLtar`), so that it is packed again when needed. The outputs keep the contribution and question trace
digests and the held usage entry named by `descrs`.
-/
def Module.recacheOutputArtifacts?
  (mod : Module) (isModule useLocalFile postponesCompile : Bool) (descrs : ModuleOutputDescrs) (inputHash : Hash)
  (locked : Bool)
: JobM (Option ModuleOutputArtifacts) := do
  let olean? ← recache mod.oleanFile "olean" descrs.olean.hash
  let oleanServer? ← recacheIf isModule mod.oleanServerFile "olean.server" descrs.oleanServer?
  let oleanPrivate? ← recacheIf isModule mod.oleanPrivateFile "olean.private" descrs.oleanPrivate?
  let irSig? ← recacheIf (isModule && !postponesCompile) mod.irSigFile "ir.sig" descrs.irSig?
  let ir? ← recacheIf (isModule && !postponesCompile) mod.irFile "ir" descrs.ir?
  let ilean? ← recache mod.ileanFile "ilean" descrs.ilean.hash
  let c? ← recacheIf (!(isModule && postponesCompile)) mod.cFile "c" descrs.c?
  let bc? ← recacheIf (Lean.Internal.hasLLVMBackend ()) mod.bcFile "bc" descrs.bc?
  let ltar? : Option (Option Artifact) ← id do
    unless (← mod.ltarFile.pathExists) do return some none
    match (← Hash.load? (mod.ltarFile.toString ++ ".hash")) with
    | some hash =>
      if (← mod.ltarCommit? inputHash hash).isSome then
        return (some ·) <$> (← recache mod.ltarFile "ltar" hash)
      logVerbose s!"{mod.ltarFile}: no commit that counts binds it for this input (PC14 r11); discarding it"
      mod.discardLtar (locked := locked)
      return some none
    | none =>
      mod.discardLtar (locked := locked)
      return some none
  let reads? ← recacheIf descrs.reads?.isSome mod.readsFile "reads.json" descrs.reads?
  let qcontrib? ← recacheIf descrs.qcontrib?.isSome mod.qcontribFile "qcontrib" descrs.qcontrib?
  let arts? : Option ModuleOutputArtifacts := do
    return {
      isModule
      olean := ← olean?
      oleanServer? := ← oleanServer?
      oleanPrivate? := ← oleanPrivate?
      irSig? := ← irSig?
      ir? := ← ir?
      ilean := ← ilean?
      c? := ← c?
      bc? := ← bc?
      ltar? := ← ltar?
      reads? := ← reads?
      qcontrib? := ← qcontrib?
      contribSha256? := descrs.contribSha256?
      heldEntry? := descrs.heldEntry?
    }
  return arts?
where
  @[inline] recache file ext (expected : Hash) : JobM (Option Artifact) :=
    recacheArtifact? (some mod.name.toString) file expected ext (useLocalFile := useLocalFile)
  recacheIf c file ext (descr? : Option ArtifactDescr) : JobM (Option (Option Artifact)) := do
    if c then
      match descr? with
      | some descr => return (some ·) <$> (← recache file ext descr.hash)
      | none => return none
    else
      return some none

/-- Why outputs of `mod` cannot be reused whose contribution record has the header `head?`: it does not decode, it is
another module's, or its compile did not write `searchFree` (`Lake.Usage.searchFreeRefusal?`). -/
def contribHeadRefusal? (mod : Module) (head? : Except String Lean.ModuleUsage.ContribHead) : Option String :=
  match head? with
  | .error e => some s!"the contribution record stored with them does not decode: {e}"
  | .ok head =>
    if head.module != mod.name then some s!"the contribution record stored with them is of {head.module}"
    else (Lake.Usage.searchFreeRefusal? "the contribution record stored with them" head.searchFree
      head.searchLoads).map (·.detail)

/-- Why outputs of `mod` cannot be reused whose contribution record has the SHA-256 `contribSha?`
(`ModuleOutputDescrs.contribSha256?`) and came with them as `file?` (`ModuleOutputDescrs.qcontrib?`, or the one an
archive unpacked): they name none, that file is not it, or `contribHeadRefusal?`. -/
def Module.storedContribRefusal? (mod : Module) (contribSha? : Option String) (file? : Option FilePath) :
    JobM (Option String) := do
  let some sha := contribSha? >>= Sha256.ofHex?
    | return some "no contribution record is stored with them"
  let some file := file? | return some "the contribution record they name did not come with them"
  match ← (IO.FS.readBinFile file).toBaseIO with
  | .error e => return some s!"the contribution record that came with them cannot be read: {e}"
  | .ok bytes =>
    let got := sha256Bytes bytes
    unless got == sha do
      return some s!"the contribution record that came with them has SHA-256 {got.hex}, not the {sha.hex} they name"
    return contribHeadRefusal? mod (Lean.ModuleUsage.Contrib.decodeHead? bytes)

/-- Why the outputs in the module's build directory cannot be reused by its saved trace: their contribution record
(`Module.qcontribFile`) cannot be read, or `contribHeadRefusal?`. -/
def Module.savedTraceRefusal? (mod : Module) : JobM (Option String) := do
  match ← (Lake.Usage.decodeFileHead mod.qcontribFile Lean.ModuleUsage.Contrib.decodeHead?).toBaseIO with
  | .ok head? => return contribHeadRefusal? mod head?
  | .error e => return some s!"no contribution record is stored with them: {e}"

/--
Puts back the module's contribution record with outputs restored from Lake's cache, which recorded its SHA-256
(`ModuleOutputDescrs.contribSha256?`): the record that travels with them (`ModuleOutputDescrs.qcontrib?`), else, where
their mapping does not carry it, the store's blob of that SHA-256, where the compile that made the outputs put it
(`Module.recordEntry`). A record without those bytes is removed: the module's importers' decisions then give `binding`,
as they would for a record of other bytes. Returns `cached` with the record that is now the module's, if it travels.

No record of another compile stays beside the restored outputs, whether or not the build directory held this input's
outputs before: a read record the outputs do not carry (`ModuleOutputDescrs.reads?`) is removed, so that the module's
read record is not known and the next build restores nothing by it; a contribution record they neither carry nor
record is removed, so that importers' decisions give `binding`; and the question trace and the command times
(`.qtrace`, `.qtimes`, read only by tests and measurements, which no cache carries) are removed, since the restored
outputs ran no command in this build.
-/
def Module.restoreContrib (mod : Module) (cached : ModuleOutputArtifacts) : JobM ModuleOutputArtifacts := do
  removeFileIfExists mod.qtraceFile
  removeFileIfExists mod.qtimesFile
  if cached.reads?.isNone then removeOutputFile mod.readsFile
  let qcontrib? ← match cached.qcontrib? with
    | some art => restoreArtifact? mod.qcontribFile art
    | none => pure none
  let some sha := cached.contribSha256? >>= Sha256.ofHex? | do
    if qcontrib?.isNone then removeOutputFile mod.qcontribFile
    return {cached with qcontrib?}
  let holds : JobM Bool := do return (← (sha256File mod.qcontribFile).toBaseIO).toOption == some sha
  if ← holds then return {cached with qcontrib?}
  removeOutputFile mod.qcontribFile
  if let .ok _ ← ((← getBuildContext).usage.store.restore sha mod.qcontribFile).toBaseIO then
    if ← holds then return {cached with qcontrib? := none}
    removeFileIfExists mod.qcontribFile
  return {cached with qcontrib? := none}

/--
Restores all outputs, or only the files that must be in the build directory when `onlyNeeded` is set.
For a full restore `ltarCommit?` binds the restored archive to the commit and input hash supplied by the caller.
-/
def Module.restoreAllArtifacts? (mod : Module) (cached : ModuleOutputArtifacts) (onlyNeeded := false)
    (ltarCommit? : Option (TraceCommit × Hash) := none) : JobM (Option ModuleOutputArtifacts) := do
  let arts? : Option ModuleOutputArtifacts ← OptionT.run do
    let cached ← mod.restoreContrib cached
    return {cached with
      olean := ← restore mod.oleanFile cached.olean
      oleanServer? := ← restoreSome mod.oleanServerFile cached.oleanServer?
      oleanPrivate? := ← restoreSome mod.oleanPrivateFile cached.oleanPrivate?
      ilean := ← restore mod.ileanFile cached.ilean (always := true)
      irSig? := ← restoreSome mod.irSigFile cached.irSig?
      ir? := ← restoreSome mod.irFile cached.ir?
      c? := ← restoreSome mod.cFile cached.c?
      bc? := ← restoreSome mod.bcFile cached.bc?
      ltar? := ← if onlyNeeded then pure cached.ltar? else match cached.ltar? with
        | some art => restoreArtifact? mod.ltarFile art
        | none => pure none
      reads? := ← restoreSome mod.readsFile cached.reads? (always := true)
    }
  unless onlyNeeded do
    if let (some ltar, some (commit, inputHash)) := (arts?.bind (·.ltar?), ltarCommit?) then
      mod.writeLtarCommit commit inputHash ltar.descr.hash
  return arts?
where
  executable (art : Artifact) := cached.remote?.any (·.executable art.ext)
  restore file (art : Artifact) (always := false) : OptionT JobM Artifact := OptionT.mk do
    if let some out := art.held? then
      if ← file.pathExists then
        unless ← saveMaterializedArtifact none out file art.descr (writeHash := false) do
          if ← getNoBuild then return none
          removeOutputFile file
      return some (art.useLocalFile file)
    if onlyNeeded && !always then return some art
    restoreArtifact? file art (exe := executable art)
  restoreSome file (art? : Option Artifact) (always := false) : OptionT JobM (Option Artifact) :=
    art?.mapM fun art => restore file art always

def Module.restoreAllArtifacts (mod : Module) (cached : ModuleOutputArtifacts) : JobM ModuleOutputArtifacts := do
  let some arts ← mod.restoreAllArtifacts? cached
    | error s!"{mod.name}: a cache entry disappeared during restore"
  return arts

def Module.requiredOutputFiles (mod : Module) (isModule skipIR : Bool) : Array (String × FilePath) := Id.run do
  let mut files := #[("olean", mod.oleanFile), ("ilean", mod.ileanFile)]
  if Lean.Internal.hasLLVMBackend () then files := files.push ("bc", mod.bcFile)
  if isModule then
    files := files ++ #[("olean.server", mod.oleanServerFile), ("olean.private", mod.oleanPrivateFile)]
  unless isModule && skipIR do
    files := files.push ("c", mod.cFile)
    if isModule then files := files ++ #[("ir.sig", mod.irSigFile), ("ir", mod.irFile)]
  return files

public def Module.checkArtifactsExist
  (self : Module) (isModule : Bool) (skipIR := isModule && self.postponeCompile)
: BaseIO Bool :=
  (self.requiredOutputFiles isModule skipIR).allM (·.2.pathExists)

public protected def Module.checkExists
  (self : Module) (isModule : Bool) (skipIR := isModule && self.postponeCompile)
: BaseIO Bool := do
  self.ltarFile.pathExists <||> self.checkArtifactsExist isModule skipIR

@[deprecated Module.checkExists +typeChanged (since := "2025-03-04")]
public instance : CheckExists Module := ⟨Module.checkExists (isModule := false)⟩

public protected def Module.getMTime
  (self : Module) (isModule : Bool) (skipIR := isModule && self.postponeCompile)
: IO MTime := do
  try
    let mut mtime :=
      (← getMTime self.oleanFile)
      |> max (← getMTime self.ileanFile)
    if Lean.Internal.hasLLVMBackend () then
      mtime := max mtime (← getMTime self.bcFile)
    if isModule then
      mtime := mtime
      |> max (← getMTime self.oleanServerFile)
      |> max (← getMTime self.oleanPrivateFile)
    -- When code generation is postponed, `irArts` produces the IR and `.c` on its own schedule.
    unless skipIR do
      mtime := max mtime (← getMTime self.cFile)
      if isModule then
        mtime := mtime
        |> max (← getMTime self.irSigFile)
        |> max (← getMTime self.irFile)
    return mtime
  catch e =>
    try getMTime self.ltarFile catch
    | .noFileOrDirectory .. => throw e
    | e => throw e

@[deprecated Module.getMTime +typeChanged (since := "2025-03-04")]
public instance : GetMTime Module := ⟨Module.getMTime (isModule := false)⟩

/--
The artifacts with the objects `objs` stored with their hashes (`Artifact.id?`, `Artifact.state?`), each by its path:
an importer's compile then keys an import by its object, with no read of its bytes (`recordImportIds`).
-/
def ModuleOutputArtifacts.withObjs (self : ModuleOutputArtifacts) (objs : Array (FilePath × FileObj)) :
    ModuleOutputArtifacts :=
  let set (a : Artifact) : Artifact := match objs.find? (·.1 == a.path) with
    | some (_, obj) => {a with id? := some obj.1, state? := some obj.2}
    | none => a
  {self with
    olean := set self.olean
    oleanServer? := self.oleanServer?.map set
    oleanPrivate? := self.oleanPrivate?.map set
    ilean := set self.ilean
    irSig? := self.irSig?.map set
    ir? := self.ir?.map set
    c? := self.c?.map set
    bc? := self.bc?.map set
  }

def ModuleOutputArtifacts.setMTime (self : ModuleOutputArtifacts) (mtime : MTime) : ModuleOutputArtifacts :=
  {self with
    olean := {self.olean with mtime}
    oleanServer? := self.oleanServer?.map ({· with mtime})
    oleanPrivate? := self.oleanPrivate?.map ({· with mtime})
    ilean := {self.ilean with mtime}
    irSig? := self.irSig?.map ({· with mtime})
    ir? := self.ir?.map ({· with mtime})
    c? := self.c?.map ({· with mtime})
    bc? := self.bc?.map ({· with mtime})
  }

def Module.mkArtifacts (mod : Module) (srcFile : FilePath) (isModule : Bool) : ModuleArtifacts where
  lean? := srcFile
  olean? := mod.oleanFile
  oleanServer? := if isModule then some mod.oleanServerFile else none
  oleanPrivate? := if isModule then some mod.oleanPrivateFile else none
  ilean? := mod.ileanFile
  irSig? := if isModule then some mod.irSigFile else none
  ir? := if isModule then some mod.irFile else none
  c? := mod.cFile
  bc? := if Lean.Internal.hasLLVMBackend () then some mod.bcFile else none

def Module.computeIRArtifacts
  (mod : Module) (elabArts : ModuleOutputArtifacts) (reuse : Bool)
: FetchM ModuleOutputArtifacts :=
  return {elabArts with
    irSig? := some <| ← compute mod.irSigFile "ir.sig"
    ir? := some <| ← compute mod.irFile "ir"
    c? := some <| ← compute mod.cFile "c"
    ltar? := if reuse then elabArts.ltar? else none
  }
where
  @[inline] compute file ext := do
    -- Note: Lean produces LF-only line endings for `.c` and `.ilean`, so no normalization.
    computeArtifact file ext (text := false)

/--
The module's existing `.ltar`, if it still has the hash recorded when it was packed (its `.hash`,
which `--rehash` does not replace here), and its commit sidecar binds it for the input of the module's trace
(`Module.ltarCommit?`, PC14 r11). It is not read when it is the cache entry for that hash.
An archive with no recorded hash, with other contents, or that no counting commit binds is not taken, and removed with
its `.hash` and its sidecar (`Module.discardLtar`), so that it is packed again from the module's own outputs when needed: an archive carries its own
trace, so nothing else shows that it belongs to this module's input. `locked`: the caller holds the module's
publication lock; else the removal runs only while that lock is free.
-/
def Module.verifiedLocalLtar? (mod : Module) (locked : Bool) : JobM (Option Artifact) := do
  if ← getNoRestore then return none
  unless (← mod.ltarFile.pathExists) do return none
  if let some hash ← Hash.load? (mod.ltarFile.toString ++ ".hash") then
    let entry := (← getLakeCache).artifactDir / artifactPath hash "ltar"
    let isEntry := (← (mod.ltarFile.isSameFile entry).toBaseIO) matches .ok true
    -- `(← a) || (← b)` would run both: hash the archive only when it is not the entry
    let intact ← if isEntry then pure true else do
      pure ((← computeFileHash mod.ltarFile) == hash)
    if intact then
      let bound ← match ← readTraceFile mod.traceFile with
        | .ok data => pure (← mod.ltarCommit? data.depHash hash).isSome
        | _ => pure false
      if bound then
        let mtime := (← getMTime mod.ltarFile |>.toBaseIO).toOption.getD 0
        let art : Artifact := {
          descr := artifactWithExt hash "ltar"
          name := mod.ltarFile.toString
          path := mod.ltarFile
          mtime
        }
        return some art
      logVerbose s!"{mod.ltarFile}: no commit that counts binds it for the module's input (PC14 r11); discarding it"
    else
      logWarning s!"{mod.ltarFile}: does not match the hash recorded when it was packed; \
        discarding it"
  mod.discardLtar (locked := locked)
  return none

/-- The parts of `Lake.Usage.outputParts` that a module's build makes (`Module.computeArtifacts`), and so the parts a keep
must restore. -/
def computedParts (isModule skipIR : Bool) : Array String :=
  #["olean", "ilean"] ++ (if isModule then #["olean.server", "olean.private"] else #[]) ++
    (if isModule && !skipIR then #["ir.sig", "ir"] else #[]) ++ (if isModule && skipIR then #[] else #["c"]) ++
    (if Lean.Internal.hasLLVMBackend () then #["bc"] else #[])

def Module.computeArtifacts
  (mod : Module) (isModule : Bool) (skipIR : Bool) (oleanHash? : Option Hash := none)
  (oleanObj? : Option FileObj := none)
  (remote? : Option RemoteExec.Record := none) (held : Std.TreeMap String Hash := {})
  (checked : Std.TreeMap String Hash := {})
  -- Each part's hash and object that `Module.outputsAtRest` found at rest, with its `.hash` file giving that hash, so
  -- that a replay neither reads the `.hash` file again nor takes the file's identity anew (`Module.replayTrusted`)
  (trusted : Std.TreeMap String (Hash × FileObj) := {})
: FetchM ModuleOutputArtifacts := do
  let parts := computedParts isModule skipIR
  return {
    isModule
    olean := ← match oleanHash? with
      | some hash => computeArtifactOfHash mod.oleanFile hash "olean" oleanObj?
      | none => compute mod.oleanFile "olean"
    oleanServer? := ← computeIf (parts.contains "olean.server") mod.oleanServerFile "olean.server"
    oleanPrivate? := ← computeIf (parts.contains "olean.private") mod.oleanPrivateFile "olean.private"
    ilean := ← compute mod.ileanFile "ilean"
    irSig? := ← computeIf (parts.contains "ir.sig") mod.irSigFile "ir.sig"
    ir? := ← computeIf (parts.contains "ir") mod.irFile "ir"
    c? := ← computeIf (parts.contains "c") mod.cFile "c"
    bc? := ← computeIf (parts.contains "bc") mod.bcFile "bc"
    ltar? := ← mod.verifiedLocalLtar? (locked := false)
    reads? := ← computeIf (← mod.readsFile.pathExists) mod.readsFile "reads.json"
    qcontrib? := ← computeIf (← mod.qcontribFile.pathExists) mod.qcontribFile "qcontrib"
    remote?
  }
where
  @[inline] compute file ext := do
    if let some hash := held.get? ext then
      return {
        descr := artifactWithExt hash ext
        path := file
        mtime := 0
        held? := remote?.bind (·.outputs.get? ext)
      }
    if let some hash := checked.get? ext then
      return ← computeArtifactOfHash file hash ext
    if let some (hash, obj) := trusted.get? ext then
      let mtime := (← getMTime file |>.toBaseIO).toOption.getD 0
      return {descr := artifactWithExt hash ext, name := file.toString, path := file, mtime, id? := some obj.1}
    -- Note: Lean produces LF-only line endings for `.c` and `.ilean`, so no normalization.
    computeArtifact file ext (text := false)
  computeIf c file ext := do
     if c then return some (← compute file ext) else return none

instance : ToOutputJson ModuleOutputArtifacts := ⟨(toJson ·.descrs)⟩

/--
Decodes a module's output descriptors (as recorded by `buildAction`/`writeFetchTrace`, see
`ToOutputJson ModuleOutputArtifacts`) from a saved trace, if present and well-formed.
-/
def SavedTrace.moduleOutputDescrs? (self : SavedTrace) : Option ModuleOutputDescrs := do
  let .ok data := self | none
  let some outputs := data.outputs? | none
  (ModuleOutputDescrs.fromJson? outputs).toOption

/-- The message for a module whose source is not the one its key holds (`Module.sourceChanged?`,
`Module.sourceText?`). -/
def Module.sourceChangedMessage (mod : Module) (presetup : ModulePreSetup) : String :=
  s!"{relPathFrom mod.pkg.dir presetup.srcFile}: source file was modified during the build"

/--
The text of the module's source for its compile, here or on the build service, with its executable bit, if it is the
text that its key holds (`ModulePreSetup.srcHash`). `lean` and the request are given this text, not the file's name:
`lean`, or the client that stages the action's inputs, would read the named file later, and by then the name can reach
another file, and the first one again once the compile has ended (a link or a directory switched and put back). No file
changes then, so no check after the compile would see it (`Module.sourceChanged?`), and the outputs of another source
would get the module's key.
-/
def Module.sourceText? (presetup : ModulePreSetup) : BaseIO (Option (String × Bool)) := do
  let .ok source ← (IO.FS.readFile presetup.srcFile).toBaseIO | return none
  unless Hash.ofText source == presetup.srcHash do return none
  let mode? ← (Lean.ModuleUsage.fileMode presetup.srcFile).toBaseIO
  return some (source, ((mode?.toOption.join.getD 0) &&& 0o100) != 0)

/--
The message `<file>: source file was modified during the build` if the module's source changed since `recFetchInput`
read it: the input hash covers the source as read then, while compile-time code can read the file again and a usage skip
keeps old outputs.
-/
def Module.sourceChanged? (mod : Module) (presetup : ModulePreSetup) : JobM (Option String) := do
  -- A rewrite can keep the modification time (`cp -p`, `rsync -a`, or a read part-way through one
  -- in-place `write`), so compare the contents too; and a rewrite put back (other bytes read by a compile, then the
  -- first bytes again with their modification time, `cp -p`) moves the status-change time, so compare the whole stamp
  -- the setup recorded. A source with no stamp then was not there: what `lean` read came later, so it counts as changed
  if (← getMTime presetup.srcFile) != presetup.srcMTime ||
      Hash.ofText (← IO.FS.readFile presetup.srcFile) != presetup.srcHash ||
      presetup.srcStamp?.isNone || (← Lean.Toolchain.stampOf presetup.srcFile) != presetup.srcStamp? then
    return some (mod.sourceChangedMessage presetup)
  return none

/-- Fails with `Module.sourceChanged?`'s message `msg`. -/
def Module.failSourceChanged (mod : Module) (msg : String) : JobM α := do
  removeStamp mod.sourceStampFile mod.name.toString
  error s!"{msg}; this build does not use its outputs (build again to compile the current version)"

/-- Fails, discarding the module's outputs, if its source changed since `recFetchInput` read it
(`Module.sourceChanged?`). With `discard`, the caller holds the module's publication lock (`Module.lockPublication`) in
the hold in which it wrote the outputs; without it (a compile, `Module.buildLean`, or outputs checked after that hold),
the outputs stay with their trace. -/
def Module.checkSourceUnchanged (mod : Module) (presetup : ModulePreSetup) (discard := true) : JobM Unit := do
  if let some msg ← mod.sourceChanged? presetup then
    if discard then mod.clearOutputArtifacts
    mod.failSourceChanged msg

/--
The outputs that a module's archive (`.ltar`) holds after its trace, in archive order, each with
the base directory it is relative to: `false` for the library directory (the `.olean` parts,
`.ilean`, IR, the read record, `Lake.ModuleReads`, and the contribution record), `true` for the IR directory (the `.c`
and `.bc`).
-/
public def ModuleOutputDescrs.ltarFiles
  (descrs : ModuleOutputDescrs)
: Except String (Array (ArtifactDescr × Bool)) := do
  -- Note: oleans parts must be in the order of `.olean`, `.olean.server`, `.olean.private`
  let mut files := descrs.oleanParts.map (·, false)
  files := files.push (descrs.ilean, false)
  if let some descr := descrs.irSig? then
    files := files.push (descr, false)
  if let some descr := descrs.ir? then
    files := files.push (descr, false)
  if let some descr := descrs.c? then
    files := files.push (descr, true)
  if Internal.hasLLVMBackend () then
    let some descr := descrs.bc?
      | throw "LLVM backend enabled but module outputs lack bitcode"
    files := files.push (descr, true)
  if let some descr := descrs.reads? then
    files := files.push (descr, false)
  if let some descr := descrs.qcontrib? then
    files := files.push (descr, false)
  return files

/--
The `leantar` arguments that pack a module's outputs into the archive `ltar`: its trace,
`fileName "trace"`, then the file `fileName ext` of each output of `files` (see `ltarFiles`),
relative to `libDir` or `irDir`.

`-s` strips the trace's `depHash`, so that the archive's bytes depend only on the files it holds.
Consumers supply the hash again on unpack (see `Module.unpackLtar`).
-/
public def ltarPackArgs
  (files : Array (ArtifactDescr × Bool)) (fileName : String → String) (libDir irDir ltar : FilePath)
: Array String :=
  let args := #["-s", "-C", libDir.toString, "-C", irDir.toString, ltar.toString, fileName "trace"]
  files.foldl (init := args) fun args (descr, inIrDir) =>
    args.push "-i" |>.push (if inIrDir then "1" else "0") |>.push (fileName descr.ext)

/-- Whether the saved trace describes the outputs `made` (`ModuleOutputDescrs.sameOutputs`). -/
def SavedTrace.describes (self : SavedTrace) (made : ModuleOutputDescrs) : Bool :=
  self.moduleOutputDescrs?.any (·.sameOutputs made)

/--
Whether an entry of the outputs that the trace describes may have the input hash `inputHash` and what the trace says of a
keep. A keep's outputs are, file by file, those of a compile (`ModuleReads.withLoads`). So where another build that shares the
build directory compiled, of another input, the outputs that this build kept, the trace describes them and names no keep: an
entry under this build's input would lose the keep, and every restore of it would pass over the control's store and
generation. A trace without a keep speaks for its own input alone.
-/
def SavedTrace.speaksFor (self : SavedTrace) (inputHash : Hash) : Bool :=
  self.usageKeep?.isSome || self.hasInputHash inputHash

/-- Why a module's result may not leave Lake as an archive (`Module.archiveSource`). -/
inductive Unarchivable where
  /-- No trace describes the build service's outputs (`ModuleOutputArtifacts.untraced`). -/
  | untraced
  /-- The module has no trace that counts. -/
  | uncounted
  /-- The trace describes other outputs: another build that shares the build directory replaced the module's. -/
  | replaced

/-- The reason as a message gives it. -/
def Unarchivable.why : Unarchivable → String
  | .untraced => "no trace describes the build service's outputs of it, so Lake did not write one"
  | .uncounted => "its trace does not count (no commit of a build covers it), so Lake packs no archive of it"
  | .replaced => "another build replaced its outputs since this build took them; build it again"

/--
What the trace that an archive is packed from says of the outputs, and the archive itself does not, since leantar writes
only the fields of a trace that it knows. The archive's sidecar holds the commit and the input hash (`Module.packLtar`,
PC14 r11). The keep is in the module's trace, which an unpack of the build directory's archive reads
(`Module.unpackLtar`), and in each mapping that names the archive, so that a restore of it is a keep's too.
-/
structure ArchiveSource where
  commit : TraceCommit
  inputHash : Hash
  usageKeep? : Option UsageKeep

/--
What the module's trace says of its outputs `arts` for an archive of them (`ArchiveSource`), or why the result may not
leave Lake as an archive, whether one is packed now or `arts` has one already. One read of the trace gives all of it.
`arts` is what the module's job made or restored earlier, and another build that shares the build directory can have
replaced the outputs and the trace since. The trace of its compile has no keep, whatever `arts` is, so a trace
authorizes an archive only of the outputs that it describes.
-/
def Module.archiveSource (mod : Module) (arts : ModuleOutputArtifacts) :
    JobM (Except Unarchivable ArchiveSource) := do
  if arts.untraced then return .error .untraced
  let .ok data ← readTraceFile mod.traceFile | return .error .uncounted
  let some commit := data.commit? | return .error .uncounted
  unless (SavedTrace.ok data).describes arts.descrs do return .error .replaced
  return .ok {commit, inputHash := data.depHash, usageKeep? := data.usageKeep?}

/-- `Module.archiveSource`, or a failure that names the module and the reason. -/
def Module.requireArchivable (mod : Module) (arts : ModuleOutputArtifacts) : JobM ArchiveSource := do
  match ← mod.archiveSource arts with
  | .ok source => return source
  | .error reason => error s!"cannot archive {mod.name}: {reason.why}"

/--
Packs the module's outputs `arts` into its `.ltar`, with its trace, and writes the archive's commit sidecar: the commit of
that trace and its input hash, and the archive's digest (`Module.writeLtarCommit`, PC14 r11). It packs only a result
that may leave Lake as an archive (`Module.archiveSource`), and otherwise packs nothing and fails, naming the module.
The caller holds the module's publication lock (`Module.lockPublication`): the keep, the commit and the files are read
one after the other, and a publication between them would put another build's outputs, kept ones among them, into an
archive with this trace's commit. The lock is not taken here, since a promotion packs while it holds it
(`Module.notePromoted`).
-/
def Module.packLtar
  (self : Module) (arts : ModuleOutputArtifacts)
  (fetchOutputs : ModuleOutputArtifacts → Array String → JobM Unit := fun _ _ => pure ())
: JobM Artifact := do
  let {commit, inputHash, ..} ← self.requireArchivable arts
  -- The same trace, under the lock
  let traceText ← IO.FS.readFile self.traceFile
  let .ok trace := BuildMetadata.parse traceText
    | error s!"cannot archive {self.name}: its build trace cannot be read"
  let arts ← if (← self.checkArtifactsExist arts.isModule arts.c?.isNone) then pure arts else
    self.restoreAllArtifacts arts
  let captured := (SavedTrace.ok trace).moduleOutputDescrs?
  let files ← match arts.descrs.ltarFiles with
    | .ok files => pure files
    | .error e => error e
  fetchOutputs arts (files.map (·.1.ext))
  -- The trace describes no file that `leanir` made after it, so nothing above shows whose those are: another build that
  -- shares the build directory can have replaced them alone
  if (captured.bind (·.c?)).isNone then
    let descrs := arts.descrs
    for (file, descr?) in #[(self.irSigFile, descrs.irSig?), (self.irFile, descrs.ir?), (self.cFile, descrs.c?)] do
      if let some descr := descr? then
        unless (← computeBinFileHash file) == descr.hash do
          error s!"cannot archive {self.name}: {Unarchivable.replaced.why}"
  -- Pack the captured trace that supplied the commit and the contribution record's digest.
  let stage ← uniqueTmpPath (self.ltarFile.addExtension "stage")
  createParentDirs stage
  IO.FS.createDir stage
  try
    for (descr, inIrDir) in files do
      unless inIrDir do
        let name := self.fileName descr.ext
        let dest := stage / name
        let src := self.leanLibDir / name
        if descr.ext == "qcontrib" then
          -- Another build that shares the build directory can have replaced the record alone
          let some sha := captured.bind (·.contribSha256?) >>= Sha256.ofHex?
            | error s!"{self.traceFile}: no valid SHA-256 for the contribution record"
          let bytes ← IO.FS.readBinFile src
          unless sha256Bytes bytes == sha do
            error s!"{src}: cannot archive a contribution record that does not match SHA-256 {sha}"
          IO.FS.writeBinFile dest bytes
        else if (← (IO.FS.hardLink src dest).toBaseIO) matches .error _ then
          copyFile src dest
    IO.FS.writeFile (stage / self.fileName "trace") traceText
    let args := ltarPackArgs files self.fileName stage self.irDir self.ltarFile
    -- leantar writes in place. The old archive can be a hard link to its cache entry.
    self.removeLtar
    withBuildSlot <| proc (quiet := true) (lend := true) {cmd := (← getLeantar).toString, args}
  finally
    removeDirAllIfExists stage
  let art ← if (← self.pkg.isArtifactCacheWritable) then
    cacheArtifact self.ltarFile "ltar" (useLocalFile := ← self.pkg.restoreAllArtifacts)
  else
    computeArtifact self.ltarFile "ltar"
  self.writeLtarCommit commit inputHash art.descr.hash
  return art

section RemoteExec
/-! ## Build service (contract C2.1, C5.1)

The parts of service mode that need this file's private helpers (`mkModuleSetup`,
`computeArtifacts`): the per-module action's head, its `run` request, a module's promotion, and the
fetch that replaces a local compile. The session, path rewriting, typed calls and the promotion of
native artifacts are in `Lake.Build.RemoteExec`.
-/

/--
The line of a module job in `LAKE_REMOTE_EXEC_LOG` (service mode, see `appendRemoteLog`). `outcome` is
the line the job writes if it ends now: each step of the job sets it before it can fail, and each path
sets its result. The job writes it once (`written`): at the end of `fetchCore`, or on the job's result
when the job ended before `fetchCore` wrote it (`Module.writeUnwrittenLine`).
-/
structure ModuleLine where
  /-- `LAKE_REMOTE_EXEC_LOG`, if set. -/
  log? : Option FilePath
  outcome : IO.Ref RemoteOutcome
  /-- How the job found its outputs without a compile: a cache restore, replay or usage keep. -/
  found : IO.Ref (Option RemoteOutcome)
  /-- When the job's work started. -/
  start : IO.Ref (Option RemoteLogStart)
  written : IO.Ref Bool
  rerun : IO.Ref (Option RemoteOutcome)

def ModuleLine.new (log? : Option FilePath) : BaseIO ModuleLine :=
  return {
    log?, outcome := ← IO.mkRef (.error "setup"), found := ← IO.mkRef none, start := ← IO.mkRef none
    written := ← IO.mkRef false, rerun := ← IO.mkRef none }

/-- Notes outputs found without a compile (`ModuleLine.found`): `bucket` when the shared remote cache's
mapping named them, which is not the service, so with no record; else `local-cache` with `record?`. -/
def ModuleLine.noteFound (line? : Option ModuleLine) (record? : Option RemoteExec.Record)
    (fromRemoteCache := false) : BaseIO Unit := do
  if let some line := line? then
    line.found.set (some (if fromRemoteCache then .ofRecord "bucket" none else .ofRecord "local-cache" record?))

/-- Notes a replay of the module's trace, with the trace's record, unless the job noted how it found
the outputs that the trace describes (an archive it unpacked, `fetchFromCache?`). -/
def ModuleLine.noteReplay (line? : Option ModuleLine) (record? : Option RemoteExec.Record) : BaseIO Unit := do
  if let some line := line? then
    line.found.modify fun found? => found? <|> some (.ofRecord "local-cache" record?)

def ModuleLine.noteKept (line? : Option ModuleLine) (record? : Option RemoteExec.Record) : BaseIO Unit := do
  if let some line := line? then
    line.found.set (some (.ofRecord "kept" record?))

/-- Writes the job's line `o`, unless the job wrote its line already. -/
def ModuleLine.write (line : ModuleLine) (mod : Module) (o : RemoteOutcome) : IO Unit := do
  let some log := line.log? | return
  if ← line.written.swap true then return
  let start ← match ← line.start.get with
    | some s => pure s
    | none => RemoteLogStart.now
  appendRemoteLog log "lean" mod.name.toString start o

/-- Why a module's job that failed failed, from what has finished (`Module.jobFailure`). -/
inductive JobFailure where
  /-- A job of one of the module's direct imports that its presetup waits on failed. -/
  | importFailed
  /-- The build's cancellation token cut the job short (`--fail-fast`, after another job failed). -/
  | canceled
  /-- The job failed on its own: its presetup (a header it cannot read, an import it cannot find) or its work. -/
  | own
  deriving BEq

/--
Why `mod`'s job failed, with its final state `s`: `importFailed` when a job of one of the module's direct imports that
the presetup waits on failed (an import that was only canceled did not, as the presetup's import fold takes it): its
`elabArts`, its presetup, or, while the build's cancellation token is unset, its `metaExportInfo` (`fetchImportInfo`),
which also waits on its `irArts`. Else `canceled` for a canceled job, else `own`. It reads only jobs that have
finished, and waits for none: an import's job whose failure failed the presetup has finished, or the import's presetup
has (then that job fails too).
-/
def Module.jobFailure (mod : Module) (store : IO.Ref BuildStore) (ctx : BuildContext) (s : JobState) :
    BaseIO JobFailure := do
  let snap ← store.get
  let canceling ← match ctx.cancelTk? with
    | some tk => tk.isSet
    | none => pure false
  -- The result of a job that the build started, if it has finished (read with no wait)
  let finished? {α : Type} (job? : Option (Job α)) : BaseIO (Option (JobResult α)) := do
    let some job := job? | return none
    if ← IO.hasFinished job.task then return some job.task.get else return none
  -- A failed job, but one that was only canceled (as the presetup's import fold takes it)
  let failed {α : Type} (job? : Option (Job α)) : BaseIO Bool := do
    return match ← finished? job? with
      | some (.error _ si) => !si.canceled || si.log.maxLv ≥ .error
      | _ => false
  -- The direct imports, from the module's header if it was read: for each import, every package's
  -- module of its name, as `fetchImportInfo` waits on each
  let imports : Array Module := match (← finished? (snap.getInfo? mod.input)) with
    | some (.ok input _) =>
      -- Not a self-import: the module's own presetup, which it fails, would make it `importFailed`, not `own`
      input.imports.filter (·.module != mod.name) |>.flatMap (ctx.workspace.findModules ·.module)
    | _ => #[]
  -- Once the cancellation token is set, an import's `metaExportInfo` also fails when the token canceled a
  -- continuation it waits on (its `irArts`, after its `elabArts` succeeded), which the renewed state of a
  -- registered job no longer says: so it counts only while the token is unset
  let importFailed ← imports.anyM fun imp =>
    failed (snap.getInfo? imp.elabArts) <||> failed (snap.getInfo? imp.presetup) <||>
      (if canceling then pure false else failed (snap.getInfo? imp.metaExportInfo))
  if importFailed then return .importFailed
  -- A job that failed with no error of its own logged once the build was canceled was canceled
  -- too, as a fetch is (`isCanceledFetch`)
  if s.canceled || (canceling && !(s.log.hasEntries && s.log.maxLv ≥ .error)) then return .canceled
  return .own

/--
Writes the line of a module job that ended before `fetchCore` wrote one: its presetup failed, so
`Job.bindM` never ran the job's work, or `--fail-fast` canceled the job before or between its runs. The
line is `import-failed` when a job of one of the module's direct imports failed, `error` with code `canceled` for a
canceled job, and else `error` with code `setup` (`Module.jobFailure`). The line is written before any reader sees the
job's result. A module whose import failed is no failure of its own (`failedOnlyForService`), so the job logs no
error; a line it cannot append is a warning in its log.
-/
def Module.writeUnwrittenLine (mod : Module) (line : ModuleLine) (job : Job ModuleOutputArtifacts) :
    SpawnM (Job ModuleOutputArtifacts) := .ofFn fun _ _ _ store ctx _ =>
  job.bindTask fun task => BaseIO.mapTask (t := task) (sync := true) fun r => do
    let .error e s := r | return r
    if ← line.written.get then return r
    let o : RemoteOutcome := match ← mod.jobFailure store ctx s with
      | .importFailed => {result := "import-failed"}
      | .canceled => .error "canceled"
      | .own => .error "setup"
    let .error err ← (line.write mod o).toBaseIO | return r
    return .error e <| s.logEntry <| .warning (remoteLineAppendFailure mod.name.toString err)

/--
The path part of a module's action (contract C2.1): plugins, dynlibs and `LEAN_PATH`, rewritten to input-root-relative
form. A plugin or dynlib of the workspace goes in by the digest and executable bit of its output on the service when it
has one (`nativeServiceOutput`, which first promotes a native artifact of this build that has no service record), so
that neither its local bytes nor its mode enter the action; any other one of the workspace with a path in the input
root (an `extern_lib`'s, or one that `buildNativeSharedLib` links on this machine) goes in by path.
A toolchain plugin, one with a path below the local sysroot (`pathBelow?`), is named under the remote one. A plugin or
dynlib with no path in the input root (`remoteBuildPath`) and none below the sysroot makes the request fail.
-/
def remoteHead (presetup : ModulePreSetup) (s : RemoteSession) : JobM (Except PromotionError RemoteHead) := do
  let actionPath ← JobM.runFetchM (getNeutralLoadPath (some s.sysroot))
  let sysrootStr := s.sysroot.toString
  let mut plugins := #[]
  let mut dynlibs := #[]
  let mut inputFiles := #[]
  let mut digestInputs := #[]
  let mut staged : Std.HashMap String FilePath := {}
  for (isPlugin, lib) in presetup.plugins.map (true, ·) ++ presetup.dynlibs.map (false, ·) do
    let some (r, inWorkspace) := actionPath lib
      | return .error (.failed s!"{lib.path} has no path in the action's input root")
    if isPlugin then plugins := plugins.push r else dynlibs := dynlibs.push r
    if inWorkspace then
      if let some previous := staged[r]? then
        unless previous == lib.path do
          return .error (.failed s!"{previous} and {lib.path} both map to {r}")
        continue
      staged := staged.insert r lib.path
      match ← nativeServiceOutput s lib.path with
      | .ok (some o) => digestInputs := digestInputs.push (lib.path, r, o)
      | .ok none => inputFiles := inputFiles.push (lib.path, r)
      | .error e => return .error e
  return .ok {sysroot := sysrootStr, plugins, dynlibs, inputFiles, digestInputs}

/-- A module's outputs as a service action takes them (`Module.serviceFor`): the service record that describes them
and, when this process promoted the module (`Module.promote`, which can restore another process's promotion), its
outputs since then, which hold the service's bytes and are the files that requests name. -/
structure ModuleService where
  record? : Option RemoteExec.Record := none
  promoted? : Option ModuleOutputArtifacts := none
  /-- The names of the module's files in an action's input root (`importArtNames`), the same in every request. -/
  importNames? : Option (Array (Array String)) := none
  /-- What the module adds to an importer's request (`HandedImport`), for each set of its files that an importer's setup
  named so far: a plain import, `import all` and an importer outside the module system take different ones. -/
  handed? : Option (IO.Ref (Array HandedImport)) := none

structure ModulePublication where
  promoted : NameMap ModuleOutputArtifacts := {}
  /-- The modules of `promoted` whose promotion gave a file that importers take other bytes than the module's job did
  (`ModuleOutputArtifacts.replacedImportFile`). No module leaves it. -/
  replaced : NameSet := {}
  hashes : NameMap Hash := {}
  generation : Nat := 0
  summaries : NameMap (Option ModuleMetaExportInfo) := {}
  retained : Nat := 0

structure ModuleBuildState where
  promotions : Promotions Name ModuleService
  publication : Std.Mutex ModulePublication
  /-- The modules that their own job compiled on the service in this build (`Module.fetchRemote`): the request of that
  compile took each import as `Module.serviceFor` settled it, so the compile's record needs no other check of its
  imports. -/
  compiled : Std.Mutex NameSet
  /-- The digest that a module's request sends with each import file that it takes by path, by the file's name
  (`handedName`) and the hash that the key holds of it (`importRequestDigest`): the bytes are read once a build. -/
  importDigests : Promotions (String × Hash) RemoteExec.Digest
  /-- The messages of a module's trace, as the first run of a promotion of the module in this build read them
  (`Module.promoteUnder`), for a later run of this build: that run finds no trace, since the first one removed it. -/
  promotedLogs : Std.Mutex (NameMap Log)
  deriving TypeName

def moduleBuildState : JobM ModuleBuildState := do
  let some cell := (← getBuildContext).moduleBuildState?
    | error "the build has no module service state"
  cell.atomically (m := BaseIO) do
    if let some state := (← get).bind (·.get? ModuleBuildState) then return state
    let promotions : Promotions Name ModuleService ← Std.Mutex.new {}
    let publication : Std.Mutex ModulePublication ← Std.Mutex.new {}
    let compiled : Std.Mutex NameSet ← Std.Mutex.new {}
    let importDigests : Promotions (String × Hash) RemoteExec.Digest ← Std.Mutex.new {}
    let promotedLogs : Std.Mutex (NameMap Log) ← Std.Mutex.new {}
    let state : ModuleBuildState := {promotions, publication, compiled, importDigests, promotedLogs}
    set (some (Dynamic.mk state))
    return state

/--
The environment of a module compile on the service but `LEAN_PATH` (`Module.remoteRunRequest`), as a local compile's
(`compileLeanModule`, `compileEnv`): `PATH` as a local compile has it (`leanCompilePath`, the remote toolchain's
`bin` first) unless `LAKE_LEAN_ENV` names it, the variables of `LAKE_LEAN_ENV`, on Linux the toolchain's library
directory under the remote `sysroot` first on `LD_LIBRARY_PATH`, where the dynamic loader finds Lake's shared library
for a plugin linked against it, the test hook that holds a compile, the usage recorders' test-only switches and the
runtime's variables (`Module.buildLean`). The one declared environment of every remote Lean action: a compile's
launcher sets it with `LEAN_PATH`, and the runtime probe's sets it as it is, so that the probe measures what a compile
maps (`RemoteExec.launch`, `pinnedRuntime`).
-/
def remoteLeanEnv (sysroot : String) : JobM (Array (String × String)) := do
  let leanEnv := (← getLakeEnv).leanEnv
  let leanEnv := if !Platform.isLinux then leanEnv else
    let lib := s!"{sysroot}/lib/lean"
    if leanEnv.any (·.1 == "LD_LIBRARY_PATH") then
      leanEnv.map fun (n, v) => if n == "LD_LIBRARY_PATH" then (n, s!"{lib}:{v}") else (n, v)
    else leanEnv.push ("LD_LIBRARY_PATH", lib)
  let path := if leanEnv.any (·.1 == "PATH") then #[] else
    #[("PATH", leanCompilePath (FilePath.mk s!"{sysroot}/bin/lean"))]
  return path ++ leanEnv ++ ((← IO.getEnv "LAKE_TEST_HOLD_AFTER").toArray.map ("LEAN_TEST_HOLD_AFTER", ·)) ++
    (← usageTestEnv) ++ (← leanRuntimeEnv)

/--
Lake's static launcher for this build's remote Lean actions (`RemoteLauncher`): `bin/lake-launch` beside this Lake,
which the route-lake overlay ships, or the file `LAKE_REMOTE_EXEC_STATIC_LAUNCHER` names, with its SHA-256. One path and
one identity: `LAKE_REMOTE_EXEC_LAUNCHER`, which images set to the launcher of older Lakes, is not read, and the build
says so once at verbose level. A toolchain without the launcher can send no compile whose result Lake stores, and nothing
stands in for it (no interpreter, no `env` of the worker's image): the error names why (`Module.fetchRemote` refuses
remote reuse with it), before any action is sent. The file is read and hashed again only when its path, size or
modification time changed (`launcherRead`).
-/
def remoteLauncher (s : RemoteSession) : JobM (Except String RemoteLauncher) := do
  if let some old := s.cfg.ignoredLauncher? then
    unless (← ignoredLauncherNoticed.swap true) do
      logVerbose s!"LAKE_REMOTE_EXEC_LAUNCHER={old} is ignored: this Lake starts its remote Lean actions through its \
        static launcher (LAKE_REMOTE_EXEC_STATIC_LAUNCHER names another)"
  let path := s.cfg.launcher?.getD ((← getLakeEnv).lake.binDir / "lake-launch")
  let st? ← match ← path.metadata.toBaseIO with
    | .ok m => pure (if m.type == .file then some m else none)
    | .error _ => pure none
  let some st := st?
    | return .error s!"the build service's compiles run through Lake's static launcher, and there is no launcher file \
        at {path} (the route-lake overlay ships bin/lake-launch beside Lake; LAKE_REMOTE_EXEC_STATIC_LAUNCHER names \
        another)"
  if let some (p, size, mtime, l) ← launcherRead.get then
    if p == path && size == st.byteSize && mtime == st.modified then return .ok l
  match ← (IO.FS.readBinFile path).toBaseIO with
  | .ok bytes =>
    let l : RemoteLauncher := {path, sha256 := sha256Bytes bytes, size := bytes.size}
    launcherRead.set (some (path, st.byteSize, st.modified, l))
    return .ok l
  | .error e => return .error s!"Lake's static launcher {path} cannot be read: {e}"

/-- The runtime this build pins for the compiles of `mod` on the service (`pinnedRuntime`), of the worker selector
its actions name (`RemoteSession.platformJson`), probed through the launcher in a compile's environment
(`remoteLeanEnv`). -/
def Module.pinnedRuntime (mod : Module) (s : RemoteSession) : JobM (Except PromotionError ServiceRuntimePin) := do
  let launcher ← match ← remoteLauncher s with
    | .ok l => pure l
    | .error e => return .error (.failed e)
  Lake.pinnedRuntime s launcher (← remoteLeanEnv s.sysroot.toString) (s.platformJson mod.name.toString)

/-- The pin after `stale` for the compiles of `mod` (`repinRuntime`), probed as `Module.pinnedRuntime` probes. -/
def Module.repinRuntime (mod : Module) (s : RemoteSession) (stale : Nat) :
    JobM (Except PromotionError ServiceRuntimePin) := do
  let launcher ← match ← remoteLauncher s with
    | .ok l => pure l
    | .error e => return .error (.failed e)
  Lake.repinRuntime s launcher (← remoteLeanEnv s.sysroot.toString) (s.platformJson mod.name.toString) stale

/-- The recorded pin of the compiles of `mod` (`lastPinnedRuntime`) as a pin for a build that cannot probe, with the
launcher it was probed through; with `notice`, the build's one line on it (`noteRecordedPin`). `none` without a launcher
or a record. -/
def Module.recordedPin? (mod : Module) (s : RemoteSession) (notice : Bool) : JobM (Option ServiceRuntimePin) := do
  let .ok launcher ← remoteLauncher s | return none
  let some recorded ← Lake.lastPinnedRuntime s launcher (s.platformJson mod.name.toString) | return none
  if notice then noteRecordedPin recorded
  return some {epoch := 0, runtime := recorded.runtime, launcher}

/--
The pin of a build that cannot probe, for `mod`'s restores and keep decisions alike (`Module.recordedPin?`): under
`--no-build`, which sends no request, or when this process found the service unreachable. `none` for a build that can
probe, which probes fresh and re-keys before every reuse route, and for a service that refused or failed in another way.
-/
def Module.unprobedPin? (mod : Module) (s : RemoteSession) : JobM (Option ServiceRuntimePin) := do
  if (← getNoBuild) then return ← mod.recordedPin? s false
  if (← sessionDecision s) matches .unreachable _ then return ← mod.recordedPin? s true
  return none

/--
The pin under which the gather of `lake usage audit sample` takes `mod` (`BuildConfig.auditGather?`): of the runtimes that
the audited build pinned (`AuditGather.runtimes`), and then the last one Lake recorded, the first whose key `mod`'s saved
trace has; the first of all when it has none, and `mod` is then not up to date. It probes nothing and records no pin, and
it vouches for no output: the audited keep's compile binding names the contribution record of each import
(`compileBinding`), and the audit checks each file against it.
-/
def Module.auditedPin? (mod : Module) (g : AuditGather) (s : RemoteSession) (presetup : ModulePreSetup) :
    JobM (Option ServiceRuntimePin) := do
  let .ok launcher ← remoteLauncher s | return none
  let pins := (g.runtimes mod.name).map fun runtime => ({epoch := 0, runtime, launcher} : ServiceRuntimePin)
  let pins := pins ++ (← mod.recordedPin? s false).toArray
  let saved ← readTraceFile mod.traceFile
  let key (pin : ServiceRuntimePin) : Hash :=
    (s.mixTimeout (presetup.withRuntime (some pin.runtime.hex) (some pin.launcher.sha256.hex)).trace).hash
  return pins.find? (saved.hasInputHash <| key ·) <|> pins[0]?

/-- The pin of a build that does not probe for `mod` now: in the gather of `lake usage audit sample`, one of the audited
build's (`Module.auditedPin?`); in any other build, `Module.unprobedPin?`. -/
def Module.pinWithoutProbe? (mod : Module) (s : RemoteSession) (presetup : ModulePreSetup) :
    JobM (Option ServiceRuntimePin) := do
  match (← getBuildConfig).auditGather? with
  | some g => mod.auditedPin? g s presetup
  | none => mod.unprobedPin? s

/-- Whether the outputs that a trace describes (`traced`) have the hashes of the outputs `arts`. -/
def traceDescribes (traced : ModuleOutputDescrs) (arts : ModuleOutputArtifacts) : Bool :=
  let ds := arts.descrs
  let same (a b : Option ArtifactDescr) := a.map (·.hash) == b.map (·.hash)
  ds.olean.hash == traced.olean.hash && ds.ilean.hash == traced.ilean.hash &&
    same ds.oleanServer? traced.oleanServer? && same ds.oleanPrivate? traced.oleanPrivate? &&
    same ds.irSig? traced.irSig? && same ds.ir? traced.ir? && same ds.c? traced.c? && same ds.bc? traced.bc?

/-- The service record of the module's outputs `arts`, its job's result: its trace's, if the trace describes those
outputs. -/
def Module.serviceRecordOf? (mod : Module) (arts : ModuleOutputArtifacts) : JobM (Option RemoteExec.Record) := do
  if let some record := arts.remote? then return some record
  let savedTrace ← readTraceFile mod.traceFile
  let some record := savedTrace.remote? | return none
  let some traced := savedTrace.moduleOutputDescrs? | return none
  if traced.heldEntry? != arts.heldEntry? || (savedTrace.usageKeep?.isSome && traced.heldEntry?.isNone) then
    return none
  return if traceDescribes traced arts then some record else none

/--
Whether the module's outputs `arts`, its job's result, are those of a keep from the usage store that has no service
record (`Module.publishKept`): its trace is the keep's and describes them. The keep checked each of their bytes against
its entry's SHA-256, of a compile under the runtime that the build pinned for the service (`Module.usageDecision`), so a
service action takes them by path, as a checked restore's (`Module.serviceFor`), and no promotion runs the module's
action again. A keep has no record where the store holds none beside the entry (`Module.localEntryRecord?`), as a store
filled on another machine does not.
-/
def Module.keptWithoutRecord (mod : Module) (arts : ModuleOutputArtifacts) : JobM Bool := do
  if arts.remote?.isSome || arts.heldEntry?.isSome || arts.fromRemoteCache then return false
  let savedTrace ← readTraceFile mod.traceFile
  if savedTrace.usageKeep?.isNone || savedTrace.remote?.isSome then return false
  let some traced := savedTrace.moduleOutputDescrs? | return false
  return traced.heldEntry?.isNone && traceDescribes traced arts

/-- Each output of a module's service action: its path in the input root, its extension (its name in the service
record) and its local file. -/
def Module.remoteOutputFiles (mod : Module) : List (String × String × FilePath) := [
  (remoteLibPath mod "olean", "olean", mod.oleanFile),
  (remoteLibPath mod "olean.server", "olean.server", mod.oleanServerFile),
  (remoteLibPath mod "olean.private", "olean.private", mod.oleanPrivateFile),
  (remoteLibPath mod "ilean", "ilean", mod.ileanFile),
  (remoteLibPath mod "ir.sig", "ir.sig", mod.irSigFile),
  (remoteLibPath mod "ir", "ir", mod.irFile),
  (remoteIrPath mod "c", "c", mod.cFile),
  (remoteIrPath mod "bc", "bc", mod.bcFile),
  (serviceReadsName, "reads", mod.serviceReadsFile),
  (remoteLibPath mod "qkeys", "qkeys", mod.qkeysFile),
  (remoteLibPath mod "qtrace", "qtrace", mod.qtraceFile),
  (remoteLibPath mod "qcontrib", "qcontrib", mod.qcontribFile),
  (remoteLibPath mod "qtimes", "qtimes", mod.qtimesFile)]

/-- The files that Lake's launcher writes beside a compile's outputs on the service. The module's record names none of
them (`discardOutputs`); Lake reads the hashes, which come with the run (`Module.outputHashes`). -/
def Module.launchRecords (mod : Module) : RemoteExec.LaunchRecords where
  messages := remoteLibPath mod "messages"
  digests := remoteLibPath mod "digests.json"
  hashes := remoteLibPath mod "hashes"

/-- Lake's hashes of the outputs of the module's compile that came with its run, each with the digest of the bytes that
the launcher hashed (`RemoteExec.decodeOutputHashes`): none if the file of them did not come, or does not have the bytes
that the result names for it. -/
def Module.outputHashes (mod : Module) (result : RemoteExec.RunResult) :
    BaseIO (Array (String × RemoteExec.Digest × Hash)) := do
  let some o := result.fetched.find? (·.rel == mod.launchRecords.hashes) | return #[]
  let .ok bytes ← (IO.FS.readBinFile o.file).toBaseIO | return #[]
  unless bytes.size == o.digest.size && (sha256Bytes bytes).hex == o.digest.hash do return #[]
  return (RemoteExec.decodeOutputHashes bytes).map fun (rel, digest, n) => (rel, digest, Hash.ofHashable n)

/-- Whether two runs of one service action must give the same output `ext`: the read record and the command times
differ from run to run, and nothing is compiled against them. -/
def isRepeatableOutput (ext : String) : Bool :=
  ext != "reads" && ext != "qtimes"

/-- The marker that rejects `record`. Its name holds only the outputs that `sameServiceOutputs` compares: a run whose
result the action cache took after the rejection has other command times, and its outputs are the rejected ones. -/
def Module.rejectedRecordFile (mod : Module) (record : RemoteExec.Record) : FilePath :=
  let outputs := record.outputs.filter fun ext _ => isRepeatableOutput ext
  let key := (sha256Bytes (toJson ({record with outputs} : RemoteExec.Record)).compress.toUTF8).hex
  mod.traceFile.addExtension s!"remote-rejected-{key}"

/-- The held outputs that `record` and its descriptors `descrs` name for `mod`, with the hash each descriptor records:
what a held keep stands on. For the module's saved trace they are those whose file is not here. For a mapping of Lake's
cache with the outputs `mapped?`, whose restore replaces the module's files, they are those that the cache does not hold
with the bytes of `record` (`ModuleOutputDescrs.resolve` checked them against its SHA-256): a kept module with all of its
outputs in the cache asks the service nothing. -/
def Module.heldFilesOf (mod : Module) (record : RemoteExec.Record) (descrs : ModuleOutputDescrs)
    (mapped? : Option ModuleOutputArtifacts := none) : BaseIO (Array HeldFile × Array Hash) := do
  let mut files := #[]
  let mut expected := #[]
  for (rel, ext, file) in mod.remoteOutputFiles do
    let some out := record.outputs.get? ext | continue
    let some d := descrs.find? ext | continue
    unless d.ext == ext do continue
    let here ← match mapped? with
      | some arts => pure <| (arts.find? ext).any (·.held?.isNone)
      | none => file.pathExists
    if here then continue
    files := files.push (rel, file, out)
    expected := expected.push d.hash
  return (files, expected)

/-- Whether the keep of `mod` from the store entry `entry?`, which stands on the held outputs `files` with the hashes
`expected`, may be handed out (`confirmHeldFiles`), else why not. A lost output retires the entry. -/
def Module.confirmHeldEntry (mod : Module) (entry? : Option Sha256) (files : Array HeldFile)
    (expected : Array Hash) (standing := false) : JobM (Except String Unit) := do
  match ← confirmHeldFiles mod.name entry? files expected standing with
  | .ok () => return .ok ()
  | .error r =>
    if let some e ← r.retire (← getBuildContext).usage.store then
      logVerbose s!"{mod.name}: could not retire its lost usage entry: {e}"
    return .error r.why

/-- Whether a held keep of `mod` with `record` and `descrs` may be handed out (`confirmHeldFiles`). Every route that
hands one out asks it: the saved trace (`usableTrace`, a `standing` keep), the Lake cache's mapping (`fetchFromCache?`)
and a cached promotion (`restorePromoted?`); a decision's store entry asks for its own parts (`heldStoreEntry?`). -/
def Module.confirmHeld (mod : Module) (record : RemoteExec.Record) (descrs : ModuleOutputDescrs)
    (mapped? : Option ModuleOutputArtifacts := none) (standing := false) : JobM Bool := do
  let (files, expected) ← mod.heldFilesOf record descrs mapped?
  match ← mod.confirmHeldEntry descrs.heldEntry? files expected standing with
  | .ok () => return true
  | .error why =>
    logVerbose s!"{mod.name}: its kept held outputs are not confirmed on the build service ({why}); it is decided again"
    return false

def Module.recordRejected (mod : Module) (record? : Option RemoteExec.Record) : BaseIO Bool := do
  let some record := record? | return false
  (mod.rejectedRecordFile record).pathExists

/--
Rejects `record`: writes its marker beside the module's trace (`Module.recordRejected`), and removes the trace if it
holds that record. The check and the removal are under the module's publication lock (`Module.lockPublication`), so that
they never remove the trace that another build publishes meanwhile. A caller that holds the lock says so (`locked`).
Another caller does not wait for it, since it can hold a build slot, which is taken after that lock: where the lock is not
free, the trace stays, and the marker refuses it.
-/
def Module.retireRecord (mod : Module) (record : RemoteExec.Record) (locked := false) : JobM Unit := do
  let marker := mod.rejectedRecordFile record
  writeFileAtomic marker ""
  let remove : JobM Unit := do
    let trace ← readTraceFile mod.traceFile
    if trace.remote?.map mod.rejectedRecordFile == some marker then
      removeFileIfExists mod.traceFile
      removeStamp mod.outputsStampFile mod.name.toString
  if locked then
    remove
  else
    mod.ifPublicationUnlocked remove

def heldEntryRetired (name? : Option Sha256) : JobM Bool := do
  let some name := name? | return false
  (retiredHeldEntryFile (← getBuildContext).usage.store name).pathExists

def Module.checkHeldEntryNotRetired (mod : Module) (name? : Option Sha256) : JobM Unit := do
  let some name := name? | return
  if ← heldEntryRetired (some name) then
    error s!"{mod.name}: kept usage entry {name.hex} is retired"

def heldKeepUsable (name? : Option Sha256) (keep? : Option UsageKeep) (remote? : Option RemoteExec.Record) :
    JobM Bool := do
  -- Older remote keeps did not record which shared entry supplied their outputs.
  if name?.isNone && keep?.isSome && remote?.isSome then return false
  return !(← heldEntryRetired name?)

def Module.heldKeepReplay (mod : Module) (record : RemoteExec.Record) (name : Sha256) : BlobReplay := {
  action := record.action
  heldEntry? := some name
  run := fun digest => do
    let message := s!"{mod.name}: kept usage entry {name.hex} lost build-service output {digest}"
    let cfg ← getBuildConfig
    unless cfg.heldReader || cfg.noBuild do
      let why := s!"the build service lost its held output {digest}"
      let lost : HeldRefusal := {module := mod.name, entry? := some name, why, lost := true}
      if let some e ← lost.retire (← getBuildContext).usage.store then
        return .error (.failed s!"{message}. Could not retire the entry: {e}")
      noteHeldLoss lost (toString digest)
    return .error (.failed message)
}

def Module.missingRecordedOutputs (mod : Module) (record : RemoteExec.Record) (select : String → Bool)
    (descrs : ModuleOutputDescrs) (arts? : Option ModuleOutputArtifacts := none) :
    BaseIO (Array (RemoteExec.RecordOutput × FilePath × ArtifactDescr)) := do
  let mut needed := #[]
  for (_, ext, file) in mod.remoteOutputFiles do
    unless select ext do continue
    let some descr := descrs.find? ext | continue
    let some out := record.outputs.get? ext | continue
    unless descr.ext == ext do continue
    let path := (arts?.bind (·.find? ext)).map (·.path) |>.getD file
    unless ← path.pathExists do
      needed := needed.push (out, path, descr)
  return needed

public def Module.hasMissingRecordedOutputs (mod : Module) (select : String → Bool)
    (records? : Option (Array FilePath) := none) : LogIO Bool := do
  let trace ← readTraceFile mod.traceFile records?
  let some record := trace.remote? | return false
  let some descrs := trace.moduleOutputDescrs? | return false
  return !(← mod.missingRecordedOutputs record select descrs).isEmpty

/--
A file of the module's compile that is not in the build directory, if the module's trace does not count: it has no
commit of a build that ended (`traceCommitted`), as each trace of a Lake before the commit mark, or Lake cannot read it,
or there is none, as after a build that was stopped while it put the module's files in place. The files are the
`.olean`, the `.ilean` and each other one that such a trace names; where no trace names them, each one that a compile of
the source as it is now makes (`Module.requiredOutputFiles`). The build service can hold the file, but a reader fetches
nothing by such a trace; only a build puts the file in place. A module whose source is gone has none, since no build
makes its files again.
-/
public def Module.unaccountedOutput? (mod : Module) (records? : Option (Array FilePath) := none) :
    LogIO (Option FilePath) := do
  if let some (.ok _) ← (readTraceFile mod.traceFile records?).run?' {} then return none
  unless ← mod.leanFile.pathExists do return none
  let contents? ← (IO.FS.readFile mod.traceFile).toBaseIO
  let named? : Option ModuleOutputDescrs := do
    let data ← (BuildMetadata.parse (← contents?.toOption)).toOption
    (ModuleOutputDescrs.fromJson? (← data.outputs?)).toOption
  let files ← match named? with
    | some named => pure <| mod.remoteOutputFiles.toArray.filterMap fun (_, ext, file) =>
        if ext == "olean" || ext == "ilean" || (named.find? ext).isSome then some file else none
    | none =>
      let header? ← (do Lean.parseImports' (← IO.FS.readFile mod.leanFile) mod.leanFile.toString : IO _).toBaseIO
      let isModule := header?.toOption.any (·.isModule)
      pure <| (mod.requiredOutputFiles isModule (isModule && mod.postponeCompile)).map (·.2)
  for file in files do
    unless ← file.pathExists do return some file
  return none

def Module.usesSharedServiceCache (mod : Module) : JobM Bool := do
  return (← mod.pkg.isArtifactCacheWritable) && (← mod.pkg.restoreAllArtifacts) &&
    (← ModuleReads.load mod.readsFile (fresh := false)).known

/--
Checks the bytes that a fetch of `out`, the module's output `file` that `descr` describes, put at `tmp`, a private name
of this build (`uniqueTmpPath`), and saves them to Lake's cache where the package writes it (`cacheable`). Bytes
without the record's digest, Lake hash or executable bit are the build service's fault: `tmp` goes, the record is
rejected (`Module.retireRecord`; not by a reader nor with `--no-build`), and the job fails. Nothing at `file` changes.
-/
def Module.verifyFetchedOutput (mod : Module) (record : RemoteExec.Record) (out : RemoteExec.RecordOutput)
    (file tmp : FilePath) (descr : ArtifactDescr) (cacheable := true) (locked : Bool) : JobM Unit := do
  let readOnly := (← getHeldReader) || (← getNoBuild)
  let cache? ← if cacheable && !readOnly && (← mod.pkg.isArtifactCacheWritable) &&
      !(← mod.recordRejected (some record)) && (← ModuleReads.load mod.readsFile (fresh := false)).known
    then some <$> getLakeCache else pure none
  unless ← saveMaterializedArtifact cache? out tmp descr (writeHash := !readOnly) do
    removeOutputFile tmp
    unless readOnly do mod.retireRecord record (locked := locked)
    error s!"{file}: the build service's bytes do not match the digest or hash recorded for {mod.name}"

/--
Puts fetched outputs of the module in place: each of `files` is an output, its file, its descriptor and the private
name that holds its checked bytes (`Module.verifyFetchedOutput`), with a `.hash` file where the check wrote one. A
file of the module's build directory is put in one hold of the module's publication lock (`Module.withPublicationLock`;
with `locked`, the caller holds it), and only while the module's trace still has `record`, as r25.9 puts it
(`Module.checkFetchedRecord` there): another build that shares the build directory can have published other outputs
since the fetch began. Then the job fails, with nothing put in place and no record rejected. Outputs with no trace
(`traced` false: `untraced`, as a service compile fetches them after it removed the trace) are put only while no trace
is in place: one that is there describes the outputs of another build, which can have left them on the service.
A file already in place stays if it has the output's bytes; else the job fails. Before new bytes appear under a file's
name, no `.hash` of other bytes stays beside it: an old `.hash` stays only if it holds `descr.hash` (also for a reader
and `--no-build`, which write none), and the check's `.hash` goes with the bytes.
-/
def Module.publishFetched (mod : Module) (record : RemoteExec.Record)
    (files : Array (RemoteExec.RecordOutput × FilePath × ArtifactDescr × FilePath)) (traced := true)
    (locked : Bool) : JobM Unit := do
  if files.isEmpty then return
  let put (out : RemoteExec.RecordOutput) (file : FilePath) (descr : ArtifactDescr) (tmp : FilePath) :
      JobM Unit := do
    if ← file.pathExists then
      unless (← serviceOutputBytes? file out).any (·.2 == descr.hash) do
        error s!"{file}: the build output changed while Lake was fetching it"
      return
    let hashed ← (FilePath.mk (tmp.toString ++ ".hash")).pathExists
    let kept := (← Hash.load? (FilePath.mk (file.toString ++ ".hash"))) == some descr.hash
    createParentDirs file
    unless kept do clearFileHash file
    IO.FS.rename tmp file
    clearFileHash tmp
    if hashed && !kept then writeFileHash file descr.hash
  let own := files.filter fun (_, file, _, _) => mod.remoteOutputFiles.any (·.2.2 == file)
  for (out, file, descr, tmp) in files do
    unless own.any (·.2.1 == file) do put out file descr tmp
  if own.isEmpty then return
  let publish : JobM Unit := do
    if traced then
      let current := (← readTraceFile mod.traceFile).remote?
      unless current.map (fun r => (toJson r).compress) == some (toJson record).compress do
        error s!"{mod.name}: its service record changed while Lake was fetching its outputs"
    else if (← mod.traceFile.pathExists) && !(← own.allM fun (_, file, _, _) => file.pathExists) then
      error s!"{mod.name}: its service record changed while Lake was fetching its outputs"
    for (out, file, descr, tmp) in own do put out file descr tmp
  if locked then publish else mod.withPublicationLock publish

/--
Test hook, which only waits (`holdOutputStep`): a fetch of a module's output file is held at the step `fetch`, after
its bytes are checked under a private name and before they are put in place. A fetch by a caller that holds the
module's publication lock (`locked`) is not held there: where `<dir>/<file name>.fetch.hold` exists, it waits up to two
minutes for such a held fetch, then writes `<dir>/<file name>.fetch.locked` and goes on.
-/
def holdModuleFetch (files : Array FilePath) (locked : Bool) : IO Unit := do
  let some dir := (← IO.getEnv "LAKE_TEST_HOLD_OUTPUT").map FilePath.mk | return
  for file in files do
    let some name := file.fileName | continue
    if locked then
      unless ← (dir / s!"{name}.fetch.hold").pathExists do continue
      for _ in [:6000] do
        if ← (dir / s!"{name}.fetch.started").pathExists then break
        IO.sleep 20
      IO.FS.writeFile (dir / s!"{name}.fetch.locked") ""
    else
      holdOutputStep name "fetch"

/--
Fetches the outputs `exts` of `record` that the module misses. Each goes to a private name of this build
(`uniqueTmpPath`), where its bytes are checked: by the restore from Lake's cache, which comes first and asks the service
nothing (a shared entry under the output's digest lock), by the shared cache's download under that lock
(`Cache.materializeHeldOutput`), else by `Module.verifyFetchedOutput`. Then, after those locks, they are put in place
under the module's publication lock while its trace still has `record`
(`Module.publishFetched`). Another job's fetch of the same file (`claimHeldFetches`) is waited for rather than run
again. A caller that holds the publication lock (`locked`: an archive's pack, the save of a service compile's outputs,
a service compile's untraced outputs) claims nothing and waits for no other job's fetch, which can wait for that lock:
it fetches its own copy. Under the lock, a replay of a lost blob can still wait for another job's run of the same
action (`promoteOnce`, `BlobReplay.replay`), and can promote imports, which takes their publication locks: no cycle,
since that job only tries this module's lock (`Module.retireRecord`), and imports have an order. A lost blob's
producer is found by the file that a private name stands for (`materializeHeldFiles?`'s `asFile`). In `JobK` the
waits hold no worker of the task pool.
-/
def Module.fetchRecordedOutputs? [MonadJobK m] (mod : Module) (record : RemoteExec.Record)
    (exts : Array String) (descrs : ModuleOutputDescrs) (arts? : Option ModuleOutputArtifacts := none)
    (replay? : Option BlobReplay := none) (lost? : Option RemoteExec.Error := none) (locked : Bool) :
    m Bool := ofJobK do
  let cfg ← getBuildConfig
  let reader := cfg.heldReader
  mod.checkHeldEntryNotRetired descrs.heldEntry?
  let replay? := (descrs.heldEntry?.map (mod.heldKeepReplay record)) <|> replay?
  let traced := !(arts?.any (·.untraced))
  let mut lost? := lost?
  repeat
    let needed ← mod.missingRecordedOutputs record exts.contains descrs arts?
    if needed.isEmpty then return true
    let some s ← remoteSession?
      | error s!"{needed[0]!.2.1}: {mod.name}'s output is held by the build service; set LAKE_REMOTE_EXEC to fetch it"
    if locked then holdModuleFetch (needed.map (·.2.1)) true
    let (claimed, others) ← if locked then pure (needed.map fun (out, file, _) => (file, out.digest), #[])
      else claimHeldFetches (needed.map fun (out, file, _) => (file, out.digest))
    let mine := needed.filter fun (out, file, _) => claimed.contains (file, out.digest)
    let mut staged : Array (RemoteExec.RecordOutput × FilePath × ArtifactDescr × FilePath) := #[]
    for (out, file, descr) in mine do
      staged := staged.push (out, file, descr, ← uniqueTmpPath file)
    try
      unless staged.isEmpty do
        let cache ← getLakeCache
        let rejected ← mod.recordRejected (some record)
        let cacheable := !rejected && !(arts?.any fun arts => arts.cacheSkipped || arts.untraced)
        let shared ← mod.usesSharedServiceCache
        let shared := shared && cacheable && !cfg.noBuild
        let mut restored : Array FilePath := #[]
        if !cfg.noBuild && !rejected && (← mod.pkg.isArtifactCacheReadable) then
          for (out, _, descr, tmp) in staged do
            unless ← (cache.artifactDir / descr.relPath).pathExists do continue
            let taken ← if shared then
                cache.withServiceOutputLock out.digest.hash (cache.reuseHeldOutput out descr tmp)
              else cache.restoreServiceOutput out descr tmp
            if taken then restored := restored.push tmp
        let fetching := staged.filter fun (_, _, _, tmp) => !restored.contains tmp
        -- The service is asked for the rest alone: an outage fails no module whose outputs Lake's cache has
        unless fetching.isEmpty do
          let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
          unless ← useService s outcome do return false
        let files := fetching.map fun (out, _, _, tmp) => (out.digest, tmp, out.executable)
        let download? := if shared then some fun epoch => do
            for (out, _, descr, tmp) in fetching do
              let result ← try cache.materializeHeldOutput s epoch out descr tmp catch e =>
                unless reader do mod.retireRecord record (locked := locked)
                throw e
              if let .error e := result then return .error e
            return .ok {}
          else none
        -- A lost blob's producer is found by the file that a private name stands for (`asFile`)
        let asFile (tmp : FilePath) : FilePath := ((staged.find? (·.2.2.2 == tmp)).map (·.2.1)).getD tmp
        let fetched ← materializeHeldFiles? s mod.name.toString files replay? lost?
          (rerunLost := !reader) (download? := download?) (asFile := asFile)
        unless fetched do return false
        unless download?.isSome do
          for (out, file, descr, tmp) in fetching do
            mod.verifyFetchedOutput record out file tmp descr cacheable (locked := locked)
        unless locked do holdModuleFetch (staged.map (·.2.1)) false
        mod.publishFetched record staged traced (locked := locked)
    finally
      for (_, _, _, tmp) in staged do
        removeOutputFile tmp
      unless locked do releaseHeldFetches claimed
    if others.isEmpty then return true
    -- One wait for every fetch that another job claimed: in `JobK` it holds no worker of the task pool
    waitTask (BaseIO.mapTasks (fun _ => pure ()) others.toList) (others.forM fun task => discard <| IO.wait task)
    lost? := none
  return false

def Module.recordedOutputs? (mod : Module) (arts? : Option ModuleOutputArtifacts) :
    JobM (Option (RemoteExec.Record × ModuleOutputDescrs)) := do
  let (record?, descrs?) ← match arts? with
    | some arts => pure (← mod.serviceRecordOf? arts, some arts.descrs)
    | none =>
      let trace ← readTraceFile mod.traceFile
      pure (trace.remote?, trace.moduleOutputDescrs?)
  return Prod.mk <$> record? <*> descrs?

def Module.fetchHeldOutputs (mod : Module) (exts : Array String) (arts? : Option ModuleOutputArtifacts)
    (record : RemoteExec.Record) (descrs : ModuleOutputDescrs) (lost? : Option RemoteExec.Error := none)
    (locked : Bool) : JobM Unit := do
  let reader ← getHeldReader
  let report (why : String) : JobM Unit := do
    for (_, file, descr) in ← mod.missingRecordedOutputs record exts.contains descrs arts? do
      logError s!"{mod.name}: cannot fetch {file}, which the build service holds: {why}; \
        run `lake build +{mod.name}:{descr.ext}`"
  try
    if ← mod.fetchRecordedOutputs? record exts descrs arts? (lost? := lost?) (locked := locked) then return
  catch e =>
    if reader then report "the build service could not supply it (see the error above)"
    throw e
  if reader then
    report "the build service lost it, and a reader runs no action"
    failure
  error s!"{mod.name}: the build service did not supply its outputs; run `lake build +{mod.name}`"

/-- Fetches the outputs `exts` of the module that it misses (`Module.fetchHeldOutputs`); `locked`: the caller holds the
module's publication lock (`Module.fetchRecordedOutputs?`). -/
public def Module.fetchOutputs (mod : Module) (exts : Array String)
    (arts? : Option ModuleOutputArtifacts := none) (locked : Bool) : JobM Unit := do
  let some (record, descrs) ← mod.recordedOutputs? arts? | return
  unless locked do holdOutputStep mod.name.toString "read"
  mod.fetchHeldOutputs exts arts? record descrs (locked := locked)

public def Module.restoreRecordedOutput (mod : Module) (arts : ModuleOutputArtifacts) (ext : String) :
    JobM Unit := do
  if ← getNoBuild then return
  let some art := arts.find? ext | return
  let some (_, _, file) := mod.remoteOutputFiles.find? (·.2.1 == ext) | return
  if art.path == file || (← file.pathExists) then return
  let some (record, descrs) ← mod.recordedOutputs? (some arts) | return
  mod.fetchHeldOutputs #[ext] none record descrs (locked := false)

public def Module.hasMissingImportFiles (mod : Module) (records? : Option (Array FilePath) := none) : LogIO Bool :=
  mod.hasMissingRecordedOutputs importArtExts.flatten.contains records?

public def Module.fetchImportFiles (mod : Module) (arts? : Option ModuleOutputArtifacts := none) :
    JobM Unit :=
  mod.fetchOutputs importArtExts.flatten arts? (locked := false)

/-- At most this many jobs of one `fetchModuleOutputs` fetch the outputs of modules from the shared cache at once. -/
def maxSharedFetches : Nat := 16

/--
Fetches the recorded outputs `exts` of each of `modules` that it misses (`Module.fetchHeldOutputs`), with its selected
artifacts when given. With lazy outputs, the modules whose outputs come from the shared cache
(`Module.usesSharedServiceCache`) fetch on up to `maxSharedFetches` jobs at once, each its own part of them, and the
files that the other modules miss are materialized together (`materializeTogether`). After a reader's first failure,
the modules left fetch nothing, so that an outage counts once (exit code 75), and log the reader message of each file
they miss.
-/
public def fetchModuleOutputs (modules : Array (Module × Array String × Option ModuleOutputArtifacts)) :
    JobM Unit := do
  let s? ← remoteSession?
  let batch := s?.any (·.cfg.lazy)
  let cfg ← getBuildConfig
  let mut held := #[]
  let mut shared := #[]
  let mut fanned := #[]
  for (mod, exts, arts?) in modules do
    let some (record, descrs) ← mod.recordedOutputs? arts? | continue
    mod.checkHeldEntryNotRetired descrs.heldEntry?
    let files ← mod.missingRecordedOutputs record exts.contains descrs arts?
    unless files.isEmpty do
      let sharedCache ← mod.usesSharedServiceCache
      let cached ← if batch && cfg.heldReader && !cfg.noBuild && !sharedCache &&
          (← mod.pkg.isArtifactCacheReadable) && !(← mod.recordRejected (some record)) then do
          let cache ← getLakeCache
          files.anyM fun (_, _, descr) => (cache.artifactDir / descr.relPath).pathExists
        else pure false
      if batch && sharedCache then
        fanned := fanned.push (mod, exts, arts?, record, descrs)
      else if !batch || cached then
        shared := shared.push (mod, exts, arts?, record, descrs)
      else
        held := held.push (mod, exts, arts?, record, descrs, files)
  let reader := cfg.heldReader
  -- Set at a reader's first failure, in whichever job it fetched
  let stopped ← IO.mkRef false
  let fetchAll (items : Array ((Module × Array String × Option ModuleOutputArtifacts × RemoteExec.Record ×
      ModuleOutputDescrs) × Option RemoteExec.Error)) : JobM Unit := do
    let mut failed? : Option Log.Pos := none
    for ((mod, exts, arts?, record, descrs), lost?) in items do
      if ← stopped.get then
        for (_, file, descr) in ← mod.missingRecordedOutputs record exts.contains descrs arts? do
          logError s!"{mod.name}: cannot fetch {file}, which the build service holds: not fetched after the failure \
            above; run `lake build +{mod.name}:{descr.ext}`"
      else if reader then
        try mod.fetchHeldOutputs exts arts? record descrs lost? (locked := false) catch pos =>
          stopped.set true
          failed? := some pos
      else
        mod.fetchHeldOutputs exts arts? record descrs lost? (locked := false)
    if let some pos := failed? then throw pos
  let mut failed? : Option Log.Pos := none
  unless fanned.isEmpty do
    let items := fanned.map (·, none)
    let count := min maxSharedFetches fanned.size
    let fetchers ← (List.range count).mapM fun i =>
      Job.async (fetchAll (items.extract (i * items.size / count) ((i + 1) * items.size / count)))
    let fetched := Job.mixList fetchers
    -- The build reports none of these jobs, and `await` takes only their log. Without the flag, a lost output fails
    -- `--no-build` with exit code 1, as a failed build, instead of 3 (`noBuildCode`)
    if (← fetched.wait).state.wantsRebuild then
      modify ({· with wantsRebuild := true})
    -- Every job ends, with its log kept, before a failure fails this fetch
    if reader then
      try fetched.await catch pos => failed? := some pos
    else
      fetched.await
  let canBatch ← if let some s := s? then
      pure <| held.size > 1 && !(← stopped.get) && ((← sessionDecision s) matches .active)
    else pure false
  let losses ← match canBatch, s? with
    | true, some s => do
      -- Each file goes to a private name, is checked there and is put in place as one module's fetch does
      -- (`Module.fetchRecordedOutputs?`)
      let mut staged : Array (Module × Option ModuleOutputArtifacts × RemoteExec.Record ×
          Array (RemoteExec.RecordOutput × FilePath × ArtifactDescr × FilePath)) := #[]
      for (mod, _, arts?, record, _, files) in held do
        let mut mine : Array (RemoteExec.RecordOutput × FilePath × ArtifactDescr × FilePath) := #[]
        for (out, file, descr) in files do
          mine := mine.push (out, file, descr, ← uniqueTmpPath file)
        staged := staged.push (mod, arts?, record, mine)
      try
        let losses ← materializeTogether s
          (staged.map fun (_, _, _, mine) => mine.map fun (out, _, _, tmp) => (out.digest, tmp, out.executable))
        for (mod, arts?, record, mine) in staged do
          let cacheable := !(arts?.any fun arts => arts.cacheSkipped || arts.untraced)
          let present ← mine.filterM fun (_, _, _, tmp) => tmp.pathExists
          for (out, file, descr, tmp) in present do
            mod.verifyFetchedOutput record out file tmp descr cacheable (locked := false)
          holdModuleFetch (present.map (·.2.1)) false
          mod.publishFetched record present (traced := !(arts?.any (·.untraced))) (locked := false)
        pure losses
      finally
        for (_, _, _, mine) in staged do
          for (_, _, _, tmp) in mine do
            removeOutputFile tmp
    | _, _ => pure (held.map fun _ => none)
  let pending := shared.map (·, none) ++
    (held.zip losses).map fun ((mod, exts, arts?, record, descrs, _), lost?) =>
      ((mod, exts, arts?, record, descrs), lost?)
  if reader then
    try fetchAll pending catch pos => if failed?.isNone then failed? := some pos
  else
    fetchAll pending
  if let some pos := failed? then throw pos

public def fetchImportFilesOf (modules : Array (Module × Option ModuleOutputArtifacts)) : JobM Unit :=
  fetchModuleOutputs (modules.map fun (mod, arts?) => (mod, importArtExts.flatten, arts?))

public def fetchAllOutputsOf (modules : Array Module) : JobM Unit :=
  fetchModuleOutputs (modules.map fun mod => (mod, (mod.remoteOutputFiles.map (·.2.1)).toArray, none))

/-- Fetches the files of the imports `imports` that are not in place, for a reader on this machine. The files of an import
that this build promoted are its promotion's outputs (`ModulePublication.promoted`), not those of the job that made it. -/
def fetchImportOutputs (imports : NameMap ImportArtifacts) : JobM Unit := do
  if (← getLakeEnv).remoteExec?.isNone then return
  let mut selected := #[]
  for (name, paths) in imports do
    if paths.origin? == some .toolchain then continue
    let rows := paths.toArrays
    unless ← rows.anyM (·.anyM (fun path => (!·) <$> path.pathExists)) do continue
    let some mod ← findModule? name | continue
    -- Read after the check above: the promotion that removed a file can have noted its outputs only since
    let promoted := (← (← moduleBuildState).publication.atomically (m := BaseIO) get).promoted
    let arts ← (promoted.find? name).getDM ((← mod.elabArts.fetch).await : JobM _)
    let mut exts := #[]
    for i in [:rows.size] do
      for j in [:rows[i]!.size] do
        exts := exts.push importArtExts[i]![j]!
    selected := selected.push (mod, exts, some arts)
  fetchModuleOutputs selected

/-- The name in the module's action's input root of its setup, which the request holds inline. -/
def Module.serviceSetupRel (mod : Module) : String :=
  (Lean.modToFilePath "setup" mod.name "json").toString

/--
The verdict on the read record of the module's compile on the build service (`Module.serviceReadsFile`, as the service
returned it), in Lake's terms (`ModuleReads.ofServiceRecord`), with what its request handed the action (`handed`).
-/
def Module.serviceVerdict (mod : Module) (handed : ServiceHanded) : JobM ReadVerdict := do
  let env ← getLakeEnv
  let image? := env.remoteExec? >>= (·.imageDigest?)
  -- The files whose raw bytes the key holds: the request's names but its declared outputs, the source's names, the
  -- imports' artifacts and the setup, whose text the compile identity does not hold
  let verdict ← ModuleReads.ofServiceRecord mod.serviceReadsFile handed.names handed.imports handed.outputs
    handed.sysroot (keyedEnvNames env.leanEnv) image?
    (notRaw := handed.outputs ++ handed.sources ++ handed.imports ++ #[mod.serviceSetupRel]) (plain := handed.plain)
    (libs := handed.libs) (setupSha? := handed.setupSha?) (plant := (← getBuildContext).usage.plants.readRecord)
  -- No key can hold which image made these outputs (`RemoteExecConfig.imageDigest?`; `startRemoteSession` says so once)
  if image?.isNone then return {verdict with reads := {verdict.reads with known := false}}
  return verdict

/--
`Module.serviceVerdict` for the outputs the module takes. The service's file goes once read: the module's own record
(`Module.readsFile`) is the one the outputs carry.
-/
def Module.serviceReads (mod : Module) (handed : ServiceHanded) : JobM ReadVerdict := do
  let verdict ← mod.serviceVerdict handed
  removeFileIfExists mod.serviceReadsFile
  -- As for a local compile (`Module.buildLean`): the first observation the key does not determine, by its spelling
  if let some (p, op) := verdict.reads.first? then
    logWarning s!"{mod.name}: its compile observed '{p}' ({op}), which its key does not determine, so it gets no key \
      and compiles on every build; to key a file it reads, declare it in the library's `needs`"
  return verdict

/-- `arts` with no Lake cache entry, unless a restore can check `reads` (`ModuleReads.restorable`): the key of the
outputs of a compile whose record is not known covers nothing another build computes (`ModuleReads.trace?`). -/
def ModuleOutputArtifacts.cacheIfKnown (arts : ModuleOutputArtifacts) (reads : ModuleReads) : ModuleOutputArtifacts :=
  if reads.restorable then arts else {arts with olean := {arts.olean with cacheSkipped := true}}

/--
`arts`, which the job read from the build directory without the module's publication lock (`Module.lockPublication`),
with no Lake cache entry, archive or `-o` entry unless they are `made?`: what the job's compile or unpack made before it
released the lock, or what the trace that it replays describes. Another build that shares the build directory can have
put its outputs there meanwhile, of another input than this job's. Its trace describes them, so a later check of the
trace does not find this.
-/
def ModuleOutputArtifacts.cacheIfMade (arts : ModuleOutputArtifacts) (made? : Option ModuleOutputDescrs) :
    ModuleOutputArtifacts :=
  if made?.any arts.descrs.sameOutputs then arts else {arts with olean := {arts.olean with cacheSkipped := true}}

/-- The import artifacts `old` of a module with the paths of its promoted outputs `arts` (`ModuleService.promoted?`). -/
def ModuleOutputArtifacts.importArtifacts (arts : ModuleOutputArtifacts) (old : ImportArtifacts) : ImportArtifacts :=
  {old with toArrays := old.toArrays.mapIdx fun i row => row.mapIdx fun j path =>
    let promoted? := arts.find? importArtExts[i]![j]!
    (promoted?.map (·.path)).getD path}

/-- What the import `n` with the service `service` adds to a request whose setup names the artifacts `setupArts` for it:
what an earlier request made of the same, else made now. `none` if the workspace has no such module. -/
def ModuleService.handedAs (service : ModuleService) (n : Name) (setupArts : ImportArtifacts) :
    JobM (Option HandedImport) := do
  if let some ref := service.handed? then
    if let some handed := (← ref.get).find? (·.isFor setupArts) then return some handed
  let some imp ← findModule? n | return none
  let a := (service.promoted?.map (·.importArtifacts setupArts)).getD setupArts
  let handed := HandedImport.of imp setupArts a service.record? (service.importNames?.getD (importArtNames imp))
  if let some ref := service.handed? then ref.modify (·.push handed)
  return some handed

/-- Whether a promotion replaced any artifact that this setup takes with different bytes. -/
def ModuleOutputArtifacts.changedImports (old new : ModuleOutputArtifacts) (imports : ImportArtifacts) : Bool :=
  let changed (before after : Option Artifact) := after.any fun a => !(before.any (·.hash == a.hash))
  (imports.olean?.isSome && old.olean.hash != new.olean.hash) ||
    (imports.oleanServer?.isSome && changed old.oleanServer? new.oleanServer?) ||
    (imports.oleanPrivate?.isSome && changed old.oleanPrivate? new.oleanPrivate?) ||
    (imports.irSig?.isSome && changed old.irSig? new.irSig?) ||
    (imports.ir?.isSome && changed old.ir? new.ir?)

/-- Whether a promotion with the outputs `new` replaced any file that some importer can take: `changedImports` for a
setup that takes every part. -/
def ModuleOutputArtifacts.replacedImportFile (old new : ModuleOutputArtifacts) : Bool :=
  importArtExts.flatten.any fun ext =>
    (new.find? ext).any fun a => !((old.find? ext).any (·.hash == a.hash))

/-- A promotion checks the build's cancellation token around waits that do not observe it. -/
def checkPromotionCanceled : JobM Unit := do
  if let some tk := (← getBuildContext).cancelTk? then
    if ← tk.isSet then Job.cancelJob

/--
Writes the saved trace of a service action's outputs `arts` under `depTrace` with the service's record, with the right
to record the action's result (`Recordable`, which only a pinned action has): the trace a later build replays.
-/
def Module.saveServiceTrace (mod : Module) (_ : Recordable) (depTrace : BuildTrace) (arts : ModuleOutputArtifacts)
    (log : Log) (record : RemoteExec.Record) (usageKeep? : Option UsageKeep) : JobM Unit :=
  writeBuildTrace mod.traceFile depTrace (toJson arts.descrs) log (remote? := some record) (usageKeep? := usageKeep?)

/--
Ends a promotion of the module (`Module.promoteUnder`, `Module.restorePromoted?`), whose files now hold the outputs
`arts` with the service's bytes and whose trace is written under `depTrace`, the module's trace after the promotion of
its inputs (`Module.retraceInputs`): the trace of a `--no-build` run goes. With the right to record the promotion's
result (`grant?`, which only a pinned promotion has) and traced outputs, when the old `.ltar` existed (`hadLtar`) or the
build writes `-o` mappings, it packs that archive after writing the trace, and the build publishes the replacement
outputs and their archive key together, with the keep of the trace if a keep gave the outputs
(`Module.restorePromoted?`). Otherwise (an untraced promotion, or one with no such right) the previous archive mapping
goes. The contribution digest is also replaced because the importers' decisions read
the new contribution record. Called under the module's publication lock, held since the outputs were put in place
(`Module.packLtar`).
-/
def Module.notePromoted (mod : Module) (depTrace : BuildTrace) (hadLtar : Bool) (grant? : Option Recordable)
    (arts : ModuleOutputArtifacts) : JobM ModuleOutputArtifacts := do
  removeFileIfExists (mod.traceFile.addExtension "nobuild")
  let outputsRef? ← if (← localRuntimeDigest).isSome then Internal.getOutputsRef? mod.pkg else pure none
  let mut arts := arts
  let usageKeep? := (← readTraceFile mod.traceFile).usageKeep?
  let recorded := grant?.isSome && !arts.untraced
  if recorded && (hadLtar || outputsRef?.isSome) then
    -- After the trace, which the archive holds
    arts := {arts with ltar? := some (← mod.packLtar arts)}
  -- The key of `trackOutputsIfEnabled` for a module that its job did not build on the service
  let elabJob ← mod.elabArts.fetch
  let jobHash := elabJob.getTrace.hash
  let replaced := (← elabJob.wait?).all (·.replacedImportFile arts)
  (← moduleBuildState).publication.atomically (m := BaseIO) do
    let current ← get
    let oldHash := (current.hashes.find? mod.name).getD jobHash
    let hashes ← if recorded then do
        if let (some ref, some ltar) := (outputsRef?, arts.ltar?) then
          ref.replace oldHash depTrace.hash ltar.descr (mod.platformIndependent.getD false) (usageKeep? := usageKeep?)
        pure (current.hashes.insert mod.name depTrace.hash)
      else do
        if let some ref := outputsRef? then ref.modify (·.erase oldHash)
        pure (current.hashes.erase mod.name)
    set ({
      promoted := current.promoted.insert mod.name arts
      replaced := if replaced then current.replaced.insert mod.name else current.replaced
      hashes := hashes
      generation := current.generation + 1
    } : ModulePublication)
  let contrib? := arts.contribSha256? >>= Sha256.ofHex?
  ((← getBuildContext).usage.contribs.atomically
    (modify fun m => match contrib? with | some sha => m.insert mod.name sha | none => m.erase mod.name) : BaseIO Unit)
  return arts

/--
Another Lake process's promotion of the module, if the Lake cache entry of `depTrace`, the module's trace after the
promotion of its inputs (`Module.retraceInputs`) under the pin of `grant` (a pinned promotion's right to record its
result, `Recordable`), has the service's record (`Module.promoteUnder` reads it under the input lock) and a read record
that holds for a compile that is handed `handed` (`cachedReadsRefusal?`): restores the entry's outputs over the module's
files, writes the trace as a promotion does, with that record, and ends the promotion as `Module.promoteUnder` does
(`Module.notePromoted`). Called under the module's publication lock (`Module.lockPublication`): the old trace goes before
any output, so that a kill leaves no trace that describes other outputs.
-/
def Module.restorePromoted? (mod : Module) (s : RemoteSession) (grant : Recordable) (depTrace : BuildTrace)
    (handed : HandedLoads) : JobM (Option ModuleService) := do
  let out? ← try (← getLakeCache).readOutputs? mod.pkg.cacheScope depTrace.hash catch e => do
    dropLogFrom e
    pure none
  let some out := out? | return none
  -- An entry a keep published under another store or control generation is stale (C4): the module goes to the decision
  unless ← usageKeepCurrent out.usageKeep? do return none
  let some record := out.remote? | return none
  if ← mod.recordRejected (some record) then return none
  let arts? ← try some <$> resolveModuleOutputArtifacts (.ofData out.data (remote? := some record)) catch e => do
    dropLogFrom e
    pure none
  let some arts := arts? | return none
  unless ← heldKeepUsable arts.heldEntry? out.usageKeep? out.remote? do return none
  -- a held keep's promotion hands out outputs the service holds; the local files are replaced, so they prove nothing
  if arts.heldEntry?.isSome && out.usageKeep?.isSome then
    unless ← mod.confirmHeld record arts.descrs (mapped? := some arts) do return none
  if let some why ← mod.storedContribRefusal? arts.contribSha256? (arts.qcontrib?.map (·.path)) then
    logVerbose s!"{mod.name}: the cached promotion is not reused: {why}"
    return none
  if (← cachedReadsRefusal? handed (arts.reads?.map (·.path))).isSome then return none
  -- The messages that the entry keeps (as r25.9), not those of the trace in the tree
  let log := out.log?.getD {}
  let hadLtar ← mod.ltarFile.pathExists
  let eager := !s.cfg.lazy || hadLtar || (← Internal.getOutputsRef? mod.pkg).isSome
  if eager && (mod.remoteOutputFiles.any fun (_, ext, _) => (arts.find? ext).any (·.held?.isSome)) then
    return none
  checkPromotionCanceled
  removeFileIfExists mod.traceFile
  -- The files have the local build's bytes, which `restoreArtifact` would replace only with a warning; the `.ltar` goes
  -- too, as in a promotion
  mod.clearOutputArtifacts
  mod.clearOutputHashes
  let some arts ← mod.restoreAllArtifacts? arts (ltarCommit? := some (.restored, depTrace.hash)) | do
    mod.clearOutputArtifacts
    return none
  checkPromotionCanceled
  mod.saveServiceTrace grant depTrace arts log record (usageKeep? := out.usageKeep?)
  let arts ← mod.notePromoted depTrace hadLtar (some grant) arts
  return some {record? := some record, promoted? := some arts}

/-- The value of `job`, a job of the build that ended; else why there is none, naming `what` the job made. -/
def awaitBuilt (what : String) (job : Job α) : ExceptT String JobM α := do
  let some a ← job.wait? | throwThe String s!"the job of {what} failed"
  return a

/-- The monad of `Module.promotedExportInfo?`: each module's result, once computed, and why a result cannot be computed
(`Module.retraceInputs` gives it). -/
abbrev PromotedExportInfoM := StateT (NameMap (Option ModuleMetaExportInfo)) (ExceptT String JobM)

/--
The import info (`importInfo`) of the module `modName`, whose direct imports are `imports` (`ModuleInput.imports`), as
`fetchImportInfo` makes it from the export infos of the imports: for each import, the one that `expInfo?` gives, else
the build's (`metaExportInfo`). Also whether `expInfo?` gave any.
-/
def mixImportInfo (modName : Name) (isModule : Bool) (imports : Array ModuleImport)
    (expInfo? : Module → PromotedExportInfoM (Option ModuleMetaExportInfo)) :
    PromotedExportInfoM (ModuleImportInfo × Bool) := do
  let level := importerLevel isModule
  let mut info := ModuleImportInfo.nil modName
  let mut changed := false
  for imp in imports do
    -- The first module of the name, as `fetchImportInfo` takes it
    let some mod := imp.module? | continue
    match ← expInfo? mod with
    | some expInfo =>
      changed := true
      info := info.addImport level imp.toImport expInfo
    | none =>
      info := info.addImport level imp.toImport (← awaitBuilt mod.name.toString (← mod.metaExportInfo.fetch))
  return (info, changed)

mutual

/--
The export info of `mod` (`metaExportInfo`) as the next build computes it once the promotions `promoted`
(`ModulePublication.promoted`) are in place: from the outputs of its promotion if `mod` was promoted, and from the
import info that its imports' export infos then give (`promotedImportInfo?`), as `computeExportInfo` and
`computeMetaExportInfo` make it. It is `none` when the export info is the build's: neither `mod` nor a module that it
imports, directly or not, was promoted.
-/
partial def Module.promotedExportInfo? (promoted : NameMap ModuleOutputArtifacts) (mod : Module)
    (onMemo : Name → BaseIO Unit := fun _ => pure ()) : PromotedExportInfoM (Option ModuleMetaExportInfo) := do
  if let some info? := (← get).find? mod.name then
    onMemo mod.name
    return info?
  let input ← awaitBuilt mod.name.toString (← mod.input.fetch)
  let importInfo? ← promotedImportInfo? promoted mod.name input.header.isModule input.imports onMemo
  let own? := promoted.find? mod.name
  let info? ← if own?.isNone && importInfo?.isNone then pure none else some <$> do
    let elabArts ← match own? with
      | some arts => pure arts
      | none => do awaitBuilt mod.name.toString (← mod.elabArts.fetch)
    -- As in `recBuildIRArts`: the IR is the elaboration's unless code generation was postponed
    let irArts ← awaitBuilt mod.name.toString (← mod.irArts.fetch)
    let irArts := match own? with
      | some arts =>
        if arts.c?.isSome then arts
        else {irArts with olean := arts.olean, oleanServer? := arts.oleanServer?, oleanPrivate? := arts.oleanPrivate?}
      | none => irArts
    let importInfo ← match importInfo? with
      | some info => pure info
      | none => do awaitBuilt mod.name.toString (← mod.importInfo.fetch)
    let info := mkExportInfo mod.name input.trace elabArts.olean importInfo
    match mkMetaExportInfo mod.name info irArts importInfo with
    | .ok info => pure info
    | .error e => throwThe String s!"{mod.name}: {e}"
  modify (·.insert mod.name info?)
  return info?

/--
The import info (`importInfo`) of the module `modName`, whose direct imports are `imports` (`ModuleInput.imports`), as
the next build computes it once the promotions `promoted` are in place (`Module.promotedExportInfo?`, `mixImportInfo`);
`none` when the export info of no import changed.
-/
partial def promotedImportInfo? (promoted : NameMap ModuleOutputArtifacts) (modName : Name) (isModule : Bool)
    (imports : Array ModuleImport) (onMemo : Name → BaseIO Unit := fun _ => pure ()) :
    PromotedExportInfoM (Option ModuleImportInfo) := do
  let (info, changed) ← mixImportInfo modName isModule imports fun mod => mod.promotedExportInfo? promoted onMemo
  return if changed then some info else none

end

/--
The module's library trace (the first of its local inputs, `recFetchPreSetup`, `loadedLibsTrace`) mixed again from the
libraries its setup loads (`ModulePreSetup.libFiles`) with the hash of the service's output for each that this process
promoted (`NativeArtifact.promotedHash?`); `none` when the module loads none that it promoted, or its trace takes no
library trace (`platformIndependent`). Its error says why when those files do not give the library trace of the
module's setup.
-/
def Module.promotedLibTrace? (mod : Module) (presetup : ModulePreSetup) : ExceptT String JobM (Option BuildTrace) := do
  if mod.platformIndependent == some true then return none
  let mut promoted := false
  let mut libFiles := #[]
  for (p, h?) in presetup.libFiles do
    match (← nativeArtifact? p).bind (·.promotedHash?) with
    | some h =>
      promoted := true
      libFiles := libFiles.push (p, some h)
    | none => libFiles := libFiles.push (p, h?)
  unless promoted do return none
  unless presetup.trace.inputs[1]?.map (·.hash) == some (loadedLibsTrace presetup.libFiles).hash do
    throwThe String "its library trace is not the one that its setup made"
  return some (loadedLibsTrace libFiles)

/--
Recomputes the module's trace from the import and library traces recorded with the promoted outputs.
-/
def Module.remixPromotedTrace (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (info? : Option ModuleImportInfo) (libTrace? : Option BuildTrace) : ExceptT String JobM BuildTrace := do
  if info?.isNone && libTrace?.isNone then return s.mixTimeout presetup.trace
  let malformed := "its trace is not the one that its setup makes"
  let mut inputs := presetup.trace.inputs
  if let some info := info? then
    let some deps := inputs[0]? | throwThe String malformed
    let atServer := mod.importsAtServer presetup
    let (built, _) ← (mixImportInfo mod.name presetup.isModule presetup.directImports fun _ => pure none).run' {}
    unless deps.inputs[1]?.map (·.hash) == some (built.importsTrace atServer).hash do
      throwThe String "its imports' trace is not the one that its setup made"
    let some deps := deps.withInput? 1 (info.importsTrace atServer) | throwThe String malformed
    inputs := inputs.set! 0 deps
  if let some libTrace := libTrace? then
    inputs := inputs.set! 1 libTrace
  let some trace := presetup.trace.withInputs? inputs | throwThe String malformed
  return s.mixTimeout trace

partial def sameRetrace (a b : BuildTrace) : Bool :=
  a.caption == b.caption && a.hash == b.hash && a.mtime == b.mtime &&
    a.inputs.size == b.inputs.size && (a.inputs.zip b.inputs).all (fun (a, b) => sameRetrace a b)

def sameExportSummary (a? b? : Option ModuleMetaExportInfo) : Bool :=
  let traces (e : ModuleMetaExportInfo) :=
    #[e.srcTrace, e.artsTrace, e.transTrace, e.metaArtsTrace, e.irSigArtsTrace, e.allArtsTrace,
      e.serverArtsTrace, e.irArtsTrace, e.metaTransTrace, e.allTransTrace, e.legacyTransTrace,
      e.irSigTransTrace, e.serverTransTrace, e.serverAllTransTrace, e.irTransTrace, e.irSigAllTransTrace]
  match a?, b? with
  | none, none => true
  | some a, some b =>
    a.arts.toArrays == b.arts.toArrays && a.allArts.toArrays == b.allArts.toArrays &&
      ((traces a).zip (traces b)).all fun (a, b) => sameRetrace a b
  | _, _ => false

/--
The trace of the module's action as the next build computes it from the files, with the timeout rule
(`RemoteSession.mixTimeout`), for an action on the service whose request promoted inputs (`Module.fetchRemote`'s,
`Module.promote`'s): the module's trace (`ModulePreSetup.trace`) with the imports' trace and the library trace mixed
again from the hashes of the service's outputs that this process's promotions put in place of the outputs that the
build's jobs hashed (`promotedImportInfo?`, `Module.promotedLibTrace?`). It is the module's trace when no promotion
changed either. An error says why it cannot be computed: the module's trace is not the mix that `recFetchPreSetup`
makes, the same mix with no promotion substituted does not give the imports' trace or the library trace of the module's
setup, or a job it reads failed. A caller that gets an error restores nothing under a key: the trace from before the
promotion would find outputs compiled against the imports' bytes from before it.

Test hook: with `LAKE_TEST_RETRACE_FAIL` naming the module (names separated by commas), the trace cannot be computed, as
when it is not that mix, so that a test reaches each caller's path for it.
-/
def Module.retraceInputs (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession) :
    JobM (Except String BuildTrace) := ExceptT.run do
  if let some names ← IO.getEnv "LAKE_TEST_RETRACE_FAIL" then
    if (names.splitOn ",").contains mod.name.toString then
      throwThe String "LAKE_TEST_RETRACE_FAIL names it"
  let env ← getLakeEnv
  let start ← if env.traceRetrace then IO.threadCpuNanosNow else pure 0
  let publication := (← moduleBuildState).publication
  let view ← publication.atomically (m := BaseIO) get
  let promoted := view.promoted
  let importPromoted ← if promoted.isEmpty then pure false else do
    let imps ← awaitBuilt mod.name.toString (← mod.transImports.fetch)
    pure (imps.any (promoted.contains ·.name))
  let recompute := fun onMemo =>
    promotedImportInfo? promoted mod.name presetup.isModule presetup.directImports onMemo
  let hits ← IO.mkRef (0 : Nat)
  let onMemo name := if view.summaries.contains name then hits.modify (· + 1) else pure ()
  let (info?, summaries) ← if importPromoted then (recompute onMemo).run view.summaries
    else pure (none, view.summaries)
  let libTrace? ← mod.promotedLibTrace? presetup
  let trace ← mod.remixPromotedTrace presetup s info? libTrace?
  if env.verifyRetrace then
    let (expected?, fresh) ← if importPromoted then (recompute (fun _ => pure ())).run {} else pure (none, {})
    let expected ← mod.remixPromotedTrace presetup s expected? libTrace?
    unless sameRetrace trace expected do
      (error s!"retrace oracle: {mod.name} MISMATCH" : JobM Unit)
    for (name, cached) in view.summaries do
      if let some expected := fresh.find? name then
        unless sameExportSummary cached expected do
          (error s!"retrace oracle: {mod.name} MISMATCH in {name}" : JobM Unit)
    logVerbose s!"retrace oracle: {mod.name} OK"
    if (← hits.get) > 0 then logVerbose "retrace memo: hit"
  let beforePublish ← if env.traceRetrace then IO.threadCpuNanosNow else pure 0
  let (kept, retained) ← publication.atomically (m := BaseIO) do
    let mut current ← get
    let mut kept := 0
    -- A summary may depend on a module whose files this snapshot did not yet see promoted.
    if current.generation == view.generation then
      for (name, summary) in summaries do
        let charge := 4096 + 16 * name.toString.utf8ByteSize
        unless current.summaries.contains name || current.retained + charge > 64 * 1024 * 1024 do
          current := {current with
            summaries := current.summaries.insert name summary
            retained := current.retained + charge
          }
          kept := kept + 1
      set current
    return (kept, current.retained)
  if env.traceRetrace then
    let stop ← IO.threadCpuNanosNow
    logVerbose s!"retrace memo: {mod.name} hits={← hits.get} kept={kept} retained={retained} \
      cpu_ns={stop - start} publish_ns={stop - beforePublish}"
  return trace

end RemoteExec


/--
The outputs the saved trace describes (`descrs`) that are not in the build directory with the bytes recorded for
them, hashed as the cache hashes a module output (`computeBinFileHash`), each with the description recorded for it
(`none` if `descrs` describes no such output). Empty if every output matches.
-/
def Module.outputMismatches (mod : Module) (isModule postponesCompile : Bool) (descrs : ModuleOutputDescrs) :
    JobM (Array (FilePath × Option ArtifactDescr)) := do
  let required : Array (Bool × FilePath × Option ArtifactDescr) := #[
    (true, mod.oleanFile, some descrs.olean),
    (isModule, mod.oleanServerFile, descrs.oleanServer?),
    (isModule, mod.oleanPrivateFile, descrs.oleanPrivate?),
    (isModule && !postponesCompile, mod.irSigFile, descrs.irSig?),
    (isModule && !postponesCompile, mod.irFile, descrs.ir?),
    (true, mod.ileanFile, some descrs.ilean),
    (!(isModule && postponesCompile), mod.cFile, descrs.c?),
    (Lean.Internal.hasLLVMBackend (), mod.bcFile, descrs.bc?)]
  let mut mismatches := #[]
  for (c, file, descr?) in required do
    unless c do continue
    match descr? with
    | none => mismatches := mismatches.push (file, none)
    | some descr =>
      match (← (computeBinFileHash file).toBaseIO) with
      | .ok hash => unless hash == descr.hash do mismatches := mismatches.push (file, some descr)
      | .error _ => mismatches := mismatches.push (file, some descr)
  return mismatches

/-- Whether the module's trace in place is still `data` (r25.9's `Module.traceIsCurrent`). -/
def Module.traceIsCurrent (mod : Module) (data : BuildMetadata) : JobM Bool := do
  let .ok current ← readTraceFile mod.traceFile | return false
  return (toJson current).compress == (toJson data).compress

/--
Keeps outputs that still match the saved trace and whose held usage entry has not been retired.
With `cacheWith? = some useLocalFile`, checks their bytes while saving them to the cache. The archive's commit must
count for the saved trace's input. Otherwise checks the build directory's bytes directly.

The save can replace a file (by a link to its cache entry) and removes one whose bytes differ. It runs under the
module's publication lock, and only while the trace in place is still `saved` (`Module.traceIsCurrent`): another build
that shares the build directory can have published since `saved` was read. `onMismatch?` runs under that lock where
the outputs are refused, unless another build replaced the trace.
-/
def Module.keepOutputs? (mod : Module) (isModule postponesCompile : Bool) (saved : SavedTrace)
    (cacheWith? : Option Bool) (onMismatch? : Option (JobM Unit) := none) : JobM (Option ModuleOutputArtifacts) := do
  let refuse : JobM (Option ModuleOutputArtifacts) := do
    if let some act := onMismatch? then mod.withPublicationLock act
    return none
  let .ok data := saved | refuse
  let some descrs := saved.moduleOutputDescrs? | refuse
  if ← heldEntryRetired descrs.heldEntry? then return ← refuse
  match cacheWith? with
  | some useLocalFile =>
    holdOutputStep mod.name.toString "recache"
    mod.withPublicationLock do
      unless ← mod.traceIsCurrent data do return none
      let arts? ← mod.recacheOutputArtifacts? isModule useLocalFile postponesCompile descrs data.depHash
        (locked := true)
      if let (none, some act) := (arts?, onMismatch?) then act
      return arts?
  | none =>
    unless (← mod.outputMismatches isModule postponesCompile descrs).isEmpty do return ← refuse
    let arts ← mod.computeArtifacts isModule postponesCompile
    return some {arts with
      contribSha256? := descrs.contribSha256?
      heldEntry? := descrs.heldEntry?
    }

/--
Unpacks `ltar`, then writes `commit` into the build trace. An error writing that trace is local: it is returned apart from
the errors that show the archive to be invalid. The caller checks the archive's contribution record against the digest
that the trace names (`Module.storedContribRefusal?`).
A cache mapping supplies `.restored`. A local archive supplies the commit from its sidecar (`Module.ltarCommit?`).
In service mode, a checked shared-cache restore gets `fromRemoteCache`, and another archive gets `fromArchive`.
An archive carries no keep: the keep of what named it (`usageKeep?`) is written into the trace as the commit is, so that
a restored keep stays a keep for the trace route and the mapping written after the unpack. It is the mapping's, or, for
the build directory's archive, that of the trace which the unpack replaces.
-/
def Module.unpackLtar (self : Module) (ltar : FilePath) (inputHash : Hash) (commit : TraceCommit)
    (usageKeep? : Option UsageKeep) (fromRemoteCache := false) : JobM (Except IO.Error Unit) := do
  -- Archive has no `depHash` (packed with `-s`); supply it via `-j -` JSON stdin.
  let input := Json.arr #[Json.mkObj [
    ("file", toJson ltar.toString),
    ("hash", toJson inputHash.hex)
  ]]
  let args := #[
    "-C", self.leanLibDir.toString,
    "-C", self.irDir.toString,
    "-x", "-j", "-"
  ]
  withBuildSlot <| proc (quiet := true) (input? := input.compress) (lend := true)
    {cmd := (← getLeantar).toString, args}
  -- Read the archive's metadata before adding the commit. The ordinary trace reader requires one that counts.
  let contents ← IO.FS.readFile self.traceFile
  let .ok trace@(.obj fields) := Json.parse contents
    | error s!"{self.traceFile}: invalid archived build trace"
  if let .error _ := BuildMetadata.fromJson? trace then
    error s!"{self.traceFile}: invalid archived build metadata"
  let serviceMode := (← getLakeEnv).remoteExec?.isSome
  let fields := fields.erase "fromRemoteCache"
  let fields := if serviceMode && fromRemoteCache then fields.erase "fromArchive" else fields
  -- Keep leantar's trace shape for readers that use the absence of `inputs` and `synthetic`.
  let trace := (Json.obj fields).setObjVal! "commit" commit.toJson
  let trace := if serviceMode then
      trace.setObjVal! (if fromRemoteCache then "fromRemoteCache" else "fromArchive") true
    else trace
  let trace := match usageKeep? with
    | some keep => trace.setObjVal! "usageKeep" (usageKeepJson keep)
    | none => trace
  let text := trace.pretty
  -- A result of the running build, which a failed check of the toolchain retracts (`commitCheckpoint`). Until this
  -- write the trace has no commit, so no build reuses it
  recordTraceWrite self.traceFile text
  return (← (writeFileAtomic self.traceFile text).toBaseIO).map (fun _ => ())

/--
The cached archives that this process could not unpack, as `<cache scope>/<input hash>`: a build
that met one compiles the module and does not restore that input's archive again (see
`Module.rejectArchive`).
-/
builtin_initialize rejectedArchives : Std.Mutex (Std.HashSet String) ← Std.Mutex.new {}

/-- The key of `mod`'s input `inputHash` in `rejectedArchives`. -/
def Module.archiveKey (mod : Module) (inputHash : Hash) : String :=
  s!"{mod.pkg.cacheScope}/{inputHash}"

/--
Whether this process has removed the witnesses (see `Module.rejectArchive`) that killed builds
left in the cache's quarantine directory (see `reapWitnesses`).
-/
builtin_initialize witnessesReaped : IO.Ref Bool ← IO.mkRef false

/-- The day of the Unix epoch of `secs` seconds, which a witness's name holds. -/
def witnessDay (secs : Int) : Int := secs / (24 * 60 * 60)

/--
Removes, once per process, the witnesses in `cache`'s quarantine directory that were made before
yesterday: a build removes each witness it makes after the unpack, so these are the ones of
builds killed during an unpack. Each would keep its archive's bytes on disk after the cache
removed the archive. A witness's name holds the day it was made (`witness.<day>.…`, see
`witnessDay`), as its modification time is the archive's (it is a hard link). No unpack takes a
day, so a witness in use is never removed.
-/
def reapWitnesses (cache : Cache) : BaseIO Unit := do
  if ← witnessesReaped.modifyGet (fun done => (done, true)) then
    return
  let .ok entries ← cache.quarantineDir.readDir.toBaseIO
    | return
  let .ok now ← wallClockSecs.toBaseIO
    | return
  let today := s!"witness.{witnessDay now}."
  let yesterday := s!"witness.{witnessDay now - 1}."
  for entry in entries do
    let name := entry.fileName
    if name.startsWith "witness." && !name.startsWith today && !name.startsWith yesterday then
      discard <| (IO.FS.removeFile entry.path).toBaseIO

/-- Keeps local installation failures separate so the caller can retry the verified archive. -/
def Module.tryUnpackLtar (mod : Module) (ltar : FilePath) (inputHash : Hash) (commit : TraceCommit)
    (usageKeep? : Option UsageKeep) (fromRemoteCache := false) : JobM (Except Log (Except IO.Error Unit)) := do
  try
    return .ok (← mod.unpackLtar ltar inputHash commit usageKeep? fromRemoteCache)
  catch e =>
    return .error (← takeLogFrom e)

/--
Handles a cached archive of `mod`'s input that did not unpack (`log` is the failure), though its
digests matched: the build treats it as a cache miss and compiles. It removes what the unpack left
(the outputs and the trace), takes the archive out of the cache, records the failure in the read
status (see `RemoteReadStatus`) at verbose level, and does not restore this input's archive again
in this process.

As the push does with an entry it found wrong (see `Lake.quarantineUnlessReplaced`), it takes the
archive away from its name only by renaming it into the cache's quarantine directory, which
captures exactly the file that is there, and then checks that it took the file that did not
unpack: `witness?` is a hard link to that file, made before the unpack, and
`System.FilePath.isSameFile` compares the device and inode, so a file that another process
installed in the meantime differs however it was written (a size and a modification time cannot
tell a same-size replacement written within one kernel tick from the original). Such a file goes
back to its name, so this build removes only the bytes it tested. Without a witness (a cache
this package does not write, or the link failed) the archive stays where it is: this build could
not tell it from a replacement, and this process does not restore it again. The archive is also
left where it is when it is not in this cache's artifacts.
-/
def Module.rejectArchive
  (mod : Module) (inputHash : Hash) (ltar : FilePath) (witness? : Option FilePath)
  (log : Log)
: JobM Unit := do
  rejectedArchives.atomically (modify (·.insert (mod.archiveKey inputHash)))
  discard <| mod.clearOutputArtifacts.toBaseIO
  discard <| (removeFileIfExists mod.traceFile).toBaseIO
  let cache ← getLakeCache
  let moved ←
    if !ltar.toString.startsWith (cache.artifactDir.toString ++ "/") then
      pure "it is not in the cache"
    else if let some witness := witness? then
      let take : IO String := do
        IO.FS.createDirAll cache.quarantineDir
        let name := ltar.fileName.getD "archive.ltar"
        let captured ← uniqueTmpPath (cache.quarantineDir / name)
        try
          IO.FS.rename ltar captured
        catch
          | .noFileOrDirectory .. => return "another process moved it away first"
          | e => throw e
        let tested ← (· matches .ok true) <$> (captured.isSameFile witness).toBaseIO
        unless tested do
          -- Another process installed an archive after the unpack failed: it is not this
          -- build's to remove
          discard <| (IO.FS.rename captured ltar).toBaseIO
          return "another process replaced it, which this build kept"
        match (← (cache.quarantine captured name).toBaseIO) with
        | .ok (some dest) => return s!"moved it to: {dest}"
        | .ok none => return s!"moved it to: {captured}"
        | .error e => return s!"moved it to: {captured} ({e})"
      match (← take.toBaseIO) with
      | .ok msg => pure msg
      | .error e => pure s!"could not move it into quarantine: {e}"
    else
      pure "left where it is: this build has no link to tell it from a replacement"
  let why := log.entries.foldl (init := "") fun msg entry =>
    if msg.isEmpty then entry.message else s!"{msg}\n- {entry.message}"
  let msg := s!"{mod.name}: the cached archive {ltar} did not unpack ({moved}); \
    compiling the module instead:\n{why}"
  let status := (← getBuildContext).remoteReadStatus
  liftM (m := BaseIO) <| status.modify (·.add msg)
  -- A cache failure, not a build failure: verbose, so `--wfail` builds still compile
  logVerbose msg

/--
Whether the service's action cache gave `result` for the module's action, `handed` its files, and its compile observed
something that the action's key does not hold (`ModuleReads.outsideAction`): a run now can observe another thing, so the
result is not taken and the action runs again past that cache (`pastActionCache`). It fetches the result's read record
alone, which a failed compile has too, into the module's build directory, under the module's publication lock. A failure
with no record (`lean` did not start in the image the service ran it in) says nothing of its cause: it is stale, and so
is a result whose record cannot be fetched, since nothing later judges the success that a promotion takes.
-/
def Module.staleResult (mod : Module) (s : RemoteSession) (result : RemoteExec.RunResult) (handed : ServiceHanded) :
    JobM Bool := do
  unless result.cached do return false
  let failed := result.exitCode != 0
  let some o := result.outputs.find? (·.rel == serviceReadsName) | return failed
  mod.withPublicationLock do
    removeFileIfExists mod.serviceReadsFile
    let .ok _ ← materializeFiles s (← remoteEpoch) #[(o.digest, mod.serviceReadsFile, false)]
      (fetched := result.fetched) | return true
    let verdict ← mod.serviceVerdict handed
    removeFileIfExists mod.serviceReadsFile
    return verdict.reads.outsideAction

/--
The module's archive (the `ltar` facet): the one that its job's outputs name, or one packed now. Under the module's
publication lock (`Module.lockPublication`), so that the outputs, the trace that vouches for them and the archive are of
one publication. `--no-build` packs nothing and takes no lock, whose file it would write: one read of the trace decides.
-/
def Module.recBuildLtar (self : Module) : FetchM (Job FilePath) := do
  withRegisterJob s!"{self.name}:ltar" <| withCurrPackage self.pkg do
  (← self.irArts.fetch).mapM fun arts => do
    let give : JobM Artifact := do
      -- A promotion replaced the outputs that the module's job made
      let promoted ← (← moduleBuildState).publication.atomically (m := BaseIO) (return (← get).promoted)
      let arts := (promoted.find? self.name).getD arts
      discard <| self.requireArchivable arts
      if let some ltar := arts.ltar? then return ltar
      if (← getNoBuild) then
        modify ({· with wantsRebuild := true})
        error "archive does not exist and needs to be built"
      updateAction .build
      self.packLtar arts (fun a exts => self.fetchOutputs exts (some a) (locked := true))
    let art ← if (← getNoBuild) then give else self.withPublicationLock give
    newTrace s!"{self.name.toString}:ltar"
    addTrace art.trace
    return art.path

/-- The `ModuleFacetConfig` for the builtin `ltarFacet`. -/
public def Module.ltarFacetConfig : ModuleFacetConfig ltarFacet :=
  mkFacetJobConfig recBuildLtar

/-- The file in a compile's own directory whose `flock` the compile holds while it runs (`Module.buildLean`). -/
def stageLockName : String := ".lock"

/--
Whether `file` names a compile directory (`Module.newStage`): a module's name followed by the suffix of
`uniqueTmpPath`, `.<pid>.<n>.<random>.tmp`.
-/
def isStageName (file : String) : Bool :=
  match (file.splitOn ".").reverse with
  | "tmp" :: r :: n :: pid :: name =>
    let digits (s : String) := !s.isEmpty && s.all Char.isDigit
    name.any (!·.isEmpty) && digits pid && digits n && !r.isEmpty && r.all fun c => c.isDigit || ('a' ≤ c && c ≤ 'f')
  | _ => false

/--
Removes the package's compile directories (`Module.newStage`, `isStageName`) that no compile holds any more: those
whose lock (`stageLockName`) this process can take, since a compile holds it until it ends, and the kernel releases it
when the compile's process dies (a crash, a kill). The lock file is opened, never created: a directory with none belongs
to a compile between creating the directory and its lock, or to one that died there, and goes only if it is empty, which
the compile then sees (`Module.newStage`). A directory of a compile still running, here or in another process, stays.

Once per build, when the first compile of the package starts (`BuildContext.sweptStages`): the directory holds one entry
for each module that compiles or waits for a build slot, so a listing at each compile costs their number each time. What
a build that shares the build directory leaves after that goes in the next build.
-/
def Package.removeStaleStages (pkg : Package) : JobM Unit := do
  let dir := pkg.stageDir.toString
  let swept ← (← getBuildContext).sweptStages.atomically (m := BaseIO) <|
    modifyGet fun s => (s.contains dir, s.insert dir)
  if swept then return
  let .ok entries ← pkg.stageDir.readDir.toBaseIO | return
  for e in entries do
    unless isStageName e.fileName do continue
    -- A link is no compile's directory: `isDir` would follow it, and the removal would empty the directory it names
    unless (← e.path.symlinkMetadata.toBaseIO) matches .ok {type := .dir, ..} do continue
    match ← (IO.FS.Handle.mk (e.path / stageLockName) .read).toBaseIO with
    | .ok h =>
      if (← h.tryLock.toBaseIO) matches .ok true then
        discard <| (removeDirAllIfExists e.path).toBaseIO
        discard <| h.unlock.toBaseIO
    | .error (.noFileOrDirectory ..) => discard <| (IO.FS.removeDir e.path).toBaseIO
    | .error _ => pure ()

/--
Makes the compile directory of a compile of the module, `<stage dir>/<module>.<pid>.<n>.<random>.tmp`
(`uniqueTmpPath`), new and empty, and takes the lock in it (`stageLockName`) that the compile holds until it ends.
Returns the directory, its device and inode, and the lock's handle. A sweep, this build's or that of another build that
shares the build directory (`Package.removeStaleStages`), may take a directory before its compile locks it: a directory
removed before its lock file exists, or found after the lock is taken to be gone or another directory than the one made,
is left, and another is made.
-/
def Module.newStage (mod : Module) : IO (FilePath × (String × String) × IO.FS.Handle) := do
  IO.FS.createDirAll mod.pkg.stageDir
  for _ in [0:8] do
    let stage ← uniqueTmpPath (mod.pkg.stageDir / mod.name.toString)
    IO.FS.createDir stage
    let .ok made ← stage.metadata.toBaseIO | continue
    match ← (IO.FS.Handle.mk (stage / stageLockName) .append).toBaseIO with
    | .error (.noFileOrDirectory ..) => continue
    | .error e => throw e
    | .ok h =>
      unless (← h.tryLock) do IO.ofExcept <| ← IO.wait <| ← IO.asTask (prio := .dedicated) h.lock
      if let .ok now ← stage.metadata.toBaseIO then
        if now.device == made.device && now.inode == made.inode then
          return (stage, (toString made.device, toString made.inode), h)
      discard <| h.unlock.toBaseIO
  throw <| IO.userError s!"{mod.name}: other builds removed each new directory of its compile under {mod.pkg.stageDir}"

/--
Puts the file `staged` of a compile's own directory at `final`, by a rename, or else (e.g., the two are on different
file systems) by a copy into a new temporary file beside `final`, created exclusively, renamed over it
(`writeBinFileReplacing`), which then removes `staged`. Either way `final` gets a new inode and never a part: `final` can
be a hard link to a Lake cache entry that other modules' outputs share (`Cache.insertEntry`), or a file an importer has
mapped, which a write in place would change, and a removal before the write would leave without a file meanwhile.
-/
def publishFile (staged final : FilePath) : IO Unit := do
  createParentDirs final
  match (← (IO.FS.rename staged final).toBaseIO) with
  | .ok _ => pure ()
  | .error _ =>
    writeBinFileReplacing final (← IO.FS.readBinFile staged)
    removeFileIfExists staged

/-! ## The decision (`Lake.Usage`)

A module whose Lake trace is stale goes to the decision (`Lake.Usage.decide`) before it compiles: the decision keeps an
earlier compile's outputs from the store when nothing that compile asked of its inputs changed. Every compile writes its
contribution record (`--qcontrib`), and each but the first of a module in a tree its key record (`--qkeys`,
`ModulePreSetup.recordsQuestions`). A compile that wrote both, whose read record is known
and whose self-check holds gets an entry in the store, which the build writes at its next checkpoint whose check of the
toolchain against the build's start pin passes (`commitCheckpoint`).
-/

/--
The toolchain's admission for this build (PC14 r11): the one admission the build took when it started
(`UsageContext.start`, `Lean.Toolchain.admitPinned`, which verifies the toolchain first where no verification is newer
than its manifest, into the build's fallback directory when the toolchain's own is not writable, then reads the
manifest once under it), as the `Admission` that every decision (`Module.usageDecision`) and self-check
(`Module.recordEntry`) of the build takes (`Lake.Usage.Admission.ofStart`), or the first file whose stamp or bytes
differ, with why. A toolchain without `compilerDigest` has no admission: its manifest is missing.
-/
def usageAdmitted : JobM (Except (FilePath × String) Lake.Usage.Admission) := do
  return admitBuildToolchain (← getBuildContext) (← getLeanSysroot)

/-- Whether the build's toolchain is admitted (`usageAdmitted`): `none` when it is, else the first file that differs,
with why; every reuse route asks it before it reuses anything. -/
def usageAdmission : JobM (Option (FilePath × String)) := do
  match ← usageAdmitted with
  | .ok _ => return none
  | .error e => return some e

/--
The saved trace of `mod`, `saved`, as the build's reuse routes may take it (C4): none when the toolchain is not
admitted (`usageAdmission`), so that nothing replays; none when the contribution record stored beside its outputs has no
`searchFree` (`Module.savedTraceRefusal?`): its compile may have loaded an import through the search path, so its
outputs are reused by no route; none when a keep wrote it (`SavedTrace.usageKeep?`) under a store, a generation or a
control state other than the ones this build read (`usageKeepCurrent`), so that the module goes to the decision again.
-/
def usableTrace (mod : Module) (saved : SavedTrace) : JobM SavedTrace := do
  if (← usageAdmission).isSome then return .missing
  let name? := saved.moduleOutputDescrs?.bind (·.heldEntry?)
  unless ← heldKeepUsable name? saved.usageKeep? saved.remote? do return .missing
  if saved matches .ok _ then
    if let some why ← mod.savedTraceRefusal? then
      logVerbose s!"{mod.name}: its outputs are not reused by their saved trace: {why}"
      return .missing
  unless ← usageKeepCurrent saved.usageKeep? do return .missing
  -- A held keep replays, and if this build acts, it asks the service for its held outputs (`confirmHeldFiles`)
  if name?.isSome && saved.usageKeep?.isSome then
    let (some record, some descrs) := (saved.remote?, saved.moduleOutputDescrs?) | return .missing
    unless ← mod.confirmHeld record descrs (standing := true) do return .missing
  return saved

/--
The `lean` flags of a compile of `mod` (`Module.buildLean`, `compileLeanModule`) as its compile identity holds them
(`Lake.Usage.normalizeFlags`): the module's arguments, the record flags, the source (`srcArg`) and each output's flag.
The identity takes each path a flag names as its kind, so the paths here are the kinds' names. A first compile has the
identity of one that records its questions (`ModulePreSetup.recordsQuestions`): that chooses what is recorded, and no
output.
-/
def Module.compileFlags (mod : Module) (presetup : ModulePreSetup) (srcArg : String) : Array String :=
  let args := mod.weakLeanArgs ++ mod.leanArgs ++ #["--reads=reads.json", "--qkeys=qkeys", "--qcontrib=qcontrib",
    "--qtimes=qtimes", srcArg, "-o", "olean", "-i", "ilean"]
  let args := if presetup.isModule && presetup.postponeCompile then args else args ++ #["-c", "c"]
  let args := if Lean.Internal.hasLLVMBackend () then args ++ #["-b", "bc"] else args
  args ++ #["--setup", "setup.json", "--json"]

/--
The bytes of the library at `path` whose SHA-256 is `sha256`, the one of the compile's identity, for `nativeReach?`: the
file's, or, when the file holds other bytes or none and the build service holds the library (`out?`, its service
record), the ones fetched into a directory that is removed again. `none` if neither gives those bytes: then the library
counts as one whose code may reach the system past the read record.
-/
def nativeLibBytes? (path : FilePath) (sha256 : Sha256) (out? : Option RemoteExec.RecordOutput) :
    JobM (Option ByteArray) := do
  if let .ok b ← (IO.FS.readBinFile path).toBaseIO then
    if sha256Bytes b == sha256 then return some b
  let some out := out? | return none
  let some s ← remoteSession? | return none
  let .ok dir ← IO.FS.createTempDir.toBaseIO | return none
  let file := dir / "lib"
  let mut bytes : Option ByteArray := none
  if (← materializeFiles s (← remoteEpoch) #[(out.digest, file, false)]) matches .ok _ then
    if let .ok b ← (IO.FS.readBinFile file).toBaseIO then
      if sha256Bytes b == sha256 then bytes := some b
  discard <| (IO.FS.removeDirAll dir).toBaseIO
  return bytes

/--
The COMPILE.json of the compile of `mod` that `lake build` runs (`Module.buildLean`) with the setup `setup`: its source
as `lean` is handed it and the source's bytes, its header's imports verbatim, its flags and environment, the plugins
(each with the initializer `Lean.loadPlugin` runs) and shared libraries of the setup by digest in load order, the
toolchain `tc`, and the SHA-256 of each `.qcontrib` in its closure (C3 `contrib_digests`): a workspace module's as the
job that made or kept that module recorded it (`UsageContext.contribs`), a toolchain module's as the toolchain's
manifest lists it (its exact projection). A toolchain module whose entry names no record (a toolchain built without
them) has none, and the decision keeps nothing over it (`Lake.Usage.contribSource`). Fails when the manifest cannot be
read or lists no record that an entry names. Its runtime is this machine's (`tc`), or for a compile on the build
service the runtime the build pinned for its compiles there (`pin?`, `ServiceRuntimePin`), which the compile requires,
with the
SHA-256 of the launcher that every such compile runs through (`CompileSpec.launcher?`). Only a spec with `judge` reads
the libraries that the compile loads for the rule of `nativeReach?` (it may fetch one that only the build service holds):
the decision that compares an entry (`Module.usageDecision`), the one place that uses the answer. Any other spec takes
what this Lake process already found, and else no problem: such a spec either writes an entry, which a later decision
judges again, or makes the identity, which holds no `NativeFact.problem?`.
-/
def Module.compileSpec (mod : Module) (presetup : ModulePreSetup) (setup : ModuleSetup) (tc : UsageToolchain)
    (digestInputs : Array (FilePath × String × RemoteExec.RecordOutput) := #[])
    (pin? : Option ServiceRuntimePin := none) (judge : Bool := false) :
    JobM (Except String Lake.Usage.CompileSpec) := do
  let ctx ← getBuildContext
  let memo := ctx.usage.store.memo
  let sourceName := (mod.sourceName presetup.srcFile).toString
  -- One read of the source gives its identity and is held to the module's key: a link or a directory switched since
  -- would file the outputs of one text under the identity of another
  let some (sourceText, _) ← Module.sourceText? presetup
    | return .error (mod.sourceChangedMessage presetup)
  let sourceBytes := sourceText.toUTF8
  -- A library that the compile takes from the build service by digest (`digestInputs`) has the SHA-256 of its record, and
  -- holds what its job left if that is the output of the job's own record. One read of any other library gives its SHA-256,
  -- for the identity, and the hash that its job, or its promotion since, left it with, if it is that one still
  let libs := setup.dynlibs ++ setup.plugins.map (·.path)
  let service := (← getLakeEnv).remoteExec?.isSome
  let jobs ← libs.mapM fun path => if service then nativeArtifact? path else pure none
  let digests : IO (Array (Sha256 × (Hash → Bool))) := (libs.zip jobs).mapM fun (path, job?) => do
    if let some (_, _, out) := digestInputs.find? (·.1 == path) then
      let some sha := Sha256.ofHex? out.digest.hash
        | throw <| IO.userError s!"{mod.name}: invalid digest for {path}"
      return (sha, fun _ => (job?.bind (·.output?)).any (·.digest == out.digest))
    let (sha, hash) ← memo.files.digestFile path
    return (sha, fun left => hash == (job?.bind (·.promotedHash?)).getD left)
  let digests ← match ← digests.toBaseIO with
    | .ok digests => pure digests
    | .error e => return .error e.toString
  let contribs ← (ctx.usage.contribs.atomically get : BaseIO _)
  let cwd ← IO.currentDir
  let handed := libs.map fun p => p.fileName.getD ""
  let natives ← (libs.zip digests).mapM fun (p, sha, asLeft) =>
    let out? := (digestInputs.find? (·.1 == p)).map (·.2.2)
    nativeFact contribs p (handedName cwd p) asLeft
      (reach := nativeReach? p sha.hex (if judge then some (nativeLibBytes? p sha out?) else none) handed)
  let mut contribDigests := setup.importArts.foldl (init := {}) fun m n a =>
    match a.origin? != some .toolchain, contribs.find? n with
    | true, some d => m.insert n d
    | _, _ => m
  let toolchainMods := setup.importArts.foldl (init := #[]) fun acc n a =>
    if a.origin? == some .toolchain && a.contrib?.isSome then acc.push n else acc
  unless toolchainMods.isEmpty do
    let exact? ← match ← usageAdmitted with
      | .ok admitted => pure admitted.exact?
      | .error _ =>
        match ← memo.toolchainExact tc.root with
        | .ok exact? => pure exact?
        | .error e => return .error s!"the toolchain's manifest: {e}"
    for n in toolchainMods do
      let some d := exact? (Lake.Usage.toolchainRel n "qcontrib") >>= Sha256.ofHex?
        | return .error s!"the toolchain's manifest lists no record of {n}"
      contribDigests := contribDigests.insert n d
  let leanPath ← getLeanPath
  let env := (withCompilePath (← compileEnv) (← getLean)).push ("LEAN_PATH", leanPath.toString)
  let imports := presetup.directImports.map (·.toImport)
  return .ok {
    module := mod.name, sourcePath := handedName (← IO.currentDir) presetup.srcFile, sourceName
    source := {sha256 := sha256Bytes sourceBytes, size := sourceBytes.size}, isModule := presetup.isModule
    isPrelude := !(imports[0]? == some {module := `Init} && imports[1]? == some {module := `Init, isMeta := true})
    precompile := mod.shouldPrecompile, imports, setup, leanPath := leanPath.toArray
    leanFlags := mod.compileFlags presetup sourceName
    env := env.qsort (·.1 < ·.1)
    plugins := (setup.plugins.zip (digests.extract setup.dynlibs.size digests.size)).map fun (p, sha256, _) =>
      {path := p.path, initFn? := p.initFn?, sha256}
    dynlibs := (setup.dynlibs.zip digests).map fun (path, sha256, _) => {path, sha256}
    natives
    compilerDigest := tc.compilerDigest, coreContribDigest := tc.coreContribDigest, toolchainGithash := tc.githash
    toolchainDigest := tc.compilerDigest.hex
    release := Lean.versionStringCore, toolchainRoot := tc.root
    runtimeDigest := (pin?.map (·.runtime)) <|> tc.runtimeDigest
    launcher? := pin?.map (·.launcher.sha256)
    platform := System.Platform.target, contribDigests
  }

/-- The build id that the build's decision records and store entries name: in a second pass the first pass's
(`HeldQueue.decidedAs?`), which the build's decisions named from its start, else the running build's
(`Internal.runningBuildId`). So a keep's `writer.build` is the `build` of the writing build's decision lines also where
that build started over. -/
def decidingBuildId : JobM (Option String) := do
  let first? ← (← getBuildContext).presence.atomically (m := BaseIO) (return (← get).decidedAs?)
  if first?.isSome then return first? else Internal.runningBuildId

/-- Appends a decision record, with the build's id (`decidingBuildId`), to the build's sink (`LAKE_USAGE_DECISIONS`), if
it has one. Gives the line, or why the sink does not have it. -/
def appendDecision (record : Lake.Usage.DecisionRecord) : JobM (Except String String) := do
  let build ← decidingBuildId
  let record := {record with build}
  let line := record.line
  let some sink := (← getBuildContext).decisionSink? | return .ok line
  let handle ← match sink.handle with
    | .ok handle => pure handle
    | .error e => return .error e
  match ← (handle.atomically do (← get).putStrLn line; (← get).flush : IO Unit).toBaseIO with
  | .ok _ => return .ok line
  | .error e => return .error (toString e)

/-- Appends a record whose loss costs no more than the record (a compile's, a self-check's); a file that takes some lines
and not this one gives a warning. A file that never opened was reported when the build started (`mkDecisionSink?`). -/
def noteDecision (record : Lake.Usage.DecisionRecord) : JobM Unit := do
  if let .error e ← appendDecision record then
    if (← getBuildContext).decisionSink?.any (·.handle matches .ok _) then
      logWarning s!"LAKE_USAGE_DECISIONS: could not append the decision of {record.module}: {e}"

/-- The route of a decision that the build takes for `mod` under the pin `pin?` (`Module.usageDecision`), which made its
COMPILE.json: with none, the runtime is the local one and no launcher is named. -/
def Module.decisionRoute? (mod : Module) (pin? : Option ServiceRuntimePin) : JobM (Option Lake.Usage.DecisionRoute) := do
  let some pin := pin? | return some .here
  let some s ← remoteSession? | return none
  return some <| .service s.cfg.endpoint (s.platformJson mod.name.toString) pin.launcher.sha256 pin.runtime (pin.epoch != 0)

/--
Those of the plugins and shared libraries `files` that this build knows only by a service record (lazy outputs): a file
that is not here, with the output that the record of its native artifact names (`NativeArtifact.output?`), the digest by
which a service compile takes it (`remoteHead`). Nothing is promoted, fetched or sent. A file that is here, or one that no
record names, is not listed.
-/
def heldNativeLibs (files : Array FilePath) : JobM (Array (FilePath × String × RemoteExec.RecordOutput)) := do
  let mut held := #[]
  for file in files do
    if ← file.pathExists then continue
    if let some out := (← nativeArtifact? file).bind (·.output?) then
      held := held.push (file, file.toString, out)
  return held

/--
The COMPILE.json of a compile of `mod` (`Module.compileSpec`, with the runtime `pin?` of a compile on the build
service), or why the build can make none: its toolchain has no compiler digest (`usageToolchain`), or its manifest binds
no record of a toolchain module of the setup. A compile with none writes no key record and gets no store entry; it still
writes its contribution record, for the bytes of its `.olean` (`writesContrib`). A plugin or shared library that only
the build service holds has the digest of its service record (`heldNativeLibs`), so that a decision, the audit's plan and
the request of the compile, which names it in `digestInputs`, make one identity.
-/
def Module.usageSpec (mod : Module) (presetup : ModulePreSetup) (setup : ModuleSetup)
    (digestInputs : Array (FilePath × String × RemoteExec.RecordOutput) := #[])
    (pin? : Option ServiceRuntimePin := none) (judge : Bool := false) :
    JobM (Except String Lake.Usage.CompileSpec) := do
  match ← usageToolchain with
  | .ok tc =>
    let libs := (setup.plugins.map (·.path) ++ setup.dynlibs).filter fun lib => !digestInputs.any (·.1 == lib)
    mod.compileSpec presetup setup tc (digestInputs ++ (← heldNativeLibs libs)) pin? judge
  | .error e => return .error e

/--
What the build takes of a compile with the pre-setup `presetup`: whether its contribution record, and for one that records
its questions too (`ModulePreSetup.recordsQuestions`) the COMPILE.json they are bound to, which `spec` makes
(`Module.usageSpec`). It takes neither from a compile whose COMPILE.json it cannot make, which writes the contribution
record all the same, for the bytes of its `.olean` (`writesContrib`).
-/
def ModulePreSetup.compileRecords (presetup : ModulePreSetup) (spec : JobM (Except String Lake.Usage.CompileSpec)) :
    JobM (Bool × Option Lake.Usage.CompileSpec) := do
  -- The build's own setup has no toolchain entry (`mkModuleSetup`), so only the toolchain's facts can be missing
  unless presetup.recordsQuestions do return ((← usageToolchain) matches .ok _, none)
  let spec? := (← spec).toOption
  return (spec?.isSome, spec?)

/-- Where a part of an entry's outputs (`Lake.Usage.outputParts`) goes in the module's build directory. -/
public def Module.outputPartFile? (mod : Module) : String → Option FilePath
  | "olean" => some mod.oleanFile
  | "olean.server" => some mod.oleanServerFile
  | "olean.private" => some mod.oleanPrivateFile
  | "ilean" => some mod.ileanFile
  | "ir.sig" => some mod.irSigFile
  | "ir" => some mod.irFile
  | "c" => some mod.cFile
  | "bc" => some mod.bcFile
  | _ => none

/-- Whether `ext` is a part that `Module.outputPartFile?` places, without making the file's path: a request asks this
for each of its outputs, and a path costs a walk of the module's name. The two lists must stay the same. -/
public def isModuleOutputPart : String → Bool
  | "olean" | "olean.server" | "olean.private" | "ilean" | "ir.sig" | "ir" | "c" | "bc" => true
  | _ => false

def serviceEntryFile (store : Lake.Usage.Store) (name : Lake.Usage.EntryName) : FilePath :=
  store.root / "service" / name.hex

def retiredHeldEntryReason (name : Sha256) : Lake.Usage.Reason :=
  {rule := .heldRecords, detail := s!"the service outputs of usage entry {name.hex} were lost"}

/--
The record of the service compile that made the store entry `name`, `entry` (`Module.recordEntry` wrote it beside the
entry), whose required output blobs are all in the store, so that the importers of the kept module take its outputs by
digest and no request of theirs runs its compile again (`Module.serviceFor`). `none`, and the keep has no record, where
the record cannot be read or was refused before, or where it gives a part of the entry other bytes than the entry does:
the kept files are the entry's, and an action that took the record's would read others. Nothing is asked of the service:
the bytes are here, and an input it lost goes by path (`remakeLost`).
-/
def Module.localEntryRecord? (mod : Module) (store : Lake.Usage.Store) (name : Lake.Usage.EntryName)
    (entry : Lake.Usage.Entry) (required : Array (String × FilePath)) : JobM (Option RemoteExec.Record) := do
  if (← remoteSession?).isNone then return none
  let .ok text ← (IO.FS.readFile (serviceEntryFile store name)).toBaseIO | return none
  let some record := (Json.parse text >>= (·.getObjValAs? RemoteExec.Record "record")).toOption | return none
  if record.action.isEmpty || (← mod.recordRejected (some record)) then return none
  let sameBytes (ext : String) := match record.outputs.get? ext, entry.output? ext with
    | some out, some digest => out.digest.hash == digest.hex
    | _, _ => false
  unless required.all (sameBytes ·.1) do
    logVerbose s!"{mod.name}: usage entry {name.hex}: its service record names other outputs than the entry, so the \
      kept module has no service record"
    return none
  return some record

/--
The service record of the store entry `name`, `entry`, that a keep takes, with the Lake hash of each output that only the
service holds: none of them where every required output has its blob in the store (`Module.localEntryRecord?`). Else the
session must be a lazy one, the record must name the entry's bytes, and a worker must confirm the outputs in this build
(`confirmHeldFiles`). A reason where such an entry cannot be kept.
-/
def Module.heldStoreEntry? (mod : Module) (store : Lake.Usage.Store) (name : Lake.Usage.EntryName)
    (entry : Lake.Usage.Entry) (presetup : ModulePreSetup) :
    JobM (Except Lake.Usage.Reason (Option (RemoteExec.Record × Std.TreeMap String Hash))) := do
  let required := mod.requiredOutputFiles presetup.isModule presetup.postponeCompile
  let sidecar := serviceEntryFile store name
  let refuse {α : Type} (detail : String) : Except Lake.Usage.Reason α :=
    .error {rule := .heldRecords, detail := s!"usage entry {name.hex}: {detail}"}
  let allLocal ← required.allM fun (ext, _) => do
    let some digest := entry.output? ext | return false
    (store.casPath digest).pathExists
  if allLocal then return .ok ((← mod.localEntryRecord? store name entry required).map (·, {}))
  unless ← sidecar.pathExists do return .ok none
  let some s ← remoteSession? | return refuse "its outputs are held by the build service"
  unless s.cfg.lazy do return refuse "its outputs have no local usage-store blobs"
  let .ok text ← (IO.FS.readFile sidecar).toBaseIO | return refuse "its service record could not be read"
  let .ok json := Json.parse text | return refuse "its service record could not be decoded"
  let .ok record := json.getObjValAs? RemoteExec.Record "record" | return refuse "it has no service record"
  let .ok descrs := json.getObjValAs? ModuleOutputDescrs "outputs" | return refuse "it has no output descriptors"
  if record.action.isEmpty || (← mod.recordRejected (some record)) then
    return refuse "its service record is invalid"
  let mut held : Std.TreeMap String Hash := {}
  let mut files := #[]
  let mut expected := #[]
  for (ext, file) in required do
    let some digest := entry.output? ext | return refuse s!"it names no .{ext} digest"
    let some out := record.outputs.get? ext | return refuse s!"its service record names no .{ext} output"
    let some descr := descrs.find? ext | return refuse s!"it has no .{ext} output descriptor"
    let some (rel, _, _) := mod.remoteOutputFiles.find? (·.2.1 == ext)
      | return refuse s!"it has no service path for .{ext}"
    unless out.digest.hash == digest.hex && descr.ext == ext do
      return refuse s!"its .{ext} output does not match the entry"
    held := held.insert ext descr.hash
    files := files.push (rel, file, out)
    expected := expected.push descr.hash
  match ← mod.confirmHeldEntry (some name) files expected with
  | .ok () => return .ok (some (record, held))
  | .error why => return refuse why

/--
The checks `checks` of a store entry that the module's key does not hold: a keep of the entry records them, as its compile did
(`ModuleReads.classify`). The key holds the bytes, or the absence, of each file that this build hands the compile (the
library's `needs` files, plugins and dynlibs), and the names of the listed directories. So a check of one is left out, but
only if it holds now and the file now is as the key took it: a file that changed since the key was taken, and is put back
later, still has its check then. A check has the path as the compile spelled it, which counts as the file at its normalized
name if it reaches that file. Those of the toolchain's files stay, as they do in the compile's record.
-/
def ModulePreSetup.unkeyedChecks (self : ModulePreSetup) (files : Lake.Usage.FileMemo) (roots : ReadRoots)
    (checks : Array ReadCheck) : IO (Array ReadCheck) := do
  if checks.isEmpty then return checks
  let cwd ← IO.currentDir
  let handed := (self.neededFiles ++ self.libFiles).map fun (p, h?) => (handedName cwd p, p, h?)
  let listed := self.neededListings.map fun (d, names?) => (handedName cwd d, d, names?)
  checks.filterM fun c => do
    let search := c.op == "dlsearch"
    if (c.rooted roots).path.startsWith "tc:" && !search then return true
    let file := c.file roots
    let some place := normalizePath file | return true
    unless (← fileObj? file) == (← fileObj? place) do return true
    let mut held := false
    if let some (_, p, h?) := handed.find? (·.1 == place) then
      -- The compile's record has the search for a library at the place of a file that was absent
      held := (h?.isSome || !search) && (← handedHolds p h?)
    else if let some (_, d, names?) := listed.find? (·.1 == place) then
      held := !search && (← listingNames d) == names?
    return !(held && (← c.check files roots).isNone)

/--
Keeps the outputs of `entry`, the one named `name` that the decision read and kept (`Lake.Usage.Verdict.keep`,
`Lake.Usage.DeltaOut.kept?`), whose key record it found to be this module's with `searchFree` (C2). A service-only entry
is asked for on the build service (`Module.heldStoreEntry?`). Under the module's publication lock, as a compile
publishes, the old trace goes first, then the old outputs, and each local part the entry lists, its contribution record
and its read record are restored from the store; then the entry's log is replayed and the trace
written with `depTrace`, `keep`, the store identity and control generation the keep was made under (`usageKeep`), and
any held entry. Fails, as a compile does, if the module's source changed during the build
(`Module.checkSourceUnchanged`). A reason, with the outputs removed, if a blob cannot be restored. With the outputs, the
keep as the trace has it, which names this Lake if the compile loaded native code (`UsageKeep.lake?`), and
each part file the entry lists and the SHA-256 the entry gives it, which a mapping of the keep is checked against
(`Module.publishKept`).

The decision's line `record` is appended to the build's decision file before the module's trace is written, and a line
that cannot be appended refuses the keep: a kept module whose trace is saved and whose line is not is replayed by every
later build and named by no file, so no audit could ever find it.
-/
def Module.keepFromStore (mod : Module) (presetup : ModulePreSetup) (depTrace : BuildTrace)
    (name : Lake.Usage.EntryName) (entry : Lake.Usage.Entry) (keep : UsageKeep)
    (record : Lake.Usage.DecisionRecord) :
    JobM (Except Lake.Usage.Reason (ModuleOutputArtifacts × UsageKeep × Array (FilePath × Lake.Sha256))) := do
  let store := (← getBuildContext).usage.store
  let refuse {α : Type} (detail : String) : Except Lake.Usage.Reason α :=
    .error {rule := .storeUnreadable, detail := s!"usage entry {name.hex}: {detail}"}
  if ← heldEntryRetired (some name) then return .error (retiredHeldEntryReason name)
  let service? ← match ← mod.heldStoreEntry? store name entry presetup with
    | .ok service => pure service
    | .error reason => return .error reason
  unless (mod.requiredOutputFiles presetup.isModule presetup.postponeCompile).all
      (fun (ext, _) => (entry.output? ext).isSome) do
    return refuse "does not name every required module output"
  let parts := entry.outputs.filterMap fun (part, h?) =>
    match mod.outputPartFile? part, h? with
    | some file, some h => some (file, h)
    | _, _ => none
  let restored ← mod.withPublicationLock do
    if ← heldEntryRetired (some name) then return .error (retiredHeldEntryReason name)
    removeFileIfExists mod.traceFile
    mod.clearOutputArtifacts
    mod.clearOutputHashes
    let roots ← usageReadRoots
    let files := store.memo.files
    let handed ← mod.setupLoads presetup
    let restore : IO (Lake.Log × ModuleReads) := do
      for (part, h?) in entry.outputs do
        if service?.any (·.2.contains part) then continue
        if let (some file, some h) := (mod.outputPartFile? part, h?) then store.restore h file
      store.restore entry.contrib mod.qcontribFile
      -- The module's read record is that of the entry's compile, so that Lake's trace reuse makes the checks again that the
      -- module's key does not hold (`ModuleReads.trace?`), and a build that made these outputs still has them
      -- (`ModuleOutputDescrs.sameOutputs`)
      let checks ← match entry.reads with
        | none => pure #[]
        | some h =>
          let bytes ← IO.ofExcept (← store.readBlob h)
          let some text := String.fromUTF8? bytes | throw <| IO.userError s!"reads blob {h} is not UTF-8"
          IO.ofExcept (Json.parse text >>= ReadCheck.fromJsonSet?)
      let reads ← ({checks := ← presetup.unkeyedChecks files roots checks} : ModuleReads).withLoads roots checks handed
      reads.save mod.readsFile
      let some h := entry.output? "log" | return ({}, reads)
      let bytes ← IO.ofExcept (← store.readBlob h)
      let some text := String.fromUTF8? bytes | throw <| IO.userError s!"log blob {h} is not UTF-8"
      if entry.writer == "buck" then
        -- A Buck entry's log is the stream `lean --json` printed: logged as a compile here logs that stream
        let (_, log) ← (logLeanOutput text "" 0 (mod.sourceName presetup.srcFile)).run? {}
        return (log.filter (·.level ≥ .info), reads)
      return (← IO.ofExcept (Json.parse text >>= fromJson? (α := Lake.Log)), reads)
    match ← restore.toBaseIO with
    | .ok (log, reads) =>
      -- An unknown Lake gets a name that no Lake has, so that the outputs are decided again
      let keep := if reads.loads? == some #[] then keep else {keep with lake? := some (handed.lake?.getD "unknown")}
      mod.checkSourceUnchanged presetup
      let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
        (remote? := service?.map (·.1)) (held := (service?.map (·.2)).getD {})
      let arts := {arts with
        contribSha256? := some entry.contrib.hex
        heldEntry? := service?.map (fun _ => name)
      }
      let line ← match ← appendDecision record with
        | .ok line => pure line
        | .error e =>
          mod.clearOutputArtifacts
          mod.clearOutputHashes
          return refuse s!"its decision cannot be recorded, so it is not kept: {e}"
      updateAction .replay
      log.replay
      Lake.Usage.recordReplayed line mod.name name log
      -- Saved as the next build computes the trace from the record restored here, as a compile's (`Module.buildLean`)
      let (trace, localHash) := if depTrace.hash == presetup.trace.hash then
          let kept := presetup.withReads reads none
          (kept.trace, kept.localTrace.hash)
        else (depTrace, presetup.localTrace.hash)
      -- Test hook, which only waits: with `LAKE_TEST_HOLD_PUBLISH`, the keep of a module whose `<dir>/<module>.keep.hold`
      -- exists writes `<dir>/<module>.keep` here, before its trace is written, and waits until the hold file is gone
      if let some dir := (← IO.getEnv "LAKE_TEST_HOLD_PUBLISH").map FilePath.mk then
        let hold := dir / s!"{mod.name}.keep.hold"
        if ← hold.pathExists then
          IO.FS.writeFile (dir / s!"{mod.name}.keep") ""
          repeat
            unless ← hold.pathExists do break
            IO.sleep 20
      writeBuildTrace mod.traceFile trace (toJson arts.descrs) log
        (localHash? := some localHash) (usageKeep? := some keep) (remote? := arts.remote?)
      -- The job's too, as after a compile (`Module.buildLean`)
      setTrace trace
      return .ok (arts, keep, parts)
    | .error e =>
      mod.clearOutputArtifacts
      mod.clearOutputHashes
      return refuse s!"could not be restored: {e}"
  return restored

/-- What the decision of a stale module gives (`Module.decideModule`). -/
inductive DecideOutcome where
  /-- The decision kept an entry, whose outputs are now the module's: kept under the store and control generation
  `keep`, with each part file the entry lists and its SHA-256 there (`Module.keepFromStore`). -/
  | kept (arts : ModuleOutputArtifacts) (keep : UsageKeep) (parts : Array (FilePath × Lake.Sha256))
  /-- The module compiles, with the COMPILE.json of its compile if the build could make one. -/
  | compile (spec? : Option Lake.Usage.CompileSpec)

/--
Makes the output `file` the artifact cache's entry of `descr` when it is not, as `restoreArtifact` relinks a
file: it hard-links the entry at a private temporary name (`uniqueTmpPath`), then renames that link to `file` if `file`
and then the link hash to `descr.hash`. Otherwise, and on any error, `file` stays as it is; a failed rename is logged at
the verbose level. The caller holds the module's publication lock (`Module.stampOutputDescrs`, `Module.publishKept`), so
that no other build publishes between the hash of `file` and the rename.
-/
def linkCacheEntry (cache : Cache) (descr : ArtifactDescr) (file : FilePath) : JobM Unit := do
  let entry := cache.artifactDir / descr.relPath
  unless (← (file.isSameFile entry).toBaseIO) matches .ok false do return
  let tmp ← uniqueTmpPath file
  let .ok _ ← (IO.FS.hardLink entry tmp).toBaseIO | return
  let hashes (path : FilePath) : BaseIO Bool := do
    return (← (computeBinFileHash path).toBaseIO).toOption == some descr.hash
  -- The link, not the entry's path: another process may replace the entry after the link
  let holds ← withBuildSlot do
    if (← hashes file) then hashes tmp else pure false
  holdOutputStep (file.fileName.getD "") "relink"
  if holds then
    let link? ← fileId? tmp
    match (← (IO.FS.rename tmp file).toBaseIO) with
    | .ok _ =>
      -- A write into the entry since `hashes` that put the size and the modification time back shows in no later stat:
      -- the rename renewed the status-change time. Without the file, the module gets no stamp and is restored again,
      -- and without its stat, the entry is read then
      let still ← withBuildSlot do return (← hashes file)
      unless still do
        if link?.isSome && (← fileId? file) == link? then
          logWarning s!"{file}: another program changed its cache entry while Lake linked it, so Lake removed the file; \
            the next build restores it"
          discard <| (removeFileIfExists (entryStatFile entry)).toBaseIO
          discard <| (removeFileIfExists file).toBaseIO
      return
    | .error e => logVerbose s!"could not relink {file} to its cache entry, keeping the file: {e}"
  discard <| (removeFileIfExists tmp).toBaseIO

/--
Publishes a keep's outputs by input hash, as a compile's are (C4, task 1.14): each part the entry lists is checked on
disk against the SHA-256 the entry gives it (`parts`); then the parts are saved to Lake's cache
(`Module.cacheOutputArtifacts`), and the outputs go to the write-back queue of the shared remote cache, if it is on, and
to the local cache mapping, both with the keep's store and control generation `keep`, which a build under another
store or generation takes as stale (`usageKeepCurrent`). The outputs of a service compile (`arts.remote?`) go to the
local mapping alone, with the service's record. A keep whose read record its input hash does not cover, one of
whose parts differs from the entry's, whose outputs another build replaced since (the trace is not this keep's), or
whose outputs Lake's cache cannot hold, publishes nothing and logs why. The checks and the save are under one hold of
the module's publication lock (`Module.lockPublication`), which the keep has released. Gives the outputs as the cache
holds them, else `arts`.
-/
def Module.publishKept (mod : Module) (presetup : ModulePreSetup) (depTrace : BuildTrace)
    (arts : ModuleOutputArtifacts) (keep : UsageKeep) (parts : Array (FilePath × Lake.Sha256)) :
    JobM ModuleOutputArtifacts := do
  unless (← mod.pkg.isArtifactCacheWritable) do return arts
  mod.withPublicationLock do
  let current ← readTraceFile mod.traceFile
  unless current.usageKeep? == some keep && current.describes arts.descrs do
    logVerbose s!"{mod.name}: kept; no cache mapping: another build replaced its outputs since"
    return arts
  let reads ← ModuleReads.load mod.readsFile (fresh := false)
  unless reads.restorable do
    logVerbose s!"{mod.name}: kept; no cache mapping: its read record is not one its input hash covers"
    return arts
  -- With a service record the mapping carries it, and nothing goes to the queue of the shared remote cache, as for the
  -- compile that made the outputs (`Module.cacheRemoteOutputs`): its mapping there would not say that the service made
  -- them, and an ordinary build takes no output of the service
  if let some record := arts.remote? then
    let cache ← getLakeCache
    let restore ← mod.pkg.restoreAllArtifacts
    -- A record becomes a link of its cache entry now, not in the next build (`Module.stampOutputDescrs`): many modules
    -- share the entry of a read record, whose status each new link changes, and the next build reads every record. The
    -- file is another object after that, so none is stored with the hash
    let save (file : FilePath) (art? : Option Artifact) : JobM (Except String (Option Artifact)) := do
      let some art := art? | return .ok none
      match ← cache.saveArtifactIfMatches file (some art.hash) art.ext (useLocalFile := restore) (pin := .link) with
      | .error why => return .error why
      | .ok saved =>
        linkCacheEntry cache saved.descr file
        return .ok (some {saved with id? := none, state? := none})
    -- The outputs that are here, not at the service alone, each with the bytes that the record gives it
    for (ext, file) in mod.requiredOutputFiles presetup.isModule presetup.postponeCompile do
      let some art := arts.find? ext | continue
      if art.held?.isSome then continue
      let saved ← cache.saveArtifactIfMatches file (some art.hash) ext (useLocalFile := restore) (pin := .link)
        (digest? := record.outputs.get? ext)
      if let .error why := saved then
        logVerbose s!"{mod.name}: kept; no cache mapping: {why}"
        return arts
    let .ok reads? ← save mod.readsFile arts.reads? | return arts
    let .ok qcontrib? ← save mod.qcontribFile arts.qcontrib? | return arts
    let cached := {arts with reads?, qcontrib?}
    unless cached.cacheSkipped do
      mod.publishMapping <|
        cache.writeOutputs mod.pkg.cacheScope depTrace.hash cached.descrs (log := current.log)
          (remote? := some record) (usageKeep? := some keep)
    return cached
  for (file, h) in parts do
    match ← (sha256File file).toBaseIO with
    | .ok now =>
      if now != h then
        logVerbose s!"{mod.name}: kept; no cache mapping: {file} has SHA-256 {now.hex}, not the store entry's {h.hex}"
        return arts
    | .error e =>
      logVerbose s!"{mod.name}: kept; no cache mapping: {file} could not be read: {e}"
      return arts
  let cached ← mod.cacheOutputArtifacts presetup.isModule (← mod.pkg.restoreAllArtifacts) presetup.postponeCompile
  let cached := {cached with contribSha256? := arts.contribSha256?, ltar? := arts.ltar?}
  if cached.cacheSkipped then
    logVerbose s!"{mod.name}: kept; no cache mapping: Lake's cache cannot hold its outputs"
    return cached
  queueCompiledOutputs none mod.pkg depTrace.hash mod.name.toString (some presetup.srcHash)
    (toJson {cached.descrs with ltar? := none}) current.log (usageKeep? := some keep)
    (publish := (← localRuntimeDigest).isSome)
  mod.publishMapping <|
    (← getLakeCache).writeOutputs mod.pkg.cacheScope depTrace.hash cached.descrs (log := current.log)
      (usageKeep? := some keep)
  return cached

/--
The service record by which a request would hand the workspace import `imp` (artifacts `arts`), as `Module.serviceFor`
selects it, but read only: no promotion, fetch or run. `none` where `serviceFor` takes the import by its files (outputs
answered from Lake's remote cache) or would promote it first; a rejected record is no evidence.
-/
def Module.currentServiceRecord? (imp : Module) (arts : ModuleOutputArtifacts) : JobM (Option RemoteExec.Record) := do
  if arts.fromRemoteCache then return none
  let some record ← imp.serviceRecordOf? arts | return none
  if ← imp.recordRejected (some record) then return none
  return some record

/--
The selection (`selectImport`) of each workspace import of `importArts` that a compile is handed, read only, for the
decision (`Module.usageDecision`): by its current service record, or, with none, by its files, unless its outputs are
those of a kept held entry, which then has no evidence (`held-records`); a retired held entry has none either. Outside
service mode, none: every part is checked on disk.
-/
def heldSelections (importArts : NameMap ImportArtifacts) : JobM (Array ImportSelection) := do
  if (← getLakeEnv).remoteExec?.isNone then return #[]
  let mut sels := #[]
  for (n, a) in importArts do
    if a.origin? == some .toolchain then continue
    let some imp ← findModule? n | continue
    let arts ← (← imp.elabArts.fetch).await
    let record? ← if ← heldEntryRetired arts.heldEntry? then pure none else imp.currentServiceRecord? arts
    sels := sels.push (selectImport imp a record? arts.heldEntry?.isSome arts.heldEntry?)
  return sels

/-- The decision's form of one part's evidence (`Lake.Usage.HeldPart`); `none` for a part checked on disk. -/
def heldPartOf : PartEvidence → Option Lake.Usage.HeldPart
  | .onDisk => none
  | .service o => match Sha256.ofHex? o.digest.hash with
    | some sha256 => some (.service sha256 o.digest.size)
    | none => some (.conflict s!"the service digest {o.digest} is not a SHA-256")
  | .heldUnavailable why => some (.unavailable why)
  | .conflict why => some (.conflict why)

/-- One answer for a module's part, named by `what`, from every selection that names it: the same each time, else
`conflict`. -/
def heldAnswer (found : Array (Option Lake.Usage.HeldPart)) (what : Unit → String) : Option Lake.Usage.HeldPart :=
  match found[0]? with
  | none => none
  | some first =>
    if found.all (· == first) then first else some (.conflict s!"{what ()} is selected twice, differently")

/--
The files a decision or an entry's admission checks (`Lake.Usage.DecideFiles`) with the selections `sels`: a part or record
that a selection gives service evidence for, by module and part (`DecideFiles.held`, `heldContrib`); every other one
on disk. A decision asks about each module of its closure several times, so the selections are indexed by module once.
-/
def heldDecideFiles (sels : Array ImportSelection) : Lake.Usage.DecideFiles :=
  let byModule : Std.HashMap Name (Array ImportSelection) :=
    sels.foldl (init := .emptyWithCapacity sels.size) fun byModule s =>
      byModule.alter s.module fun known? => some ((known?.getD #[]).push s)
  { Lake.Usage.DecideFiles.disk with
    held := fun m part =>
      let parts := (byModule.getD m #[]).flatMap fun s => s.slots.filter (·.ext == part)
      heldAnswer (parts.map (heldPartOf ·.evidence)) fun _ => s!"the {part} of {m}"
    heldContrib := fun m =>
      heldAnswer ((byModule.getD m #[]).map (heldPartOf ·.contrib)) fun _ => s!"the record of {m}" }

/--
`files` for the decision of a module with the pre-setup `presetup`, whose compile would run on this machine or, with
`service`, on the build service: a check of a file outside the toolchain holds only if this build would hand the compile
a file at that very path. The compile's identity holds neither the library's `needs` nor where the package is, so an
entry can come from a compile that read a file this one would not: one that has left `needs` but is still here, or, by a
path outside the workspace or below another root, the same package's file in another checkout.

* On this machine a build hands the library's `needs` files, those that it found absent and the directories it listed
  included, and the libraries it loads. The load of such a library leaves no check, as the identity holds each one by its
  SHA-256, whatever its path (`ReadInputs.libs`); a check is of code that reads one as a file. What the dynamic loader
  found by itself is handed by no build, so its checks go by its place (`ReadCheck.ofLoader`).
* On the build service a build hands the files of its request (`Module.remoteNeeds`), named by their paths below the
  package, whatever target declares them; a library goes there by another name, and its load leaves no check. A lookup
  that found nothing gives a service compile no key, so no entry has a check of one.
-/
def handedDecideFiles (presetup : ModulePreSetup) (service : Bool) (files : Lake.Usage.DecideFiles) :
    IO Lake.Usage.DecideFiles := do
  let cwd ← IO.currentDir
  -- Made at the first check that asks: most compiles read no such file
  let handed : Thunk (Std.HashSet String) := .mk fun _ => Id.run do
    let mut names : Std.HashSet String := {}
    for (path, h?) in presetup.neededFiles do
      if !service || h?.isSome then names := names.insert (handedName cwd path)
    if service then
      for input in presetup.needsTrace.stagedInputs do
        match input with
        | .file path _ => names := names.insert (handedName cwd path)
        | .directory _ members => for (file, _) in members do names := names.insert (handedName cwd file)
    else
      for (path, _) in presetup.libFiles do names := names.insert (handedName cwd path)
      for (dir, _) in presetup.neededListings do names := names.insert (handedName cwd dir)
    return names
  return {files with check := fun memo roots c => do
    if handed.get.contains (handedName cwd (c.file roots)) then return ← files.check memo roots c
    if service then
      if c.expect.startsWith "image:" then return ← files.check memo roots c
    else
      if c.ofLoader then return ← files.check memo roots c
      if ← c.ofToolchain roots then return ← files.check memo roots c
    return some "is not among the files that this build hands the compile"}

/--
The decision of `mod` with the pre-setup `presetup` (`Lake.Usage.decide`), with its COMPILE.json when the build can make
one and the store has an entry for it, its record and what it did (`Lake.Usage.DeltaOut`): rule `toolchain-unverified`,
naming the first file that differs, when the toolchain is not admitted (`usageAdmitted`), checked first (C5), since the
compile's identity needs the manifest that the admission read; else rule `binding` when the build can make no compile
identity (`Module.usageSpec`). Neither has an identity (`Lake.Usage.refuseUnidentified`). For a module that goes to the
build service, `pin?` is the runtime the build pinned for its compiles there, so that a keep takes only an entry of that
runtime. On both routes a keep takes only an entry whose compile read no file that this build would not hand it
(`handedDecideFiles`). An entry whose service outputs were lost is not kept (`heldEntryRetired`), and neither is one of a
`module` file over a marked module that its compile does not load (`Lake.Usage.checkBelow`). A build that keeps no module
(`LAKE_USAGE_KEEP=off`) reads no entry: a module that has one compiles by rule `keep-off`. It writes nothing. With
`bindCompile` false a keep's record names no compile binding (`Lake.Usage.decide`).
-/
def Module.usageDecision (mod : Module) (presetup : ModulePreSetup) (pin? : Option ServiceRuntimePin := none)
    (bindCompile := true) :
    JobM (Option Lake.Usage.CompileSpec × Lake.Usage.Verdict × Lake.Usage.DecisionRecord × Lake.Usage.DeltaOut) := do
  let store := (← getBuildContext).usage.store
  let refuse (reason : Lake.Usage.Reason) : IO (Option Lake.Usage.CompileSpec × Lake.Usage.Verdict ×
      Lake.Usage.DecisionRecord × Lake.Usage.DeltaOut) := do
    let (verdict, record) ← Lake.Usage.refuseUnidentified mod.name store reason
    return (none, verdict, record, {})
  let admission ← usageAdmitted
  if let .error reason := Lake.Usage.Admission.check admission (← getLeanSysroot) then
    return ← refuse reason
  let noIdentity (e : String) := refuse {rule := .binding, detail := s!"no compile identity: {e}"}
  -- The identity holds nothing of the module's imports, whose setup is a walk over its closure: the store is asked first,
  -- and with no entry the decision ends at that lookup (`Lake.Usage.decide`), as for each module of a first build
  let head ← match ← mod.usageSpec presetup (mod.setupHead presetup) (pin? := pin?) with
    | .ok head => pure head
    | .error e => return ← noIdentity e
  let entries ← store.lookup (Lake.Usage.compileIdentity head)
  let keepOff := (← getLakeEnv).usageKeepOff
  if keepOff || entries matches .ok #[] then
    let (verdict, record) ← Lake.Usage.decide admission head store (entries? := some #[])
    let offReason? : Option Lake.Usage.Reason := match verdict, entries with
      | .compile {rule := .noEntry, ..}, .ok names => if names.isEmpty then none else some {
          rule := .keepOff
          detail := s!"LAKE_USAGE_KEEP is off, so its stored compiles ({names.size}) are not compared"}
      | .compile {rule := .noEntry, ..}, .error e => some {rule := .storeUnreadable, detail := e}
      | _, _ => none
    if let some reason := offReason? then
      return (none, .compile reason, {record with rule := some reason.rule}, {})
    return (none, verdict, record, {})
  let setup ← mkModuleSetup mod presetup
  let spec ← match ← mod.usageSpec presetup setup (pin? := pin?) (judge := true) with
    | .ok spec => pure spec
    | .error e => return ← noIdentity e
  let heldFiles ← handedDecideFiles presetup pin?.isSome (heldDecideFiles (← heldSelections setup.importArts))
  let out ← IO.mkRef ({} : Lake.Usage.DeltaOut)
  let delta := (← getBuildContext).usage.delta
  let (verdict, record) ← Lake.Usage.decide admission spec store (files := heldFiles) (delta? := some delta)
    (out? := some out) (bindCompile := bindCompile)
  if let .keep name := verdict then
    let refused? : Option Lake.Usage.Reason ← do
      if ← heldEntryRetired (some name) then pure <| some (retiredHeldEntryReason name)
      else if !presetup.isModule then pure none
      else if let .ok adm := admission then
        let ws ← getWorkspace
        let digests ← ((← getBuildContext).usage.contribs.atomically get : BaseIO _)
        let below ← (Lake.Usage.checkBelow store adm digests (fun n => (ws.findModule? n).map (·.qcontribFile))
          (presetup.directImports.map (·.module))).run
        pure <| match below with
          | .ok () => none
          | .error reason => some reason
      else pure none
    if let some reason := refused? then
      return (some spec, .compile reason, record.refused reason, {(← out.get) with kept? := none})
  return (some spec, verdict, record, ← out.get)

/--
The decision of a module whose Lake trace is stale (`Module.usageDecision`, with the service's pinned runtime `pin?`):
its record, with its route, goes to `LAKE_USAGE_DECISIONS`, and `lake build -v` prints `Kept <M> (<N> questions hold)` or
`Compiling <M>: <reason>`. A selected entry must also restore its local blobs or verify its held outputs, and its line
must be written first (`Module.keepFromStore`). A keep's record names its compile binding only where a line is written
(a decision file, or the test's `LAKE_TEST_MESSAGES`, which keys a keep's messages by its line): elsewhere no one reads it.
-/
def Module.decideModule (mod : Module) (presetup : ModulePreSetup) (depTrace : BuildTrace)
    (pin? : Option ServiceRuntimePin := none) : JobM DecideOutcome := do
  let bindCompile := (← getBuildContext).decisionSink?.isSome || (← Lake.Usage.messagesDir?).isSome
  let (spec?, verdict, record, out) ← mod.usageDecision presetup pin? bindCompile
  let route? ← mod.decisionRoute? pin?
  let record := {record with route := route?}
  let store := (← getBuildContext).usage.store
  store.memo.decisions.modify (· + 1)
  match verdict with
  | .keep name =>
    let refuse (reason : Lake.Usage.Reason) : JobM DecideOutcome := do
      noteDecision (record.refused reason)
      logVerbose s!"Compiling {mod.name}: {reason.render}"
      return .compile spec?
    -- A keep is stamped with the store identity and control generation it was decided under (C4): a control that
    -- changed since the decision read it decides nothing
    let some keep := (← currentUsageKeep?).filter (·.generation == record.generation)
      | refuse {
          rule := .storeUnreadable, detail := "ctl/cutoff names no store identity, or changed during the decision" }
    let some entry := out.kept?
      | refuse {rule := .storeUnreadable, detail := s!"the decision gave no entry for {name}"}
    match ← mod.keepFromStore presetup depTrace name entry keep record with
    | .error reason => refuse reason
    | .ok (arts, keep, parts) =>
      store.noteKept name
      logVerbose s!"Kept {mod.name} ({record.questions} questions hold)"
      return .kept arts keep parts
  | .compile reason =>
    -- The reason beside the decision's where the outputs were there under an unchanged key, but not at rest
    let notAtRest? := (← ((← getBuildContext).notAtRest.atomically get : BaseIO _)).find? mod.name
    noteDecision {record with new := record.new <|> notAtRest?}
    logVerbose s!"Compiling {mod.name}: {reason.render}{(notAtRest?.map (s!"; {·}")).getD ""}"
    return .compile spec?

/--
The decision `lake build` makes for `mod` now (`Module.usageDecision`), whatever its Lake trace says: the module's imports
are built first, as `lake build` builds them, and nothing of the module is written (`lake explain`).
-/
public def Module.explain (mod : Module) : FetchM (Job (Lake.Usage.Verdict × Lake.Usage.DecisionRecord)) := do
  (← mod.presetup.fetch).mapM fun presetup => do
    let (_, verdict, record, _) ← mod.usageDecision presetup
    return (verdict, record)

/-- A compile of a module made again into a directory of its own (`Module.recompileInto`). -/
public structure Recompiled where
  /-- The compile identity of the spec the compile used, `none` when the module has no usage spec. -/
  identity? : Option Lake.Sha256
  /-- Each output part (`Lake.Usage.outputParts`) that this compile or the module's build wrote, with this compile's
  file and the module's. -/
  parts : Array (String × FilePath × FilePath)
  /-- The contribution record this compile wrote, when the module has a usage spec. -/
  qcontrib? : Option FilePath

/-- An import's part that a gathered compile is handed by digest: the import's service record names it, and its file is
not in the tree. -/
public structure HeldInput where
  module : Name
  part : String
  sha256 : String
  size : Nat

/--
The request by which a build would send a module's compile to the build service, gathered without sending it
(`Module.sampledPlan`), so that the sampled audit can send it later. It asks for a run that no cache answers and that
stores nothing (`skipCacheLookup`, `doNotCache`): a stored result would answer a later build of the same inputs.
-/
public structure ServiceCompile where
  client : RemoteExec.ClientConfig
  params : Json
  /-- The COMPILE.json that the request names (`--qtrace-identity`). -/
  spec : Lake.Usage.CompileSpec
  /-- Each part of an import that the request hands by the digest that the import's service record gives. -/
  imports : Array HeldInput
  /-- Each part of an import that the request sends by path: the import's module, the part and its file. -/
  importFiles : Array (Name × String × FilePath)
  /-- Each plugin or dynlib that the request sends by path. -/
  libFiles : Array FilePath
  /-- Each output's extension with its name in the answer. -/
  outputs : Array (String × String)
  /-- The extensions of the outputs that a compile that succeeds must return. -/
  required : Array String

/--
A compile of a module as the build would run it, gathered without running it (`Module.compilePlan`), so that it can run
later outside the build, from copies of its inputs (`lake usage audit sample`): its source as the compile names it in
its package's directory, its setup, `lean`'s arguments and environment, the outputs the compile writes (`finals`, at the
module's own paths, which a compile into a directory replaces by that directory) and its usage spec (COMPILE.json), if
it has one, whose identity and digests say which inputs the compile reads.
-/
public structure CompilePlan where
  module : Name
  pkgDir : FilePath
  srcName : FilePath
  srcFile : FilePath
  setup : ModuleSetup
  finals : ModuleArtifacts
  leanArgs : Array String
  leanPath : System.SearchPath
  lean : FilePath
  leanEnv : Array (String × String)
  spec? : Option Lake.Usage.CompileSpec
  /-- Whether the module postpones code generation (`compiler.postponeCompile`): its compile then writes no `.c`. -/
  postponeCompile : Bool
  /-- Each output part (`Lake.Usage.outputParts`) with the file name the compile gives it. -/
  partNames : Array (String × String)
  /-- The file names of the key record, the contribution record and the times the compile writes. -/
  qkeysName : String
  qcontribName : String
  qtimesName : String
  /-- Why this compile cannot be shown to be the one its keep was decided on, though it was gathered. -/
  refusal? : Option String := none
  /-- The parts it is handed by digest (`HeldInput`). -/
  held : Array HeldInput := #[]
  /-- The plugins and shared libraries it loads that are not in the tree (`heldNativeLibs`): `spec?` has each one's
  digest, from its service record. -/
  heldLibs : Array FilePath := #[]
  /-- For a keep of the build service, the request of its compile, or why there is none (`Module.sampledPlan`). -/
  service? : Option (Except String ServiceCompile) := none

/--
The pin a build decided a keep of `mod` under, from the route on the keep's own decision line: none for one decided on the
build's machine. The audit's session must name that service, worker selector and launcher for `mod`; the line gives the
runtime, which the keep's compile binding proves with the launcher. Else why not: no other pin, and no local compile,
takes its place.
-/
def Module.routePin (mod : Module) (route? : Option Lake.Usage.DecisionRoute) :
    JobM (Except String (Option ServiceRuntimePin)) := do
  match route? with
  | none => return .error "its decision line names no route"
  | some .here => return .ok none
  | some (.service endpoint selector launcher runtime probed) =>
    let some s ← remoteSession?
      | return .error s!"its keep was decided for the build service {endpoint}, and this audit names no build service"
    unless s.cfg.endpoint == endpoint do
      return .error s!"its keep was decided for the build service {endpoint}, and this audit names {s.cfg.endpoint}"
    let mine := (s.platformJson mod.name.toString).compress
    unless mine == selector.compress do
      return .error s!"its keep was decided for the worker selector {selector.compress}, and this audit names {mine}"
    let found ← match ← remoteLauncher s with
      | .ok l => pure l
      | .error e => return .error e
    unless found.sha256 == launcher do
      return .error s!"its keep was decided for the launcher {launcher}, and this audit's is {found.sha256}"
    unless probed do
      return .error s!"its keep was decided under the runtime {runtime}, which no probe of its build confirmed"
    return .ok (some {epoch := 0, runtime, launcher := found})

/-- Why a keep of `mod` decided on `route?` has no pin in this audit (`Module.routePin`), `none` when it has one or needs
none. It reads the session's settings and the launcher, and sends nothing. -/
public def Module.routeRefusal? (mod : Module) (route? : Option Lake.Usage.DecisionRoute) :
    FetchM (Job (Option String)) := do
  (Job.pure ()).mapM fun _ => do
    match ← mod.routePin route? with
    | .ok _ => return none
    | .error why => return some why

/--
The compile `lake build` would run for `mod` now, as a plan (`CompilePlan`): its presetup and setup are fetched, and
nothing runs. `Module.recompileInto` runs its plan, and `lake usage audit sample` runs it from copies of its inputs. In
a build that may not build (`noBuild`), a module whose imports are not up to date fails here instead. Its COMPILE.json is
the one of a compile on `route?` (`Module.routePin`), which for a keep of the build service holds the pin it was decided
under.
-/
public def Module.compilePlan (mod : Module) (route? : Option Lake.Usage.DecisionRoute := some .here) :
    FetchM (Job CompilePlan) := do
  (← mod.presetup.fetch).mapM fun presetup => do
    let setup ← mkModuleSetup mod presetup
    let mut held : Array HeldInput := #[]
    let mut heldLibs : Array FilePath := #[]
    let mut unproved? : Option String := none
    -- Under `noRestore` (the sampled audit's gather, `Workspace.tryNoBuild`) nothing is fetched. A part of an import that
    -- is not here goes by the digest that the import's own service record gives it, as the decision takes it
    -- (`heldSelections`), and so does a plugin or shared library (`heldNativeLibs`); one that no record names fails here.
    -- The module's own outputs, which may be on the build service too, are not looked at
    if ← getNoRestore then
      let sels ← heldSelections setup.importArts
      for (n, arts) in setup.importArts do
        if arts.origin? == some .toolchain then continue
        let slots : Array ImportSlot := ((sels.find? (·.module == n)).map (·.slots)).getD #[]
        for row in arts.toArrays do
          for path in row do
            if ← path.pathExists then continue
            let slot? : Option ImportSlot := slots.find? (·.path == path)
            let evidence? : Option PartEvidence := slot?.map (·.evidence)
            let part := (slot?.map (·.ext)).getD path.toString
            match evidence? with
            | some (.service out) =>
              held := held.push {module := n, part, sha256 := out.digest.hash, size := out.digest.size}
            | some (.heldUnavailable _) =>
              unproved? := unproved? <|>
                some s!"{n}, which it needs, has no {part} in this tree, and no current service record of it names one"
            | some (.conflict why) => unproved? := unproved? <|> some why
            | _ =>
              if let some g := (← getBuildConfig).auditGather? then
                g.stops.modify (·.push {module := n, stale := true, why := s!"{n}, which it needs, has lost its output {path}"})
              error s!"{path}: required import is missing and cache restore is disabled"
      let libs := (presetup.dynlibs ++ presetup.plugins).map (·.path)
      heldLibs := (← heldNativeLibs libs).map (·.1)
      fetchNativeFiles (libs.filter (!heldLibs.contains ·))
    else
      fetchImportOutputs setup.importArts
      mod.fetchOutputs ((mod.requiredOutputFiles presetup.isModule presetup.postponeCompile).map (·.1))
        (locked := false)
    let proof ← mod.routePin route?
    let refusal? : Option String := match proof with
      | .ok _ => unproved?
      | .error why => some why
    let spec? := (← mod.usageSpec presetup setup (pin? := proof.toOption.join)).toOption
    let name (f : FilePath) := f.fileName.getD f.toString
    return {
      module := mod.name, pkgDir := mod.pkg.dir, srcName := mod.sourceName presetup.srcFile
      srcFile := presetup.srcFile, setup, finals := mod.mkArtifacts presetup.srcFile presetup.isModule
      leanArgs := mod.weakLeanArgs ++ mod.leanArgs, leanPath := ← getLeanPath, lean := ← getLean
      leanEnv := ← compileEnv, spec?, refusal?, held, heldLibs
      postponeCompile := presetup.isModule && Compiler.compiler.postponeCompile.get setup.options.toOptions
      partNames := Lake.Usage.outputParts.filterMap fun part => (part, name ·) <$> mod.outputPartFile? part
      qkeysName := name mod.qkeysFile, qcontribName := name mod.qcontribFile, qtimesName := name mod.qtimesFile }

/--
Compiles `mod` again into the directory `dir` (`lake usage audit clean`): the compile `Module.compilePlan` gathers, the
key record and contribution record flags included (the contribution writer writes digests into the `.olean` parts),
writing nothing of the module's own: every output part goes to `dir`. Only the compile runs: a module that postpones code
generation gets no code-generation outputs here.
-/
public def Module.recompileInto (mod : Module) (dir : FilePath) : FetchM (Job Recompiled) := do
  (← mod.compilePlan).mapM fun plan => do
    let place (f : FilePath) : FilePath := dir / (f.fileName.getD f.toString)
    let finals := plan.finals
    let outputs : ModuleArtifacts := {finals with
      olean? := finals.olean?.map place, oleanServer? := finals.oleanServer?.map place
      oleanPrivate? := finals.oleanPrivate?.map place, ilean? := finals.ilean?.map place
      irSig? := finals.irSig?.map place, ir? := finals.ir?.map place, c? := finals.c?.map place
      bc? := finals.bc?.map place}
    IO.FS.createDirAll dir
    let contributes ← writesContrib
    let usageArgs := match plan.spec? with
      | some spec => #[s!"--qkeys={dir / plan.qkeysName}", s!"--qcontrib={dir / plan.qcontribName}",
          s!"--qtimes={dir / plan.qtimesName}", s!"--qtrace-identity={(Lake.Usage.compileIdentity spec).hex}"]
      | none => if contributes then #[s!"--qcontrib={dir / plan.qcontribName}"] else #[]
    withJobBuildSlot do
      compileLeanModule plan.srcName plan.srcName plan.setup (dir / "setup.json") outputs
        (plan.leanArgs ++ usageArgs) plan.leanPath plan.lean (takeSlot := false) (cwd? := some plan.pkgDir)
        (leanEnv := plan.leanEnv)
    let parts ← plan.partNames.filterMapM fun (part, name) => do
      let some file := mod.outputPartFile? part | return none
      let fresh := dir / name
      if (← fresh.pathExists) || (← file.pathExists) then return some (part, fresh, file) else return none
    return {identity? := plan.spec?.map Lake.Usage.compileIdentity, parts,
            qcontrib? := plan.spec?.map fun _ => dir / plan.qcontribName}

/--
The entry of a fresh compile of `spec` whose outputs are the files `files` (each with its part of
`Lake.Usage.outputParts`), whose messages are `log` (those of level info and above, which a keep replays), whose key
record is `keys` (the bytes its job read, as are the question trace `trace?` and the times `times?`), and whose
contribution record is at `qcontrib`: each blob goes into the store's `cas/` now, and the entry
to the build's list (`UsageContext.entries`), which the build's next checkpoint whose check passes writes. A Lean
runtime that cannot be measured (`localRuntimeDigest`) writes neither: the entry's identity would bind no runtime (plan
task 4.21), and the self-check does not look at the runtime.
First the self-check (`Lake.Usage.SelfCheck`), which gives the closure's list that the entry names: a compile that
loaded an import through the search path, whose closure's records do not bind, or that read an item no digest vouches
for, writes no entry. With the question trace `trace?` (`UsageContext.fullTrace`) the recorded answers are compared
too, and one that the closure's records do not give writes none (rule `selfCheckMiss`). A record of a failed self-check
goes to `LAKE_USAGE_DECISIONS`. `verdict` is the verdict on the compile's read record: one that is not known writes no
entry, and the entry holds its checks of the files the compile read that its identity does not hold
(`ReadVerdict.checks`), on every route that writes one, stored rooted (`Lake.Usage.Store.readRoots`) so that they hold on
a machine with the same files at another place; an entry with none stores no `reads` blob. `printed?` is the source as the compile
named it and what the compile printed, for the pilot of the messages' comparison (`Lake.Usage.recordAccepted`).
Each output is read once, and the entry binds those bytes. A file whose bytes are not the ones its job took (`hashes`,
Lake's hash of each output of a local compile; the service's digest of each output of a service compile; `contribSha?`
for the contribution record), or that is gone, writes no entry, and only that: it was replaced after the job
(`Module.writeEntryBehind` writes the entry later), which says nothing of the store. Any other failure to put is the
store's.
-/
def Module.recordEntry (mod : Module) (spec : Lake.Usage.CompileSpec) (files : Array (String × FilePath)) (log : Log)
    (keys : ByteArray) (qcontrib : FilePath) (trace? times? : Option ByteArray) (verdict : ReadVerdict)
    (service? : Option (RemoteExec.Record × ModuleOutputDescrs) := none)
    (heldFiles : Lake.Usage.DecideFiles := .disk)
    (printed? : Option (FilePath × Lake.Usage.LeanStreams) := none) (contribSha? : Option Sha256 := none)
    (hashes : Array (String × Hash) := #[]) : JobM Unit := do
  unless verdict.reads.known do
    logVerbose s!"{mod.name}: no store entry: its compile's read record is not known"
    return
  if (← localRuntimeDigest).isNone then
    logVerbose s!"{mod.name}: no store entry: the Lean runtime cannot be measured"
    return
  let ctx ← getBuildContext
  let store := ctx.usage.store
  let notRead (what : String) (e : String) : JobM Unit :=
    logWarning s!"{mod.name}: its compile wrote a {what} that does not decode ({e}), so it gets no store entry"
  let bytes := keys
  let asked ← match Lean.ModuleUsage.Keys.decode? bytes with
    | .ok keys => pure (Lake.Usage.Asked.of keys)
    | .error e => notRead "key record" e; return
  let cbytes ← match ← (IO.FS.readBinFile qcontrib).toBaseIO with
    | .ok cbytes => pure cbytes
    | .error e =>
      logVerbose s!"{mod.name}: no store entry: its contribution record cannot be read ({e})"
      return
  if contribSha?.any (sha256Bytes cbytes != ·) then
    logVerbose s!"{mod.name}: no store entry: {qcontrib} is not the contribution record that its job hashed"
    return
  let head ← match Lean.ModuleUsage.Contrib.decodeHead? cbytes with
    | .ok head => pure head
    | .error e => notRead "contribution record" e; return
  let trace? ← match trace? with
    | none => pure none
    | some bytes =>
      match Lean.ModuleUsage.Trace.decode? bytes with
      | .ok trace => pure (some (bytes, trace))
      | .error e => notRead "question trace" e; return
  let compared? := if ctx.usage.delta.check || ctx.usage.delta.off then trace?.map (·.2) else none
  let checked ← Lake.Usage.SelfCheck.run (← usageAdmitted) spec store asked verdict.checks head.searchLoads
    compared? (files := heldFiles) (bindFiles := ctx.usage.selfCheck) (delta := ctx.usage.delta)
  let (closure, list) ← match checked with
    | .error reason =>
      if let some record := Lake.Usage.SelfCheck.closureRecord? spec reason then noteDecision record
      logVerbose s!"{mod.name}: no store entry: {reason.render}"
      return
    | .ok check =>
      unless check.ok do
        if let some record := check.record? spec then noteDecision record
        match check.misses[0]?, check.searchLoads[0]? with
        | some (q, recorded, computed), _ =>
          logWarning s!"{mod.name}: its compile recorded {recorded.text} for {q.render}, where its closure's records \
            give {computed.text}; it gets no store entry ({check.misses.size} of {check.checked} answers differ)"
        | none, some m =>
          logWarning s!"{mod.name}: its compile loaded {check.searchLoads.size} modules through the search path, first \
            {m}, where its setup names its closure; it gets no store entry"
        | none, none => pure ()
        return
      let some closure := check.closure? | return
      if ctx.usage.selfCheck then
        let parts := closure.1.modules.foldl (init := 0) fun n cm =>
          if cm.origin == .workspace then n + (Lake.Usage.importParts cm.arts).size else n
        logVerbose s!"{mod.name}: self-check: {parts} files of {closure.1.modules.size} closure modules are the ones \
          their records bind"
      pure closure
  let some tc := (← (ctx.usage.toolchain.atomically get : BaseIO _)).bind (·.toOption) | return
  if (← (ctx.usage.storeUnwritable.atomically get : BaseIO _)).isSome then return
  -- The entry names the build that writes it, as the build's decisions name it (`decidingBuildId`), read here, where the
  -- build still runs
  if (← Internal.runningBuildId).isNone then
    logVerbose s!"{mod.name}: no store entry: no build runs that it could name"
    return
  let build ← decidingBuildId
  -- A store that cannot be written fails no compile: its first failure is kept for the build's one warning at its end
  -- (`settleBuild`), and no entry is written from then on (`writeUsageEntries`, from each checkpoint)
  let replaced ← IO.mkRef false
  let put : IO Lake.Usage.Entry := do
    let expected (part : String) := service?.bind (fun (record, _) => record.outputs.get? part)
    let changed (what : String) : IO Unit := do
      replaced.set true
      throw <| IO.userError s!"{what}: bytes changed before saving the usage entry of {mod.name}"
    let putChecked (part : String) (what : String) (bytes : ByteArray) : IO Sha256 := do
      if (expected part).any (!·.matchesBytes bytes) then changed what
      store.putBytes bytes
    let save (part : String) (file : FilePath) : IO Sha256 := do
      let bytes ← match ← (IO.FS.readBinFile file).toBaseIO with
        | .ok bytes => pure bytes
        | .error e =>
          changed s!"{file} ({e})"
          pure .empty
      if (hashes.find? (·.1 == part)).any (·.2 != Hash.ofByteArray bytes) then changed file.toString
      putChecked part file.toString bytes
    if (expected "qkeys").any (!·.matchesBytes bytes) then changed mod.qkeysFile.toString
    if let some (bytes, _) := trace? then
      if (expected "qtrace").any (!·.matchesBytes bytes) then
        changed mod.qtraceFile.toString
    let outputs ← Lake.Usage.outputParts.mapM fun part => do
      if part == "log" then
        return (part, some (← store.putBytes (toJson (log.filter (·.level ≥ .info))).compress.toUTF8))
      match files.find? (·.1 == part) with
      | some (_, file) => return (part, some (← save part file))
      | none =>
        let some out := expected part | return (part, none)
        let some h := Sha256.ofHex? out.digest.hash
          | throw <| IO.userError s!"invalid service digest for {mod.name}.{part}"
        return (part, some h)
    -- a later decision reads the records that the list names and that are no longer a module's; a closure record that is
    -- gone or has other bytes than its producer wrote costs this entry, as an output of the module's own would
    store.putRecords closure (changed := changed)
    return {
      module := mod.name, identity := Lake.Usage.compileIdentity spec, closure := ← store.putList list
      keys := ← store.putBytes bytes, contrib := ← putChecked "qcontrib" qcontrib.toString cbytes
      trace := ← trace?.mapM fun (bytes, _) => (store.putBytes bytes : IO _)
      reads := ← (if verdict.checks.isEmpty then pure none else some <$> store.putBytes
        (Lake.Usage.canonicalJson
          (ReadCheck.toJsonSet (verdict.checks.map (·.rooted (store.readRoots spec))))).toUTF8 :
        IO (Option Sha256))
      times := ← times?.mapM (putChecked "qtimes" mod.qtimesFile.toString), commands := none
      outputs, toolchain := tc.githash, compiler := tc.compilerDigest, writer := "lake", build, commit := none
      createdAt := ← utcNowText
    }
  let put : IO Lake.Usage.Entry := do
    let entry ← put
    if let some (record, descrs) := service? then
      -- Bind deferred blobs to this entry's exact bytes without changing the entry format.
      let metadata := Json.mkObj [("record", toJson record), ("outputs", toJson descrs)]
      writeFileAtomic (serviceEntryFile store entry.name) metadata.compress
    return entry
  match ← put.toBaseIO with
  | .ok entry =>
    if let some (srcName, printed) := printed? then Lake.Usage.recordAccepted entry srcName printed
    (ctx.usage.entries.atomically (modify (entry :: ·)) : BaseIO Unit)
  | .error e =>
    if ← replaced.get then
      logVerbose s!"{mod.name}: no store entry: {e}"
    else
      (ctx.usage.storeUnwritable.atomically (modify (· <|> some s!"{store.root}: {e}")) : BaseIO Unit)

/--
What the store entry of a compile holds while it waits (`EntryWork.submit`), in bytes, by a count that is above what it
holds: the bytes it took (the key record, the question trace, the times, what the compile printed), the text of its
messages, of its read checks and of the files its verdict hashed or looked at again (`ReadVerdict.rehash`,
`ReadVerdict.restat`), the native files of its spec (`CompileSpec.natives`), 4 KiB for the rest, and for each module of
the compile's closure what the compile's own maps hold of it: `ModuleSetup.importArts`, `CompileSpec.contribDigests`,
and for a service compile (`service`) the import selections of its request, which its admission takes
(`heldDecideFiles`). Measured per closure module, a service compile of a `module` file holds about 962 bytes and of
another file about 472; a local compile of a `module` file about 279 and of another file about 93. The count takes
1,024 bytes for a service compile and 320 for a local one.
-/
def entryWeight (spec : Lake.Usage.CompileSpec) (keys : ByteArray) (trace? times? : Option ByteArray) (log : Log)
    (verdict : ReadVerdict) (printed? : Option (FilePath × Lake.Usage.LeanStreams) := none) (service := false) : Nat :=
  let size (b? : Option ByteArray) := (b?.map (·.size)).getD 0
  let text := log.entries.foldl (init := 0) fun n e => n + e.message.utf8ByteSize + 64
  let text := verdict.checks.foldl (init := text) fun n c =>
    n + c.path.utf8ByteSize + c.op.utf8ByteSize + c.expect.utf8ByteSize + 64
  let text := verdict.rehash.foldl (init := text) fun n r => n + r.1.utf8ByteSize + r.2.utf8ByteSize + 64
  let text := verdict.restat.foldl (init := text) fun n r =>
    n + r.1.utf8ByteSize + r.2.1.utf8ByteSize + r.2.2.1.utf8ByteSize + 64
  let text := spec.natives.foldl (init := text) fun n f =>
    n + f.path.toString.utf8ByteSize + f.name.utf8ByteSize + 128 * f.modules.size + 128
  let printed := (printed?.map fun (_, s) => s.stdout.size + s.stderr.size).getD 0
  let perModule := if service then 1024 else 320
  keys.size + size trace? + size times? + printed + text + 4096 + perModule * spec.setup.importArts.size

/--
Runs `act`, the store entry of `mod`'s compile (`Module.recordEntry`), behind the module's job, so that no importer waits
for it: the build's entry workers (`UsageContext.entryWork`) take it in turn, each on a thread of its own, two at once
while the build's jobs run, more while the waiting ones hold more than `EntryWork.maxBytes` (one more for each oldest
entry taken so, up to `EntryWork.writers`, so that one entry can add more than one; the limit does not fall before the
build's end),
and one per build slot at its end, each with the bytes of one output at a time. `weight` is what the entry holds while
it waits (`entryWeight`). This job runs another module's entry only when `EntryWork.writers` workers run and the
waiting entries still hold more than `EntryWork.maxBytes`: then it runs the oldest ones itself, one at a time, until
they hold no more (`EntryWork.submit`), so that their memory stays bounded. A job hands its entry over only once it
gave back the module's publication lock and saved its trace, and only if its build action succeeded (`Module.buildLean`,
`Module.withPublicationLockThen`, `Module.fetchRemote`), and a kill while it runs entries loses no compile of its own. A
checkpoint writes the entries done by then; the build's end waits for every entry and logs their messages, but for a
discarded pass, which drops the entries not started (`Lake.settleBuild`). A
build killed before an entry is done loses that entry and no more: an entry goes into the store only from the build's
list, by a checkpoint. `act` takes only bytes its job read, and files that it checks against the digests its job took,
since another build can replace the module's outputs before it runs. An entry fails no build: an error it logs, or
throws, is logged as a warning that the module has no store entry.
Test hooks, which only wait or weigh: with `LAKE_TEST_HOLD_ENTRY`, the entry of a module whose `<dir>/<module>.hold`
exists writes `<dir>/<module>.held` and waits for `<dir>/<module>.go` before it reads anything, and the entry of a
module whose `<dir>/<module>.weight` exists holds the number in that file by Lake's count, in place of `weight`.
-/
def Module.writeEntryBehind (mod : Module) (weight : Nat) (act : JobM Unit) : JobM Unit := do
  let work := (← getBuildContext).usage.entryWork
  let hold? := (← IO.getEnv "LAKE_TEST_HOLD_ENTRY").map FilePath.mk
  let weight ← match hold? with
    | some dir => do
      let f := dir / s!"{mod.name}.weight"
      if ← f.pathExists then pure (((← IO.FS.readFile f).trimAscii.toNat?).getD weight) else pure weight
    | none => pure weight
  let act : JobM Unit := do
    if let some dir := hold? then
      if ← (dir / s!"{mod.name}.hold").pathExists then
        IO.FS.writeFile (dir / s!"{mod.name}.held") ""
        repeat
          if ← (dir / s!"{mod.name}.go").pathExists then break
          IO.sleep 20
    act
  let spawn : SpawnM (BaseIO Unit) := SpawnM.ofFn fun fetch pkg? stack store ctx _ =>
    pure do
      let log ← match ← (withLoggedIO act).toFn fetch pkg? stack store ctx {} with
        | .ok _ s => pure s.log
        | .error _ s => pure s.log
      let log : Log := ⟨log.entries.map fun e =>
        if e.level == .error then .warning s!"{mod.name}: no store entry: {e.message}" else e⟩
      unless log.entries.isEmpty do
        work.atomically (m := BaseIO) (modify fun w => {w with log := w.log ++ log})
  let run ← spawn
  EntryWork.submit work run weight

/--
Runs `act`, then hands over the store entry that `act` left in `entryAfter` (`Module.writeEntryBehind`). A throw of `act`
hands over nothing. `act` gives back every lock it takes and has saved the trace before it returns.
-/
def Module.handOverEntryAfter (mod : Module) (entryAfter : IO.Ref (Option (Nat × JobM Unit))) (act : JobM α) :
    JobM α := do
  let a ← act
  if let some (weight, entry) ← entryAfter.swap none then mod.writeEntryBehind weight entry
  return a

/--
Runs `act` under the module's publication lock (`Module.withPublicationLock`), then, once the lock is given back, hands
over the store entry that `act` left in `entryAfter` (`Module.handOverEntryAfter`). A throw of `act` hands over nothing.
-/
def Module.withPublicationLockThen (mod : Module) (entryAfter : IO.Ref (Option (Nat × JobM Unit))) (act : JobM α) :
    JobM α :=
  mod.handOverEntryAfter entryAfter (mod.withPublicationLock act)

/--
The store entry of a local compile (`Module.buildLean`), to run behind its job (`Module.writeEntryBehind`) once its
outputs are published, with what it holds while it waits (`entryWeight`): the records that are not published, or that
it has no digest of (the key record, the question trace, the times), are read here from the compile's stage (`staged`),
and each output `files` (with its part and published path), and the contribution record, are read at their published
places and checked against `hashes` and `contribSha?`, which the job took (`Module.recordEntry`).
-/
def Module.localEntry (mod : Module) (spec : Lake.Usage.CompileSpec) (files : Array (String × FilePath))
    (hashes : Array (String × Hash)) (staged : FilePath → FilePath) (log : Log) (verdict : ReadVerdict)
    (contribSha? : Option Sha256) (printed? : Option (FilePath × Lake.Usage.LeanStreams)) :
    JobM (Nat × JobM Unit) := do
  let read? (file : FilePath) : JobM (Option ByteArray) := do
    if ← (staged file).pathExists then return some (← IO.FS.readBinFile (staged file)) else return none
  let keys ← IO.FS.readBinFile (staged mod.qkeysFile)
  let trace? ← read? mod.qtraceFile
  let times? ← read? mod.qtimesFile
  return (entryWeight spec keys trace? times? log verdict printed?,
    mod.recordEntry spec files log keys mod.qcontribFile trace? times? verdict (printed? := printed?)
      (contribSha? := contribSha?) (hashes := hashes))

/--
Notes the SHA-256 of the module's `.qcontrib` as the job that made or kept its outputs `arts` recorded it
(`ModuleOutputDescrs.contribSha256?`; for outputs replayed from the trace, the trace's), for its importers' decisions
(`UsageContext.contribs`).
-/
def Module.noteContrib (mod : Module) (arts : ModuleOutputArtifacts) : JobM Unit := do
  let recorded? ← match arts.contribSha256? with
    | some hex => pure (some hex)
    | none => pure ((← readTraceFile mod.traceFile).moduleOutputDescrs? >>= (·.contribSha256?))
  let some sha := recorded? >>= Sha256.ofHex? | return
  (((← getBuildContext).usage.contribs.atomically (modify (·.insert mod.name sha))) : BaseIO Unit)

/-- The files of the imports that Lake hands a compile, each with the hash that the key holds of it, if the build has one
(`BuildContext.importIds`), and the object that Lake took this hash from, if its bytes are at the path. -/
abbrev HashedImports := Std.HashMap String (Option (Hash × Option FileObj))

/--
The files of `importArts` that Lake builds (`HashedImports`), and whether they have the bytes that the key holds. The bytes
of a file with no object stored are read. Where this build promoted an import (`ModulePublication.promoted`), the files
are its promotion's. If those have other bytes than the key holds, what reads them gets no key.
-/
def Module.hashedImports (mod : Module) (importArts : NameMap ImportArtifacts) : JobM (HashedImports × Bool) := do
  let cwd ← IO.currentDir
  let importIdsRef := (← getBuildContext).importIds
  let importIds ← (importIdsRef.atomically get : BaseIO (PHashMap String (Option (Hash × Option FileObj))))
  let promoted := (← (← moduleBuildState).publication.atomically (m := BaseIO) get).promoted
  let mut hashed : HashedImports := {}
  let mut keyed := true
  -- A toolchain entry's files are the toolchain's, which its admission binds and the read record leaves out
  for (n, a) in (importArts.filter fun _ a => a.origin? != some .toolchain) do
    let rows := a.toArrays
    for i in [:rows.size] do
      for j in [:rows[i]!.size] do
        let k := handedName cwd rows[i]![j]!
        let stored? := (importIds.find? k).join
        let promoted? := (promoted.find? n).bind fun arts => (arts.find? importArtExts[i]![j]!).map (·.hash)
        if let (some new, some (old, _)) := (promoted?, stored?) then
          if new != old then
            logVerbose s!"{mod.name}: this build promoted {n}, and '{k}' has other bytes now than the key holds, so what \
              reads it gets no key"
            keyed := false
            hashed := hashed.insert k (some (new, ← importAtRest k new))
            continue
        let known? ← match stored? with
          | some (h, some o) => pure (some (h, some o))
          | some (h, none) => do
            -- No object stored with the hash is still at the path: its bytes, read at rest, must be the ones hashed,
            -- and the object read is the one recorded
            let reads ← IO.mkRef 0
            let start ← IO.monoNanosNow
            let o? ← importAtRest k h (reads? := some reads)
            let ms := ((← IO.monoNanosNow) - start) / 1000000
            logVerbose s!"{mod.name}: Lake holds no object of the import '{k}' that is still at its path, so it \
              read its bytes ({if o?.isSome then "the ones hashed" else "not the ones hashed, or not at rest"}; \
              {← reads.get} reads, {ms} ms)"
            if o?.isSome then
              (importIdsRef.atomically (modify (·.insert k (some (h, o?)))) : BaseIO Unit)
            pure (some (h, o?))
          | none => pure none
        hashed := hashed.insert k known?
  return (hashed, keyed)

/--
A file of `hashed` that is not the one Lake hashed any more: another object is at its path, or its status changed and its
bytes are other ones (`ReadVerdict.checkImports`). Another process replaced it, such as a build of another workspace that
shares the build directory. A file whose hash the build does not hold is not looked at.
-/
def movedImport? (hashed : HashedImports) : BaseIO (Option String) := do
  let mut restat := #[]
  for (p, known?) in hashed do
    let some (h, obj?) := known? | continue
    let some obj := obj? | return some p
    let some now ← fileObj? p | return some p
    if now == obj then continue
    unless obj.sameIgnoringStatus now do return some p
    restat := restat.push (p, toString obj.1.1, toString obj.1.2, h)
  return (← ReadVerdict.checkImports {reads := {}, changed? := none, rehash := #[], restat}).1

/-- Notes in `moved` that a run read `p`, which is not the import that Lake hashed, and forgets each object of `hashed`
that is not at its path any more: the next run handed the file reads its bytes (`Module.hashedImports`). -/
def noteMovedImport (moved : IO.Ref (Option String)) (hashed : HashedImports) (p : String) : JobM Unit := do
  moved.set (some p)
  let importIdsRef := (← getBuildContext).importIds
  for (k, known?) in hashed do
    let some (h, some obj) := known? | continue
    unless (← fileObj? k) == some obj do
      -- The hash that the key holds stays: that of a promoted import is another one
      (importIdsRef.atomically (modify fun m =>
        if (m.find? k).join.any (·.1 == h) then m.insert k (some (h, none)) else m) : BaseIO Unit)

/--
Runs `act`, a compile or a code generation of the module. If it fails and noted in the reference that it read an import
other than the one Lake hashed (`noteMovedImport`), it runs again at once, at most three times in all: another build can
have replaced the import with the same bytes, or be about to. Then it fails with that reason, so that no build ends well
with outputs made from another import than the one its trace names. `act` publishes nothing when it fails so.
-/
def Module.withHashedImports (mod : Module) (act : IO.Ref (Option String) → JobM α) : JobM α :=
  go 2
where
  go (left : Nat) : JobM α := do
    let moved ← IO.mkRef (none : Option String)
    let pos ← getLogPos
    try act moved catch e =>
      let some p ← moved.get | throw e
      match left with
      | 0 =>
        logError s!"{mod.name}: another process replaced the import '{p}' after Lake hashed it, and three runs in this \
          build did not read the file it hashed; build it again"
        throw e
      | left + 1 =>
        dropLogFrom pos
        logVerbose s!"{mod.name}: it ran against the import '{p}', which is not the file its key holds, so Lake runs \
          it again"
        go left

/-- How many service records of `mod` Lake has marked as rejected (`Module.retireRecord`). A mark names its record only by
a digest, and stays when the module is built again, so it does not say which outputs it was for. -/
def Module.rejectionMarks (mod : Module) : BaseIO Nat := do
  let (some dir, some name) := (mod.traceFile.parent, mod.traceFile.fileName) | return 0
  let .ok entries ← dir.readDir.toBaseIO | return 0
  return (entries.filter (·.fileName.startsWith s!"{name}.remote-rejected-")).size

/--
Why `mod`, whose key is now `now`, is not up to date in the gather of `lake usage audit sample`, from what Lake saved of
it. `stale` when an input changed or is gone; else the evidence of its outputs is damaged, withdrawn, or made for another
runtime or launcher, which is no change of an input. It reads files and writes nothing.

The read record comes before the inputs: the key depends on it, so a damaged one looks like a changed input. A saved
trace names its inputs (`BuildMetadata.inputs`), and the runtime and launcher are one of them
(`ModulePreSetup.runtimeKeyTrace`), so a trace that differs only there is told apart exactly. A trace that a restore wrote
(`BuildMetadata.ofFetch`) names the runtime and launcher alone, those of the key it was found under: with these the same, its
key can differ only by another input that changed. One that names nothing tells nothing.
-/
def Module.gatherStop (mod : Module) (presetup : ModulePreSetup) (now : BuildTrace) : JobM GatherStop := do
  let stop (stale : Bool) (why : String) : GatherStop := {module := mod.name, stale, why := s!"{mod.name}, which it needs, {why}"}
  let changed := stop true
  let unproved := stop false
  let saved ← readTraceFile mod.traceFile
  let .ok data := saved | do
    if (← mod.rejectionMarks) > 0 then
      return unproved "has no saved trace; Lake once rejected a service record of it, and which one is not proved"
    return changed "has no saved trace that can be used: it needs a build"
  let descrs? := saved.moduleOutputDescrs?
  if let some reads := descrs?.bind (·.reads?) then
    unless (← readAtRest mod.readsFile reads.hash) matches .same _ do
      return unproved "has a read record on disk that is not the one its trace names"
  unless data.depHash == now.hash do
    let runtimeOf (inputs : Array (String × Json)) := ((inputs.find? isRuntimeInput).map (·.1)).getD "no Lean runtime"
    let inputs := now.savedInputs
    if data.synthetic || data.inputs.isEmpty then
      let another := "has a saved trace of another key, which does not name its inputs"
      let (some built, some taken) := (data.inputs.find? isRuntimeInput, inputs.find? isRuntimeInput)
        | return unproved another
      if built == taken then
        return changed s!"{another}: its runtime is the one this audit takes, so another input changed since"
      return unproved s!"was built for {built.1}, and this audit takes it for {taken.1}"
    let others := inputs.filter (!isRuntimeInput ·)
    if data.inputs.filter (!isRuntimeInput ·) == others then
      return unproved s!"was built for {runtimeOf data.inputs}, and this audit takes it for {runtimeOf inputs}"
    let first := ((others.filter (!data.inputs.contains ·)).map (·.1)).extract 0 3
    return changed s!"has other inputs than its saved trace: {", ".intercalate first.toList}"
  if ← heldEntryRetired (descrs?.bind (·.heldEntry?)) then
    return unproved "was kept from a usage entry that Lake retired after the build service lost an output of it"
  if ← mod.recordRejected data.remote? then
    return unproved "has a service record that Lake rejected"
  unless ← usageKeepCurrent data.usageKeep? do
    return unproved "was kept under another store or control generation than the present one, or by another Lake"
  if let some contrib := descrs?.bind (·.qcontrib?) then
    unless (← readAtRest mod.qcontribFile contrib.hash) matches .same _ do
      return unproved "has a contribution record on disk that is not the one its trace names"
  for (ext, file) in mod.requiredOutputFiles presetup.isModule presetup.postponeCompile do
    let some descr := descrs?.bind (·.find? ext) | return unproved s!"has a saved trace that names no {ext}"
    if ← file.pathExists then
      unless (← readAtRest file descr.hash) matches .same _ do
        return changed s!"has an output that is not the one its trace names: {file}"
    else unless data.remote?.any (·.outputs.contains ext) do
      return changed s!"has lost its output {file}"
  return unproved "was refused by a check that this audit does not name"

/-- In the gather of `lake usage audit sample`, notes why `mod` stops it (`AuditGather.stops`); in any other build,
nothing. -/
def Module.noteGatherStop (mod : Module) (presetup : ModulePreSetup) (now : BuildTrace) : JobM Unit := do
  let some g := (← getBuildConfig).auditGather? | return
  let stop ← mod.gatherStop presetup now
  g.stops.modify (·.push stop)

-- stage 0's compiler needs more than the default heartbeats for this definition; no effect at run time
set_option maxHeartbeats 400000 in
/--
Compiles the module. `setup?` is its `ModuleSetup` if the caller already computed it; otherwise it is computed here.

One compile's outputs, records and messages are published as one unit. `lean` writes its outputs and records into a
directory of this compile's own (under `Package.stageDir`), and Lake hashes them there, so that what the trace binds is
what this compile wrote, never a file another build wrote at the same path (two workspaces that require one path
package share its build directory, each holding only its own workspace's lock). Then, under the module's publication
lock (`Module.lockPublication`), the old trace goes first, then the old outputs and records, then this compile's files
are renamed into place, and `Internal.buildActionK` writes the trace last, before the lock is released: a crash at any
point leaves no trace, so the module compiles again, and a build that shares the build directory publishes before or
after. (The public `buildAction`, which removes the trace before its build runs, is not used here.)
The compile holds a lock in its own directory until it ends; the first compile of the package in a build removes each
such directory whose lock nobody holds (`Package.removeStaleStages`): what a crashed build left.
Nothing is removed before the publication, since another build can be saving, packing or importing the old outputs: a
compile that fails or is killed before it publishes leaves them with the trace that describes them, whose input hash is
not the new input's, so that the next build finds the module as this one did.

A compile that read an import other than the one Lake hashed publishes nothing, and the build compiles the module again
at once (`Module.withHashedImports`).
-/
def Module.buildLean
  (mod : Module) (presetup : ModulePreSetup) (setup? : Option ModuleSetup := none)
  (spec? : Option Lake.Usage.CompileSpec := none)
: JobM ModuleOutputArtifacts := mod.withHashedImports fun moved => do
  let depTrace ← getTrace
  mod.noteGatherStop presetup depTrace
  -- The publication lock, held from the publication of the outputs until `buildAction` has written the trace
  let lock ← IO.mkRef (none : Option IO.FS.Handle)
  -- Whether this compile removed the trace of the outputs that it replaces
  let replacing ← IO.mkRef false
  -- The store entry of this compile, which the job hands over once it gave back the lock and `buildAction` saved the
  -- trace (`Module.writeEntryBehind`), and only if the build action succeeded
  let entryAfter ← IO.mkRef (none : Option (Nat × JobM Unit))
  -- The trace and local hash that the compile saves (`buildAction`'s `finalize`): the build's own, or for a compile
  -- with no key, one no build matches
  let final ← IO.mkRef (depTrace, some presetup.localTrace.hash)
  -- The entry goes once the `finally` below gave back the lock, and not after a throw
  mod.handOverEntryAfter entryAfter do
  try
    Internal.buildActionK (m := JobM) depTrace mod.traceFile (localHash? := some presetup.localTrace.hash)
      (finalize := some (final.get : JobM _)) do
    -- The log that `buildAction` saves in the trace, and a store entry keeps: every entry from here on
    let logPos ← getLogPos
    -- New and empty for this compile (`createDir` fails on a name that exists), so that nothing in the stage existed
    -- before the compile but what Lake puts there, and the stage is scratch for the compile
    -- (`ModuleReads.ofLeanRecord`); its lock is held until the compile ends (`Package.removeStaleStages`)
    mod.pkg.removeStaleStages
    let (stage, stageId, stageLock) ← mod.newStage
    try
      -- A file of the module's build directory in the compile's own directory: by its name
      let staged (file : FilePath) : FilePath := stage / (file.fileName.getD file.toString)
      let args := mod.weakLeanArgs ++ mod.leanArgs
      -- The compile's dependency file (`Lean.ReadRecord`)
      let leanReads := stage / "reads.lean.json"
      let args := args.push s!"--reads={leanReads}"
      -- The source's name is `Core.Context.fileName` and part of the key (`Module.sourceName`)
      let relSrcFile := mod.sourceName presetup.srcFile
      -- A decision that read the module's setup made the one that its compile takes
      let setup ← (setup? <|> spec?.map (·.setup)).getDM (mkModuleSetup mod presetup)
      fetchImportOutputs setup.importArts
      fetchNativeFiles (setup.dynlibs ++ setup.plugins.map (·.path))
      -- Every compile writes its contribution record, and each but the first its key record, bound to its compile
      -- identity (`Lake.Usage.compileIdentity`); one whose COMPILE.json the build cannot make leaves its contribution
      -- record in the stage: it writes one only for the bytes of the `.olean` (`writesContrib`)
      let (recordsContrib, spec?) ← presetup.compileRecords <| match spec? with
        | some spec => return .ok spec
        | none => mod.usageSpec presetup setup
      let fullTrace := (← getBuildContext).usage.fullTrace
      let args := if ← writesContrib then args.push s!"--qcontrib={staged mod.qcontribFile}" else args
      let args := match spec? with
        | some spec =>
          let args := if fullTrace then args.push s!"--qtrace={staged mod.qtraceFile}" else args
          args ++ #[s!"--qkeys={staged mod.qkeysFile}", s!"--qtimes={staged mod.qtimesFile}",
            s!"--qtrace-identity={(Lake.Usage.compileIdentity spec).hex}"]
        | none => args
      -- The setup's bytes, whose SHA-256 the compile's record must name (`ReadInputs.setupSha?`)
      let setupText := Lake.setupText setup
      let finals := mod.mkArtifacts presetup.srcFile presetup.isModule
      let outputPaths : ModuleArtifacts := {finals with
        olean? := finals.olean?.map staged, oleanServer? := finals.oleanServer?.map staged
        oleanPrivate? := finals.oleanPrivate?.map staged, ilean? := finals.ilean?.map staged
        irSig? := finals.irSig?.map staged, ir? := finals.ir?.map staged, c? := finals.c?.map staged
        bc? := finals.bc?.map staged}
      -- What the compile is handed whose observations its key determines (`Lake.ModuleReads`): the files whose raw
      -- bytes the key hashes, the dynlibs, plugins and `needs` files exactly as the key took them
      -- (`ModulePreSetup.neededFiles`, `libFiles`, not listed again), each with the hash the key took, to compare
      -- with its bytes now and after the compile; the artifacts of the imports Lake builds; the toolchain's
      -- directories; the stage
      let cwd ← IO.currentDir
      let abs := handedName cwd
      let handed := (presetup.neededFiles ++ presetup.libFiles).map fun (p, h?) => (abs p, h?)
      let rawFiles := (handed.filter (·.2.isSome)).map (·.1)
      let absent := (handed.filter (·.2.isNone)).foldl (·.insert ·.1) ({} : Std.HashSet String)
      let handedChanged? := (← presetup.handedChanged?).map (abs ·)
      let handedObjs := (← presetup.handedObjs).map fun (p, o) => (abs p, o)
      let hashBefore (p : String) : Option Hash := (handed.find? (·.1 == p)).bind (·.2)
      -- Each with the identity of the file whose hash the key holds
      let (hashed, importsKeyed) ← mod.hashedImports setup.importArts
      let imports : Std.HashMap String (Option (String × String × String)) := hashed.fold (init := {}) fun m k known? =>
        m.insert k <| (known?.bind (·.2)).map fun ((d, i), st) => (toString d, toString i, st)
      let importHashes : Std.HashMap String Hash := hashed.fold (init := {}) fun m k known? =>
        match known? with
        | some (h, some _) => m.insert k h
        | _ => m
      -- The same objects for `lean`, which compares each import artifact a header load reached with its object there and
      -- leaves no entry for a load that reached it, since this verdict keys such an entry and does nothing else with it
      -- (`ModuleReads.classify`); a load that reached another object is recorded, and the module compiles again
      -- (`withHashedImports`), as without the file (`lean --reads-stamps`, `Lean.ReadRecord.expect`)
      let stampsFile := stage / "reads.stamps"
      -- And each library of the load closure (`ModulePreSetup.libFiles`: the setup's plugins and dynlibs with the
      -- dependencies of its imports' libraries, in load order) whose hash the key holds, whose stat tells its bytes
      -- (`ModulePreSetup.handedObjs`) and whose real path is its handed name, as a `lib` line with the object Lake took
      -- the hash from. `lean` binds a library it mapped as that object at that path without hashing it: its `dlopen`
      -- row has no `read` (keyed by `ReadInputs.libs`, compared after the compile by `rehash`), and the place where the
      -- loader opened it is a `dlsearch` row with the object's state and no `read` (keyed by `ReadInputs.libs`, with a
      -- check of the bytes COMPILE.json gives the library, `ReadInputs.libSha256?`). A library reached through a link, at
      -- another path, or by a search is hashed by `lean` as before
      let libNames := presetup.libFiles.foldl (fun s (p, _) => s.insert (abs p)) ({} : Std.HashSet String)
      let mut libLines := ""
      for (p, ((d, i), st)) in handedObjs do
        unless libNames.contains p && (hashBefore p).isSome do continue
        let some r := (← (IO.FS.realPath p).toBaseIO).toOption | continue
        unless r.toString == p && !p.any (fun c => c == '\t' || c == '\n') do continue
        libLines := libLines ++ s!"lib\t{p}\t{d}\t{i}\t{st}\n"
      IO.FS.writeFile stampsFile <| imports.fold (init := libLines) fun s p o? =>
        match o? with
        | some (d, i, st) =>
          if p.any (fun c => c == '\t' || c == '\n') then s else s ++ s!"{p}\t{d}\t{i}\t{st}\n"
        | none => s
      let args := args.push s!"--reads-stamps={stampsFile}"
      -- The build's one measurement of the host files that run a compile, with their stamps (`measureRuntime`): `lean`
      -- takes its digest in place of hashing them again only where it mapped the same files with the same stamps
      let args := match (← getBuildContext).usage.runtimeStamps? with
        | some f => args.push s!"--runtime-stamps={f}"
        | none => args
      let sysroot := abs (← getLeanSysroot)
      let roots := #[sysroot, (← IO.FS.realPath sysroot |>.toBaseIO).toOption.map (·.toString) |>.getD sysroot]
      -- The real directories of the toolchain Lake runs: its `lean`'s sysroot and library directory
      let real (p : FilePath) : JobM (Option String) := do
        return (← (IO.FS.realPath p).toBaseIO).toOption.bind normalizePath
      let leanSysroot? := (← real (← getLean)).bind fun l =>
        (FilePath.mk l).parent.bind (·.parent) |>.map (·.toString)
      let ranFrom := #[leanSysroot?, ← real (FilePath.mk sysroot / "lib" / "lean")].filterMap id
      let listings := presetup.neededListings.foldl (init := {}) fun m (d, names?) => m.insert (abs d) names?
      let inputs : ReadInputs := {
        raw := rawFiles.foldl (·.insert ·) {}, absent, imports, importHashes, roots, stage := some (abs stage),
        libs := presetup.libFiles.foldl (init := {}) fun s (p, h?) => if h?.isSome then s.insert (abs p) else s
        libSha256? := spec?.map fun spec =>
          (spec.dynlibs.map (fun f => (f.path, f.sha256)) ++ spec.plugins.map (fun f => (f.path, f.sha256))).foldl
            (init := {}) fun m (p, h) => m.insert (abs p) h.hex
        stageId := some stageId, ranFrom, listings,
        keyedEnv := keyedEnvNames (← getLakeEnv).leanEnv
        setupSha? := some (sha256Bytes setupText.toUTF8).hex}
      -- Test hooks, which only wait, so neither hides an observation nor enters the key: with `LAKE_TEST_HOLD_DIR`, a
      -- module whose `<dir>/<module>.hold` exists has its compile held in its build slot before `lean` starts (Lake
      -- writes `<dir>/<module>.started` and waits for `<dir>/<module>.go`); `LAKE_TEST_HOLD_AFTER` goes to `lean` as
      -- `LEAN_TEST_HOLD_AFTER`, which holds the compile after it observes a path (`lean_io_record_observe`). The rest of
      -- the compile's environment is `compileEnv`'s.
      let holdDir? := (← IO.getEnv "LAKE_TEST_HOLD_DIR").map FilePath.mk
      let holdAfter := (← IO.getEnv "LAKE_TEST_HOLD_AFTER").map (fun v => #[("LEAN_TEST_HOLD_AFTER", v)]) |>.getD #[]
      -- What the compile prints, for the pilot of the messages' comparison (`Lake.Usage.recordAccepted`)
      let printed ← IO.mkRef (none : Option Lake.Usage.LeanStreams)
      let onOutput : String → String → UInt32 → BaseIO Unit := if (← Lake.Usage.messagesDir?).isNone then fun _ _ _ => pure ()
        else fun stdout stderr exit => printed.set (some {stdout := stdout.toUTF8, stderr := stderr.toUTF8, exit})
      let compile : JobM Unit := withJobBuildSlot do
        let some (source, _) ← Module.sourceText? presetup
          | mod.failSourceChanged (mod.sourceChangedMessage presetup)
        if let some dir := holdDir? then
          if ← (dir / s!"{mod.name}.hold").pathExists then
            IO.FS.writeFile (dir / s!"{mod.name}.started") ""
            repeat
              if ← (dir / s!"{mod.name}.go").pathExists then break
              IO.sleep 20
        -- The setup is the compile's own file too: another build that shares the build directory writes its setup of
        -- the module beside this one, never over it before `lean` reads it
        compileLeanModule relSrcFile relSrcFile setup (staged mod.setupFile) outputPaths args
          (← getLeanPath) (← getLean) (takeSlot := false) (cwd? := some mod.pkg.dir)
          (leanEnv := (← compileEnv) ++ holdAfter) (setupText? := some setupText) (source? := some source)
          (onOutput := onOutput)
      try compile catch e =>
        -- A compile that failed against another import than the one hashed says nothing of the module
        if let some p ← movedImport? hashed then noteMovedImport moved hashed p
        throw e
      mod.checkSourceUnchanged presetup (discard := false)
      -- A compile whose observations its key does not all determine (`ModuleReads.ofLeanRecord`), or one that reached
      -- a keyed file other than the one its key holds, or a keyed file whose bytes changed while it ran, gets no key:
      -- a trace no build matches and no cache entry (`cacheOutputs` checks the record)
      let verdict ← ModuleReads.ofLeanRecord leanReads inputs (← getBuildContext).usage.plants.readRecord
      -- An import whose status changed since Lake hashed it (a hard link or an unlink, as another tree's restore
      -- makes), on the same device and inode with the same size and time, is hashed again: its key holds if its bytes
      -- are those Lake hashed
      let (importChanged?, rehashed) ← verdict.checkImports
      for (p, reads, ms, obj?) in rehashed do
        logVerbose s!"{mod.name}: its compile read '{p}', whose status changed after Lake hashed it; its bytes are the \
          ones its key holds ({reads} reads, {ms} ms)"
        -- The state read again is stored with the hash for the build's later importers, as git's index refreshes a
        -- file's stat once its bytes are the ones recorded, unless racily clean (`isRacy`) or moved since the read
        if let some obj := obj? then
          if let some h := importHashes.get? p then
            if let .ok m ← (FilePath.mk p).metadata.toBaseIO then
              if importsKeyed && ((m.device, m.inode), stateOf m) == obj && !(← isRacy m) then
                ((← getBuildContext).importIds.atomically (modify (·.insert p (some (h, some obj)))) : BaseIO Unit)
      let changed? ← match handedChanged? <|> verdict.changed? <|> importChanged? with
        | some p => pure (some p)
        | none => verdict.check hashBefore fun p => do
          let some (_, o) := handedObjs.find? (·.1 == p) | return false
          return (← fileObj? p) == some o
      -- A compile that read an import other than the one Lake hashed: the module compiles again (`withHashedImports`)
      if let some p := changed? then
        if ((hashed.get? p).join).isSome then
          noteMovedImport moved hashed p
          error s!"{mod.name}: its compile read '{p}', which is not the file its key holds"
      -- A compile that read a handed file that changed, or an import that the build has no hash of, has no key either:
      -- its verdict says so, so that nothing publishes its outputs under the key (`cacheCompiledArtifacts`, the cache
      -- step's mapping), and the next build compiles it again
      let reads ← verdict.reads.withLoads (← usageReadRoots) verdict.checks (← mod.setupLoads presetup)
      let reads := if changed?.isSome || !importsKeyed then {reads with known := false} else reads
      let keyed := reads.known
      unless keyed do
        if let some nonce ← usageReadsTrace? .unknown then
          final.set (depTrace.mix nonce, some (presetup.localTrace.mix nonce).hash)
      -- A keyed compile is saved as the next build computes it from the record this compile writes (a module whose last
      -- compile observed only what its key determines), whatever the record before it said (e.g., none, lost with the
      -- outputs of a compile that failed): else the next build compiles the module once more
      let presetup ← if keyed && presetup.readsTrace?.isSome && depTrace.hash == presetup.trace.hash then do
          let known := presetup.withReads {} none
          final.set (known.trace, some known.localTrace.hash)
          -- The job's too: its `-o` entry has the hash of the trace that the module gets (`trackOutputsIfEnabled`)
          setTrace known.trace
          pure known
        else pure presetup
      if let some (p, op) := reads.first? then
        logWarning s!"{mod.name}: its compile observed '{p}' ({op}), which its key does not determine, so it gets \
          no key and compiles on every build; to key a file it reads, declare it in the library's `needs`"
      else if let some p := changed? then
        logVerbose s!"{mod.name}: its compile read '{p}', which is not the file its key holds (it changed while the \
          module compiled, or is not the one Lake hashed), so its outputs get no cache entry and the next build \
          compiles it again"
      (reads.rooted (← usageReadRoots)).save (staged mod.readsFile)
      -- One read of the `.olean` gives the artifact's hash
      let (olean, oleanObj?) ← withFileObj (staged mod.oleanFile) (IO.FS.readBinFile (staged mod.oleanFile))
      -- The outputs this compile wrote, as `Module.computeArtifacts` takes them, each with its extension and hash, and
      -- the object whose bytes gave the hash (`withFileObj`)
      let isModule := setup.isModule
      let skipIR := presetup.postponeCompile
      let mut outputs : Array (FilePath × String × Hash × Option FileObj) :=
        #[(mod.oleanFile, "olean", Hash.ofByteArray olean, oleanObj?)]
      for (c, file, ext) in #[(isModule, mod.oleanServerFile, "olean.server"),
          (isModule, mod.oleanPrivateFile, "olean.private"), (true, mod.ileanFile, "ilean"),
          (isModule && !skipIR, mod.irSigFile, "ir.sig"), (isModule && !skipIR, mod.irFile, "ir"),
          (!(isModule && skipIR), mod.cFile, "c"), (Lean.Internal.hasLLVMBackend (), mod.bcFile, "bc")] do
        if c then
          -- Note: Lean produces LF-only line endings for `.c` and `.ilean`, so no normalization.
          let (hash, obj?) ← withFileObj (staged file) (computeFileHash (staged file))
          outputs := outputs.push (file, ext, hash, obj?)
      -- The compile's read record (`Lake.ModuleReads`), a known empty one included: an output like the others, cached
      -- and restored with them, which the next build's key covers
      let (readsHash, readsObj?) ← withFileObj (staged mod.readsFile) (computeFileHash (staged mod.readsFile))
      outputs := outputs.push (mod.readsFile, "reads.json", readsHash, readsObj?)
      -- The compile's question records: an importer's decision takes the contribution record only with the SHA-256
      -- recorded here (`ModuleOutputDescrs.contribSha256?`), and a compile whose key covers its reads gets a store entry
      -- (`Module.recordEntry`) with the checks of the files it read that its identity does not hold
      -- (`ReadVerdict.checks`), which the decision makes again before it keeps the entry.
      let questions := spec?.isSome && (← (staged mod.qkeysFile).pathExists)
      let records := recordsContrib && questions == presetup.recordsQuestions &&
        (← (staged mod.qcontribFile).pathExists)
      -- The contribution record is an output too, cached, restored and archived with the others, so that a machine
      -- whose store never held it gets it with them (`Module.restoreContrib`)
      let mut contribSha? : Option Sha256 := none
      if records then
        let (bytes, obj?) ← withFileObj (staged mod.qcontribFile) (IO.FS.readBinFile (staged mod.qcontribFile))
        outputs := outputs.push (mod.qcontribFile, "qcontrib", Hash.ofByteArray bytes, obj?)
        contribSha? := some (sha256Bytes bytes)
      -- The entry runs behind the job, once the outputs are published (`Module.writeEntryBehind`, `Module.localEntry`)
      let entry? : Option (Nat × JobM Unit) ← match spec? with
        | some spec =>
          if records && questions && keyed && !(← getLakeEnv).usageEntriesOff then
            let parts := outputs.filter (Lake.Usage.outputParts.contains ·.2.1)
            some <$> mod.localEntry spec (parts.map fun (file, ext, _) => (ext, file))
              (parts.map fun (_, ext, hash, _) => (ext, hash)) staged ((← getLog).takeFrom logPos)
              {verdict with reads} contribSha? ((← printed.get).map (relSrcFile, ·))
          else pure none
        | none => pure none
      -- Test hook, which only waits: with `LAKE_TEST_HOLD_PUBLISH`, a module whose `<dir>/<module>.hold` exists is held
      -- after its outputs are hashed and before they are published (Lake writes the staged `.olean`'s path to
      -- `<dir>/<module>.staged` and waits for `<dir>/<module>.go`)
      if let some dir := (← IO.getEnv "LAKE_TEST_HOLD_PUBLISH").map FilePath.mk then
        if ← (dir / s!"{mod.name}.hold").pathExists then
          IO.FS.writeFile (dir / s!"{mod.name}.staged") (staged mod.oleanFile).toString
          repeat
            if ← (dir / s!"{mod.name}.go").pathExists then break
            IO.sleep 20
      -- Publication, under the lock: the trace goes first, so that no outputs that are not the ones it describes are
      -- ever next to it, then the old outputs and records
      lock.set (some (← mod.lockPublication))
      removeFileIfExists mod.traceFile
      replacing.set true
      mod.clearOutputArtifacts
      mod.clearOutputHashes
      let mut arts : Array Artifact := #[]
      for (file, ext, hash, readObj?) in outputs do
        publishFile (staged file) file
        -- The object Lake stores with the hash: the staged file it read, where the rename left it exactly as read;
        -- else none (a rename moves the status-change time on most file systems), and the first compile handed it
        -- reads its bytes, so that a rewrite from the hash to the rename is never stored under the hash
        let obj? ← storedObj? file readObj?
        writeFileHash file hash
        let mtime := (← getMTime file |>.toBaseIO).toOption.getD 0
        let art : Artifact := {descr := artifactWithExt hash ext, name := file.toString, path := file, mtime}
        arts := arts.push {art with id? := obj?.map (·.1), state? := obj?.map (·.2)}
      for file in #[mod.setupFile, mod.qtraceFile, mod.qtimesFile] ++
          (if records || !recordsContrib then #[] else #[mod.qcontribFile]) do
        if ← (staged file).pathExists then publishFile (staged file) file
      let art? (file : FilePath) : Option Artifact := arts.find? (·.path == file)
      let some oleanArt := art? mod.oleanFile | error "unreachable: no .olean artifact"
      let some ileanArt := art? mod.ileanFile | error "unreachable: no .ilean artifact"
      -- Outputs whose key does not cover the compile's reads, or whose record does not say what the compile loaded, get no
      -- cache entry (`ModuleReads.restorable`, `ModuleOutputArtifacts.cacheSkipped`).
      -- Nor do outputs with checks that Lake's key does not cover (`ModuleReads.checks`), unless the build saves them to
      -- Lake's cache (`Module.cacheCompiledArtifacts`): a restore from there makes the checks first
      -- (`cachedReadsRefusal?`)
      let cacheable := reads.restorable && reads.checks.isEmpty
      let oleanArt := if cacheable then oleanArt else {oleanArt with cacheSkipped := true}
      entryAfter.set entry?
      return {
        isModule, olean := oleanArt, ilean := ileanArt
        oleanServer? := art? mod.oleanServerFile, oleanPrivate? := art? mod.oleanPrivateFile
        irSig? := art? mod.irSigFile, ir? := art? mod.irFile, c? := art? mod.cFile, bc? := art? mod.bcFile
        reads? := art? mod.readsFile, qcontrib? := art? mod.qcontribFile, contribSha256? := contribSha?.map (·.hex)
      }
    catch e =>
      -- A compile that fails before its publication removes nothing: the outputs in place are the last publication's,
      -- with the trace that describes them, whose input hash is not this compile's, as when it is killed, and another
      -- build can be saving, packing or importing them. One that fails in its publication, under the lock it took
      -- there and once it removed their trace, removes the outputs that it was replacing
      if ← replacing.get then
        try mod.clearOutputArtifacts catch _ => pure ()
      throw e
    finally
      discard <| (removeDirAllIfExists stage).toBaseIO
      discard <| stageLock.unlock.toBaseIO
  finally
    if let some h ← lock.get then discard <| h.unlock.toBaseIO

section RemoteExec

/--
The module's outputs, which the compile that just ran (`Module.buildLean`) or an unpack made as `made`, saved to Lake's
cache (`cacheOutputArtifacts`) only if a restore can check its read record (`ModuleReads.restorable`), as in the cache
step's check: a compile with no key publishes nothing to Lake's cache, not even its outputs' bytes, which no build could
find by its key. With them, the trace that describes them. The outputs and the trace are read under one hold of the
module's publication lock
(`Module.lockPublication`), which the compile or the unpack has released: another build that shares the build directory
can replace both before it, but not one of them between the two reads, so the keep of that trace is the outputs'. If it
replaced them with other outputs than `made`, they get no mapping (`ModuleOutputArtifacts.cacheIfMade`). The saved
outputs keep the contribution record's SHA-256 that the trace gives, which the cache mapping carries (`qcs`) with the
record itself, so that a restore by input hash brings the record back with those bytes (`restoreContrib`), as
`publishKept` does for a keep.
-/
def Module.cacheCompiledArtifacts (mod : Module) (presetup : ModulePreSetup) (made : ModuleOutputDescrs)
    (useLocalFile : Bool) : JobM (ModuleOutputArtifacts × SavedTrace) :=
  mod.withPublicationLock do
  let saved ← ModuleReads.load mod.readsFile (fresh := false)
  if saved.restorable then
    let cached ← mod.cacheOutputArtifacts presetup.isModule useLocalFile presetup.postponeCompile
    let trace ← readTraceFile mod.traceFile
    let arts := {cached with contribSha256? := trace.moduleOutputDescrs? >>= (·.contribSha256?)}
    return (arts.cacheIfMade (some made), trace)
  else
    let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
    return (arts.cacheIfMade (some made), ← readTraceFile mod.traceFile)

/--
Saves the outputs `arts` of a service action to the Lake cache and writes and publishes their mapping under `inputHash`
with the service's record, with the right to record the action's result (`Recordable`, which only a pinned action
has): the only writer of a service result's mapping. Untraced outputs and outputs whose cache entry is skipped get none.
Called under the module's publication lock, held since the outputs were put in place (`Module.lockPublication`): another
build's outputs, kept ones among them, would get this mapping otherwise.
-/
def Module.cacheRemoteOutputs [MonadJobK m] (mod : Module) (_ : Recordable) (presetup : ModulePreSetup)
    (inputHash : Hash) (arts : ModuleOutputArtifacts) (record : RemoteExec.Record) (inPromotion := false) :
    m ModuleOutputArtifacts := ofJobK do
  if arts.untraced || arts.cacheSkipped then return arts
  unless ← mod.pkg.isArtifactCacheWritable do return arts
  let cache ← getLakeCache
  let restore ← mod.pkg.restoreAllArtifacts
  let parts := mod.requiredOutputFiles presetup.isModule presetup.postponeCompile ++
    #[("reads.json", mod.readsFile), ("qcontrib", mod.qcontribFile)]
  let mut saved : Std.TreeMap String Artifact := {}
  for (ext, file) in parts do
    let some art := arts.find? ext | continue
    if art.held?.isSome then continue
    let digest? := record.outputs.get? ext
    -- By a link, not a rename (`SavePin`): a store entry of another Lake that shares the build directory takes no lock
    -- and can read these files at their paths meanwhile, and a rename would hide them from it. This module's own entry
    -- starts after the save (`Module.writeEntryBehind`)
    let save : JobM (Except String Artifact) := do
      cache.saveArtifactIfMatches file (some art.hash) ext
        (exe := digest?.any (·.executable)) (useLocalFile := restore) (pin := .link) (digest? := digest?)
    let checked? ← try some <$> save catch e => do
      let log ← takeLogFrom e
      let details := log.entries.foldl (fun msg entry => s!"{msg}\n- {entry.message}") ""
      logWarning s!"{mod.name}: could not save build-service outputs to the local cache:{details}"
      pure none
    let some checked := checked? | return arts
    match checked with
    | .ok cached => saved := saved.insert ext cached
    | .error why =>
      let expected := #[(file, s!"hash {art.hash}")]
      discardServiceOutputs mod.pkg mod.name.toString #[(file, why)]
      let stillPresent ← entryExists file
      let fetched ← if inPromotion || digest?.isNone || stillPresent then pure false else
        try mod.fetchRecordedOutputs? record #[ext] arts.descrs (some arts) (locked := true) catch _ => pure false
      unless fetched do
        discardUncheckedOutputs mod.pkg mod.name.toString #[file]
        mod.retireRecord record (locked := true)
        failOutputIntegrity mod.name.toString expected "Lake could not fetch them again from the build service"
      let again ← try save catch e =>
        mod.retireRecord record (locked := true) *> throw e
      match again with
      | .ok cached => saved := saved.insert ext cached
      | .error why =>
        discardServiceOutputs mod.pkg mod.name.toString #[(file, why)] (next := "failing the job")
        mod.retireRecord record (locked := true)
        failOutputIntegrity mod.name.toString expected "they still differ after Lake fetched them again"
  let select ext (a : Artifact) := (saved.get? ext).getD a
  let cached := {arts with
    olean := select "olean" arts.olean
    oleanServer? := arts.oleanServer?.map (select "olean.server")
    oleanPrivate? := arts.oleanPrivate?.map (select "olean.private")
    ilean := select "ilean" arts.ilean
    irSig? := arts.irSig?.map (select "ir.sig")
    ir? := arts.ir?.map (select "ir")
    c? := arts.c?.map (select "c")
    bc? := arts.bc?.map (select "bc")
    reads? := arts.reads?.map (select "reads.json")
    qcontrib? := arts.qcontrib?.map (select "qcontrib")}
  unless cached.cacheSkipped do
    let log := (← readTraceFile mod.traceFile).log
    mod.publishMapping <|
      (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash cached.descrs (log := log) (remote? := some record)
        (usageKeep? := none)
  return cached

def Module.resultRecord (mod : Module) (presetup : ModulePreSetup) (result : RemoteExec.RunResult) :
    Except String RemoteExec.Record := do
  let files := mod.remoteOutputFiles
  let found ← result.outputs.mapM fun o => do
    let some (_, ext, _) := files.find? (·.1 == o.rel)
      | throw s!"the build service returned an unexpected output {o.rel} for {mod.name}"
    return (ext, o.digest, o.executable)
  let record := RemoteExec.Record.ofOutputs result.action found
  unless record.outputs.size == found.size && !record.action.isEmpty do
    throw s!"{mod.name}: the build service returned an invalid output record"
  if result.exitCode == 0 then
    let required := mod.requiredOutputFiles presetup.isModule presetup.postponeCompile
    if let some (ext, _) := required.find? (fun (ext, _) => !record.outputs.contains ext) then
      throw s!"the build service did not return .{ext} for {mod.name}"
  return record

def Module.serviceFiles (mod : Module) (record : RemoteExec.Record) :
    Array (String × FilePath × RemoteExec.RecordOutput) :=
  mod.remoteOutputFiles.toArray.filterMap fun (_, ext, file) =>
    (record.outputs.get? ext).map (ext, file, ·)

/--
Lake's hashes of the outputs of `record` that stay on the service, by extension: from a mapping or the trace of the same
bytes, else from `made`, what the compile's own run says of them (`Module.outputHashes`), else from the service, which
hashes the blobs (`hashHeldFiles`). A hash of `made` counts only beside the digest that `record` has for that output: it
then says what the hash action would, that these bytes have this hash. For a rejected record the service hashes them
all, past its action cache: that also proves that it has them now, and nothing here can stand in for it.
-/
def Module.heldOutputHashes [MonadJobK m] (mod : Module) (s : RemoteSession) (record : RemoteExec.Record)
    (inputHash : Hash) (savedTrace : SavedTrace) (made : Array (String × RemoteExec.Digest × Hash) := #[])
    (rerunLost := true) :
    m (Except PromotionError (Option (Std.TreeMap String Hash))) := ofJobK do
  let rejected ← mod.recordRejected (some record)
  let cached? ← if ← mod.pkg.isArtifactCacheReadable then
      try (← getLakeCache).readOutputs? mod.pkg.cacheScope inputHash catch e => do
        dropLogFrom e
        pure none
    else pure none
  let cachedDescrs? := cached?.bind fun out => (ModuleOutputDescrs.fromJson? out.data).toOption
  let cachedRecord? := cached?.bind (·.remote?)
  let cachedRejected ← mod.recordRejected cachedRecord?
  let traceRejected ← mod.recordRejected savedTrace.remote?
  let matched (ds : Option ModuleOutputDescrs) (previous : Option RemoteExec.Record) ext
      (out : RemoteExec.RecordOutput) : Option Hash := do
    let o ← previous >>= (·.outputs.get? ext)
    guard (o.digest == out.digest && o.executable == out.executable)
    let d ← ds >>= (·.find? ext)
    guard (d.ext == ext)
    return d.hash
  let mut missing := #[]
  let mut hashes : Std.TreeMap String Hash := {}
  for (rel, ext, file) in mod.remoteOutputFiles do
    unless isModuleOutputPart ext do continue
    let some out := record.outputs.get? ext | continue
    let previous := if rejected then none else
      (if cachedRejected then none else matched cachedDescrs? cachedRecord? ext out) <|>
      (if traceRejected then none else matched savedTrace.moduleOutputDescrs? savedTrace.remote? ext out) <|>
      (made.find? fun (name, digest, _) => name == rel && digest == out.digest).map (·.2.2)
    if let some hash := previous then
      hashes := hashes.insert ext hash
    else
      missing := missing.push (rel, ext, file, out)
  match ← hashHeldFiles s mod.name.toString (missing.map fun (rel, _, file, out) => (rel, file, out))
      (rerunLost := rerunLost && !rejected) (skipCacheLookup := rejected) with
  | .error e => return .error e
  | .ok none => return .ok none
  | .ok (some result) =>
    for i in [:missing.size] do hashes := hashes.insert missing[i]!.2.1 result[i]!
    return .ok (some hashes)

def Module.clearRecordRejection [MonadJobK m] (mod : Module) (s : RemoteSession) (record : RemoteExec.Record) :
    m Unit := ofJobK do
  unless ← mod.recordRejected (some record) do return
  let files := mod.remoteOutputFiles.toArray.filterMap fun (rel, ext, file) => do
    guard (isRepeatableOutput ext)
    (record.outputs.get? ext).map (rel, file, ·)
  if let .ok (some _) ← hashHeldFiles s mod.name.toString files (skipCacheLookup := true) then
    removeFileIfExists (mod.rejectedRecordFile record)

def Module.finishRemoteArtifacts (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (record : RemoteExec.Record) (held checked : Std.TreeMap String Hash) :
    JobM (ModuleOutputArtifacts × BuildTrace) := do
  let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
    (remote? := some record) (held := held) (checked := checked)
  match ← mod.retraceInputs presetup s with
  | .ok trace => return (arts, trace)
  | .error why =>
    logVerbose s!"{mod.name}: not tracing its service outputs: {why}"
    return ({arts with untraced := true}, s.mixTimeout presetup.trace)

/--
Whether the key record at `qkeys`, returned by a service compile that required the runtime `pin`, names that runtime. A
compile of another runtime (a worker that dropped the check, or a cached result of another runtime) is refused before
anything of it is stored, published or kept; a record that does not decode names no runtime.
-/
def keysRunUnder (qkeys : FilePath) (pin : ServiceRuntimePin) : BaseIO Bool := do
  let .ok bytes ← (IO.FS.readBinFile qkeys).toBaseIO | return false
  let .ok keys := Lean.ModuleUsage.Keys.decode? bytes | return false
  return keys.runtimeDigest.map Lake.Usage.hexOfBytes == some pin.runtime.hex

/--
The question records of a service compile, as a local compile's (`Module.buildLean`): the SHA-256 of the contribution
record it returned, which an importer's decision takes the record with, goes into `arts`; and a compile whose read
record is known (`verdict`) gets a store entry with the log `log` (`Module.recordEntry`), only with the right to record
its result (`entry?`: a `Recordable`, which only a pinned action has, with the compile's COMPILE.json), and only if each
materialized output (`served`) is here and holds the bytes the service's digest names: else the entry would bind files
the service did not certify. The entry runs behind the job (`Module.writeEntryBehind`), with the key record, the question
trace and the times as bytes read here, and the output parts that are here; it checks the bytes of each file it saves
against the service's digest, so the files are hashed there and only where an entry can be written: a compile that
records no questions (`ModulePreSetup.recordsQuestions`) hashes none. With `LAKE_KEEP_ENTRIES=off` it writes no entry,
which saves the entry's self-check: that asks for the records of all modules that the module imports, however indirectly.
`LAKE_USAGE_KEEP=off` alone does not: the build itself keeps no module, but a later one can keep these. The entry goes
into `entryAfter`, which the caller hands over once it gave back the module's publication lock and saved the trace.
Used by the module's own service compile (`Module.buildRemote`, handed over by `Module.fetchRemote`) and by its
promotion (`Module.promoteUnder`, by `Module.withPublicationLockThen`), whose outputs replace the module's.
-/
def Module.noteServiceRecords (mod : Module) (presetup : ModulePreSetup)
    (entry? : Option (Recordable × Lake.Usage.CompileSpec)) (verdict : ReadVerdict) (log : Log) (served : Array (RemoteExec.Digest × FilePath)) (arts : ModuleOutputArtifacts)
    (entryAfter : IO.Ref (Option (Nat × JobM Unit))) (heldFiles : Lake.Usage.DecideFiles := .disk) :
    JobM ModuleOutputArtifacts := do
  let contribSha? : Option Sha256 ←
    if ← mod.qcontribFile.pathExists then some <$> sha256File mod.qcontribFile else pure none
  let arts := {arts with contribSha256? := contribSha?.map Sha256.hex}
  if arts.untraced then
    removeFileIfExists mod.qkeysFile
    return arts
  if !verdict.reads.known then
    logVerbose s!"{mod.name}: no store entry: the service compile's read record is not known"
  else if contribSha?.isNone || !(← mod.qkeysFile.pathExists) then
    if presetup.recordsQuestions || contribSha?.isNone then
      logVerbose s!"{mod.name}: no store entry: the service returned no key record or contribution record"
  else if (← getLakeEnv).usageEntriesOff then
    pure ()
  else if let some (_, spec) := entry? then
    -- Taken here, under the caller's hold of the module's publication lock: the key record, which is removed below, the
    -- question trace and the times, as bytes, and the output parts that are here. Each file the service returned must
    -- be here, but for its read record (`serviceReadsFile`), which `Module.serviceReads` consumed and removed. The entry
    -- checks the bytes of each file it saves against the service's digest, and the contribution record against
    -- `contribSha?` too (`Module.recordEntry`)
    if let some (d, file) ← served.findM? (fun (_, file) => do
        if file == mod.serviceReadsFile then return false
        return !(← file.pathExists)) then
      logVerbose s!"{mod.name}: no store entry: {file} is not here, where the service's digest {d.hash} names it"
    else
      let read? (file : FilePath) : JobM (Option ByteArray) := do
        if ← file.pathExists then return some (← IO.FS.readBinFile file) else return none
      let keys ← IO.FS.readBinFile mod.qkeysFile
      let trace? ← read? mod.qtraceFile
      let times? ← read? mod.qtimesFile
      let files ← Lake.Usage.outputParts.filterMapM fun part => do
        let some file := mod.outputPartFile? part | return none
        return if ← file.pathExists then some (part, file) else none
      entryAfter.set <| some (entryWeight spec keys trace? times? log verdict (service := true),
        mod.recordEntry spec files log keys mod.qcontribFile trace? times? verdict
          (service? := arts.remote?.map (·, arts.descrs)) (heldFiles := heldFiles) (contribSha? := contribSha?))
  -- the store has it (`Module.recordEntry`)
  removeFileIfExists mod.qkeysFile
  return arts

structure ModuleRequestInputs where
  handed : ServiceHanded := {}
  spec? : Option Lake.Usage.CompileSpec := none
  digestLibs : Array FilePath := #[]
  /-- The plugins and dynlibs that the request sends by path (`RemoteHead.inputFiles`). -/
  pathLibs : Array FilePath := #[]
  /-- The selection of each workspace import that this request hands (`selectImport`), which the entry's admission
  takes: the one of the attempt that succeeded, since each attempt writes its own. -/
  imports : Array ImportSelection := #[]
  changed? : Option FilePath := none

def sameServiceOutputs (before after : RemoteExec.Record) : Bool :=
  before.action == after.action &&
    before.outputs.toList.all fun (ext, out) =>
      !isRepeatableOutput ext ||
        (after.outputs.get? ext).any fun next => next.digest == out.digest && next.executable == out.executable

/--
`Module.serviceFor` in the gather of `lake usage audit sample` (`BuildConfig.auditGather?`), read only: the current record
that the decision takes (`Module.currentServiceRecord?`, `heldSelections`). An import with none (kept from the store, or
restored) goes by its files, as a build sends a restored one, and is not promoted first: the action names the same bytes at
the same names either way. One whose outputs only the service holds has no files to send.
-/
def Module.recordedService (mod : Module) : JobM (Except PromotionError ModuleService) := do
  let some arts ← (← mod.elabArts.fetch).wait?
    | return .error (.failed s!"{mod.name}: its build failed")
  let lost := s!"only the build service holds its import {mod.name}, with no current record of it, and this audit promotes none"
  if ← heldEntryRetired arts.heldEntry? then return .error (.failed lost)
  if let some record ← mod.currentServiceRecord? arts then return .ok {record? := some record}
  if arts.heldEntry?.isSome then return .error (.failed lost)
  return .ok {}

/--
The declared inputs of `mod`'s compile on the service, each file and directory at its path below the package's
directory, the name a local compile reads it by: `lean` runs in that directory and is handed the source by its path
below it (`Module.sourceName`), so a reader that starts from the working directory or from the compile's file name finds
each where a local compile does, and no file is at a name where the package holds none. They are each file of the
library's `needs` that the key took (`ModulePreSetup.neededFiles`; one absent then is not staged) and each file and
directory that the trace of the library's extra dependencies stages (`ModulePreSetup.needsTrace`,
`BuildTrace.stagedInputs`), so also a file behind a custom target or `extraDepTargets`, which that trace keys. The
module's own source (at `srcPath` below the package) declared as an input is staged once, as the source. A file outside
the package, or another file at one of the source's names in the input root (`srcRels`), is an error, before any
compile: the compile would run without it. Gives the files, each with its name, and the directories' names.
-/
def Module.remoteNeeds (mod : Module) (presetup : ModulePreSetup) (srcRels : Array String) (srcPath : String) :
    Except PromotionError (Array (FilePath × String) × Array String) := do
  let root := mod.pkg.dir.normalize
  let relPath (path : FilePath) : Except PromotionError String :=
    match pathBelow? root path.normalize with
    | some rel => .ok rel
    | none => .error (.failed s!"{mod.name}: declared input {path} is outside its package root")
  -- Each staged name and its file's canonical path below the package (`pathBelow?`), so `./` spellings compare equal
  let mut staged : Std.HashMap String String := srcRels.foldl (init := {}) fun m rel => m.insert rel srcPath
  let mut seen : Std.HashSet FilePath := {}
  let mut pending : Array FilePath := #[]
  let mut dirs : Array String := #[]
  for (path, h?) in presetup.neededFiles do
    if h?.isSome && !seen.contains path.normalize then
      pending := pending.push path
      seen := seen.insert path.normalize
  for input in presetup.needsTrace.stagedInputs do
    match input with
    | .file path _ =>
      unless seen.contains path.normalize do
        pending := pending.push path
        seen := seen.insert path.normalize
    | .directory path members =>
      if path.normalize != root then
        let rel ← relPath path
        unless dirs.contains rel do dirs := dirs.push rel
      for (file, _) in members do
        unless seen.contains file.normalize do
          pending := pending.push file
          seen := seen.insert file.normalize
  let mut files : Array (FilePath × String) := #[]
  for path in pending do
    let rel ← relPath path
    if let some other := staged[rel]? then
      if other == rel then continue
      throw (.failed s!"{mod.name}: declared input {rel} and the module's source {other} both stage at {rel}")
    staged := staged.insert rel rel
    files := files.push (path, rel)
  return (files, dirs)

/-- At most this many imports of one module's request settle at once (`settleImports`): it overlaps the waits for the
service without a task for every import of a large closure. -/
def maxImportPromotions : Nat := 16

/-- The imports `imports` with each one after those of its imports that are among them (dependency first), so that a
worker of `settleImports` does not queue behind an import that no worker has started yet. -/
def orderImports (imports : Array Module) : JobM (Array Module) := do
  let names : NameSet := imports.foldl (fun names imp => names.insert imp.name) {}
  let direct (mod : Module) : JobM (Array Module) := do
    let deps ← (← mod.imports.fetch).await
    return deps.filter (names.contains ·.name)
  let mut seen : NameSet := {}
  let mut order := Array.mkEmpty imports.size
  for root in imports do
    if seen.contains root.name then continue
    seen := seen.insert root.name
    let mut stack := #[(root, ← direct root, 0)]
    while h : 0 < stack.size do
      let (mod, deps, i) := stack[stack.size - 1]'(by omega)
      if h' : i < deps.size then
        stack := stack.set! (stack.size - 1) (mod, deps, i + 1)
        let dep := deps[i]
        unless seen.contains dep.name do
          seen := seen.insert dep.name
          stack := stack.push (dep, ← direct dep, 0)
      else
        stack := stack.pop
        order := order.push mod
  return order

/--
The digest that a module's `run` request sends with the file `path`, the part `ext` of its import `n`, which it takes by
path (`ImportSelection.toRow`: no output of the import's service record names that part, as for outputs that the remote
cache gave, or the `.ir` of a local `leanir`): the SHA-256 of the bytes whose hash the request's key holds of the file,
which `Module.hashedImports` takes too: the hash of the import's promotion that the request hands (`promoted?`), else
the build's (`BuildContext.importIds`). The client stages the file only if it still holds those bytes
(`expectedDigest`), so a build in another workspace that shares the build directory and replaces the file before the
client reads it fails the request, and no output is stored under this key from other bytes. The bytes are read once a
build for each file and hash (`ModuleBuildState.importDigests`), not once a request, since many compiles are handed one
import: from the Lake cache's entry of the hash if it holds them, else from the file, read again up to three times while
it differs (`readNativeRequestInput`). A file whose hash the build does not hold fails the request.
-/
def importRequestDigest (n : Name) (ext : String) (path : FilePath) (promoted? : Option ModuleOutputArtifacts) :
    JobM (Except PromotionError RemoteExec.Digest) := do
  let k := handedName (← IO.currentDir) path
  let hash? ← match promoted?.bind (·.find? ext) with
    | some art => pure (some art.hash)
    | none => do
      let ids ← ((← getBuildContext).importIds.atomically get :
        BaseIO (PHashMap String (Option (Hash × Option FileObj))))
      pure ((ids.find? k).join.map (·.1))
  let some hash := hash?
    | return .error (.failed s!"{n}: the build holds no single hash of its {ext} {path}, so its importer's request \
        cannot check the bytes that it would send")
  let read : JobM (Except PromotionError RemoteExec.Digest) := do
    match ← readNativeRequestInput path (artifactWithExt hash ext) with
    | .ok (_, digest) => return .ok digest
    | .error why => return .error (.failed s!"{n}: an import changed before the build service could read it: {why}")
  return (← promoteOnce (← moduleBuildState).importDigests (k, hash) read (keep := fun r => r matches .ok _)).1

/--
Why the outputs `files` that the build service returned for the module are not this toolchain's: a part of its `.olean`
has another stamp in its header (bytes 40 to 80, `olean_header` in `library/module.cpp`) than `lean` writes here. The
launcher has compared the worker's digest file (`RemoteExec.launch`); this is the compiler that ran. The parts are
removed then. A part that stays on the service has no bytes here to look at: the `lean` that loads it checks the stamp.
-/
def Module.otherCompilerStamp? (mod : Module) (files : Array (String × FilePath × RemoteExec.RecordOutput)) :
    JobM (Option String) := do
  let .ok toolchain ← usageToolchain | return none
  let want := Lean.Toolchain.stampOfDigest toolchain.compilerDigest.hex
  let parts := files.filter fun (ext, _) => ext == "olean" || ext == "olean.server" || ext == "olean.private"
  for (_, file, _) in parts do
    let head ← IO.FS.withFile file .read (·.read 80)
    let stamp := (String.fromUTF8? (head.extract 40 80)).getD ""
    if stamp != want then
      for (_, file, _) in parts do removeFileIfExists file
      return some s!"{mod.name}: the build service returned {file} of another compiler (its stamp is {stamp.quote}, \
        this toolchain's {want}), so nothing of that compile is kept"
  return none

mutual

/--
The module's service outputs, selected once across its importers (`promoteOnce`). A saved record
describes the module's outputs, not the imports against which its job reused them. Settle those
imports before deciding whether to reuse the record. A service compile in this build already did so
(`ModuleBuildState.compiled`). A record that the job kept, replayed or restored, and outputs from the remote cache
(which go by path), are reused only when no promotion of this build changed a file that their compile took
(`serviceImportsUnchanged`, and the plugins and dynlibs through `Module.promotedLibTrace?`); otherwise the module is
promoted against the promoted files, with no restore of another process's promotion.

The check needs the module's setup, which holds each module below it, and a build asks here for every module below each
compile. So the setup is made only when a promotion gave a module below this one other bytes
(`ModulePublication.replaced`). The set is asked after the direct imports have settled, and then has every such module
below this one. Each settled module settled its direct imports first, here or in the request of its own compile or
promotion, so by induction every module below has settled, whichever path leads to it: a module settles once for all its
importers (`promoteOnce`), and its promotion enters the set before it ends (`Module.notePromoted`).
-/
partial def Module.serviceFor (mod : Module) (s : RemoteSession) : JobM (Except PromotionError ModuleService) := do
  if (← getBuildConfig).auditGather?.isSome then return ← mod.recordedService
  checkPromotionCanceled
  let handed ← IO.mkRef #[]
  let withNames (service : ModuleService) :=
    {service with importNames? := some (importArtNames mod), handed? := some handed}
  let (result, _) ← promoteOnce (← moduleBuildState).promotions mod.name <| (·.map withNames) <$> do
    let some arts ← (← mod.elabArts.fetch).wait?
      | return .error (.failed s!"{mod.name}: its build failed")
    checkPromotionCanceled
    if let some name := arts.heldEntry? then
      if ← heldEntryRetired (some name) then
        return .error (.failed s!"{mod.name}: kept usage entry {name.hex} is retired")
    -- Outputs that no service compile of this build made (a record that the job kept, replayed or restored, or outputs
    -- from the remote cache) are reused only when no promotion of this build changed a file that their compile took;
    -- otherwise the module is promoted against the promoted files
    let reuse (service : ModuleService) : JobM (Except PromotionError ModuleService) := do
      let some presetup ← (← mod.presetup.fetch).wait?
        | return .error (.failed s!"{mod.name}: its setup failed")
      for imp in presetup.directImports do
        if let some imp := imp.module? then
          if let .error e ← imp.serviceFor s then return .error e
      let replaced := (← (← moduleBuildState).publication.atomically (m := BaseIO) get).replaced
      let setup? : Option ModuleSetup ← if replaced.isEmpty then pure none else do
        let below? ← (← mod.transImports.fetch).wait?
        if below?.any (!·.any (replaced.contains ·.name)) then pure none
        else pure (some (← mkModuleSetup mod presetup))
      let unchanged ← match setup? with
        | none => pure true
        | some setup => match ← serviceImportsUnchanged setup.importArts s with
          | .ok same => pure same
          | .error e => return .error e
      if unchanged then
        if presetup.plugins.isEmpty && presetup.dynlibs.isEmpty then return .ok service
        if let .error e ← remoteHead presetup s then return .error e
        match ← (mod.promotedLibTrace? presetup).run with
        | .ok none => return .ok service
        | .ok (some libs) =>
          if presetup.trace.inputs[1]?.any (·.hash == libs.hash) then return .ok service
        | .error _ => pure ()
      mod.promote s (some (← setup?.getDM (mkModuleSetup mod presetup)))
    -- Checked outputs with no record go by path: a restore from the remote cache, and a keep from the store whose record
    -- the store does not hold (`Module.keptWithoutRecord`). A promotion of a keep would run its compile on the service
    -- again, a compile that the keep saved wherever the action's key changed below the module
    if arts.fromRemoteCache || (← mod.keptWithoutRecord arts) then return ← reuse {}
    if let some record ← mod.serviceRecordOf? arts then
      unless ← mod.recordRejected (some record) do
        if ← (← moduleBuildState).compiled.atomically (m := BaseIO) (return (← get).contains mod.name) then
          return .ok {record? := some record}
        return ← reuse {record? := some record}
    mod.promote s
  return result

/--
Settles the imports before reusing a record: whether no promotion of this build replaced a file that the setup's
imports `importArts` take with other bytes (`ModuleOutputArtifacts.changedImports`). Compare with the artifacts the job
saw, not the older action that made its outputs. Paths alone cannot show a change: promotion can replace a file in
place.
-/
partial def serviceImportsUnchanged (importArts : NameMap ImportArtifacts) (s : RemoteSession) :
    JobM (Except PromotionError Bool) := do
  for (n, a) in importArts do
    if a.origin? == some .toolchain then continue
    let some imp ← findModule? n | continue
    match ← imp.serviceFor s with
    | .ok {promoted? := some arts, ..} =>
      let some old ← (← imp.elabArts.fetch).wait?
        | return .error (.failed s!"{imp.name}: its build failed")
      if old.changedImports arts a then return .ok false
    | .ok _ => pure ()
    | .error e => return .error e
  return .ok true

/--
Promotes the module (see "Promotion of the inputs of service actions" in `Lake.Build.RemoteExec`): runs its own action
on the service, its imports and plugins promoted first (`Module.remoteRunRequest`, `remoteHead`), and materializes the
outputs over its files (`Module.promoteUnder`). A promotion is a compile on the service, so it pins first and every key
it uses (the input lock, the restore of another process's promotion, the trace, the Lake cache entry, the `-o` entry)
binds the pin's runtime and launcher, as its compile's identity does. A compile that exits with 78 or returns a trace of
another runtime pins again and runs again past the action cache, at most `runtimeProbeAttempts` times; after the last
refusal the promotion runs once unpinned and records nothing (`RuntimeRequirement.unpinned`): a refusal may cost reuse,
never a build.
-/
partial def Module.promote (mod : Module) (s : RemoteSession) (incompatibleSetup? : Option ModuleSetup := none) :
    JobM (Except PromotionError ModuleService) := do
  let some presetup ← (← mod.presetup.fetch).wait?
    | return .error (.failed s!"{mod.name}: its setup failed")
  let mut stale? : Option Nat := none
  for _ in [0:runtimeProbeAttempts] do
    let pin ← match ← (match stale? with | some e => mod.repinRuntime s e | none => mod.pinnedRuntime s) with
      | .ok pin => pure pin
      | .error e => return .error e
    match ← mod.promoteUnder presetup s incompatibleSetup? (.pinned pin) (skipCache := stale?.isSome) with
    | .error (.runtime _) => stale? := some pin.epoch
    | r => return r
  logInfo s!"{mod.name}: no worker of the build service ran its promotion under the pinned runtime in \
    {runtimeProbeAttempts} attempts, so it runs once without the runtime pin, and nothing of it is recorded"
  mod.promoteUnder presetup s incompatibleSetup? (.unpinned "the promotion after the runtime bound") (skipCache := true)

/--
One promotion of the module with the runtime requirement `req` (`Module.promote`). The `.hash` files, the trace and the
Lake cache entry (`cacheRemoteOutputs`) then follow the service's bytes, with the service's record, the trace and the
entry under the hash of the module's inputs after their promotion (`Module.retraceInputs`), all keyed under `req`'s pin;
the old `.ltar` (packed from the old outputs) and the trace of a `--no-build` run go. Outputs whose promoted inputs'
hash cannot be established are untraced (`ModuleOutputArtifacts.untraced`): they replace the local files but get no
trace, cache entry or archive. When the old `.ltar` existed or the build writes `-o` mappings, the archive of traced
outputs is packed again, and the module's `-o` entry, which its `irArts` job wrote before any promotion of the module
(`trackOutputsIfEnabled`), becomes the hash of the trace mapped to that archive (`Module.notePromoted`). The run, the
materialize and the writes hold the input lock of the module's input under the pin's key, which the module's build takes
(`promotionRun`); under it, a cache entry that has the service's record (another process promoted the module under that
pin) is restored instead, with no request (`Module.restorePromoted?`), only under that hash once it is computed, unless
`incompatibleSetup?` supplies the setup because the previous outputs failed validation (`Module.serviceFor`). The
module's job wrote its one line already, and the promotion replays none of Lean's messages; the build's summary counts
it as `promoted` if the service ran it, and in no other count (`RemoteStats`). When the module's source changed since
the build hashed it (`Module.sourceChanged?`), the run may have read the new source, so the promotion fails with that
message and writes nothing. With `req` unpinned, the run neither reads nor fills the action cache and nothing of it is
recorded: no trace, no Lake cache entry, no store entry, no `-o` entry; the build uses its record and outputs only.
A result of the action cache whose compile observed what the action's key does not hold is not taken
(`Module.staleResult`).
-/
partial def Module.promoteUnder (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (incompatibleSetup? : Option ModuleSetup) (req : RuntimeRequirement) (skipCache : Bool) :
    JobM (Except PromotionError ModuleService) := do
  let msg (what : String) := s!"promoting {mod.name}: {what}"
  -- Every key of the promotion binds the requirement's runtime and launcher (an unpinned one, no measured runtime)
  let presetup := match req with
    | .pinned pin => presetup.withRuntime (some pin.runtime.hex) (some pin.launcher.sha256.hex)
    | .unpinned _ => presetup.withRuntime none
  -- The restore of another process's promotion looks under the key of a compile that read only its handed inputs (a
  -- known empty record): a promotion whose compile read a file the client staged has no Lake cache entry
  -- (`ModuleOutputArtifacts.cacheIfKnown`), so its module goes to the service. The input lock and the request stay
  -- those of the module's input before the promotion. An unpinned promotion restores nothing
  let handedOnly := presetup.withReads {} none
  let request ← IO.mkRef ({} : ModuleRequestInputs)
  let restore? : Option (JobM (Option ModuleService)) := match incompatibleSetup?, req.recordable? with
    | none, some grant => some do
      -- Only under the trace after the promotion of its inputs: under the one from before it, an entry holds outputs
      -- compiled against the imports' bytes from before their promotion
      let trace ← match ← mod.retraceInputs handedOnly s with
        | .ok trace => pure trace
        | .error why =>
          logVerbose s!"{mod.name}: no promotion of another process is restored: its trace after the promotion of its \
            inputs cannot be computed: {why}"
          return none
      let handed ← mod.setupLoads presetup (promoted := true)
      let r ← mod.withPublicationLock <| mod.restorePromoted? s grant trace handed
      if let some {record? := some record, promoted? := some arts, ..} := r then
        mod.registerServiceReplay s record (pure presetup) req (some arts)
      return r
    | _, _ => none
  -- A retry after a refused compile goes past the action cache, where that compile's result may sit under the same
  -- action; an unpinned run neither reads nor fills it
  let request' (byPath : Array (RemoteExec.Digest × FilePath)) :
      JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := do
    match ← mod.serviceRequest presetup s incompatibleSetup? req (inputs? := some request) (byPath := byPath) with
    | .ok (params, digests) =>
      let params := if skipCache then params.setObjVal! "skipCacheLookup" (true : Json) else params
      let params := if req.records then params else params.setObjVal! "doNotCache" (true : Json)
      return .ok (params, digests)
    | .error e => return .error e
  let requiresRuntime := req.records
  let stale (result : RemoteExec.RunResult) : JobM Bool := do mod.staleResult s result (← request.get).handed
  promotionRun s msg mod.pkg (s.mixTimeout presetup.trace).hash request' restore? (requiresRuntime := requiresRuntime)
    (stale := stale) fun result => do
  unless result.cached do recordRemotePromoted
  checkPromotionCanceled
  if let some changed ← mod.sourceChanged? presetup then
    return .error (.failed (msg
      s!"{changed}; the promotion wrote nothing (build again to compile the current version)"))
  let record ← match mod.resultRecord presetup result with
    | .ok record => pure record
    | .error why => return .error (.failed (msg why))
  -- Under the module's publication lock until the outputs are saved to Lake's cache and packed (`Module.packLtar`); the
  -- store entry goes once the lock is given back
  let entryAfter ← IO.mkRef (none : Option (Nat × JobM Unit))
  mod.withPublicationLockThen entryAfter do
  let needsArchive := (← mod.ltarFile.pathExists) || (← Internal.getOutputsRef? mod.pkg).isSome
  let retraced ← mod.retraceInputs handedOnly s
  let held ← if s.cfg.lazy && !needsArchive && retraced.isOk && req.records then
      match ← mod.heldOutputHashes s record (retraced.toOption.getD presetup.trace).hash .missing
          (made := ← mod.outputHashes result) (rerunLost := false) with
      | .error e => return .error e
      | .ok held => pure (held.getD {})
    else pure {}
  let files := (mod.serviceFiles record).filter fun (ext, _, _) => !(held.contains ext)
  -- The module's messages are those of its trace. A run after one of this build that removed the trace (a retry after
  -- the service did not answer, or a run after a compile of another runtime) takes the messages that the first run read.
  -- A run that has neither records nothing (`untraced`), so the next build compiles the module again: an empty log
  -- would replay as a module with no warning and no `sorry`
  let logs := (← moduleBuildState).promotedLogs
  let oldLog? ← match ← readTraceFile mod.traceFile with
    | .ok data => do
      logs.atomically (m := BaseIO) (modify (·.insert mod.name data.log))
      pure (some data.log)
    | _ => logs.atomically (m := BaseIO) do return (← get).find? mod.name
  let oldLog := oldLog?.getD {}
  let records := req.records && oldLog?.isSome
  let hadLtar ← mod.ltarFile.pathExists
  checkPromotionCanceled
  removeFileIfExists mod.traceFile
  -- A file that the service's result has stays until its checked bytes are renamed over it (`Reclient.place`), as the
  -- promotion's design says ("Promotion of the inputs of service actions"): the decision of an importer, or of a module
  -- above one, reads this module's record and parts with no lock of this module (`Lake.Usage.decide`), and a file that
  -- was gone meanwhile gave it `binding`. It reads old bytes or checked new ones, and where they differ the record binds
  -- each part to its bytes, so a mix is refused. A failed materialize removes them all, so that no mix stays
  let placed := files.map (·.2.1)
  mod.clearOutputArtifacts (replaced := placed)
  unless placed.contains mod.serviceReadsFile do removeFileIfExists mod.serviceReadsFile
  let epoch ← remoteEpoch
  if let .error e ← materializeFiles s epoch (files.map fun (_, file, o) => (o.digest, file, o.executable))
      (fetched := result.fetched) then
    mod.clearOutputArtifacts
    removeFileIfExists mod.serviceReadsFile
    return .error (.ofError e epoch (msg s!"materializing failed: {e.message}"))
  -- The returned key record must name the pinned runtime before anything of the compile is stored or published; a compile
  -- that was to write one and returned none fails the check too. A compile that records no questions
  -- (`ModulePreSetup.recordsQuestions`) is held to the pin by `lean --require-runtime` alone
  if let some p := req.pin? then
    let recorded := record.outputs.contains "qkeys"
    if recorded || (presetup.recordsQuestions && (← request.get).spec?.isSome) then
      let ok ← if recorded then keysRunUnder mod.qkeysFile p else pure false
      unless ok do
        for (_, file, _) in files do
          removeFileIfExists file
        return .error (.runtime (msg s!"its compile ran under another runtime than the pinned {p.runtime.hex}, or \
          returned no key record"))
  let (checked, _) ← checkServiceOutputs s mod.pkg mod.name.toString files (inPromotion := true)
  if let some why ← mod.otherCompilerStamp? files then return .error (.failed why)
  let inputs ← request.get
  let byPath := {presetup with libFiles := presetup.libFiles.filter (!inputs.digestLibs.contains ·.1)}
  let verdict ← mod.withHandedUnchanged byPath inputs.changed? (← mod.serviceReads inputs.handed)
  let reads ← verdict.reads.withLoads (← usageReadRoots) verdict.checks (← mod.setupLoads presetup (promoted := true))
  if records then (reads.rooted (← usageReadRoots)).save mod.readsFile
  let promoted := presetup.withReads reads (← usageReadsTrace? reads)
  let (arts, depTrace) ← mod.finishRemoteArtifacts promoted s record held checked
  -- An unpinned promotion, or one with no messages of the module (`oldLog?`), is recorded nowhere (`untraced`, no
  -- COMPILE.json for a store entry)
  let arts := if records then arts.cacheIfKnown reads else {arts with untraced := true}
  let missing := if arts.untraced then (mod.serviceFiles record).filter fun (ext, _, _) => held.contains ext else #[]
  if !missing.isEmpty then
    let epoch ← remoteEpoch
    if let .error e ← materializeFiles s epoch (missing.map fun (_, file, o) => (o.digest, file, o.executable)) then
      return .error (.ofError e epoch (msg s!"materializing failed: {e.message}"))
  let arts ← if !missing.isEmpty then do
      let (checked, _) ← checkServiceOutputs s mod.pkg mod.name.toString missing (inPromotion := true)
      let materialized ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
        (remote? := some record) (checked := checked)
      pure {materialized with untraced := true}
    else pure arts
  -- Past this check the owner finishes publishing the result, even if the build is canceled.
  checkPromotionCanceled
  let grant? := req.recordable?
  let arts ← mod.noteServiceRecords presetup (grant?.bind fun grant => inputs.spec?.map (grant, ·)) verdict oldLog
    (files.map fun (_, file, out) => (out.digest, file)) arts entryAfter (heldFiles := heldDecideFiles inputs.imports)
  let arts ← match grant? with
    | some grant => if arts.untraced then pure arts else do
      mod.saveServiceTrace grant depTrace arts oldLog record (usageKeep? := none)
      mod.cacheRemoteOutputs grant promoted depTrace.hash arts record (inPromotion := true)
    | none => pure arts
  mod.clearRecordRejection s record
  -- An unpinned promotion still ends as a promotion (its importers take its outputs), with no `-o` entry
  let arts ← mod.notePromoted depTrace hadLtar grant? arts
  mod.registerServiceReplay s record (pure presetup) req (some arts)
  return .ok {record? := some record, promoted? := some arts}

/-- A worker of `settleImports`: settles the next import of `order` that no worker took (`Module.serviceFor`), until
none is left or one failed. -/
partial def settleImportsFrom (order : Array Module) (s : RemoteSession) (state : Std.Mutex (Nat × Bool))
    (results : Array (IO.Ref (Option (Except PromotionError ModuleService)))) : JobM Unit := do
  let i? ← state.atomically (m := BaseIO) do
    let (i, failed) ← get
    if failed || i ≥ order.size then return none
    set (i + 1, false)
    return some i
  let some i := i? | return
  let some mod := order[i]? | return
  let some result := results[i]? | return
  let r ← mod.serviceFor s
  result.set (some r)
  if r matches .error _ then
    state.atomically (m := BaseIO) (modify fun (i, _) => (i, true))
  settleImportsFrom order s state results

/--
The service of each workspace import in `importArts` (`Module.serviceFor`, which promotes an import that has no record
first). With `concurrent` (a module's own request, `Module.buildRemote`), the imports whose promotion no job has started
settle on up to `maxImportPromotions` workers at once, dependency first (`orderImports`); a promotion's or a replay's
request settles them one after the other, so that nested promotions do not multiply the workers. Each worker publishes
its import on its own, and other requests take a promotion that has ended (`Module.serviceFor`); only this request waits
for its whole closure. The first error in import order fails it. In `JobK` the wait for the workers and for the
promotions that other jobs run holds no worker of the task pool. An import whose promotion has ended well is taken from
one read of the build's promotions, with no task and no lock of its own: `importArts` is the whole closure, and for most
requests nearly all of it has ended.
-/
partial def settleImports [Monad m] [MonadJobK m] (importArts : NameMap ImportArtifacts) (s : RemoteSession)
    (concurrent : Bool) : m (Except PromotionError (NameMap ModuleService)) := ofJobK do
  -- In `JobM` but for the one wait: a loop in `JobK` nests a continuation for each import
  let (imports, ended, known, fanned?) ← (do
    checkPromotionCanceled
    let promises : PHashMap Name (IO.Promise (Except PromotionError ModuleService)) ←
      if (← getBuildConfig).auditGather?.isSome then pure PersistentHashMap.empty
      else (← moduleBuildState).promotions.atomically (m := BaseIO) get
    let mut imports := #[]
    let mut ended : NameMap ModuleService := {}
    for (n, a) in importArts do
      if a.origin? == some .toolchain then continue
      if let some promise := promises.find? n then
        if ← IO.hasFinished promise.result? then
          if let some (.ok service) ← IO.wait promise.result? then
            ended := ended.insert n service
            continue
      if let some imp ← findModule? n then imports := imports.push imp
    unless concurrent do return (imports, ended, #[], none)
    let known := imports.filterMap fun imp => promises.find? imp.name
    let pending := imports.filter fun imp => !promises.contains imp.name
    unless pending.size > 1 do return (imports, ended, known, none)
    let order ← orderImports pending
    let state ← Std.Mutex.new (0, false)
    let results ← order.mapM fun _ => IO.mkRef none
    let workers ← (List.range (min maxImportPromotions order.size)).mapM fun _ =>
      Job.async (settleImportsFrom order s state results)
    return (imports, ended, known, some (order, results, Job.mixList workers)) :
    JobM (Array Module × NameMap ModuleService × Array (IO.Promise (Except PromotionError ModuleService)) ×
      Option (Array Module × Array (IO.Ref (Option (Except PromotionError ModuleService))) × Job Unit)))
  let mut tasks : Array (Task Unit) := known.map fun p => p.result?.map (sync := true) fun _ => ()
  if let some (_, _, all) := fanned? then
    tasks := tasks.push (Task.map (fun _ => ()) all.task (sync := true))
  unless tasks.isEmpty do
    waitTask (BaseIO.mapTasks (fun _ => pure ()) tasks.toList) (tasks.forM IO.wait)
  (do
    let mut settled : NameMap (Except PromotionError ModuleService) := {}
    if let some (order, results, all) := fanned? then
      -- Every worker ends, with its log kept, before a failure fails this request: a worker still waiting on the
      -- service would otherwise outlive the failure that the build reports
      all.await
      for mod in order, result in results do
        if let some r ← result.get then settled := settled.insert mod.name r
    let mut services := ended
    -- The imports that no worker settled, before the first error in import order, as one after the other would
    for imp in imports do
      let r ← match settled.find? imp.name with
        | some r => pure r
        | none => imp.serviceFor s
      match r with
      | .ok service => services := services.insert imp.name service
      | .error e => return .error e
    return .ok services : JobM (Except PromotionError (NameMap ModuleService)))

/-- The `run` request of the module's action with its head (`remoteHead`, `Module.remoteRunRequest`), and each input
that it takes by digest with its local path. An input whose digest is one of `byPath` goes by path: an import's file, or a
plugin or dynlib of the head. `req` is what the compile requires of its runtime, with no default (`RuntimeRequirement`).
In `JobK` (a module's own request, `Module.buildRemote`, with `concurrent`) the request holds no worker of its own; a
promotion's or a replay's request runs in `JobM`. -/
partial def Module.serviceRequest [Monad m] [MonadJobK m] (mod : Module) (presetup : ModulePreSetup)
    (s : RemoteSession) (setup? : Option ModuleSetup) (req : RuntimeRequirement) (concurrent : Bool := false)
    (inputs? : Option (IO.Ref ModuleRequestInputs) := none) (turn? : Option RequestTurn := none)
    (byPath : Array (RemoteExec.Digest × FilePath)) :
    m (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := ofJobK do
  match ← remoteHead presetup s with
  | .ok head => do
    checkPromotionCanceled
    mod.remoteRunRequest presetup head s setup? req concurrent (inputs? := inputs?) (turn? := turn?) byPath
  | .error e => return .error e

/--
The exact module-compile `run` request (contract C2.1): relative paths, `setup.json` inline, the toolchain as a
platform property, and the plugins and dynlibs of `head`. Each workspace import goes in with the outputs that its
service record describes (`settleImports`, on up to `maxImportPromotions` workers with `concurrent`, which promotes an
import that has none first), so that no local output is an input: each of its files by the digest and executable bit
of its output in that record, as `head` takes a plugin, and by path when the record holds no such output or the digest
is one of `byPath` (an input that the service lost, `remakeLost`). The names in the input root, and so the action, are
the same either way. In `JobK` (a module's own request) the wait for the imports' workers holds no worker of the task
pool. The request holds the source's text, which must be the one the module's key holds (`Module.sourceText?`), and
it is in the input root under
two names when they differ: `src/<Module/Path>.lean` (`remoteClientSrcPath`), by which the client finds the module's
root and its declarations, and its path relative to the package's directory (`remoteSrcPath`), which `lean` is handed
with a leading `./`, so that `Core.Context.fileName` is a local compile's.
Returns the request and the inputs that it takes by digest, each with its local path. It fails when one of its names in
the input root is absolute or has a `..` component (`checkInputRootNames`), which a module's or a package's name can
make.

This is the one place that builds a module compile's argv and environment. `lean` with its arguments starts through
Lake's static launcher (`RemoteExec.launch`), staged as an executable input whose bytes must be the ones the build
hashed, with the one declared environment (`remoteLeanEnv`, and `LEAN_PATH`) as NAME=VALUE arguments: the worker's own
variables never reach the compile, and the request passes no variable any other way (its `env` is empty, and reclient
would rewrite a variable whose value is a path under the exec root). The launcher writes the messages and digests
sidecars, and starts nothing on a worker whose toolchain has another compiler than this build's (`runPreparedAction`).
With `req` pinned (`RuntimeRequirement.pinned`), `lean` gets `--require-runtime=R` before every other option,
so R is part of the action digest and `lean` refuses another runtime before any code of the compile runs. The
COMPILE.json whose identity the records name has that runtime and the launcher's SHA-256 (`CompileSpec.launcher?`);
with no launcher Lake sends no compile (`remoteLauncher`).
-/
partial def Module.remoteRunRequest [Monad m] [MonadJobK m] (mod : Module) (presetup : ModulePreSetup)
    (head : RemoteHead) (s : RemoteSession) (setup? : Option ModuleSetup) (req : RuntimeRequirement)
    (concurrent : Bool) (inputs? : Option (IO.Ref ModuleRequestInputs) := none) (turn? : Option RequestTurn := none)
    (byPath : Array (RemoteExec.Digest × FilePath)) :
    m (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := ofJobK do
  let setup ← (setup?.getDM (mkModuleSetup mod presetup) : JobM ModuleSetup)
  let services ← match ← settleImports setup.importArts s concurrent with
    | .ok services => pure services
    | .error e => return .error e
  checkPromotionCanceled
  -- With `turn?`, the request is made only once it can go out (`RequestTurn`): after the imports settled, whose
  -- promotions take turns of their own, and before anything of the request is made
  if let some t := turn? then
    t.take s
    -- A build cancelled during the wait (`--fail-fast`) makes no request: `runRetryingLost` gives the turn back
    checkPromotionCanceled
  (mod.remoteRunRequestOf presetup head s setup services req (inputs? := inputs?) byPath : JobM _)

/-- `Module.remoteRunRequest` once the imports of `setup` have settled, each with its service in `services`
(`settleImports`). In `JobM`: a loop in `JobK` nests a continuation for each import. -/
partial def Module.remoteRunRequestOf (mod : Module) (presetup : ModulePreSetup) (head : RemoteHead)
    (s : RemoteSession) (setup : ModuleSetup) (services : NameMap ModuleService) (req : RuntimeRequirement)
    (inputs? : Option (IO.Ref ModuleRequestInputs) := none)
    (byPath : Array (RemoteExec.Digest × FilePath)) :
    JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := do
  let pin? := req.pin?
  let mut selectedArts := setup.importArts
  let mut setupEntries : Array (String × String) := #[]
  let mut importPaths : Array (FilePath × String) := #[]
  let mut importPackages : Std.HashSet String := {}
  let mut imports : Array HandedImport := #[]
  let pkgName := remotePackageName mod.pkg
  for (n, a) in setup.importArts do
    if a.origin? == some .toolchain then
      setupEntries := setupEntries.push (requestSetupEntry n a)
      continue
    let some service := services.find? n | continue
    let some imp ← service.handedAs n a | continue
    if let some promoted := service.promoted? then
      selectedArts := selectedArts.insert n (promoted.importArtifacts a)
    imports := imports.push imp
    setupEntries := setupEntries.push imp.setupEntry
    importPaths := importPaths ++ imp.row.files
    if imp.package != pkgName then importPackages := importPackages.insert imp.package
  let setupJson := requestSetupText (entries := setupEntries) {setup with
    dynlibs := head.dynlibs.map FilePath.mk
    plugins := head.plugins.map fun p => Lean.Plugin.ofFilePath (FilePath.mk p)}
  let srcRel := remoteNeutralSrcPath mod
  let some sourceArg := pathBelow? mod.pkg.dir.normalize presetup.srcFile.normalize
    | return .error (.failed s!"{mod.name}: source {presetup.srcFile} is outside its package root")
  let some (source, sourceExecutable) ← Module.sourceText? presetup
    | return .error (.failed (mod.sourceChangedMessage presetup))
  let aliases := if sourceArg == srcRel then #[] else #[(sourceArg, srcRel)]
  let srcRels := #[srcRel] ++ aliases.map (·.1)
  let setupRel := mod.serviceSetupRel
  -- Lake's static launcher: the pin's, so the compile runs the launcher its identity names, else this build's; with none
  -- Lake sends no compile, and nothing stands in for it (`remoteLauncher`)
  let launcher ← match pin? with
    | some pin => pure pin.launcher
    | none => match ← remoteLauncher s with
      | .ok l => pure l
      | .error e => return .error (.failed s!"{mod.name}: {e}")
  -- The compiler, by its digest: a worker with another build of the same commit has the same githash
  let compiler ← match ← usageToolchain with
    | .ok toolchain => pure toolchain.compilerDigest.hex
    | .error why => return .error (.failed s!"{mod.name}: a compile on the build service must name its compiler: {why}")
  let sidecars := mod.launchRecords.names
  let oleanRel := remoteLibPath mod "olean"
  let ileanRel := remoteLibPath mod "ilean"
  let cRel := remoteIrPath mod "c"
  let bcRel := remoteIrPath mod "bc"
  let hasLLVM := Lean.Internal.hasLLVMBackend ()
  -- As `compileLeanModule` (`Build/Actions.lean`): code generation is postponed only for a module.
  let postpone := presetup.isModule && presetup.postponeCompile
  let mut argv := #[s!"{head.sysroot}/bin/lean"]
  -- The pinned runtime, before every other option: in the action digest, and checked before any code runs
  if let some pin := pin? then
    argv := argv.push s!"--require-runtime={pin.runtime.hex}"
  argv := argv ++ mod.weakLeanArgs ++ mod.leanArgs
  argv := argv.push (mod.sourceName presetup.srcFile).toString
  argv := argv ++ #["-o", oleanRel, "-i", ileanRel]
  unless postpone do
    argv := argv ++ #["-c", cRel]
  if hasLLVM then
    argv := argv ++ #["-b", bcRel]
  -- Every compile writes its read record, as a local one does (`Module.buildLean`): at a fixed name in the input root, a
  -- declared output (`serviceReadsName`). The record leaves out the header's loads of the import artifacts the
  -- request hands (`--reads-handed`, the setup's `importArts`): the action's input digests hold their bytes, and Lake
  -- keys such a load by its name (`ModuleReads.classify`)
  argv := argv ++ #["--setup", setupRel, "--json", s!"--reads={serviceReadsName}", "--reads-handed"]
  -- Its question records too, as a local compile's (`Module.buildLean`), bound to the identity of the compile this
  -- machine would run on the pinned runtime through this launcher (`Module.usageSpec`): the service's setup differs
  -- from it in paths only, which the identity leaves out; a compile whose COMPILE.json the build cannot make writes its
  -- contribution record alone (`writesContrib`)
  let (_, spec?) ← presetup.compileRecords do
    return (← mod.usageSpec presetup {setup with importArts := selectedArts} head.digestInputs pin?).map
      ({· with launcher? := some launcher.sha256})
  let mut kinds := if ← writesContrib then #["qcontrib"] else #[]
  if let some spec := spec? then
    let fullTrace := presetup.fullTrace?.getD (← getBuildContext).usage.fullTrace
    kinds := kinds ++ #["qkeys", "qtimes"] ++ (if fullTrace then #["qtrace"] else #[])
    argv := argv.push s!"--qtrace-identity={(Lake.Usage.compileIdentity spec).hex}"
  argv := argv ++ kinds.map fun k => s!"--{k}={remoteLibPath mod k}"
  let qRels := kinds.map (remoteLibPath mod)
  let mut outs := #[oleanRel, ileanRel] ++ sidecars
  if presetup.isModule then
    outs := outs ++ #[remoteLibPath mod "olean.server", remoteLibPath mod "olean.private"]
    unless postpone do
      outs := outs ++ #[remoteLibPath mod "ir.sig", remoteLibPath mod "ir"]
  unless postpone do
    outs := outs.push cRel
  if hasLLVM then
    outs := outs.push bcRel
  outs := outs.push serviceReadsName
  outs := outs ++ qRels
  outs := outs.qsort (fun a b => compare a b == .lt)
  -- The declared inputs at their paths relative to the package's directory, as the source is (`Module.remoteNeeds`): a
  -- read of one by the name a local compile uses (`lean` runs in the package's directory) finds it in the input root.
  -- A declared file outside the package, or another file at a name of the source, fails the request
  let (needed, neededDirs) ← match mod.remoteNeeds presetup srcRels sourceArg with
    | .ok r => pure r
    | .error e => return .error e
  let filesByPath := importPaths ++ needed
  let inputs := #[(presetup.srcFile, srcRel)] ++ filesByPath
  let inputDirs := presetup.neededListings.filterMap fun (p, names?) =>
    if names?.isNone then none else pathBelow? mod.pkg.dir.normalize p.normalize
  let inputDirs := inputDirs ++ neededDirs.filter (!inputDirs.contains ·)
  -- The names of an import's files were looked at when it was made (`HandedImport.plain`)
  let names := (inputs ++ head.inputFiles).map (·.2) ++
    (imports.filter (!·.plain)).flatMap (·.digestRels) ++ head.digestInputs.map (·.2.1) ++
    aliases.map (·.1) ++ inputDirs ++ #[setupRel, RemoteExec.launcherRel] ++ outs
  let plain ← match checkInputRootNames mod.name.toString names with
    | .error e => return .error e
    | .ok plain => pure plain
  -- Each import file that goes by path goes with the digest of the bytes that the key holds (`importRequestDigest`)
  let mut importInputs : Array Json := #[]
  for imp in imports do
    if imp.row.files.isEmpty then continue
    let sel := imp.sel
    let promoted? := (services.find? sel.module).bind (·.promoted?)
    for slot in sel.slots do
      if slot.evidence matches .service _ then continue
      match ← importRequestDigest sel.module slot.ext slot.path promoted? with
      | .ok digest => importInputs := importInputs.push (remoteInputByPath slot.rel slot.path (some digest))
      | .error e => return .error e
  -- An import's inputs by digest go as the text that the build has of them; each for itself where one goes by path
  let blockOf (imp : HandedImport) : Option Json := if byPath.isEmpty then imp.block? else none
  let digestBlocks := imports.filterMap fun imp => if imp.row.digests.isEmpty then none else blockOf imp
  let digestInputs := (imports.filter (blockOf · |>.isNone)).flatMap (·.row.digests) ++ head.digestInputs
  let inputsJson := #[launcher.inputJson] ++ importInputs ++
    needed.map (fun (path, rel) => remoteInputByPath rel path) ++
    head.inputFiles.map (fun (path, rel) =>
      Json.mkObj [("rel", rel), ("path", path.toString), ("executable", toJson false)]) ++
    digestInputs.map fun (_, rel, o) =>
      if let some (_, localPath) := byPath.find? (·.1 == o.digest) then
        -- Repairing a missing CAS blob must preserve the virtual input's mode and Action key.
        Json.mkObj [("rel", rel), ("path", localPath.toString), ("executable", toJson false),
          ("expectedDigest", toJson o.digest)]
      else
        remoteInputByDigest rel o
  -- Made once: each output's name and file are a walk of the module's name, and the request asks for them per output
  let outputFiles := mod.remoteOutputFiles.toArray
  -- What the request hands the action, by its name in the input root (`Module.serviceReads`)
  if let some ref := inputs? then
    let handed : ServiceHanded := {
      names := (inputs ++ head.inputFiles).map (fun (path, rel) => (rel, path)) ++
        #[(RemoteExec.launcherRel, launcher.path)] ++
        imports.flatMap (·.digestNames) ++ head.digestInputs.map (fun (path, rel, _) => (rel, path)) ++
        #[(setupRel, mod.setupFile)] ++
        aliases.map (fun (rel, _) => (rel, presetup.srcFile)) ++
        outputFiles.map (fun (rel, _, path) => (rel, path))
      imports := importPaths.map (·.2) ++ imports.flatMap (·.digestRels)
      sources := srcRels
      libs := head.plugins ++ head.dynlibs
      outputs := outs
      sysroot := head.sysroot
      plain := plain && outputFiles.all fun (rel, _, _) => inputRootNameKind rel == .plain
      setupSha? := some (sha256Bytes setupJson.toUTF8).hex
    }
    let digestLibs := head.digestInputs.map (·.1)
    let byPath := {presetup with libFiles := presetup.libFiles.filter (!digestLibs.contains ·.1)}
    ref.set {
      handed, spec?, digestLibs, pathLibs := head.inputFiles.map (·.1), changed? := ← byPath.handedChanged?,
      imports := imports.map (·.sel)}
  let files := #[
    Json.mkObj [("rel", srcRel), ("contents", source), ("executable", toJson sourceExecutable)],
    Json.mkObj [("rel", setupRel), ("contents", setupJson)]]
  let leanPath := String.intercalate ":" <| s!"lib/{remotePackageName mod.pkg}" ::
    (importPackages.toArray.qsort (· < ·)).toList.map ("lib/" ++ ·)
  -- The one declared environment (`remoteLeanEnv`) with `LEAN_PATH`, set by the shared launcher around the assembled
  -- command: the worker's own variables never reach the compile, and the request passes no variable any other way
  let env := #[("LEAN_PATH", leanPath)] ++ (← remoteLeanEnv head.sysroot)
  -- The records, which Lake reads for every result, come with the run, and so do the hashes of the outputs that stay on
  -- the service. No part of the action: a request that names other files here finds the same result
  let hashesRel := mod.launchRecords.hashes
  let fetched := outs.filter fun rel => (s.cfg.lazy && rel == hashesRel) ||
    outputFiles.any fun (name, ext, _) => name == rel && !isModuleOutputPart ext
  let fields : List (String × Json) := [
    ("argv", (toJson (RemoteExec.launch env (some mod.launchRecords) argv (some compiler)) : Json)),
    ("env", Json.mkObj []),
    ("inputAliases", toJson aliases),
    ("inputDirs", toJson inputDirs),
    ("outputs", (toJson outs : Json)),
    ("discardOutputs", toJson sidecars),
    ("fetchOutputs", toJson fetched),
    ("platform", s.platformJson mod.name.toString),
    ("timeoutSecs", (toJson s.cfg.timeoutSecs : Json)),
    ("mnemonic", "LeanModule"),
    ("target", mod.name.toString)]
  let params := Json.mkObj (("inputs", Json.arr inputsJson) :: ("digestInputs", Json.arr digestBlocks) ::
    ("files", Json.arr files) :: fields)
  -- The key of the service's action cache holds the image's name: where that is no digest
  -- (`RemoteExecConfig.imageDigest?`), an action it holds can be another image's, so the service runs this one. So it
  -- does where the module's last compile observed something the key does not hold, such as a file of the image the
  -- service runs its actions in (`ModuleReads.outsideAction`): the result it holds can be of another state of it
  let params := if s.cfg.imageDigest?.isSome && !presetup.reads.outsideAction then params else pastActionCache params
  checkPromotionCanceled
  -- An input that `byPath` supplies is not taken by digest: `remakeLost` runs the producer of one that still is
  let byDigest := imports.flatMap (·.digestFiles) ++ head.digestInputs.map fun (file, _, o) => (o.digest, file)
  return .ok (params, if byPath.isEmpty then byDigest else byDigest.filter fun d => !byPath.any (·.1 == d.1))

/--
Runs the action of `record` again to recover the lost blob `digest`, with the runtime requirement `req` of the compile
that made the record: the same request, so the same action, whose outputs must be the record's. It asks for the key
record only if the record has one: a module's first compile asks for none (`ModulePreSetup.recordsQuestions`), and the
replay can be in a later build, where a compile would; and for the full trace only if the record has one, whatever this
build's `LAKE_USAGE_FULL_TRACE` says (`ModulePreSetup.fullTrace?`). A pinned replay that
ran under another runtime than its pin (exit 78) says nothing about the record: it runs again, past the action cache,
up to `runtimeProbeAttempts` times in all (a refusal may cost reuse, never a build); refused every time, the record
stays and the replay fails as a refusal. An unpinned one (the record of a compile after the runtime bound) neither
reads nor fills the action cache, as that compile did not. A replay with other outputs retires the record. With the
module's own job's line `line?`, an answer other than `UNAVAILABLE` is that line's outcome: an error's, or the run's
(`executed`, with the outputs it returned) when they are not the record's; a run that ran and failed (a deadline) says
so, and a request that the service refused says that the rebuild failed.
-/
partial def Module.replayServiceRecord (mod : Module) (s : RemoteSession) (record : RemoteExec.Record)
    (presetup : JobM ModulePreSetup) (req : RuntimeRequirement) (digest : RemoteExec.Digest)
    (line? : Option ModuleLine := none) : JobM (Except PromotionError Unit) := do
  let presetup := {(← presetup) with
    recordsQuestions := record.outputs.contains "qkeys", fullTrace? := some (record.outputs.contains "qtrace")}
  let runOnce : JobM (Except PromotionError RemoteExec.RunResult) := do
    let (epoch, answer) ← match ← runRetryingLost s (fun lost => ofJobK (JobK.lift do
        return (← mod.serviceRequest presetup s none req (byPath := lost)).map fun (params, inputs) =>
          let params := fetchingNothing (params.setObjVal! "skipCacheLookup" (true : Json))
          (if req.records then params else params.setObjVal! "doNotCache" (true : Json), inputs))) with
      | .ok answer => pure answer
      | .error e => return .error e
    match answer with
    | .ok result =>
      recordRemoteModule result.cached
      return .ok result
    | .error e =>
      unless e.code == .unavailable do
        if let some line := line? then line.outcome.set (.ofError e)
      if e.ran then
        recordRemoteModule false
        return .error (.ofError e epoch s!"the build service's run of {mod.name} failed: {e.message}")
      return .error (.ofError e epoch s!"rebuilding {mod.name} on the build service failed: {e.message}")
  let mut result? : Option RemoteExec.RunResult := none
  for _ in [0:runtimeProbeAttempts] do
    let r ← match ← runOnce with
      | .ok r => pure r
      | .error e => return .error e
    result? := some r
    unless req.pin?.isSome && r.exitCode == 78 do break
  let some result := result? | return .error (.failed s!"{mod.name}: recovering {digest}: no replay ran")
  if req.pin?.isSome && result.exitCode == 78 then
    return .error (.runtime s!"{mod.name}: recovering {digest}: its original action ran under another runtime than \
      the one it requires (exit code 78) in {runtimeProbeAttempts} attempts; the record stays")
  let files := mod.remoteOutputFiles
  let run := RemoteOutcome.ofRun result
    (result.outputs.filterMap fun r => (files.find? (·.1 == r.rel)).map fun (_, ext, _) => (ext, r.digest))
  if let some line := line? then line.outcome.set (run.asError "materialize")
  let replayed := (mod.resultRecord presetup result).toOption
  unless result.exitCode == 0 && replayed.any (sameServiceOutputs record) do
    mod.retireRecord record
    -- The run took place: the line has its outputs, not the fetch's error
    if let some line := line? then line.outcome.set run
    return .error (.failed s!"{mod.name}: cannot recover {digest} from its original build-service action; \
      run `lake build +{mod.name}`")
  if let some line := line? then line.rerun.set (some run)
  return .ok ()

/--
Registers the producers of the blobs of `record` (`registerModuleBlobProducers`): a held keep's, or a replay of the
record's action with `req`, the runtime requirement of the compile that made it (its pin, which the replay sends again,
so that the replay is that action).
-/
partial def Module.registerServiceReplay (mod : Module) (s : RemoteSession) (record : RemoteExec.Record)
    (presetup : JobM ModulePreSetup) (req : RuntimeRequirement) (arts? : Option ModuleOutputArtifacts := none) :
    JobM Unit := do
  let readable ← mod.pkg.isArtifactCacheReadable
  let files := fun (_ : Unit) => (mod.serviceFiles record).flatMap fun (ext, file, out) =>
    let art? := arts?.bind (·.find? ext)
    let descr? := if readable then art?.map (·.descr) else none
    let files := #[(file, out.digest, descr?)]
    match art? with
    | some art => if art.path == file then files else files.push (art.path, out.digest, descr?)
    | none => files
  let replay : BlobReplay := match arts?.bind (·.heldEntry?) with
    | some name => mod.heldKeepReplay record name
    | none => {action := record.action, run := fun digest => mod.replayServiceRecord s record presetup req digest}
  registerModuleBlobProducers files replay

end

/-- The request of the module's compile under the pin `pin`, for the sampled audit (`ServiceCompile`), or why the audit can
make none. In its gather nothing is promoted, uploaded or sent (`Module.recordedService`). -/
def Module.auditRequest (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession) (pin : ServiceRuntimePin) :
    JobM (Except String ServiceCompile) := do
  let request ← IO.mkRef ({} : ModuleRequestInputs)
  let params ← match ← mod.serviceRequest presetup s none (.pinned pin) (inputs? := some request) (byPath := #[]) with
    | .ok (params, _) => pure params
    | .error (.failed why) => return .error why
    | .error (.runtime why) => return .error why
    | .error (.service why) => return .error why
    | .error (.unavailable _ why) => return .error why
  let made ← request.get
  let some spec := made.spec? | return .error "the request of its compile has no COMPILE.json"
  let mut imports : Array HeldInput := #[]
  let mut importFiles : Array (Name × String × FilePath) := #[]
  for sel in made.imports do
    for slot in sel.slots do
      match slot.evidence with
      | .service out =>
        imports := imports.push {module := sel.module, part := slot.ext, sha256 := out.digest.hash, size := out.digest.size}
      | .conflict why => return .error why
      | .heldUnavailable why => return .error why
      | .onDisk => importFiles := importFiles.push (sel.module, slot.ext, slot.path)
  let fresh := (params.setObjVal! "skipCacheLookup" (true : Json)).setObjVal! "doNotCache" (true : Json)
  let fresh := fetchingNothing fresh
  return .ok {
    client := s.client, params := fresh, spec, imports, importFiles, libFiles := made.pathLibs
    outputs := mod.remoteOutputFiles.toArray.map fun (rel, ext, _) => (ext, rel)
    required := (mod.requiredOutputFiles presetup.isModule presetup.postponeCompile).map (·.1)}

/-- `Module.compilePlan` for a keep that was decided on `route?`, as the sampled audit takes it: for a keep of the build
service, with the request that a build would send for that compile (`CompilePlan.service?`). -/
public def Module.sampledPlan (mod : Module) (route? : Option Lake.Usage.DecisionRoute) : FetchM (Job CompilePlan) := do
  let presetup ← mod.presetup.fetch
  (← mod.compilePlan route?).bindM fun plan => presetup.mapM fun presetup => do
    let .ok (some pin) ← mod.routePin route? | return plan
    let some s ← remoteSession? | return plan
    return {plan with service? := some (← mod.auditRequest presetup s pin)}

/-- The outputs of a module that a service action made (`Module.buildRemote`): their artifacts, the
service's record of them, the module's line, and the trace of the module's inputs after the request promoted them
(`Module.retraceInputs`). -/
structure RemoteBuild where
  arts : ModuleOutputArtifacts
  record : RemoteExec.Record
  outcome : RemoteOutcome
  depTrace : BuildTrace
  /-- The compile's own messages, which its trace and its store entry hold. What Lake says of this fetch (a repair, with
  this machine's paths) is not theirs: a later build would print it again, and an archive would hold it. -/
  log : Log
  /-- The right to record this result (`Recordable`): only a pinned compile's has it. -/
  recordable? : Option Recordable

instance : ToOutputJson RemoteBuild := ⟨(ToOutputJson.toOutputJson ·.arts)⟩

/--
The request `params` of the module's own compile (`Module.buildRemote`) with each part of its outputs in
`fetchOutputs` as well, where this build puts every part in place (`LAKE_REMOTE_EXEC_LAZY=0`): the parts come with the
run, over the connection that the proxy has open to the store, so that a module whose result is stored starts one
process in all and none for each part. Where outputs stay on the service (lazy), only Lake's records come with the run,
and a part that a reader needs is fetched then. The set is no part of the action: `fetchOutputs` becomes the client's
`--download_regex` (`Reclient.runStaged`), which the action's key does not hold, so a result that another Lake stored
is still this action's.

A promotion's and a replay's requests (`Module.promoteUnder`, `Module.replayServiceRecord`) take the parts they need
from the record, and many of them have the outputs already: they keep the records alone.
-/
def Module.fetchingParts (mod : Module) (s : RemoteSession) (params : Json) : Json := Id.run do
  if s.cfg.lazy then return params
  let outs := (params.getObjValAs? (Array String) "outputs").toOption.getD #[]
  let fetched := (params.getObjValAs? (Array String) "fetchOutputs").toOption.getD #[]
  -- The names of the module's parts in the input root, made once rather than for each output
  let partNames := mod.remoteOutputFiles.filterMap fun (name, ext, _) =>
    if isModuleOutputPart ext then some name else none
  let parts := outs.filter fun rel => !fetched.contains rel && partNames.contains rel
  return params.setObjVal! "fetchOutputs" (toJson (fetched ++ parts))

/-- For `Module.buildRemote`, which is `partial`. -/
instance : Nonempty (JobK ρ RemoteBuild) := ⟨error "no service build"⟩

/--
The build action of `fetchRemote`: `run` the module's action, replay Lean's output and fail on a bad
exit, as a local compile does, then materialize the outputs and hash them, and compute the module's trace
again from its inputs after their promotion (`Module.finishRemoteArtifacts`). The request's imports and
plugins that have no service record are promoted first, and an input that the service lost is made
again or sent by path (`runRetryingLost`). A request that answers `UNAVAILABLE`, or a promotion whose request does,
leaves through `remoteUnavailable`. The service's result counts once, when it is the
module's: before Lean's output fails the module (a compile that failed on the service was executed
there), once the outputs are here, or before `materialize` fails for another reason; not when the
fallback is about to compile the module instead, or the module sends its request again
(`retryWhileUnavailable`). Each step sets the line the module writes if it fails there (`outcome`).

`req` is what the compile requires of its runtime (`RuntimeRequirement`), with no default. Pinned, the compile requires
the build's pinned runtime (`Module.remoteRunRequest`): a compile that exits with 78 (`lean --require-runtime`'s code for
another runtime, or the code's own), or whose returned key record names another runtime or is missing where the compile
was to write one (`keysRunUnder`), leaves with nothing published (`ServiceAttempt.repin?`), and the job pins again and decides the
module again (`Module.fetchRemote`). Unpinned (the compile after the runtime bound), the request neither reads nor fills
the action cache, and the result has no right to be recorded (`RemoteBuild.recordable?`): no store entry, no saved trace
and no Lake cache entry (`untraced`). A retry after a refused compile sends its request past the action cache
(`skipCache`), where a failed result of the same action may sit.

The outputs, records and trace are published as one unit, as a local compile's are (`Module.buildLean`): once the run
returned, the action takes the module's publication lock (`Module.lockPublication`) into `lock`, which the caller
releases after `buildAction` has written the trace; the old trace goes first (on a successful run), then the old
outputs and records, and the new ones are written: a kill at any point leaves no trace that describes other outputs.

A result of the service's action cache, a failure too, whose compile observed something that the action's key does not
hold (`ModuleReads.outsideAction`), or a failure with no read record, is replaced by one more run past that cache before
anything of it is used: that run's log, line and count are the module's (`Module.staleResult`).
-/
partial def Module.buildRemote (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt) (setup? : Option ModuleSetup)
    (lock : IO.Ref (Option IO.FS.Handle)) (entryAfter : IO.Ref (Option (Nat × JobM Unit))) (req : RuntimeRequirement)
    (skipCache := false) :
    JobK ρ RemoteBuild := do
  let pin? := req.pin?
  let grant? := req.recordable?
  let noCache := grant?.isNone
  let pos ← getLogPos
  outcome.set (.error "request")
  let request ← IO.mkRef ({} : ModuleRequestInputs)
  -- What the runs of this build action brought with them, so that the files of those that nothing places go
  let parked ← IO.mkRef (#[] : Array RemoteExec.FetchedOutput)
  let runRequest (skip : Bool) : JobK ρ (Nat × Except RemoteExec.Error RemoteExec.RunResult) := do
    -- In `runRetryingLost`'s monad, `JobK` here: the request's wait for its imports holds no worker (`settleImports`),
    -- nor its wait for its turn, which it takes before it makes the request (`RequestTurn`)
    let turn ← RequestTurn.new
    let answer ← runRetryingLost s (turn? := some turn) fun byPath => do
      let answer ← mod.serviceRequest presetup s setup? req (concurrent := true) (inputs? := some request)
        (turn? := some turn) byPath
      -- The outputs of the module's own compile come with its run where this build puts them all in place
      let answer := answer.map fun (params, inputs) => (mod.fetchingParts s params, inputs)
      -- With `noCache` (the unpinned compile after the runtime bound) the compile neither reads nor fills the action
      -- cache (the probe's form)
      let answer := if noCache then
        answer.map fun (params, inputs) =>
          ((params.setObjVal! "skipCacheLookup" (true : Json)).setObjVal! "doNotCache" (true : Json), inputs)
      else answer
      return if skip then
        answer.map fun (params, inputs) => (params.setObjVal! "skipCacheLookup" (true : Json), inputs)
      else answer
    match answer with
    | .ok (epoch, r) =>
      if let .ok result := r then parked.modify (· ++ result.fetched)
      pure (epoch, r)
    | .error e => e.leave s outcome attempt pos
  let dropParked : JobK ρ Unit := do
    for o in ← parked.swap #[] do discard <| (IO.FS.removeFile o.file).toBaseIO
  -- Until the module's own work below takes the run's result, whose `finally` removes the files that it did not place,
  -- each way out removes them: a stale result's run, a repin, a failure or a throw
  let taken ← IO.mkRef false
  let result ← do
    try
      let (runEpoch, r) ← runRequest skipCache
      -- A failure of the action cache; a success is judged below, once its records are here. One that a pinned runtime
      -- refused is neither: the job pins again
      let staleFailure ← match r with
        | .ok result => if result.exitCode == 0 || (pin?.isSome && result.exitCode == 78) then pure false else
            mod.staleResult s result (← request.get).handed
        | .error _ => pure false
      if staleFailure then dropParked
      let (runEpoch, r) ← if staleFailure then runRequest true else pure (runEpoch, r)
      let result ← match r with
        | .ok r => pure r
        | .error e => leaveRunError s outcome attempt pos runEpoch mod.name.toString recordRemoteModule e
      -- A compile under another runtime than the pinned one, or one whose own code exited with 78: nothing of it is
      -- published, and the job pins again (`Module.fetchRemote`)
      if let (some _, some repin) := (pin?, attempt.repin?) then
        if result.exitCode == 78 then
          repin.set true
          throw pos
      taken.set true
      pure result
    finally
      unless ← taken.get do dropParked
  let counted ← IO.mkRef result.cached
  let replaced ← IO.mkRef false
  try
    let record ← match mod.resultRecord presetup result with
      | .ok record => pure record
      | .error why =>
        outcome.set ((RemoteOutcome.ofRun result #[]).asError "undeclared-output")
        error why
    let describe (result : RemoteExec.RunResult) (record : RemoteExec.Record) :=
      RemoteOutcome.ofRun result (record.outputs.toList.toArray.map fun (ext, o) => (ext, o.digest))
    outcome.set (describe result record)
    -- A compile that failed removes nothing, as in `Module.buildLean`: the outputs in place can be another build's
    if result.exitCode != 0 then
      withLogErrorPos <| logLeanOutput result.stdout result.stderr result.exitCode (mod.sourceName presetup.srcFile)
    lock.set (some (← mod.lockPublication))
    let savedTrace ← readTraceFile mod.traceFile
    let retained ← if s.cfg.lazy && result.cached && result.exitCode == 0 then do
        let some old := savedTrace.remote? | pure #[]
        if old.action != record.action || (← mod.recordRejected (some old)) then pure #[] else
          (mod.requiredOutputFiles presetup.isModule presetup.postponeCompile).filterM fun (ext, file) => do
            let some o := old.outputs.get? ext | return false
            let some next := record.outputs.get? ext | return false
            return o.digest == next.digest && o.executable == next.executable && (← file.pathExists)
      else pure #[]
    removeFileIfExists mod.traceFile
    mod.clearOutputArtifacts (retained.map (·.2))
    removeFileIfExists mod.serviceReadsFile
    outcome.set ((describe result record).asError "materialize")
    let metadata (record : RemoteExec.Record) := (mod.serviceFiles record).filter fun (ext, _, _) =>
      !isModuleOutputPart ext
    -- They came with the run, unless the service had lost one or could not send it (`RemoteExec.RunResult.fetched`)
    let fetchMetadata (result : RemoteExec.RunResult) (record : RemoteExec.Record) :
        JobK ρ (Except RemoteExec.Error RemoteExec.MaterializeResult) := do
      materializeFiles s (← remoteEpoch) ((metadata record).map fun (_, file, o) => (o.digest, file, o.executable))
        (fetched := result.fetched)
    let first ← fetchMetadata result record
    let (result, record, fetched) ← match first with
      | .error e =>
        let lost := (e.code == .notFound && e.missing.isEmpty) ||
          (metadata record).any (fun (_, _, out) => isLostBlob e out.digest)
        if !lost then pure (result, record, first) else do
          let (epoch, answer) ← runRequest true
          let next ← match answer with
            | .ok next => pure next
            | .error e => leaveRunError s outcome attempt pos epoch mod.name.toString (fun _ => pure ()) e
          -- A replay of a pinned action that ran under another runtime says nothing of the record: the job pins again
          if pin?.isSome && next.exitCode == 78 then
            if let some repin := attempt.repin? then
              repin.set true
              throw pos
            outcome.set (.error "runtime")
            error s!"{mod.name}: the replay of its build-service action ran under another runtime than it requires"
          let some nextRecord := (mod.resultRecord presetup next).toOption
            | error s!"{mod.name}: the build service returned an invalid record on replay"
          counted.set next.cached
          unless next.exitCode == 0 && sameServiceOutputs record nextRecord do
            mod.retireRecord record (locked := true)
            error s!"{mod.name}: the original build-service action returned different outputs on replay"
          pure (next, nextRecord, ← fetchMetadata next nextRecord)
      | .ok _ => pure (result, record, first)
    let run := describe result record
    if let .error e := fetched then
      if e.code == .unavailable then remoteUnavailable s outcome attempt pos (← remoteEpoch) e.message
      error s!"materializing {mod.name}'s service records failed: {e.message}"
    if result.cached && !skipCache then
      if (← mod.serviceVerdict (← request.get).handed).reads.outsideAction then
        logVerbose s!"{mod.name}: the build service's action cache holds a compile that observed something its key does \
          not hold, so the service runs the action again"
        replaced.set true
        if let some h ← lock.swap none then discard <| h.unlock.toBaseIO
        return ← mod.buildRemote presetup s outcome attempt setup? lock entryAfter req (skipCache := true)
    -- The returned key record must name the pinned runtime before anything of the compile is stored or kept; a compile
    -- that was to write one and returned none fails the check too. A compile that records no questions
    -- (`ModulePreSetup.recordsQuestions`) is held to the pin by `lean --require-runtime` alone
    if let some pin := pin? then
      let recorded := record.outputs.contains "qkeys"
      if result.exitCode == 0 && (recorded || (presetup.recordsQuestions && (← request.get).spec?.isSome)) then
        let ok ← if recorded then keysRunUnder mod.qkeysFile pin else pure false
        unless ok do
          for (_, file, _) in metadata record do
            removeFileIfExists file
          if let some repin := attempt.repin? then
            repin.set true
            throw pos
          outcome.set (run.asError "runtime")
          error s!"{mod.name}: the build service's compile ran under another runtime than the pinned \
            {pin.runtime.hex}, or returned no key record, so nothing of it is kept"
    let logPos ← getLogPos
    withLogErrorPos <| logLeanOutput result.stdout result.stderr result.exitCode (mod.sourceName presetup.srcFile)
    let log := (← getLog).takeFrom logPos
    mod.registerServiceReplay s record (pure presetup) req
    let held ← if s.cfg.lazy then do
        let inputHash := ((← mod.retraceInputs presetup s).toOption.map (·.hash)).getD (← getTrace).hash
        match ← mod.heldOutputHashes s record inputHash savedTrace (made := ← mod.outputHashes result) with
        | .ok hashes? => pure (hashes?.getD {})
        | .error e => e.leave s outcome attempt pos
      else pure {}
    let held := retained.foldl (fun hashes (ext, _) => hashes.erase ext) held
    let files := (mod.serviceFiles record).filter fun (ext, _, _) => !(held.contains ext)
    unless ← materializeHeldFiles? s mod.name.toString
        (files.filterMap fun (ext, file, o) =>
          if !isModuleOutputPart ext || retained.any (·.1 == ext) then none
          else some (o.digest, file, o.executable))
        (inAction? := some (outcome, attempt, pos)) (fetched := result.fetched) do
      remoteUnavailable s outcome attempt pos (← remoteEpoch)
        s!"the build service did not supply {mod.name}'s outputs"
    let (checked, _) ← checkServiceOutputs s mod.pkg mod.name.toString files
    outcome.set (run.asError "compiler")
    if let some why ← mod.otherCompilerStamp? files then error why
    outcome.set (run.asError "source-changed")
    mod.checkSourceUnchanged presetup
    outcome.set (run.asError "materialize")
    let inputs ← request.get
    let byPath := {presetup with libFiles := presetup.libFiles.filter (!inputs.digestLibs.contains ·.1)}
    let verdict ← mod.withHandedUnchanged byPath inputs.changed? (← mod.serviceReads inputs.handed)
    let reads ← verdict.reads.withLoads (← usageReadRoots) verdict.checks (← mod.setupLoads presetup (promoted := true))
    (reads.rooted (← usageReadRoots)).save mod.readsFile
    let presetup := presetup.withReads reads (← usageReadsTrace? reads)
    let (arts, depTrace) ← mod.finishRemoteArtifacts presetup s record held checked
    -- A compile with no right to be recorded (one past the runtime bound, made without the pin: `Module.fetchRemote`)
    -- gives this build its outputs only: no store entry (no COMPILE.json binds it), no saved trace, no Lake cache entry
    -- and no publication (`untraced`)
    let arts := (arts.cacheIfKnown reads)
    let arts := if grant?.isNone then {arts with untraced := true} else arts
    let arts ← mod.noteServiceRecords presetup (grant?.bind fun grant => inputs.spec?.map (grant, ·)) verdict
      log (files.map fun (_, file, o) => (o.digest, file)) arts entryAfter
      (heldFiles := heldDecideFiles inputs.imports)
    let arts ← if arts.untraced && !held.isEmpty then do
        unless ← mod.fetchRecordedOutputs? record (held.toArray.map (·.1)) arts.descrs (some arts)
            (locked := true) do
          error s!"{mod.name}: the build service did not supply its untraced outputs"
        let localArts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile (remote? := some record)
        pure {localArts with untraced := true, contribSha256? := arts.contribSha256?}
      else pure arts
    mod.clearRecordRejection s record
    return {arts, record, outcome := run, depTrace, log, recordable? := grant?}
  finally
    -- A result that another run replaced is not the module's: that run counted
    if (← attempt.why.get).isNone && !(← replaced.get) then recordRemoteModule (← counted.get)
    dropParked

/--
Whether outputs go to the service, given the record of those that the caller would use and whether they come from an
archive or carry its mark (`SavedTrace.fromArchive`, `fetchFromCache?`): with a record never; else those from an
archive or with its mark, when the build uses the service.
-/
def needServiceRecord (s : RemoteSession) (remote? : Option RemoteExec.Record) (fromArchive : Bool) : JobM Bool := do
  if remote?.isSome then return false
  if fromArchive then buildUsesService s else pure false

def Module.replayHeld? (mod : Module) (presetup : ModulePreSetup) (savedTrace : SavedTrace)
    (record : RemoteExec.Record) : JobM (Option ModuleOutputArtifacts) := do
  let some descrs := savedTrace.moduleOutputDescrs? | return none
  if ← heldEntryRetired descrs.heldEntry? then return none
  let some reads := descrs.reads? | return none
  unless (← readAtRest mod.readsFile reads.hash) matches .same _ do return none
  if let some contrib := descrs.qcontrib? then
    unless (← readAtRest mod.qcontribFile contrib.hash) matches .same _ do return none
  let editingC := !(← getTrustHash) && !(← getNoBuild) && !(← mod.pkg.isArtifactCacheWritable)
  let mut hashes : Std.TreeMap String Hash := {}
  let mut objs := #[]
  for (ext, file) in mod.requiredOutputFiles presetup.isModule presetup.postponeCompile do
    let some d := descrs.find? ext | return none
    unless d.ext == ext && record.outputs.contains ext do return none
    if ← file.pathExists then
      match ← readAtRest file d.hash with
      | .same obj => objs := objs.push (file, obj)
      | .differs => if editingC && ext == "c" then continue else return none
      | .unsettled | .unreadable => return none
    hashes := hashes.insert ext d.hash
  let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile (remote? := some record) (held := hashes)
  return some {(arts.withObjs objs) with
    contribSha256? := descrs.contribSha256?
    heldEntry? := descrs.heldEntry?
  }

def needsSharedCacheCheck (savedTrace : SavedTrace) (inputHash : Hash) : JobM Bool := do
  return (← getLakeEnv).remoteCache?.isSome && savedTrace.hasInputHash inputHash &&
    savedTrace.remote?.isNone && !savedTrace.fromRemoteCache

/--
Fetch a module's outputs from the build service (contract C5.1): replay an up-to-date trace with no request, once
`atRest` found each output the trace's bytes (`Module.outputsAtRest`), else restore them from the local Lake cache with
no request (`fromCache`). Outputs with no service record go to the service instead of a replay or a restore when
`needServiceRecord` says so. Otherwise `run` the action (`buildRemote`), write the trace and save the outputs to the
local Lake cache when the package writes it (`cacheRemoteOutputs`), both with the service's record and under the hash
of the module's inputs after the request promoted them; its `-o` entry takes that hash too (`ModulePublication.hashes`).
An untraced result keeps its outputs and service record for this build. The archive and cache need a trace that binds
the promoted inputs.

A service compile's outputs carry its read record in Lake's terms (`Module.serviceReads`). With only handed inputs read,
they are traced and cached under the key of the module's inputs after the request promoted them, with that known
record; a tree that has no record of the module (it never built it) looks the key with an empty record up in the Lake
cache too, after its own: a hit is an exact replay of the same service action, whose key covers every input the action
was given. A compile that read a file of the input root that Lake did not hand it (one the client staged) has a record
that is not known: its key is one no other build computes, so the next build sends the request again, and its outputs
get no Lake cache entry, so no other tree restores them without the service deciding.

Reuse runs only under the key of a pin, `keyPin?` (`fetchService`): the build's fresh pin, or the recorded one of a build
that cannot probe. The module's decision and its compile take a pin each round (`Module.pinnedRuntime`, once per build
and worker selector): a keep takes only an entry of that pin's runtime and launcher, and a compile is sent only under a
fresh pin (`RuntimeRequirement.pinned`), after `useService` settled a session that was not active. A compile that exits
with 78 or returns a trace of another runtime (`Module.buildRemote`) makes the build probe again
(`Module.repinRuntime`), re-key, decide again and send the module again past the action cache, at most
`runtimeProbeAttempts` pinned attempts in all; after the last refusal the module compiles once unpinned, and nothing of
that compile is recorded (`RuntimeRequirement.unpinned`).
-/
def Module.fetchRemote (mod : Module) (presetup : ModulePreSetup) (keyPin? : Option ServiceRuntimePin)
    (s : RemoteSession) (line : ModuleLine) (savedTrace : SavedTrace)
    (fromCache : SavedTrace → (Option RemoteExec.Record → Bool → JobM Bool) → Option (ModulePreSetup × Hash) →
      Bool → JobM (Option ModuleOutputArtifacts))
    (stamp : ModuleOutputDescrs → JobM Unit)
    (atRest : SavedTrace → JobM (Option (Array (FilePath × FileObj)))) : JobK ρ (Option ModuleOutputArtifacts) := do
  let depTrace ← getTrace
  let inputHash := depTrace.hash
  -- A replay or a restore that fails did not bring the outputs into the tree
  line.outcome.set (.error "materialize")
  -- Reuse (the shared cache, the saved trace's replay, the Lake cache restore) runs only under the key of a pin
  -- (`fetchService`); a service-mode module is never reused under the local key
  let noRestore ← getNoRestore
  let reuse : JobK ρ (Option ModuleOutputArtifacts) := do
    let some keyPin := keyPin? | return none
    let req : RuntimeRequirement := .pinned keyPin
    let shared ← if noRestore then pure false else needsSharedCacheCheck savedTrace inputHash
    if shared then
      if let some arts ← fromCache .missing (fun _ _ => pure false) none true then
        line.outcome.set ((← line.found.get).getD (.ofRecord "bucket" none))
        return some arts
    let savedTrace ← if shared then usableTrace mod (← readTraceFile mod.traceFile) else pure savedTrace
    -- The outputs are checked before the saved log is replayed, so a module that is rebuilt because
    -- an output went missing does not print its messages twice.
    let outputsHere ← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile
    let traced := match savedTrace with
      | .ok data => data.depHash == inputHash
      | _ => false
    let needRecord (record? : Option RemoteExec.Record) (fromArchive : Bool) : JobM Bool := do
      if ← mod.recordRejected record? then return true
      needServiceRecord s record? fromArchive
    let finishRestore (arts : ModuleOutputArtifacts) : JobK ρ (Option ModuleOutputArtifacts) := do
      if let some record := arts.remote? then
        let replay : BlobReplay := {
          action := record.action
          run := fun digest => mod.replayServiceRecord s record (pure presetup) req digest (some line)
        }
        mod.registerServiceReplay s record (pure presetup) req (some arts)
        unless s.cfg.lazy do
          let exts := (mod.requiredOutputFiles presetup.isModule presetup.postponeCompile).map (·.1)
          unless ← mod.fetchRecordedOutputs? record exts arts.descrs (some arts) (replay? := some replay)
            (locked := false) do
            return none
      let found := (← line.found.get).getD (.ofRecord "local-cache" arts.remote?)
      line.outcome.set ((← line.rerun.get).getD found)
      return some arts
    let restore : JobK ρ (Option ModuleOutputArtifacts) := do
      line.found.set none
      if let some arts ← fromCache savedTrace needRecord none false then return ← finishRestore arts
      -- With no record of the module here, the key of a service compile of its inputs that read only what the request
      -- handed it, which a Lake cache entry of another tree's service build has; only the key after the promotion of
      -- its inputs, as for a promotion's restore (`Module.promoteUnder`). Where that is the key just looked up, a second
      -- lookup asks the shared cache the same question again
      unless (← mod.readsFile.pathExists) do
        let handedOnly := presetup.withReads {} none
        match ← mod.retraceInputs handedOnly s with
        | .error why =>
          (logVerbose s!"{mod.name}: no service compile of another tree is restored: its trace after the promotion of \
            its inputs cannot be computed: {why}" : JobM Unit)
        | .ok handedTrace => if handedTrace.hash != inputHash then
          line.found.set none
          if let some arts ← fromCache savedTrace needRecord (some (handedOnly, handedTrace.hash)) false then
            setTrace handedTrace
            (← moduleBuildState).publication.atomically (m := BaseIO) <|
              modify fun state => {state with hashes := state.hashes.insert mod.name handedTrace.hash}
            return ← finishRestore arts
      return none
    -- `asked`: `needRecord` answers for the trace's record, and answers true for a rejected one
    let asked := outputsHere && traced && !savedTrace.fromRemoteCache
    let toService ← if asked then needRecord savedTrace.remote? savedTrace.fromArchive else pure false
    unless toService do
      if traced then
        if let some record := savedTrace.remote? then
          unless ← (if asked then pure false else mod.recordRejected (some record)) do
            if let some arts ← mod.replayHeld? presetup savedTrace record then
              unless s.cfg.lazy || noRestore do
                let exts := (mod.requiredOutputFiles presetup.isModule presetup.postponeCompile).map (·.1)
                let replay : BlobReplay :=
                  {
                    action := record.action
                    run := fun digest => mod.replayServiceRecord s record (pure presetup) req digest (some line)
                  }
                unless ← mod.fetchRecordedOutputs? record exts arts.descrs (some arts) (replay? := some replay)
                    (locked := false) do
                  return none
              if ← savedTrace.replayCachedIfUpToDate inputHash then
                -- The stamp did not take the module (a lost `.hash` file, or outputs that are copies of their cache
                -- entries), so `replayHeld?` read every output. Stamped, the next build reads none. With the lazy setting
                -- too: an output that is here becomes its cache entry again, and one that is not here leaves no stamp
                if let some descrs := savedTrace.moduleOutputDescrs? then stamp descrs
                mod.registerServiceReplay s record (pure presetup) req (some arts)
                line.outcome.set ((← line.rerun.get).getD (.ofRecord "local-cache" (some record)))
                return some arts
        else if outputsHere then
          if let some objs ← atRest savedTrace then
            if ← savedTrace.replayCachedIfUpToDate inputHash then
              let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
              if let some descrs := savedTrace.moduleOutputDescrs? then stamp descrs
              line.outcome.set (.ofRecord "local-cache" none)
              return some {(arts.withObjs objs).cacheIfMade savedTrace.moduleOutputDescrs? with
                fromRemoteCache := savedTrace.fromRemoteCache
                contribSha256? := savedTrace.moduleOutputDescrs?.bind (·.contribSha256?)
                heldEntry? := savedTrace.moduleOutputDescrs?.bind (·.heldEntry?)
              }
      unless noRestore do
        if let some arts ← restore then return some arts
    return none
  if let some arts ← reuse then return some arts
  -- The runtime the build requires of the module's compile on the service (`ServiceRuntimePin`). Each round takes a
  -- pin before it decides: a fresh one (`pinThrough`) when the session is active, else the recorded one of a build that
  -- cannot probe (`Module.unprobedPin?`), for a keep only. With no pin the module is not decided: no local-runtime
  -- decision runs for a service-mode module. A compile is sent only under a fresh pin: a round whose session is not
  -- active lets `useService` settle it (it waits, rechecks or fails as the fallback says), then probes, re-keys and
  -- decides again. A compile that exits with 78 or returns a key record of another runtime (`Module.buildRemote`) makes the
  -- build probe again (`Module.repinRuntime`), at most `runtimeProbeAttempts` pinned attempts in all
  let noBuild ← getNoBuild
  -- A probe the service did not answer leaves as a request does (`remoteUnavailable`): `wait` waits for the service and
  -- probes again, `fail` asks the service once more
  let pinThrough (stale? : Option Nat) : JobK ρ (Option (Except String ServiceRuntimePin)) :=
    retryWhileUnavailable s line.outcome fun attempt => do
      let pos ← getLogPos
      let r ← match stale? with
        | some e => mod.repinRuntime s e
        | none => mod.pinnedRuntime s
      match r with
      | .ok pin => return .ok pin
      | .error (.unavailable epoch why) => remoteUnavailable s line.outcome attempt pos epoch why
      | .error (.failed why) | .error (.runtime why) => return .error why
      -- A worker did not find an input of the runtime probe, also at its last send: the job fails for the service (exit
      -- code 75)
      | .error (.service why) => do
        recordUnavailableFailure
        return .error why
  -- One build action of the module on the service, with the key `presetup` makes and the runtime requirement `req`
  -- (`RuntimeRequirement`): only a result with the right to be recorded (`RemoteBuild.recordable?`, a pinned
  -- compile's) gets a saved trace and a Lake cache mapping. `setup?` is the setup of the decision, if it read one, as for a
  -- local compile (`Module.buildLean`)
  let build (presetup : ModulePreSetup) (req : RuntimeRequirement) (repin? : Option (IO.Ref Bool))
      (skipCache : Bool) (setup? : Option ModuleSetup := none) : JobK ρ (Option RemoteBuild) := do
    let depTrace ← getTrace
    retryWhileUnavailable s line.outcome (repin? := repin?) fun attempt => do
      let lock ← IO.mkRef (none : Option IO.FS.Handle)
      -- The store entry of the compile (`Module.noteServiceRecords`), handed over once the lock is given back, and only
      -- if `buildAction` saved the trace
      let entryAfter ← IO.mkRef (none : Option (Nat × JobM Unit))
      let saved ← IO.mkRef false
      try
        let b ← Internal.buildActionK depTrace mod.traceFile
          (mod.buildRemote presetup s line.outcome attempt setup? lock entryAfter req (skipCache := skipCache))
          (localHash? := some presetup.localTrace.hash)
          (remote? := (some ·.record)) (finalTrace := (·.depTrace))
          (saveTrace := fun b => b.recordable?.isSome && !b.arts.untraced) (savedLog? := (some ·.log))
        saved.set true
        let some grant := b.recordable? | return b
        if b.arts.untraced then return b
        let arts ← mod.cacheRemoteOutputs grant presetup b.depTrace.hash b.arts b.record
        return {b with arts}
      finally
        if let some h ← lock.swap none then discard <| h.unlock.toBaseIO
        if let some (weight, entry) ← entryAfter.swap none then
          if ← saved.get then mod.writeEntryBehind weight entry
  let repin ← IO.mkRef false
  let mut stale? : Option Nat := none
  let mut attemptsLeft := runtimeProbeAttempts
  let mut settled := false
  let mut built? : Option (RemoteBuild × ServiceRuntimePin) := none
  let mut presetup := presetup
  let mut setup? : Option ModuleSetup := none
  repeat
    let active := settled || (!noBuild && (← buildUsesService s))
    let mut pin? : Option ServiceRuntimePin := none
    if active then
      match ← pinThrough stale? with
      | none => return none
      | some (.ok pin) => pin? := some pin
      | some (.error e) =>
        line.outcome.set (.error "runtime")
        error s!"{mod.name}: the build pinned no runtime of the build service's workers: {e}"
    else
      pin? ← mod.pinWithoutProbe? s presetup
    -- The module's key under this pin and its launcher, as the compile's identity binds them
    if let some pin := pin? then
      presetup := presetup.withRuntime (some pin.runtime.hex) (some pin.launcher.sha256.hex)
      setTrace (s.mixTimeout presetup.trace)
      let depTrace ← getTrace
      -- The decision runs before the request (`Module.decideModule`): a kept module sends none, and keeps the pin it
      -- was decided under as its provenance
      unless noBuild do
        match ← mod.decideModule presetup depTrace pin? with
        | .kept arts keep parts =>
          line.outcome.set (.ofRecord "kept" arts.remote?)
          recordRemoteKept
          if let some record := arts.remote? then
            mod.registerServiceReplay s record (pure presetup) (.pinned pin) (some arts)
          return some (← mod.publishKept presetup depTrace arts keep parts)
        | .compile spec? => setup? := spec?.map (·.setup)
    -- `buildAction` fails before any request under `--no-build`
    if noBuild then
      line.outcome.set (.error "no-build")
      mod.noteGatherStop presetup (← getTrace)
      discard <| build presetup (.unpinned "--no-build sends no request") none false
      return none
    unless active do
      -- The session is not active: settle it, then probe, re-key and decide again; a recorded pin never vouches for a
      -- fresh compile
      unless (← useService s line.outcome) do return none
      settled := true
      continue
    let some pin := pin? | return none
    repin.set false
    if let some b ← build presetup (.pinned pin) (some repin) stale?.isSome setup? then
      built? := some (b, pin)
      break
    unless (← repin.get) do return none
    -- The compile ran under another runtime than the pin, or its own code exited with 78: the build probes again, and
    -- the module, which has not finished, is decided again under the new pin
    stale? := some pin.epoch
    attemptsLeft := attemptsLeft - 1
    if attemptsLeft == 0 then break
  -- A refusal may cost reuse, never a build: still refused after the bound, the module compiles once more without the
  -- runtime pin (`RuntimeRequirement.unpinned`), with the action cache neither read nor filled, and the build uses its
  -- outputs but records none of them (no store entry, no saved trace, no Lake cache entry, no `-o` entry). The previous
  -- saved trace goes with the previous outputs, under the publication lock (`Module.buildRemote`), and its job's trace is
  -- the key of no measured runtime (`withRuntime none`, a value no other process has), so nothing of it matches what a
  -- later build finds: the next build compiles it again. An importer's records bind the record and outputs it actually
  -- returned. That compile's own exit is final
  if built?.isNone && attemptsLeft == 0 then
    logInfo s!"{mod.name}: no worker of the build service ran its compile under the pinned runtime in \
      {runtimeProbeAttempts} attempts, so it compiles once without the runtime pin, and nothing of that compile is \
      recorded (no store entry, no Lake cache entry, no publication): it can be neither kept nor restored"
    presetup := presetup.withRuntime none
    setTrace (s.mixTimeout presetup.trace)
    if let some b ← build presetup (.unpinned "the compile after the runtime bound") none true setup? then
      line.outcome.set b.outcome
      (← moduleBuildState).compiled.atomically (m := BaseIO) (modify (·.insert mod.name))
      return some b.arts
    return none
  let some (b, pin) := built?
    | return none
  line.outcome.set b.outcome
  -- Its request settled its imports (`Module.serviceFor`)
  (← moduleBuildState).compiled.atomically (m := BaseIO) (modify (·.insert mod.name))
  if b.arts.untraced then return some b.arts
  (← moduleBuildState).publication.atomically (m := BaseIO) <|
    modify fun state => {state with hashes := state.hashes.insert mod.name b.depTrace.hash}
  mod.registerServiceReplay s b.record (pure presetup) (.pinned pin) (some b.arts)
  stamp b.arts.descrs
  return some b.arts

end RemoteExec

def  adjustMTime (arts : ModuleOutputArtifacts) (traceFile : FilePath) : JobM ModuleOutputArtifacts := do
  match (← getMTime traceFile |>.toBaseIO) with
  | .ok mtime =>
    return arts.setMTime mtime
  | .error (.noFileOrDirectory ..) => -- trace file may not exist
    return arts
  | .error e =>
    error s!"failed to retrieve module artifact modification time: {e}"

inductive ModuleFetchState
| complete (arts : ModuleOutputArtifacts)
| incomplete (savedTrace : SavedTrace) (ltar? : Option Artifact)

/--
The artifacts of the module's outputs that `descrs` describes, each at its file in the module's
build directory with the modification time and identity (`Artifact.id?`) that `mtime` and `id` give for its position,
and the descriptions and files in that order.
-/
def Module.outputArtifacts (mod : Module) (descrs : ModuleOutputDescrs) (mtime : Nat → MTime)
    (obj : Nat → Option FileObj := fun _ => none) :
    ModuleOutputArtifacts × Array (ArtifactDescr × FilePath) := Id.run do
  let art (descr : ArtifactDescr) (path : FilePath) : StateM (Array (ArtifactDescr × FilePath)) Artifact :=
    modifyGet fun files =>
      let a : Artifact := {descr, name := path.toString, path, mtime := mtime files.size}
      ({a with id? := (obj files.size).map (·.1), state? := (obj files.size).map (·.2)}, files.push (descr, path))
  StateT.run (s := #[]) do return {
    isModule := descrs.isModule
    olean := ← art descrs.olean mod.oleanFile
    oleanServer? := ← descrs.oleanServer?.mapM (art · mod.oleanServerFile)
    oleanPrivate? := ← descrs.oleanPrivate?.mapM (art · mod.oleanPrivateFile)
    ilean := ← art descrs.ilean mod.ileanFile
    irSig? := ← descrs.irSig?.mapM (art · mod.irSigFile)
    ir? := ← descrs.ir?.mapM (art · mod.irFile)
    c? := ← descrs.c?.mapM (art · mod.cFile)
    bc? := ← descrs.bc?.mapM (art · mod.bcFile)
    ltar? := ← descrs.ltar?.mapM (art · mod.ltarFile)
    reads? := ← descrs.reads?.mapM (art · mod.readsFile)
    qcontrib? := ← descrs.qcontrib?.mapM (art · mod.qcontribFile)
    contribSha256? := descrs.contribSha256?
    heldEntry? := descrs.heldEntry?
  }

/--
Whether `descrs` describes the outputs that `Module.computeArtifacts` (for `isModule` and `skipIR`)
reads from the build directory, with their `.hash` files. The trace's own archive is not one of those outputs.
-/
def ModuleOutputDescrs.isComputed (descrs : ModuleOutputDescrs) (isModule skipIR : Bool) : Bool :=
  descrs.isModule == isModule &&
  descrs.oleanServer?.isSome == isModule && descrs.oleanPrivate?.isSome == isModule &&
  descrs.irSig?.isSome == (isModule && !skipIR) && descrs.ir?.isSome == (isModule && !skipIR) &&
  descrs.c?.isSome == !(isModule && skipIR) && descrs.bc?.isSome == Lean.Internal.hasLLVMBackend ()

/-- A file's line of an outputs stamp: its name, device, inode, size, and modification and status-change times. -/
def stampLine (name : String) (m : IO.FS.Metadata) : String :=
  s!"{name} {m.device} {m.inode} {m.byteSize} {m.modified.sec} {m.modified.nsec} {m.statusChanged.sec} \
    {m.statusChanged.nsec}"

/--
`stampLine`, but for a racily clean file (`isRacy`: its status changed within its file system's tick of the stamp), or one
whose bytes the stamp does not vouch for (`unread`: a copy of its cache entry that a restore kept, `isEntryCopy`), the
status-change seconds are `racy`, so that the line matches no stat and the next check reads the file (git's racily clean
entries): a write within the same tick could leave its stat as stamped.
-/
def stampLineMarked (name : String) (m : IO.FS.Metadata) (unread := false) : BaseIO String := do
  if unread || (← isRacy m) then
    return s!"{name} {m.device} {m.inode} {m.byteSize} {m.modified.sec} {m.modified.nsec} racy {m.statusChanged.nsec}"
  return stampLine name m

/--
The first line of an outputs stamp. A stamp without it is one of an older Lake, which could stamp an output that another
program had changed (`Module.stampOutputDescrs`).
-/
def stampChecked := "checked"

/--
The lines of an outputs stamp (`stampLine`), by the name each begins with. In a stamp without `stampChecked` each one is
empty: it matches no stat, so Lake reads the file.
-/
def stampLines (stamp? : Option String) : Std.HashMap String String :=
  let lines := (stamp?.getD "").splitOn "\n"
  let checked := lines.head? == some stampChecked
  lines.foldl (init := {}) fun m l =>
    match l.splitOn " " with
    | name :: _ :: _ => m.insert name (if checked then l else "")
    | _ => m

/--
Whether the build-directory output `m` is a copy of the artifact cache's entry of `descr` that a restore kept because
the entry took no more links (`restoreArtifact?`): its only link, while the entry exists as another file. A hard link
fails so (`EMLINK`) once the entry has as many links as its file system allows, which an entry that thousands of modules
share byte for byte reaches within a few trees that use one cache; or the cache is on another file system, where every
output is a copy. The copy's bytes are what a read of it gives, and the entry stays in the cache: a file with one link
whose entry is gone is no copy, so the full path puts the entry back.
-/
def isEntryCopy (cache : Cache) (descr : ArtifactDescr) (m : IO.FS.Metadata) : BaseIO Bool := do
  unless m.numLinks == 1 do return false
  let .ok e ← (cache.artifactDir / descr.relPath).metadata.toBaseIO | return false
  return !(m.device == e.device && m.inode == e.inode)

/--
The outputs stamp (`Module.outputsStampFile`) of the module's outputs that `descrs` describes, as
their files in the build directory are now (each file's device, inode, size, and modification and status-change
times: a file put back with its old size and modification time on a reused inode has another status-change time),
and each file's description, path and metadata; or none if `ok` rejects a file or a file cannot be
read. With `hashFiles`, the stamp also records each output's `.hash` file, which
`Module.computeArtifacts` reads, with its status-change time too. With `markRacy`, a file that is racily clean before
`ok`, which can read it, or that has one link (as a copy of its entry that a restore kept has, `isEntryCopy`, which
`ok` can take unread), has the mark of `stampLineMarked`.
-/
def Module.stampOutputFiles (mod : Module) (descrs : ModuleOutputDescrs)
    (ok : ArtifactDescr → IO.FS.Metadata → JobM Bool) (hashFiles := false) (markRacy := false) :
    JobM (Option (String × Array (ArtifactDescr × FilePath × IO.FS.Metadata))) := do
  let line (name : String) (m : IO.FS.Metadata) (unread : Bool) : BaseIO String :=
    if markRacy then stampLineMarked name m unread else pure (stampLine name m)
  let mut stamp := stampChecked ++ "\n"
  let mut files := #[]
  for (descr, path) in (mod.outputArtifacts descrs fun _ => default).2 do
    let .ok m ← path.metadata.toBaseIO | return none
    let unread := markRacy && m.numLinks == 1
    stamp := stamp ++ (← line descr.relPath.toString m unread) ++ "\n"
    unless (← ok descr m) do return none
    if hashFiles then
      let .ok h ← (FilePath.mk (path.toString ++ ".hash")).metadata.toBaseIO | return none
      stamp := stamp ++ (← line s!"{descr.relPath}.hash" h false) ++ "\n"
    files := files.push (descr, path, m)
  return some (stamp, files)

/--
Whether the `.hash` files of the outputs `files` (`Module.stampOutputFiles`), which
`Module.computeArtifacts` would read, give the hashes that the trace gives.
-/
def hashFilesHold (files : Array (ArtifactDescr × FilePath × IO.FS.Metadata)) : BaseIO Bool :=
  files.allM fun (descr, path, _) => do
    return (← Hash.load? (FilePath.mk (path.toString ++ ".hash"))) == some descr.hash

/-- Whether the file whose metadata is `m` is the artifact cache's entry of `descr` (the same device and inode). -/
def isCacheEntry (cache : Cache) (descr : ArtifactDescr) (m : IO.FS.Metadata) : BaseIO Bool := do
  let .ok e ← (cache.artifactDir / descr.relPath).metadata.toBaseIO | return false
  return m.device == e.device && m.inode == e.inode

/--
The object of the build-directory output `path`, whose metadata is `m`, where it is the artifact cache's entry of
`descr` (`isCacheEntry`) and one read of it gives `descr`'s hash (`importAtRest`, as for an import): with no wait for its
status to settle, since every link and unlink of the entry by a tree that restores from the cache moves its
status-change time. Where the stat moved during the read in its status-change time or link count alone, or the file is
racily clean, the object's state is `racy`: it matches no stat, so no stamp takes it and a compile that imports it reads
it again after the compile. It is `m`'s object but for its state. `none` where the file is no link of the entry, or the
read found other bytes or another object: the caller then reads it at rest.
-/
def entryOutputAtRest? (cache : Cache) (descr : ArtifactDescr) (path : FilePath) (m : IO.FS.Metadata)
    (reads : IO.Ref Nat) : JobM (Option FileObj) := do
  unless (← isCacheEntry cache descr m) do return none
  let some obj ← importAtRest path descr.hash (reads? := some reads) | return none
  let stated : FileObj := ((m.device, m.inode), stateOf m)
  unless obj.sameIgnoringStatus stated do return none
  if obj == stated then
    let ctx ← getBuildContext
    (ctx.outputObjs.atomically (modify (·.insert obj descr.hash)) : BaseIO Unit)
  return some obj

/--
Removes the module's output at `path`, which a check read as other bytes than the ones that `descrs`, the description of
its saved trace, gives it (`descr`). Under the publication lock (`Module.lockPublication`), and only if the trace there
still describes these outputs and the file still differs: since the check read the trace, another build that shares the
build directory can have published its own outputs, which it may be saving now.
-/
def Module.removeRejected (mod : Module) (descrs : ModuleOutputDescrs) (descr : ArtifactDescr) (path : FilePath) :
    JobM Unit :=
  mod.withPublicationLock do
    unless (← readTraceFile mod.traceFile).describes descrs do return
    unless (← readAtRest path descr.hash) matches .differs do return
    removeFileIfExists path
    clearFileHash path

/--
What the module's output `path`, whose stat is not its stamp's, holds against the hash `hash` that the trace gives
(`readAtRest`). One file is read once a build (`BuildContext.outputObjs`): the outputs of many modules are one file, a
link of one entry of the artifact cache, so a link that any job or tree adds or removes changes the stat of each. Where
that happened around every read, the rule for an import decides (`importAtRest`): the output has the bytes if a read
gave them between two stats that differ in the status-change time and link count alone. The object is then one that no
stat matches, so nothing stamps it. Any other output that was not at rest is not taken, and the module's compile, if it
gets one, names it (`BuildContext.notAtRest`).
-/
def Module.outputAtRest (mod : Module) (path : FilePath) (hash : Hash) (reads : IO.Ref Nat) : JobM AtRest := do
  let ctx ← getBuildContext
  if let some obj ← (fileObj? path : BaseIO _) then
    if (← (ctx.outputObjs.atomically get : BaseIO _)).find? obj == some hash then return .same obj
  let found ← readAtRest path hash (reads? := some reads)
  if let .same obj := found then
    (ctx.outputObjs.atomically (modify (·.insert obj hash)) : BaseIO Unit)
  unless found matches .unsettled | .unreadable do return found
  if found matches .unsettled then
    if let some obj ← importAtRest path hash (reads? := some reads) then return .same obj
  let n ← (reads.get : BaseIO _)
  let why := if found matches .unreadable then "cannot be read" else s!"changed around each of Lake's {n} reads of it"
  logVerbose s!"{mod.name}: its output '{path}' {why}, so the outputs in its build directory are not taken as they are"
  (ctx.notAtRest.atomically (modify (·.insert mod.name s!"its output '{path}' {why}")) : BaseIO Unit)
  return found

/--
`Module.unchangedOutputs?`'s check of the outputs alone, where it cannot take the module (a `.hash` file is missing, or
an output has one link and is no copy of its entry that the stamp names, `isEntryCopy`): each output whose stat is not
its stamp's line, or that is racily clean, is read again, and
other bytes than the trace's are never left to the full path's restore, which takes an output that is its cache entry's
link as it is (Verification v44's betweenown row): the entry leaves the cache, and the file is removed. An output with
no stamp line is left to that restore.
-/
def Module.dropRewrittenOutputs (mod : Module) (descrs : ModuleOutputDescrs) (stamp? : Option String) :
    JobM Unit := do
  let old := stampLines stamp?
  if old.isEmpty then return
  let cache ← getLakeCache
  for (descr, path) in (mod.outputArtifacts descrs fun _ => default).2 do
    let .ok m ← path.metadata.toBaseIO | continue
    let some line := old.get? descr.relPath.toString | continue
    if line == stampLine descr.relPath.toString m && !(← isRacy m) then continue
    -- A link of the cache entry: one read with no wait (`entryOutputAtRest?`); other bytes, or a file that moved
    -- otherwise, are read again below
    if (← entryOutputAtRest? cache descr path m (← IO.mkRef 0)).isSome then continue
    unless (← readAtRest path descr.hash) matches .differs do continue
    -- Under `--no-build` the build writes nothing: the output stays as it is found (`Workspace.tryNoBuild`)
    if (← getNoBuild) then
      logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records"
      continue
    if ← isCacheEntry cache descr m then
      let what ← quarantineEntry {descr, name := path.toString, path := cache.artifactDir / descr.relPath, mtime := 0}
      logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records; its cache entry, \
        which it is a link of: {what}"
    else
      logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records"
    mod.removeRejected descrs descr path

/--
The module's outputs at their files in its build directory, found without the full path's restore
from the artifact cache: its saved trace describes them for `inputHash`, each file has a second link
or is a copy of its entry that a restore kept (`isEntryCopy`) and that the stamp names (the same device and inode: the
full path stamps such a copy only where its link failed, and links any other), and each is unchanged since a build found
it to be the cache's entry, or such a copy with the bytes of its hash (it has the identity that the module's outputs
stamp, in `Module.outputsStampFile`, records) or, where the stamp records other identities or none (as in a copy of the
tree and its cache), is the cache's entry now, or is such a copy that Lake reads now with those bytes; its stamp is
then set again, unless under `--no-build`. The module's cache mapping must exist, so that a cache
that lost it, or was removed, gets it again on the full path. Replays the trace's log and takes a
local archive that the trace does not name, as the full path does. Not under `--rehash`, nor in a
build that records the package's outputs (`-o`), which needs the entries.

With `hashFiles` (service mode), the trace's archive is left out: the stamp covers only the files that
a replay of service mode reads, and the archive is the verified local one, as `computeArtifacts`
takes it. The stamp then also covers each output's `.hash` file (`stampOutputFiles`), whose content a
new stamp checks against the trace (`hashFilesHold`). `admit` runs last, before anything is stamped or
replayed; when it answers `false`, the call returns `none` with no effect.
-/
def Module.unchangedOutputs? (mod : Module) (savedTrace : SavedTrace) (inputHash : Hash) (hashFiles := false)
    (admit : JobM Bool := pure true) : JobM (Option ModuleOutputArtifacts) := do
  unless (← getTrustHash) do return none
  if (← Internal.getOutputsRef? mod.pkg).isSome then return none
  let .ok data := savedTrace | return none
  unless data.depHash == inputHash do return none
  let some descrs := savedTrace.moduleOutputDescrs? | return none
  let descrs := if hashFiles then {descrs with ltar? := none} else descrs
  let stamp? ← (← getStamps).find? mod.outputsStampFile mod.name.toString
  let cache ← getLakeCache
  let old := stampLines stamp?
  -- A copy of its entry that a restore kept (`isEntryCopy`) is taken only as the file that the stamp names: the full path
  -- stamps a copy only where its link failed, and links any other
  let stampedCopy (descr : ArtifactDescr) (m : IO.FS.Metadata) : BaseIO Bool := do
    let some line := old.get? descr.relPath.toString | return false
    unless ((line.splitOn " ").drop 1).take 2 == [toString m.device, toString m.inode] do return false
    isEntryCopy cache descr m
  let some (now, files) ← mod.stampOutputFiles descrs
      (fun descr m => return m.numLinks ≥ 2 || (← stampedCopy descr m)) hashFiles | do
    mod.dropRewrittenOutputs descrs stamp?
    return none
  unless (← (cache.outputsFile mod.pkg.cacheScope inputHash).pathExists) do return none
  let restamp := stamp? != some now
  -- Each file's object as the stamp stored it with the trace's hash, or as Lake reads it again
  let mut objs : Array (Option FileObj) := files.map fun (_, _, m) => some ((m.device, m.inode), stateOf m)
  -- Whether every file read again was at rest as the new stamp states it (`entryOutputAtRest?`)
  let mut settled := true
  if restamp then
    for h : i in [0:files.size] do
      let (descr, path, m) := files[i]
      -- A racily clean file (`isRacy`) may have changed within its tick since the stamp, with no change of its stat
      if old.get? descr.relPath.toString == some (stampLine descr.relPath.toString m) && !(← isRacy m) then continue
      let reads ← IO.mkRef 0
      let start ← IO.monoNanosNow
      if let some obj ← entryOutputAtRest? cache descr path m reads then
        logVerbose s!"{mod.name}: its output '{path}' changed status since its stamp, so Lake hashed it again: its \
          bytes are the ones its trace records ({← reads.get} reads, {((← IO.monoNanosNow) - start) / 1000000} ms)"
        unless obj == ((m.device, m.inode), stateOf m) do settled := false
        objs := objs.set! i (some obj)
        continue
      -- Not the object the stamp stored (a link or an unlink since, a rewrite, or no stamp), or racily clean: Lake
      -- reads its bytes again, as git's index does for a file whose stat changed
      let atRest ← mod.outputAtRest path descr.hash reads
      let took := s!"{← reads.get} reads, {((← IO.monoNanosNow) - start) / 1000000} ms"
      if atRest matches .unsettled | .unreadable then return none
      let some obj := (match atRest with | .same o => some o | _ => none) | do
        -- Other bytes than the trace's: never adopted. Where the file is the cache entry (an output restored as a
        -- link of it), the entry holds them too, so it leaves the cache and no tree restores it; the module then
        -- compiles, or is fetched again. Under `--no-build` the build writes nothing: the output stays as it is found
        if (← getNoBuild) then
          logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records"
          return none
        if ← isCacheEntry cache descr m then
          let what ← quarantineEntry
            {descr, name := path.toString, path := cache.artifactDir / descr.relPath, mtime := 0}
          logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records; its cache entry, \
            which it is a link of: {what}"
        else
          logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records"
        mod.removeRejected descrs descr path
        return none
      -- The object read must be the one stamped now, and the cache entry its trace names (the same device and inode), or
      -- a copy of that entry that a restore kept (`isEntryCopy`), whose bytes this read gave; any other file takes the
      -- full path
      unless obj == ((m.device, m.inode), stateOf m) &&
          ((← isCacheEntry cache descr m) || (← isEntryCopy cache descr m)) do
        return none
      logVerbose s!"{mod.name}: its output '{path}' changed status since its stamp, so Lake hashed it again: its \
        bytes are the ones its trace records ({took})"
      objs := objs.set! i (some obj)
    -- Read after the identities above, so that a later change of a `.hash` file shows in the next check
    if hashFiles then
      unless (← hashFilesHold files) do return none
  unless (← admit) do return none
  -- A file whose stat moved around its read, or that is racily clean, is not stamped: the old stamp stays, which it does
  -- not match, so the next build reads it again
  if restamp && settled then
    unless (← getNoBuild) do
      setStamp mod.outputsStampFile mod.name.toString now
  -- The trace is current (checked above), so this replays its log
  discard <| savedTrace.replayCachedIfUpToDate inputHash
  -- Each file is the cache entry its trace names, whose bytes are the hash's (the stamp's object, or read again)
  let arts := (mod.outputArtifacts descrs (fun i => files[i]?.map (·.2.2.modified) |>.getD default)
    (fun i => objs[i]?.join)).1
  if arts.ltar?.isNone then
    if let some ltar ← mod.verifiedLocalLtar? (locked := false) then
      return some {arts with ltar? := some ltar}
  return some arts

/--
Records the module's outputs that `descrs` describes in its outputs stamp (in `Module.outputsStampFile`,
set for a later write of the stamp queue: `setStamp`) when each build-directory file is the artifact
cache's entry (the same device and inode), and the entry has the bytes of its hash: its stat is the one that Lake stored
with it, or Lake reads it (`entryIntact`); or where a file is a copy of its entry that a restore kept because the entry
took no more links (`isEntryCopy`). Otherwise, and under `--no-build`, it records no stamp for
the module, and the next build reads its files. That build also reads each file that is racily clean now, and each such
copy, whose lines have the mark (`stampLineMarked`), so this one does not: from then on its stamp takes the copy.

With `hashFiles` (service mode), the archive of `descrs` is left out, as `unchangedOutputs?` leaves it
out, and each output that is not the artifact cache's entry is first made that entry where both have
the hash that `descrs` gives (`linkCacheEntry`). The stamp then also records each output's `.hash` file
(`stampOutputFiles`), and writes a missing one; none is recorded unless each holds the hash that `descrs` gives
(`hashFilesHold`). The relinks and the writes of `.hash` files run in one hold of the module's publication lock, and not
at all while another build holds it (`Module.ifPublicationUnlocked`): a build that published between the hash of a file
and its rename would find old bytes under its trace, and one that published between the read of a file and the write of
its `.hash` an old hash beside its file. A skipped one only leaves the module with no stamp, so that the next build reads
its files again. A module whose outputs are all their entries, each with its `.hash` file, opens no lock file.
-/
def Module.stampOutputDescrs (mod : Module) (descrs : ModuleOutputDescrs) (hashFiles := false) :
    JobM Unit := do
  if (← getNoBuild) then return
  let descrs := if hashFiles then {descrs with ltar? := none} else descrs
  let cache ← getLakeCache
  if hashFiles then
    let relink ← (mod.outputArtifacts descrs fun _ => default).2.filterM fun (descr, path) => do
      return (← (path.isSameFile (cache.artifactDir / descr.relPath)).toBaseIO) matches .ok false
    let hashless ← (mod.outputArtifacts descrs fun _ => default).2.filterM fun (_, path) => do
      return !(← (FilePath.mk (path.toString ++ ".hash")).pathExists) && (← path.pathExists)
    unless relink.isEmpty && hashless.isEmpty do
      let repairAll : JobM Unit := do
        for (descr, path) in relink do linkCacheEntry cache descr path
        -- A lost `.hash` file is written from the trace once the output's bytes are read, as `Module.outputsAtRest` does
        for (descr, path) in hashless do
          if (← readAtRest path descr.hash) matches .same _ then
            holdOutputStep (path.fileName.getD "") "hash"
            writeFileHash path descr.hash
      mod.ifPublicationUnlocked repairAll
  -- A racily clean file (`isRacy`, e.g. just restored) could change within its tick with no change of its stat: its
  -- line matches no stat (`stampLineMarked`), and the next check reads it
  -- That a file is the entry says nothing of its bytes: a write into it, or into the link before its rename to the file,
  -- changes both. The caller took the stat before this check, so a later write shows in the next one
  let intact (descr : ArtifactDescr) (m : IO.FS.Metadata) : BaseIO Bool := do
    -- A copy that a restore kept has one link, so its line has the mark, and the next build reads the file
    if ← isEntryCopy cache descr m then return true
    unless (← isCacheEntry cache descr m) do return false
    -- Its line has the mark, so the next build reads the file
    if (← isRacy m) then return true
    unless (← entryIntact (cache.artifactDir / descr.relPath) descr.hash) matches .intact do return false
    -- Another process may have replaced the entry before Lake looked at its bytes
    isCacheEntry cache descr m
  let some (stamp, files) ← mod.stampOutputFiles descrs (fun descr m => intact descr m) hashFiles (markRacy := true)
    | return
  if hashFiles then
    unless (← hashFilesHold files) do return
  setStamp mod.outputsStampFile mod.name.toString stamp

/--
Records the module's outputs that its trace describes (those that `unchangedOutputs?` compares) with
`Module.stampOutputDescrs`.

`savedTrace` is the trace that the build read before its cache fetch for `inputHash`. When it is
current for `inputHash`, its descriptions are the stamp's: the fetch then writes no trace unless it
unpacks an archive, and a stamp of other descriptions only fails to match later. Otherwise the trace
file is read again.
-/
def Module.stampOutputs (mod : Module) (savedTrace : SavedTrace) (inputHash : Hash) : JobM Unit := do
  if (← getNoBuild) then return
  let current := match savedTrace with | .ok data => data.depHash == inputHash | _ => false
  let trace ← if current then pure savedTrace else readTraceFile mod.traceFile
  let some descrs := trace.moduleOutputDescrs? | return
  mod.stampOutputDescrs descrs

/--
Where nothing is restored (`noRestore`, the gather of `lake usage audit sample`): the outputs of a module that is up to date
by its trace, when some of them are in Lake's artifact cache alone, else none. A restore leaves an output there unless the
package restores all of them (`Module.restoreAllArtifacts?`), and gives the importers the entry's path, as here. Each output,
in the build directory or the cache, is read and must have the hash its trace names. When none is missing, none is read.
-/
def Module.outputsInCache? (mod : Module) (savedTrace : SavedTrace) (inputHash : Hash) :
    JobM (Option ModuleOutputArtifacts) := do
  unless ← mod.pkg.isArtifactCacheReadable do return none
  let .ok data := savedTrace | return none
  unless data.depHash == inputHash && (← traceCommitted data.commit?) do return none
  let some descrs := savedTrace.moduleOutputDescrs? | return none
  let dir := (← getLakeCache).artifactDir
  let (arts, files) := mod.outputArtifacts {descrs with ltar? := none} fun _ => default
  let mut inCache : Array FilePath := #[]
  for (_, path) in files do
    unless ← path.pathExists do inCache := inCache.push path
  if inCache.isEmpty then return none
  for (descr, path) in files do
    let file := if inCache.contains path then dir / descr.relPath else path
    unless (← readAtRest file descr.hash) matches .same _ do return none
  let place (a : Artifact) : Artifact := if inCache.contains a.path then {a with path := dir / a.descr.relPath} else a
  return some {arts with
    olean := place arts.olean, oleanServer? := arts.oleanServer?.map place
    oleanPrivate? := arts.oleanPrivate?.map place, ilean := place arts.ilean
    irSig? := arts.irSig?.map place, ir? := arts.ir?.map place, c? := arts.c?.map place, bc? := arts.bc?.map place
    reads? := arts.reads?.map place, qcontrib? := arts.qcontrib?.map place}

/--
With no writable artifact cache, and in service mode (`Module.fetchRemote`), whether the module's outputs at their files
in its build directory are still the ones its current trace (`savedTrace`) describes, by its outputs stamp
(`Module.outputsStampFile`), which keeps (stat, hash)
pairs as git's index does: each line is the stat of an object read at rest with the trace's hash. A file whose stat is
not its line's (or that has none, or is racily clean, `isRacy`) is read again (`outputAtRest`): the trace's bytes are
kept and stamped, so that the next build reads none; other bytes are never replayed: the file and its `.hash` file are
removed, and the module compiles; where the file is the entry of a cache the package writes (an output restored as a
link of it), the entry holds them too, so it leaves the cache and no tree restores it, as `Module.unchangedOutputs?`
does. Each output's `.hash` file, which `Module.computeArtifacts` trusts, must give the
trace's hash; a missing one (as a restore from a cache that the package does not write leaves) is written from the
trace once the output's bytes are read. A stat of each output and of its `.hash` file on each replay, and a read of
each output whose stat changed, once after the compile that wrote it too. With `--rehash`, each output is read. A
trace that describes no outputs (an older Lake's) is taken as it is. Returns `none` where the module must compile, else
each output's object, read at rest with the trace's hash (the stamp's, or the one read again), which the replayed
artifacts carry (`ModuleOutputArtifacts.withObjs`), so that an importer's compile reads none of them.

With `--rehash`, where the package does not write the artifact cache (as `Module.replayHeld?` decides, `editingC`), the
user takes the files as they are, as r24.1 and r25.9 do: a generated C or bitcode file of other bytes (an edit) stays,
and its object compiles from it. Where it writes the cache, the file can be a link of the cache's entry, which then
holds the edit: it is rejected, as without `--rehash`. What importers read is checked always. Such a file gets no
stamp, the trace keeps the generated file's hash, and the replay's artifacts carry the file's own hash, so
`cacheIfMade` stores them under no key; the next build without `--rehash` reads the file and puts the generated one
back.
-/
def Module.outputsAtRest (mod : Module) (savedTrace : SavedTrace) : JobM (Option (Array (FilePath × FileObj))) := do
  -- A trace of an older Lake describes no outputs, so nothing is checked against it (as before)
  let some descrs := savedTrace.moduleOutputDescrs? | return some #[]
  let descrs := {descrs with ltar? := none}
  if ← getNoRestore then
    let mut objs := #[]
    for (descr, path) in (mod.outputArtifacts descrs fun _ => default).2 do
      let .same obj ← readAtRest path descr.hash | return none
      objs := objs.push (path, obj)
    return some objs
  let rehash := !(← getTrustHash)
  let editable := rehash && !(← mod.pkg.isArtifactCacheWritable)
  let adopts (path : FilePath) : Bool := editable && (path == mod.cFile || path == mod.bcFile)
  let mut adopted : Array FilePath := #[]
  let reject (descr : ArtifactDescr) (path : FilePath) : JobM Unit := do
    -- Under `--no-build` the build writes nothing: the output stays as it is found, and the module needs a build
    if (← getNoBuild) then
      logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records"
      return
    let cache ← getLakeCache
    let entry? : Option String ← id do
      unless (← mod.pkg.isArtifactCacheWritable) do return none
      let .ok m ← path.metadata.toBaseIO | return none
      unless (← isCacheEntry cache descr m) do return none
      some <$> quarantineEntry {descr, name := path.toString, path := cache.artifactDir / descr.relPath, mtime := 0}
    match entry? with
    | some what => logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records; its cache \
        entry, which it is a link of: {what}; removed it, so the module compiles"
    | none => logWarning s!"{mod.name}: its output '{path}' does not hold the bytes its trace records; removed it, so \
        the module compiles"
    mod.removeRejected descrs descr path
  let mut files? ← mod.stampOutputFiles descrs (fun _ _ => pure true) (hashFiles := true)
  if files?.isNone then
    -- A restore that wrote no `.hash` files (from a cache that the package does not write): each such output is read,
    -- and its `.hash` file written from the trace where its bytes are the trace's
    for (descr, path) in (mod.outputArtifacts descrs fun _ => default).2 do
      if ← (FilePath.mk (path.toString ++ ".hash")).pathExists then continue
      let before? ← fileObj? path
      let hash ← match ← mod.outputAtRest path descr.hash (← IO.mkRef 0) with
        | .same _ => pure descr.hash
        | .differs =>
          -- Its own hash, as `--rehash` writes it later, so that the read of the outputs' stats finds a `.hash` file
          if adopts path then computeBinFileHash path else
            reject descr path
            return none
        | .unreadable | .unsettled => return none
      holdOutputStep (path.fileName.getD "") "hash"
      writeFileHash path hash
      -- No lock is held: another build can have published another file and its `.hash` since the read (`fetchFileHash`)
      let now? ← fileObj? path
      unless before?.any (fun before => now?.any (before.sameIgnoringStatus ·)) do clearFileHash path
    files? ← mod.stampOutputFiles descrs (fun _ _ => pure true) (hashFiles := true)
  let some (now, files) := files? | return none
  let stamp? ← (← getStamps).find? mod.outputsStampFile mod.name.toString
  let old := if (← getTrustHash) then stampLines stamp? else {}
  let mut stamp := true
  let mut objs := #[]
  for (descr, path, m) in files do
    if old.get? descr.relPath.toString == some (stampLine descr.relPath.toString m) && !(← isRacy m) then
      objs := objs.push (path, ((m.device, m.inode), stateOf m))
      continue
    let reads ← IO.mkRef 0
    let start ← IO.monoNanosNow
    let atRest ← mod.outputAtRest path descr.hash reads
    let took := s!"{← reads.get} reads, {((← IO.monoNanosNow) - start) / 1000000} ms"
    match atRest with
    | .same obj =>
      objs := objs.push (path, obj)
      -- The stamp holds the stat taken before the read: only where it is the object read
      unless obj == ((m.device, m.inode), stateOf m) do stamp := false
      logVerbose s!"{mod.name}: its output '{path}' has another stat than its stamp's, so Lake read it again: its \
        bytes are the ones its trace records ({took})"
    | .differs =>
      if adopts path then
        adopted := adopted.push path
        stamp := false
        logInfo s!"{mod.name}: its output '{path}' is not the generated file; with --rehash it is taken as it is, and \
          a build without --rehash puts the generated file back"
        continue
      reject descr path
      return none
    | .unreadable | .unsettled => return none
  unless (← hashFilesHold (files.filter fun (_, path, _) => !adopted.contains path)) do return none
  if stamp && !(← getNoBuild) then
    setStamp mod.outputsStampFile mod.name.toString now
  return some objs

/--
Each output's hash and object that `Module.outputsAtRest` returned for the replay of `savedTrace`, by its part's
extension, for `Module.computeArtifacts` (`trusted`): the trace's hash of each output that `objs` holds, which
`outputsAtRest` found at rest with that hash and whose `.hash` file it found to give it (`hashFilesHold`). Nothing with
`--rehash`, which takes each output's own hash, or where the build writes nothing to the build directory
(`getNoRestore`).
-/
def Module.replayTrusted (mod : Module) (savedTrace : SavedTrace) (objs : Array (FilePath × FileObj)) :
    JobM (Std.TreeMap String (Hash × FileObj)) := do
  unless (← getTrustHash) && !(← getNoRestore) do return {}
  let some descrs := savedTrace.moduleOutputDescrs? | return {}
  let mut trusted : Std.TreeMap String (Hash × FileObj) := {}
  for (descr, path) in (mod.outputArtifacts {descrs with ltar? := none} fun _ => 0).2 do
    if let some (_, obj) := objs.find? (·.1 == path) then
      trusted := trusted.insert descr.ext (descr.hash, obj)
  return trusted

/--
Recursively build a Lean module.
Fetch its dependencies and then elaborate the Lean source file, producing
all possible artifacts (e.g., `.olean`, `.ilean`, `.c`, `.bc`).
-/
def Module.recBuildElabArts (mod : Module) : FetchM (Job ModuleOutputArtifacts) := do
  /-
  Remark: `withRegisterJob` must register `presetupJob` to display module builds
  in the job monitor. However, it must also include the fetching of the job to
  ensure all logs end up under its caption in the job monitor.
  -/
  withRegisterJob mod.name.toString do
  let presetupJob ← mod.presetup.fetch
  let moduleTimes? ← getModuleTimes?
  let prio := moduleTimes?.map (·.prio mod.name) |>.getD Task.Priority.default
  -- In service mode, the job writes one line to `LAKE_REMOTE_EXEC_LOG`, on every path (`ModuleLine`)
  let line? ← (← getLakeEnv).remoteExec?.mapM (ModuleLine.new ·.log?)
  -- While another build holds the claim of the module's input, the job waits without a thread,
  -- and then fetches again (see `runWithClaimWaits`)
  let job ← presetupJob.bindM (prio := prio) fun presetup => do
    setTrace presetup.trace
    -- Its presetup read the source, so the record keeps this module's line without checking it.
    if let some mt := moduleTimes? then mt.markSeen mod.name
    if let some line := line? then
      line.start.set (some (← RemoteLogStart.now))
    runWithClaimWaits fun sawDone => do
      let before := (← getThe JobState).buildTime
      let compiled ← trackBuilds
      match ← fetchCore presetup sawDone line? with
      | .done arts =>
        if let some mt := moduleTimes? then
          -- Only a compile (a `.build` action) records its time: a skip and a cache restore record nothing.
          let ms := (← getThe JobState).buildTime - before
          if (← compiled) && ms > 0 then
            let imports := presetup.directImports.filterMap (·.module?.map (·.name))
            mt.record {name := mod.name, ms, imports}
        mod.noteContrib arts
        return .done (← adjustMTime arts mod.traceFile)
      | .wait wait => return .wait wait
  if let some line := line?.filter (·.log?.isSome) then mod.writeUnwrittenLine line job else return job
where
  /- Restores the module's outputs from the Lake cache, unless `needRecord` (`Module.fetchRemote`'s rule) answers
  `true` for the hit's service record and whether it is an archive or has the mark (`CacheHit.fromArchive`; an archive
  hit has no record): then it restores nothing, so that the caller builds the module. The trace of a restored entry,
  and the entry of an unpacked archive, keep the mark of the entry or of the unpacked trace (`Module.unpackLtar`). -/
  fetchFromCache? presetup savedTrace restoreAll (line? : Option ModuleLine) (inputHash? : Option Hash := none)
      (remoteRead := true) (needRecord : Option RemoteExec.Record → Bool → JobM Bool := fun _ _ => pure false)
      (remoteOnly := false) :
      JobM ModuleFetchState := do
    let inputHash := inputHash?.getD (← getTrace).hash
    -- A toolchain that is not admitted turns off every reuse route (`usageAdmission`)
    if (← usageAdmission).isSome then return .incomplete savedTrace none
    -- An entry's key covers every input of its compile, so a hit is an exact replay. Outside service mode (`line?`
    -- none), a module whose read record is not known restores nothing: such a record is lost, or the record of a
    -- service compile that read files the client staged, which no tree receives without the service deciding. In
    -- service mode the hit is the same service action (`Module.fetchRemote`).
    unless presetup.readsKnown || line?.isSome do return .incomplete savedTrace none
    -- An archive of this input that this process could not unpack is not tried again.
    if (← rejectedArchives.atomically (return (← get).contains (mod.archiveKey inputHash)) : Bool) then
      return .incomplete savedTrace none
    let plain := (← getLakeEnv).remoteExec?.isNone
    let rejected ← mod.recordRejected savedTrace.remote?
    let savedTrace := if rejected || (plain && savedTrace.remote?.isSome) then SavedTrace.missing else savedTrace
    let shared : JobM (Option (CacheHit ModuleOutputs)) :=
      getArtifactsUsingCache? inputHash mod.pkg mod.name.toString (some presetup.srcHash)
        (remoteRead := remoteRead) (localRead := false)
    let hit? ← if remoteOnly then shared else
      getArtifacts? inputHash savedTrace mod.pkg mod.name.toString (some presetup.srcHash) remoteRead
    -- Outputs are reused only with their contribution record, whose header must have `searchFree` (C2); an archive names
    -- its record in the trace it unpacks, and holds it. The checks of their read record, which the key does not cover, must
    -- hold now, for what a compile under this key is handed to load (`handed`): another key than the module's own is the
    -- one after the promotion of its inputs (`Module.retraceInputs`)
    let handed : JobM HandedLoads := mod.setupLoads presetup (promoted := inputHash?.isSome)
    let acceptable (hit : CacheHit ModuleOutputs) : JobM Bool := do
      if (plain && hit.remote?.isSome) || (← mod.recordRejected hit.remote?) then return false
      if let .arts arts := hit.arts then
        unless ← heldKeepUsable arts.heldEntry? hit.usageKeep? hit.remote? do return false
        -- a held keep's mapping hands out outputs the service holds: only once they are confirmed there now
        if arts.heldEntry?.isSome && hit.usageKeep?.isSome then
          let some record := hit.remote? | return false
          -- the restore below replaces local files whose bytes differ, so a local file proves nothing
          unless ← mod.confirmHeld record arts.descrs (mapped? := some arts) do return false
        if let some why ← mod.storedContribRefusal? arts.contribSha256? (arts.qcontrib?.map (·.path)) then
          logVerbose s!"{mod.name}: the outputs Lake's cache holds for its input are not reused: {why}"
          return false
        if let some why ← cachedReadsRefusal? (← handed) (arts.reads?.map (·.path)) then
          logVerbose s!"{mod.name}: the outputs Lake's cache holds for its input are not reused: {why}"
          return false
      if hit.fromRemoteCache || hit.fromRemoteRestore then return true
      let archive := hit.arts matches .ltar ..
      return !(← needRecord (if archive then none else hit.remote?) (archive || hit.fromArchive))
    let hit? ← match hit? with
      | some hit => do
        if !(← acceptable hit) then
          if remoteOnly then pure none else shared
        else if line?.isSome && !remoteOnly && !savedTrace.hasInputHash inputHash &&
            hit.remote?.isNone && !hit.fromRemoteCache && !hit.fromRemoteRestore then
          pure ((← shared) <|> some hit)
        else pure (some hit)
      | none => pure none
    let some hit := hit? | return .incomplete savedTrace none
    unless ← acceptable hit do return .incomplete savedTrace none
    let checked := (hit.fromRemoteCache || hit.fromRemoteRestore) && hit.remote?.isNone
    holdOutputStep mod.name.toString "restore"
    -- Under the publication lock, as a compile publishes: no other build's outputs or trace mix with these
    mod.withPublicationLock do
    match hit.arts with
    | .ltar ltar =>
      updateAction .unpack
      -- The archive's outputs, and its trace, replace the module's: the `.hash` files of the old
      removeFileIfExists mod.traceFile
      mod.clearOutputArtifacts
      mod.clearOutputHashes
      -- A cached archive whose digests match but which does not unpack is a cache miss: the
      -- module compiles, and this process does not restore that archive again. A hard link made
      -- now names the exact file that the unpack reads, whatever another process later puts at
      -- the entry's name (see `Module.rejectArchive`). Only an archive in the cache's artifacts
      -- can be taken out of the cache, and only a cache this package writes gets a link (by
      -- default the artifact cache is read and not written): any failure leaves no witness, and
      -- the unpack goes on.
      let cache ← getLakeCache
      let witness? ← do
        if (← mod.pkg.isArtifactCacheWritable) &&
            ltar.path.toString.startsWith (cache.artifactDir.toString ++ "/") then
          let make : IO FilePath := do
            let day := witnessDay (← wallClockSecs)
            let witness ← uniqueTmpPath (cache.quarantineDir / s!"witness.{day}")
            createParentDirs witness
            reapWitnesses cache
            IO.FS.hardLink ltar.path witness
            return witness
          pure (← make.toBaseIO).toOption
        else
          pure none
      -- The unpacked trace takes the commit and the keep of what named the archive (`CacheHit.commit`, `usageKeep?`):
      -- `restored` for a mapping
      let unpacked ← mod.tryUnpackLtar ltar.path inputHash hit.commit hit.usageKeep? checked
      if let .error log := unpacked then
        mod.rejectArchive inputHash ltar.path witness? log
        discard <| (removeFileIfExists (witness?.getD "")).toBaseIO
        return .incomplete .missing none
      discard <| (removeFileIfExists (witness?.getD "")).toBaseIO
      if let .ok (.error e) := unpacked then
        removeFileIfExists mod.traceFile
        mod.clearOutputArtifacts
        error s!"{mod.name}: could not install the archived build trace locally: {e}"
      -- Note: This branch implies that only the ltar output is (validly) cached.
      -- Thus, we use only the new trace unpacked from the ltar to resolve further artifacts.
      let savedTrace ← readTraceFile mod.traceFile
      let descrs? := savedTrace.moduleOutputDescrs?
      -- Still under the publication lock taken above. The unpacked trace has the keep of the mapping that named the
      -- archive (`hit.usageKeep?`, which `getArtifactsUsingCache?` checked), or, where the mapping has none, the keep in
      -- the archive's own trace, which an archive that an older Lake packed can have: checked again here
      let current := (← heldKeepUsable (descrs?.bind (·.heldEntry?)) savedTrace.usageKeep? savedTrace.remote?) &&
        (← usageKeepCurrent savedTrace.usageKeep?)
      let refusal? ← if current then do
          let archivedReads? := if ← mod.readsFile.pathExists then some mod.readsFile else none
          let why? ← mod.storedContribRefusal? (descrs?.bind (·.contribSha256?)) (some mod.qcontribFile)
          if why?.isSome then pure why? else cachedReadsRefusal? (← handed) archivedReads?
        else pure (some "the archive's held usage entry is unavailable, or its keep is of another store, generation or Lake")
      if let some why := refusal? then
        logVerbose s!"{mod.name}: the archive Lake's cache holds for its input is not reused: {why}"
        mod.clearOutputArtifacts
        mod.clearOutputHashes
        removeFileIfExists mod.traceFile
        return .incomplete .missing none
      -- The unpacked outputs are the module's, whether they restore here or the caller replays the
      -- unpacked trace; an archive keeps no service record
      ModuleLine.noteFound line? none hit.fromRemoteCache
      let arts? ← getArtifactsUsingTrace? inputHash savedTrace mod.pkg
      if let some (arts : ModuleOutputArtifacts) := arts? then
        let some arts ← mod.restoreAllArtifacts? {arts with ltar? := some ltar}
            (ltarCommit? := some (hit.commit, inputHash))
          | return .incomplete savedTrace (some ltar)
        savedTrace.log.replay
        if (← mod.pkg.isArtifactCacheWritable) then
          let arts := {(← mod.cacheOutputArtifacts presetup.isModule restoreAll presetup.postponeCompile) with
            contribSha256? := arts.contribSha256?
            heldEntry? := arts.heldEntry?
          }
          -- Note: Cache service metadata is not preserved on an output update because it would
          -- result in downloading module outputs that are not available on the remote.
          unless arts.cacheSkipped do
            mod.publishMapping <|
              (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash arts.descrs
                (log := savedTrace.log) (overwrite := true) (fromArchive := savedTrace.fromArchive)
                (usageKeep? := savedTrace.usageKeep?)
          return .complete {arts with fromRemoteCache := checked}
        else
          return .complete {arts with fromRemoteCache := checked}
      else
        let ltar? ← if restoreAll then do
            let ltar? ← restoreArtifact? mod.ltarFile ltar
            if let some restored := ltar? then mod.writeLtarCommit hit.commit inputHash restored.descr.hash
            pure ltar?
          else pure (some ltar)
        return .incomplete savedTrace ltar?
    | .arts arts =>
      -- The trace in place, read again under the lock as r25.9 reads it: another build that shares the build directory
      -- can have published other outputs and their trace since the caller read `savedTrace`. The outputs keep the
      -- trace in place only while it is still that one
      let now ← readTraceFile mod.traceFile
      let now := if (← mod.recordRejected now.remote?) || (plain && now.remote?.isSome) then SavedTrace.missing
        else now
      let unchanged := match savedTrace, now with
        | .ok saved, .ok now => (toJson saved).compress == (toJson now).compress
        | .ok _, _ | _, .ok _ => false
        | _, _ => true
      -- Normalizing a saved trace's descriptors must preserve its commit and checked-restore mark.
      let fromSavedTrace := hit.fromRemoteRestore || (hit.commit matches .build ..)
      let same := unchanged && (fromSavedTrace ||
        (savedTrace.hasInputHash inputHash &&
          savedTrace.moduleOutputDescrs?.map toJson == some (toJson arts.descrs) &&
          savedTrace.remote?.map toJson == hit.remote?.map toJson &&
          savedTrace.fromRemoteCache == checked))
      unless same do
        removeFileIfExists mod.traceFile
        mod.clearOutputHashes
        mod.clearOutputArtifacts
      let some arts ← mod.restoreAllArtifacts? arts (onlyNeeded := !restoreAll && !checked)
          (ltarCommit? := some (hit.commit, inputHash)) | do
        unless same do mod.clearOutputArtifacts
        return .incomplete (if same then savedTrace else .missing) none
      if same then
        discard <| savedTrace.replayCachedIfUpToDate inputHash
      else
        let runtime? := (← getTrace).runtimeInput?
        writeFetchTrace mod.traceFile inputHash (toJson arts.descrs) hit.log
          (if inputHash?.isNone then some presetup.localTrace.hash else none) (remote? := hit.remote?)
          (fromArchive := hit.fromArchive && !checked) (usageKeep? := hit.usageKeep?) (fromRemoteCache := checked)
          (inputs := if inputHash?.isNone then runtime?.toArray else #[])
      ModuleLine.noteFound line? hit.remote? hit.fromRemoteCache
      let arts := {arts with fromRemoteCache := checked}
      -- Reuse a previously packed ltar if one exists and still is the one packed
      if arts.ltar?.isNone then
        -- In the restore's hold of the publication lock
        if let some ltar ← mod.verifiedLocalLtar? (locked := true) then
          return .complete {arts with ltar? := some ltar}
      return .complete arts
  fromLocalCache (presetup : ModulePreSetup) (line : ModuleLine) (savedTrace : SavedTrace)
      (needRecord : Option RemoteExec.Record → Bool → JobM Bool)
      (other? : Option (ModulePreSetup × Hash)) (remoteOnly : Bool) : JobM (Option ModuleOutputArtifacts) := do
    -- `other?`: the pre-setup and input hash of the key of a service compile (`Module.fetchRemote`)
    let (presetup, inputHash?) := match other? with
      | some (p, h) => (p, some h)
      | none => (presetup, none)
    let restore? : Option Bool ←
      if (← mod.pkg.isArtifactCacheWritable) then some <$> mod.pkg.restoreAllArtifacts
      else if (← mod.pkg.isArtifactCacheReadable) then pure (some true)
      else pure none
    let some restore := restore? | return none
    match ← fetchFromCache? presetup savedTrace restore (some line)
        (needRecord := needRecord) (inputHash? := inputHash?) (remoteOnly := remoteOnly) with
    | .complete arts => return some arts
    | .incomplete savedTrace ltar? =>
      -- An archive can contain every output without separate cache entries. Its trace and bytes
      -- must still verify before those unpacked outputs can be reused.
      let .ok data := savedTrace | return none
      unless ← usageKeepCurrent data.usageKeep? do return none
      let name? := savedTrace.moduleOutputDescrs?.bind (·.heldEntry?)
      unless ← heldKeepUsable name? data.usageKeep? data.remote? do return none
      unless savedTrace.fromRemoteCache || (ltar?.isSome && !(← needRecord data.remote? data.fromArchive)) do
        return none
      let inputHash := inputHash?.getD (← getTrace).hash
      unless data.depHash == inputHash do return none
      let writable ← mod.pkg.isArtifactCacheWritable
      let cacheWith? := if writable then some restore else none
      -- Rejected outputs cannot keep the unpack's trace, which can carry the checked-restore mark. Only while it is
      -- still that trace: another build can have published since the unpack released the lock. In the hold of the
      -- module's publication lock in which `keepOutputs?` checks them
      let dropTrace : JobM Unit := do
        let now ← readTraceFile mod.traceFile
        if savedTrace.moduleOutputDescrs?.all now.describes then
          removeFileIfExists mod.traceFile
          mod.clearOutputArtifacts
      let some arts ← mod.keepOutputs? presetup.isModule presetup.postponeCompile
          savedTrace cacheWith? (onMismatch? := some dropTrace)
        | return none
      line.outcome.set (.error "source-changed")
      mod.checkSourceUnchanged presetup (discard := false)
      line.outcome.set (.error "materialize")
      data.log.replay
      let arts := {arts with ltar?}
      if writable then
        unless arts.cacheSkipped do
          mod.publishMapping <|
            (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash arts.descrs (log := data.log)
              (fromArchive := data.fromArchive) (usageKeep? := data.usageKeep?)
      return some {arts with fromRemoteCache := savedTrace.fromRemoteCache}
  /- In service mode (`line?`), fetches through the service, and writes the job's line when the job is
  done or fails here; a run that waits for a claim writes none. -/
  fetchCore (presetup : ModulePreSetup) (sawDone : Bool) (line? : Option ModuleLine) :
      JobK ModuleOutputArtifacts (ClaimLoop ModuleOutputArtifacts) := do
    let some line := line? | JobK.lift (fetchLocal presetup sawDone none)
    let some s ← remoteSession? | JobK.lift (fetchLocal presetup sawDone none)
    modifyTrace s.mixTimeout
    withRemoteLine mod.name.toString (line.write mod) line.outcome
      (fetchService presetup sawDone s line) (done := (· matches .done _))
  fetchService (presetup : ModulePreSetup) (sawDone : Bool) (s : RemoteSession) (line : ModuleLine) :
      JobK ModuleOutputArtifacts (ClaimLoop ModuleOutputArtifacts) := do
    line.outcome.set (.error "setup")
    let savedTrace ← usableTrace mod (← readTraceFile mod.traceFile)
    -- A toolchain that is not admitted turns off every reuse route, the service's action cache included: the module
    -- compiles here, where the fallback allows it (`localUnadmitted`)
    match ← usageAdmission with
    | none =>
      -- The key a compile on the service is made under: the build's pinned runtime and its launcher
      -- (`Module.pinnedRuntime`), as the compile's identity binds them, so that no saved trace or Lake cache entry made
      -- under another runtime or through another launcher is replayed or restored. A build that can probe probes here,
      -- before every reuse route (the saved trace's replay, the Lake cache restore, the decision). A build that cannot
      -- (under `--no-build`, or whose service could not be reached, at the session or at this probe) keys under the last
      -- pin this Lake cache recorded for this service (`Module.unprobedPin?`), so that it stamps, restores and keeps
      -- what the service builds of that pin made, which keep that pin as their provenance. With no pin (no record, or a
      -- probe that was refused or answered wrongly) no reuse route runs here: a service-mode module is never reused under
      -- the local key, under which no service compile was made, and `Module.fetchRemote` pins before it reuses anything
      let inUse ← if (← getNoBuild) then pure false else buildUsesService s
      let pin? ← if inUse then
          match ← mod.pinnedRuntime s with
          | .ok pin => pure (some pin)
          | .error (.unavailable ..) => mod.recordedPin? s true
          | .error _ => pure none
        else mod.pinWithoutProbe? s presetup
      let presetup ← match pin? with
        | some pin => do
          let keyed := presetup.withRuntime (some pin.runtime.hex) (some pin.launcher.sha256.hex)
          setTrace (s.mixTimeout keyed.trace)
          pure keyed
        | none => pure presetup
      let stamps ← usesOutputsStamp
      if stamps && pin?.isSome then
        -- A replay that fails did not bring the outputs into the tree
        line.outcome.set (.error "materialize")
        if let some arts ← stampedOutputs? presetup s savedTrace then
          if let (some record, some pin) := (savedTrace.remote?, pin?) then
            mod.registerServiceReplay s record (pure presetup) (.pinned pin) (some arts)
          line.outcome.set (.ofRecord "stamp" savedTrace.remote?)
          return .done {arts with remote? := savedTrace.remote?, fromRemoteCache := savedTrace.fromRemoteCache}
      if let some arts ← mod.fetchRemote presetup pin? s line savedTrace
          (fun t needRecord other? remoteOnly => fromLocalCache presetup line t needRecord other? remoteOnly)
          (fun descrs => do if stamps then mod.stampOutputDescrs descrs (hashFiles := true)) mod.outputsAtRest then
        return .done arts
    | some (file, why) =>
      unless (← getNoBuild) do
        localUnadmitted s line.outcome s!"{mod.name}: the toolchain is not admitted ({file}: {why}): no cache and \
          no build service may give its outputs, and LAKE_REMOTE_EXEC_FALLBACK does not let it compile on this machine"
    let result ← fallbackResult
    -- A fallback compile that fails gives the line no exit code
    line.outcome.set {result}
    line.found.set none
    let compiled ← trackBuilds
    let r ← fetchLocal presetup sawDone (some line)
    if r matches .done _ then
      if (← compiled) then
        recordRemoteLocal
        line.outcome.set {result, exitCode? := some 0}
      else
        let found := (← line.found.get).getD (.ofRecord "local-cache" none)
        if found.result == "kept" then recordRemoteKept
        line.outcome.set found
    return r
  /- Whether the build stamps the module's outputs and checks their stamp, on the condition on which
  `fetchLocal` does (`Module.unchangedOutputs?`, `Module.stampOutputs`): the package writes the
  artifact cache and restores every artifact. -/
  usesOutputsStamp : JobM Bool := do
    if ← getNoRestore then return false
    return (← mod.pkg.isArtifactCacheWritable) && (← mod.pkg.restoreAllArtifacts)
  /- The outputs-stamp check of `fetchLocal` (`Module.unchangedOutputs?`) in service mode, before
  `Module.fetchRemote`, for outputs that its replay would take as they are (the outputs that
  `Module.computeArtifacts` gives, with the `.hash` files it reads) and that `needServiceRecord` sends
  to no service. -/
  stampedOutputs? (presetup : ModulePreSetup) (s : RemoteSession) (savedTrace : SavedTrace) :
      JobM (Option ModuleOutputArtifacts) := do
    let some descrs := savedTrace.moduleOutputDescrs? | return none
    if ← mod.recordRejected savedTrace.remote? then return none
    if (← getLakeEnv).remoteCache?.isSome && savedTrace.remote?.isNone && !savedTrace.fromRemoteCache then
      return none
    unless descrs.isComputed presetup.isModule presetup.postponeCompile do return none
    let admit : JobM Bool := do
      return !(← needServiceRecord s savedTrace.remote? savedTrace.fromArchive)
    mod.unchangedOutputs? savedTrace (← getTrace).hash (hashFiles := true) (admit := admit)
  fetchLocal (presetup : ModulePreSetup) (sawDone : Bool) (line? : Option ModuleLine) :
      JobM (ClaimLoop ModuleOutputArtifacts) := do
    -- Whether this call compiles the module (not an earlier action of the job it continues)
    let compiledHere ← trackBuilds
    let depTrace ← getTrace
    have : GetMTime Module := ⟨(·.getMTime presetup.isModule presetup.postponeCompile)⟩
    have : CheckExists Module := ⟨(·.checkExists presetup.isModule presetup.postponeCompile)⟩
    let savedTrace ← usableTrace mod (← readTraceFile mod.traceFile)
    if ← getNoRestore then
      if let some arts ← mod.outputsInCache? savedTrace depTrace.hash then return .done arts
    if (← mod.pkg.isArtifactCacheWritable) && !(← getNoRestore) then
      let restore ← mod.pkg.restoreAllArtifacts
      if restore then
        if let some arts ← mod.unchangedOutputs? savedTrace depTrace.hash then
          ModuleLine.noteReplay line? savedTrace.remote?
          return .done arts
      match (← fetchFromCache? presetup savedTrace restore line?) with
      | .complete arts =>
        if restore then mod.stampOutputs savedTrace depTrace.hash
        return .done arts
      | .incomplete savedTrace ltar? =>
        let logPos ← getLogPos
        let status ← savedTrace.replayIfUpToDate' (oldTrace := presetup.srcMTime) mod depTrace
        let replayEnd ← getLogPos
        -- The input lock while `withLock` holds it
        let held ← IO.mkRef (none : Option InputLock)
        /-
        Runs `build`, which may compile or unpack the outputs, with the trace and archive to go on
        with, holding the input lock unless it is off (`acquireInputLock?`). Under the lock the local
        cache is read again: another Lake process may have cached the outputs meanwhile, and their
        restore replaces the replay above (what was logged after the replay stays).
        -/
        let withLock (build : SavedTrace → Option Artifact → JobM (ClaimLoop ModuleOutputArtifacts)) :
            JobM (ClaimLoop ModuleOutputArtifacts) := do
          let some lock ← acquireInputLock? mod.pkg.cacheScope depTrace.hash
            | build savedTrace ltar?
          held.set (some lock)
          try
            match (← fetchFromCache? presetup savedTrace restore line? (remoteRead := false)) with
            | .complete arts =>
              modifyThe Log fun log => log.dropFrom logPos ++ log.takeFrom replayEnd
              if restore then mod.stampOutputs savedTrace depTrace.hash
              return .done arts
            | .incomplete savedTrace ltar? => build savedTrace ltar?
          finally
            if let some lock ← held.swap none then lock.releasePublishing
        -- Maps the input to the cached outputs `arts`, which the trace `current` describes. It is the caller's, not
        -- read here again: another build can have replaced the module's outputs and trace since the caller read them,
        -- and would give kept outputs a mapping with no keep
        let cacheOutputs (arts : ModuleOutputArtifacts) (current : SavedTrace) (ltar? : Option Artifact)
            (claim? : Option HeldClaim) : JobM (ClaimLoop ModuleOutputArtifacts) := do
          -- The trace holds the log of the action that produced the outputs (their replay, restore
          -- by input hash, unpack or build), their archive mark and their keep
          let arts := {arts with
            ltar? := arts.ltar? <|> ltar?
            heldEntry? := current.moduleOutputDescrs?.bind (·.heldEntry?)
          }
          let log := current.log
          -- Queued before the local mapping is written: a build that finds the mapping never
          -- compiles (or queues) this input. After a crash between the two, the next build
          -- restores the outputs through the trace without queueing them, so they stay queued once.
          -- A queue line or a mapping would name artifacts that the cache does not hold. The supersede
          -- rule (`Cache.writeOutputsCore`) keeps accepted outputs until a source compile replaces them.
          -- Outputs of a compile whose read record is not the one the key covers (`Module.buildLean`) get no mapping
          -- and no queue line: the key does not describe them. Nor do outputs that no trace describes (another build
          -- was killed while it replaced them), or a trace that does not speak for this input: nothing says whether they
          -- were kept
          let keyed := (← ModuleReads.load mod.readsFile (fresh := false)).restorable
          let traced := current.speaksFor depTrace.hash
          unless arts.cacheSkipped || !keyed || !traced do
            if (← compiledHere) then
              -- `lake cache push` packs the per-file outputs into the archive it uploads
              queueCompiledOutputs claim? mod.pkg depTrace.hash mod.name.toString
                (some presetup.srcHash) (toJson {arts.descrs with ltar? := none}) log
                (usageKeep? := current.usageKeep?) (publish := (← localRuntimeDigest).isSome)
            mod.publishMapping <|
              (← getLakeCache).writeOutputs mod.pkg.cacheScope depTrace.hash arts.descrs (log := log)
                (fromArchive := current.fromArchive) (usageKeep? := current.usageKeep?)
          return .done arts
        -- `made?`: what the compile or the unpack that just ran made, or the trace that is replayed describes
        let uncacheable (ltar? : Option Artifact) (made? : Option ModuleOutputDescrs) :
            JobM (ClaimLoop ModuleOutputArtifacts) := do
          let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
          let arts := arts.cacheIfMade made?
          return .done {arts with ltar? := arts.ltar? <|> ltar?}
        if !status.isUpToDate then
          -- The decision runs first (`Module.decideModule`): a kept module claims nothing, and publishes its outputs by
          -- input hash with its control generation, which a build of another generation takes as stale. Before it
          -- compiles, a build that writes the shared remote cache claims the input. While another build holds the claim,
          -- the job waits, then fetches again. `withLock` releases the input lock before the wait: the run after it
          -- takes the lock again.
          -- Neither the keep nor the compile takes the archive found before it: it holds other outputs, and what named
          -- it can have a keep that a compile's mapping would lose
          withLock fun _ _ => do
            let spec? ← match ← decideLocal presetup depTrace line? with
              | .kept arts keep parts =>
                -- A keep publishes its outputs by input hash, with its store and generation (`Module.publishKept`)
                return .done (← mod.publishKept presetup depTrace arts keep parts)
              | .compile spec? => pure spec?
            match ← claimInput mod.pkg depTrace.hash sawDone with
            | .wait wait => return .wait wait
            | .compile claim? =>
              withClaim claim? do
                let made ← mod.buildLean presetup (spec? := spec?)
                let (arts, trace) ← mod.cacheCompiledArtifacts presetup made.descrs restore
                cacheOutputs arts trace none claim?
        else
          -- Whether the build directory holds the outputs the saved trace describes
          let exist ← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile
          if exist then
            ModuleLine.noteReplay line? savedTrace.remote?
            let kept? ← withClaim none do
              unless status.isCacheable do return some (← uncacheable ltar? savedTrace.moduleOutputDescrs?)
              let some arts ← mod.keepOutputs? presetup.isModule presetup.postponeCompile
                  savedTrace (cacheWith? := some restore)
                | return none
              -- Outputs a keep restored get no mapping here: the keep published theirs (`Module.publishKept`), or a
              -- later restore by this trace writes it (`getArtifactsUsingTrace?`), each with the keep's generation
              if savedTrace.usageKeep?.isSome then return some (.done {arts with ltar? := arts.ltar? <|> ltar?})
              -- `keepOutputs?` checked each output that it saved against the hashes of this trace
              some <$> cacheOutputs arts savedTrace ltar? none
            if let some r := kept? then return r
          -- The unpack or rebuild and the caching count as a running compile (`withClaim`); the
          -- wait for the input lock does not
          withLock fun _ ltar? => withClaim none do
            -- Restoring from the archive stamps the trace with the current input hash, so only
            -- missing outputs after a verified hash match are restored
            let unpacked? ← if !exist && status == .hashUpToDate then unpackLocalLtar presetup depTrace.hash
              else pure none
            -- Rebuilds outputs that exist, which `keepOutputs?` rejected, and missing ones after
            -- an mtime-only match, which leaves the hash unconfirmed
            let made ← unpacked?.getDM ((·.descrs) <$> mod.buildLean presetup)
            -- After a compile, no archive found before it, as above
            let ltar? := if unpacked?.isSome then ltar? else none
            if status.isCacheable then
              let (arts, trace) ← mod.cacheCompiledArtifacts presetup made restore
              cacheOutputs arts trace ltar? none
            else
              uncacheable ltar? (some made)
    else .done <$> do
      let status ← savedTrace.replayIfUpToDate' (oldTrace := presetup.srcMTime) mod depTrace
      if status.isUpToDate then
        if (← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile) then
          -- Replayed on its trusted hashes only while its outputs are the trace's (else they are removed)
          if let some objs ← mod.outputsAtRest savedTrace then
            ModuleLine.noteReplay line? savedTrace.remote?
            let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
              (trusted := ← mod.replayTrusted savedTrace objs)
            -- The record's SHA-256 of the trace in hand, which `Module.noteContrib` would otherwise read the trace again
            -- for, as a replay of another route carries it (`Module.fetchRemote`)
            let arts := {arts with contribSha256? := savedTrace.moduleOutputDescrs? >>= (·.contribSha256?)}
            return (arts.withObjs objs).cacheIfMade savedTrace.moduleOutputDescrs?
        -- As above: restore on a hash match and rebuild on a mtime match.
        let unpacked? ← if status == .hashUpToDate then unpackLocalLtar presetup depTrace.hash else pure none
        let made ← unpacked?.getDM ((·.descrs) <$> mod.buildLean presetup)
        return (← mod.computeArtifacts presetup.isModule presetup.postponeCompile).cacheIfMade (some made)
      else
        if (← mod.pkg.isArtifactCacheReadable) && !(← getNoRestore) then
          match (← fetchFromCache? presetup savedTrace true line?) with
          | .complete arts =>
              return arts
          | .incomplete savedTrace ltar? =>
            if (← savedTrace.replayIfUpToDate (oldTrace := presetup.srcMTime) mod depTrace) then
              if let some objs ← mod.outputsAtRest savedTrace then
                ModuleLine.noteReplay line? savedTrace.remote?
                let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
                let arts := {arts.withObjs objs with ltar? := arts.ltar? <|> ltar?}
                return arts.cacheIfMade savedTrace.moduleOutputDescrs?
            decideOrBuildLocal presetup depTrace line?
        else
          decideOrBuildLocal presetup depTrace line?
  /-
  The decision of a stale module (`Module.decideModule`), unless the build writes nothing (`--no-build`), where a keep,
  which writes the outputs, needs a build too. In service mode a keep is the line's result (`ModuleLine.noteKept`).
  -/
  decideLocal (presetup : ModulePreSetup) (depTrace : BuildTrace) (line? : Option ModuleLine) :
      JobM DecideOutcome := do
    if (← getNoBuild) then return .compile none
    let outcome ← mod.decideModule presetup depTrace
    if let .kept arts .. := outcome then ModuleLine.noteKept line? arts.remote?
    return outcome
  /- A stale module outside the artifact cache: kept by the decision, or compiled. -/
  decideOrBuildLocal (presetup : ModulePreSetup) (depTrace : BuildTrace) (line? : Option ModuleLine) :
      JobM ModuleOutputArtifacts := do
    match ← decideLocal presetup depTrace line? with
    | .kept arts .. => return arts
    | .compile spec? => mod.buildLean presetup (spec? := spec?)
  -- Unpacks the module's own `.ltar` (stamped with `inputHash`) into the build directory and
  -- returns the outputs that its trace describes, if it did. The archive carries its own trace, which vouches only for
  -- the archive, so it must still have the hash recorded when it was packed, and its commit sidecar must bind it for
  -- `inputHash` with a commit that counts (`Module.ltarCommit?`, PC14 r11); if not, it is removed instead (the caller
  -- then rebuilds). The unpacked trace takes the sidecar's commit, and the keep of the old trace, which alone says that
  -- the outputs were kept: a restore puts a kept module's archive here too. The old trace and outputs (but not
  -- the archive) are removed first: leantar skips members that already exist when the trace's
  -- input hash matches, and an unpack that is killed must not leave outputs that are not the
  -- archive's next to its trace. If the unpack fails, the module's outputs, their `.hash` files and its trace are
  -- removed, so that a retry cannot replay a partial result. So are they, with the archive, if the read record in it
  -- refuses a restore (`cachedReadsRefusal?`), as for an archive in Lake's cache: the trace of a `platformIndependent`
  -- module, which the archive was found by, does not say which libraries its compile loaded.
  unpackLocalLtar (presetup : ModulePreSetup) (inputHash : Hash) : JobM (Option ModuleOutputDescrs) := do
    -- Unpacking replaces the outputs, so it counts as a build under `--no-build`.
    if (← getNoBuild) || (← getNoRestore) then return none
    mod.withPublicationLock (unpackLocalArchive presetup inputHash)
  unpackLocalArchive (presetup : ModulePreSetup) (inputHash : Hash) : JobM (Option ModuleOutputDescrs) := do
    -- No archive (as when the outputs check removed an output that the trace still describes): the module compiles
    unless (← mod.ltarFile.pathExists) do return none
    let digest ← computeFileHash mod.ltarFile
    let expected? ← Hash.load? (mod.ltarFile.toString ++ ".hash")
    unless expected? == some digest do
      logWarning s!"{mod.ltarFile}: does not match the hash recorded when it was packed; rebuilding"
      mod.removeLtar
      return none
    let some commit ← mod.ltarCommit? inputHash digest | do
      logVerbose s!"{mod.ltarFile}: no commit that counts binds it for this input (PC14 r11); rebuilding"
      mod.removeLtar
      return none
    let clearUnpacked : JobM Unit := do
      removeFileIfExists mod.traceFile
      for file in #[mod.oleanFile, mod.oleanServerFile, mod.oleanPrivateFile, mod.ileanFile,
          mod.irSigFile, mod.irFile, mod.cFile, mod.bcFile, mod.readsFile, mod.qcontribFile, mod.qtraceFile] do
        removeOutputFile file
    let .ok old ← readTraceFile mod.traceFile | return none
    clearUnpacked
    let unpacked ← try mod.unpackLtar mod.ltarFile inputHash commit old.usageKeep? catch e =>
      mod.clearOutputArtifacts
      mod.clearOutputHashes
      removeFileIfExists mod.traceFile
      throw e
    if let .error e := unpacked then
      clearUnpacked
      error s!"{mod.name}: could not install the archived build trace locally: {e}"
    let savedTrace ← readTraceFile mod.traceFile
    let descrs? := savedTrace.moduleOutputDescrs?
    -- The unpacked trace takes the keep of the trace that was there when this build got the lock: another build that shares
    -- the package can have published that one after this build judged the trace (`usableTrace`)
    let current := (← heldKeepUsable (descrs?.bind (·.heldEntry?)) savedTrace.usageKeep? savedTrace.remote?) &&
      (← usageKeepCurrent savedTrace.usageKeep?)
    let refusal? ← if current then do
        let archivedReads? := if ← mod.readsFile.pathExists then some mod.readsFile else none
        let why? ← mod.storedContribRefusal? (descrs?.bind (·.contribSha256?)) (some mod.qcontribFile)
        if why?.isSome then pure why? else cachedReadsRefusal? (← mod.setupLoads presetup) archivedReads?
      else pure (some "the archive's held usage entry is unavailable, or its keep is of another store, generation or Lake")
    if let some why := refusal? then
      logVerbose s!"{mod.name}: its local archive is not reused: {why}"
      removeFileIfExists mod.traceFile
      mod.clearOutputArtifacts
      return none
    if let some descrs := descrs? then
      let (arts, _) := mod.outputArtifacts descrs (fun _ => 0)
      discard <| mod.restoreContrib arts
    return descrs?

/-- The `ModuleFacetConfig` for the builtin `elabArtsFacet`. -/
public def Module.elabArtsFacetConfig : ModuleFacetConfig elabArtsFacet :=
  mkFacetJobConfig recBuildElabArts

@[inline] def Module.fetchOLeanCore
  (facet : String) (f : ModuleOutputArtifacts → Option Artifact) (errMsg : String) (mod : Module)
: FetchM (Job FilePath) := do
  (← mod.elabArts.fetch).mapM (sync := true) fun arts => do
      let some art := f arts
        | error errMsg
      /-
      Avoid recompiling unchanged OLean files.
      OLean files transitively include their imports.
      However, imports are pre-resolved by Lake, so they are not included in their trace.
      -/
      newTrace s!"{mod.name.toString}:{facet}"
      addTrace art.trace
      return art.path

/-- The `ModuleFacetConfig` for the builtin `oleanFacet`. -/
public def Module.oleanFacetConfig : ModuleFacetConfig oleanFacet :=
  mkFacetJobConfig <| fetchOLeanCore "olean" (·.olean)
    "No olean generated. This is likely an error in Lean or Lake."

/-- The `ModuleFacetConfig` for the builtin `oleanServerFacet`. -/
public def Module.oleanServerFacetConfig : ModuleFacetConfig oleanServerFacet :=
  mkFacetJobConfig <| fetchOLeanCore "olean.server" (·.oleanServer?) noServerOLeanError

/-- The `ModuleFacetConfig` for the builtin `oleanPrivateFacet`. -/
public def Module.oleanPrivateFacetConfig : ModuleFacetConfig oleanPrivateFacet :=
  mkFacetJobConfig <| fetchOLeanCore "olean.private" (·.oleanPrivate?) noPrivateOLeanError

/-- The `ModuleFacetConfig` for the builtin `ileanFacet`. -/
public def Module.ileanFacetConfig : ModuleFacetConfig ileanFacet :=
  mkFacetJobConfig fun mod => do
    (← mod.elabArts.fetch).mapM (sync := true) fun arts => do
      let art := arts.ilean
      /-
      Avoid recompiling unchanged Ilean files.
      Ilean files are assumed to only incorporate their own content
      and not transitively include their inputs (e.g., imports).
      Lean also produces LF-only Ilean files, so no line ending normalization.
      -/
      newTrace s!"{mod.name.toString}:ilean"
      addTrace art.trace
      return art.path

/--
Recursively fetch the module's code generation artifacts.

Unless code generation was postponed, elaboration already produced them.
Otherwise, `leanir` runs once elaboration (`elabArts`) has produced the `.olean`, under a trace of the module's parts,
the imports that `leanir` loads (`irSigTrace`), and what runs it: the compiler and the core modules whose IR it reads
(`BuildContext.leanTrace`), `leanir`'s own files and runtime (`leanirTrace`), and its configuration (the module's
options and package, which its setup hands it).
-/
def Module.recBuildIRArts (mod : Module) : FetchM (Job ModuleOutputArtifacts) := do
  withRegisterJob s!"{mod.name}:irArts" do
  let elabJob ← mod.elabArts.fetch
  elabJob.mapM fun elabArts => do
    -- Already complete because `elabArts` waits on it
    let presetup ← (← mod.presetup.fetch).await
    -- The setup's trace, which the `elabArts` job's is too before `fetchCore` mixes the timeout rule into it
    setTrace presetup.trace
    -- The hash of the module's trace and Lake cache entry when its job did not build it on the service: the
    -- `elabArts` job's, into which `fetchCore` mixes the timeout rule
    let jobHash := elabJob.getTrace.hash
    unless elabArts.c?.isNone do
      let elabArts ← trackOutputsIfEnabled jobHash elabArts
      return elabArts
    let depTrace := BuildTrace.nil s!"{mod.name} (leanir)"
      |>.mix (← importAllTrace elabArts) |>.mix presetup.irSigTrace
      |>.mix (← getBuildContext).leanTrace |>.mix (← leanirTrace)
      |>.mix (Module.recFetchPreSetup.traceOptions presetup.leanOptions "options")
      |>.mix (pureTrace mod.pkg.id? "Package.id?")
    let arts ← match ← replay? presetup elabArts depTrace with
      | some arts => pure arts
      | none => compile presetup elabArts depTrace
    let arts ← adjustMTime arts mod.irTraceFile
    let arts ← trackOutputsIfEnabled jobHash arts
    return arts
where
  /-
  The outputs in place, if their trace is up to date, and is the same after they are read: a publication removes the trace
  before it replaces a file, so another build that shares the build directory replaced none of them meanwhile.
  -/
  replay? (presetup : ModulePreSetup) (elabArts : ModuleOutputArtifacts) (depTrace : BuildTrace) :
      JobM (Option ModuleOutputArtifacts) := do
    let saved ← readTraceFile mod.irTraceFile
    unless ← saved.replayIfUpToDate mod.irFile depTrace presetup.srcMTime do return none
    let arts ← mod.computeIRArtifacts elabArts true
    let after ← readTraceFile mod.irTraceFile
    let same : Bool := match saved, after with
      | .ok before, .ok now => (toJson before).compress == (toJson now).compress
      | .ok _, _ | _, .ok _ => false
      | _, _ => true
    return if same then some arts else none
  /-
  Runs `leanir` with its files in a directory of its own (`Module.newStage`), and publishes them as `Module.buildLean`
  publishes a compile's: under the module's publication lock, held until `Internal.buildActionK` has written their trace,
  the old trace removed first. Where another process replaced an import that `leanir` reads, it runs again
  (`Module.withHashedImports`). It reads the elaboration's parts too, which another build that shares the build directory
  can replace while it runs. Its outputs are published only next to the elaboration that they are of: where the module's
  trace describes another one, or is gone, the job fails and leaves the other build's files as they are.
  -/
  compile (presetup : ModulePreSetup) (elabArts : ModuleOutputArtifacts) (depTrace : BuildTrace) :
      JobM ModuleOutputArtifacts := mod.withHashedImports fun moved => do
    let elabTrace ← readTraceFile mod.traceFile
    let lock ← IO.mkRef (none : Option IO.FS.Handle)
    let replacing ← IO.mkRef false
    let made ← IO.mkRef (none : Option ModuleOutputArtifacts)
    -- The trace that the run saves: `depTrace`, or one no build matches where it read a promoted import with other bytes
    let final ← IO.mkRef (depTrace, (none : Option Hash))
    try
      Internal.buildActionK (m := JobM) (α := PUnit) depTrace mod.irTraceFile
          (finalize := some (final.get : JobM _)) do
        let (stage, _, stageLock) ← mod.newStage
        try
          let staged (file : FilePath) : FilePath := stage / (file.fileName.getD file.toString)
          -- `leanir` imports at the `.exported` level whatever the options (`LeanIR`)
          let irSetup ← mkModuleSetup mod presetup .leanir (atServer := false)
          let irSetup := if let some own := irSetup.importArts.find? mod.name then
              {irSetup with importArts := irSetup.importArts.insert mod.name (elabArts.importArtifacts own)}
            else irSetup
          mod.fetchOutputs #["olean", "olean.server", "olean.private"] (some elabArts) (locked := false)
          fetchImportOutputs irSetup.importArts
          writeSetupFile irSetup (staged mod.irSetupFile)
          -- `leanir` writes no read record, so its imports must be the files hashed both before it runs and after. The
          -- module's own parts are checked by its trace, under the lock below
          let (hashed, keyed) ← mod.hashedImports (irSetup.importArts.filter fun n _ => n != mod.name)
          unless keyed do
            if let some nonce ← usageReadsTrace? .unknown then final.set (depTrace.mix nonce, none)
          let failed? : Option Log.Pos ← try
              compileLeanIR (staged mod.irSetupFile) (staged mod.irFile) (staged mod.cFile) (← getLeanPath)
                (← getLeanir)
              pure none
            catch e => pure (some e)
          if let some p ← movedImport? hashed then
            noteMovedImport moved hashed p
            if failed?.isNone then
              error s!"{mod.name}: its code generation read '{p}', which is not the file its key holds"
          if let some e := failed? then throw e
          lock.set (some (← mod.lockPublication))
          let now ← readTraceFile mod.traceFile
          let current : Bool := match elabTrace, now with
            | _, .ok _ => now.moduleOutputDescrs?.all (·.sameOutputs elabArts.descrs)
            | .ok _, _ => false
            | _, _ => true
          unless current do
            error s!"{mod.name}: another build replaced its outputs before its code was generated; build it again"
          mod.pkg.removeStaleStages
          removeFileIfExists mod.irTraceFile
          replacing.set true
          mod.clearIROutputArtifacts
          for file in #[mod.irSigFile, mod.irFile, mod.cFile, mod.irSetupFile] do
            publishFile (staged file) file
          let arts ← mod.computeIRArtifacts elabArts false
          -- The module's `-o` entry is under its own trace's hash, which names a promoted import's new bytes only if the
          -- service compiled the module after the promotion (`ModulePublication.hashes`)
          let publication ← (← moduleBuildState).publication.atomically (m := BaseIO) get
          let named := keyed || publication.hashes.contains mod.name
          made.set (some (if named then arts else {arts with olean := {arts.olean with cacheSkipped := true}}))
        catch e =>
          -- As in `Module.buildLean`: a failure before the old trace is removed removes nothing
          if ← replacing.get then
            try mod.clearIROutputArtifacts catch _ => pure ()
          throw e
        finally
          discard <| (removeDirAllIfExists stage).toBaseIO
          discard <| stageLock.unlock.toBaseIO
      let some arts ← made.get | error "unreachable: no outputs of leanir"
      return arts
    finally
      if let some h ← lock.get then discard <| h.unlock.toBaseIO
  importAllTrace arts := do
    let allArtsTrace := BuildTrace.nil s!"{mod.name}:importAllArts"
    if arts.isModule then
      let some oleanServer := arts.oleanServer?
        | error noServerOLeanError
      let some oleanPrivate := arts.oleanPrivate?
        | error noPrivateOLeanError
      return allArtsTrace.mix
          arts.olean.trace |>.mix oleanServer.trace |>.mix oleanPrivate.trace
    else
      return allArtsTrace.mix arts.olean.trace
  /-
  Records the module's archive in the `-o` outputs file, under the hash of the trace and the Lake
  cache entry that its job's service action wrote (`ModulePublication.hashes`), else under `jobHash`.
  A later promotion of the module replaces the entry (`Module.promote`). A module whose compile has
  no key gets no entry, as it gets no Lake cache entry (the cache step's rule, by its saved read
  record): `jobHash` is the key every fresh tree computes, so `lake cache put` would publish outputs
  it does not describe. `cacheSkipped` alone does not say so, since a replay or a restore of such
  outputs computes them afresh. The entry of outputs that a keep restored (a trace with `usageKeep`) names that keep:
  a restore by input hash takes no decision, so without the keep they would stay kept across a change of the control's
  store or generation.
  A module whose trace does not count (PC14 r11), or whose outputs another build replaced since its job took them, gets
  no archive and no entry, with a warning naming it (`Module.archiveSource`, `SavedTrace.speaksFor`). The checks, the pack and the entry are
  under the module's publication lock (`Module.lockPublication`), except under `--no-build` with an archive there:
  nothing is packed then, and the lock's file would be written. A module that this build promoted has its entry from the
  promotion, which holds that lock too (`Module.notePromoted`): `arts` are not its outputs any more.
  -/
  trackOutputsIfEnabled (jobHash : Hash) arts : JobM ModuleOutputArtifacts := do
    if arts.untraced || arts.cacheSkipped then return arts
    -- An unmeasured runtime publishes nothing (plan task 4.21): the `-o` file gets no entry
    if (← localRuntimeDigest).isNone then return arts
    let some ref ← Internal.getOutputsRef? mod.pkg | return arts
    let track : JobM ModuleOutputArtifacts := do
      let publication ← (← moduleBuildState).publication.atomically (m := BaseIO) get
      if (publication.promoted.find? mod.name).isSome then return arts
      unless (← ModuleReads.load mod.readsFile (fresh := false)).restorable do return arts
      let source ← match ← mod.archiveSource arts with
        | .ok source => pure source
        | .error reason =>
          logWarning s!"{mod.name}: no `-o` entry: {reason.why}"
          return arts
      let inputHash := (publication.hashes.find? mod.name).getD jobHash
      -- With `--old`, outputs that are up to date by their time alone have the trace of another input, and get an entry
      unless (← getIsOldMode) || source.usageKeep?.isSome || source.inputHash == inputHash do
        logWarning s!"{mod.name}: no `-o` entry: {Unarchivable.replaced.why}"
        return arts
      let ltar ← arts.ltar?.getDM (mod.packLtar arts (fun a exts => mod.fetchOutputs exts (some a) (locked := true)))
      ref.insert inputHash (toJson ltar.descr) (mod.platformIndependent.getD false) (usageKeep? := source.usageKeep?)
      return {arts with ltar? := some ltar}
    if (← getNoBuild) && arts.ltar?.isSome then track else mod.withPublicationLock track

/-- The `ModuleFacetConfig` for the builtin `irArtsFacet`. -/
public def Module.irArtsFacetConfig : ModuleFacetConfig irArtsFacet :=
  mkFacetJobConfig recBuildIRArts

/-- The `ModuleFacetConfig` for the builtin `leanArtsFacet`. -/
public def Module.leanArtsFacetConfig : ModuleFacetConfig leanArtsFacet :=
  mkFacetJobConfig (memoize := false) (·.irArts.fetch)

@[inline] def Module.fetchIRArtCore
  (facet : String) (f : ModuleOutputArtifacts → Option Artifact) (errMsg : String) (mod : Module)
: FetchM (Job FilePath) := do
  (← mod.irArts.fetch).mapM (sync := true) fun arts => do
    let some art := f arts
      | error errMsg
    newTrace s!"{mod.name.toString}:{facet}"
    addTrace art.trace
    return art.path

/-- The `ModuleFacetConfig` for the builtin `irSigFacet`. -/
public def Module.irSigFacetConfig : ModuleFacetConfig irSigFacet :=
  mkFacetJobConfig <| fetchIRArtCore "ir.sig" (·.irSig?) noIRSigError

/-- The `ModuleFacetConfig` for the builtin `irFacet`. -/
public def Module.irFacetConfig : ModuleFacetConfig irFacet :=
  mkFacetJobConfig <| fetchIRArtCore "ir" (·.ir?) noIRError

/-- The `ModuleFacetConfig` for the builtin `cFacet`. -/
public def Module.cFacetConfig : ModuleFacetConfig cFacet :=
  mkFacetJobConfig fun mod => do
    (← mod.irArts.fetch).mapM (sync := true) fun arts => do
      let some art := arts.c?
        | error noCError
      /-
      Avoid recompiling unchanged C files.
      C files are assumed to only incorporate their own content
      and not transitively include their inputs (e.g., imports).
      They do, however, include `lean/lean.h`.
      Lean also produces LF-only C files, so no line ending normalization.
      -/
      newTrace s!"{mod.name.toString}:c"
      addTrace art.trace
      addLeanTrace
      noteCode mod.name art.path mod.qcontribFile
      return art.path

/-- The `ModuleFacetConfig` for the builtin `bcFacet`. -/
public def Module.bcFacetConfig : ModuleFacetConfig bcFacet :=
  mkFacetJobConfig fun mod => do
    (← mod.irArts.fetch).mapM (sync := true) fun arts => do
      let some art := arts.bc?
        | error "No LLVM bitcode generated. Ensure your Lean version supports the LLVM backend."
      /-
      Avoid recompiling unchanged bitcode files.
      Bitcode files are assumed to only depend on their content
      and not transitively on their inputs (e.g., imports).
      -/
      newTrace s!"{mod.name.toString}:bc"
      addTrace art.trace
      return art.path

@[inline] def Package.getLeanIncludeDir? (pkg : Package) : JobM (Option (FilePath × BuildTrace)) := do
  if pkg.bootstrap then
    (← getBuildContext).leanIncludeDirs[pkg.wsIdx]?.join.getDM do
        error "failed to fetch trace of the Lean include directory"
  else return none

/-- Gives the module a service record before the service takes its C file (`Module.serviceFor`), and returns its C
file after a promotion of this process. -/
def Module.serviceC? (mod : Module) (s : RemoteSession) (file : FilePath) :
    JobM (Except PromotionError (Option Artifact × Option RemoteExec.RecordOutput)) := do
  let service ← match ← mod.serviceFor s with
    | .ok service => pure service
    | .error e => return .error e
  let c? := service.promoted?.bind (·.c?)
  let out? := service.record?.bind (·.outputs.get? "c")
  if c?.isSome || !(← file.pathExists) then return .ok (c?, out?)
  let some out := out? | return .ok (c?, none)
  let mode ← Lean.ModuleUsage.fileMode file
  let same := (← serviceOutputBytes? file out).isSome &&
    mode.any (fun mode => (mode &&& 0o111 != 0) == out.executable)
  return .ok (c?, if same then some out else none)

/-- The outputs of the module that its trace describes in this build: those of its promotion, if this build promoted it
(`ModulePublication.promoted`), else those that `job` gives (its job's). It reads the promotions after `job` ends, so
that it sees one that came while the job ran. -/
public def Module.currentOutputs (mod : Module) (job : JobM ModuleOutputArtifacts) : JobM ModuleOutputArtifacts := do
  let arts ← job
  let promoted := (← (← moduleBuildState).publication.atomically (m := BaseIO) get).promoted
  return (promoted.find? mod.name).getD arts

/-- Fetches the module's C file, of the outputs that its trace describes (`Module.currentOutputs`): a fetch checks the
record of its outputs against the trace's (`Module.publishFetched`). -/
def Module.fetchCSource (mod : Module) : JobM Unit := do
  mod.fetchOutputs #["c"] (some (← mod.currentOutputs (← mod.irArts.fetch).await)) (locked := false)

/-- The content hash of the module's C file (`cFacetConfig`), which the key of its object files names. -/
def Module.cHash (mod : Module) : JobM Hash := do
  let some art := (← (← mod.irArts.fetch).await).c? | error noCError
  return art.hash

/--
Recursively build the module's object file from its C file produced by `lean`
with `-DLEAN_EXPORTING` set, which exports Lean symbols defined within the C files.
In service mode, `buildModuleO` builds it (`CCompile`).
-/
def Module.recBuildLeanCToOExport (self : Module) : FetchM (Job FilePath) := do
  let suffix := if (← getIsVerbose) then " (with exports)" else ""
  withRegisterJob s!"{self.name}:c.o{suffix}" <| withCurrPackage self.pkg do
  let leancArgs := self.leancArgs ++ #["-DLEAN_EXPORTING"]
  let leanIncludeDir? ← self.pkg.getLeanIncludeDir?
  buildModuleO self "c.o.export" self.coExportFile (← self.c.fetch) self.weakLeancArgs leancArgs
    leanIncludeDir? (src? := some (self.cFile, self.cHash)) (promote := self.serviceC?)
    (fetchSource := self.fetchCSource)

/-- The `ModuleFacetConfig` for the builtin `coExportFacet`. -/
public def Module.coExportFacetConfig : ModuleFacetConfig coExportFacet :=
  mkFacetJobConfig Module.recBuildLeanCToOExport

/--
Recursively build the module's object file from its C file produced by `lean`.
This version does not export any Lean symbols.
In service mode, `buildModuleO` builds it (`CCompile`).
-/
def Module.recBuildLeanCToONoExport (self : Module) : FetchM (Job FilePath) := do
  let suffix := if (← getIsVerbose) then " (without exports)" else ""
  withRegisterJob s!"{self.name}:c.o{suffix}" <| withCurrPackage self.pkg do
  let leanIncludeDir? ← self.pkg.getLeanIncludeDir?
  buildModuleO self "c.o.noexport" self.coNoExportFile (← self.c.fetch) self.weakLeancArgs
    self.leancArgs leanIncludeDir? (src? := some (self.cFile, self.cHash)) (promote := self.serviceC?)
    (fetchSource := self.fetchCSource)

/-- The `ModuleFacetConfig` for the builtin `coNoExportFacet`. -/
public def Module.coNoExportFacetConfig : ModuleFacetConfig coNoExportFacet :=
  mkFacetJobConfig recBuildLeanCToONoExport

/-- The `ModuleFacetConfig` for the builtin `coFacet`. -/
public def Module.coFacetConfig : ModuleFacetConfig coFacet :=
  mkFacetJobConfig (memoize := false) fun mod =>
    if Platform.isWindows then mod.coNoExport.fetch else mod.coExport.fetch

/-- Recursively build the module's object file from its bitcode file produced by `lean`. -/
def Module.recBuildLeanBcToO (self : Module) : FetchM (Job FilePath) := do
  withRegisterJob s!"{self.name}:bc.o" <| withCurrPackage self.pkg do
  Internal.buildLeanO self.bcoFile (← self.bc.fetch) self.weakLeancArgs self.leancArgs
    (src? := some (self.bcFile, do
      let some art := (← (← self.irArts.fetch).await).bc?
        | error "No LLVM bitcode generated. Ensure your Lean version supports the LLVM backend."
      return art.hash)) (srcExt := "bc")
    (fetchSource := do
      self.fetchOutputs #["bc"] (some (← self.currentOutputs (← self.elabArts.fetch).await)) (locked := false))

/-- The `ModuleFacetConfig` for the builtin `bcoFacet`. -/
public def Module.bcoFacetConfig : ModuleFacetConfig bcoFacet :=
  mkFacetJobConfig recBuildLeanBcToO

/-- The `ModuleFacetConfig` for the builtin `oExportFacet`. -/
public def Module.oExportFacetConfig : ModuleFacetConfig oExportFacet :=
  mkFacetJobConfig (memoize := false) fun mod =>
    match mod.backend with
    | .default | .c => mod.coExport.fetch
    | .llvm => mod.bco.fetch

/-- The `ModuleFacetConfig` for the builtin `oNoExportFacet`. -/
public def Module.oNoExportFacetConfig : ModuleFacetConfig oNoExportFacet :=
  mkFacetJobConfig (memoize := false) fun mod =>
    match mod.backend with
    | .default | .c => mod.coNoExport.fetch
    | .llvm => error "the LLVM backend only supports exporting Lean symbols"

/-- The `ModuleFacetConfig` for the builtin `oFacet`. -/
public def Module.oFacetConfig : ModuleFacetConfig oFacet :=
  mkFacetJobConfig (memoize := false) fun mod =>
    match mod.backend with
    | .default | .c => mod.co.fetch
    | .llvm => mod.bco.fetch

def recComputeModuleLinkInfo
  (root : Module) (shouldExport : Bool)
: FetchM (Job ModuleLinkInfo) := do
  /-
  Remark: We must build the root before we fetch the transitive imports
  so that errors in the import block of transitive imports will not kill this
  job before the root is built.
  -/
  let mut objJobs := #[]
  let mut libJobs := #[]
  for facet in root.nativeFacets shouldExport do
    objJobs := objJobs.push <| ← facet.fetch root
  let some imports ← (← root.transImports.fetch).waitUnlessCanceled?
    | error s!"bad imports (see the '{root.name.toString}' job for details)"
  for mod in imports do
    for facet in mod.nativeFacets shouldExport do
      objJobs := objJobs.push <| ← facet.fetch mod
  for link in root.lib.moreLinkObjs do
    objJobs := objJobs.push <| ← link.fetchIn root.pkg
  let libs := imports.foldl (·.insert ·.lib) OrdHashSet.empty |>.toArray
  for lib in libs do
    for link in lib.moreLinkObjs do
      objJobs := objJobs.push <| ← link.fetchIn lib.pkg
    for link in lib.moreLinkLibs do
      libJobs := libJobs.push <| ← link.fetchIn lib.pkg
  for link in root.lib.moreLinkLibs do
    libJobs := libJobs.push <| ← link.fetchIn root.pkg
  let deps := (← (← root.pkg.transDeps.fetch).await).push root.pkg
  for dep in deps do
    for lib in dep.externLibs do
      objJobs := objJobs.push <| ← lib.static.fetch
  let objsJob := Job.collectArray objJobs "Module.moreLinkObjs"
  let libsJob := Job.collectArray libJobs "Module.moreLinkLibs"
  objsJob.bindM (sync := true) fun objs =>
  libsJob.mapM (sync := true) fun libs => do
    addPureTrace root.lib.linkArgs "Module.moreLinkArgs"
    addPureTrace root.lib.weakLinkArgs "Module.weakLinkArgs"
    setTraceCaption s!"{root.name.toString}:linkInfo"
    let args := root.lib.weakLinkArgs ++ root.lib.linkArgs
    return {args, objs, libs}

/-- The `ModuleFacetConfig` for the builtin `linkInfoExportFacet`. -/
public def Module.linkInfoExportFacetConfig : ModuleFacetConfig linkInfoExportFacet :=
  mkFacetJobConfig (buildable := false) <| recComputeModuleLinkInfo (shouldExport := true)

/-- The `ModuleFacetConfig` for the builtin `linkInfoNoExportFacet`. -/
public def Module.linkInfoNoExportFacetConfig : ModuleFacetConfig linkInfoNoExportFacet :=
  mkFacetJobConfig (buildable := false) <| recComputeModuleLinkInfo (shouldExport := false)

/--
Recursively build the shared library of a module
(e.g., for `--load-dynlib` or `--plugin`).
In service mode, `buildNativeSharedLib` decides whether the build service links it (`LinkShared`).
-/
def Module.recBuildDynlib (mod : Module) : FetchM (Job Dynlib) :=
  withRegisterJob s!"{mod.name}:dynlib" <| withCurrPackage mod.pkg do
  /-
  Fetch the module's object files.

  NOTE: The `moreLinkObjs` of the module's library are not included
  here because they would then be linked to the dynlib of each module of the library.
  On Windows, were module dynlibs must be linked with those of their imports, this would
  result in duplicate symbols when one library module imports another of the same library.
  -/
  let objJobs ← (mod.nativeFacets true).mapM (·.fetch mod)
  -- Fetch dependencies' dynlibs
  let libJobs ← id do
    let imps ← (← mod.imports.fetch).await
    let libJobs ← mod.fetchImportLibs imps true true
    let libJobs ← mod.lib.moreLinkLibs.foldlM
      (·.push <$> ·.fetchIn mod.pkg) libJobs
    let libJobs ← mod.pkg.externLibs.foldlM
      (·.push <$> ·.dynlib.fetch) libJobs
    return libJobs
  buildNativeSharedLib .linkShared s!"{mod.name}:dynlib" (some (remoteModulePluginPath mod))
    mod.dynlibName mod.dynlibFile objJobs libJobs mod.weakLinkArgs mod.linkArgs (plugin := true)

/-- The `ModuleFacetConfig` for the builtin `dynlibFacet`. -/
public def Module.dynlibFacetConfig : ModuleFacetConfig dynlibFacet :=
  mkFacetJobConfig recBuildDynlib

/--
A name-configuration map for the initial set of
Lake module facets (e.g., `imports`, `c`, `o`, `dynlib`).
-/
public def Module.initFacetConfigs : DNameMap ModuleFacetConfig :=
  DNameMap.empty
  |>.insert inputFacet inputFacetConfig
  |>.insert leanFacet leanFacetConfig
  |>.insert headerFacet headerFacetConfig
  |>.insert importsFacet importsFacetConfig
  |>.insert transImportsFacet transImportsFacetConfig
  |>.insert precompileImportsFacet precompileImportsFacetConfig
  |>.insert importInfoFacet importInfoFacetConfig
  |>.insert presetupFacet presetupFacetConfig
  |>.insert setupFacet setupFacetConfig
  |>.insert depTraceFacet depTraceFacetConfig
  |>.insert depHashFacet depHashFacetConfig
  |>.insert depsFacet depsFacetConfig
  |>.insert leanArtsFacet leanArtsFacetConfig
  |>.insert elabArtsFacet elabArtsFacetConfig
  |>.insert irArtsFacet irArtsFacetConfig
  |>.insert importArtsFacet importArtsFacetConfig
  |>.insert importAllArtsFacet importAllArtsFacetConfig
  |>.insert exportInfoFacet exportInfoFacetConfig
  |>.insert metaExportInfoFacet metaExportInfoFacetConfig
  |>.insert ltarFacet ltarFacetConfig
  |>.insert oleanFacet oleanFacetConfig
  |>.insert oleanServerFacet oleanServerFacetConfig
  |>.insert oleanPrivateFacet oleanPrivateFacetConfig
  |>.insert ileanFacet ileanFacetConfig
  |>.insert irSigFacet irSigFacetConfig
  |>.insert irFacet irFacetConfig
  |>.insert cFacet cFacetConfig
  |>.insert bcFacet bcFacetConfig
  |>.insert coFacet coFacetConfig
  |>.insert coExportFacet coExportFacetConfig
  |>.insert coNoExportFacet coNoExportFacetConfig
  |>.insert bcoFacet bcoFacetConfig
  |>.insert oFacet oFacetConfig
  |>.insert oExportFacet oExportFacetConfig
  |>.insert oNoExportFacet oNoExportFacetConfig
  |>.insert linkInfoExportFacet linkInfoExportFacetConfig
  |>.insert linkInfoNoExportFacet linkInfoNoExportFacetConfig
  |>.insert dynlibFacet dynlibFacetConfig

@[inherit_doc Module.initFacetConfigs]
public abbrev initModuleFacetConfigs := Module.initFacetConfigs

/-! ## Top-Level Builds
Definitions to support `lake setup-file` and `lake lean` builds.
-/

/--
Computes the module setup of a workspace module being edited by the Lean language server,
building its imports and other dependencies. Used by `lake setup-file`.

Due to its exclusive use as a top-level build, it does not construct a proper trace state.
-/
def setupEditedModule
  (mod : Module) (header : ModuleHeader)
: FetchM (Job ModuleSetup) := do
  let extraDepJob ← mod.lib.extraDep.fetch
  let directImports ← header.imports.mapM fun imp => do
    return ⟨imp, ← findModule? imp.module⟩
  let fileName := (FilePath.join "." mod.relLeanFile).toString
  let localImports := directImports.filterMap (·.module?)
  let impInfoJob ← fetchImportInfo fileName mod.pkg.keyName mod.name header
    (allowNonModules := mod.allowNonModules)
  let precompileImports ←
    if mod.shouldPrecompileImports then
      (← computeTransImportsAux fileName localImports).await
    else
      (← computePrecompileImportsAux fileName localImports).await
  let impLibsJob ← Job.collectArray (traceCaption := "import dynlibs") <$>
    mod.fetchImportLibs precompileImports mod.shouldPrecompile mod.shouldPrecompileImports
  let externLibsJob ← Job.collectArray (traceCaption := "package external libraries") <$>
    if mod.shouldPrecompileImports then mod.pkg.externLibs.mapM (·.dynlib.fetch) else pure #[]
  let dynlibsJob ← mod.dynlibs.fetchIn mod.pkg "module dynlibs"
  let pluginsJob ← mod.plugins.fetchIn mod.pkg "module plugins"
  extraDepJob.bindM (sync := true) fun _ => do
  impInfoJob.bindM (sync := true) fun _ => do
  impLibsJob.bindM (sync := true) fun impLibs => do
  externLibsJob.bindM (sync := true) fun externLibs => do
  dynlibsJob.bindM (sync := true) fun dynlibs => do
  pluginsJob.mapM fun plugins => do
    let {dynlibs, plugins} ← computeModuleDeps impLibs externLibs dynlibs plugins
    let level := importerLevel header.isModule
    let transImpArts ← fetchTransImportArts mod.name directImports level .server
    fetchImportOutputs transImpArts
    fetchNativeLibraries (dynlibs ++ plugins)
    let s : StaticSetup := {name := mod.name, level, package? := mod.pkg.id?, options := mod.serverOptions}
    return s.toSetup transImpArts (dynlibs.map (·.path)) (plugins.map (·.path))

/--
Computes the module setup of Lean code external to the workspace,
building its imports and other dependencies.

This is used by `lake setup-file` to configure modules for the Lean server and by `lake lean`
to build the dependencies of the file and generate the data for `lean --setup`.

Due to its exclusive use as a top-level build, it does not construct a proper trace state.
-/
def setupExternalModule
  (fileName : String) (header : ModuleHeader) (leanOpts : LeanOptions)
: FetchM (Job ModuleSetup) := do
  let root ← getRootPackage
  let extraDepJob ← root.extraDep.fetch
  let imports ← header.imports.mapM fun imp => do
    return ⟨imp, ← findModule? imp.module⟩
  let localImports := imports.filterMap (·.module?)
  let impInfoJob ← fetchImportInfo fileName .anonymous .anonymous header
  let precompileImports ← (← computePrecompileImportsAux fileName localImports).await
  let impLibsJob ← fetchImportLibs precompileImports
  let externLibsJob ← Job.collectArray <$>
    if root.precompileModules then root.externLibs.mapM (·.dynlib.fetch) else pure #[]
  let dynlibsJob ← root.dynlibs.fetchIn root
  let pluginsJob ← root.plugins.fetchIn root
  extraDepJob.bindM (sync := true) fun _ =>
  impInfoJob.bindM (sync := true) fun _ =>
  impLibsJob.bindM (sync := true) fun impLibs =>
  dynlibsJob.bindM (sync := true) fun dynlibs =>
  pluginsJob.bindM (sync := true) fun plugins =>
  externLibsJob.mapM fun externLibs => do
    let {dynlibs, plugins} ← computeModuleDeps impLibs externLibs dynlibs plugins
    let level := importerLevel header.isModule
    let transImpArts ← fetchTransImportArts .anonymous imports level .server
    fetchImportOutputs transImpArts
    fetchNativeLibraries (dynlibs ++ plugins)
    let s : StaticSetup := {name := `_unknown, level, package? := none, options := leanOpts}
    return s.toSetup transImpArts (dynlibs.map (·.path)) (plugins.map (·.path))

/--
Computes the module setup of edited Lean code for the Lean language server,
building its imports and other dependencies. Used by `lake setup-file`.

Due to its exclusive use as a top-level build, it does not construct a proper trace state.
-/
public def setupServerModule
  (fileName : String) (path : FilePath) (header? : Option ModuleHeader)
: FetchM (Job ModuleSetup) :=
  withRegisterJob s!"setup-file {fileName}" do
  let header ← header?.getDM do
    Lean.parseImports' (← IO.FS.readFile path) fileName
  if let some mod ← findModuleBySrc? path then
    logVerbose s!"file identified as module: {mod.name}"
    setupEditedModule mod header
  else
    setupExternalModule fileName header (← getServerOptions)

/--
Computes the arguments required to evaluate the Lean file with `lean`,
building its imports and other dependencies. Used by `lake lean`.

Due to its exclusive use as a top-level build, it does not construct a proper trace state.
-/
public def prepareLeanCommand
  (leanFile : FilePath) (moreArgs : Array String := #[])
: FetchM (Job IO.Process.SpawnArgs) :=
  withRegisterJob s!"prepare lean {leanFile}" do
  let some path ← resolvePath? leanFile
    | error s!"file not found: {leanFile}"
  if let some mod ← findModuleBySrc? path then
    logVerbose s!"file identified as module: {mod.name}"
    -- It keeps no output, so it takes every part of each import, as the server does (`ImportArtsFor.server`)
    (← mod.presetup.fetch).mapM fun presetup => do
      let setup ← mkModuleSetup mod presetup .server
      fetchImportOutputs setup.importArts
      fetchNativeFiles (setup.dynlibs ++ setup.plugins.map (·.path))
      mkSpawnArgs path setup mod.leanArgs
  else
    let header ← Lean.parseImports' (← IO.FS.readFile path) leanFile.toString
    let setupJob ← setupExternalModule leanFile.toString header (← getLeanOptions)
    setupJob.mapM (sync := true) fun setup => do
      mkSpawnArgs path setup (← getLeanArgs)
where
  mkArgs leanFile setup cfgArgs := do
    let args := cfgArgs.push leanFile.toString
    let (h, setupFile) ← IO.FS.createTempFile
    let contents := (toJson setup).compress
    logVerbose s!"module setup: {contents}"
    h.putStr contents
    let args := args ++ #["--setup", setupFile.toString]
    return args
  mkSpawnArgs leanFile setup cfgArgs := do
    let args ← mkArgs leanFile setup cfgArgs
    let spawnArgs : IO.Process.SpawnArgs := {
      args := args ++ moreArgs
      cmd := (← getLean).toString
      env := (← getAugmentedEnv)
    }
    logVerbose (mkCmdLog spawnArgs)
    return spawnArgs
