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
import Lake.Build.UsageCutoff
import Lake.Build.UsagePack
import Lake.Util.BuildSlots
import Lake.Util.Proc
import Lake.Build.Job.Register
import Lake.Build.Common
import Lake.Build.InputLock
import Lake.Build.RemoteExec
import Lake.Build.RemoteCache
import Lake.Build.Target
import Lake.Build.StampStore
import Std.Time.DateTime.Timestamp
import Init.Omega
import Init.Data.String.Legacy
import Std.Sync.Mutex
import Init.Data.String.Search
import Init.Data.Iterators.Consumers
import Lake.Util.Sha256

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

/--
Fetches the information importers of the module need, including its IR.

Importers need the IR because the language server imports at the `.server` level, where every
import's IR is loaded (see `Lean.importModulesCore`). When code generation is postponed, only
`metaExportInfo` can report it.
-/
-- TODO: Do not always include IR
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

builtin_initialize inputSourceIdentities : Std.Mutex (Std.HashMap (FilePath × Hash) String) ←
  Std.Mutex.new {}

def publicationFileIdentity (m : IO.FS.Metadata) : String :=
  s!"{m.device} {m.inode} {m.byteSize} {m.modified.sec} {m.modified.nsec}"

def readModulePublication (trace output : FilePath) : BaseIO (Option ModulePublication) := do
  let some traceId ← identity trace | return none
  let some outputId ← identity output | return none
  return some (traceId, outputId)
where
  identity (path : FilePath) : BaseIO (Option (Option String)) := do
    match ← path.symlinkMetadata.toBaseIO with
    | .ok metadata => return some (some (publicationFileIdentity metadata))
    | .error (.noFileOrDirectory ..) => return some none
    | .error _ => return none

/-- Parse the header of a Lean file from its source. -/
def Module.recFetchInput (mod : Module) : FetchM (Job ModuleInput) := Job.async do
  let path := mod.leanFile
  let elabPublication? ← readModulePublication mod.traceFile mod.oleanFile
  let irPublication? ← readModulePublication mod.irTraceFile mod.cFile
  -- The metadata, then the contents: a stamp never pairs an identity with older contents, and
  -- `buildLean` compares the modification time after `lean` exits
  let start ← ClockReading.now
  let keyMetadata? ← if (← getLakeEnv).usageCutoff then sourceKeyMetadata? path else pure none
  let mdata ← match keyMetadata? with
    | some mdata => pure mdata
    | none => path.metadata
  let ident := sourceStampIdentity mdata
  let (hash, header) ← mod.fetchSourceInfo mdata start ident
  if let .ok after ← path.metadata.toBaseIO then
    if sourceStampIdentity after == ident then
      inputSourceIdentities.atomically (m := BaseIO) (modify (·.insert (path, hash) ident))
  let trace := {caption := path.toString, mtime := mdata.modified, hash}
  setTrace trace
  let imports ← header.imports.mapM fun imp => do
    return ⟨imp, (← findModule? imp.module)⟩
  let srcStamp? := if keyMetadata?.isSome then some ident else none
  return {path, header, imports, trace, srcStamp?, elabPublication?, irPublication?}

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
        | .ok impSet s =>
          let impSet := impSet.appendArray transImps
          let impSet := if imp.includeSelf then impSet.insert imp.module else impSet
          .ok impSet s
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
Computes the transitive dynamic libraries of a module's imports.
Modules from the same library are loaded individually, while modules
from other libraries are loaded as part of the whole library.
-/
def Module.fetchImportLibs
  (self : Module) (imps : Array Module)
  (precompileModules : Bool) (precompileImports : Bool)
: FetchM (Array (Job Dynlib)) := do
  let (_, jobs) ← imps.foldlM (init := (({} : NameSet), #[])) fun (libs, jobs) imp => do
    if libs.contains imp.lib.name then
      return (libs, jobs)
    else if self.lib.name = imp.lib.name then
      -- The library as a whole cannot be loaded here, as it includes the module itself.
      if precompileModules then
        let job ← imp.dynlib.fetch
        return (libs, jobs.push job)
      else
        return (libs, jobs)
    else if precompileImports || imp.lib.shouldPrecompile then
      let jobs ← jobs.push <$> imp.lib.shared.fetch
      return (libs.insert imp.lib.name, jobs)
    else
      return (libs, jobs)
  return jobs

/--
Fetches the library dynlibs of a list of non-local imports.
Modules are loaded as part of their whole library.
-/
def fetchImportLibs
  (mods : Array Module) : FetchM (Job (Array Dynlib))
:= do
  let (_, jobs) ← mods.foldlM (init := (({} : NameSet), #[])) fun (libs, jobs) imp => do
    if libs.contains imp.lib.name then
      return (libs, jobs)
    else if imp.lib.shouldPrecompile then
      let jobs ← jobs.push <$> imp.lib.shared.fetch
      return (libs.insert imp.lib.name, jobs)
    else
      return (libs, jobs)
  return Job.collectArray jobs "import dynlibs"

/--
Topologically sorts the library dependency tree by name.
Libraries come *after* their dependencies.
-/
partial def mkLoadOrder (libs : Array Dynlib) : FetchM (Array Dynlib) := do
  let r := libs.foldlM (m := Except (Cycle String)) (init := ({}, #[])) fun (v, o) lib =>
    go lib [] v o
  match r with
  | .ok (_, order) => pure order
  | .error cycle => error s!"library dependency cycle:\n{formatCycle cycle}"
where
  go lib (ps : List String) (v : Std.TreeSet String compare) (o : Array Dynlib) := do
    if v.contains lib.name then
      return (v, o)
    if ps.contains lib.name then
      throw (lib.name :: ps)
    let ps := lib.name :: ps
    let v := v.insert lib.name
    let step := fun (v, o) lib =>
      go lib ps v o
    let (v, o) ← lib.deps.foldlM step (v, o)
    let (v, o) ← lib.runtimeOnlyDeps.foldlM step (v, o)
    let o := o.push lib
    return (v, o)

structure ModuleDeps where
  dynlibs : Array Dynlib := #[]
  plugins : Array Dynlib := #[]
  deriving Inhabited, Repr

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
  let impLibs ← mkLoadOrder impLibs
  let mut dynlibs := externLibs ++ dynlibs
  let mut plugins := plugins
  for impLib in impLibs do
    if impLib.plugin then
      plugins := plugins.push impLib
    else
      dynlibs := dynlibs.push impLib
  /-
  On Linux, dynlibs that use Lake symbols are linked against `libLake_shared.so` (`--as-needed`).
  The runtime linker is not able to find `lib/lean/libLake_shared.so` on disk
  because we do not set `LD_LIBRARY_PATH`,
  and the `DT_RUNPATH` entry on `bin/lean` pointing to `lib/lean`
  is ignored when resolving transitive dependencies.
  So we load `libLake_shared.so` eagerly *in case it might be needed*
  (we don't know whether it is needed because an imported `Lake.*` module
  will not be present in `Module.transImports`).
  TODO: load as dynlib instead of as plugin,
  see https://github.com/leanprover/lean4/pull/14326

  MacOS *can* resolve the dylib but needs a plugin to run initializers,
  see https://github.com/leanprover/lean4/issues/7388
  TODO: remove macOS case once initializers are compiled correctly,
  see https://github.com/leanprover/lean4/issues/14359
  -/
  if (Platform.isLinux || Platform.isOSX) && !(plugins.isEmpty && dynlibs.isEmpty) then
    plugins := plugins.insertIdx 0 (← getLakeInstall).sharedDynlib
  return {dynlibs, plugins}

structure TransImportEntry where
  mod : Module
  /-- Whether to include all module artifacts and traverse the module's direct imports. -/
  importAll : Bool
  /-- Whether this module has been transitively imported by a `meta import`. -/
  needsMeta : Bool

partial def fetchTransImportArts
  (directImports : Array ModuleImport) (directArts : NameMap ImportArtifacts) (nonModule : Bool)
: FetchM (NameMap ImportArtifacts) := do
  let snap ← getBuildStoreSnapshot
  let q ← directImports.foldrM (init := #[]) fun imp q => do
    let some mod := imp.module? | return q
    let input ← (← fetchFrom snap mod.input).await
    let importAll := strictOr nonModule imp.importAll
    return enqueue importAll imp.isMeta input q
  walk snap directArts {} {} q
where
  walk (snap : BuildStore) s (allVisited metaVisited : NameSet) (q : Array TransImportEntry) := do
    if h : 0 < q.size then
      let {mod, importAll, needsMeta} := q.back
      let q := q.pop
      /-
      A module system `import` may need to be promoted to a
      wider import (`meta import`, `import all`) on another branch.

      Track the two import dimensions separately: `allVisited` = raised to `.private` by
      `import all`; `metaVisited` = made meta-reachable by a `meta import`. An `import all` visit
      must not mark a module meta-visited, otherwise a later `meta` visit is skipped and the
      module's children never inherit the meta requirement.
      -/
      let doAll := importAll && !allVisited.contains mod.name
      let doMeta := needsMeta && !metaVisited.contains mod.name
      let existing? := s.find? mod.name
      -- Re-process an existing entry only to widen a module-system entry (`.server` present) with a
      -- newly-required dimension. Otherwise, leave it untouched (nothing new, or a non-module entry).
      if let some arts := existing? then
        unless arts.oleanServer?.isSome && (doAll || doMeta) do
          return ← walk snap s allVisited metaVisited q
      let allVisited := if importAll then allVisited.insert mod.name else allVisited
      let metaVisited := if needsMeta then metaVisited.insert mod.name else metaVisited
      -- Widest level seen so far, never below an existing entry's (no demotion).
      let wantAll := allVisited.contains mod.name || existing?.any (·.oleanPrivate?.isSome)
      let info ← (← mod.fetchExportInfo snap).await
      let s := s.insert mod.name (if wantAll then info.allArts else info.arts)
      let input ← (← fetchFrom snap mod.input).await
      -- `import all`/`meta import` are transitive. Propagate both flags to children.
      let q := enqueue importAll needsMeta input q
      walk snap s allVisited metaVisited q
    else
      return s
  enqueue importAll needsMeta input q :=
    input.imports.foldr (init := q) fun imp q =>
      if let some mod := imp.module? then
        let reachable := importAll || imp.isExported
        let importAll := nonModule || (importAll && imp.importAll)
        let needsMeta := needsMeta || (reachable && imp.isMeta)
        if reachable || needsMeta then
          q.push {mod, importAll, needsMeta}
        else q
      else q

/-- The build's cell of `mod` (`ModuleCell`): the one `fresh` (made by this walk) or `facts` (the build's) holds, else
one made now from the jobs `fetchTransImportArts` awaits for `mod`, added to `fresh`. -/
def cellFor (snap : BuildStore) (facts : UsageFacts) (fresh : Std.HashMap Name ModuleCell) (mod : Module) :
    FetchM (ModuleCell × Std.HashMap Name ModuleCell) := do
  if let some c := fresh[mod.name]? then return (c, fresh)
  if let some c := facts.cell? mod.name then return (c, fresh)
  let info ← (← mod.fetchExportInfo snap).await
  let input ← (← fetchFrom snap mod.input).await
  let c : ModuleCell := {
    allArts := info.allArts
    children := input.imports.filterMap (·.module?)
    outside := input.imports.filterMap fun i => if i.module?.isNone then some i.module else none
    findable := (← findModule? mod.name).isSome
  }
  return (c, fresh.insert mod.name c)

/--
`fetchTransImportArts` of a non-`module` importer (`nonModule`) with the usage cutoff on (`mkModuleSetup`), from the
build's cells of the modules it reaches (`ModuleCell`, `BuildContext.usageFacts`), each made once per build from the
jobs that walk awaits. A non-`module` importer imports every module its imports reach, each at the private level
(`allArts`): the map starts from `directArts`, and a module the walk reaches gets its cell's `allArts` and its imports
are walked, unless the map holds it already with an entry that is not a `module` file's, as in `fetchTransImportArts`.
So the map has the same entries, and the walk waits on the same jobs the first time it meets a module. The cells it
made are published in one batch.
-/
def fetchNonModuleImportArts (directImports : Array ModuleImport) (directArts : NameMap ImportArtifacts) :
    FetchM (NameMap ImportArtifacts) := do
  let snap ← getBuildStoreSnapshot
  let facts ← usageFactsSnapshot
  let mut fresh : Std.HashMap Name ModuleCell := {}
  let mut q : Array Module := #[]
  for imp in directImports do
    let some mod := imp.module? | continue
    let (c, f) ← cellFor snap facts fresh mod
    fresh := f
    q := q ++ c.children
  let mut s := directArts
  let mut visited : Std.HashSet Name := {}
  while h : 0 < q.size do
    let mod := q.back
    q := q.pop
    if let some arts := s.find? mod.name then
      unless arts.oleanServer?.isSome do continue
    if visited.contains mod.name then continue
    visited := visited.insert mod.name
    let (c, f) ← cellFor snap facts fresh mod
    fresh := f
    s := s.insert mod.name c.allArts
    q := q ++ c.children
  publishFacts { cells := fresh.toArray }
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

def ModuleMetaExportInfo.disambiguationHash
  (self : ModuleMetaExportInfo) (nonModule : Bool) (imp : Import)
: Hash :=
  if nonModule then
    self.legacyTransTrace.hash.mix self.allArtsTrace.hash
  else if imp.importAll then
    self.allTransTrace.hash.mix self.allArtsTrace.hash
  else if imp.isMeta then
    self.metaTransTrace.hash.mix self.metaArtsTrace.hash
  else
    self.transTrace.hash.mix self.artsTrace.hash

def ModuleImportInfo.addImport
  (info : ModuleImportInfo) (nonModule : Bool)
  (imp : Import) (expInfo : ModuleMetaExportInfo)
: ModuleImportInfo :=
  let info :=
    if nonModule then
      {info with
        directArts := info.directArts.insert imp.module expInfo.allArts
        trace := info.trace.mix expInfo.legacyTransTrace |>.mix expInfo.allArtsTrace.withoutInputs
      }
    else if imp.importAll then
      {info with
        directArts := info.directArts.insert imp.module expInfo.allArts
        trace := info.trace.mix expInfo.allTransTrace |>.mix expInfo.allArtsTrace.withoutInputs
      }
    else
      let info :=
        if !info.directArts.contains imp.module  then -- do not demote `import all`
          {info with directArts := info.directArts.insert imp.module expInfo.arts}
        else
          info
      {info with trace :=
        if imp.isMeta then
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
        info.allTransTrace
        |>.mix expInfo.allTransTrace
        |>.mix expInfo.allArtsTrace.withoutInputs
        |>.withoutInputs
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
      if nonModule || imp.importAll then
        info.irSigTrace
        |>.mix expInfo.allTransTrace
        |>.mix expInfo.allArtsTrace.withoutInputs
      else
        info.irSigTrace
        |>.mix expInfo.irSigTransTrace
        |>.mix expInfo.irSigArtsTrace.withoutInputs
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
in order. It is the same job as one `s.zipWith (sync := true) (·.addImport nonModule imp ·) job` per
import, but it adds them in one task once all the jobs are done, which keeps the fold linear in the
number of imports (see `Job.zipWithAll`).
-/
def ModuleImportInfo.addImports
  (nonModule : Bool) (s : Job ModuleImportInfo) (imps : Array (Import × Job ModuleMetaExportInfo))
: Job ModuleImportInfo :=
  if imps.isEmpty then s else
  let rs := Task.mapList (sync := true) id (imps.toList.map (·.2.task))
  Job.ofTask <| s.task.bind (sync := true) fun r =>
  rs.map (sync := true) fun rs =>
    (imps.toList.zip rs).foldl (init := r) fun r ((imp, _), ri) =>
      Job.zipResults (·.addImport nonModule imp ·) r ri

set_option linter.unusedVariables.funArgs false in
def fetchImportInfo
  (fileName : String) (pkgName modName : Name) (header : ModuleHeader)
  (allowNonModules : Bool := false)
: FetchM (Job ModuleImportInfo) := do
  let nonModule := !header.isModule
  -- The fold below reaches an import's own imports only after it awaits that import's header. Fetched here first,
  -- the headers of all the imports are read side by side instead of one after another. A header is fetched only
  -- once its library's extra dependencies (`needs`, `extraDepTargets`) have finished, as `Module.recFetchPreSetup`
  -- awaits them before it reads the source, and not at all when they failed, as then that does not read it either.
  let mut libs : Array (Name × Name × Job Unit) := #[]
  let mut mods : Array Module := #[]
  for imp in header.imports do
    unless modName = imp.module do
      for mod in ← findModules imp.module do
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
    if modName = imp.module then
      logError s!"{fileName}: module imports itself"
      return (.error, #[])
    let mods ← findModules imp.module
    if nonModule && !allowNonModules then
      if let some mod := mods.find? (·.requiresModuleSystem) then
        if pkgName == mod.pkg.keyName then
          logWarning s!"{fileName}: missing `module` header as required \
            by the `requiresModuleSystem` option"
        else
          logWarning s!"{fileName}: imports `{imp.module}` from package \
            `{mod.pkg.prettyName}`, which is designed for use with the module \
            system; consider adding `module` to the start of this file"
    let n := mods.size
    if h : n = 0 then
      return (s, pending)
    else if n = 1 then -- common fast path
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
      let s := ModuleImportInfo.addImports nonModule s pending
      let mods : Vector Module n := .mk mods rfl
      let expInfosJob ← Job.collectVector <$> mods.mapM (·.fetchExportInfo)
      let s ← s.bindM (sync := true) fun impInfo => do
        expInfosJob.mapM (sync := true) fun expInfos => do
          let expInfo := expInfos[0]
          let impHash := expInfo.disambiguationHash nonModule imp
          let allEquiv := expInfos.toArray.all (start := 1) fun expInfo =>
            impHash == expInfo.disambiguationHash nonModule imp
          unless allEquiv do
            let msg := s!"{fileName}: could not disambiguate the module `{imp.module}`; \
              multiple packages provide distinct definitions:"
            let msg := n.fold (init := msg) fun i h s =>
              let hash := expInfos[i].disambiguationHash nonModule imp
              s!"{s}\n  {mods[i].pkg.discriminant} (hash: {hash})"
            error msg
          return impInfo.addImport nonModule imp expInfo
      return (s, #[])
  return ModuleImportInfo.addImports nonModule s pending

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

/-- The export info of the module `modName` from its source's trace, its `.olean` and its import info. -/
def mkExportInfo (modName : Name) (srcTrace : BuildTrace) (olean : Artifact) (importInfo : ModuleImportInfo) :
    ModuleExportInfo where
  srcTrace
  arts := ⟨#[#[olean.path]]⟩
  artsTrace := BuildTrace.nil s!"{modName}:importArts" |>.mix olean.trace
  transTrace := importInfo.transTrace

/-- Computes the import artifacts and transitive import trace of a module's imports. -/
def Module.computeExportInfo (mod : Module) : FetchM (Job ModuleExportInfo) := do
  (← mod.elabArts.fetch).mapM (sync := true) fun arts => do
    let input ← (← mod.input.fetch).await
    let importInfo ← (← mod.importInfo.fetch).await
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
  if arts.isModule then
    let some oleanServer := arts.oleanServer?
      | throw noServerOLeanError
    let some oleanPrivate := arts.oleanPrivate?
      | throw noPrivateOLeanError
    let some irSig := arts.irSig?
      | throw noIRSigError
    let some ir := arts.ir?
      | throw noIRError
    return {info with
      -- NOTE: always includes `.server` and full `.ir` as this data is used by the server and we
      -- do not distinguish between it and cmdline build here (TODO: this is too dangerous!)
      arts := .ofArrays #[#[arts.olean.path, oleanServer.path], #[irSig.path, ir.path]]
      metaArtsTrace := metaArtsTrace.mix arts.olean.trace |>.mix irSig.trace |>.mix ir.trace
      irSigArtsTrace := irSigArtsTrace.mix arts.olean.trace |>.mix irSig.trace
      allArts := .ofArrays #[#[arts.olean.path, oleanServer.path, oleanPrivate.path], #[irSig.path, ir.path]]
      allArtsTrace := allArtsTrace.mix
        arts.olean.trace |>.mix oleanServer.trace |>.mix oleanPrivate.trace
        |>.mix irSig.trace |>.mix ir.trace
      transTrace := importInfo.transTrace
      metaTransTrace := importInfo.metaTransTrace
      allTransTrace := importInfo.allTransTrace
      legacyTransTrace := importInfo.legacyTransTrace
      irSigTransTrace := importInfo.irSigTransTrace
    }
  else
    return {info with
      metaArtsTrace := metaArtsTrace.mix arts.olean.trace
      irSigArtsTrace := irSigArtsTrace.mix arts.olean.trace
      allArts := ⟨#[#[arts.olean.path]]⟩
      allArtsTrace:= allArtsTrace.mix arts.olean.trace
      transTrace := importInfo.transTrace
      metaTransTrace := importInfo.metaTransTrace
      allTransTrace := importInfo.allTransTrace
      legacyTransTrace := importInfo.legacyTransTrace
      irSigTransTrace := importInfo.irSigTransTrace
    }

/-- Like `computeExportInfo`, but includes IR produced by a postponed code generation. -/
def Module.computeMetaExportInfo (mod : Module) : FetchM (Job ModuleMetaExportInfo) := do
  let irJob ← mod.irArts.fetch
  let expInfoJob ← mod.exportInfo.fetch
  irJob.bindM (sync := true) fun arts =>
  expInfoJob.mapM (sync := true) fun info => do
    let importInfo ← (← mod.importInfo.fetch).await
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

/--
Whether usage cutoff is on (`Lake.Env.usageCutoff`). The setting controls whether Lean records usage in local
and service compiles. It is part of the input hash, so the two settings do not share traces or cache entries.
-/
@[inline] def usageCutoffEnabled [Functor m] [MonadLakeEnv m] : m Bool :=
  (·.usageCutoff) <$> getLakeEnv

/-- The usage-cutoff setting as a local input of a module, the last (`ModulePreSetup.localTrace`). -/
def usageCutoffTrace (enabled : Bool) : BuildTrace := pureTrace enabled "usage cutoff"

/-- The hash of the module's local trace with the usage-cutoff setting `enabled` in place of its own. -/
def ModulePreSetup.localHashWithCutoff (self : ModulePreSetup) (enabled : Bool) : Hash :=
  let inputs := self.localTrace.inputs.pop.push (usageCutoffTrace enabled)
  (inputs.foldl (·.mix ·) (BuildTrace.nil "local") : BuildTrace).hash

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

/-- The groups in the order in which `recFetchPreSetup` mixes their traces into the module's library trace. -/
def ModuleLibJobs.groups (jobs : ModuleLibJobs) : Array (String × Array (Job Dynlib)) :=
  #[jobs.importLibs, jobs.externLibs, jobs.dynlibs, jobs.plugins]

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
  let libJobs ← mod.fetchLibJobs precompileImports
  let collect (group : String × Array (Job Dynlib)) := Job.collectArray group.2 group.1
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
  pluginsJob.mapM fun plugins => do
    let libTrace ← takeTrace
    let trace := BuildTrace.nil "deps"
    let depTrace := trace.mix extraDepJob.getTrace |>.mix info.trace
    setTraceCaption s!"{mod.name.toString}"
    let libTrace := libTrace.withCaption "libs"
    let nilLibTrace :=
      BuildTrace.nil "libs"
      |>.mix (.nil "import dynlibs")
      |>.mix (.nil "package external libraries")
      |>.mix (.nil "module dynlibs")
      |>.mix (.nil "module plugins")
    let libTraces := match mod.platformIndependent with
      | none => #[libTrace]
      | some false => #[libTrace, platformTrace]
      | some true => #[nilLibTrace]
    let {dynlibs, plugins} ← computeModuleDeps impLibs externLibs dynlibs plugins
    let extra := (← getLeanOptOverrides).find? mod.pkg.baseName |>.getD {}
    let leanOptions := mod.leanOptions ++ extra
    -- Every input of the module's trace except `depTrace` (the imports' `info.trace` and `extraDepJob`'s trace,
    -- which `localTrace` mixes in separately), the usage-cutoff setting last (`ModulePreSetup.localHashWithCutoff`
    -- swaps it).
    let localInputs := libTraces ++ #[
      ← getLeanTrace, input.trace, traceOptions leanOptions "options",
      pureTrace input.header.isModule "isModule", pureTrace mod.name "Module.name",
      pureTrace mod.pkg.id? "Package.id?", pureTrace mod.leanArgs "Module.leanArgs",
      usageCutoffTrace (← usageCutoffEnabled)]
    addTrace depTrace
    localInputs.forM addTrace
    let localTrace := localInputs.foldl (·.mix ·) ((BuildTrace.nil "local").mix extraDepJob.getTrace)
    return {
      trace := ← getTrace
      localTrace
      srcFile := input.path
      srcMTime := input.trace.mtime
      srcHash := input.trace.hash
      srcStamp? := input.srcStamp?
      elabPublication? := input.elabPublication?
      irPublication? := input.irPublication?
      isModule := input.header.isModule
      directImports := input.imports
      directImportArts := info.directArts
      irSigTrace := info.irSigTrace
      dynlibs, plugins, leanOptions
    }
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

def mkModuleSetup (mod : Module) (presetup : ModulePreSetup) : FetchM ModuleSetup := do
  -- The cells serve the cutoff's checks only: with the cutoff off, no check reads them
  let importArts ← if !presetup.isModule && (← usageCutoffEnabled) then
      fetchNonModuleImportArts presetup.directImports presetup.directImportArts
    else
      fetchTransImportArts presetup.directImports presetup.directImportArts !presetup.isModule
  return {
    name := mod.name
    isModule := presetup.isModule
    package? := mod.pkg.id?
    imports? := none
    importArts
    dynlibs := presetup.dynlibs.map (·.path)
    plugins := presetup.plugins.map (·.path)
    options := presetup.leanOptions
  }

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
Remove all existing artifacts produced by a Lean build of the module, and their `.hash` files. Lake owns the
usage-cutoff record paths (the pack `.usepack`, and the `.usage`, `.resolved` and `.usekey` of the layout before packs,
`Lake.UsagePack`) and removes them also with the cutoff off, so that a rebuild never leaves an earlier build's records
beside its outputs, or saves them to the cache with them (`cacheUsageRecords`).
-/
public def Module.clearOutputArtifacts (mod : Module) : IO PUnit := do
  try
    removeStamp mod.outputsStampFile mod.name.toString
    removeOutputFile mod.ltarFile
    removeOutputFile mod.oleanFile
    removeOutputFile mod.oleanServerFile
    removeOutputFile mod.oleanPrivateFile
    removeOutputFile mod.ileanFile
    removeOutputFile mod.irSigFile
    removeOutputFile mod.irFile
    removeOutputFile mod.cFile
    removeOutputFile mod.bcFile
    removeFileIfExists mod.usepackFile
    removeOutputFile mod.usageFile
    removeOutputFile mod.resolvedFile
    removeOutputFile mod.usekeyFile
  catch e =>
    error s!"failed to remove output artifacts: {e}"

/-- Remove all existing artifacts produced by a `leanir` build of the module, and their `.hash` files. -/
public def Module.clearIROutputArtifacts (mod : Module) : IO PUnit := do
  try
    removeOutputFile mod.ltarFile
    removeOutputFile mod.irSigFile
    removeOutputFile mod.irFile
    removeOutputFile mod.cFile
  catch e =>
    error s!"failed to remove IR output artifacts: {e}"

/-- Remove any cached file hashes of the module build outputs (in `.hash` files), the usage-cutoff sidecars' also with
the cutoff off (`clearOutputArtifacts`). -/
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
    clearFileHash mod.usageFile
    clearFileHash mod.resolvedFile
    clearFileHash mod.usekeyFile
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

/-- A module's usage-cutoff records as an entry names them: its pack (`Lake.UsagePack`), or, in an entry written before
packs, its three files. -/
structure UsageRecords where
  usepack? : Option Artifact := none
  usage? : Option Artifact := none
  resolved? : Option Artifact := none
  usekey? : Option Artifact := none

/--
Resolves module outputs' usage-cutoff records: the pack (`Lake.UsagePack`), or the three files of an entry written
before packs. A record the entry names that does not resolve
(e.g., pruned from the cache) fails, so the entry is a miss: the module rebuilds and writes its
records again, and its dependents, which read only its `.usekey` and accept it only for its `.olean`
(`importUsage?`), keep skipping.
-/
def ModuleOutputDescrs.resolveRecords
  (descrs : ModuleOutputDescrs) (service? : Option CacheServiceName) (scope? : Option CacheServiceScope)
  (sha256? : Option Sha256Map := none)
: JobM UsageRecords := do
  return {
    usepack? := ← descrs.usepack?.mapM resolve
    usage? := ← descrs.usage?.mapM resolve
    resolved? := ← descrs.resolved?.mapM resolve
    usekey? := ← descrs.usekey?.mapM resolve
  }
where
  @[inline] resolve descr := resolveArtifact descr service? scope? (sha256? := sha256?)

def ModuleOutputDescrs.resolve
  (descrs : ModuleOutputDescrs) (service? : Option CacheServiceName) (scope? : Option CacheServiceScope)
  (sha256? : Option Sha256Map := none) (remote? : Option RemoteExec.Record := none)
: JobM ModuleOutputArtifacts := do
  let r ← descrs.resolveRecords service? scope? (sha256? := sha256?)
  let arts : ModuleOutputArtifacts := {
    isModule := descrs.isModule
    olean := ← resolve "olean" descrs.olean
    oleanServer? := ← descrs.oleanServer?.mapM (resolve "olean.server")
    oleanPrivate? := ← descrs.oleanPrivate?.mapM (resolve "olean.private")
    irSig? := ← descrs.irSig?.mapM (resolve "ir.sig")
    ir? := ← descrs.ir?.mapM (resolve "ir")
    ilean := ← resolve "ilean" descrs.ilean
    c? := ← descrs.c?.mapM (resolve "c")
    ltar? := ← descrs.ltar?.mapM (resolve "ltar")
    usepack? := r.usepack?, usage? := r.usage?, resolved? := r.resolved?, usekey? := r.usekey?
    keptFrom? := descrs.keptFrom?
    remote?
  }
  if Lean.Internal.hasLLVMBackend () then
    let some descr := descrs.bc?
      | error "LLVM backend enabled but module outputs lack bitcode"
    return {arts with bc? := some (← resolve "bc" descr)}
  else
    return arts
where
  @[inline] resolve ext (descr : ArtifactDescr) :=
    let held? := if descr.ext == ext && ext != "ltar" then remote?.bind (·.outputs.get? ext) else none
    resolveArtifact descr service? scope? (sha256? := sha256?) (held? := held?)

def resolveModuleOutputArtifacts (out : CacheOutput) : JobM ModuleOutputArtifacts := do
  match fromJson? out.data with
  | .ok (descrs : ModuleOutputDescrs) =>
    descrs.resolve out.service? out.scope? (sha256? := out.sha256?) (remote? := out.remote?)
  | .error e => error s!"ill-formed module outputs:\n{out.data.render.pretty 80 2}\n{e}"

instance : ResolveOutputs ModuleOutputArtifacts := ⟨resolveModuleOutputArtifacts⟩

inductive ModuleOutputs
/-- Only the archive, and the entry's usage-cutoff records, which the archive does not include. -/
| ltar (art : Artifact) (records : UsageRecords)
| arts (arts : ModuleOutputArtifacts)

instance : Coe ModuleOutputArtifacts ModuleOutputs := ⟨.arts⟩

/--
Resolves a module's cached outputs: the archive alone (a string, or `{"l": <archive>, "kf": <hash>}`
for kept outputs, as `lake build -o` records them), or the outputs' descriptions.
-/
def resolveModuleOutputs (out : CacheOutput) : JobM ModuleOutputs := do
  let archive? := match out.data with
    | .str descr => some descr
    | data => if (data.getObjVal? "o").isOk then none else
      match data.getObjVal? "l" with
      | .ok (.str descr) => some descr
      | _ => none
  if let some descr := archive? then
    match ArtifactDescr.ofFilePath? descr with
    | .ok descr =>
      return .ltar (← resolveArtifact descr out.service? out.scope? (sha256? := out.sha256?)) {}
    | .error e =>
      error s!"ill-formed module archive output:\n{out.data.render.pretty 80 2}\n{e}"
  else
    match fromJson? out.data with
    | .ok (descrs : ModuleOutputDescrs) =>
      if let some descr := descrs.ltar? then
        try
          descrs.resolve out.service? out.scope? (sha256? := out.sha256?) (remote? := out.remote?)
        catch e =>
          dropLogFrom e
          let records ← descrs.resolveRecords out.service? out.scope? (sha256? := out.sha256?)
          return .ltar (← resolveArtifact descr out.service? out.scope? (sha256? := out.sha256?)) records
      else
        descrs.resolve out.service? out.scope? (sha256? := out.sha256?) (remote? := out.remote?)
    | .error e => error s!"ill-formed module outputs:\n{out.data.render.pretty 80 2}\n{e}"

instance : ResolveOutputs ModuleOutputs := ⟨resolveModuleOutputs⟩

/--
Saves the module's usage-cutoff pack (`.usepack`, `Lake.UsagePack`), if it exists, to the local Lake cache as it is,
with no `.hash` file: no trace describes it, but its header records the digest of each of its parts, its `.usekey`
binds its `.usage` (its digest), which binds its `.resolved` (its digest), and the `.olean` (its hash), and Lake checks
each wherever it reads them. Without a pack, saves the module's records in the layout before packs (a `.usage`,
`.resolved` and `.usekey` file each), where they exist, as they were saved then (with their `.hash` files): a tree
built then keeps them until the module compiles again.
-/
def Module.cacheUsageRecords (mod : Module) (useLocalFile : Bool)
    (stage : FilePath → FilePath := id) : JobM UsageRecords := do
  let pack := stage mod.usepackFile
  if (← pack.pathExists) then
    return {usepack? := some (← cacheArtifact pack UsagePack.ext (useLocalFile := useLocalFile)
      (writeHash := false))}
  return {
    usage? := ← cacheIfExists mod.usageFile "usage"
    resolved? := ← cacheIfExists mod.resolvedFile "resolved"
    usekey? := ← cacheIfExists mod.usekeyFile "usekey"
  }
where
  cacheIfExists file ext : JobM (Option Artifact) := do
    let path := stage file
    if (← path.pathExists) then
      return some (← cacheArtifact path ext (useLocalFile := useLocalFile))
    else
      return none

/-- Save module build artifacts to the local Lake cache. -/
def Module.cacheOutputArtifacts
  (mod : Module)  (isModule : Bool) (useLocalFile : Bool) (postponesCompile : Bool)
: JobM ModuleOutputArtifacts := do
  let r ← mod.cacheUsageRecords useLocalFile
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
    ltar? := ← cacheIf? (← mod.ltarFile.pathExists) mod.ltarFile "ltar"
    usepack? := r.usepack?, usage? := r.usage?, resolved? := r.resolved?, usekey? := r.usekey?
  }
where
  @[inline] cache file ext := do
    -- `text` is always `false` because Lean produces LF-only `.ir` and `.c`
    cacheArtifact file ext (useLocalFile := useLocalFile)
  @[inline] cacheIf? c art ext := do
    if c then return some (← cache art ext) else return none

/--
Saves module build artifacts to the local Lake cache like `cacheOutputArtifacts`, checking each
against the hash recorded for it (see `recacheArtifact?`): its descriptor in `descrs`, the saved
trace's record of the module's outputs, or, for the module's `.ltar` (which a build trace does not
describe), the `.hash` written when it was packed. Returns the artifacts, or the extensions of those that do not match
or have no recorded hash, after checking (and caching or quarantining) all. A `.ltar` without a
recorded hash is removed instead (it is packed again when needed). The usage-cutoff records are
cached by `cacheUsageRecords`. Each output of `remote?` in the build directory is saved as `pin` says (`SavePin`), so
that with a pin only bytes that Lake checked reach the cache. `heldNext`, if set, is what the caller does after a
mismatch of one of those outputs, which the warning names, rather than rebuilding. Each of those outputs whose mismatch
`recacheArtifact?` reports is also added to `rejected?`, if set, then, so the caller learns of it even if a later step
throws.
-/
def Module.recacheOutputArtifacts?
  (mod : Module) (isModule useLocalFile postponesCompile : Bool) (descrs : ModuleOutputDescrs)
  (remote? : Option RemoteExec.Record := none) (pin := SavePin.unpinned) (heldNext : Option String := none)
  (rejected? : Option (IO.Ref (Array String)) := none) (stage : FilePath → FilePath := id)
: JobM (Except (Array String) ModuleOutputArtifacts) := do
  let olean? ← recache mod.oleanFile "olean" descrs.olean.hash
  let oleanServer? ← recacheIf isModule mod.oleanServerFile "olean.server" descrs.oleanServer?
  let oleanPrivate? ← recacheIf isModule mod.oleanPrivateFile "olean.private" descrs.oleanPrivate?
  let irSig? ← recacheIf (isModule && !postponesCompile) mod.irSigFile "ir.sig" descrs.irSig?
  let ir? ← recacheIf (isModule && !postponesCompile) mod.irFile "ir" descrs.ir?
  let ilean? ← recache mod.ileanFile "ilean" descrs.ilean.hash
  let c? ← recacheIf (!(isModule && postponesCompile)) mod.cFile "c" descrs.c?
  let bc? ← recacheIf (Lean.Internal.hasLLVMBackend ()) mod.bcFile "bc" descrs.bc?
  let ltar? : Option (Option Artifact) ← id do
    let archive := stage mod.ltarFile
    unless (← archive.pathExists) do return some none
    match (← Hash.load? (archive.toString ++ ".hash")) with
    | some hash => return (some ·) <$> (← recache mod.ltarFile "ltar" hash)
    | none =>
      removeFileIfExists archive
      return some none
  let r ← mod.cacheUsageRecords useLocalFile stage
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
      usepack? := r.usepack?, usage? := r.usage?, resolved? := r.resolved?, usekey? := r.usekey?
      keptFrom? := descrs.keptFrom?
      remote?
    }
  if let some arts := arts? then return .ok arts
  let checked := #[("olean", olean?.isSome), ("olean.server", oleanServer?.isSome),
    ("olean.private", oleanPrivate?.isSome), ("ir.sig", irSig?.isSome), ("ir", ir?.isSome), ("ilean", ilean?.isSome),
    ("c", c?.isSome), ("bc", bc?.isSome), ("ltar", ltar?.isSome)]
  return .error (checked.filterMap fun (ext, ok) => if ok then none else some ext)
where
  @[inline] recache file ext (expected : Hash) : JobM (Option Artifact) := do
    let path := stage file
    let held? := remote?.bind (·.outputs.get? ext)
    if let some held := held? then
      unless (← path.pathExists) do
        return some {descr := artifactWithExt expected ext, path := file, mtime := 0, held? := some held}
    let art? ← recacheArtifact? (some mod.name.toString) path expected ext (exe := held?.any (·.executable))
      (useLocalFile := useLocalFile) (pin := if held?.isSome then pin else .unpinned)
      (next := match held?, heldNext with | some _, some next => next | _, _ => "rebuilding")
    if art?.isNone && held?.isSome then
      if let some rejected := rejected? then rejected.modify (·.push ext)
    return art?
  recacheIf c file ext (descr? : Option ArtifactDescr) : JobM (Option (Option Artifact)) := do
    if c then
      match descr? with
      | some descr => return (some ·) <$> (← recache file ext descr.hash)
      | none => return none
    else
      return some none

def Module.withOutputStaging [MonadJobK m] (mod : Module) (files : Array FilePath)
    (act : (FilePath → FilePath) → m α) : m α := ofJobK do
  withStagedFilesOutside files (mod.pkg.leanLibDir :: (← getAugmentedLeanPath))
    (buildDirOf := fun _ => some mod.pkg.buildDir) (toJobK ∘ act)

def Module.mapOutputArtifacts (mod : Module) (arts : ModuleOutputArtifacts)
    (f : FilePath → Artifact → JobM Artifact) : JobM ModuleOutputArtifacts := do
  return {arts with
    oleanServer? := ← arts.oleanServer?.mapM (f mod.oleanServerFile)
    oleanPrivate? := ← arts.oleanPrivate?.mapM (f mod.oleanPrivateFile)
    ilean := ← f mod.ileanFile arts.ilean
    irSig? := ← arts.irSig?.mapM (f mod.irSigFile)
    ir? := ← arts.ir?.mapM (f mod.irFile)
    c? := ← arts.c?.mapM (f mod.cFile)
    bc? := ← arts.bc?.mapM (f mod.bcFile)
    ltar? := ← arts.ltar?.mapM (f mod.ltarFile)
    usepack? := ← arts.usepack?.mapM (f mod.usepackFile)
    usage? := ← arts.usage?.mapM (f mod.usageFile)
    resolved? := ← arts.resolved?.mapM (f mod.resolvedFile)
    usekey? := ← arts.usekey?.mapM (f mod.usekeyFile)
    olean := ← f mod.oleanFile arts.olean
  }

def fileMatchesHash (file : FilePath) (hash : Hash) : BaseIO Bool := do
  return (← (computeBinFileHash file).toBaseIO).toOption == some hash

def stageRestoreArtifact (tmp : FilePath) (art : Artifact) (exe := false) : JobM Artifact :=
  restoreArtifact tmp art exe (writeHash := false) (replace := true)

def Module.restoreAllArtifacts (mod : Module) (cached : ModuleOutputArtifacts)
    (restoreAll := true) (replacePresent := false) (beforePublish : JobM Unit := pure ()) :
    JobM ModuleOutputArtifacts := do
  -- The caller holds the publication lock, including the existence checks for restore-off.
  mod.withOutputStaging #[mod.ileanFile, mod.cFile, mod.ltarFile] fun stage => do
    let requested ← mod.mapOutputArtifacts cached fun file art => do
      if art.held?.isSome then
        return art.useLocalFile file
      unless restoreAll || file == mod.ileanFile do return art
      if (← (file.isSameFile art.path).toBaseIO) matches .ok true then
        return art.useLocalFile file
      let relink ← fileMatchesHash file art.hash
      let tmp := if relink then (stage file).addExtension "relink" else stage file
      try
        discard <| stageRestoreArtifact tmp art (exe := cached.remote?.any (·.executable art.ext))
      catch e =>
        unless relink do throw e
        dropLogFrom e
        logWarning s!"{art.path}: could not stage the cache entry, keeping {file}"
        return art.useLocalFile file
      match ← (computeBinFileHash tmp).toBaseIO with
      | .ok hash =>
        unless hash == art.hash do
          unless relink do error s!"{art.path}: cached artifact does not match its content hash"
          logWarning s!"{art.path}: cached artifact does not match its content hash; {← quarantineEntry art}"
          removeFileIfExists tmp
          return art.useLocalFile file
      | .error e =>
        unless relink do IO.ofExcept (.error e)
        logWarning s!"{art.path}: could not read the cache entry to link {file} to it; keeping the file: {e}"
        removeFileIfExists tmp
        return art.useLocalFile file
      return art.useLocalFile file
    beforePublish
    mod.mapOutputArtifacts requested fun file art => do
      let tmp := stage file
      let relink := tmp.addExtension "relink"
      if art.held?.isSome then
        unless ← fileMatchesHash file art.hash do removeOutputFile file
      else if !restoreAll && replacePresent && file != mod.ileanFile && file != art.path then
        unless (← (file.isSameFile art.path).toBaseIO) matches .ok true do
          unless ← fileMatchesHash file art.hash do removeOutputFile file
      else if ← relink.pathExists then
        if let .error e ← (publishStagedFile relink file).toBaseIO then
          unless ← fileMatchesHash file art.hash do IO.ofExcept (.error e)
          -- An overlayfs rename can fail even when both files have the right bytes.
          logVerbose s!"could not relink {file} to its cache entry, keeping the file: {e}"
          let r := {read := true, write := false, execution := false}
          IO.setAccessRights file ⟨r, r, r⟩
        if file != mod.usepackFile then writeFileHash file art.hash
      else if ← tmp.pathExists then
        discard <| publishStagedArtifact file tmp art (useLocalFile := true)
          (writeHash := file != mod.usepackFile) (linkCache := false)
      return art

def Module.removeObsoleteArtifacts (mod : Module) (arts : ModuleOutputArtifacts) : IO Unit := do
  removeStamp mod.outputsStampFile mod.name.toString
  for (file, art?) in #[(mod.ltarFile, arts.ltar?), (mod.oleanServerFile, arts.oleanServer?),
      (mod.oleanPrivateFile, arts.oleanPrivate?), (mod.usageFile, arts.usage?),
      (mod.resolvedFile, arts.resolved?), (mod.usekeyFile, arts.usekey?)] do
    if art?.isNone then removeOutputFile file
  if arts.usepack?.isNone then removeFileIfExists mod.usepackFile
  unless arts.isModule do
    removeOutputFile mod.irSigFile
    removeOutputFile mod.irFile
  if arts.c?.isNone then removeOutputFile mod.cFile
  if arts.bc?.isNone then removeOutputFile mod.bcFile

/--
Restores into the build directory the module's usage-cutoff records (its pack, `Lake.UsagePack`, or, for an entry
written before packs, each of its `.usage`, `.resolved` and `.usekey` files) that the build directory lacks, if the
cache's mapping of the input `inputHash` names them, describes the same `.olean` (`olean`, the hash of the module's),
and the local cache holds an entry whose bytes have the hash the mapping names. A module's trace usually names no
records (`fetchFromCache?` and a compile write it without them; a kept-module check's accept names them), so a
restore through the trace brings none back, while the mapping, written when the outputs were cached, names those they
had.

A record that stays missing (the mapping names none or describes another compile, or the cache lost its entry or holds
other bytes) is no error: the usage cutoff never skips the module on a record it cannot read (`Module.usageVerdict`),
and an importer's check takes the module to have no usage record (`importUsage?`). A restored one is checked as any
other: the `.usekey` binds the `.usage` and the `.olean`, and the `.usage` binds the `.resolved`.
With `packOnly`, an import reader restores just the pack.
-/
def Module.restoreMissingSidecars (mod : Module) (inputHash olean : Hash) (packOnly := false) : JobM Unit := do
  if (← mod.usepackFile.pathExists) then return
  if !packOnly && (← mod.usageFile.pathExists) &&
      (← mod.resolvedFile.pathExists) && (← mod.usekeyFile.pathExists) then
    return
  let descrs? ← try
      pure <| (← (← getLakeCache).readOutputs? mod.pkg.cacheScope inputHash).bind fun out =>
        (fromJson? out.data : Except String ModuleOutputDescrs).toOption
    catch e =>
      dropLogFrom e
      pure none
  let some descrs := descrs? | return
  -- Records of another compile would only be rejected where they are read
  unless descrs.olean.hash == olean do return
  if descrs.usepack?.isSome then
    restore mod.usepackFile descrs.usepack? (writeHash := false)
    return
  if packOnly then return
  restore mod.usageFile descrs.usage?
  restore mod.resolvedFile descrs.resolved?
  restore mod.usekeyFile descrs.usekey?
where
  restore (file : FilePath) (descr? : Option ArtifactDescr) (writeHash := true) : JobM Unit := do
    let some descr := descr? | return
    if (← file.pathExists) then return
    -- Only the local cache (`resolveArtifact` downloads nothing without a cache service), and only an entry with the
    -- bytes the mapping names: the file is then the record of the compile the mapping describes, and readable
    try
      let art ← resolveArtifact descr none none
      let bytes ← IO.FS.readBinFile art.path
      unless Hash.ofByteArray bytes == descr.hash do return
      if writeHash then
        discard <| restoreArtifact file art
      else
        -- Several importers can need the same pack. Never expose a partial copy.
        createParentDirs file
        if let .error _ ← (IO.FS.hardLink art.path file).toBaseIO then
          unless (← file.pathExists) do writeBinFileReplacing file bytes
    catch e =>
      dropLogFrom e

def Module.requiredOutputFiles (self : Module) (isModule skipIR : Bool) : Array (String × FilePath) := Id.run do
  let mut files := #[("olean", self.oleanFile), ("ilean", self.ileanFile)]
  if Lean.Internal.hasLLVMBackend () then files := files.push ("bc", self.bcFile)
  if isModule then
    files := files.push ("olean.server", self.oleanServerFile) |>.push ("olean.private", self.oleanPrivateFile)
  -- A separate job produces IR and C when code generation is postponed.
  unless skipIR do
    files := files.push ("c", self.cFile)
    if isModule then files := files.push ("ir.sig", self.irSigFile) |>.push ("ir", self.irFile)
  return files

public def Module.checkArtifactsExist
  (self : Module) (isModule : Bool) (skipIR := isModule && self.postponeCompile)
  (remote? : Option RemoteExec.Record := none)
: BaseIO Bool :=
  (self.requiredOutputFiles isModule skipIR).allM fun (ext, file) => do
    if remote?.any (·.outputs.contains ext) then pure true else file.pathExists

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
    let mut mtime : MTime := 0
    for (_, file) in self.requiredOutputFiles isModule skipIR do
      mtime := max mtime (← getMTime file)
    return mtime
  catch e =>
    try getMTime self.ltarFile catch
    | .noFileOrDirectory .. => throw e
    | e => throw e

@[deprecated Module.getMTime +typeChanged (since := "2025-03-04")]
public instance : GetMTime Module := ⟨Module.getMTime (isModule := false)⟩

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

def describePublishedArtifact (file : FilePath) (ext : String)
    (descr? : Option ArtifactDescr) : JobM Artifact := do
  let descr ← descr?.getDM do return artifactWithExt (← computeBinFileHash file) ext
  let mtime := (← (getMTime file).toBaseIO).toOption.getD 0
  return {descr, path := file, name := file.toString, mtime}

def Module.computeIRArtifacts
  (mod : Module) (elabArts : ModuleOutputArtifacts) (reuse : Bool)
  (descrs? : Option ModuleOutputDescrs := none)
: FetchM ModuleOutputArtifacts :=
  return {elabArts with
    irSig? := some <| ← describePublishedArtifact mod.irSigFile "ir.sig" (descrs?.bind (·.irSig?))
    ir? := some <| ← describePublishedArtifact mod.irFile "ir" (descrs?.bind (·.ir?))
    c? := some <| ← describePublishedArtifact mod.cFile "c" (descrs?.bind (·.c?))
    ltar? := if reuse then elabArts.ltar? else none
  }

/--
The module's existing `.ltar`, if it still has the hash recorded when it was packed (its `.hash`,
which `--rehash` does not replace here). It is not read when it is the cache entry for that hash.
An archive with no recorded hash or with other contents is removed, with its `.hash`, so that it is
packed again from the module's own outputs when needed: an archive carries its own trace, so
nothing else shows that it belongs to this module's input.
-/
def Module.verifiedLocalLtar? (mod : Module) : JobM (Option Artifact) := do
  unless (← mod.ltarFile.pathExists) do return none
  if let some hash ← Hash.load? (mod.ltarFile.toString ++ ".hash") then
    let entry := (← getLakeCache).artifactDir / artifactPath hash "ltar"
    let isEntry := (← (mod.ltarFile.isSameFile entry).toBaseIO) matches .ok true
    -- `(← a) || (← b)` would run both: hash the archive only when it is not the entry
    let intact ← if isEntry then pure true else do
      match ← (computeBinFileHash mod.ltarFile).toBaseIO with
      | .ok actual => pure (actual == hash)
      | .error (.noFileOrDirectory ..) => pure false
      | .error e => IO.ofExcept (.error e)
    if intact then
      let mtime := (← getMTime mod.ltarFile |>.toBaseIO).toOption.getD 0
      let art : Artifact := {
        descr := artifactWithExt hash "ltar"
        name := mod.ltarFile.toString
        path := mod.ltarFile
        mtime
      }
      return some art
  if !(← getNoBuild) then
    logWarning s!"{mod.ltarFile}: does not match the hash recorded when it was packed; \
      discarding it"
    removeFileIfExists mod.ltarFile
    clearFileHash mod.ltarFile
  return none

/--
The module's output artifacts: each held output in `hashes` with that hash and no file, each output in `checked` with
that hash, which Lake took of the bytes it checked (`checkServiceOutputs`), written to its `.hash` file, and any other
hashed from its file (the `.olean` with `oleanHash?`, if given).
Service replay sets `readHashFiles` to observe the local outputs' `.hash` files under the usual `--rehash` policy.
-/
def Module.computeArtifacts
  (mod : Module) (isModule : Bool) (skipIR : Bool) (oleanHash? : Option Hash := none)
  (remote? : Option RemoteExec.Record := none) (hashes : Std.TreeMap String Hash := {})
  (checked : Std.TreeMap String Hash := {})
  (descrs? : Option ModuleOutputDescrs := none) (stage : FilePath → FilePath := id)
  (readHashFiles := false)
: FetchM ModuleOutputArtifacts :=
  return {
    isModule
    olean := ← match oleanHash? with
      | some hash => computeArtifactOfHash (stage mod.oleanFile) hash "olean"
      | none => compute mod.oleanFile "olean" (descrs?.map (·.olean))
    oleanServer? := ← computeIf isModule mod.oleanServerFile "olean.server" (descrs?.bind (·.oleanServer?))
    oleanPrivate? := ← computeIf isModule mod.oleanPrivateFile "olean.private" (descrs?.bind (·.oleanPrivate?))
    ilean := ← compute mod.ileanFile "ilean" (descrs?.map (·.ilean))
    irSig? := ← computeIf (isModule && !skipIR) mod.irSigFile "ir.sig" (descrs?.bind (·.irSig?))
    ir? := ← computeIf (isModule && !skipIR) mod.irFile "ir" (descrs?.bind (·.ir?))
    c? := ← computeIf (!(isModule && skipIR)) mod.cFile "c" (descrs?.bind (·.c?))
    bc? := ← computeIf (Lean.Internal.hasLLVMBackend ()) mod.bcFile "bc" (descrs?.bind (·.bc?))
    ltar? := ← if stage mod.ltarFile == mod.ltarFile then mod.verifiedLocalLtar? else pure none
    remote?
    keptFrom? := descrs?.bind (·.keptFrom?)
  }
where
  @[inline] compute file ext descr? := do
    if let some hash := hashes.get? ext then
      return {
        descr := artifactWithExt hash ext, path := file, mtime := 0
        held? := remote?.bind (·.outputs.get? ext)
      }
    if let some hash := checked.get? ext then
      return ← computeArtifactOfHash (stage file) hash ext
    -- Note: Lean produces LF-only line endings for `.c` and `.ilean`, so no normalization.
    if readHashFiles then return ← computeArtifact (stage file) ext
    describePublishedArtifact (stage file) ext descr?
  computeIf c file ext descr? := do
    if c then return some (← compute file ext descr?) else return none

instance : ToOutputJson ModuleOutputArtifacts := ⟨(toJson ·.descrs)⟩

/--
The artifacts of the module's outputs that `descrs` describes, each at its file in the module's
build directory with the modification time that `mtime` gives for its position, and the
descriptions and files in that order.
-/
def Module.outputArtifacts (mod : Module) (descrs : ModuleOutputDescrs) (mtime : Nat → MTime)
    (remote? : Option RemoteExec.Record := none) :
    ModuleOutputArtifacts × Array (ArtifactDescr × FilePath) := Id.run do
  let art (descr : ArtifactDescr) (path : FilePath) : StateM (Array (ArtifactDescr × FilePath)) Artifact :=
    modifyGet fun files =>
      ({descr, path, mtime := mtime files.size, held? := remote?.bind (·.outputs.get? descr.ext)},
        files.push (descr, path))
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
    usepack? := ← descrs.usepack?.mapM (art · mod.usepackFile)
    usage? := ← descrs.usage?.mapM (art · mod.usageFile)
    resolved? := ← descrs.resolved?.mapM (art · mod.resolvedFile)
    usekey? := ← descrs.usekey?.mapM (art · mod.usekeyFile)
    remote?
  }

/--
Decodes a module's output descriptors (as recorded by `buildAction`/`writeFetchTrace`, see
`ToOutputJson ModuleOutputArtifacts`) from a saved trace, if present and well-formed.
-/
def SavedTrace.moduleOutputDescrs? (self : SavedTrace) : Option ModuleOutputDescrs := do
  let .ok data := self | none
  let some outputs := data.outputs? | none
  (ModuleOutputDescrs.fromJson? outputs).toOption

/-- The `keptFrom?` recorded with a saved trace's module outputs. -/
def SavedTrace.keptFrom? (self : SavedTrace) : Option Hash :=
  self.moduleOutputDescrs?.bind (·.keptFrom?)

/--
The message `<file>: source file was modified during the build` if the module's source changed since `recFetchInput`
read it: the input hash covers the source as read then, while `lean` reads it again and a usage skip keeps old outputs.
-/
def Module.sourceChanged? (mod : Module) (presetup : ModulePreSetup) (mtimeOnly := false) :
    JobM (Option String) := do
  -- A rewrite can keep the modification time (`cp -p`, `rsync -a`, or a read part-way through one
  -- in-place `write`), so compare the contents too.
  let changed ← match ← (getMTime presetup.srcFile).toBaseIO with
    | .ok mtime =>
      if mtime != presetup.srcMTime then pure true
      else if mtimeOnly then pure false
      else
        match ← (IO.FS.readFile presetup.srcFile).toBaseIO with
        | .ok contents => pure (Hash.ofText contents != presetup.srcHash)
        | .error (.noFileOrDirectory ..) => pure true
        | .error e => IO.ofExcept (.error e)
    | .error (.noFileOrDirectory ..) => pure true
    | .error e => IO.ofExcept (.error e)
  if changed then
    let relSrcFile := relPathFrom mod.pkg.dir presetup.srcFile
    return some s!"{relSrcFile}: source file was modified during the build"
  return none

/-- Rejects this attempt if the module's source changed since `recFetchInput` read it. -/
def Module.checkSourceUnchanged (mod : Module) (presetup : ModulePreSetup) (mtimeOnly := false) :
    JobM Unit := do
  if let some msg ← mod.sourceChanged? presetup mtimeOnly then
    removeStamp mod.sourceStampFile mod.name.toString
    error s!"{msg} (build again to compile the current version)"

def Module.withPublicationLock (mod : Module) (act : JobM α) : JobM α := do
  let file := mod.traceFile.addExtension "lock"
  createParentDirs file
  let handle ← IO.FS.Handle.mk file .append
  unless (← handle.tryLock) do
    IO.ofExcept <| ← IO.wait <| ← IO.asTask (prio := .dedicated) handle.lock
  try act finally discard <| handle.unlock.toBaseIO

def stagePublishedFile (file staged : FilePath) : IO Unit := do
  let target ← IO.FS.realPath file
  let parent ← IO.FS.realPath (file.parent.getD ".")
  -- The lock protects this directory entry, so copy a symlink's target into an independent file.
  if target.normalize != (parent / file.fileName.getD file.toString).normalize then
    copyFile target staged
  else
    match ← (IO.FS.hardLink target staged).toBaseIO with
    | .ok _ => pure ()
    | .error e@(.noFileOrDirectory ..) => throw e
    | .error _ => copyFile target staged

def Module.sourceChangedError (mod : Module) (file : FilePath) : JobM α := do
  removeStamp mod.sourceStampFile mod.name.toString
  error s!"{relPathFrom mod.pkg.dir file}: source file was modified during the build \
    (build again to compile the current version)"

def Module.readBuildSource (mod : Module) (presetup : ModulePreSetup) : JobM String := do
  let contents ← match ← (IO.FS.readFile presetup.srcFile).toBaseIO with
    | .ok contents => pure contents
    | .error (.noFileOrDirectory ..) => mod.sourceChangedError presetup.srcFile
    | .error e => IO.ofExcept (.error e)
  unless Hash.ofText contents == presetup.srcHash do mod.sourceChangedError presetup.srcFile
  return contents

def Module.withReplayLock (mod : Module) (act : SavedTrace → JobM α) : JobM α := do
  let read : JobM α := do act (← readTraceFile mod.traceFile)
  if ← getNoBuild then read else mod.withPublicationLock read

def Module.captureReplayedArtifacts? (mod : Module) (presetup : ModulePreSetup)
    (replay : SavedTrace → JobM Bool) : JobM (Option (ModuleOutputArtifacts × SavedTrace)) :=
  mod.withReplayLock fun current => do
    unless ← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile do return none
    unless ← replay current do return none
    let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
    return some ({arts with keptFrom? := current.keptFrom?}, current)

def ModuleOutputArtifacts.importArtifact? (arts : ModuleOutputArtifacts) (ext : String) :
    Option Artifact :=
  match ext with
  | "olean" => some arts.olean
  | "olean.server" => arts.oleanServer?
  | "olean.private" => arts.oleanPrivate?
  | "ir.sig" => arts.irSig?
  | "ir" => arts.ir?
  | _ => none

builtin_initialize logImportHashReads : Bool ← do
  return (← IO.getEnv "LAKE_LOG_IMPORT_HASH_READS").isSome

def verifyImportBytes (file : FilePath) (before : IO.FS.Metadata) (expected : Hash) : BaseIO Bool := do
  let .ok bytes ← (IO.FS.readBinFile file).toBaseIO | return false
  if logImportHashReads then
    discard <| (IO.eprintln s!"lake: import hash read {bytes.size} bytes: {file}").toBaseIO
  let .ok after ← file.metadata.toBaseIO | return false
  return sourceStampIdentity before == sourceStampIdentity after && Hash.ofByteArray bytes == expected

builtin_initialize verifiedCacheImports :
    Std.Mutex (Std.HashMap (FilePath × String × Hash) (IO.Promise Bool)) ← Std.Mutex.new {}

def verifyCacheImport (entry : FilePath) (expected : Hash) : BaseIO Bool := do
  let .ok before ← entry.metadata.toBaseIO | return false
  let identity := sourceStampIdentity before
  let key := (entry, identity, expected)
  let (promise, owner) ← verifiedCacheImports.atomically (m := BaseIO) do
    if let some promise := (← get)[key]? then return (promise, false)
    let promise ← IO.Promise.new
    modify (·.insert key promise)
    return (promise, true)
  if owner then
    promise.resolve (← verifyImportBytes entry before expected)
  unless (← IO.wait promise.result?).getD false do return false
  let .ok after ← entry.metadata.toBaseIO | return false
  return sourceStampIdentity after == identity

structure LinkedImport where
  source : FilePath
  dest : FilePath
  hash : Hash

abbrev ImportPinScope := IO.Ref (Array (Module × IO.Ref (Array LinkedImport)))

builtin_initialize verifiedPublishedImports :
    Std.Mutex (Std.HashMap FilePath (String × Hash)) ← Std.Mutex.new {}

def publishedImportVerified (file : FilePath) (m : IO.FS.Metadata) (hash : Hash) : BaseIO Bool :=
  verifiedPublishedImports.atomically do
    return (← get)[file]? == some (sourceStampIdentity m, hash)

def noteVerifiedImport (file : FilePath) (m : IO.FS.Metadata) (hash : Hash) : BaseIO Unit :=
  verifiedPublishedImports.atomically (modify (·.insert file (sourceStampIdentity m, hash)))

def captureImport (art : Artifact) (dest : FilePath) (links : IO.Ref (Array LinkedImport)) :
    JobM Bool := do
  let .ok source ← (IO.FS.realPath art.path).toBaseIO | return false
  let .ok before ← source.metadata.toBaseIO | return false
  let known ← publishedImportVerified source before art.hash
  createParentDirs dest
  match ← (stagePublishedFile art.path dest).toBaseIO with
  | .ok _ => pure ()
  | .error (.noFileOrDirectory ..) => return false
  | .error e => IO.ofExcept (.error e)
  let .ok pin ← dest.metadata.toBaseIO | return false
  let .ok after ← source.metadata.toBaseIO | return ← verifyImportBytes dest pin art.hash
  -- Linking advances ctime. Transfer verification only across this link operation, under the
  -- producer lock, when the newly linked inode is still the file that we inspected.
  let linked := publicationFileIdentity before == publicationFileIdentity after &&
    after.numLinks == before.numLinks + 1 && sourceStampIdentity pin == sourceStampIdentity after
  unless linked && known do
    unless ← verifyImportBytes dest pin art.hash do return false
  if linked then
    noteVerifiedImport source after art.hash
    links.modify (·.push {source, dest, hash := art.hash})
  return true

def releaseImport (link : LinkedImport) : IO Unit := do
  let before? := (← link.source.metadata.toBaseIO).toOption
  let pin? := (← link.dest.metadata.toBaseIO).toOption
  removeFileIfExists link.dest
  let some before := before? | return
  let some pin := pin? | return
  unless sourceStampIdentity pin == sourceStampIdentity before do return
  unless ← publishedImportVerified link.source before link.hash do return
  let .ok after ← link.source.metadata.toBaseIO | return
  if publicationFileIdentity before == publicationFileIdentity after &&
      before.numLinks == after.numLinks + 1 then
    noteVerifiedImport link.source after link.hash

def withImportPins [MonadJobK m] (act : ImportPinScope → m α) : m α := ofJobK do
  let scope ← IO.mkRef #[]
  try toJobK (act scope) finally
    for (producer, pins) in ← scope.get do
      let pins ← pins.get
      unless pins.isEmpty do
        try
          producer.withPublicationLock do
            for link in pins do releaseImport link
        catch e =>
          -- The staging scope still removes any remaining paths.
          dropLogFrom e

def Module.withPinnedOutputStaging [MonadJobK m] (mod : Module) (files : Array FilePath)
    (act : (FilePath → FilePath) → ImportPinScope → m α) : m α :=
  mod.withOutputStaging files fun stage => withImportPins (act stage)

structure CheckedImportSource where
  mod : Module
  path : FilePath
  hash : Hash
  identity? : Option String

def Module.importSources (mod : Module) : JobM (Array CheckedImportSource) := do
  let deps ← (← mod.transImports.fetch).await
  let inputs ← (#[mod] ++ deps).mapM fun dep => do
    return (dep, ← (← dep.input.fetch).await)
  let identities ← inputSourceIdentities.atomically (m := BaseIO) get
  return inputs.map fun (dep, input) =>
    ⟨dep, input.path, input.trace.hash, identities[(input.path, input.trace.hash)]?⟩

def checkImportSource (src : CheckedImportSource) : JobM Unit := do
  match ← src.path.metadata.toBaseIO with
  | .ok m => unless src.identity? == some (sourceStampIdentity m) do hashSource
  | .error (.noFileOrDirectory ..) => src.mod.sourceChangedError src.path
  | .error e => IO.ofExcept (.error e)
where
  hashSource : JobM Unit := do
    match ← (IO.FS.readFile src.path).toBaseIO with
    | .ok contents =>
      unless Hash.ofText contents == src.hash do src.mod.sourceChangedError src.path
    | .error (.noFileOrDirectory ..) => src.mod.sourceChangedError src.path
    | .error e => IO.ofExcept (.error e)

def Module.checkImportSources (mod : Module) : JobM Unit := do
  (← mod.importSources).forM checkImportSource

def Module.withInputPublication (mod : Module) (inputHash : Hash)
    (initial : Option ModulePublication) (act : SavedTrace → JobM α)
    (traceFile := mod.traceFile) : JobM α := do
  let committed? ← mod.withPublicationLock do
    let current ← readTraceFile traceFile
    if ← conflicts current then return none
    some <$> act current
  if let some result := committed? then return result
  -- Fetching the input jobs can wait for other modules. Only filesystem validation goes under
  -- this module's publication lock, and only if the conflicting generation is still present.
  let sources ← mod.importSources
  mod.withPublicationLock do
    let current ← readTraceFile traceFile
    if ← conflicts current then sources.forM checkImportSource
    act current
where
  conflicts (trace : SavedTrace) : BaseIO Bool := do
    let output := if traceFile == mod.irTraceFile then mod.cFile else mod.oleanFile
    if (trace.forInput inputHash) matches .ok _ then return false
    let publication ← readModulePublication traceFile output
    -- An existing incremental trace is expected. Revalidate the closure only if a
    -- different generation can have appeared while this build was working.
    if initial.isSome && publication == initial then return false
    match trace with
    | .ok _ => return true
    -- Service builds can publish complete outputs without a trace.
    | _ => output.pathExists

def pinImportArtifacts (imports : NameMap ImportArtifacts) (dir : FilePath) (scope : ImportPinScope)
    (overrides : NameMap (Module × ModuleOutputArtifacts) := {}) (select : FilePath → Bool := fun _ => true) :
    JobM (NameMap ImportArtifacts) := do
  let cache ← getLakeCache
  let cacheDir? := (← (IO.FS.realPath cache.artifactDir).toBaseIO).toOption
  let mut pinned : NameMap ImportArtifacts := {}
  for (name, shape) in imports do
    unless shape.toArrays.any (·.any select) do
      pinned := pinned.insert name shape
      continue
    let (imp, arts) ← match overrides.find? name with
      | some result => pure result
      | none => do
        let some imp ← findModule? name | error s!"import {name} of a setup is not a module of the workspace"
        -- The same facet result supplies the artifacts that `mkMetaExportInfo` hashes.
        pure (imp, ← (← imp.irArts.fetch).await)
    let mut pending : Array (Artifact × FilePath) := #[]
    let mut rows := #[]
    for i in [:shape.toArrays.size] do
      let mut row := #[]
      for j in [:shape.toArrays[i]!.size] do
        let ext := importArtExts[i]![j]!
        let path := shape.toArrays[i]![j]!
        unless select path do
          row := row.push path
          continue
        let some art := arts.importArtifact? ext | pinFailed imp path
        unless art.path == path || overrides.contains name do pinFailed imp path
        let entry := cache.artifactDir / art.descr.relPath
        let verifiedEntry? ← if art.descr.relPath.components.length == 1 &&
            (art.path == entry || (← imp.pkg.isArtifactCacheReadable)) then
          if let some cacheDir := cacheDir? then
            let expected := cacheDir / art.descr.relPath
            let physical? := (← (IO.FS.realPath entry).toBaseIO).toOption
            if physical? == some expected then
              if ← verifyCacheImport expected art.hash then pure (some expected) else pure none
            else pure none
          else pure none
        else pure none
        if let some entry := verifiedEntry? then
          row := row.push entry
        else
          let dest := Lean.modToFilePath dir name ext
          pending := pending.push (art, dest)
          row := row.push dest
      rows := rows.push row
    unless pending.isEmpty do
      let links ← IO.mkRef #[]
      scope.modify (·.push (imp, links))
      let failed? ← imp.withPublicationLock do
        for (art, dest) in pending do
          unless ← captureImport art dest links do return some art.path
        return none
      if let some path := failed? then pinFailed imp path
    pinned := pinned.insert name (.ofArrays rows)
  return pinned
where
  pinFailed {α : Type} (imp : Module) (file : FilePath) : JobM α := do
    imp.checkImportSources
    error s!"{imp.name}: could not pin import artifact {file} (build again to compile the current version)"

/--
The outputs that a module's archive (`.ltar`) holds after its trace, in archive order, each with
the base directory it is relative to: `false` for the library directory (the `.olean` parts,
`.ilean` and IR), `true` for the IR directory (the `.c` and `.bc`).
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

def Module.checkArchivable (mod : Module) (arts : ModuleOutputArtifacts) : JobM Unit := do
  if arts.untraced then
    error s!"cannot archive {mod.name}: no trace describes the build service's outputs of it, so Lake did not write one"

structure RemoteModuleOutput where
  ext : String
  localFile : Module → FilePath
  inIrDir : Bool := false

def RemoteModuleOutput.files (out : RemoteModuleOutput) (mod : Module) :
    String × String × FilePath :=
  let rel := if out.inIrDir then remoteIrPath mod out.ext else remoteLibPath mod out.ext
  (rel, out.ext, out.localFile mod)

def remoteModuleOutputs : List RemoteModuleOutput := [
  {ext := "olean", localFile := Module.oleanFile},
  {ext := "olean.server", localFile := Module.oleanServerFile},
  {ext := "olean.private", localFile := Module.oleanPrivateFile},
  {ext := "ilean", localFile := Module.ileanFile},
  {ext := "ir.sig", localFile := Module.irSigFile},
  {ext := "ir", localFile := Module.irFile},
  {ext := "c", localFile := Module.cFile, inIrDir := true},
  {ext := "bc", localFile := Module.bcFile, inIrDir := true}]

def remoteUsageOutputs : List RemoteModuleOutput := [
  {ext := "usage", localFile := Module.usageFile},
  {ext := "resolved", localFile := Module.resolvedFile}]

def remoteModuleOutputsWithUsage : List RemoteModuleOutput :=
  remoteModuleOutputs ++ remoteUsageOutputs

/-- The two cutoff records declared as outputs of a module's service action. -/
def Module.remoteUsageFiles (mod : Module) : List (String × String × FilePath) :=
  remoteUsageOutputs.map (·.files mod)

/-- Each output of a module's service action: its path in the input root, its extension (its name in the service
record) and its local file. -/
def Module.remoteOutputFiles (mod : Module) (usage : Bool) : List (String × String × FilePath) :=
  (if usage then remoteModuleOutputsWithUsage else remoteModuleOutputs).map (·.files mod)

/- A workspace-local rejection leaves shared mappings untouched. Its key includes the whole record:
an action that was rebuilt with different outputs must not be rejected with the old result. It ends when a run of the
module answers with the record again and a hash action past the action cache reads every output of the record
(`Module.buildRemote`). -/
def Module.rejectedRecordFile (mod : Module) (record : RemoteExec.Record) : FilePath :=
  let key := (sha256Bytes (toJson record).compress.toUTF8).hex
  mod.traceFile.addExtension s!"remote-rejected-{key}"

def Module.recordRejected (mod : Module) (record? : Option RemoteExec.Record) : BaseIO Bool := do
  let some record := record? | return false
  (mod.rejectedRecordFile record).pathExists

def Module.retireRecord (mod : Module) (record : RemoteExec.Record) : JobM Unit := do
  let marker := mod.rejectedRecordFile record
  writeFileAtomic marker ""
  mod.withPublicationLock do
    let trace ← readTraceFile mod.traceFile
    if (trace.remote?.map (mod.rejectedRecordFile ·)) == some marker then
      removeFileIfExists mod.traceFile

def ModuleOutputDescrs.hasOutput (descrs : ModuleOutputDescrs) (ext : String) : Bool :=
  (descrs.find? ext).any (·.ext == ext)

def Module.usableRecord? (mod : Module) (savedTrace : SavedTrace) : JobM (Option RemoteExec.Record) := do
  unless (← getLakeEnv).remoteExec?.isSome do return none
  let some descrs := savedTrace.moduleOutputDescrs? | return none
  let some record := savedTrace.remote? | return none
  if (← mod.recordRejected (some record)) || record.action.isEmpty then return none
  unless (mod.requiredOutputFiles descrs.isModule (descrs.isModule && descrs.c?.isNone)).all
      (fun (ext, _) => descrs.hasOutput ext && record.outputs.contains ext) do
    return none
  return some record

@[inline] def Module.foldRecordedOutputs (mod : Module) (record : RemoteExec.Record)
    (select : String → Bool) (arts? : Option ModuleOutputArtifacts) (init : α)
    (visit : α → RemoteExec.RecordOutput → FilePath → String → ForInStep α)
    (stage : FilePath → FilePath := id) (missingOnly := true) : BaseIO α := do
  let mut acc := init
  for out in remoteModuleOutputsWithUsage do
    let ext := out.ext
    unless select ext do continue
    let some output := record.outputs.get? ext | continue
    let file := stage <| match arts?.bind (·.find? ext) with
      | some art => art.path
      | none => out.localFile mod
    if !missingOnly || !(← file.pathExists) then
      match visit acc output file ext with
      | .done result => return result
      | .yield next => acc := next
  return acc

/-- Whether the module's saved service record names a selected output missing from the build directory. -/
public def Module.hasMissingRecordedOutputs (mod : Module) (select : String → Bool) : LogIO Bool := do
  let trace ← readTraceFile mod.traceFile
  let some record := trace.remote? | return false
  let some descrs := trace.moduleOutputDescrs? | return false
  mod.foldRecordedOutputs record (fun ext => select ext && descrs.hasOutput ext)
    none false fun _ _ _ _ => .done true

/-- The selected outputs, with their file and descriptor. Includes existing files for a selection check. -/
def Module.recordedOutputFiles (mod : Module) (record : RemoteExec.Record) (exts : Array String)
    (descrs? : Option ModuleOutputDescrs) (arts? : Option ModuleOutputArtifacts)
    (stage : FilePath → FilePath := id) (missingOnly := true) :
    BaseIO (Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr)) :=
  mod.foldRecordedOutputs record exts.contains arts? #[] (stage := stage) (missingOnly := missingOnly) fun acc output file ext =>
    .yield (acc.push (output, file, descrs?.bind (·.find? ext)))

/-- Checks each fetched file of `files` against its record's digest and its descriptor's Lake hash before its bytes
can be saved under an artifact-cache name; removes each that does not match, with an error. Whether all matched. -/
def Module.saveFetchedOutputs (mod : Module)
    (files : Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr))
    (stage : FilePath → FilePath := id) : JobM Bool := do
  let cache? ← if (← mod.pkg.isArtifactCacheWritable) then some <$> getLakeCache else pure none
  let mut matched := true
  for (o, output, descr?) in files do
    let file := stage output
    let some descr := descr? | continue
    if (← saveMaterializedArtifact cache? o file descr) then continue
    removeFileIfExists file
    clearFileHash file
    logError s!"{output}: the build service's bytes do not match the digest or hash recorded for {mod.name}"
    matched := false
  return matched

def selectedServiceOutputs? (record : RemoteExec.Record)
    (files : Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr)) (current : SavedTrace) : Bool :=
  current.remote?.any (fun selected => toJson selected == toJson record) &&
    current.moduleOutputDescrs?.any fun currentDescrs =>
      files.all (fun (_, _, descr?) => descr?.all (fun descr =>
        (currentDescrs.find? descr.ext).any (·.relPath == descr.relPath)))

def recordedFilesMatch (files : Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr)) : BaseIO Bool := do
  for (out, file, descr?) in files do
    let .ok (some (_, hash)) ← (serviceOutputBytes? file out).toBaseIO | return false
    unless descr?.all (·.hash == hash) do return false
    let .ok (some mode) ← (ModuleUsage.fileMode file).toBaseIO | return false
    unless (mode &&& 0o111 != 0) == out.executable do return false
  return true

def Module.recordedOutputPathsReady (mod : Module) (record : RemoteExec.Record)
    (files : Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr)) : JobM Bool := do
  let ready ← mod.withReplayLock fun current => do
    unless selectedServiceOutputs? record files current do return false
    liftM (m := BaseIO) <| files.allM fun (_, file, _) => file.pathExists
  if ready then return true
  liftM (m := BaseIO) <| recordedFilesMatch files

def recordedCacheArtifacts? (files : Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr)) :
    JobM (Option (Array Artifact)) := do
  let cache ← getLakeCache
  let mut artifacts := #[]
  for (out, file, descr?) in files do
    let some descr := descr? | return none
    let entry := cache.artifactDir / descr.relPath
    unless ← recordedFilesMatch #[(out, entry, some descr)] do return none
    let .ok mtime ← (getMTime entry).toBaseIO | return none
    artifacts := artifacts.push {descr, path := entry, name := file.toString, mtime}
  return some artifacts

inductive FetchedOutputPublication where
  | published
  | superseded (cached : Option (Array Artifact))
  | wrongBytes

def Module.publishFetchedOutputs (mod : Module) (record : RemoteExec.Record)
    (files : Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr))
    (stage : FilePath → FilePath) : JobM FetchedOutputPublication := do
  unless ← mod.saveFetchedOutputs files stage do return .wrongBytes
  let published ← mod.withPublicationLock do
    let current ← readTraceFile mod.traceFile
    unless selectedServiceOutputs? record files current do return false
    for (_, file, descr?) in files do
      let tmp := stage file
      if ← tmp.pathExists then
        clearFileHash file
        publishStagedFile tmp file
        if let some descr := descr? then writeFileHash file descr.hash
    return true
  if published then return .published
  return .superseded (← recordedCacheArtifacts? files)

/-- Restores `file`, the output `out` that `descr` describes, from its entry in the local Lake cache, when the package
reads that cache and the command builds: a reader and `--no-build` take nothing from the cache (`getNoBuild`). Whether
the restored file has the record's digest and the descriptor's Lake hash. A restored file that does not, or that Lake
cannot restore or read, is removed again with a warning, so that the caller fetches it from the build service. -/
def Module.restoreFromCacheEntry (mod : Module) (out : RemoteExec.RecordOutput) (file : FilePath)
    (descr : ArtifactDescr) : JobM Bool := do
  if (← getNoBuild) || !(← mod.pkg.isArtifactCacheReadable) then return false
  let entry := (← getLakeCache).artifactDir / descr.relPath
  unless (← entry.pathExists) do return false
  let why? ← try
      discard <| restoreArtifact file {descr, path := entry, mtime := 0} (exe := out.executable)
      let same := match ← serviceOutputBytes? file out with
        | some (_, hash) => hash == descr.hash
        | none => false
      pure <| if same then none else
        some s!"the Lake cache entry does not have the bytes that {mod.name}'s service record gives {file}"
    catch e =>
      let log ← takeLogFrom e
      pure <| some <| log.entries.foldl (fun msg e => s!"{msg}: {e.message}")
        s!"Lake could not restore {file} from the Lake cache entry"
  let some why := why? | return true
  removeFileIfExists file
  clearFileHash file
  logWarning s!"{entry}: {why}; fetching it from the build service"
  return false

/-- The missing files of a selected record. In lazy mode, a build first restores each from its entry in the local Lake
cache (`restoreFromCacheEntry`). The bridge installs the recorded bytes and executable bit;
`saveFetchedOutputs` checks them. `lost?` is an answer that named lost blobs of them (`materializeHeldFiles?`). Without
`rerunLost`, a lost blob fails the fetch and runs no producer again. `inPromotion` makes one request with neither retry
nor rerun: a promotion holds its input's lock, under which it may wait for no other lock.

Outside a promotion, another job's fetch of a missing file with the same digest (`claimHeldFetches`) is waited for
rather than run again; then whatever is still missing is fetched here, so that job's failure, if any, is not this
one's. In `JobK` the waits for the service's answers and for the other jobs' fetches hold no worker.
-/
def Module.fetchRecordedOutputs? [MonadJobK m] (mod : Module) (record : RemoteExec.Record) (exts : Array String)
    (descrs? : Option ModuleOutputDescrs := none) (arts? : Option ModuleOutputArtifacts := none)
    (replay? : Option (RemoteSession → BlobReplay) := none) (lost? : Option RemoteExec.Error := none)
    (rerunLost := true) (inPromotion := false) (stage? : Option (FilePath → FilePath) := none)
    (acceptCached : Array Artifact → JobM Bool := fun _ => pure false)
    (replacePresent := false) : m Bool := ofJobK do
  let ready : JobM Bool := do
    if stage?.isSome then return true
    let chosen ← mod.recordedOutputFiles record exts descrs? arts? (missingOnly := false)
    if ← mod.recordedOutputPathsReady record chosen then return true
    let cached? ← recordedCacheArtifacts? chosen
    let accepted ← cached?.elim (pure false) acceptCached
    unless accepted do mod.checkImportSources
    return accepted
  let mut lost? := lost?
  repeat
    let needed ← mod.recordedOutputFiles record exts descrs? arts? (stage := stage?.getD id)
      (missingOnly := !replacePresent)
    let needed ← if replacePresent then
        needed.filterM (fun file => return !(← recordedFilesMatch #[file]))
      else pure needed
    if needed.isEmpty then return ← ready
    let some s ← remoteSession?
      | error s!"{needed[0]!.2.1}: {mod.name}'s output is held by the build service; set LAKE_REMOTE_EXEC to fetch it"
    let (claimed, others) ← if inPromotion then pure (needed.map fun (o, p, _) => (p, o.digest), #[])
      else claimHeldFetches (needed.map fun (o, p, _) => (p, o.digest))
    let mine := needed.filter fun (o, p, _) => claimed.contains (p, o.digest)
    let mut fetched := true
    unless mine.isEmpty do
      let fetch (stage : FilePath → FilePath) : JobK _ Bool := do
        let mine ← if s.cfg.lazy then
            mine.filterM (m := JobM) fun (o, file, descr?) => do
              let some descr := descr? | return true
              return !(← mod.restoreFromCacheEntry o (stage file) descr)
          else pure mine
        if mine.isEmpty then return true
        let files := mine.map fun (o, p, _) => (o.digest, stage p, o.executable)
        if inPromotion then
          return (← materializeFiles s (← remoteEpoch) files (files.map (·.1))) matches .ok _
        let producerPath digest file :=
          (remoteModuleOutputsWithUsage.find? fun out =>
            (record.outputs.get? out.ext).any (·.digest == digest))
            |>.map (·.localFile mod) |>.getD file
        materializeHeldFiles? s mod.name.toString files (replay?.map (· s)) lost? rerunLost
          (producerPath := producerPath)
      try
        if stage?.isSome then
          fetched ← fetch id
          if fetched then
            unless (← mod.saveFetchedOutputs mine) do (failure : JobM Unit)
        else
          fetched ← mod.withOutputStaging (mine.map (·.2.1)) fun stage => do
            unless ← fetch stage do return false
            match ← mod.publishFetchedOutputs record mine stage with
            | .published => pure true
            | .wrongBytes => liftM (m := JobM) (failure : JobM Bool)
            | .superseded someCached => do
              -- A peer's publish can also replace parts this job did not need to download.
              if let some cached := someCached then
                if cached.size == exts.size then
                  if ← acceptCached cached then return true
              ready
      finally
        unless inPromotion do releaseHeldFetches claimed
    unless fetched do return false
    if others.isEmpty then return true
    waitTask (BaseIO.mapTasks (fun _ => pure ()) others.toList) (others.forM fun task => discard <| IO.wait task)
    unless mine.isEmpty do lost? := none
  return false

def Module.fetchSelectedOutputs (mod : Module) (arts : ModuleOutputArtifacts) (exts : Array String) : JobM Unit := do
  let some record := arts.remote? | return
  unless (← mod.fetchRecordedOutputs? record exts (some arts.descrs) (some arts)) do
    error s!"{mod.name}: the build service did not answer; run `lake build {mod.name}` to rebuild its outputs"

def Module.packLtar
  (self : Module) (arts : ModuleOutputArtifacts)
  (fetchOutputs : ModuleOutputArtifacts → Array String → JobM Unit := self.fetchSelectedOutputs)
: JobM Artifact := do
  self.checkArchivable arts
  let files ← match arts.descrs.ltarFiles with
    | .ok files => pure files
    | .error e => error e
  fetchOutputs arts (files.map (·.1.ext))
  let paths := files.map fun (descr, inIrDir) =>
    (if inIrDir then self.irDir else self.leanLibDir) / self.fileName descr.ext
  let bundle := paths.push self.traceFile
  self.withOutputStaging (bundle ++ #[self.cFile, self.ltarFile]) fun stage => do
    let identities ← self.withPublicationLock do
      let current ← readTraceFile self.traceFile
      if let some descrs := current.moduleOutputDescrs? then
        unless descrs.olean.hash == arts.olean.hash do changed
      unless ← self.checkArtifactsExist arts.isModule arts.c?.isNone do
        discard <| self.restoreAllArtifacts arts
      bundle.mapM fun file => do
        stagePublishedFile file (stage file)
        return publicationFileIdentity (← file.metadata)
    for ((descr, _), file) in files.zip paths do
      unless (← computeBinFileHash (stage file)) == descr.hash do changed
    let tmp := stage self.ltarFile
    let libDir := (stage self.traceFile).parent.getD "."
    let irDir := (stage self.cFile).parent.getD "."
    let args := ltarPackArgs files self.fileName libDir irDir tmp
    withBuildSlot <| proc (quiet := true) (lend := true) {cmd := (← getLeantar).toString, args}
    let cache ← self.pkg.isArtifactCacheWritable
    let art ← prepareStagedArtifact tmp "ltar" cache
    let useLocalFile := !cache || (← self.pkg.restoreAllArtifacts)
    self.withPublicationLock do
      for (file, identity) in bundle.zip identities do
        let now := (← file.metadata.toBaseIO).toOption.map publicationFileIdentity
        unless now == some identity do changed
      publishStagedArtifact self.ltarFile tmp art useLocalFile
where
  changed : JobM Unit :=
    error s!"{self.name}: module outputs changed before the archive could be published"

def Module.stagedBuildFiles (mod : Module) : Array FilePath :=
  #[mod.oleanFile, mod.oleanServerFile, mod.oleanPrivateFile, mod.ileanFile,
    mod.irSigFile, mod.irFile, mod.cFile, mod.bcFile, mod.setupFile, mod.usepackFile,
    mod.usageFile, mod.resolvedFile, mod.usekeyFile, mod.ltarFile]

def Module.prepareStagedOutputs (mod : Module) (stage : FilePath → FilePath)
    (isModule postpone cache : Bool) (oleanHash? : Option Hash := none) :
    JobM ModuleOutputArtifacts := do
  return {
    isModule
    olean := ← prepareStagedArtifact (stage mod.oleanFile) "olean" cache oleanHash?
    oleanServer? := ← prepareIf isModule mod.oleanServerFile "olean.server"
    oleanPrivate? := ← prepareIf isModule mod.oleanPrivateFile "olean.private"
    ilean := ← prepare mod.ileanFile "ilean"
    irSig? := ← prepareIf (isModule && !postpone) mod.irSigFile "ir.sig"
    ir? := ← prepareIf (isModule && !postpone) mod.irFile "ir"
    c? := ← prepareIf (!(isModule && postpone)) mod.cFile "c"
    bc? := ← prepareIf (Lean.Internal.hasLLVMBackend ()) mod.bcFile "bc"
    usepack? := ← prepareIf (← (stage mod.usepackFile).pathExists) mod.usepackFile UsagePack.ext
  }
where
  prepare file ext := prepareStagedArtifact (stage file) ext cache
  prepareIf c file ext := if c then some <$> prepare file ext else pure none

def Module.publishStagedOutputs (mod : Module) (stage : FilePath → FilePath)
    (arts : ModuleOutputArtifacts) (useLocalFile : Bool) : JobM ModuleOutputArtifacts := do
  mod.removeObsoleteArtifacts arts
  let publish file (art : Artifact) := do
    if art.held?.isSome then
      unless ← fileMatchesHash file art.hash do removeOutputFile file
      return art.useLocalFile file
    publishStagedArtifact file (stage file) art useLocalFile (writeHash := file != mod.usepackFile)
  return {arts with
    oleanServer? := ← arts.oleanServer?.mapM (publish mod.oleanServerFile)
    oleanPrivate? := ← arts.oleanPrivate?.mapM (publish mod.oleanPrivateFile)
    ilean := ← publish mod.ileanFile arts.ilean
    irSig? := ← arts.irSig?.mapM (publish mod.irSigFile)
    ir? := ← arts.ir?.mapM (publish mod.irFile)
    c? := ← arts.c?.mapM (publish mod.cFile)
    bc? := ← arts.bc?.mapM (publish mod.bcFile)
    usepack? := ← arts.usepack?.mapM (publish mod.usepackFile)
    usage? := ← arts.usage?.mapM (publish mod.usageFile)
    resolved? := ← arts.resolved?.mapM (publish mod.resolvedFile)
    usekey? := ← arts.usekey?.mapM (publish mod.usekeyFile)
    ltar? := ← arts.ltar?.mapM (publish mod.ltarFile)
    olean := ← publish mod.oleanFile arts.olean
  }

def Module.publishBuiltOutputs (mod : Module) (presetup : ModulePreSetup) (stage : FilePath → FilePath)
    (arts : ModuleOutputArtifacts) (useLocalFile : Bool) (inputHash : Hash)
    (saveTrace : ModuleOutputArtifacts → JobM Unit) (beforePublish : SavedTrace → JobM Unit := fun _ => pure ()) :
    JobM ModuleOutputArtifacts :=
  mod.withInputPublication inputHash presetup.elabPublication? fun current => do
    mod.checkSourceUnchanged presetup
    beforePublish current
    removeFileIfExists mod.traceFile
    let arts ← mod.publishStagedOutputs stage arts useLocalFile
    if ← (stage mod.setupFile).pathExists then
      publishStagedFile (stage mod.setupFile) mod.setupFile
    saveTrace arts
    return arts

/-- Fill the candidate's cache entries in private staging. During promotion, also repair entries
whose bytes no longer match the service record. A lost blob makes the candidate a miss. -/
def Module.fetchCandidateEntries? [MonadJobK m] (mod : Module) (arts : ModuleOutputArtifacts)
    (exts : Array String) (checkPresent := false) : m Bool := ofJobK do
  let mut needed := #[]
  for ext in exts do
    let some art := arts.find? ext | continue
    let output? := if checkPresent then arts.remote?.bind (·.outputs.get? ext) else art.held?
    let some o := output?
      | if checkPresent then return false else continue
    if checkPresent && (← recordedFilesMatch #[(o, art.path, some art.descr)]) then continue
    let tmp ← uniqueTmpPath art.path
    needed := needed.push (art, o, tmp)
  if needed.isEmpty then return true
  let some s ← remoteSession? | return false
  let cache ← getLakeCache
  try
    let epoch ← remoteEpoch
    let files := needed.map fun (_, o, tmp) => (o.digest, tmp, o.executable)
    let .ok _ ← materializeFiles s epoch files (files.map (·.1)) | return false
    for (art, o, tmp) in needed do
      unless (← saveMaterializedArtifact (some cache) o tmp art.descr (writeHash := false)) do
        error s!"{mod.name}: cached .{art.ext} does not match the digest or hash of its service record"
      if checkPresent then
        unless (← recordedFilesMatch #[(o, art.path, some art.descr)]) do return false
      else
        unless (← art.path.pathExists) do return false
    return true
  finally
    for (_, _, tmp) in needed do
      removeFileIfExists tmp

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
sets its result. The job records it once (`written`), at the end of `fetchCore` or when the job
failed before `fetchCore`. A lazy result that a reader may replace is written at the build's end.
-/
structure ModuleLine where
  /-- `LAKE_REMOTE_EXEC_LOG`, if set. -/
  log? : Option FilePath
  mayRebuildLocally : Bool
  outcome : IO.Ref RemoteOutcome
  /-- How the job found its outputs without a compile: a cache restore, replay or usage keep. -/
  found : IO.Ref (Option RemoteOutcome)
  /-- The result of the run of the module's action that the job sent again for a lost output (`replayServiceRecord`):
  the job's result at each exit where it has its outputs (`ModuleLine.resultOr`). -/
  rerun : IO.Ref (Option RemoteOutcome)
  /-- Whether that run's answer came from the service's cache, until the job counts it (`ModuleLine.countRerun`). -/
  rerunCount : IO.Ref (Option Bool)
  /-- When the job's work started. -/
  start : IO.Ref (Option RemoteLogStart)
  written : IO.Ref Bool
  /-- The cell of the job's build where a lazy result waits for the build's end (`BuildContext.deferredModuleLines`). -/
  deferred : Std.Mutex (Option Dynamic)

def ModuleLine.new (cfg : RemoteExecConfig) (deferred : Std.Mutex (Option Dynamic)) : BaseIO ModuleLine :=
  return {
    log? := cfg.log?, mayRebuildLocally := cfg.lazy && cfg.fallback == .compileLocally
    outcome := ← IO.mkRef (.error "setup"), found := ← IO.mkRef none, rerun := ← IO.mkRef none
    rerunCount := ← IO.mkRef none, start := ← IO.mkRef none, written := ← IO.mkRef false, deferred }

/-- The job's result at an exit where it has its outputs: the result of the run that it sent again for a lost output,
if it sent one, else `o`. -/
def ModuleLine.resultOr (line : ModuleLine) (o : RemoteOutcome) : BaseIO RemoteOutcome :=
  return (← line.rerun.get).getD o

/-- Counts the run that the job sent again for a lost output, once its result is the job's: when the job has its
outputs or fails. A job that leaves to the fallback drops it instead, as the fallback's build counts. -/
def ModuleLine.countRerun (line : ModuleLine) : JobM Unit := do
  if let some cached ← line.rerunCount.swap none then recordRemoteModule cached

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

def ModuleLine.checkKeptSource (line? : Option ModuleLine) (mod : Module)
    (presetup : ModulePreSetup) : JobM Unit := do
  if let some line := line? then
    let outcome ← line.outcome.get
    line.outcome.set (.error "source-changed")
    mod.checkSourceUnchanged presetup
    line.outcome.set outcome
  else
    mod.checkSourceUnchanged presetup

/-- Records the job's line `o`, unless the job recorded its line already. -/
def ModuleLine.write (line : ModuleLine) (mod : Module) (o : RemoteOutcome) : IO Unit := do
  let some log := line.log? | return
  if ← line.written.swap true then return
  let start ← match ← line.start.get with
    | some s => pure s
    | none => RemoteLogStart.now
  let target := mod.name.toString
  if line.mayRebuildLocally && o.outputs?.isSome &&
      (o.result == "local-cache" || o.result == "kept" || o.result == "cached" || o.result == "executed") then
    deferModuleLine line.deferred log target start o
  else
    appendRemoteLog log "lean" target start o

/--
Writes the line of a module job that ended before `fetchCore` wrote one: its presetup failed, so
`Job.bindM` never ran the job's work, or `--fail-fast` canceled the job before or between its runs. The
line is `import-failed` when a job of one of the module's direct imports that the presetup waits on
failed (an import that was only canceled did not, as the presetup's import fold takes it): its
`elabArts`, its presetup, or, while the build's cancellation token is unset, its `metaExportInfo`
(`fetchImportInfo`), which also waits on its `irArts`. Else the line is `error` with code `canceled` for
a canceled job, else `error` with code `setup`. It reads only jobs that have finished, and waits for
none: an import's job whose failure failed the presetup has finished, or the import's presetup has (then
that job fails too). The line is written before any reader sees the job's result. A module whose import
failed is no failure of its own (`failedOnlyForService`), so the job logs no error; a line it cannot
append is a warning in its log.
-/
def Module.writeUnwrittenLine (mod : Module) (line : ModuleLine) (job : Job ModuleOutputArtifacts) :
    SpawnM (Job ModuleOutputArtifacts) := .ofFn fun _ _ _ store ctx _ =>
  job.bindTask fun task => BaseIO.mapTask (t := task) (sync := true) fun r => do
    let .error e s := r | return r
    if ← line.written.get then return r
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
        -- Not a self-import: the module's own presetup, which it fails, would make the line
        -- `import-failed`, not `error` with code `setup`
        input.imports.filter (·.module != mod.name) |>.flatMap (ctx.workspace.findModules ·.module)
      | _ => #[]
    -- Once the cancellation token is set, an import's `metaExportInfo` also fails when the token canceled a
    -- continuation it waits on (its `irArts`, after its `elabArts` succeeded), which the renewed state of a
    -- registered job no longer says: so it counts only while the token is unset
    let importFailed ← imports.anyM fun imp =>
      failed (snap.getInfo? imp.elabArts) <||> failed (snap.getInfo? imp.presetup) <||>
        (if canceling then pure false else failed (snap.getInfo? imp.metaExportInfo))
    -- A job that failed with no error of its own logged once the build was canceled was canceled
    -- too, as a fetch is (`isCanceledFetch`)
    let canceled := s.canceled || (canceling && !(s.log.hasEntries && s.log.maxLv ≥ .error))
    let o : RemoteOutcome :=
      if importFailed then {result := "import-failed"}
      else if canceled then .error "canceled"
      else .error "setup"
    let .error err ← (line.write mod o).toBaseIO | return r
    return .error e <| s.logEntry <| .warning (remoteLineAppendFailure mod.name.toString err)

/--
The path part of a module's action (contract C2.1): plugins, dynlibs and `LEAN_PATH`, rewritten to input-root-relative
form. A plugin or dynlib of the workspace goes in by the digest and executable bit of its output on the service when it
has one (`nativeServiceOutput`, which first promotes a native artifact of this build that has no service record and is
no checked restore of the plain route's output), so that neither its local bytes nor its mode enter the action; any
other one of the workspace with a path in the input root (a checked restore, an `extern_lib`'s, or one that
`buildNativeSharedLib` links on this machine) goes in by path.
A toolchain plugin, one with a path below the local sysroot (`pathBelow?`), is named under the remote one. A plugin or
dynlib with no path in the input root (`remoteBuildPath`) and none below the sysroot makes the request fail.
-/
def remoteHead (presetup : ModulePreSetup) (s : RemoteSession) : JobM (Except PromotionError RemoteHead) := do
  let ws ← getWorkspace
  let sysrootStr := s.sysroot.toString
  let localSysroot := (← getLeanInstall).sysroot
  let localSysrootReal ← (IO.FS.realPath localSysroot).catchExceptions fun _ => pure localSysroot
  -- The file's name in the action, and whether it is the workspace's
  let classify (isPlugin : Bool) (p : FilePath) : JobM (String × Bool) := do
    for pkg in ws.packages do
      if let some rel := remoteBuildPath pkg p then
        return (rel, true)
    if let some rel := (pathBelow? localSysroot p).orElse fun _ => pathBelow? localSysrootReal p then
      return (s!"{sysrootStr}/{rel}", false)
    let kind := if isPlugin then "plugin" else "dynlib"
    error s!"{kind} {p} has no path in the action's input root"
  let mut plugins := #[]
  let mut dynlibs := #[]
  let mut inputFiles := #[]
  let mut digestInputs := #[]
  for (isPlugin, lib) in presetup.plugins.map (true, ·) ++ presetup.dynlibs.map (false, ·) do
    let (r, inWorkspace) ← classify isPlugin lib.path
    if isPlugin then plugins := plugins.push r else dynlibs := dynlibs.push r
    if inWorkspace then
      match ← nativeServiceOutput s lib.path with
      | .ok (some o) => digestInputs := digestInputs.push (lib.path, r, o)
      | .ok none => inputFiles := inputFiles.push (lib.path, r)
      | .error e => return .error e
  -- In `Workspace.leanPath` order (`Config/Workspace.lean:356-357`), each package's dir rewritten.
  let leanPath := String.intercalate ":" <|
    ws.packages.foldl (fun dirs pkg => s!"lib/{pkg.keyName}" :: dirs) []
  return .ok {sysroot := sysrootStr, leanPath, plugins, dynlibs, inputFiles, digestInputs}

/-- A module's outputs as a service action takes them (`Module.serviceFor`). A service compile has its record here;
a checked shared-cache restore has an empty record, so every input goes by path. The record stays in memory.
After a promotion, `promoted?` gives the service's replacement files. -/
structure ModuleService where
  record : RemoteExec.Record
  promoted? : Option ModuleOutputArtifacts := none

structure ModuleRetraceMemo where
  selections : NameMap Module := {}
  summaries : NameMap (Option ModuleMetaExportInfo) := {}
  retained : Nat := 0

/-- An import's rewritten request row of one build (`importRowFor`), with the artifacts and the service record action
it was made from: a later request takes it only for the same ones. -/
structure ImportRowEntry where
  arts : Array (Array FilePath)
  action? : Option String
  row : ImportRow
  digestJson : Array Json

/--
The service and promotion state of one build (`moduleBuildState`). A later build of the same process starts with none of
it, as a new process does: an earlier build's promotion names outputs that a later build can replace.
-/
structure ModuleBuildState where
  /-- The service outputs of the build's modules, each found or promoted once (`Module.serviceFor`). -/
  promotions : Std.Mutex (Std.HashMap Name (IO.Promise (Except PromotionError ModuleService)))
  /-- Service records of by-path compiles that are usable only by jobs in this build. -/
  untracedRecords : Std.Mutex (NameMap RemoteExec.Record)
  /-- The outputs of the modules that this build promoted (`Module.promote`), by name: they hold the service's bytes in
  place of the outputs that the module's job hashed. -/
  promoted : Std.Mutex (NameMap ModuleOutputArtifacts)
  /-- For each module that its job built on the service (`Module.fetchRemote`) or that this build promoted
  (`Module.promote`), the hash of its trace and of its Lake cache entry (`RemoteBuild.depTrace`, `Module.retrace`),
  which its entry in the `-o` outputs file takes too (`recBuildIRArts`). -/
  serviceInputHashes : Std.Mutex (NameMap Hash)
  /-- The build's closed selections and export summaries (`Module.sealSelection`, `Module.retraceInputsIn`). -/
  retrace : Std.Mutex ModuleRetraceMemo
  /-- The compiles on this machine of modules whose held outputs the service could not supply
  (`Module.buildHeldLocally`), each run once. -/
  heldBuilds : Std.Mutex (Std.HashMap Name (IO.Promise (Except PromotionError ModuleOutputArtifacts)))
  /-- The workspace module of each import name that a request looked up (`buildFindModule?`). -/
  modules : Std.Mutex (NameMap (Option Module))
  /-- Each import's rewritten request row (`importRowFor`). -/
  importRows : Std.Mutex (NameMap ImportRowEntry)
  /-- Whether each module's C source that a lazy request would name by its record's output exists with other bytes or
  another executable bit than that output's (`importOutputDiffers`). -/
  importChecks : Std.Mutex (Std.HashMap (FilePath × RemoteExec.Digest) (IO.Promise Bool))
  /-- The service record action of each import whose blob producers a request registered
  (`Module.registerServiceReplay`). -/
  importReplays : Std.Mutex (NameMap String)
  deriving TypeName

/-- The state of the job's own build (`BuildContext.moduleBuildState?`). A job of an earlier build keeps its build's. -/
def moduleBuildState : JobM ModuleBuildState := do
  let some cell := (← getBuildContext).moduleBuildState?
    | error "the build has no module service state: `Workspace.startBuild` makes it"
  cell.atomically (m := BaseIO) do
    if let some state := (← get).bind (·.get? ModuleBuildState) then return state
    let state : ModuleBuildState := {
      promotions := ← Std.Mutex.new {}, untracedRecords := ← Std.Mutex.new {}
      promoted := ← Std.Mutex.new {}, serviceInputHashes := ← Std.Mutex.new {}, retrace := ← Std.Mutex.new {}
      heldBuilds := ← Std.Mutex.new {}, modules := ← Std.Mutex.new {}, importRows := ← Std.Mutex.new {}
      importChecks := ← Std.Mutex.new {}, importReplays := ← Std.Mutex.new {}}
    set (some (Dynamic.mk state))
    return state

/-- `findModule? n`, looked up once per build (`ModuleBuildState.modules`), during which the workspace does not
change. -/
def buildFindModule? (n : Name) : JobM (Option Module) := do
  let build ← moduleBuildState
  if let some m? ← build.modules.atomically (m := BaseIO) (return (← get).find? n) then return m?
  let m? ← findModule? n
  build.modules.atomically (m := BaseIO) (modify (·.insert n m?))
  return m?

/-- Whether `file`, a module's C source that a lazy request would name by `out`, exists with other bytes or another
executable bit than `out` gives. Each file is read at most once per build, by the first request that names it. -/
def importOutputDiffers (file : FilePath) (out : RemoteExec.RecordOutput) : JobM Bool := do
  let key := (file, out.digest)
  let (promise, owner) ← (← moduleBuildState).importChecks.atomically (m := BaseIO) do
    if let some p := (← get)[key]? then return (p, false)
    let p ← IO.Promise.new
    modify (·.insert key p)
    return (p, true)
  unless owner do return (← IO.wait promise.result?).getD true
  try
    let differs ← id do
      let some mode ← ModuleUsage.fileMode file | return false
      if (mode &&& 0o111 != 0) != out.executable then return true
      let .ok m ← file.metadata.toBaseIO | return false
      if m.byteSize.toNat != out.digest.size then return true
      return (← sha256File file).hex != out.digest.hash
    promise.resolve differs
    return differs
  finally
    promise.resolve true

/-- The import `n`'s row in a module's request (`rewriteImportArt`) for its artifacts `a` and its service record
`record?`, made once per build and kept under the import's name, since records of different modules can share an
action. Comparing only the action suffices because a build selects each module's service record once
(`Module.serviceFor`), so an import's record does not change within a build. Each file that the record names goes by
its digest, with `LAKE_REMOTE_EXEC_LAZY` on or off, and no file is read. -/
def importRowFor (n : Name) (a : ImportArtifacts) (record? : Option RemoteExec.Record) : JobM ImportRowEntry := do
  let build ← moduleBuildState
  let action? := record?.map (·.action)
  if let some e ← build.importRows.atomically (m := BaseIO) (return (← get).find? n) then
    if e.arts == a.toArrays && e.action? == action? then return e
  let some imp ← buildFindModule? n
    | error s!"import {n} of a setup is not a module of the workspace"
  let row := rewriteImportArt imp a record?
  let e : ImportRowEntry := {
    arts := a.toArrays, action?, row
    digestJson := row.digests.map fun (_, rel, o) => remoteInputByDigest rel o}
  build.importRows.atomically (m := BaseIO) (modify (·.insert n e))
  return e

structure ModulePromotionState extends ModuleRetraceMemo where
  promoted : NameMap ModuleOutputArtifacts := {}

def retraceMemoLimit : Nat := 64 * 1024 * 1024

/--
A retrace's view from its two reads: the memo first, then the promoted map. A build's successful selections do not
change, so a summary closed in the memo stays valid in a map read after it; in the other order, the memo could hold a
summary of a promotion that the map lacks. The reads are arguments so that a test can hold a reader between them.
-/
def retraceView (readMemo : BaseIO ModuleRetraceMemo) (readPromoted : BaseIO (NameMap ModuleOutputArtifacts)) :
    BaseIO ModulePromotionState := do
  let memo ← readMemo
  let promoted ← readPromoted
  return {toModuleRetraceMemo := memo, promoted}

/-- A sealed module's promotion entry is write-once; older closed summaries remain valid in this later map. -/
def moduleRetraceView : JobM ModulePromotionState := do
  let build ← moduleBuildState
  retraceView (build.retrace.atomically (m := BaseIO) get) (build.promoted.atomically (m := BaseIO) get)

def Module.sealSelection (mod : Module) : JobM Unit := do
  let build ← moduleBuildState
  let charge := 1024 + mod.name.toString.utf8ByteSize
  build.retrace.atomically (m := BaseIO) do
    let state ← get
    unless state.selections.contains mod.name || state.retained + charge > retraceMemoLimit do
      set {state with selections := state.selections.insert mod.name mod, retained := state.retained + charge}

/-- Whether a trace's output descriptors describe these module outputs. -/
def ModuleOutputArtifacts.describedBy (arts : ModuleOutputArtifacts) (traced : ModuleOutputDescrs) : Bool :=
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
  return if arts.describedBy traced then some record else none


/-- The import artifacts `old` of a module with the paths of its promoted outputs `arts` (`ModuleService.promoted?`). -/
def ModuleOutputArtifacts.importArtifacts (arts : ModuleOutputArtifacts) (old : ImportArtifacts) : ImportArtifacts :=
  .ofArrays <| old.toArrays.mapIdx fun i row => row.mapIdx fun j path =>
    let promoted? := match importArtExts[i]![j]! with
      | "olean" => some arts.olean
      | "olean.server" => arts.oleanServer?
      | "olean.private" => arts.oleanPrivate?
      | "ir.sig" => arts.irSig?
      | "ir" => arts.ir?
      | _ => none
    (promoted?.map (·.path)).getD path

/-- Whether a promotion replaced any artifact that this setup takes with different bytes. -/
def ModuleOutputArtifacts.changedImports (old new : ModuleOutputArtifacts) (imports : ImportArtifacts) : Bool :=
  let changed (before after : Option Artifact) := after.any fun a => !(before.any (·.hash == a.hash))
  (imports.olean?.isSome && old.olean.hash != new.olean.hash) ||
    (imports.oleanServer?.isSome && changed old.oleanServer? new.oleanServer?) ||
    (imports.oleanPrivate?.isSome && changed old.oleanPrivate? new.oleanPrivate?) ||
    (imports.irSig?.isSome && changed old.irSig? new.irSig?) ||
    (imports.ir?.isSome && changed old.ir? new.ir?)

/--
Cancels the job when the build's cooperative cancellation token is set. A promotion checks it around its service calls,
because awaiting a service call does not observe the token.
-/
def checkPromotionCanceled : JobM Unit := do
  if let some tk := (← getBuildContext).cancelTk? then
    if ← tk.isSet then Job.cancelJob

/--
Publishes `arts` to this build's importers after a promotion and removes the `--no-build` trace. For traced outputs
under `-o`, packs an archive, which `-o` needs at once, then replaces the module's export with one for `depTrace`.
Untraced outputs have no archive, so any earlier `-o` entry is removed instead. Without `-o` nothing is packed: most
promotions are inputs, not archive consumers, and another consumer packs the validated outputs when it needs an
archive (`Module.recBuildLtar`).
-/
def Module.notePromoted (mod : Module) (depTrace : BuildTrace) (arts : ModuleOutputArtifacts) :
    JobM ModuleOutputArtifacts := do
  let state ← moduleBuildState
  removeFileIfExists (mod.traceFile.addExtension "nobuild")
  let outputsRef? ← Internal.getOutputsRef? mod.pkg
  let mut arts := arts
  if !arts.untraced && outputsRef?.isSome then
    arts := {arts with ltar? := some (← mod.packLtar arts)}
  -- The key of `trackOutputsIfEnabled` for a module that its job did not build on the service
  let jobHash := (← mod.elabArts.fetch).getTrace.hash
  -- `serviceInputHashes`, the `-o` entry and `promoted` change in one step, after the last step that can fail
  state.serviceInputHashes.atomically (m := BaseIO) do
    let oldHash := ((← get).find? mod.name).getD jobHash
    if arts.untraced then
      modify (·.erase mod.name)
      if let some ref := outputsRef? then ref.modify (·.erase oldHash)
    else
      modify (·.insert mod.name depTrace.hash)
      if let (some ref, some ltar) := (outputsRef?, arts.ltar?) then
        ref.replace oldHash depTrace.hash ltar.descr (mod.platformIndependent.getD false)
    state.promoted.atomically (m := BaseIO) (modify (·.insert mod.name arts))
  return arts

/--
Restores another Lake process's promotion under the input lock, if the mapping for `depTrace` names service
outputs from a compile, not from a kept-module checker accept. Restores the usage pack with the other outputs
and writes the trace and export as `Module.promote` does.
-/
def Module.restorePromoted? (mod : Module) (presetup : ModulePreSetup) (depTrace : BuildTrace) (localHash? : Option Hash) :
    JobM (Option ModuleService) := do
  let out? ← try (← getLakeCache).readOutputs? mod.pkg.cacheScope depTrace.hash catch e => do
    dropLogFrom e
    pure none
  let some out := out? | return none
  let some record := out.remote? | return none
  if (← mod.recordRejected (some record)) then return none
  let .ok descrs := ModuleOutputDescrs.fromJson? out.data | return none
  if descrs.keptFrom?.isSome then return none
  let exts := (mod.remoteOutputFiles false).toArray.map (·.2.1)
  let arts? : Option ModuleOutputArtifacts ← try
    let arts ← descrs.resolve none none (remote? := some record)
    unless (← mod.fetchCandidateEntries? arts exts (checkPresent := true)) do return none
    some <$> descrs.resolve none none
  catch e =>
    dropLogFrom e
    pure none
  let some arts := arts? | return none
  checkPromotionCanceled
  let arts ← mod.withInputPublication depTrace.hash presetup.elabPublication? fun current => do
    mod.checkSourceUnchanged presetup
    let log := if (current.forInput depTrace.hash) matches .ok _ then current.log else out.log?.getD {}
    let arts ← mod.restoreAllArtifacts {arts with remote? := some record} (replacePresent := true)
      (beforePublish := do
        checkPromotionCanceled
        mod.checkSourceUnchanged presetup
        removeFileIfExists mod.traceFile)
    mod.removeObsoleteArtifacts arts
    writeBuildTrace mod.traceFile depTrace (toJson arts.descrs.withoutRecords) log
      (localHash? := localHash?) (remote? := some record)
    return arts
  let arts ← mod.notePromoted depTrace arts
  return some {record, promoted? := some arts}

/-- The value of `job`, a job of the build that ended; else why there is none, naming `what` the job made. -/
def awaitBuilt (what : String) (job : Job α) : ExceptT String JobM α := do
  let some a ← job.wait? | throwThe String s!"the job of {what} failed"
  return a

/-- The monad of `Module.promotedExportInfo?`: each module's result, once computed, and why a result cannot be computed
(`Module.retrace` then keeps the module's trace). -/
abbrev PromotedExportInfoM := StateT (NameMap (Option ModuleMetaExportInfo)) (ExceptT String JobM)

structure ClosedExportView where
  state : ModulePromotionState
  fresh : IO.Ref (NameMap (Option ModuleMetaExportInfo × Nat))
  hits : IO.Ref Nat

def exportSummaryCharge (mod : Module) (info? : Option ModuleMetaExportInfo) : Nat :=
  let traceBytes (trace : BuildTrace) := 128 + trace.caption.utf8ByteSize + 16 * trace.inputs.size
  4096 + 16 * mod.name.toString.utf8ByteSize + info?.elim 0 fun info =>
    #[info.srcTrace, info.artsTrace, info.transTrace, info.metaArtsTrace, info.irSigArtsTrace,
      info.allArtsTrace, info.metaTransTrace, info.allTransTrace, info.legacyTransTrace,
      info.irSigTransTrace].foldl (fun bytes trace => bytes + traceBytes trace) 0

/--
The import info (`importInfo`) of the module `modName`, whose direct imports are `imports` (`ModuleInput.imports`), as
`fetchImportInfo` makes it from the export infos of the imports: for each import, the one that `expInfo?` gives, else
the build's (`metaExportInfo`). Also whether `expInfo?` gave any.
-/
def mixImportInfo (modName : Name) (isModule : Bool) (imports : Array ModuleImport)
    (expInfo? : Module → PromotedExportInfoM (Option ModuleMetaExportInfo)) :
    PromotedExportInfoM (ModuleImportInfo × Bool) := do
  let nonModule := !isModule
  let mut info := ModuleImportInfo.nil modName
  let mut changed := false
  for imp in imports do
    -- The first module of the name, as `fetchImportInfo` takes it
    let some mod := imp.module? | continue
    match ← expInfo? mod with
    | some expInfo =>
      changed := true
      info := info.addImport nonModule imp.toImport expInfo
    | none =>
      info := info.addImport nonModule imp.toImport (← awaitBuilt mod.name.toString (← mod.metaExportInfo.fetch))
  return (info, changed)

mutual

/--
The export info of `mod` (`metaExportInfo`) as the next build computes it once the promotions `promoted`
(`ModulePromotionState.promoted`) are in place: from the outputs of its promotion if `mod` was promoted, and from the
import info that its imports' export infos then give (`promotedImportInfo?`), as `computeExportInfo` and
`computeMetaExportInfo` make it.
It is `none` when the export info is the build's: neither `mod` nor a module that it imports, directly or not, was
promoted.
-/
partial def Module.promotedExportInfo? (promoted : NameMap ModuleOutputArtifacts) (mod : Module)
    (closed? : Option ClosedExportView := none) : PromotedExportInfoM (Option ModuleMetaExportInfo) := do
  if let some info? := (← get).find? mod.name then
    if let some closed := closed? then
      if closed.state.summaries.contains mod.name then closed.hits.modify (· + 1)
    return info?
  let input ← awaitBuilt mod.name.toString (← mod.input.fetch)
  let importInfo? ← promotedImportInfo? promoted mod.name input.header.isModule input.imports closed?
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
  if let some closed := closed? then
    if let some selection := closed.state.selections.find? mod.name then
      let fresh ← closed.fresh.get
      let childrenClosed := input.imports.all fun imp =>
        imp.module?.all fun child => closed.state.summaries.contains child.name || fresh.contains child.name
      if selection.key == mod.key && childrenClosed then
        closed.fresh.modify (·.insert mod.name (info?, exportSummaryCharge mod info?))
  return info?

/--
The import info (`importInfo`) of the module `modName`, whose direct imports are `imports` (`ModuleInput.imports`), as
the next build computes it once the promotions `promoted` are in place (`Module.promotedExportInfo?`, `mixImportInfo`);
`none` when the export info of no import changed.
-/
partial def promotedImportInfo? (promoted : NameMap ModuleOutputArtifacts) (modName : Name) (isModule : Bool)
    (imports : Array ModuleImport) (closed? : Option ClosedExportView := none) :
    PromotedExportInfoM (Option ModuleImportInfo) := do
  let (info, changed) ← mixImportInfo modName isModule imports fun mod => mod.promotedExportInfo? promoted closed?
  return if changed then some info else none

end

/--
The module's library trace (the first of its local inputs, `recFetchPreSetup`) mixed again from the same jobs
(`Module.fetchLibJobs`) with the hash of the service's output for each plugin or dynlib that this build promoted
(`NativeArtifact.promotedHash?`); `none` when the module loads none that it promoted, or its trace takes no library
trace (`platformIndependent`). Its error says why when those jobs do not give the library trace of the module's setup.
-/
def Module.promotedLibTrace? (mod : Module) (presetup : ModulePreSetup) : ExceptT String JobM (Option BuildTrace) := do
  if mod.platformIndependent == some true then return none
  let promoted ← (presetup.plugins ++ presetup.dynlibs).anyM fun lib =>
    return (← nativeArtifact? lib.path).any (·.promotedHash?.isSome)
  unless promoted do return none
  let imps ← awaitBuilt mod.name.toString (← mod.fetchPrecompileImports)
  let mut built := BuildTrace.nil "libs"
  let mut libTrace := BuildTrace.nil "libs"
  for (caption, jobs) in (← mod.fetchLibJobs imps).groups do
    let mut builtGroup := BuildTrace.nil caption
    let mut group := BuildTrace.nil caption
    for job in jobs do
      let lib ← awaitBuilt caption job
      let trace := job.getTrace
      builtGroup := builtGroup.mix trace
      group := group.mix <| match (← nativeArtifact? lib.path).bind (·.promotedHash?) with
        | some hash => {trace with hash}
        | none => trace
    built := built.mix builtGroup
    libTrace := libTrace.mix group
  unless presetup.trace.inputs[1]?.map (·.hash) == some built.hash do
    throwThe String "its library trace is not the one that its setup made"
  return some libTrace

partial def sameRetrace (a b : BuildTrace) : Bool :=
  a.caption == b.caption && a.hash == b.hash && a.mtime == b.mtime &&
    a.inputs.size == b.inputs.size && (a.inputs.zip b.inputs).all (fun (a, b) => sameRetrace a b)

def sameExportSummary (a? b? : Option ModuleMetaExportInfo) : Bool :=
  match a?, b? with
  | none, none => true
  | some a, some b =>
    a.arts.toArrays == b.arts.toArrays && a.allArts.toArrays == b.allArts.toArrays &&
      (#[a.srcTrace, a.artsTrace, a.transTrace, a.metaArtsTrace, a.irSigArtsTrace, a.allArtsTrace,
        a.metaTransTrace, a.allTransTrace, a.legacyTransTrace, a.irSigTransTrace].zip
       #[b.srcTrace, b.artsTrace, b.transTrace, b.metaArtsTrace, b.irSigArtsTrace, b.allArtsTrace,
        b.metaTransTrace, b.allTransTrace, b.legacyTransTrace, b.irSigTransTrace]).all
          (fun (a, b) => sameRetrace a b)
  | _, _ => false

def Module.remixPromotedTrace (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (info? : Option ModuleImportInfo) (libTrace? : Option BuildTrace) : ExceptT String JobM BuildTrace := do
  if info?.isNone && libTrace?.isNone then return s.mixTimeout presetup.trace
  let malformed := "its trace is not the one that its setup makes"
  -- `recFetchPreSetup` mixes the imports' trace into the first input of the module's trace, after the library's
  -- extra dependencies' trace, and the library trace is its second input
  let mut inputs := presetup.trace.inputs
  if let some info := info? then
    let some deps := inputs[0]? | throwThe String malformed
    let (built, _) ← (mixImportInfo mod.name presetup.isModule presetup.directImports fun _ => pure none).run' {}
    unless deps.inputs[1]?.map (·.hash) == some built.trace.hash do
      throwThe String "its imports' trace is not the one that its setup made"
    let some deps := deps.withInput? 1 info.trace | throwThe String malformed
    inputs := inputs.set! 0 deps
  if let some libTrace := libTrace? then
    inputs := inputs.set! 1 libTrace
  let some trace := presetup.trace.withInputs? inputs | throwThe String malformed
  return s.mixTimeout trace

def Module.retraceInputsIn (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (view : ModulePromotionState) : JobM (Except String BuildTrace) := ExceptT.run do
  let env ← getLakeEnv
  let timed := env.traceRetrace
  let start ← if timed then IO.threadCpuNanosNow else pure 0
  let promoted := view.promoted
  let importPromoted ← if promoted.isEmpty then pure false else do
    let imps ← awaitBuilt mod.name.toString (← mod.transImports.fetch)
    pure (imps.any (promoted.contains ·.name))
  let closed : ClosedExportView := {state := view, fresh := ← IO.mkRef {}, hits := ← IO.mkRef 0}
  let info? ← if importPromoted then
      (promotedImportInfo? promoted mod.name presetup.isModule presetup.directImports (some closed)).run' view.summaries
    else pure none
  let libTrace? ← mod.promotedLibTrace? presetup
  let trace ← mod.remixPromotedTrace presetup s info? libTrace?
  if env.verifyRetrace then
    let (freshInfo?, fresh) ← if importPromoted then
        (promotedImportInfo? promoted mod.name presetup.isModule presetup.directImports).run {}
      else pure (none, {})
    let expected ← mod.remixPromotedTrace presetup s freshInfo? libTrace?
    unless sameRetrace trace expected do
      (error s!"retrace oracle: {mod.name} MISMATCH" : JobM Unit)
    for (name, cached) in view.summaries do
      if let some expected := fresh.find? name then
        unless sameExportSummary cached expected do
          (error s!"retrace oracle: {mod.name} MISMATCH in {name}" : JobM Unit)
    logVerbose s!"retrace oracle: {mod.name} OK"
  let computed ← closed.fresh.get
  let beforePublish ← if timed then IO.threadCpuNanosNow else pure 0
  let canceled ← match (← getBuildContext).cancelTk? with
    | some tk => tk.isSet
    | none => pure false
  let (kept, retained) ← (← moduleBuildState).retrace.atomically (m := BaseIO) do
    let mut state ← get
    let mut kept := 0
    unless canceled do
      for (name, (info?, charge)) in computed do
        unless state.summaries.contains name || state.retained + charge > retraceMemoLimit do
          state := {state with
            summaries := state.summaries.insert name info?
            retained := state.retained + charge}
          kept := kept + 1
      set state
    return (kept, state.retained)
  if timed then
    let stop ← IO.threadCpuNanosNow
    logVerbose s!"retrace memo: {mod.name} hits={← closed.hits.get} kept={kept} retained={retained} \
      cpu_ns={stop - start} publish_ns={stop - beforePublish}"
  if env.verifyRetrace && (← closed.hits.get) > 0 then logVerbose "retrace memo: hit"
  return trace

/-- A later memo must never enter an earlier promoted snapshot. -/
def Module.retraceInputs (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession) :
    JobM (Except String BuildTrace) := do
  let timed := (← getLakeEnv).traceRetrace
  let start ← if timed then IO.threadCpuNanosNow else pure 0
  let view ← moduleRetraceView
  if timed then
    let stop ← IO.threadCpuNanosNow
    logVerbose s!"retrace snapshot: {mod.name} cpu_ns={stop - start}"
  mod.retraceInputsIn presetup s view

/-- Falls back to the original trace when it cannot account for a promotion. -/
def Module.retrace (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession) : JobM BuildTrace := do
  match ← mod.retraceInputs presetup s with
  | .ok trace => return trace
  | .error why =>
    logVerbose s!"{mod.name}: its trace keeps the hash from before the promotion of its inputs: {why}"
    return s.mixTimeout presetup.trace

end RemoteExec


/--
The outputs the saved trace describes (`descrs`) that are not in the build directory with the bytes recorded for
them, hashed as the cache hashes a module output (`computeBinFileHash`), each with the description recorded for it
(`none` if `descrs` describes no such output). With `sidecars`, the usage-cutoff records count as outputs too: the
pack (`.usepack`), or, for outputs described before packs, the `.usage`, `.resolved` and `.usekey`. Empty if every
output matches.
-/
def Module.outputMismatches (mod : Module) (isModule postponesCompile : Bool) (descrs : ModuleOutputDescrs)
    (sidecars := false) (remote? : Option RemoteExec.Record := none) (stage : FilePath → FilePath := id) :
    JobM (Array (FilePath × Option ArtifactDescr)) := do
  let records : Array (Bool × FilePath × Option ArtifactDescr) :=
    if descrs.usepack?.isSome then #[(sidecars, mod.usepackFile, descrs.usepack?)] else #[
      (sidecars, mod.usageFile, descrs.usage?),
      (sidecars, mod.resolvedFile, descrs.resolved?),
      (sidecars, mod.usekeyFile, descrs.usekey?)]
  let required : Array (Bool × FilePath × Option ArtifactDescr) := #[
    (true, mod.oleanFile, some descrs.olean),
    (isModule, mod.oleanServerFile, descrs.oleanServer?),
    (isModule, mod.oleanPrivateFile, descrs.oleanPrivate?),
    (isModule && !postponesCompile, mod.irSigFile, descrs.irSig?),
    (isModule && !postponesCompile, mod.irFile, descrs.ir?),
    (true, mod.ileanFile, some descrs.ilean),
    (!(isModule && postponesCompile), mod.cFile, descrs.c?),
    (Lean.Internal.hasLLVMBackend (), mod.bcFile, descrs.bc?)] ++ records
  let mut mismatches := #[]
  for (c, file, descr?) in required do
    unless c do continue
    match descr? with
    | none => mismatches := mismatches.push (file, none)
    | some descr =>
      match (← (computeBinFileHash (stage file)).toBaseIO) with
      | .ok hash => unless hash == descr.hash do mismatches := mismatches.push (file, some descr)
      | .error (.noFileOrDirectory ..) =>
        unless remote?.any (·.outputs.contains descr.ext) do mismatches := mismatches.push (file, some descr)
      | .error _ => mismatches := mismatches.push (file, some descr)
  return mismatches

/--
Keeps the module's outputs for a build that does not compile it, if each is still what the saved trace describes
(`descrs?`): with `cacheWith? = some useLocalFile`, saves them to the cache, checking each while saving, each output of
`remote?` with the link pin (`recacheOutputArtifacts?`), since another job can read it meanwhile; otherwise checks
their bytes (`outputMismatches`). Either way the outputs keep the
lineage the trace records (`ModuleOutputDescrs.keptFrom?`), so kept outputs stay kept wherever they are recorded
next (a trace, a cache mapping, an `-o` entry). Returns `none` if the trace records no outputs or any output differs,
so that the caller builds. Every path that keeps outputs it then vouches for under a new input hash, or caches, goes
through here: an up-to-date replay that caches its outputs, a usage skip (`Module.skipOrBuild`), and a kept-module
check's accept (`acceptKept`). (Outputs restored from the usage index, which come from the cache, are checked as
they are restored, `Module.restoreFromUsageIndex?`.)
-/
def Module.keepOutputs? (mod : Module) (isModule postponesCompile : Bool) (descrs? : Option ModuleOutputDescrs)
    (cacheWith? : Option Bool) (remote? : Option RemoteExec.Record := none) : JobM (Option ModuleOutputArtifacts) := do
  let some descrs := descrs? | return none
  match cacheWith? with
  | some useLocalFile =>
    Except.toOption <$>
      mod.recacheOutputArtifacts? isModule useLocalFile postponesCompile descrs remote?
        (pin := if remote?.isSome then .link else .unpinned)
  | none =>
    unless (← mod.outputMismatches isModule postponesCompile descrs (remote? := remote?)).isEmpty do return none
    if remote?.isSome then
      let arts := (mod.outputArtifacts descrs (fun _ => 0) remote?).1
      let ltar? ← mod.verifiedLocalLtar?
      return some {arts with ltar?}
    return some {(← mod.computeArtifacts isModule postponesCompile) with keptFrom? := descrs.keptFrom?}


/--
Gives `arts` the `keptFrom?` that the module's trace file records: outputs described again from the
build directory lack it, while the trace written for them (by a compile, a kept-module check, or a
restore) records it.
-/
def Module.withSavedKeptFrom (mod : Module) (inputHash : Hash) (arts : ModuleOutputArtifacts) :
    JobM ModuleOutputArtifacts := do
  if arts.keptFrom?.isSome then return arts
  return {arts with keptFrom? := ((← readTraceFile mod.traceFile).forInput inputHash).keptFrom?}

/--
Extracts an archive into private paths before `publish` can touch the build directory. In service mode,
the staged trace keeps leantar's format and gains the archive mark (`BuildMetadata.fromArchive`).
-/
def Module.unpackLtar (self : Module) (ltar : FilePath) (inputHash : Hash)
    (publish : (FilePath → FilePath) → JobM α) (excludeKept := false)
    (recover : JobM Bool → JobM Bool := id) (fromRemoteCache := false) : JobM (Option α) := do
  -- Archive has no `depHash` (packed with `-s`); supply it via `-j -` JSON stdin.
  let input := Json.arr #[Json.mkObj [
    ("file", toJson ltar.toString),
    ("hash", toJson inputHash.hex)
  ]]
  self.withOutputStaging (self.stagedBuildFiles.push self.traceFile) fun stage => do
    let unpacked ← recover do
      let traceFile := stage self.traceFile
      let libDir := traceFile.parent.getD "."
      let irDir := (stage self.cFile).parent.getD "."
      let args := #["-C", libDir.toString, "-C", irDir.toString, "-x", "-j", "-"]
      withBuildSlot <| proc (quiet := true) (input? := input.compress) (lend := true)
        {cmd := (← getLeantar).toString, args}
      let contents ← IO.FS.readFile traceFile
      if excludeKept && (← readTraceFile traceFile).keptFrom?.isSome then return false
      for file in #[self.ileanFile, self.oleanFile] do
        unless ← (stage file).pathExists do error s!"{ltar}: does not contain {file}"
      if (← getLakeEnv).remoteExec?.isSome then
        if let .ok trace@(.obj _) := Json.parse contents then
          let mark := if fromRemoteCache then "fromRemoteCache" else "fromArchive"
          writeFileFlushed traceFile (trace.setObjVal! mark true).pretty
      else
        removeRemoteCacheMark traceFile
      return true
    if unpacked then some <$> publish stage else pure none

def Module.archivedOutputFiles (self : Module) : Array FilePath :=
  #[self.oleanServerFile, self.oleanPrivateFile, self.irSigFile, self.irFile,
    self.cFile, self.bcFile, self.ileanFile, self.oleanFile]

def Module.stageUnpackedHashes (self : Module) (stage : FilePath → FilePath) : IO Unit := do
  for file in self.archivedOutputFiles do
    let staged := stage file
    if ← staged.pathExists then
      writeFileHash staged (← computeBinFileHash staged)

def Module.publishUnpackedLtar (self : Module) (stage : FilePath → FilePath)
    (clearMissingRecords := false) (archive? : Option Artifact := none)
    (keepTrace := false) : JobM Unit := do
  let records := #[self.usepackFile, self.usageFile, self.resolvedFile, self.usekeyFile]
  let files := self.archivedOutputFiles
  unless keepTrace do removeFileIfExists self.traceFile
  removeStamp self.outputsStampFile self.name.toString
  for file in records ++ files do
    if ← (stage file).pathExists then
      clearFileHash file
      publishStagedFile (stage file) file
      let hash := file.toString ++ ".hash"
      let stagedHash := (stage file).toString ++ ".hash"
      if files.contains file && (← FilePath.pathExists stagedHash) then
        publishStagedFile stagedHash hash
    else if clearMissingRecords || !records.contains file then
      removeOutputFile file
  if let some archive := archive? then
    discard <| publishStagedArtifact self.ltarFile (stage self.ltarFile) archive
      (useLocalFile := true) (linkCache := false)
  else if clearMissingRecords then
    removeOutputFile self.ltarFile
  unless keepTrace do publishStagedFile (stage self.traceFile) self.traceFile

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

/-- Packs the compile's cutoff records. Service compiles can supply the already verified bytes. -/
def packUsageRecords (pack usage resolved : FilePath) (usekey? : Option ByteArray)
    (records? : Option (ByteArray × ByteArray) := none) : IO Unit := do
  let (usage?, resolved?) ← match records? with
    | some (usage, resolved) => pure (some usage, some resolved)
    | none => pure (← readIfExists usage, ← readIfExists resolved)
  if usekey?.isNone && usage?.isNone && resolved?.isNone then return
  UsagePack.write pack usekey? usage? resolved?
where
  readIfExists (file : FilePath) : IO (Option ByteArray) := do
    match (← (IO.FS.readBinFile file).toBaseIO) with
    | .ok bytes => return some bytes
    | .error (.noFileOrDirectory ..) => return none
    | .error e => throw e

def importOutputExts (arts : ImportArtifacts) : Array String := Id.run do
  let mut exts := #[]
  for i in [0:arts.toArrays.size] do
    for j in [0:arts.toArrays[i]!.size] do
      exts := exts.push importArtExts[i]![j]!
  return exts

/-- The imports of `imports` that miss an output file or, with `readUsage`, the usage pack beside their `.olean`, each
with whether its outputs and whether its pack are missing. -/
def missingImportOutputs (imports : NameMap ImportArtifacts) (readUsage : Bool) :
    BaseIO (Array (Name × ImportArtifacts × Bool × Bool)) := do
  let mut found := #[]
  for (n, paths) in imports do
    let missing ← paths.toArrays.anyM fun row => row.anyM fun path => return !(← path.pathExists)
    let missingPack ← match (if readUsage then paths.olean? else none) with
      | some olean => do pure !(← (UsagePack.packOf olean).pathExists)
      | none => pure false
    if missing || missingPack then found := found.push (n, paths, missing, missingPack)
  return found

mutual

partial def Module.buildHeldLocally (mod : Module) (exts : Array String)
    (selected? : Option ModuleOutputDescrs) : JobM Unit := do
  if (← getNoBuild) then
    modify ({· with wantsRebuild := true})
    error s!"{mod.name}: the build service did not answer and --no-build forbids compiling its outputs"
  let rebuilt ← promoteOnce (← moduleBuildState).heldBuilds mod.name do
    let presetup ← (← mod.presetup.fetch).await
    let start ← RemoteLogStart.now
    let trace ← getTrace
    let arts ← try
      let presetupTrace ← match ← remoteSession? with
        | some s => pure (s.mixTimeout presetup.trace)
        | none => pure presetup.trace
      setTrace presetupTrace
      mod.buildLean presetup
    finally
      setTrace trace
    recordRemoteLocal
    if let some log := (← getLakeEnv).remoteExec?.bind (·.log?) then
      writeLocalModuleLine (← getBuildContext).deferredModuleLines log mod.name.toString start
    return .ok arts
  let arts ← match rebuilt.1 with
    | .ok arts => pure arts
    | .error (.failed msg) | .error (.unavailable _ msg) => error msg
  if let some selected := selected? then
    for ext in exts do
      unless (selected.find? ext).map (·.hash) == (arts.find? ext).map (·.hash) do
        mod.checkImportSources
        error s!"{mod.name}: local compilation changed its .{ext}; run `lake build {mod.name}` again"

/-- Ensures the setup's import outputs are readable. Cutoff readers also restore missing local usage packs. The scan
of the whole import closure (`missingImportOutputs`) does not wait, so the loop below, which can wait, runs only over
the imports it finds: in a continuation-passing job monad each iteration of a waiting loop nests deeper on the
worker's stack, whose touched pages stay resident, and every importer runs this. In `JobK` the fetch's waits hold no
worker. `Monad m` gives the `partial` definition its `Inhabited (m Unit)`. -/
partial def fetchImportOutputs [Monad m] [MonadJobK m] (imports : NameMap ImportArtifacts) (readUsage := false)
    (pinForCompiler := false) : m Unit := ofJobK do
  unless (← getLakeEnv).remoteExec?.isSome do return
  for (n, paths, missing, missingPack) in ← missingImportOutputs imports readUsage do
    let some imp ← findModule? n | continue
    let promoted? ← (← moduleBuildState).promoted.atomically (m := BaseIO) (return (← get).find? n)
    -- Awaited in `JobM`, where a canceled import cancels this job (`MonadAwaitCanceled`)
    let arts ← promoted?.getDM ((← imp.elabArts.fetch).await : JobM _)
    if missing then
      if let some record ← imp.serviceRecordOf? arts then
        let exts := importOutputExts paths
        -- The compiler pins each selected descriptor using the same verified cache entry.
        let acceptCached : Array Artifact → JobM Bool := fun _ => do
          if pinForCompiler then imp.pkg.isArtifactCacheReadable else pure false
        unless (← imp.fetchRecordedOutputs? record exts (some arts.descrs) (some arts) (acceptCached := acceptCached)) do
          imp.buildHeldLocally exts (some arts.descrs)
    -- The usage pack is made by Lake, not by the service. Look up the pack of the trace
    -- that describes this import, without putting a path-named file in the artifact cache.
    if missingPack && paths.olean? == some imp.oleanFile then
      imp.withPublicationLock do
        let trace ← readTraceFile imp.traceFile
        if let .ok data := trace then
          if trace.moduleOutputDescrs?.any (·.olean.hash == arts.olean.hash) then
            imp.restoreMissingSidecars data.depHash arts.olean.hash (packOnly := true)

/--
Compiles the module. `setup?` is its `ModuleSetup` if the caller already computed it
(`Module.skipOrBuild`); otherwise it is computed here. Only with usage cutoff enabled does Lean
record usage (`--usage`: digests in the `.olean`, the `.usage` and the `.resolved`) and Lake make the `.usekey`; Lake
then packs the three into the module's `.usepack`. The `modsysHash` the
key compares with the closure's after the compile is taken from `hashes?`, the module's decision before the compile
(`Module.skipOrBuild`), if given: the files it hashed were read before the compile, which makes the comparison
stricter (`usekeyBefore`).
-/
partial def Module.buildLean
  (mod : Module) (presetup : ModulePreSetup) (setup? : Option ModuleSetup := none)
  (hashes? : Option ContentHashes := none) (cacheWith? : Option Bool := none)
: JobM ModuleOutputArtifacts := do
  let depTrace ← getTrace
  letI : ToOutputJson ModuleOutputArtifacts := ⟨(toJson ·.descrs.withoutRecords)⟩
  buildActionWith depTrace mod.traceFile (localHash? := some presetup.localTrace.hash) fun saveTrace => do
  let usage ← usageCutoffEnabled
  let relSrcFile := relPathFrom mod.pkg.dir presetup.srcFile
  let setup ← setup?.getDM (mkModuleSetup mod presetup)
  fetchImportOutputs setup.importArts (readUsage := usage) (pinForCompiler := true)
  let outputPaths := mod.mkArtifacts presetup.srcFile presetup.isModule
  let leanPath ← getLeanPath
  withLeanOutputArgs (mod.weakLeanArgs ++ mod.leanArgs)
      (excludeRoots := mod.pkg.leanLibDir :: (← getAugmentedLeanPath)) fun args =>
  mod.withPinnedOutputStaging mod.stagedBuildFiles fun stage pins => do
    let importsDir := (stage mod.setupFile).parent.getD "." / "imports"
    let importArts ← pinImportArtifacts setup.importArts importsDir pins
    let compilerSetup := {setup with importArts}
    let before? ← if usage then
      try some <$> usekeyBefore setup.importArts hashes? catch pos => do
        dropLogFrom pos
        pure none
      else pure none
    let args := if usage then args.push s!"--usage={stage mod.usageFile}" else args
    withJobBuildSlot do
      mod.checkSourceUnchanged presetup (mtimeOnly := true)
      let contents ← mod.readBuildSource presetup
      compileLeanModuleTo presetup.srcFile relSrcFile compilerSetup mod.setupFile
        (stage mod.setupFile) (stageModuleOutputs outputPaths stage) args
        leanPath (← getLean) (takeSlot := false) (source? := some contents)
    mod.checkSourceUnchanged presetup
    writeFileFlushed (stage mod.setupFile) (toJson setup).pretty
    let olean? ← if usage then some <$> IO.FS.readBinFile (stage mod.oleanFile) else pure none
    if let some (modsysBefore, untrustedBefore?) := before? then
      -- The sidecars live beside the logical artifacts. Bind their module-system hash to the
      -- files the compiler read before recording a key from those sidecars.
      let pinnedModsys ← modsysHash (← ContentHashes.new) importArts
      let key? ← if pinnedModsys == modsysBefore then
        mod.writeUsekey presetup setup.importArts modsysBefore untrustedBefore?
          (olean?.map ModuleUsage.fileDigestOfBytes) (inputHash? := some depTrace.hash)
          (usageFile := stage mod.usageFile)
      else pure none
      packUsageRecords (stage mod.usepackFile) (stage mod.usageFile) (stage mod.resolvedFile) key?
    let arts ← mod.prepareStagedOutputs stage setup.isModule presetup.postponeCompile cacheWith?.isSome
      (olean?.map Hash.ofByteArray)
    mod.publishBuiltOutputs presetup stage arts (cacheWith?.getD true) depTrace.hash saveTrace

end

/--
Reads a usage-index file (`Cache.writeUsageIndex`): its output descriptions, compile log and service record, if any.
Returns `none` if it cannot be read or parsed (e.g., another process removed it).
-/
def readUsageIndexEntry? (file : FilePath) :
    BaseIO (Option (ModuleOutputDescrs × Log × Option RemoteExec.Record)) := do
  let .ok contents ← (IO.FS.readFile file).toBaseIO | return none
  let .ok (out : CacheOutput) := Json.parse contents >>= fromJson? | return none
  let .ok descrs := ModuleOutputDescrs.fromJson? out.data | return none
  return some (descrs, out.log?.getD {}, out.remote?)

/--
Whether the cache entry `art` still has the bytes its name records (`computeBinFileHash`). If not, it changed in
place: it is moved into the cache's quarantine directory, with a warning, so that no build restores it again.
-/
def checkUsageIndexEntry (art : Artifact) : JobM Bool := do
  if let .ok hash ← (computeBinFileHash art.path).toBaseIO then
    if hash == art.hash then return true
  logWarning s!"usage index: {art.path}: its bytes are not those its name records; {← quarantineEntry art}"
  return false

/--
Looks in the usage index (`Cache.usageCandidates`) for a compile of the module, with its local inputs
(`ModulePreSetup.localTrace`), whose outputs pass the usage cutoff's check against the module's current imports
(`importArts`). Each candidate, most recently written first, is resolved against the local cache only (no artifact is
downloaded), pre-filtered (`usagePrefilter`), and decided by the cutoff's own check (`Module.usageVerdict`) on its
cache files, which reads them in `hashes`, the module's decision. A candidate that passes goes to `accept`, with its
name (`usageIndexName`), cached outputs, compile log and service record, if any; the first one `accept` takes
ends the lookup. A candidate whose outputs a kept-module check accepted (`ModuleOutputDescrs.keptFrom?`) is offered
only if no compile passes: a compile of the same `.olean` passes whenever the kept outputs do, and a kept key makes
the module's importers distrust its digests (`importUsage?`). A candidate that cannot be read or resolved, that is a
module-system file's (`m`), that names no `.usage` or `.usekey`, or, unless `kept`, whose outputs were kept, is
skipped, and so is one whose cached files cannot be read during its check (e.g., another process removed an entry
after the resolve). A candidate whose check found its `.olean` is not the one its key records has that cache entry
checked (`checkUsageIndexEntry`).

Before it reads a candidate's entry, the lookup compares its record's header with what the pre-filter found current
for earlier candidates since the last check (`headerRejects`, `UsageMemo`), and rejects there a candidate whose header
has `noskip`, `digested` names that do not cover the closure, or other digests for a used module an earlier
pre-filter compared. A check can bind importees, so the memo starts again after each one.

A lookup that found any candidate logs one verbose line: `usage index: restored <name> (...) at rank <r>` or
`usage index: no match (...)`, where `(...)` counts the candidates, those whose usage record the pre-filter read (its
compact record or its `.usage`, `readCandidateUsage?`, or the record's header alone; `parsed`) and those that reached
the check (`fully checked`), with the wall and current-thread CPU time the pre-filter took apart from reading views,
the views this lookup added (`UsageView`) and their wall and CPU read times, the importees the checks bound
(`ContentHashes.imports`) that the module's same-tree check had not, with their wall and CPU check times, and the
candidates rejected by their record's header; `<r>` is the restored candidate's position among the candidates, most
recent first (from 1), which shows how many of them a lookup needs. A pre-filter that waits for a held `.olean`
(`Module.fetchCandidateEntries?`) holds no thread and can end on another thread than it began on: its CPU time then
compares two threads' clocks.
-/
def Module.lookupUsageIndex (mod : Module) (presetup : ModulePreSetup) (importArts : NameMap ImportArtifacts)
    (hashes : ContentHashes) (kept requireRecord : Bool)
    (accept : String → ModuleOutputArtifacts → Log → Option RemoteExec.Record → JobM (Option α)) :
    JobK ρ (Option α) := do
  let candidates ← (← getLakeCache).usageCandidates mod.pkg.cacheScope presetup.localTrace.hash
  if candidates.isEmpty then return none
  fetchImportOutputs importArts (readUsage := true)
  -- The views this lookup added, with wall and current-thread CPU nanoseconds spent reading them
  let views ← IO.mkRef ((0, 0, 0) : Nat × Nat × Nat)
  let memo ← IO.mkRef ({} : UsageMemo)
  let headerRejected ← IO.mkRef 0
  let boundBefore := (← hashes.imports.get).size
  -- An importee as the module's decision bound it, if it did, else as the build's view of it
  let importee? (m : Name) : JobM (Option (Option ModuleUsage.Digest × UsageImport)) := do
    if let some read := (← hashes.imports.get)[m]? then
      let .ok (some (olean, imp)) := read.2 | return none
      if (importArts.find? m).any (·.oleanServer?.isSome) then return some (none, imp)
      return some (← hashes.find? olean, imp)
    let start ← IO.monoNanosNow
    let cpuStart ← IO.threadCpuNanosNow
    let (view, read) ← usageView? importArts m
    if read then
      let stop ← IO.monoNanosNow
      let cpuStop ← IO.threadCpuNanosNow
      views.modify fun (n, ns, cpuNs) => (n + 1, ns + (stop - start), cpuNs + (cpuStop - cpuStart))
    return view
  -- The candidate's outputs, the log of its compile, files and its key's `.olean` hash if it passes the pre-filter,
  -- and whether its usage record was read
  let prefilter (file : FilePath) :
      JobK ρ (Option (ModuleOutputArtifacts × Log × Option RemoteExec.Record × UsageFiles ×
        ModuleUsage.Digest) × Bool) := do
    if ← headerRejects (Cache.usageIndexCompactFile file) (← memo.get) then
      headerRejected.modify (· + 1)
      return (none, true)
    let some (descrs, log, remote?) ← readUsageIndexEntry? file | return (none, false)
    if (← mod.recordRejected remote?) then return (none, false)
    if requireRecord && remote?.isNone then return (none, false)
    if descrs.isModule || (!kept && descrs.keptFrom?.isSome) then return (none, false)
    let arts? : Option ModuleOutputArtifacts ← id do
      try
        return some (← descrs.resolve none none (remote? := if requireRecord then remote? else none))
      catch e =>
        dropLogFrom e
        return none
    let some arts := arts? | return (none, false)
    let (some usage, some usekey) := (arts.usagePath?, arts.usekeyPath?) | return (none, false)
    match (← usagePrefilter presetup importArts hashes importee? usekey usage
        (Cache.usageIndexCompactFile file) memo) with
    | .key => return (none, false)
    | .usage => return (none, true)
    | .passed keyOlean =>
      unless (← mod.fetchCandidateEntries? arts #["olean"]) do return (none, true)
      let arts := {arts with olean := {arts.olean with held? := none}}
      return (some (arts, log, remote?, {
        usekey
        usage
        olean := arts.olean.path
        resolved? := arts.resolvedPath?
      }, keyOlean), true)
  let stats (parsed checked prefilterNs prefilterCpuNs checkNs checkCpuNs : Nat) : JobM String := do
    let (viewsRead, viewsNs, viewsCpuNs) ← views.get
    let bound := (← hashes.imports.get).size - boundBefore
    return s!"{candidates.size} candidates, {parsed} parsed, {checked} fully checked; \
      prefilter {(prefilterNs - viewsNs) / 1000} µs ({(prefilterCpuNs - viewsCpuNs) / 1000} CPU µs); \
      {viewsRead} views read in {viewsNs / 1000} µs ({viewsCpuNs / 1000} CPU µs); \
      {bound} importees bound in {checkNs / 1000} µs ({checkCpuNs / 1000} CPU µs); \
      {← headerRejected.get} rejected by their record's header"
  let mut parsed := 0
  let mut checked := 0
  let mut prefilterNs := 0
  let mut prefilterCpuNs := 0
  let mut checkNs := 0
  let mut checkCpuNs := 0
  -- Kept outputs that passed, in the order they passed, offered once no compile has been taken
  let mut keptPassed : Array (String × ModuleOutputArtifacts × Log × Option RemoteExec.Record × Nat) := #[]
  let mut rank := 0
  for file in candidates do
    rank := rank + 1
    let start ← IO.monoNanosNow
    let cpuStart ← IO.threadCpuNanosNow
    let (passed?, read) ← prefilter file
    let filtered ← IO.monoNanosNow
    let cpuFiltered ← IO.threadCpuNanosNow
    prefilterNs := prefilterNs + (filtered - start)
    prefilterCpuNs := prefilterCpuNs + (cpuFiltered - cpuStart)
    if read then parsed := parsed + 1
    let some (arts, log, remote?, files, keyOlean) := passed? | continue
    checked := checked + 1
    let checkCpuStart ← IO.threadCpuNanosNow
    let verdict ← id do
      try
        mod.usageVerdict presetup importArts hashes files
      catch e =>
        let log ← takeLogFrom e
        logVerbose <| log.entries.foldl (s!"{·}\n- {·.message}")
          s!"usage index: could not read the cached files of {file.fileStem.getD file.toString}:"
        return .compile "its cached files could not be read"
    memo.set {}
    unless verdict matches .upToDate do
      if let some hash ← hashes.find? arts.olean.path then
        if hash != keyOlean then discard <| checkUsageIndexEntry arts.olean
    checkNs := checkNs + ((← IO.monoNanosNow) - filtered)
    checkCpuNs := checkCpuNs + ((← IO.threadCpuNanosNow) - checkCpuStart)
    unless verdict matches .upToDate do continue
    let name := file.fileStem.getD file.toString
    if arts.keptFrom?.isSome then
      keptPassed := keptPassed.push (name, arts, log, remote?, rank)
      continue
    if let some result ← accept name arts log remote? then
      logVerbose s!"usage index: restored {name} \
        ({← stats parsed checked prefilterNs prefilterCpuNs checkNs checkCpuNs}) at rank {rank}"
      return some result
  for (name, arts, log, remote?, keptRank) in keptPassed do
    if let some result ← accept name arts log remote? then
      logVerbose s!"usage index: restored {name} \
        ({← stats parsed checked prefilterNs prefilterCpuNs checkNs checkCpuNs}) at rank {keptRank}"
      return some result
  logVerbose s!"usage index: no match \
    ({← stats parsed checked prefilterNs prefilterCpuNs checkNs checkCpuNs})"
  return none

/--
Restores the outputs of a compile of the module that the usage index offers (`Module.lookupUsageIndex`), when its
build missed the cache by input hash, instead of compiling it: a candidate that passes the usage cutoff's check
against the module's current imports (`importArts`, in `hashes`, the module's decision), the most recent compile
before any kept outputs, replaces the module's outputs and trace after checking the staged files, sidecars
included, against their descriptors. A file that does not match has its cache entry checked (`checkUsageIndexEntry`).
A failed check or restore takes the next candidate. Outputs a kept-module check accepted keep that lineage
(`ModuleOutputDescrs.keptFrom?`); a module excluded from kept checks takes none of them. Fails, as a usage skip does,
if the module's source changed during the build (`Module.checkSourceUnchanged`). Replays the log of the restored
compile and writes the module's trace with it and `depTrace`, as a restore from the cache by input hash does
(`writeFetchTrace`), and returns the outputs, which are in the cache; the caller records them under the module's
input hash with that log.
-/
def Module.restoreFromUsageIndex? (mod : Module) (presetup : ModulePreSetup) (depTrace : BuildTrace)
    (importArts : NameMap ImportArtifacts) (hashes : ContentHashes) (requireRecord : Bool)
    (line? : Option ModuleLine) : JobK ρ (Option (ModuleOutputArtifacts × Option RemoteExec.Record)) := do
  let kept := !(← getBuildContext).keptExclude.contains mod.name
  mod.lookupUsageIndex presetup importArts hashes kept requireRecord fun name cached log remote? => do
    mod.withOutputStaging mod.stagedBuildFiles fun stage => do
      let restored? : Option ModuleOutputArtifacts ← id do
        try
          some <$> mod.mapOutputArtifacts cached (fun file art =>
            stageRestoreArtifact (stage file) art (exe := remote?.any (·.executable art.ext)))
        catch e =>
          let log ← takeLogFrom e
          logVerbose <| log.entries.foldl (s!"{·}\n- {·.message}") s!"usage index: could not restore {name}:"
          return none
      let some arts := restored? | return none
      let mismatches ← mod.outputMismatches presetup.isModule presetup.postponeCompile arts.descrs
        (sidecars := true) (stage := stage) (remote? := if requireRecord then remote? else none)
      unless mismatches.isEmpty do
        let cache ← getLakeCache
        for (_, descr?) in mismatches do
          if let some descr := descr? then
            discard <| checkUsageIndexEntry {descr, path := cache.artifactDir / descr.relPath, mtime := 0}
        return none
      ModuleLine.checkKeptSource line? mod presetup
      let arts ← mod.publishBuiltOutputs presetup stage arts true depTrace.hash fun arts =>
        writeFetchTrace mod.traceFile depTrace.hash
          (toJson {arts.descrs.withoutRecords with ltar? := none}) log
          (some presetup.localTrace.hash) (remote? := remote?)
      return some (arts, remote?)

/--
Whether usage cutoff can apply to the module: cutoff is enabled, and the module is neither a module-system file nor
part of a `precompileModules` library. Such a module's compiles are recorded in the usage index
(`Module.indexUsage`), and a build that misses the cache by input hash looks them up.
-/
def Module.usageIndexApplies (mod : Module) (presetup : ModulePreSetup) : JobM Bool := do
  if presetup.isModule || mod.shouldPrecompile then return false
  usageCutoffEnabled

/--
Whether usage cutoff applies to the module: it can (`Module.usageIndexApplies`), and its artifacts exist.
-/
def Module.usageCutoffApplies (mod : Module) (presetup : ModulePreSetup)
    (remote? : Option RemoteExec.Record := none) : JobM Bool := do
  unless (← mod.usageIndexApplies presetup) do return false
  mod.checkArtifactsExist presetup.isModule presetup.postponeCompile remote?

/--
The name of the usage-index file (`Cache.usageIndexFile`) of the compile whose `.usekey` record is at `path`
(`Lake.UsagePack`) and whose key's own bytes (packed or, before packs, a file) have the
content hash `hash`: the hash of the key without its `input`. Compiles of one dependency state under other input
hashes (after an edit that no constant the module uses sees) differ only there, so they share one file, and the index
keeps more states. `hash` if the key cannot be read or records no `input`.
-/
def usageIndexName (path : FilePath) (hash : Hash) : BaseIO Hash := do
  let .ok (some bytes) ← (UsagePack.readSidecarBytes? path).toBaseIO | return hash
  let some s := String.fromUTF8? bytes | return hash
  let .ok (.obj kvs) := Json.parse s | return hash
  unless kvs.contains "input" do return hash
  return Hash.ofString (Json.obj (kvs.erase "input")).compress

/--
Records the module's outputs, `arts`, which are in the cache, in the usage index (`Cache.writeUsageIndex`) if a
lookup can read them: they name a `.usekey` (in their pack, or as a file before packs), the build restores artifacts
(`restore`), as a lookup requires, and usage cutoff can apply to the module. The entry has no archive and holds
`log` and `remote?` from the same build as its outputs. With it goes the compact record of its `.usage` that the
pre-filter reads (`compactUsage?`), unless the index has a usable one already (`hasCompactUsage`: it has the current
format, decodes and was made from the `.usage` the key names). The entry is named by its dependency state
(`usageIndexName`); a record that is not usable is written again here.
-/
def Module.indexUsage (mod : Module) (presetup : ModulePreSetup) (arts : ModuleOutputArtifacts) (restore : Bool)
    (log : Log) (remote? : Option RemoteExec.Record := none) : JobM Unit := do
  unless restore do return
  let some usekey := arts.usekeyPath? | return
  -- The key's own content hash, the name's fallback, as it was when the key was a file of its own; a pack whose
  -- compile made no key names none, as outputs without a `.usekey` file did before packs
  let keyHash ← match arts.usepack?, arts.usekey? with
    | some _, _ =>
      let .ok (some bytes) ← (UsagePack.readSidecarBytes? usekey).toBaseIO | return
      pure (Hash.ofByteArray bytes)
    | none, some key => pure key.hash
    | none, none => return
  unless (← mod.usageIndexApplies presetup) do return
  let cache ← getLakeCache
  let name ← usageIndexName usekey keyHash
  let compact := Cache.usageIndexCompactFile <|
    cache.usageIndexFile mod.pkg.cacheScope presetup.localTrace.hash name
  let compact? ← id do
    let some usage := arts.usagePath? | return none
    let some usageArt := arts.usepack? <|> arts.usage? | return none
    -- the record of the `.usage` this process's compile parsed, if it did (`takeCompactUsage?`)
    let made? ← takeCompactUsage? usageArt.hash
    if (← hasCompactUsage compact usekey) then return none
    if let some made := made? then return made
    compactUsage? usage
  cache.writeUsageIndex mod.pkg.cacheScope presetup.localTrace.hash name
    (toJson {arts.descrs with ltar? := none}) log compact? (remote? := remote?)

inductive SkipOrBuildResult (α : Type) where
  | kept (arts : ModuleOutputArtifacts) (remote? : Option RemoteExec.Record)
  | continued (result : α)

/-- `Module.skipOrBuild` before it gives back the thread's memory: when it returns, nothing holds the decision's
`ContentHashes`. -/
def Module.skipOrBuildCore (mod : Module) (presetup : ModulePreSetup) (savedTrace : SavedTrace)
    (depTrace : BuildTrace) (cacheWith? : Option Bool) (requireRecord : Bool) (line? : Option ModuleLine)
    (compile : Option (UsageVerdict × ModuleSetup) → Option ContentHashes → JobK ρ α) :
    JobK ρ (SkipOrBuildResult α) := do
  let env ← getLakeEnv
  if env.usageCutoff && !env.usageCutoffKeep then return .continued (← compile none none)
  let hashes ← ContentHashes.new
  let build decided? : JobK ρ (SkipOrBuildResult α) :=
    SkipOrBuildResult.continued <$> compile decided? (some hashes)
  let indexed := cacheWith? == some true && (← mod.usageIndexApplies presetup)
  let lookupOrBuild (decided : UsageVerdict × ModuleSetup) : JobK ρ (SkipOrBuildResult α) := do
    if indexed then
      if let some (arts, remote?) ←
          mod.restoreFromUsageIndex? presetup depTrace decided.2.importArts hashes requireRecord line? then
        return .kept arts remote?
    build (some decided)
  -- Without a verdict of its own, the lookup's setup still goes to the compile
  let noVerdict (reason : String) : JobK ρ (SkipOrBuildResult α) := do
    if indexed then lookupOrBuild (.compile reason, ← mkModuleSetup mod presetup) else build none
  let .ok data := savedTrace | noVerdict "it has no trace"
  let remote? ← if requireRecord then mod.usableRecord? savedTrace else pure none
  unless (← mod.usageCutoffApplies presetup remote?) do return ← noVerdict "its outputs are missing"
  if let some record := remote? then
    -- No replay: replaying a lost blob runs today's action, which can retire the record and fail the build; a module
    -- whose `.olean` cannot be fetched compiles instead
    unless (← mod.fetchRecordedOutputs? record #["olean"] savedTrace.moduleOutputDescrs? (rerunLost := false)) do
      return ← noVerdict "its outputs are missing"
  -- A trace usually names no sidecar, so a restore through it brought back none that the build directory lost: those
  -- come from the mapping of the input the trace records, before the decision reads them
  if cacheWith? == some true then
    if let some descrs := savedTrace.moduleOutputDescrs? then
      mod.withPublicationLock do
        if ((← readTraceFile mod.traceFile).forInput data.depHash) matches .ok _ then
          mod.restoreMissingSidecars data.depHash descrs.olean.hash
  let setup ← mkModuleSetup mod presetup
  fetchImportOutputs setup.importArts (readUsage := true)
  let verdict ← mod.usageVerdict presetup setup.importArts hashes
  -- The decision, and the importees whose records it took
  if ← logsUsageCutoffRecords then
    let listed (ms : Array Name) :=
      String.intercalate "," (ms.map (·.toString) |>.qsort (fun a b => compare a b == .lt)).toList
    logVerbose s!"usage cutoff: decision {mod.name}"
    let imports := (← hashes.facts.get).toArray.map (·.1)
    unless imports.isEmpty do logVerbose s!"usage cutoff: decision {mod.name} fact imports {listed imports}"
    let arts := (← hashes.arts.get).toArray.map (·.1)
    unless arts.isEmpty do logVerbose s!"usage cutoff: decision {mod.name} fact arts {listed arts}"
  unless verdict matches .upToDate do return ← lookupOrBuild (verdict, setup)
  let keep := mod.keepOutputs? presetup.isModule presetup.postponeCompile savedTrace.moduleOutputDescrs?
    cacheWith? remote?
  let kept? ← if ← getNoBuild then do
      let arts? ← keep
      if arts?.isSome then ModuleLine.checkKeptSource line? mod presetup
      pure arts?
    else do
      ModuleLine.checkKeptSource line? mod presetup
      -- A keep can update the trace only if the outputs it evaluated are still current.
      mod.withReplayLock fun current => do
        let .ok current := current.forInput data.depHash | return none
        unless current.outputs? == data.outputs? && current.remote?.map (·.action) == data.remote?.map (·.action) do
          return none
        let some arts ← keep | return none
        mod.checkSourceUnchanged presetup
        writeBuildTrace mod.traceFile depTrace (data.outputs?.getD .null) data.log
          (some presetup.localTrace.hash) (remote? := data.remote?)
        removeFileIfExists (mod.traceFile.addExtension "nobuild")
        return some arts
  let some arts := kept? | lookupOrBuild (.compile "its outputs are not what its trace describes", setup)
  updateAction .replay
  data.log.replay
  return .kept arts data.remote?

/--
Skips compiling a module whose trace is stale if usage cutoff applies to it
(`Module.usageCutoffApplies`), its verdict (`Module.usageVerdict`) is `upToDate`, and its outputs are still what
the saved trace describes (`Module.keepOutputs?`): replays its saved log and rewrites its trace with `depTrace`,
which vouches for those outputs under the new input hash. Otherwise, with a writable cache that restores artifacts
(`cacheWith? = some true`), restores a compile of the module the usage index offers that passes the same check
(`Module.restoreFromUsageIndex?`), if usage cutoff can apply to the module (`Module.usageIndexApplies`): its build
directory need not hold outputs. Each keep returns the service record of the outputs it kept, if any.
With `requireRecord`, only index candidates that carry a service record are eligible. With `line?`, the line of a
service-mode decision, a keep whose source changed gives that line the outcome `source-changed`.
Otherwise, runs `compile` and returns `.continued` with its result. The continuation receives the verdict and
setup if the decision computed them, and the hashes it read; it handles its own caching. With
`cacheWith? = some useLocalFile`, same-tree keeps verify the outputs as they save them into the cache.

Then, if usage cutoff can apply to the module, gives the empty memory pages of the thread that ends `compile` back
(`Lean.ModuleUsage.releaseThreadMemory`): a decision makes many short-lived maps and arrays, and the thread that made
them may wait long before it allocates again, while the build's task pool adds a thread for each blocking wait. In
`JobK` (a service compile, `Module.fetchRemote`) `compile`'s waits hold no thread: at the first one the decision's
thread goes back to the task pool, with nothing holding the decision's `ContentHashes` once `compile` keeps none, and
the release runs on the thread that ends `compile`.
-/
def Module.skipOrBuild [MonadJobK m] (mod : Module) (presetup : ModulePreSetup) (savedTrace : SavedTrace)
    (depTrace : BuildTrace) (cacheWith? : Option Bool)
    (compile : Option (UsageVerdict × ModuleSetup) → Option ContentHashes → m α)
    (requireRecord := false) (line? : Option ModuleLine := none) :
    m (SkipOrBuildResult α) := ofJobK do
  let result ← mod.skipOrBuildCore presetup savedTrace depTrace cacheWith? requireRecord line?
    fun decided? hashes? => toJobK (compile decided? hashes?)
  if ← mod.usageIndexApplies presetup then ModuleUsage.releaseThreadMemory
  return result

section RemoteExec

/-- Publishes the outputs and their record together, even when the index is the only entry we write. -/
def Module.writeServiceOutputs (mod : Module) (presetup : ModulePreSetup) (inputHash : Hash)
    (arts : ModuleOutputArtifacts) (restore : Bool) (log : Log) (remote? : Option RemoteExec.Record) :
    JobM Unit := do
  unless arts.cacheSkipped do
    (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash arts.descrs (log := log) (remote? := remote?)
  mod.indexUsage presetup arts restore log (remote? := remote?)

/-- The files of the outputs `exts` of `arts`, each with the hash that its descriptor records. -/
def ModuleOutputArtifacts.expectedFiles (arts : ModuleOutputArtifacts) (exts : Array String) :
    Array (FilePath × String) :=
  exts.filterMap fun ext => (arts.find? ext).map fun art => (art.path, s!"hash {art.descr.hash}")

/--
Saves the outputs `arts` of a service result, whose record is `record`, to the local cache, with their mapping under
`inputHash` and, with `usage`, their usage-index entry. Each output in the build directory is checked against its
descriptor as it is saved, from the file that has its name when its save starts (`recacheOutputArtifacts?`): with the
rename pin for the job's own result, which no other job reads meanwhile, and with the link pin `inPromotion`, when the
importers that wait for the promotion may already look for the files. So the cache gets only bytes that Lake checked.
An output that does not match, or that another file replaced meanwhile in a way that its pin counts as a mismatch, is
discarded as far as Lake can (`discardOutput`), fetched again by its digest (in lazy mode first from its Lake cache
entry, else from the service), checked as any fetch (`fetchRecordedOutputs?`, which reruns no producer of a lost blob
`inPromotion`) and saved. If the discard left the file at its path (the fetch fetches only missing outputs), if the
fetch fails, or if that save finds a mismatch again,
the module fails with an integrity error; after a failed fetch or a second mismatch, Lake first tries to discard the
file at the output's path. A cache that cannot be written gives a warning, and the outputs stay as they are, unless the
save reported a mismatch before it failed: that output is handled as any mismatch.
-/
def Module.cacheRemoteOutputs [MonadJobK m] (mod : Module) (presetup : ModulePreSetup)
    (stage : FilePath → FilePath) (arts : ModuleOutputArtifacts) (record : RemoteExec.Record)
    (inPromotion := false) : m ModuleOutputArtifacts := ofJobK do
  if arts.untraced then return arts
  unless (← mod.pkg.isArtifactCacheWritable) do return arts
  let notSaved (e : Log.Pos) : JobM ModuleOutputArtifacts := do
    let log ← takeLogFrom e
    let details := log.entries.foldl (fun msg entry => s!"{msg}\n- {entry.message}") ""
    logWarning s!"{mod.name}: could not save build-service outputs to the local cache; \
      keeping the build outputs:{details}"
    return {arts with olean := {arts.olean with cacheSkipped := true}}
  let recache (heldNext : String) (rejected : IO.Ref (Array String)) :
      JobK (MonadJobK.Ans (m := m) ModuleOutputArtifacts) (Except (Array String) ModuleOutputArtifacts) := do
    try
      withBuildSlot do
        -- Publication chooses which path to return after it links any existing cache entry.
        mod.recacheOutputArtifacts? presetup.isModule false presetup.postponeCompile arts.descrs (some record)
          (pin := .link) (heldNext := heldNext) (rejected? := some rejected) (stage := stage)
    catch e =>
      let failed ← rejected.get
      if failed.isEmpty then throw e
      let log ← takeLogFrom e
      let details := log.entries.foldl (fun msg entry => s!"{msg}\n- {entry.message}") ""
      logWarning s!"{mod.name}: could not save build-service outputs to the local cache:{details}"
      return .error failed
  let rejected ← IO.mkRef (#[] : Array String)
  let mut checked ← try recache "fetching the build service's bytes again" rejected catch e => return ← notSaved e
  if let .error failed := checked then
    let stuck ← (arts.expectedFiles (← rejected.get)).filterM fun (file, _) => entryExists (stage file)
    unless stuck.isEmpty do
      failOutputIntegrity mod.name.toString stuck "Lake could not take them out of the build directory"
    let refetch : JobK _ Bool :=
      mod.fetchRecordedOutputs? record failed (some arts.descrs) (inPromotion := inPromotion) (stage? := some stage)
    let fetched ← try refetch catch _ => pure false
    unless fetched do
      discardUncheckedOutputs mod.pkg mod.name.toString ((arts.expectedFiles failed).map (stage ∘ (·.1)))
      failOutputIntegrity mod.name.toString (arts.expectedFiles failed)
        "Lake could not fetch them again from the build service"
    checked ← try recache "failing the job" (← IO.mkRef #[]) catch e => return ← notSaved e
  match checked with
  | .ok cached => return cached
  | .error failed =>
    failOutputIntegrity mod.name.toString (arts.expectedFiles failed)
      "they still differ after Lake fetched them again"

def Module.recordRemoteOutputs (mod : Module) (presetup : ModulePreSetup) (inputHash : Hash)
    (cached : ModuleOutputArtifacts) (record : RemoteExec.Record) (usage : Bool) (log : Log) : JobM Unit := do
  if cached.untraced || !(← mod.pkg.isArtifactCacheWritable) || cached.cacheSkipped then return
  let restore ← mod.pkg.restoreAllArtifacts
  try
    if usage then
      unless cached.cacheSkipped do
        (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash cached.descrs (log := log) (remote? := some record)
      try
        mod.indexUsage presetup cached restore log (remote? := some record)
      catch e =>
        let log ← takeLogFrom e
        let details := log.entries.foldl (fun msg entry => s!"{msg}\n- {entry.message}") ""
        let saved := if cached.cacheSkipped then "" else "; the outputs and their mapping are in the local cache"
        logWarning s!"{mod.name}: could not save the usage-index entry of the build-service outputs{saved}:{details}"
    else unless cached.cacheSkipped do
      (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash cached.descrs
        (log := log) (remote? := some record)
  catch e =>
    let log ← takeLogFrom e
    let details := log.entries.foldl (fun msg entry => s!"{msg}\n- {entry.message}") ""
    logWarning s!"{mod.name}: could not save build-service outputs to the local cache; \
      keeping the build outputs:{details}"

/-- The import artifacts and closure evidence taken after the request promoted its imports. -/
structure RemoteUsageInputs where
  importArts : NameMap ImportArtifacts
  modsys : ModuleUsage.Digest
  untrusted? : Option Name

builtin_initialize verifiedServiceImports :
    Std.Mutex (Std.HashMap (FilePath × String × RemoteExec.Digest) (IO.Promise Bool)) ← Std.Mutex.new {}

def verifyServiceImport (file : FilePath) (identity : String) (out : RemoteExec.RecordOutput) : BaseIO Bool := do
  let key := (file, identity, out.digest)
  let (promise, owner) ← verifiedServiceImports.atomically (m := BaseIO) do
    if let some promise := (← get)[key]? then return (promise, false)
    let promise ← IO.Promise.new
    modify (·.insert key promise)
    return (promise, true)
  if owner then
    let checked ← (serviceOutputBytes? file out).toBaseIO
    let after ← file.metadata.toBaseIO
    promise.resolve (checked.toOption.join.isSome &&
      after.toOption.any (fun m => sourceStampIdentity m == identity))
  return (← IO.wait promise.result?).getD false

def remoteUsageInputs? (imports requestArts : NameMap ImportArtifacts) (byPath : Std.HashMap String FilePath)
    (byDigest : Array (FilePath × String × RemoteExec.RecordOutput)) : JobM (Option RemoteUsageInputs) := do
  let digests := byDigest.foldl (fun map (_, rel, out) => map.insert rel out)
    ({} : Std.HashMap String RemoteExec.RecordOutput)
  let mut verified : Array (FilePath × String) := #[]
  for (name, arts) in imports do
    let some request := requestArts.find? name | return none
    -- The module-system signature reads every part. Other modules' usage records bind their olean.
    let isModule := arts.oleanServer?.isSome
    let files := if isModule then arts.toArrays.flatten else arts.olean?.toArray
    let names := if isModule then request.toArrays.flatten else request.olean?.toArray
    unless files.size == names.size do return none
    for (file, rel) in files.zip names do
      let .ok before ← file.metadata.toBaseIO | return none
      let ident := sourceStampIdentity before
      if let some pinned := byPath[rel.toString]? then
        unless (← (file.isSameFile pinned).toBaseIO) matches .ok true do
          let .ok bytes ← (IO.FS.readBinFile file).toBaseIO | return none
          let .ok pinnedBytes ← (IO.FS.readBinFile pinned).toBaseIO | return none
          unless bytes.data == pinnedBytes.data do return none
      else
        let some out := digests[rel.toString]? | return none
        unless ← verifyServiceImport file ident out do return none
      verified := verified.push (file, ident)
  let (modsys, untrusted?) ← usekeyBefore imports
  for (file, ident) in verified do
    let .ok after ← file.metadata.toBaseIO | return none
    unless sourceStampIdentity after == ident do return none
  return some {importArts := imports, modsys, untrusted?}

inductive RemoteSourceState where
  /-- The prepared request's by-path retry parameters and, unless it was prepared under `--no-build`, its usage
  evidence. -/
  | inline (byPath? : Option Json) (inputs? : Option RemoteUsageInputs)
  | byPath

/-- One capture of the source, shared by all attempts. Only an inline request can supply key evidence. -/
structure InlineModuleSource where
  text : String
  /-- The source's executable bit, which the inline entry carries into the action as a path input's mode would. -/
  executable : Bool
  state : IO.Ref RemoteSourceState

def ModulePreSetup.inlineSource? (self : ModulePreSetup) : JobM (Option InlineModuleSource) := do
  let some mode ← ModuleUsage.fileMode self.srcFile | return none
  let .ok bytes ← (IO.FS.readBinFile self.srcFile).toBaseIO | return none
  let some text := String.fromUTF8? bytes | return none
  unless Hash.ofText text == self.srcHash do return none
  return some {text, executable := mode &&& 0o111 != 0, state := ← IO.mkRef (.inline none none)}

def Module.retrySourceByPath (mod : Module) (source : InlineModuleSource) : JobM (Option Json) := do
  let .inline (some params) _ ← source.state.get | return none
  source.state.set .byPath
  logVerbose s!"{mod.name}: the build service refused the inline source; sending its path"
  return some params

def inlineUsageInputs? (source? : Option InlineModuleSource) : BaseIO (Option RemoteUsageInputs) := do
  let some source := source? | return none
  match ← source.state.get with
  | .inline _ inputs? => return inputs?
  | .byPath => return none

def usedInlineSource (source? : Option InlineModuleSource) : BaseIO Bool := do
  let some source := source? | return false
  return (← source.state.get) matches .inline (some _) _

def Module.missingRemoteUsage? (mod : Module) (result : RemoteExec.RunResult) : Option String :=
  mod.remoteUsageFiles.findSome? fun (rel, _, _) =>
    if result.outputs.any (·.rel == rel) then none else some rel

/-- Removes each old usage record without replacing a resource failure with a cleanup failure. -/
def Module.discardFailedUsage (mod : Module) : JobM Unit := do
  for file in #[mod.usepackFile, mod.usageFile, mod.resolvedFile, mod.usekeyFile] do
    if let .error e ← (removeFileIfExists file).toBaseIO then
      logWarning s!"{file}: could not remove stale usage record: {e}"
    if let .error e ← (clearFileHash file).toBaseIO then
      logWarning s!"{file}: could not remove stale usage hash: {e}"

/-- Computes the artifacts and the trace that describes the promoted inputs. Unless `verifyBlobs` (a lazy result whose
outputs stay held, so they are checked as they are fetched and read), every output of `record` is in the build
directory, and its hash is taken of bytes checked against the record's digest (`checkServiceOutputs`). For cutoff
builds, the bytes that give the `.olean` artifact hash and the bytes parsed for the usage key must match the same run's
record. -/
def Module.finishRemoteArtifacts [MonadJobK m] (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (record : RemoteExec.Record) (usage sentInline : Bool) (inputs? : Option RemoteUsageInputs)
    (stage : FilePath → FilePath) (hashes : Std.TreeMap String Hash := {}) (verifyBlobs inPromotion := false) :
    m (ModuleOutputArtifacts × BuildTrace) := ofJobK do
  let files : Array (String × FilePath × RemoteExec.RecordOutput) :=
    (mod.remoteOutputFiles usage).toArray.filterMap fun (_, ext, file) =>
      (record.outputs.get? ext).map fun out => (ext, stage file, out)
  let checks : Std.TreeMap String Hash × Std.TreeMap String ByteArray ← if verifyBlobs then pure ({}, {}) else
    checkServiceOutputs s mod.pkg mod.name.toString files (keep := fun ext => usage && ext == "olean")
      (inPromotion := inPromotion)
  let (checked, kept) := checks
  if !usage then
    let arts ← withBuildSlot do
      mod.computeArtifacts presetup.isModule presetup.postponeCompile (remote? := some record) (hashes := hashes)
        (checked := checked) (stage := stage)
    return (arts, ← mod.retrace presetup s)
  let matchesDigest (ext : String) (bytes : ByteArray) : Bool :=
    (record.outputs.get? ext).any fun (out : RemoteExec.RecordOutput) => out.matchesBytes bytes
  let made : ModuleOutputArtifacts × Option ModuleUsage.Digest ← withBuildSlot do
    let olean ← match kept.get? "olean" with
      | some olean => pure olean
      | none =>
        let olean ← IO.FS.readBinFile (stage mod.oleanFile)
        unless matchesDigest "olean" olean do
          error s!"{mod.name}: the build service materialized an .olean with the wrong digest"
        pure olean
    let oleanHash := match checked.get? "olean" with
      | some hash => hash
      | none => Hash.ofByteArray olean
    let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile (some oleanHash) (some record) hashes
      checked (stage := stage)
    let oleanDigest? := if inputs?.isSome then some (ModuleUsage.fileDigestOfBytes olean) else none
    return (arts, oleanDigest?)
  let (arts, oleanDigest?) := made
  let (depTrace, traced) ← match ← mod.retraceInputs presetup s with
    | .ok trace => pure (trace, true)
    | .error why => do
      logVerbose s!"{mod.name}: not tracing its service outputs: {why}"
      pure (s.mixTimeout presetup.trace, false)
  let (usageBytes, _) ← ModuleUsage.readFileStamped (stage mod.usageFile)
  let (resolvedBytes, _) ← ModuleUsage.readFileStamped (stage mod.resolvedFile)
  if verifyBlobs && (!matchesDigest "usage" usageBytes || !matchesDigest "resolved" resolvedBytes) then
    error s!"{mod.name}: the build service materialized a cutoff record with the wrong digest"
  let key? : Option ByteArray ← id do
    unless traced do return none
    let some inputs := inputs? | return none
    let some oleanDigest := oleanDigest? | return none
    unless verifyBlobs || matchesDigest "usage" usageBytes do return none
    mod.writeUsekey presetup inputs.importArts inputs.modsys inputs.untrusted? (some oleanDigest)
      (inputHash? := some depTrace.hash) (usageArt? := arts.usage?.map fun (a : Artifact) => a.hash)
      (usageBytes? := some usageBytes) (usageFile := stage mod.usageFile)
  packUsageRecords (stage mod.usepackFile) (stage mod.usageFile) (stage mod.resolvedFile) key?
    (records? := some (usageBytes, resolvedBytes))
  let pack ← prepareStagedArtifact (stage mod.usepackFile) UsagePack.ext false
  return ({arts with usepack? := some pack, untraced := !traced || !sentInline}, depTrace)

/-- Overlap service waits without creating a task for every import in a large closure. -/
def maxImportPromotions : Nat := 16

/-- Dependency-first starts keep workers from queuing behind imports not started yet. -/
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

mutual

/--
The module's service inputs, selected once across its importers (`promoteOnce`). A checked shared-cache restore
goes by path with no promotion or service record. A saved service record describes the module's outputs, not the
imports against which its job reused them; settle those imports before reusing it.
Once `promoteOnce` keeps a result for later calls, no promotion of this build rewrites the module's usage records
(`noteUnpromotable`).
-/
partial def Module.serviceFor (mod : Module) (s : RemoteSession) : JobM (Except PromotionError ModuleService) := do
  checkPromotionCanceled
  let state ← moduleBuildState
  let (result, kept) ← promoteOnce state.promotions mod.name do
    let some arts ← (← mod.elabArts.fetch).wait?
      | return .error (.failed s!"{mod.name}: its build failed")
    if arts.untraced then
      if let some record ← state.untracedRecords.atomically (m := BaseIO) (return (← get).find? mod.name) then
        return .ok {record}
    if let some record ← mod.serviceRecordOf? arts then
      unless (← usageCutoffEnabled) do return .ok {record}
      if ← state.serviceInputHashes.atomically (m := BaseIO) (return (← get).contains mod.name) then
        return .ok {record}
      let some presetup ← (← mod.presetup.fetch).wait?
        | return .error (.failed s!"{mod.name}: its setup failed")
      let setup ← mkModuleSetup mod presetup
      let compatible ← match ← serviceImportsUnchanged setup.importArts s with
        | .ok same => pure same
        | .error e => return .error e
      if compatible then
        if presetup.plugins.isEmpty && presetup.dynlibs.isEmpty then
          return .ok {record}
        if let .error e ← remoteHead presetup s then return .error e
        match ← (mod.promotedLibTrace? presetup).run with
        | .ok none => return .ok {record}
        | .ok (some libs) =>
          if presetup.trace.inputs[1]?.any (·.hash == libs.hash) then return .ok {record}
        | .error _ => pure ()
      return ← mod.promote s (some setup)
    let trace ← readTraceFile mod.traceFile
    if trace.fromRemoteCache && trace.moduleOutputDescrs?.any (arts.describedBy ·) then
      return .ok {record := {action := "", outputs := {}}}
    mod.promote s
  if kept then noteUnpromotable mod.name
  checkPromotionCanceled
  if result.isOk then mod.sealSelection
  return result

/--
Runs the module's service action with its imports and plugins promoted first, then materializes its outputs over
the local files. Cutoff builds pack fresh usage records and write a key only with evidence from the accepted
inline request. By-path results replace the local files but cannot be traced, cached, indexed or archived.
When the promoted inputs' hash cannot be established, the outputs are also untraced.

`incompatibleSetup?` supplies the setup when the previous outputs failed validation;
do not reuse a Lake cache mapping for that promotion.

`promotionRun` locks the input after the imports' promotions and can restore another process's
promotion instead. A promotion writes no job row and replays none of Lean's messages. If the source changed
and did not return to its original contents and modification time, the promotion fails before materialization.
-/
partial def Module.promote (mod : Module) (s : RemoteSession) (incompatibleSetup? : Option ModuleSetup := none) :
    JobM (Except PromotionError ModuleService) := do
  let some presetup ← (← mod.presetup.fetch).wait?
    | return .error (.failed s!"{mod.name}: its setup failed")
  let msg (what : String) := s!"promoting {mod.name}: {what}"
  let usage ← usageCutoffEnabled
  let source? ← if usage then presetup.inlineSource? else pure none
  let localHash? := if usage then some presetup.localTrace.hash else none
  let restore? : Option (JobM (Option ModuleService)) := if incompatibleSetup?.isSome then none else some do
    if usage then
      let .ok trace ← mod.retraceInputs presetup s | return none
      mod.restorePromoted? presetup trace localHash?
    else
      mod.restorePromoted? presetup (← mod.retrace presetup s) localHash?
  mod.withPinnedOutputStaging mod.stagedBuildFiles fun stage pins => do
    let requestDir := (stage mod.setupFile).parent.getD "."
    promotionRun s msg mod.pkg (s.mixTimeout presetup.trace).hash
      (mod.serviceRequest presetup s usage source? incompatibleSetup? requestDir pins (concurrent := false)) restore?
      (retryInvalid? := source?.map mod.retrySourceByPath)
      (sourceChanged? := some (mod.sourceChangedError presetup.srcFile)) fun result => do
      checkPromotionCanceled
      mod.checkSourceUnchanged presetup
      let outputFiles := mod.remoteOutputFiles usage
      let mut found := #[]
      for o in result.outputs do
        let some (_, ext, file) := outputFiles.find? (·.1 == o.rel)
          | return .error (.failed (msg s!"the build service returned an unexpected output {o.rel}"))
        found := found.push (ext, o.digest, file, o.executable)
      if usage then
        if let some rel := mod.missingRemoteUsage? result then
          return .error (.failed (msg s!"the build service did not return output {rel}"))
      let inputs? ← inlineUsageInputs? source?
      let sentInline ← usedInlineSource source?
      let materializeEpoch ← remoteEpoch
      let materialized ← materializeFiles s materializeEpoch (found.map fun (_, d, file, x) => (d, stage file, x))
      if let .error e := materialized then
        return .error (.ofError e materializeEpoch (msg s!"materializing failed: {e.message}"))
      let record := RemoteExec.Record.ofOutputs result.action (found.map fun (ext, d, _, x) => (ext, d, x))
      let (arts, depTrace) ← mod.finishRemoteArtifacts presetup s record usage sentInline inputs? stage (inPromotion := true)
      let arts ← mod.cacheRemoteOutputs presetup stage arts record (inPromotion := true)
      let useLocal := arts.untraced || !(← mod.pkg.isArtifactCacheWritable) || (← mod.pkg.restoreAllArtifacts)
      let logRef ← IO.mkRef ({} : Log)
      let oldInput := (s.mixTimeout presetup.trace).hash
      let arts ← mod.publishBuiltOutputs presetup stage arts useLocal depTrace.hash
          (beforePublish := fun current => do
            checkPromotionCanceled
            if (current.forInput oldInput) matches .ok _ then logRef.set current.log
            else if (current.forInput depTrace.hash) matches .ok _ then logRef.set current.log) fun arts => do
        unless arts.untraced do
          writeBuildTrace mod.traceFile depTrace (toJson arts.descrs.withoutRecords) (← logRef.get)
            (localHash? := localHash?) (remote? := some record)
        removeFileIfExists (mod.traceFile.addExtension "nobuild")
      mod.recordRemoteOutputs presetup depTrace.hash arts record usage (← logRef.get)
      let arts ← mod.notePromoted depTrace arts
      mod.registerServiceReplay s record (pure presetup) (byPath := !sentInline)
      return .ok {record, promoted? := some arts}

/-- The `run` request of the module's action with its head (`remoteHead`, `Module.remoteRunRequest`), and each input
that it takes by digest with its local path. An import's file whose digest is one of `byPath` goes by path; a plugin or
dynlib of the head that the request takes by digest stays so. In `JobK` (a module's own request) the request's fetch of
held import outputs holds no worker; a promotion's or a replay's request runs in `JobM`. -/
partial def Module.serviceRequest [Monad m] [MonadJobK m] (mod : Module) (presetup : ModulePreSetup)
    (s : RemoteSession) (usage : Bool) (source? : Option InlineModuleSource) (setup? : Option ModuleSetup)
    (dir : FilePath) (pins : ImportPinScope) (concurrent : Bool) (byPath : Array RemoteExec.Digest) :
    m (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := ofJobK do
  match ← remoteHead presetup s with
  | .ok head => mod.remoteRunRequest presetup head s usage source? setup? dir pins concurrent byPath
  | .error e => return .error e

/--
Settles the imports before reusing a record. Compare with the artifacts the job saw, not the older
action that made its outputs. Paths alone cannot show a change: promotion can replace a file in place.
-/
partial def serviceImportsUnchanged (importArts : NameMap ImportArtifacts) (s : RemoteSession) :
    JobM (Except PromotionError Bool) := do
  for (n, a) in importArts do
    let some imp ← findModule? n | continue
    match ← imp.serviceFor s with
    | .ok {promoted? := some arts, ..} =>
      let some old ← (← imp.elabArts.fetch).wait?
        | return .error (.failed s!"{imp.name}: its build failed")
      if old.changedImports arts a then return .ok false
    | .ok _ => pure ()
    | .error e => return .error e
  return .ok true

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
Only a module job fans out: nested promotions still use `serviceFor` directly, so recursive import closures cannot
multiply the worker count. Each worker publishes its import independently; only this request waits for its whole
closure. Other requests can use each completed promotion through `promoteOnce`.
-/
partial def settleImports (importArts : NameMap ImportArtifacts) (s : RemoteSession) (concurrent : Bool) :
    JobM (Except PromotionError (NameMap ModuleService)) := do
  let mut imports := #[]
  for (n, _) in importArts do
    if let some imp ← findModule? n then imports := imports.push imp
  let mut settled : NameMap (Except PromotionError ModuleService) := {}
  if concurrent then
    let known ← (← moduleBuildState).promotions.atomically (m := BaseIO) do
      let promises ← get
      return imports.foldl (fun names imp => if promises.contains imp.name then names.insert imp.name else names)
        ({} : NameSet)
    let pending := imports.filter fun imp => !known.contains imp.name
    if pending.size > 1 then
      let order ← orderImports pending
      let state ← Std.Mutex.new (0, false)
      let results ← order.mapM fun _ => IO.mkRef none
      let workers ← (List.range (min maxImportPromotions order.size)).mapM fun _ =>
        Job.async (settleImportsFrom order s state results)
      -- Every worker ends, with its log kept, before a failure fails this request: a worker still waiting on the
      -- service would otherwise outlive the failure that the build reports.
      (Job.mixList workers).await
      for mod in order, result in results do
        if let some r ← result.get then settled := settled.insert mod.name r
  let mut services := {}
  -- Promote unstarted imports before the first recorded error to keep the serial path's first error in import order.
  for imp in imports do
    let r ← match settled.find? imp.name with
      | some r => pure r
      | none => imp.serviceFor s
    match r with
    | .ok service => services := services.insert imp.name service
    | .error e => return .error e
  return .ok services

/--
The exact module-compile `run` request (contract C2.1): relative paths, `setup.json` inline, the toolchain as a
platform property, and the plugins and dynlibs of `head`. Each workspace import goes in with the outputs that its
service record describes (`settleImports`, concurrently when `concurrent`, which promotes an import that has none
first), so that no local output is an input: each of its files by the digest and executable bit of its output in that
record, as `head` takes a plugin, with `LAKE_REMOTE_EXEC_LAZY` on or off (`importRowFor`), and by path when the record
holds no such output or, with the setting off, when the digest is one of `byPath` (an input that the service lost,
`remakeLost`). In lazy mode a lost import output stays by digest, and `remakeLost` runs its recorded action again
(`Module.registerServiceReplay`, which registers a promoted import's blob producers once per build). The names in the
input root, and so the action, are the same either way. In `JobK` (a module's own request) the fetch of held import
outputs holds no worker. The source goes inline, with its local path as `path` and, when it has one, its executable bit
as `executable: true`, only while `source?` is inline and the client reads that `path` (`remoteInlineSourcePath`);
otherwise `source?` turns by-path, so that the compile writes no usage key. An inline request also saves its by-path
form in the source state, using the same inputs, and, outside `--no-build`, its usage evidence, for which it first
fetches the import outputs that `usekeyBefore` reads. Returns the request and the inputs that it takes by digest, each
with its local path. It fails when one of its names in the input root is absolute or has a `..` component
(`checkInputRootNames`), which a module's or a package's name can make.
-/
partial def Module.remoteRunRequest [Monad m] [MonadJobK m] (mod : Module) (presetup : ModulePreSetup)
    (head : RemoteHead) (s : RemoteSession) (usage : Bool) (source? : Option InlineModuleSource)
    (setup? : Option ModuleSetup) (dir : FilePath) (pins : ImportPinScope)
    (concurrent : Bool) (byPath : Array RemoteExec.Digest) :
    m (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := ofJobK do
  let setup ← setup?.getDM (mkModuleSetup mod presetup)
  let services ← match ← settleImports setup.importArts s concurrent with
    | .ok services => pure services
    | .error e => return .error e
  checkPromotionCanceled
  -- In `JobM`: a loop in `JobK` nests a continuation for each import
  let (serviceArts, importArts, importPaths, importDigests, importDigestJson, promotions) ← (do
    let mut serviceArts := setup.importArts
    let mut promotions : NameMap (Module × ModuleOutputArtifacts) := {}
    for (n, a) in setup.importArts do
      let some service := services.find? n | continue
      if let some arts := service.promoted? then
        let some imp ← buildFindModule? n | continue
        serviceArts := serviceArts.insert n (arts.importArtifacts a)
        promotions := promotions.insert n (imp, arts)
        -- An import's record and promoted outputs stay the same for the whole build, so its producers are registered
        -- once. The action is noted only after its registration ends, so no request goes out before its imports'
        -- producers exist.
        let replays ← (← moduleBuildState).importReplays.atomically (m := BaseIO) get
        unless replays.find? n == some service.record.action do
          imp.registerServiceReplay s service.record (do (← imp.presetup.fetch).await) (arts? := some arts)
          (← moduleBuildState).importReplays.atomically (m := BaseIO) (modify (·.insert n service.record.action))
    let mut importArts : NameMap ImportArtifacts := {}
    let mut importPaths : Array (FilePath × String) := #[]
    let mut importDigests : Array (FilePath × String × RemoteExec.RecordOutput) := #[]
    let mut importDigestJson : Array Json := #[]
    for (n, a) in serviceArts do
      let e ← importRowFor n a ((services.find? n).map (·.record))
      importArts := importArts.insert n e.row.arts
      importPaths := importPaths ++ e.row.files
      if byPath.isEmpty || s.cfg.lazy then
        importDigests := importDigests ++ e.row.digests
        importDigestJson := importDigestJson ++ e.digestJson
      else
        for (path, rel, o) in e.row.digests do
          if byPath.contains o.digest then
            importPaths := importPaths.push (path, rel)
          else
            importDigests := importDigests.push (path, rel, o)
            importDigestJson := importDigestJson.push (remoteInputByDigest rel o)
    return (serviceArts, importArts, importPaths, importDigests, importDigestJson, promotions) : JobM _)
  let requestDir := dir / ("request" ++ (← uniqueTmpSuffix))
  let byPathImports ← if importPaths.isEmpty then pure ({} : Std.HashMap String FilePath) else do
    let selected := importPaths.foldl (fun paths pair => paths.insert pair.1) ({} : Std.HashSet FilePath)
    let selectedRels := importPaths.foldl (fun paths pair => paths.insert pair.2) ({} : Std.HashSet String)
    let pinned ← pinImportArtifacts serviceArts (requestDir / "imports") pins promotions (select := selected.contains)
    let mut files : Std.HashMap String FilePath := {}
    for (name, row) in importArts do
      if let some bound := pinned.find? name then
        for (rels, paths) in row.toArrays.zip bound.toArrays do
          for (rel, file) in rels.zip paths do
            if selectedRels.contains rel.toString then files := files.insert rel.toString file
    pure files
  let importPaths ← importPaths.mapM (m := JobM) fun (_, rel) => do
    let some pinned := byPathImports[rel]? | error s!"{mod.name}: missing the pinned import for {rel}"
    return (pinned, rel)
  let newSetup : ModuleSetup := {setup with
    importArts
    dynlibs := head.dynlibs.map FilePath.mk
    plugins := head.plugins.map fun p => Lean.Plugin.ofFilePath (FilePath.mk p)}
  let setupJson := (toJson newSetup).compress
  let srcRel := remoteSrcPath mod
  let oleanRel := remoteLibPath mod "olean"
  let ileanRel := remoteLibPath mod "ilean"
  let cRel := remoteIrPath mod "c"
  let bcRel := remoteIrPath mod "bc"
  let hasLLVM := Lean.Internal.hasLLVMBackend ()
  -- As `compileLeanModule` (`Build/Actions.lean`): code generation is postponed only for a module.
  let postpone := presetup.isModule && presetup.postponeCompile
  let mut argv := #[s!"{head.sysroot}/bin/lean"]
  argv := argv ++ mod.weakLeanArgs ++ mod.leanArgs
  if usage then argv := argv.push s!"--usage={remoteLibPath mod "usage"}"
  argv := argv.push srcRel
  argv := argv ++ #["-o", oleanRel, "-i", ileanRel]
  unless postpone do
    argv := argv ++ #["-c", cRel]
  if hasLLVM then
    argv := argv ++ #["-b", bcRel]
  argv := argv ++ #["--setup", "setup.json", "--json"]
  let mut outs := #[oleanRel, ileanRel]
  if presetup.isModule then
    outs := outs ++ #[remoteLibPath mod "olean.server", remoteLibPath mod "olean.private"]
    unless postpone do
      outs := outs ++ #[remoteLibPath mod "ir.sig", remoteLibPath mod "ir"]
  unless postpone do
    outs := outs.push cRel
  if hasLLVM then
    outs := outs.push bcRel
  if usage then
    outs := outs ++ (mod.remoteUsageFiles.map (·.1)).toArray
  outs := outs.qsort (fun a b => compare a b == .lt)
  let inline? : Option InlineModuleSource ← id do
    let some source := source? | return none
    unless (← source.state.get) matches .inline .. do return none
    -- A client that ignores `path` would find no `lean-remote.json` declaration for the module
    unless ← remoteInlineSourcePath do
      source.state.set .byPath
      return none
    return some source
  let contents ← match source? with
    | some captured => pure captured.text
    | none => mod.readBuildSource presetup
  let executable ← match source? with
    | some captured => pure captured.executable
    | none => pure ((← ModuleUsage.fileMode presetup.srcFile).any (fun mode => mode &&& 0o111 != 0))
  -- The canonical path selects the declarations. The daemon verifies and uploads the source
  -- with the captured digest and mode.
  let bytes := contents.toUTF8
  let digest : RemoteExec.Digest := ⟨(sha256Bytes bytes).hex, bytes.size⟩
  let pathSource := (remoteInputByDigest srcRel {digest, executable}).setObjVal!
    "path" (toJson presetup.srcFile.toString)
  let inputs := importPaths ++ head.inputFiles
  let digestInputs := importDigests ++ head.digestInputs
  -- `LEAN_PATH` split as the service splits it: a key with `:` makes an entry of its own
  let names := (inputs.map (·.2)).push srcRel
  let names := names ++ digestInputs.map (·.2.1) ++ outs ++ (head.leanPath.splitOn ":").toArray
  if let .error e := checkInputRootNames mod.name.toString names then
    return .error e
  let inputsJson := inputs.map (fun (path, rel) => remoteInputByPath rel path) ++ importDigestJson ++
    head.digestInputs.map fun (_, rel, o) => remoteInputByDigest rel o
  let setupFiles := #[Json.mkObj [("rel", "setup.json"), ("contents", setupJson)]]
  let files := match inline? with
    | some source =>
      -- The client reads `path` only to find the module's root; it is not part of the action
      let entry : List (String × Json) :=
        [("rel", srcRel), ("contents", source.text), ("path", presetup.srcFile.toString)]
      setupFiles.push (Json.mkObj (if source.executable then entry ++ [("executable", (true : Json))] else entry))
    | none => setupFiles
  let fields : List (String × Json) := [
    ("argv", (toJson argv : Json)),
    ("env", Json.mkObj [("LEAN_PATH", head.leanPath)]),
    ("workingDirectory", ""),
    ("inputDirs", Json.arr #[]),
    ("outputs", (toJson outs : Json)),
    ("platform", s.platformJson),
    ("timeoutSecs", (toJson s.cfg.timeoutSecs : Json)),
    ("mnemonic", "LeanModule"),
    ("target", mod.name.toString)]
  let mkParams (inputs files : Array Json) :=
    Json.mkObj (("inputs", Json.arr inputs) :: ("files", Json.arr files) :: fields)
  let pathParams := mkParams (#[pathSource] ++ inputsJson) setupFiles
  let params := if inline?.isSome then mkParams inputsJson files else pathParams
  if let some source := inline? then
    -- An exact replay needs no usage key for the retried outputs, and its inputs must start no build.
    let inputs? ← if ← getNoBuild then pure none else
      try
        fetchImportOutputs serviceArts (readUsage := true)
        remoteUsageInputs? serviceArts importArts byPathImports importDigests
      catch pos =>
        dropLogFrom pos
        pure none
    source.state.set (.inline (some pathParams) inputs?)
  return .ok (params, digestInputs.map fun (file, _, o) => (o.digest, file))

/-- Remakes only the selected service result. A usage keep can retain a record of inputs that no
longer exist, so a successful `run` with today's inputs is not sufficient evidence: an answer that differs from the
record retires the record (`retireRecord`). The record is one that this build selected for the module (with its
artifacts, or as a producer that `registerServiceReplay` registered), which is of the inputs of the module's trace, so
its replay may build the request's inputs. A reader's run (`BuildConfig.heldReader`) replays nothing
(`materializeHeldFiles?`). The service's answer is counted as any service run of the module is. With the module's own
job's line `line?`, each answer but `UNAVAILABLE` is that line's outcome, the run's result is the job's at each exit
where it has its outputs, and the job counts the run (`ModuleLine.countRerun`); a run that another job sends is
counted here and adds no line. -/
partial def Module.replayServiceRecord (mod : Module) (s : RemoteSession) (record : RemoteExec.Record)
    (setup : JobM ModulePreSetup) (byPath : Bool) (digest : RemoteExec.Digest)
    (line? : Option ModuleLine) : JobM (Except PromotionError Unit) := do
  let usage := record.outputs.contains "usage"
  let outputFiles := mod.remoteOutputFiles usage
  let output := outputFiles.findSome? fun (_, ext, file) =>
    if (record.outputs.get? ext).any (·.digest == digest) then some file.toString else none
  let presetup ← setup
  let source? ← if usage && !byPath then presetup.inlineSource? else pure none
  let run : JobM (Except PromotionError (Nat × Except RemoteExec.Error RemoteExec.RunResult)) :=
    mod.withPinnedOutputStaging #[mod.setupFile] fun stage pins => do
      let dir := (stage mod.setupFile).parent.getD "."
      let request (sendByPath : Array RemoteExec.Digest) :
          JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := do
        return (← mod.serviceRequest presetup s usage source? none dir pins false sendByPath).map fun (params, inputs) =>
          (params.setObjVal! "skipCacheLookup" (true : Json), inputs)
      let retryInvalid? := source?.map fun source => do
        return (← mod.retrySourceByPath source).map (·.setObjVal! "skipCacheLookup" (true : Json))
      runRetryingLost s (fun d => ofJobK (JobK.lift (request d))) (retryInvalid? := retryInvalid?)
  let (epoch, answer) ← match ← run with
    | .ok r => pure r
    | .error e => return .error e
  let count (cached : Bool) : JobM Unit := match line? with
    | some line => line.rerunCount.set (some cached)
    | none => recordRemoteModule cached
  let result ← match answer with
    | .ok r => pure r
    | .error e =>
      -- An eager build uploads its own copy here instead, and an outage fails that upload as `UNAVAILABLE`.
      if e.code == .unavailable then
        return .error (.unavailable epoch s!"rebuilding {mod.name} on the build service failed: {e.message}")
      if let some line := line? then line.outcome.set (.ofError e)
      if e.code.ranAndFailed then
        count false
        return .error (.failed s!"the build service's run of {mod.name} failed: {e.message}")
      return .error (.failed s!"rebuilding {mod.name} on the build service failed: {e.message}")
  count result.cached
  let run := RemoteOutcome.ofRun result (result.outputs.filterMap fun o =>
    (outputFiles.find? (·.1 == o.rel)).map fun (_, ext, _) => (ext, o.digest))
  unless result.exitCode == 0 && result.action == record.action &&
      result.outputs.size == record.outputs.size &&
      record.outputs.toList.all (fun (ext, expected) =>
        (outputFiles.find? (·.2.1 == ext)).any fun (rel, _, _) =>
          result.outputs.any fun o =>
            o.rel == rel && o.digest == expected.digest && o.executable == expected.executable) do
    mod.retireRecord record
    if let some line := line? then line.outcome.set run
    return .error (.failed s!"{mod.name}: cannot recover {output.getD "its output"} ({digest}) from its original \
      build-service action; run `lake build {mod.name}`")
  if let some line := line? then
    line.rerun.set (some run)
    -- Until the job has the outputs, a failure of its fetch is the run's, as after `buildRemote`'s run.
    line.outcome.set (run.asError "materialize")
  -- The original trace and cache mapping already contain exactly the recovered record.
  return .ok ()

partial def Module.registerServiceReplay (mod : Module) (s : RemoteSession) (record : RemoteExec.Record)
    (setup : JobM ModulePreSetup) (byPath := false)
    (arts? : Option ModuleOutputArtifacts := none) : JobM Unit := do
  let files := (mod.remoteOutputFiles true).toArray.flatMap fun (_, ext, localFile) =>
    match record.outputs.get? ext with
    | none => #[]
    | some o =>
      let files := #[(localFile, o.digest)]
      match arts?.bind (·.find? ext) with
      | some art => if art.path == localFile then files else files.push (art.path, o.digest)
      | none => files
  registerModuleBlobProducers files {
    action := record.action, run := fun digest => mod.replayServiceRecord s record setup byPath digest none }

end

def Module.serviceReplay (mod : Module) (s : RemoteSession) (record : RemoteExec.Record)
    (setup : JobM ModulePreSetup) (line? : Option ModuleLine) : BlobReplay :=
  {action := record.action, run := fun digest => mod.replayServiceRecord s record setup false digest line?}

/-- The module's service record (the one selected with `arts?`, else its saved trace's), its output descriptors and
those of `exts` that they name, if any. -/
def Module.recordedOutputs? (mod : Module) (exts : Array String) (arts? : Option ModuleOutputArtifacts) :
    JobM (Option (RemoteExec.Record × ModuleOutputDescrs × Array String)) := do
  let (record?, descrs?) ← match arts? with
    | some arts => pure (← mod.serviceRecordOf? arts, some arts.descrs)
    | none =>
      let savedTrace ← readTraceFile mod.traceFile
      pure (savedTrace.remote?, savedTrace.moduleOutputDescrs?)
  let some record := record? | return none
  let some descrs := descrs? | return none
  let exts := exts.filter descrs.hasOutput
  if exts.isEmpty then return none
  return some (record, descrs, exts)

/--
Logs the reader message of each output of `exts` that `record` holds and the build directory lacks: why a reader's run
(`BuildConfig.heldReader`) did not fetch the file, and the build that gets it, which fetches it or, if the service
lost it, runs its producer again. It names the facet, because a module that the usage cutoff kept is up to date
without its outputs, and the module-only form `+M`, because `M` alone can name a library, an executable or a package.
-/
def Module.logReaderMessages (mod : Module) (record : RemoteExec.Record) (exts : Array String)
    (arts? : Option ModuleOutputArtifacts) (why : String) : JobM Unit := do
  let missing ← mod.foldRecordedOutputs record exts.contains arts? (#[] : Array (String × FilePath))
    fun acc _ file ext => .yield (acc.push (ext, file))
  for (ext, file) in missing do
    logError s!"{mod.name}: cannot fetch {file}, which the build service holds: {why}; \
      run `lake build +{mod.name}:{ext}`"

/-- Why a reader's fetch (`Module.fetchHeldForReader`) left a held file missing. -/
inductive ReaderFetchFailure where
  /-- The service did not answer. -/
  | noAnswer
  /-- The service lost the blob of a file. -/
  | lost
  /-- The service answered the request with this error. -/
  | failed (e : RemoteExec.Error)
  /-- This process refused the service (`SessionDecision.refused`), for this reason. -/
  | refused (message : String)
  /-- The service runs another Lean (`SessionDecision.toolchainMismatch`), as this message says. -/
  | mismatch (message : String)
  /-- The selected record was replaced before publication. -/
  | superseded

def ReaderFetchFailure.reason : ReaderFetchFailure → String
  | .noAnswer => "the build service did not answer"
  | .lost => "the build service lost it, and a reader runs no action"
  | .failed e => s!"the build service could not supply it: {e.message}"
  | .refused msg => s!"the build service is refused: {msg}"
  | .mismatch msg => s!"the build service runs another Lean: {msg}"
  | .superseded => "the build selected different outputs during the fetch"

/--
A reader's fetch (`BuildConfig.heldReader`) of the files of `exts` that `record` holds and the build directory lacks:
one materialize request, sent again under `wait` once the service answers (`retryWhileUnavailable`), and never a replay,
a rerun of a lost blob's producer or a restore from a cache. It first takes this process's decision on the service
(`sessionDecision`), as a build's job does, so that a refused service, another Lean, and a service that did not answer
(except under `wait`) fail the fetch with their own cause and no request. `lost?` is an answer that named lost blobs of
these files (`materializeTogether`), which the first try takes as its own. Another job's fetch of a file with the same
digest is waited for (`claimHeldFetches`). Each fetched file is checked as a build checks it (`saveFetchedOutputs`),
whose failure keeps its own error. `none` once every file is here, else why one is not. An outage under `fail`, and a
refused or mismatched service under any fallback (also one that a probe under `wait` finds), fail the fetch without a
retry; the outage and, unless the fallback is `local`, the mismatch count for exit code 75, as `failUnavailable` and
`failMismatch` count them.
-/
partial def Module.fetchHeldForReader (mod : Module) (record : RemoteExec.Record) (exts : Array String)
    (descrs : ModuleOutputDescrs) (arts? : Option ModuleOutputArtifacts) (lost? : Option RemoteExec.Error) :
    JobM (Option ReaderFetchFailure) := do
  let needed ← mod.recordedOutputFiles record exts (some descrs) arts?
  if needed.isEmpty then
    let chosen ← mod.recordedOutputFiles record exts (some descrs) arts? (missingOnly := false)
    if ← mod.recordedOutputPathsReady record chosen then return none
    return some .superseded
  let some s ← remoteSession?
    | error s!"{needed[0]!.2.1}: {mod.name}'s output is held by the build service; set LAKE_REMOTE_EXEC to fetch it"
  -- A refused service, or one that runs another Lean, fails the fetch with that cause. The mismatch counts for exit
  -- code 75 unless the fallback is `local`, once (`failMismatch` has counted it when `counted`).
  let refusal? (d : SessionDecision) (counted : Bool) : JobM (Option ReaderFetchFailure) := do
    match d with
    | .refused msg => return some (.refused msg)
    | .toolchainMismatch msg =>
      unless counted || s.cfg.fallback == .compileLocally do recordUnavailableFailure
      return some (.mismatch msg)
    | _ => return none
  let decision ← sessionDecision s
  if let some f ← refusal? decision false then return some f
  if (decision matches .unreachable _) && s.cfg.fallback != .wait then
    if s.cfg.fallback == .fail then recordUnavailableFailure
    return some .noAnswer
  let (claimed, others) ← claimHeldFetches (needed.map fun (o, p, _) => (p, o.digest))
  let mine := needed.filter fun (o, p, _) => claimed.contains (p, o.digest)
  let mut failure? : Option ReaderFetchFailure := none
  unless mine.isEmpty do
    try
      failure? ← mod.withOutputStaging (mine.map (·.2.1)) fun stage => do
        let files := mine.map fun (o, p, _) => (o.digest, stage p, o.executable)
        let digests := files.map (·.1)
        let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
        let first ← IO.mkRef (lost?.filter fun e => digests.any (isLostBlob e))
        let answer? ← try
            ofJobK <| retryWhileUnavailable (α := Option ReaderFetchFailure) s outcome (countRetries := false)
                fun attempt => do
              let pos ← getLogPos
              let epoch ← remoteEpoch
              let answer ← match ← first.swap none with
                | some e => pure (.error e)
                | none => materializeFiles s epoch files digests
              let .error e := answer | return none
              -- As in `materializeHeldFiles?`, a `NOT_FOUND` that names no blob counts as a lost one
              if (e.code == .notFound && e.missing.isEmpty) || digests.any (isLostBlob e) then
                return some .lost
              unless e.code == .unavailable do return some (.failed e)
              if let some d ← remoteDecision? then
                if let some f ← refusal? d false then return some f
              if s.cfg.fallback == .fail then
                recordUnavailableFailure
                return some .noAnswer
              remoteUnavailable s outcome attempt pos epoch
                s!"materializing {mod.name} from the build service failed: {e.message}"
          catch pos =>
            -- Under `wait`, a probe that finds the service refused or running another Lean fails the job (`failAwait`)
            let some d ← remoteDecision? | throw pos
            let some f ← refusal? d true | throw pos
            dropLogFrom pos
            pure (some (some f))
        if let some reason := answer?.getD (some .noAnswer) then return some reason
        match ← mod.publishFetchedOutputs record mine stage with
        | .published => pure none
        | .superseded _ => pure (some .superseded)
        | .wrongBytes => failure
    finally
      releaseHeldFetches claimed
  if failure?.isSome || others.isEmpty then return failure?
  for task in others do discard <| IO.wait task
  mod.fetchHeldForReader record exts descrs arts? (if mine.isEmpty then lost? else none)

/-- `Module.fetchOutputs` of the outputs `exts` that `record` holds with the descriptors `descrs`
(`Module.recordedOutputs?`), whose first request takes `lost?`, an answer that named lost blobs of these outputs
(`materializeHeldFiles?`). A build compiles here the outputs that the `local` fallback must supply
(`buildHeldLocally`). A reader's run (`BuildConfig.heldReader`) fetches with `Module.fetchHeldForReader` and fails
with the reader message of each file still missing (`Module.logReaderMessages`), with the cause; after an error of
the fetch itself, such as a failed check of a fetched file, the error keeps its own text before that message. -/
def Module.fetchHeldOutputs (mod : Module) (record : RemoteExec.Record) (descrs : ModuleOutputDescrs)
    (exts : Array String) (arts? : Option ModuleOutputArtifacts) (lost? : Option RemoteExec.Error)
    (acceptCached : Array Artifact → JobM Bool := fun _ => pure false) : JobM Unit := do
  if (← getHeldReader) then
    let why? ← try mod.fetchHeldForReader record exts descrs arts? lost? catch e =>
      mod.logReaderMessages record exts arts? "the build service could not supply it (see the error above)"
      throw e
    let why? ← if why? matches some .superseded then do
      mod.checkImportSources
      if arts?.isSome then pure why? else
        match ← mod.recordedOutputs? exts none with
        | some (current, currentDescrs, currentExts) =>
          mod.fetchHeldForReader current currentExts currentDescrs none none
        | none => pure why?
      else pure why?
    let some why := why? | return
    mod.logReaderMessages record exts arts? why.reason
    if why matches .superseded then
      error s!"{mod.name}: {why.reason}; run `lake build {mod.name}` again"
    failure
  -- An untraced result already registered the source mode of its action when it ran.
  let replay? := if arts?.any (·.untraced) then none else some fun s =>
    mod.serviceReplay s record (do (← mod.presetup.fetch).await) none
  unless (← mod.fetchRecordedOutputs? record exts (some descrs) arts? replay? lost?
      (acceptCached := acceptCached)) do
    mod.buildHeldLocally exts (arts?.map (·.descrs))

/-- Only callers that verify their inputs and can read the matching cache entry may accept cached outputs. -/
def Module.fetchOutputsUsing (mod : Module) (exts : Array String) (arts? : Option ModuleOutputArtifacts)
    (acceptCached : Array Artifact → JobM Bool) : JobM Unit := do
  let some (record, descrs, exts) ← mod.recordedOutputs? exts arts? | return
  mod.fetchHeldOutputs record descrs exts arts? none (acceptCached := acceptCached)

/-- Materializes the requested service outputs. Pass the build's selected artifacts when available;
without them this reads the saved trace and does not start the module's elaboration job. -/
public def Module.fetchOutputs (mod : Module) (exts : Array String)
    (arts? : Option ModuleOutputArtifacts := none) : JobM Unit :=
  mod.fetchOutputsUsing exts arts? (fun _ => pure false)

/-- Puts into the build directory the output `ext` of `arts` whose artifact is its entry in the local Lake cache (a
package that keeps its outputs there without restoring them), when the build directory lacks it: the build's fetch of
that output at its build-directory path, which restores it from the entry or fetches it (`fetchRecordedOutputs?`)
and, failing both, builds it under the record's check (`buildHeldLocally`). Nothing under `--no-build`.
`Module.fetchOutputs` with `arts` counts such an output as present, while a reader's run (`BuildConfig.heldReader`)
looks for a held file only at its build-directory path, and its message names the build of this file to supply it. -/
public def Module.restoreRecordedOutput (mod : Module) (arts : ModuleOutputArtifacts) (ext : String) : JobM Unit := do
  if (← getNoBuild) then return
  let some out := remoteModuleOutputsWithUsage.find? (·.ext == ext) | return
  let some art := arts.find? ext | return
  let file := out.localFile mod
  if art.path == file || (← file.pathExists) then return
  let (inBuildDir, _) := mod.outputArtifacts arts.descrs (fun _ => 0) arts.remote?
  mod.fetchOutputs #[ext] (arts? := some {inBuildDir with keptFrom? := arts.keptFrom?, untraced := arts.untraced})

def Module.recBuildLtar (self : Module) : FetchM (Job FilePath) := do
  withRegisterJob s!"{self.name}:ltar" <| withCurrPackage self.pkg do
  (← self.irArts.fetch).mapM fun arts => do
    -- A promotion replaced the outputs that the module's job made
    let promoted ← (← moduleBuildState).promoted.atomically (m := BaseIO) get
    let arts := (promoted.find? self.name).getD arts
    self.checkArchivable arts
    let art ← arts.ltar?.getDM do
      if (← getNoBuild) then
        modify ({· with wantsRebuild := true})
        error "archive does not exist and needs to be built"
      else
        updateAction .build
        self.packLtar arts (fun a exts => self.fetchOutputs exts (arts? := some a))
    newTrace s!"{self.name.toString}:ltar"
    addTrace art.trace
    return art.path

/-- The `ModuleFacetConfig` for the builtin `ltarFacet`. -/
public def Module.ltarFacetConfig : ModuleFacetConfig ltarFacet :=
  mkFacetJobConfig recBuildLtar

def Module.heldOutputHashes (mod : Module) (s : RemoteSession) (record : RemoteExec.Record)
    (usage : Bool) (inputHash : Hash) (savedTrace : SavedTrace) :
    JobK ρ (Except PromotionError (Option (Std.TreeMap String Hash))) := do
  let cached? ← if (← mod.pkg.isArtifactCacheReadable) then
      try (← getLakeCache).readOutputs? mod.pkg.cacheScope inputHash catch e => do
        dropLogFrom e
        pure none
    else pure none
  let cachedDescrs? : Option ModuleOutputDescrs := cached?.bind fun out =>
    (ModuleOutputDescrs.fromJson? out.data).toOption
  let cachedRecord? := cached?.bind (·.remote?)
  let tracedDescrs? := savedTrace.moduleOutputDescrs?
  let tracedRecord? := savedTrace.remote?
  let matched (ds : Option ModuleOutputDescrs) (r : Option RemoteExec.Record) ext digest : Option Hash := do
    let o ← r >>= (·.outputs.get? ext)
    guard (o.digest == digest)
    let d ← ds >>= (·.find? ext)
    guard (d.ext == ext)
    return d.hash
  let mut missing := #[]
  let mut hashes : Std.TreeMap String Hash := {}
  for (rel, ext, file) in mod.remoteOutputFiles usage do
    if usage && (#["olean", "usage", "resolved"] : Array String).contains ext then continue
    let some o := record.outputs.get? ext | continue
    if let some h := matched cachedDescrs? cachedRecord? ext o.digest <|>
        matched tracedDescrs? tracedRecord? ext o.digest then
      hashes := hashes.insert ext h
    else
      missing := missing.push (rel, ext, file, o)
  let result? ← match ← hashHeldFiles s mod.name.toString (missing.map fun (rel, _, file, o) => (rel, file, o)) with
    | .ok result? => pure result?
    | .error e => return .error e
  let some result := result? | return .ok none
  for i in [0:missing.size] do
    hashes := hashes.insert missing[i]!.2.1 result[i]!
  return .ok (some hashes)

/-- The outputs of a module that a service action made (`Module.buildRemote`): their artifacts, the
service's record of them, the module's line, and the trace of the module's inputs after the request promoted them
(`Module.retrace`). -/
structure RemoteBuild where
  arts : ModuleOutputArtifacts
  record : RemoteExec.Record
  outcome : RemoteOutcome
  depTrace : BuildTrace

instance : ToOutputJson RemoteBuild := ⟨(toJson ·.arts.descrs.withoutRecords)⟩

/--
The build action of `fetchRemote`: `run` the module's action, replay Lean's output and fail on a bad
exit, as a local compile does, then materialize the outputs and hash them, and compute the module's trace
again from its inputs after their promotion (`Module.retrace`). The request's imports and
plugins that have no service record are promoted first, and an input that the service lost is made
again or sent by path (`runRetryingLost`). A request that answers `UNAVAILABLE`, or a promotion whose request does,
leaves through `remoteUnavailable`. Once `run` reports a result, count it even if later validation fails.
An outage handed off to `local` or `wait`, or after which the module sends its request again
(`retryWhileUnavailable`), does not count. Each step sets the line the module writes if it fails there (`outcome`).
-/
def Module.buildRemote (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession)
    (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt) (usage : Bool)
    (source? : Option InlineModuleSource) (setup? : Option ModuleSetup) (savedTrace : SavedTrace)
    (saveTrace : RemoteBuild → JobM Unit) : JobK ρ RemoteBuild := do
  let pos ← getLogPos
  outcome.set (.error "request")
  mod.withPinnedOutputStaging mod.stagedBuildFiles fun stage pins => do
    let dir := (stage mod.setupFile).parent.getD "."
    let (runEpoch, r) ← match ← runRetryingLost s (mod.serviceRequest presetup s usage source? setup? dir pins (concurrent := true))
        (retryInvalid? := source?.map mod.retrySourceByPath) with
      | .ok r => pure r
      | .error e => e.leave s outcome attempt pos
    let result ← match r with
      | .ok r => pure r
      | .error e =>
        if e.codeText == "SOURCE_CHANGED" then
          outcome.set (.error "source-changed")
          mod.sourceChangedError presetup.srcFile
        if usage && e.code.ranAndFailed then
          mod.withPublicationLock do
            let current ← readTraceFile mod.traceFile
            if let (.ok before, .ok after) := (savedTrace, current) then
              if before.depHash == after.depHash && before.outputs? == after.outputs? then
                mod.discardFailedUsage
        leaveRunError s outcome attempt pos runEpoch mod.name.toString recordRemoteModule e
    try
      let locMap := mod.remoteOutputFiles usage
      let found ← result.outputs.mapM fun o =>
        match locMap.find? (·.1 == o.rel) with
        | some (_, ext, path) => pure (ext, o.digest, path, o.executable)
        | none => do
          outcome.set ((RemoteOutcome.ofRun result #[]).asError "undeclared-output")
          error s!"the build service returned an unexpected output {o.rel} for {mod.name}"
      let run := RemoteOutcome.ofRun result (found.map fun (ext, d, _, _) => (ext, d))
      let inputs? ← inlineUsageInputs? source?
      let sentInline ← usedInlineSource source?
      -- Replay the compile's output and fail on a bad exit, as a local compile does.
      let out : IO.Process.Output := {
        exitCode := (if result.exitCode < 0 then 255 else result.exitCode.toNat).toUInt32
        stdout := result.stdout, stderr := result.stderr}
      outcome.set run
      withLogErrorPos <| logLeanOutput out (relPathFrom mod.pkg.dir presetup.srcFile)
      outcome.set (run.asError "materialize")
      if usage then
        if let some rel := mod.missingRemoteUsage? result then
          error s!"the build service did not return output {rel} for {mod.name}"
      let record := RemoteExec.Record.ofOutputs result.action (found.map fun (ext, d, _, x) => (ext, d, x))
      let required := mod.requiredOutputFiles presetup.isModule presetup.postponeCompile
      if let some (ext, _) := required.find? (fun (ext, _) => !record.outputs.contains ext) then
        error s!"the build service did not return .{ext} for {mod.name}"
      if record.action.isEmpty || record.outputs.size != found.size then
        error s!"{mod.name}: the build service returned an invalid output record"
      mod.registerServiceReplay s record (pure presetup) (byPath := !sentInline)
      let hashes? : Option (Std.TreeMap String Hash) ← if s.cfg.lazy then do
        if usage then
          unless (← mod.fetchRecordedOutputs? record #["olean", "usage", "resolved"] (stage? := some stage)) do
            remoteUnavailable s outcome attempt pos (← remoteEpoch)
              s!"the build service did not answer while fetching cutoff inputs for {mod.name}"
        let inputHash := ((← mod.retraceInputs presetup s).toOption.map (·.hash)).getD (← getTrace).hash
        match ← mod.heldOutputHashes s record usage inputHash savedTrace with
        | .ok hashes? => pure hashes?
        | .error e => e.leave s outcome attempt pos
      else pure none
      let hashes ← hashes?.getDM do
        materializeOrLeave s outcome attempt pos mod.name.toString (found.map fun (_, d, p, x) => (d, stage p, x))
        pure {}
      outcome.set (run.asError "source-changed")
      mod.checkSourceUnchanged presetup
      outcome.set (run.asError "materialize")
      -- Unless `heldOutputHashes` gave the outputs' hashes, every output was fetched above, so each is checked as an eager
      -- one is.
      let (arts, depTrace) ← mod.finishRemoteArtifacts presetup s record usage sentInline inputs? stage hashes
        (verifyBlobs := hashes?.isSome)
      let arts ← if !(s.cfg.lazy && arts.untraced) then pure arts else do
        -- No saved trace will name the record, so a later command could not fetch the held outputs.
        unless (← mod.fetchRecordedOutputs? record (remoteModuleOutputs.map (·.ext)).toArray (some arts.descrs)
            (stage? := some stage)) do
          remoteUnavailable s outcome attempt pos (← remoteEpoch)
            s!"the build service did not answer while fetching the untraced outputs of {mod.name}"
        let fetched ← withBuildSlot do
          mod.computeArtifacts presetup.isModule presetup.postponeCompile (some arts.olean.hash) (some record) (stage := stage)
        pure {fetched with usepack? := arts.usepack?, untraced := true}
      if ← mod.recordRejected (some record) then
        -- An action-cache answer proves nothing about the blobs. A hash action past the action cache reads each one on
        -- the service, so an answer for every output shows that the record can be had again; a lost blob keeps the
        -- rejection.
        let files := (mod.remoteOutputFiles usage).toArray.filterMap fun (rel, ext, file) =>
          (record.outputs.get? ext).map fun o => (rel, file, o)
        if let .ok (some _) ← hashHeldFiles s mod.name.toString files (skipCacheLookup := true) then
          removeFileIfExists (mod.rejectedRecordFile record)
      let arts ← mod.cacheRemoteOutputs presetup stage arts record
      let useLocal := arts.untraced || !(← mod.pkg.isArtifactCacheWritable) || (← mod.pkg.restoreAllArtifacts)
      outcome.set (run.asError "source-changed")
      let arts ← mod.publishBuiltOutputs presetup stage arts useLocal depTrace.hash fun arts =>
        saveTrace {arts, record, outcome := run, depTrace}
      outcome.set (run.asError "materialize")
      mod.recordRemoteOutputs presetup depTrace.hash arts record usage ((← getLog).takeFrom pos)
      return {arts, record, outcome := run, depTrace}
    finally
      if (← attempt.why.get).isNone then recordRemoteModule result.cached

/--
Whether outputs go to the service, given the record of those that the caller would use and whether they come from an
archive or carry its mark (`SavedTrace.fromArchive`, `fetchFromCache?`): with a record never; else, when the build uses
the service, those, and with the usage cutoff (`usage`) on all others, whose setting is an input of the trace, so the
build's setting is the outputs'.
-/
def needServiceRecord (s : RemoteSession) (usage : Bool) (remote? : Option RemoteExec.Record) (fromArchive : Bool) :
    JobM Bool := do
  if remote?.isSome then return false
  if fromArchive || usage then buildUsesService s else pure false

/-- Replay alone cannot distinguish a plain shared-cache prefetch from other recordless local outputs, an archive's
included, nor, with the usage cutoff on, from outputs that the cutoff kept for another input (L4). -/
def needsSharedCacheCheck (savedTrace : SavedTrace) (inputHash : Hash) : JobM Bool := do
  if (← getLakeEnv).remoteCache?.isNone then return false
  let .ok data := savedTrace | return false
  return data.depHash == inputHash && data.remote?.isNone && !savedTrace.fromRemoteCache

/--
Replays a current trace or restores a Lake cache hit, including a checked shared-cache entry. The cutoff may then keep
a stale module with a service record and no archive mark, or restore a usage-index entry when the trace is missing,
unreadable or stale. A trace without a record or with an archive mark gets only the usage-index lookup.
Otherwise sends the action (`buildRemote`). Its trace and cache mapping, when written, use the hash of the
inputs after promotion. Returns `none` when the `local` fallback must fetch the outputs instead. Records the
outputs stamp (`stamp`) after a replay, of the replayed trace's descriptions, and after the service's run, of the
descriptions of its outputs. `fromCache` reads the shared mapping only with `readShared`: once the shared check of a
current trace (`needsSharedCacheCheck`) has read it, the later lookups take only the Lake cache, so a miss costs one
read.
-/
def Module.fetchRemote (mod : Module) (presetup : ModulePreSetup) (s : RemoteSession) (line : ModuleLine)
    (savedTrace : SavedTrace)
    (fromCache : SavedTrace → (Option RemoteExec.Record → Bool → JobM Bool) → (readShared : Bool) →
      JobM (Option ModuleOutputArtifacts))
    (stamp : Hash → ModuleOutputDescrs → JobK ρ Unit) : JobK ρ (Option ModuleOutputArtifacts) := do
  let depTrace ← getTrace
  let inputHash := depTrace.hash
  -- A replay or a restore that fails did not bring the outputs into the tree
  line.outcome.set (.error "materialize")
  let usage ← usageCutoffEnabled
  let shared ← needsSharedCacheCheck savedTrace inputHash
  if shared then
    line.found.set none
    -- A local trace or mapping cannot vouch for the shared entry, even when its input hash is current.
    if let some arts ← fromCache .missing (fun _ _ => pure true) true then
      line.outcome.set ((← line.found.get).getD (.ofRecord "local-cache" none))
      return some arts
  -- A failed unpack removes the outputs and the trace
  let savedTrace ← if shared then readTraceFile mod.traceFile else pure savedTrace
  let cacheWith? ← if usage && (← mod.pkg.isArtifactCacheWritable) then
    some <$> mod.pkg.restoreAllArtifacts else pure none
  -- The outputs are checked before the saved log is replayed, so a module that is rebuilt because
  -- an output went missing does not print its messages twice.
  let remote? ← mod.usableRecord? savedTrace
  let exts := (mod.requiredOutputFiles presetup.isModule presetup.postponeCompile).map (·.1)
  let outputsHere ← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile remote?
  let replay (record : RemoteExec.Record) : BlobReplay := mod.serviceReplay s record (pure presetup) (some line)
  let traced := match savedTrace with
    | .ok data => data.depHash == inputHash
    | _ => false
  -- A current checked shared-cache trace replays without a service record. Cache-hit callers also
  -- fold the usage requirement into `fromArchive`, so an unmarked local mapping cannot inherit
  -- the tree's shared-cache mark.
  let needRecord (remote? : Option RemoteExec.Record) (fromArchive : Bool) : JobM Bool := do
    if !fromArchive && traced && savedTrace.fromRemoteCache then return false
    needServiceRecord s usage remote? fromArchive
  let findCached := do
    line.found.set none
    fromCache savedTrace needRecord (!shared)
  let finishRestore (arts : ModuleOutputArtifacts) (pos : Log.Pos) : JobK ρ (Option ModuleOutputArtifacts) := do
    if let some record := arts.remote? then
      unless s.cfg.lazy do
        unless (← mod.fetchRecordedOutputs? record exts (some arts.descrs) (some arts)
            (replay? := some fun _ => replay record)) do
          dropLogFrom pos
          return none
      mod.registerServiceReplay s record (pure presetup) (arts? := some arts)
    line.outcome.set (← line.resultOr ((← line.found.get).getD (.ofRecord "local-cache" none)))
    return some arts
  let restore : JobK ρ (Option ModuleOutputArtifacts) := do
    let pos ← getLogPos
    let some arts ← findCached | return none
    finishRestore arts pos
  let cacheFirst := cacheWith? == some false
  if cacheFirst then
    if let some arts ← restore then return some arts
  let toService ← do
    if !outputsHere || !traced then pure false
    else if (← mod.recordRejected remote?) then pure true
    else needRecord remote? savedTrace.fromArchive
  unless toService do
    if outputsHere && traced then
      if let some record := remote? then
        unless s.cfg.lazy do
          unless (← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile) do
            -- Prefer restoring and re-indexing the trace to fetching missing eager outputs.
            unless cacheFirst do
              let pos ← getLogPos
              if let some arts ← findCached then return ← finishRestore arts pos
            unless (← mod.fetchRecordedOutputs? record exts savedTrace.moduleOutputDescrs?
                (replay? := some fun _ => replay record)) do return none
      let arts? ← if cacheFirst then
        mod.keepOutputs? presetup.isModule presetup.postponeCompile savedTrace.moduleOutputDescrs? cacheWith? remote?
      else pure none
      if !cacheFirst || arts?.isSome then
        -- A present output with other bytes than its descriptor is not the record's: as with the setting off, the module
        -- fetches the record's missing outputs before its log is replayed and takes its files with no record, so a
        -- service action that imports it promotes it first.
        let lazy? ← match arts?, s.cfg.lazy, remote?, savedTrace.moduleOutputDescrs? with
          | none, true, some record, some descrs => do
            let (saved, files) := mod.outputArtifacts descrs (fun _ => 0) (some record)
            let mut otherBytes := false
            for (d, file) in files do
              unless record.outputs.contains d.ext && (← file.pathExists) do continue
              -- An output that cannot be hashed fails `computeArtifacts` after the replay, as with the setting off
              let some art ← ((some <$> computeArtifact file d.ext) <|> pure none : JobM (Option Artifact))
                | continue
              if art.descr.hash != d.hash then
                otherBytes := true
                break
            if otherBytes then
              unless (← mod.fetchRecordedOutputs? record exts (some descrs)
                  (replay? := some fun _ => replay record)) do return none
              pure none
            else
              pure (some (saved, files))
          | _, _, _, _ => pure none
        let replayed? ← mod.withReplayLock fun current => do
          let .ok data := current.forInput inputHash | return none
          let .ok old := savedTrace | return none
          unless data.outputs? == old.outputs? && data.remote?.map (·.action) == old.remote?.map (·.action) do
            return none
          unless ← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile remote? do return none
          unless ← current.replayCachedIfUpToDate inputHash do return none
          let arts : ModuleOutputArtifacts ← match arts?, lazy? with
            | some arts, _ => do
              unless (← getNoBuild) || arts.cacheSkipped do
                (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash arts.descrs
                  (log := savedTrace.log) (remote? := remote? <|> savedTrace.remote?)
                  (fromArchive := savedTrace.fromArchive)
              pure arts
            | none, some (saved, files) => do
              -- Absent outputs keep their saved hashes, unfetched; present ones are hashed, so `--rehash` applies.
              let mut hashes : Std.TreeMap String Hash := {}
              for (descr, file) in files do
                unless (← file.pathExists) do hashes := hashes.insert descr.ext descr.hash
              let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile (remote? := remote?)
                (hashes := hashes) (readHashFiles := true)
              -- `computeArtifacts` omits the cutoff records, and later fetches select only outputs listed here.
              pure {arts with
                usepack? := saved.usepack?, usage? := saved.usage?
                resolved? := saved.resolved?, usekey? := saved.usekey?
                keptFrom? := savedTrace.keptFrom?}
            | none, _ => do
              let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
                (readHashFiles := true)
              pure {arts with keptFrom? := current.keptFrom?}
          return some arts
        if let some arts := replayed? then
          if let some record := remote? then
            mod.registerServiceReplay s record (pure presetup) (arts? := some arts)
          if let some descrs := savedTrace.moduleOutputDescrs? then stamp inputHash descrs
          line.outcome.set (← line.resultOr (.ofRecord "local-cache" (remote? <|> savedTrace.remote?)))
          return some arts
    unless cacheFirst do
      if let some arts ← restore then return some arts
  let compile (setup? : Option ModuleSetup) : JobK ρ (Option ModuleOutputArtifacts) := do
    -- `buildAction` fails before any request under `--no-build`.
    let noBuild ← getNoBuild
    if noBuild then
      line.outcome.set (.error "no-build")
    else if !(← useService s line.outcome) then
      return none
    let source? ← if usage && !noBuild then presetup.inlineSource? else pure none
    let localHash? := if usage then some presetup.localTrace.hash else none
    let prevAction ← if usage then JobState.action <$> getThe JobState else pure .unknown
    let some b ← retryWhileUnavailable s line.outcome fun attempt =>
        Internal.buildActionWithK depTrace mod.traceFile
          (mod.buildRemote presetup s line.outcome attempt usage source? setup? savedTrace)
          (localHash? := localHash?) (remote? := (some ·.record)) (finalTrace := (·.depTrace))
          (saveTrace := fun b => !b.arts.untraced)
      | do
        -- Do not let the abandoned service attempt mask a replay in the fallback.
        if usage then modify fun st => {st with action := prevAction}
        return none
    line.outcome.set b.outcome
    let state ← moduleBuildState
    if b.arts.untraced then
      state.untracedRecords.atomically (m := BaseIO) (modify (·.insert mod.name b.record))
      return some b.arts
    -- `Module.serviceFor` reuses the record of a module in `serviceInputHashes`, so no promotion of this build
    -- rewrites it any more
    state.serviceInputHashes.atomically (m := BaseIO) do
      modify (·.insert mod.name b.depTrace.hash)
      noteUnpromotable mod.name
    mod.registerServiceReplay s b.record (pure presetup) (arts? := some b.arts)
    stamp b.depTrace.hash b.arts.descrs.withoutRecords
    return some b.arts
  unless usage && !traced && (← getLakeEnv).usageCutoffKeep do return ← compile none
  if s.cfg.fallback == .compileLocally && !(← getNoBuild) then
    match ← remoteDecision? with
    | some (.unreachable _) | some (.toolchainMismatch _) => return none
    | _ => pure ()
  let decisionTrace : SavedTrace := match savedTrace with
    | .ok data => if data.remote?.isSome && !data.fromArchive then savedTrace else .missing
    | _ => savedTrace
  match ← mod.skipOrBuild presetup decisionTrace depTrace cacheWith?
      (fun decided? _ => compile (decided?.map (·.2))) (requireRecord := true) (line? := some line) with
  | .continued result => return result
  | .kept arts remote? =>
    if let some record := remote? then
      unless s.cfg.lazy do
        unless (← mod.fetchRecordedOutputs? record exts (some arts.descrs) (some arts)
            (replay? := some fun _ => replay record)) do
          return none
      mod.registerServiceReplay s record (pure presetup) (arts? := some arts)
    unless (← getNoBuild) do
      if let some restore := cacheWith? then
        mod.writeServiceOutputs presetup inputHash {arts with ltar? := none} restore
          (← readTraceFile mod.traceFile).log remote?
    let o ← line.resultOr (.ofRecord "kept" remote?)
    line.outcome.set o
    if o.result == "kept" then recordRemoteKept
    return some arts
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
Whether `descrs` describes the outputs that `Module.computeArtifacts` (for `isModule` and `skipIR`)
reads from the build directory, with their `.hash` files, and no usage-cutoff record. The trace's own
archive is not one of those outputs.
-/
def ModuleOutputDescrs.isComputed (descrs : ModuleOutputDescrs) (isModule skipIR : Bool) : Bool :=
  descrs.isModule == isModule &&
  descrs.oleanServer?.isSome == isModule && descrs.oleanPrivate?.isSome == isModule &&
  descrs.irSig?.isSome == (isModule && !skipIR) && descrs.ir?.isSome == (isModule && !skipIR) &&
  descrs.c?.isSome == !(isModule && skipIR) && descrs.bc?.isSome == Lean.Internal.hasLLVMBackend () &&
  descrs.usepack?.isNone && descrs.usage?.isNone && descrs.resolved?.isNone && descrs.usekey?.isNone

/--
The outputs stamp (`Module.outputsStampFile`) of the module's outputs that `descrs` describes, as
their files in the build directory are now (each file's device, inode, size and modification time),
and each file's description, path and metadata; or none if `ok` rejects a file or a file cannot be
read. With `hashFiles`, the stamp also records each output's `.hash` file, which
`Module.computeArtifacts` reads, with its status-change time too.
-/
def Module.stampOutputFiles (mod : Module) (descrs : ModuleOutputDescrs)
    (ok : ArtifactDescr → IO.FS.Metadata → JobM Bool) (hashFiles := false) :
    JobM (Option (String × Array (ArtifactDescr × FilePath × IO.FS.Metadata))) := do
  let mut stamp := ""
  let mut files := #[]
  for (descr, path) in (mod.outputArtifacts descrs fun _ => default).2 do
    let .ok m ← path.metadata.toBaseIO | return none
    unless (← ok descr m) do return none
    stamp := stamp ++ s!"{descr.relPath} {m.device} {m.inode} {m.byteSize} {m.modified.sec} {m.modified.nsec}\n"
    if hashFiles then
      let .ok h ← (FilePath.mk (path.toString ++ ".hash")).metadata.toBaseIO | return none
      stamp := stamp ++ s!"{descr.relPath}.hash {h.device} {h.inode} {h.byteSize} {h.modified.sec} \
        {h.modified.nsec} {h.statusChanged.sec} {h.statusChanged.nsec}\n"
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
Makes the output `file` the artifact cache's entry of `descr` when it is not, as `restoreArtifact` relinks a
file: it hard-links the entry at a temporary name, then renames that link to `file` if `file` and then the
link hash to `descr.hash`. Otherwise, and on any error, `file` stays as it is; a failed rename is logged at the
verbose level.
-/
def linkCacheEntry (cache : Cache) (descr : ArtifactDescr) (file : FilePath) : JobM Unit := do
  let entry := cache.artifactDir / descr.relPath
  unless (← (file.isSameFile entry).toBaseIO) matches .ok false do return
  let tmp ← uniqueTmpPath (file.addExtension "relink")
  let .ok _ ← (IO.FS.hardLink entry tmp).toBaseIO | return
  try
    if (← fileMatchesHash file descr.hash) && (← fileMatchesHash tmp descr.hash) then
      if let .error e ← (IO.FS.rename tmp file).toBaseIO then
        logVerbose s!"could not relink {file} to its cache entry, keeping the file: {e}"
  finally
    discard <| (removeFileIfExists tmp).toBaseIO

/--
The module's outputs at their files in its build directory, found without the full path's restore
from the artifact cache: its saved trace describes them for `inputHash`, each file has a second link,
and each is unchanged since a build found it to be the cache's entry (it has the identity that the
module's outputs stamp, in `Module.outputsStampFile`, records) or, where the stamp records other
identities or none (as in a copy of the tree and its cache), is the cache's entry now; its stamp is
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
  -- Outputs that a kept-module check accepted take the full path, which applies the supersede rule to them
  if descrs.keptFrom?.isSome then return none
  let stamp? ← (← getStamps).find? mod.outputsStampFile mod.name.toString
  let some (now, files) ← mod.stampOutputFiles descrs (fun _ m => pure (m.numLinks ≥ 2)) hashFiles | return none
  let cache ← getLakeCache
  unless (← (cache.outputsFile mod.pkg.cacheScope inputHash).pathExists) do return none
  let restamp := stamp? != some now
  if restamp then
    -- Without a matching stamp, a file is reused only if it is the cache entry its trace names itself
    -- (the same device and inode), which is what a stamp records; any other file takes the full path
    unless (← files.allM fun (descr, _, m) => isCacheEntry cache descr m) do return none
    -- Read after the identities above, so that a later change of a `.hash` file shows in the next check
    if hashFiles then
      unless (← hashFilesHold files) do return none
  unless (← admit) do return none
  if restamp then
    unless (← getNoBuild) do
      setStamp mod.outputsStampFile mod.name.toString now
  -- The trace is current (checked above), so this replays its log
  discard <| savedTrace.replayCachedIfUpToDate inputHash
  let arts := (mod.outputArtifacts descrs fun i => files[i]?.map (·.2.2.modified) |>.getD default).1
  if arts.ltar?.isNone then
    if let some ltar ← mod.verifiedLocalLtar? then
      return some {arts with ltar? := some ltar}
  return some arts

/--
Records the module's outputs that `descrs` describes in its outputs stamp (in `Module.outputsStampFile`,
set for a later write of the stamp queue: `setStamp`) when each build-directory file is the artifact
cache's entry (the same device and inode). Otherwise, and under `--no-build`, it records no stamp for
the module.

With `hashFiles` (service mode), the archive of `descrs` is left out, as `unchangedOutputs?` leaves it
out, and each output that is not the artifact cache's entry is first made that entry where both have
the hash that `descrs` gives (`linkCacheEntry`). The stamp then also records each output's `.hash` file
(`stampOutputFiles`); none is recorded unless each holds the hash that `descrs` gives (`hashFilesHold`).
-/
def Module.stampOutputDescrs (mod : Module) (inputHash : Hash) (descrs : ModuleOutputDescrs)
    (hashFiles := false) : JobM Unit := do
  if (← getNoBuild) || descrs.keptFrom?.isSome then return
  mod.withPublicationLock do
    let trace := (← readTraceFile mod.traceFile).forInput inputHash
    let some current := trace.moduleOutputDescrs? | return
    let normalize (ds : ModuleOutputDescrs) := if hashFiles then {ds with ltar? := none} else ds
    let descrs := normalize descrs
    unless toJson (normalize current) == toJson descrs do return
    let cache ← getLakeCache
    if hashFiles then
      for (descr, path) in (mod.outputArtifacts descrs fun _ => default).2 do
        linkCacheEntry cache descr path
    let some (stamp, files) ← mod.stampOutputFiles descrs (fun descr m => isCacheEntry cache descr m) hashFiles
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
  mod.stampOutputDescrs inputHash descrs

/--
A kept-module check that runs without its compile's input lock (`withLock` in `fetchLocal`).
-/
structure KeptCheckRelock where
  /-- Runs the checker with the input lock released, and takes the lock again after it. -/
  unlocked : JobM KeptVerdict → JobM KeptVerdict
  /-- Under the lock, the outputs of the input that another Lake process cached, if any. -/
  reread : JobM (Option ModuleOutputArtifacts)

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
  let deferred := (← getBuildContext).deferredModuleLines
  let line? ← (← getLakeEnv).remoteExec?.mapM fun cfg => liftM (ModuleLine.new cfg deferred)
  -- The job waits without a thread for the build service (`JobK`) and, while another build holds the
  -- claim of the module's input, for that claim, after which it fetches again (see `runWithClaimWaits`)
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
          -- Only a compile (a `.build` action) records its time: a skip, a cache restore and a kept-module
          -- check's accept (a `.check` action, which `buildAction` times too) record nothing.
          let ms := (← getThe JobState).buildTime - before
          if (← compiled) && ms > 0 then
            let imports := presetup.directImports.filterMap (·.module?.map (·.name))
            mt.record {name := mod.name, ms, imports}
        return .done (← adjustMTime arts mod.traceFile)
      | .wait wait => return .wait wait
  if let some line := line?.filter (·.log?.isSome) then mod.writeUnwrittenLine line job else return job
where
  /- Restores a checked shared-cache hit, or a trace of one, without requiring a service record. For other hits,
  `needRecord` takes the hit's service record and whether an archive, its mark or the usage cutoff requires a record.
  An archive has no record. Local mappings never carry the shared-cache mark; an unpack's trace records its origin
  (`Module.unpackLtar`). With `sharedFirst`, a Lake cache mapping with no record and neither mark is checked against
  the shared cache's entry of the input first, as `needsSharedCacheCheck` does for a current trace. -/
  fetchFromCache? presetup savedTrace restoreAll (line? : Option ModuleLine) (inputHash? : Option Hash := none)
      (remoteRead := true) (allowHeld := true) (sharedFirst := false)
      (needRecord : Option RemoteExec.Record → Bool → JobM Bool := fun _ _ => pure false) :
      JobM ModuleFetchState := do
    let buildInput := (← getTrace).hash
    let inputHash := inputHash?.getD buildInput
    -- An archive of this input that this process could not unpack is not tried again.
    if (← rejectedArchives.atomically (return (← get).contains (mod.archiveKey inputHash)) : Bool) then
      return .incomplete savedTrace none
    -- A module excluded from kept checks takes no kept outputs from the cache, and under `--no-build` it unpacks no
    -- archive to find out what it holds: it just needs a build, and no output changes.
    if (← isKeptExcluded) then
      if let some out ← cachedOutputs? inputHash then
        if (out.getObjVal? "kf").isOk || ((← getNoBuild) && !(out.getObjVal? "o").isOk) then
          return .incomplete savedTrace none
    let some (hit : CacheHit ModuleOutputs) ←
      getArtifacts? inputHash savedTrace mod.pkg mod.name.toString (some presetup.srcHash) remoteRead
      | return .incomplete savedTrace none
    let readShared := remoteRead && (← getLakeEnv).remoteCache?.isSome
    -- This tree's rejection of a local mapping's record leaves the shared cache's entry of the input to try (L4).
    let rejected ← mod.recordRejected hit.remote?
    if rejected && (hit.fromRemoteCache || hit.fromRemoteRestore || !readShared) then
      return .incomplete savedTrace none
    let archive := hit.arts matches .ltar ..
    let hit? : Option (CacheHit ModuleOutputs) ← do
      if hit.fromRemoteCache || hit.fromRemoteRestore then
        pure (some hit)
      else
        let usage ← usageCutoffEnabled
        let refused ← if rejected then pure true else
          needRecord (if archive then none else hit.remote?) (archive || hit.fromArchive || usage)
        -- A mapping that an earlier shared restore wrote proves no checked read of this build (L4). A trace hit is
        -- left out: `Module.fetchRemote` already checked the shared entry for a current unmarked trace.
        let fromTrace := match savedTrace with
          | .ok data => data.depHash == inputHash && data.outputs?.isSome
          | _ => false
        if !refused && sharedFirst && readShared && !fromTrace && hit.remote?.isNone && !archive &&
            !hit.fromArchive then
          let shared? ← getArtifactsUsingCache? inputHash mod.pkg mod.name.toString (some presetup.srcHash)
            (localRead := false)
          match shared? with
          | some shared => if (← mod.recordRejected shared.remote?) then pure (some hit) else pure (some shared)
          | none => pure (some hit)
        else if !refused then
          pure (some hit)
        else if readShared then
          let shared? ← getArtifactsUsingCache? inputHash mod.pkg mod.name.toString (some presetup.srcHash)
            (localRead := false)
          match shared? with
          | some shared => if (← mod.recordRejected shared.remote?) then pure none else pure (some shared)
          | none => pure none
        else
          pure none
    let some hit := hit? | return .incomplete savedTrace none
    match hit.arts with
    | .ltar ltar records =>
      updateAction .unpack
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
      let recover (unpack : JobM Bool) : JobM Bool := do
        try unpack catch e =>
          mod.rejectArchive inputHash ltar.path witness? (← takeLogFrom e)
          return false
      let restored? ← try
        mod.unpackLtar (witness?.getD ltar.path) inputHash (excludeKept := ← isKeptExcluded)
            (recover := recover) (fromRemoteCache := hit.fromRemoteCache) fun stage =>
          restoreArchive presetup restoreAll line? inputHash buildInput hit.fromRemoteCache ltar records stage
      finally
        if let some witness := witness? then discard <| (removeFileIfExists witness).toBaseIO
      return restored?.getD (.incomplete .missing none)
    | .arts arts =>
      if !allowHeld && (mod.remoteOutputFiles true).any
          (fun (_, ext, _) => (arts.find? ext).any (·.held?.isSome)) then
        return .incomplete savedTrace none
      -- Repair a conflicting C file before replaying the mapping, even when
      -- outputs that are already absent stay held.
      if let (some record, some c) := (hit.remote?, arts.c?) then
        if c.held?.isSome && !(← getNoBuild) then
          let existing ← mod.cFile.metadata.toBaseIO
          if existing.toOption.any (·.type == .file) && !(← fileMatchesHash mod.cFile c.hash) then
            unless ← mod.fetchRecordedOutputs? record #["c"] (some arts.descrs)
                (rerunLost := false) (acceptCached := fun _ => mod.pkg.isArtifactCacheReadable)
                (replacePresent := true) do
              return .incomplete savedTrace none
      mod.withInputPublication inputHash presetup.elabPublication? fun current => do
        if inputHash != buildInput && ((current.forInput buildInput) matches .ok _) then
          return .incomplete current none
        mod.checkSourceUnchanged presetup (mtimeOnly := true)
        let trace := current.forInput inputHash
        let sameOutputs := trace.moduleOutputDescrs?.any fun descrs =>
          toJson {descrs.withoutRecords with ltar? := none} ==
            toJson {arts.descrs.withoutRecords with ltar? := none}
        let sameRecord := (trace.remote?.map (mod.rejectedRecordFile ·)) ==
          (hit.remote?.map (mod.rejectedRecordFile ·))
        let replayed ← if sameOutputs && sameRecord then trace.replayCachedIfUpToDate inputHash else pure false
        let arts ← mod.restoreAllArtifacts arts restoreAll (replacePresent := !replayed)
          (beforePublish := do
            mod.checkSourceUnchanged presetup
            unless replayed do removeFileIfExists mod.traceFile)
        unless replayed do
          mod.removeObsoleteArtifacts arts
          writeFetchTrace mod.traceFile inputHash
            (toJson arts.descrs.withoutRecords) hit.log
            (if inputHash?.isNone then some presetup.localTrace.hash else none) (remote? := hit.remote?)
            (fromArchive := hit.fromArchive) (fromRemoteCache := hit.fromRemoteCache)
        if hit.remote?.isSome && (← usageCutoffEnabled) && restoreAll then
          mod.restoreMissingSidecars inputHash arts.olean.hash
        ModuleLine.noteFound line? hit.remote? hit.fromRemoteCache
        if arts.ltar?.isNone then
          if let some ltar ← mod.verifiedLocalLtar? then
            return .complete {arts with ltar? := some ltar}
        return .complete arts
  restoreArchive (presetup : ModulePreSetup) (restoreAll : Bool) (line? : Option ModuleLine)
      (inputHash buildInput : Hash) (fromRemoteCache : Bool) (ltar : Artifact) (records : UsageRecords)
      (stage : FilePath → FilePath) : JobM ModuleFetchState := do
    let unpackedTrace ← readTraceFile (stage mod.traceFile)
    let arts? : Option ModuleOutputArtifacts ← getArtifactsUsingTrace? inputHash unpackedTrace mod.pkg
    let archive? := if restoreAll || arts?.isSome then some ltar else none
    if let some arts := arts? then
      discard <| mod.mapOutputArtifacts {arts with ltar? := none} fun file art =>
        stageRestoreArtifact (stage file) art
    if let some archive := archive? then discard <| stageRestoreArtifact (stage mod.ltarFile) archive
    let sidecars := #[(mod.usepackFile, records.usepack?), (mod.usageFile, records.usage?),
      (mod.resolvedFile, records.resolved?), (mod.usekeyFile, records.usekey?)]
    for (file, art?) in sidecars do
      if let some art := art? then discard <| stageRestoreArtifact (stage file) art
    if (← usageCutoffEnabled) && sidecars.all (·.2.isNone) then
      if let some recorded ← usekeyInputHash? (stage mod.usekeyFile) (← keepsKeyBytes mod.name) then
        if recorded != inputHash then
          logVerbose s!"{mod.usekeyFile}: records input {recorded}, not {inputHash}; dropping it"
          for (file, _) in sidecars do removeFileIfExists (stage file)
    mod.stageUnpackedHashes stage
    mod.withInputPublication inputHash presetup.elabPublication? fun current => do
      if inputHash != buildInput && ((current.forInput buildInput) matches .ok _) then
        return .incomplete current none
      mod.checkSourceUnchanged presetup
      let current := current.forInput inputHash
      let normalized (descr : ModuleOutputDescrs) :=
        toJson {descr.withoutRecords with ltar? := none}
      let keepTrace := match current.moduleOutputDescrs?, unpackedTrace.moduleOutputDescrs? with
        | some a, some b => normalized a == normalized b && current.remote?.isNone &&
          current.fromArchive == unpackedTrace.fromArchive && current.fromRemoteCache == unpackedTrace.fromRemoteCache
        | _, _ => false
      mod.publishUnpackedLtar stage (clearMissingRecords := true) (archive? := archive?)
        (keepTrace := keepTrace)
      let savedTrace := if keepTrace then current else unpackedTrace
      ModuleLine.noteFound line? savedTrace.remote? fromRemoteCache
      if let some arts := arts? then
        savedTrace.log.replay
        let arts ← mod.mapOutputArtifacts {arts with ltar? := some ltar} fun file art =>
          pure (art.useLocalFile file)
        if (← mod.pkg.isArtifactCacheWritable) then
          let keptFrom? := arts.keptFrom?
          let arts ← mod.cacheOutputArtifacts presetup.isModule restoreAll presetup.postponeCompile
          let arts := {arts with keptFrom?}
          -- Note: Cache service metadata is not preserved on an output update because it would
          -- result in downloading module outputs that are not available on the remote.
          unless arts.cacheSkipped do
            (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash arts.descrs
              (log := savedTrace.log) (overwrite := true) (fromArchive := savedTrace.fromArchive)
          mod.indexUsage presetup arts restoreAll savedTrace.log
          return .complete arts
        else
          return .complete arts
      else
        let ltar := if restoreAll then ltar.useLocalFile mod.ltarFile else ltar
        return .incomplete savedTrace (some ltar)
  /-
  A tree with no previous build of a module that usage cutoff can apply to takes, as its previous
  build, the compile whose outputs a writer of the shared remote cache kept for this input, if the
  remote cache has the alias of the input (`readRemoteAlias?`): it restores that compile, under
  that compile's own input hash, as a restore from the cache does. The cutoff's same-tree decision
  (`Module.skipOrBuild`) then checks it against the module's current imports, so the alias vouches
  for nothing. Not with `--old`, which would take the restored files as up to date by their
  modification times, and not unless the build restores artifacts, which the check needs in the
  build directory (as the usage index needs, `Module.skipOrBuild`). Returns the saved trace and
  archive to go on with, and, if the compile is now the module's previous build, its input hash.
  -/
  aliasedPrevious? (presetup : ModulePreSetup) (savedTrace : SavedTrace) (ltar? : Option Artifact)
      (restore : Bool) (depTrace : BuildTrace) :
      JobM (SavedTrace × Option Artifact × Option Hash) := do
    let skip := return (savedTrace, ltar?, none)
    if (← getLakeEnv).remoteCache?.isNone || (← getNoBuild) || (← getIsOldMode) || !restore then
      return ← skip
    unless (← mod.usageIndexApplies presetup) do return ← skip
    unless (← getLakeEnv).usageCutoffKeep do return ← skip
    if savedTrace matches .ok _ then
      if (← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile) then return ← skip
    let some compiledFor ← readRemoteAlias? depTrace.hash mod.pkg mod.name.toString presetup.srcHash
      | skip
    -- The read gave this job's worker up, in which another job's failure can have ended the build
    cancelIfBuildCanceled
    if compiledFor == depTrace.hash then return ← skip
    -- A restore of an archive that leaves its outputs in the build directory with the trace it
    -- unpacked ends `incomplete`, as a restore by input hash does before its replay: either way the
    -- build directory now holds the compile, if its trace names it. A restore replays the
    -- compile's log, the log of another input: only the decision that keeps it replays that log
    let logPos ← getLogPos
    -- The candidate is not the module's outputs yet, so the restore notes nothing for its line
    discard <| fetchFromCache? presetup savedTrace restore none (inputHash? := some compiledFor) (allowHeld := false)
    for entry in (← takeLogFrom logPos).entries do
      if entry.level == .trace then logEntry entry
    -- The candidate is the named compile of this module only if its `.usekey` says so: a local
    -- mapping of `compiledFor` is read without the remote mapping's module and source checks
    let candidate ← readTraceFile mod.traceFile
    if let .ok data := candidate then
      if candidate.moduleOutputDescrs?.isSome && data.depHash == compiledFor &&
          (← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile) &&
          (← usekeyIdentity? mod.usekeyFile (← keepsKeyBytes mod.name)) ==
            some (presetup.localTrace.hash, some compiledFor) then
        return (candidate, none, some compiledFor)
    logVerbose s!"remote cache alias: input {depTrace.hash} names input {compiledFor}, \
      which could not be restored"
    return (.missing, none, none)
  /-
  Queues the alias of the module's outputs `arts`, which this build kept for the input `inputHash`
  without compiling them (a usage skip or a restore from the usage index): the input hash of the
  compile that made them, which their `.usekey` records (`usekeyInputHash?`). Outputs that a
  kept-module check accepted get none: they are not the compile of any input.
  -/
  queueKeptAlias (presetup : ModulePreSetup) (arts : ModuleOutputArtifacts) (inputHash : Hash) : JobM Unit := do
    unless (← getLakeEnv).remoteCacheAliases do return
    if arts.keptFrom?.isSome then return
    unless (← mod.usageIndexApplies presetup) do return
    let some usekey := arts.usekeyPath? | return
    let some compiledFor ← usekeyInputHash? usekey (← keepsKeyBytes mod.name) | return
    if compiledFor == inputHash then return
    queueRemoteAlias mod.pkg inputHash mod.name.toString presetup.srcHash compiledFor
  fromLocalCache (presetup : ModulePreSetup) (line : ModuleLine) (savedTrace : SavedTrace)
      (needRecord : Option RemoteExec.Record → Bool → JobM Bool) (readShared : Bool) :
      JobM (Option ModuleOutputArtifacts) := do
    let restore? : Option Bool ←
      if (← mod.pkg.isArtifactCacheWritable) then some <$> mod.pkg.restoreAllArtifacts
      else if (← mod.pkg.isArtifactCacheReadable) then pure (some true)
      else pure none
    let some restore := restore? | return none
    match ← fetchFromCache? presetup savedTrace restore (some line)
        (remoteRead := readShared && (← getLakeEnv).remoteCache?.isSome) (sharedFirst := true)
        (needRecord := needRecord) with
    | .complete arts => return some arts
    | .incomplete savedTrace (some ltar) =>
      -- An archive can contain every output without separate cache entries. Its trace and bytes
      -- must still verify before those unpacked outputs can be reused.
      let .ok data := savedTrace | return none
      let inputHash := (← getTrace).hash
      unless data.depHash == inputHash do return none
      let writable ← mod.pkg.isArtifactCacheWritable
      let cacheWith? := if writable then some restore else none
      let some arts ← mod.withPublicationLock do
          let current := (← readTraceFile mod.traceFile).forInput inputHash
          let .ok currentData := current | return none
          unless currentData.outputs? == data.outputs? && currentData.fromArchive == data.fromArchive &&
              currentData.remote?.map toJson == data.remote?.map toJson && currentData.inputs == data.inputs do
            return none
          let arts? ← mod.keepOutputs? presetup.isModule presetup.postponeCompile
            savedTrace.moduleOutputDescrs? cacheWith?
          if arts?.isNone && !(← getNoBuild) then
            removeFileIfExists mod.traceFile
          return arts?
        | return none
      line.outcome.set (.error "source-changed")
      mod.checkSourceUnchanged presetup
      line.outcome.set (.error "materialize")
      data.log.replay
      let arts := {arts with ltar? := some ltar}
      if writable then
        unless arts.cacheSkipped do
          (← getLakeCache).writeOutputs mod.pkg.cacheScope inputHash arts.descrs (log := data.log)
            (fromArchive := data.fromArchive)
        mod.indexUsage presetup arts restore data.log
      return some arts
    | .incomplete _ none => return none
  /- In service mode (`line?`), fetches through the service, and writes the job's line when the job is
  done or fails here; a run that waits for a claim writes none. -/
  fetchCore (presetup : ModulePreSetup) (sawDone : Bool) (line? : Option ModuleLine) :
      JobK ModuleOutputArtifacts (ClaimLoop ModuleOutputArtifacts) := do
    let some line := line? | fetchLocal presetup sawDone none
    let some s ← remoteSession? | fetchLocal presetup sawDone none
    modifyTrace s.mixTimeout
    withRemoteLine mod.name.toString (line.write mod) line.outcome (fetchService presetup sawDone s line)
      (done := (· matches .done _))
  fetchService (presetup : ModulePreSetup) (sawDone : Bool) (s : RemoteSession) (line : ModuleLine) :
      JobK ModuleOutputArtifacts (ClaimLoop ModuleOutputArtifacts) := do
    line.outcome.set (.error "setup")
    let (savedTrace, setAside) ← reviewKept (← readTraceFile mod.traceFile)
    if setAside && (← getNoBuild) then
      line.outcome.set (.error "no-build")
      return .done (← mod.buildLean presetup)
    let stamps ← usesOutputsStamp
    if stamps && !setAside then
      -- A replay that fails did not bring the outputs into the tree
      line.outcome.set (.error "materialize")
      if let some arts ← stampedOutputs? presetup s savedTrace then
        line.outcome.set (.ofRecord "stamp" savedTrace.remote?)
        -- As after `fetchRemote`'s replay, an importer's request can then remake a blob of these outputs that the
        -- service lost
        if let some record := savedTrace.remote? then
          mod.registerServiceReplay s record (pure presetup) (arts? := some arts)
        return .done arts
    let arts? ←
      try
        mod.fetchRemote presetup s line savedTrace (fromLocalCache presetup line)
          (fun inputHash descrs => do if stamps then mod.stampOutputDescrs inputHash descrs (hashFiles := true))
      catch e =>
        line.countRerun
        throw e
    if let some arts := arts? then
      line.countRerun
      return .done arts
    line.rerunCount.set none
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
    return (← mod.pkg.isArtifactCacheWritable) && (← mod.pkg.restoreAllArtifacts)
  /- The outputs-stamp check of `fetchLocal` (`Module.unchangedOutputs?`) in service mode, before
  `Module.fetchRemote`, for outputs that its replay would take as they are (the outputs that
  `Module.computeArtifacts` gives, with the `.hash` files it reads) and that `needServiceRecord` sends
  to no service. -/
  stampedOutputs? (presetup : ModulePreSetup) (s : RemoteSession) (savedTrace : SavedTrace) :
      JobM (Option ModuleOutputArtifacts) := do
    let some descrs := savedTrace.moduleOutputDescrs? | return none
    unless descrs.isComputed presetup.isModule presetup.postponeCompile do return none
    -- `fetchRemote` decides with `Module.usableRecord?`, so a rejected or incomplete record counts as none there
    if savedTrace.remote?.isSome && (← mod.usableRecord? savedTrace).isNone then return none
    let inputHash := (← getTrace).hash
    let .ok seen := savedTrace.forInput inputHash | return none
    let usage ← usageCutoffEnabled
    if ← needsSharedCacheCheck savedTrace inputHash then return none
    if ← needServiceRecord s usage savedTrace.remote? savedTrace.fromArchive then return none
    mod.withReplayLock fun current => do
      let .ok data := current.forInput inputHash | return none
      unless data.outputs? == seen.outputs? && data.remote?.map toJson == seen.remote?.map toJson &&
          current.fromArchive == savedTrace.fromArchive && current.fromRemoteCache == savedTrace.fromRemoteCache do
        return none
      if current.remote?.isSome && (← mod.usableRecord? current).isNone then return none
      mod.unchangedOutputs? current inputHash (hashFiles := true)
  fetchLocal (presetup : ModulePreSetup) (sawDone : Bool) (line? : Option ModuleLine) :
      JobM (ClaimLoop ModuleOutputArtifacts) := do
    -- Whether this call compiles the module (not an earlier action of the job it continues)
    let compiledHere ← trackBuilds
    let depTrace ← getTrace
    have : GetMTime Module := ⟨(·.getMTime presetup.isModule presetup.postponeCompile)⟩
    have : CheckExists Module := ⟨(·.checkExists presetup.isModule presetup.postponeCompile)⟩
    let (savedTrace, setAside) ← reviewKept (← readTraceFile mod.traceFile)
    -- Under `--no-build` (and `lake shake`), a set-aside module keeps its files and only reports
    -- that it needs a build: neither `--old`'s modification-time check nor the cache restores it.
    if setAside && (← getNoBuild) then
      return .done (← mod.buildLean presetup)
    if (← mod.pkg.isArtifactCacheWritable) then
      let restore ← mod.pkg.restoreAllArtifacts
      if restore && !setAside && ((savedTrace.forInput depTrace.hash) matches .ok _) then
        let replayed? ← mod.withReplayLock fun current => do
          let (current, _) ← reviewKept current
          let arts? ← mod.unchangedOutputs? current depTrace.hash
          return arts?.map (·, current.remote?)
        if let some (arts, record?) := replayed? then
          ModuleLine.noteReplay line? record?
          return .done arts
      match (← fetchFromCache? presetup savedTrace restore line? (allowHeld := false)) with
      | .complete arts =>
        if restore then mod.stampOutputs savedTrace depTrace.hash
        return .done arts
      | .incomplete savedTrace ltar? =>
        let (savedTrace, ltar?, alias?) ← aliasedPrevious? presetup savedTrace ltar? restore depTrace
        let logPos ← getLogPos
        let status ← if setAside then pure OutputStatus.outOfDate else
          savedTrace.replayIfUpToDate' (oldTrace := presetup.srcMTime) mod depTrace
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
            let (savedTrace, setAside) ← reviewKept (← readTraceFile mod.traceFile)
            let savedTrace := if setAside then .missing else savedTrace
            match (← fetchFromCache? presetup savedTrace restore line? (remoteRead := false) (allowHeld := false)) with
            | .complete arts =>
              modifyThe Log fun log => log.dropFrom logPos ++ log.takeFrom replayEnd
              if restore then mod.stampOutputs savedTrace depTrace.hash
              return .done arts
            | .incomplete savedTrace ltar? => build savedTrace ltar?
          finally
            if let some lock ← held.swap none then lock.release
        -- Maps the input to the cached outputs `arts`; `skippedOrBuilt` if a usage skip or build gave them
        let cacheOutputs (arts : ModuleOutputArtifacts) (ltar? : Option Artifact)
            (claim? : Option HeldClaim) (skippedOrBuilt : Bool) :
            JobM (ClaimLoop ModuleOutputArtifacts) := do
          let current := (← readTraceFile mod.traceFile).forInput depTrace.hash
          let arts := {arts with keptFrom? := arts.keptFrom? <|> current.keptFrom?}
          -- An archive from the cache describes the mapping's outputs, which accepted ones are not.
          let arts := if arts.keptFrom?.isSome then arts else {arts with ltar? := arts.ltar? <|> ltar?}
          -- The trace holds the log of the action that produced the outputs (their replay, restore
          -- by input hash or from the usage index, unpack, kept-module check's accept or build), and
          -- their archive mark
          let log := current.log
          let currentRemote? := if (← usageCutoffEnabled) then current.remote? else none
          -- Queued before the local mapping is written: a build that finds the mapping never
          -- compiles (or queues) this input. After a crash between the two, the next build
          -- restores the outputs through the trace without queueing them, so they stay queued once.
          -- A queue line or a mapping would name artifacts that the cache does not hold. The supersede
          -- rule (`Cache.writeOutputsCore`) keeps accepted outputs until a source compile replaces them.
          unless arts.cacheSkipped do
            if (← compiledHere) then
              -- `lake cache push` packs the per-file outputs into the archive it uploads
              queueCompiledOutputs claim? mod.pkg depTrace.hash mod.name.toString
                (some presetup.srcHash) (toJson {arts.descrs with ltar? := none}) log
            else if skippedOrBuilt && alias?.isNone then
              queueKeptAlias presetup arts depTrace.hash
            (← getLakeCache).writeOutputs mod.pkg.cacheScope depTrace.hash arts.descrs (log := log)
              (remote? := currentRemote?) (fromArchive := current.fromArchive)
          mod.indexUsage presetup arts restore log (remote? := currentRemote?)
          return .done arts
        let uncacheable (ltar? : Option Artifact) : JobM (Option (ClaimLoop ModuleOutputArtifacts)) := do
          let replayed? ← mod.captureReplayedArtifacts? presetup fun current => do
            let sameInput := match savedTrace, current with
              | .ok a, .ok b => a.depHash == b.depHash && a.outputs? == b.outputs?
              | .ok _, _ | _, .ok _ => false
              | _, _ => true
            if sameInput then presetup.srcMTime.checkUpToDate mod else pure false
          return replayed?.map fun (arts, _) => .done {arts with ltar? := arts.ltar? <|> ltar?}
        if !status.isUpToDate then
          -- Before it compiles, a build that writes the shared remote cache claims the input.
          -- While another build holds the claim, the job waits, then fetches again. `withLock`
          -- releases the input lock before the wait: the run after it takes the lock again.
          withLock fun savedTrace ltar? => do
            match ← claimInput mod.pkg depTrace.hash sawDone with
            | .wait wait => return .wait wait
            | .compile claim? =>
              withClaim claim? do
                -- Whether `reread` gave the outputs, in place of a compile
                let restored ← IO.mkRef false
                -- The checker's wait does not hold up another process's compile of the input; a
                -- compile after the check first reads the local cache again
                let relock : KeptCheckRelock := {
                  unlocked := fun check => do
                    let some lock ← held.swap none | check
                    lock.release
                    let verdict ← check
                    held.set (← acquireInputLock? mod.pkg.cacheScope depTrace.hash)
                    return verdict
                  reread := do
                    unless (← held.get).isSome do return none
                    match (← fetchFromCache? presetup savedTrace restore line? (remoteRead := false)
                        (allowHeld := false)) with
                    | .complete arts =>
                      restored.set true
                      return some arts
                    | .incomplete .. => return none
                }
                -- The outputs of a usage skip or build, already in the cache.
                let arts ← skipOrBuildLocal presetup savedTrace depTrace (some restore) line? (some relock)
                if (← restored.get) then
                  if restore then mod.stampOutputs savedTrace depTrace.hash
                  return .done arts
                if let some compiledFor := alias? then
                  -- The outputs are the alias's compile only if no other decision gave them: not a compile,
                  -- not the kept-module checker's accept, and not another compile from the usage index (each
                  -- compile's `.usekey` records its own input hash)
                  let keepBytes ← keepsKeyBytes mod.name
                  let usekeyInput? ← match arts.usekeyPath? with
                    | some usekey => usekeyInputHash? usekey keepBytes
                    | none => pure none
                  if !(← compiledHere) && arts.keptFrom?.isNone && usekeyInput? == some compiledFor then
                    logVerbose s!"remote cache alias: restored the compile of input {compiledFor} \
                      for input {depTrace.hash}"
                  else
                    logVerbose s!"remote cache alias: the compile of input {compiledFor} does not pass \
                      for input {depTrace.hash}"
                cacheOutputs arts ltar? claim? true
        else
          -- Whether the build directory holds the outputs the saved trace describes
          let exist ← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile
          if exist then
            ModuleLine.noteReplay line? savedTrace.remote?
            let kept? ← withClaim none do
              unless status.isCacheable do return ← uncacheable ltar?
              let some arts ← mod.withReplayLock fun current => do
                  let (current, _) ← reviewKept (current.forInput depTrace.hash)
                  mod.keepOutputs? presetup.isModule presetup.postponeCompile
                    current.moduleOutputDescrs? (cacheWith? := some restore)
                | return none
              some <$> cacheOutputs arts ltar? none false
            if let some r := kept? then return r
          -- The unpack or rebuild and the caching count as a running compile (`withClaim`); the
          -- wait for the input lock does not
          withLock fun _ ltar? => withClaim none do
            -- Restoring from the archive stamps the trace with the current input hash, so only
            -- missing outputs after a verified hash match are restored
            let arts? ← if !exist && status == .hashUpToDate then
                unpackLocalLtar presetup depTrace.hash fun trace => do
                  let arts ← mod.cacheOutputArtifacts presetup.isModule restore presetup.postponeCompile
                  return {arts with keptFrom? := trace.keptFrom?}
              else pure none
            let arts ← arts?.getDM do
              mod.buildLean presetup (cacheWith? := if status.isCacheable then some restore else none)
            if status.isCacheable then
              cacheOutputs arts ltar? none false
            else
              return .done {arts with ltar? := arts.ltar? <|> ltar?}
    else .done <$> do
      let (status, replayed?, current) ← mod.withReplayLock fun current => do
        let (current, nowSetAside) ← reviewKept current
        if setAside || nowSetAside then return (OutputStatus.outOfDate, none, current)
        let status ← current.replayIfUpToDate' (oldTrace := presetup.srcMTime) mod depTrace
        let replayed? ← if status.isUpToDate then do
            if ← mod.checkArtifactsExist presetup.isModule presetup.postponeCompile then
              let arts ← mod.computeArtifacts presetup.isModule presetup.postponeCompile
              pure (some {arts with keptFrom? := current.keptFrom?})
            else pure none
          else pure none
        return (status, replayed?, current)
      if let some arts := replayed? then
        ModuleLine.noteReplay line? current.remote?
        return arts
      if status.isUpToDate then
        -- As above: restore on a hash match and rebuild on a mtime match.
        if status == .hashUpToDate then
          let arts? ← unpackLocalLtar presetup depTrace.hash fun trace => do
            mod.computeArtifacts presetup.isModule presetup.postponeCompile
              (descrs? := trace.moduleOutputDescrs?)
          if let some arts := arts? then return arts
        mod.buildLean presetup
      else
        if (← mod.pkg.isArtifactCacheReadable) then
          match (← fetchFromCache? presetup current true line? (allowHeld := false)) with
          | .complete arts => return arts
          | .incomplete savedTrace ltar? =>
            let replayed? ← mod.captureReplayedArtifacts? presetup fun current => do
              let (current, excluded) ← reviewKept current
              if excluded then pure false else
                current.replayIfUpToDate (oldTrace := presetup.srcMTime) mod depTrace
            if let some (arts, trace) := replayed? then
              ModuleLine.noteReplay line? trace.remote?
              return {arts with ltar? := arts.ltar? <|> ltar?}
            skipOrBuildLocal presetup savedTrace depTrace none line?
        else
          skipOrBuildLocal presetup current depTrace none line?
  skipOrBuildLocal (presetup : ModulePreSetup) (savedTrace : SavedTrace) (depTrace : BuildTrace)
      (cacheWith? : Option Bool) (line? : Option ModuleLine) (relock? : Option KeptCheckRelock := none) :
      JobM ModuleOutputArtifacts := do
    let compile decided? hashes? : JobM ModuleOutputArtifacts := do
      let (arts, cached) ← checkOrBuild presetup savedTrace cacheWith? relock? line? decided? hashes?
      if let some useLocalFile := cacheWith? then
        unless cached do
          return ← mod.cacheOutputArtifacts presetup.isModule useLocalFile presetup.postponeCompile
      return arts
    match ← mod.skipOrBuild presetup savedTrace depTrace cacheWith? compile with
    | .continued arts => return arts
    | .kept arts remote? =>
      ModuleLine.noteKept line? remote?
      return arts
  isKeptExcluded : JobM Bool :=
    return (← getBuildContext).keptExclude.contains mod.name
  /-
  A saved trace of outputs that a kept-module check accepted is set aside so that neither hash nor
  modification-time checks replay it. The module is decided again when it is excluded from kept
  checks, or when the cache maps the same input to
  anything but accepted outputs, in any of the forms Lake writes or installs: outputs compiled from
  source, which replace the kept ones, or an archive (the `-o` and `lake cache add`/`get` form),
  whose own trace then decides the module's lineage when it is unpacked. Returns whether it set the
  trace aside; a `--no-build` build changes no output, and the module just needs a build.
  -/
  reviewKept (savedTrace : SavedTrace) : JobM (SavedTrace × Bool) := do
    unless savedTrace.keptFrom?.isSome do return (savedTrace, false)
    if (← isKeptExcluded) then return ← setAside
    let .ok data := savedTrace | return (savedTrace, false)
    unless data.depHash == (← getTrace).hash && (← mod.pkg.isArtifactCacheReadable) do
      return (savedTrace, false)
    let some out ← cachedOutputs? data.depHash | return (savedTrace, false)
    if (out.getObjVal? "kf").isOk then return (savedTrace, false)
    setAside
  setAside : JobM (SavedTrace × Bool) := pure (.missing, true)
  cachedOutputs? (inputHash : Hash) : JobM (Option Json) := do
    try
      return (← (← getLakeCache).readOutputs? mod.pkg.cacheScope inputHash).map (·.data)
    catch e =>
      dropLogFrom e
      return none
  /-
  Compiles the module (with its `ModuleSetup`, if the caller computed it), unless its existing
  outputs are a kept candidate (`keptCandidate?`) and the kept-module checker accepts them for the
  module's current imports. `Module.skipOrBuild` calls it for a module the usage cutoff does not skip,
  with the module's verdict when the cutoff applies, and what the module's decision read (`hashes`), which the
  compile takes its `modsysHash` from. With `cacheWith?`, accepted outputs are saved to
  the cache as a skip saves its outputs (`Module.keepOutputs?`). Returns the outputs and whether
  they were kept and cached. With `relock?`, the checker runs without the input lock, and a compile
  after the check is replaced by the outputs its `reread` gives, if any (which are in the cache).
  -/
  checkOrBuild (presetup : ModulePreSetup) (savedTrace : SavedTrace) (cacheWith? : Option Bool)
    (relock? : Option KeptCheckRelock) (line? : Option ModuleLine)
    (decided? : Option (UsageVerdict × ModuleSetup)) (hashes? : Option ContentHashes)
  : JobM (ModuleOutputArtifacts × Bool) := do
    if let some checker := (← getBuildContext).keptChecker? then
      if let some (data, descrs, setup) ← keptCandidate? presetup savedTrace decided? then
        let cwd ← IO.currentDir
        let abs (f : FilePath) := if f.isAbsolute then f else cwd / f
        let check : JobM KeptVerdict := do
          if let some record ← mod.usableRecord? savedTrace then
            unless (← mod.fetchRecordedOutputs? record #["olean"] (some descrs)) do
              return .rejected "the build service did not answer when fetching the old .olean"
          fetchImportOutputs setup.importArts (readUsage := true)
          checker.check mod.name (abs mod.oleanFile) (abs presetup.srcFile) (toJson setup)
        let verdict ← match relock? with
          | some relock => relock.unlocked check
          | none => check
        let mut why := ""
        match verdict with
        | .accepted hash =>
          if hash != descrs.olean.hash then
            why := s!"the checker read an .olean with hash {hash}, \
              not {descrs.olean.hash} as recorded in the module's trace"
          else if let some arts ← acceptKept presetup setup data descrs cacheWith? then
            ModuleLine.noteKept line? data.remote?
            return (arts, cacheWith?.isSome)
          else
            why := "the module's outputs changed while the checker checked them"
        | .rejected reason =>
          why := reason
        if let some relock := relock? then
          if let some arts ← relock.reread then
            return (arts, true)
        logInfo s!"kept-module check: {why}; compiling"
    return (← mod.buildLean presetup (decided?.map (·.2)) hashes? cacheWith?, cacheWith?.isSome)
  /-
  The saved trace, its output descriptions and the module's setup if the module's existing outputs
  may be kept for its current input: they were produced from the same local inputs
  (`ModulePreSetup.localTrace`), so only the module's imports differ, the files are the ones the
  trace describes (`Module.outputMismatches`, as for a skip), and the usage cutoff's verdict is
  `recheck`. That verdict is the rule for kept modules: when the machinery the module used while
  elaborating is unchanged, re-checking its proofs is enough; when it changed, or the records cannot
  tell, the module compiles. Without the cutoff's verdict there is no candidate, nor are outputs whose
  local inputs differ only in the cutoff's setting (a build without the cutoff wrote them): the build
  says so. A `module` file, a module linked into a shared library (`precompileModules`), and a module
  excluded from kept checks are never candidates, nor is any module of a `--no-build` build.
  -/
  keptCandidate? (presetup : ModulePreSetup) (savedTrace : SavedTrace)
    (decided? : Option (UsageVerdict × ModuleSetup))
  : JobM (Option (BuildMetadata × ModuleOutputDescrs × ModuleSetup)) := do
    if (← getNoBuild) || presetup.isModule || mod.shouldPrecompile || (← isKeptExcluded) then
      return none
    let .ok data := savedTrace | return none
    let some descrs := savedTrace.moduleOutputDescrs? | return none
    unless data.localHash? == some presetup.localTrace.hash do
      -- an edited module's own change says why it compiles; a change of the setting alone does not
      if data.localHash? == some (presetup.localHashWithCutoff false) then
        logInfo "kept-module check: not asked: its outputs were built without the usage cutoff; \
          compiling"
      return none
    let remote? ← mod.usableRecord? savedTrace
    unless (← mod.outputMismatches presetup.isModule presetup.postponeCompile descrs (remote? := remote?)).isEmpty do
      return none
    match decided? with
    | some (.recheck, setup) => return some (data, descrs, setup)
    | some (.compile reason, _) =>
      logInfo s!"kept-module check: not asked: {reason}; compiling"
      return none
    | _ => return none
  /-
  Records the module's existing outputs, which the kept-module checker accepted, as the outputs of
  its current input, if they still are what the trace describes: they go through the skip path's
  check (`Module.keepOutputs?`, which with `cacheWith?` also saves them to the cache), as the
  checker may have taken minutes. Returns `none` if they are not (the caller compiles). Their
  `.hash` files are rewritten from the trace's descriptions. The module's `.ltar` was packed with
  the previous trace, so it is removed. Its usage key is marked kept (`UsekeySidecar.kept`) before
  the outputs are saved: the `.usage` describes its constants as Lean compiled them, and a constant
  they mention may mean something new now, so its importers, here or after a restore from the cache,
  must not trust its digests (`importUsage?`). A key that cannot be read is removed instead. The key is
  rewritten where it is: in the module's pack (`Lake.UsagePack`), which is written again with its other parts, or,
  in a tree built before packs, in its own `.usekey` file.
  -/
  acceptKept (presetup : ModulePreSetup) (setup : ModuleSetup) (data : BuildMetadata)
    (descrs : ModuleOutputDescrs) (cacheWith? : Option Bool)
  : JobM (Option ModuleOutputArtifacts) := do
    let depTrace ← getTrace
    mod.withReplayLock fun current => do
      let .ok current := current.forInput data.depHash | return none
      unless current.outputs? == data.outputs? && current.remote?.map (·.action) == data.remote?.map (·.action) do
        return none
      mod.checkSourceUnchanged presetup
      let writeHash file hash := do
        if (← file.pathExists) then writeFileHash file hash
      writeHash mod.oleanFile descrs.olean.hash
      writeHash mod.ileanFile descrs.ilean.hash
      if let some c := descrs.c? then writeHash mod.cFile c.hash
      if let some bc := descrs.bc? then writeHash mod.bcFile bc.hash
      removeFileIfExists mod.ltarFile
      clearFileHash mod.ltarFile
      if (← mod.usepackFile.pathExists) then
        let read (file : FilePath) : BaseIO (Option ByteArray) := do
          return (← (UsagePack.readSidecarBytes? file).toBaseIO).toOption.join
        let key? ← read mod.usekeyFile
        let usage? ← read mod.usageFile
        let resolved? ← read mod.resolvedFile
        let kept? : Option ByteArray := do
          let contents ← String.fromUTF8? (← key?)
          match Json.parse contents with
          | .ok key@(.obj _) => some (key.setObjVal! "kept" true).compress.toUTF8
          | _ => none
        -- under an artifact cache the pack is a read-only link: it is replaced, never written through
        if kept?.isSome || usage?.isSome || resolved?.isSome then
          UsagePack.write mod.usepackFile kept? usage? resolved?
        else
          removeFileIfExists mod.usepackFile
      else
        clearFileHash mod.usekeyFile
        let key? := (← (IO.FS.readFile mod.usekeyFile).toBaseIO).toOption
          |>.bind (fun text => (Json.parse text).toOption)
        if let some key@(.obj _) := key? then
          withStagedFile mod.usekeyFile fun tmp => do
            writeFileFlushed tmp (key.setObjVal! "kept" true).compress
            publishStagedFile tmp mod.usekeyFile
        else
          removeFileIfExists mod.usekeyFile
      let remote? ← mod.usableRecord? (.ok data)
      match (← mod.keepOutputs? presetup.isModule presetup.postponeCompile (some descrs) cacheWith? remote?) with
      | none =>
        mod.clearOutputHashes
        return none
      | some arts =>
        mod.checkSourceUnchanged presetup
        some <$> buildAction depTrace mod.traceFile (action := .check)
            (localHash? := some presetup.localTrace.hash) (remote? := fun _ => data.remote?) do
          data.log.replay
          createParentDirs mod.setupFile
          writeBinFileReplacing mod.setupFile (toJson setup).pretty.toUTF8
          return {arts with keptFrom? := descrs.keptFrom? <|> some data.depHash}
  -- A local archive carries its own trace. Verify its hash before restoring missing outputs.
  unpackLocalLtar (presetup : ModulePreSetup) (inputHash : Hash)
      (finish : SavedTrace → JobM ModuleOutputArtifacts) : JobM (Option ModuleOutputArtifacts) := do
    unless ← mod.ltarFile.pathExists do return none
    withStagedFile mod.ltarFile fun archive => do
      let expected? ← mod.withPublicationLock do
        unless ((← readTraceFile mod.traceFile).forInput inputHash) matches .ok _ do return none
        let .ok metadata ← mod.ltarFile.metadata.toBaseIO | return none
        stagePublishedFile mod.ltarFile archive
        return some (publicationFileIdentity metadata, ← Hash.load? (mod.ltarFile.toString ++ ".hash"))
      let some (identity, expected) := expected? | return none
      unless expected == some (← computeFileHash archive) do
        mod.withPublicationLock do
          let now := (← mod.ltarFile.metadata.toBaseIO).toOption.map publicationFileIdentity
          if now == some identity then removeOutputFile mod.ltarFile
        logWarning s!"{mod.ltarFile}: does not match the hash recorded when it was packed; rebuilding"
        return none
      let arts? ← mod.unpackLtar archive inputHash fun stage => do
        mod.stageUnpackedHashes stage
        mod.withPublicationLock do
          unless ((← readTraceFile mod.traceFile).forInput inputHash) matches .ok _ do return none
          let now := (← mod.ltarFile.metadata.toBaseIO).toOption.map publicationFileIdentity
          unless now == some identity do return none
          mod.checkSourceUnchanged presetup (mtimeOnly := true)
          mod.publishUnpackedLtar stage
          let trace ← readTraceFile mod.traceFile
          some <$> finish trace
      return arts?.join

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
Otherwise, `leanir` runs once elaboration (`elabArts`) has produced the `.olean`.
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
    let readReplay : JobM (Option ModuleOutputArtifacts × Option Hash) := do
      let elabTrace ← readTraceFile mod.traceFile
      let saved ← readTraceFile mod.irTraceFile
      let compatible := elabMatches elabTrace elabArts
      let outputsHere := mod.irSigFile.pathExists <&&> mod.cFile.pathExists
      let replayed? ← if compatible && (← outputsHere) then do
        if ← saved.replayIfUpToDate mod.irFile depTrace presetup.srcMTime then
          some <$> mod.computeIRArtifacts elabArts true (descrs? := saved.moduleOutputDescrs?)
        else pure none
      else pure none
      return (replayed?, traceInput? elabTrace)
    let (replayed?, elabHash) ← if ← getNoBuild then readReplay else mod.withPublicationLock readReplay
    let arts ← if let some arts := replayed? then pure arts else
        buildActionWith depTrace mod.irTraceFile fun saveTrace => do
        mod.withPinnedOutputStaging #[mod.irSetupFile, mod.irSigFile, mod.irFile, mod.cFile] fun stage pins => do
          let setup ← mkModuleSetup mod presetup
          let some oleanServer := elabArts.oleanServer? | error noServerOLeanError
          let some oleanPrivate := elabArts.oleanPrivate? | error noPrivateOLeanError
          let selfArts := ImportArtifacts.ofArrays #[#[elabArts.olean.path, oleanServer.path, oleanPrivate.path]]
          mod.fetchOutputsUsing #["olean", "olean.server", "olean.private"] (some elabArts)
            (fun _ => mod.pkg.isArtifactCacheReadable)
          fetchImportOutputs setup.importArts (pinForCompiler := true)
          let importArts := setup.importArts.insert mod.name selfArts
          let importsDir := (stage mod.irSetupFile).parent.getD "." / "imports"
          let pinned ← pinImportArtifacts importArts importsDir pins
            (({} : NameMap (Module × ModuleOutputArtifacts)).insert mod.name (mod, elabArts))
          writeFileFlushed (stage mod.irSetupFile) (toJson {setup with importArts := pinned}).pretty
          compileLeanIRTo (stage mod.irSetupFile) (stage mod.irFile) (stage mod.cFile)
            (← getLeanPath) (← getLeanir)
          writeFileFlushed (stage mod.irSetupFile) (toJson {setup with importArts}).pretty
          mod.checkSourceUnchanged presetup
          let sig ← prepareStagedArtifact (stage mod.irSigFile) "ir.sig" false
          let ir ← prepareStagedArtifact (stage mod.irFile) "ir" false
          let c ← prepareStagedArtifact (stage mod.cFile) "c" false
          let published? ← mod.withInputPublication depTrace.hash presetup.irPublication?
              (traceFile := mod.irTraceFile) fun _ => do
            mod.checkSourceUnchanged presetup
            let current ← readTraceFile mod.traceFile
            unless traceInput? current == elabHash && elabMatches current elabArts do return none
            removeFileIfExists mod.irTraceFile
            removeOutputFile mod.ltarFile
            let arts := {elabArts with
              irSig? := some (← publishStagedArtifact mod.irSigFile (stage mod.irSigFile) sig true)
              c? := some (← publishStagedArtifact mod.cFile (stage mod.cFile) c true)
              ir? := some (← publishStagedArtifact mod.irFile (stage mod.irFile) ir true)
              ltar? := none}
            publishStagedFile (stage mod.irSetupFile) mod.irSetupFile
            saveTrace arts
            return some arts
          if let some arts := published? then return arts
          mod.checkImportSources
          error s!"{mod.name}: module outputs changed during IR compilation"
    let arts ← adjustMTime arts mod.irTraceFile
    let arts ← trackOutputsIfEnabled jobHash arts
    return arts
where
  traceInput? : SavedTrace → Option Hash
    | .ok data => some data.depHash
    | _ => none
  elabMatches (elabTrace : SavedTrace) (arts : ModuleOutputArtifacts) : Bool :=
    match elabTrace.moduleOutputDescrs? with
    | some descrs => descrs.oleanParts.map (·.hash) == arts.descrs.oleanParts.map (·.hash)
    | none => true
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
  cache entry that its job's service action wrote (`ModuleBuildState.serviceInputHashes`), else under `jobHash`.
  The entry of a module whose outputs a kept-module check accepted also carries their lineage
  (`{"l": <archive>, "kf": <hash>}`), so that a cache installing the file applies the supersede
  rule to it (`Cache.writeOutputsCore`). A later promotion of the module replaces the entry
  (`Module.promote`).
  -/
  trackOutputsIfEnabled (jobHash : Hash) arts : JobM ModuleOutputArtifacts := do
    if arts.untraced then return arts
    if let some ref ← Internal.getOutputsRef? mod.pkg then
      let hashes ← (← moduleBuildState).serviceInputHashes.atomically (m := BaseIO) get
      let inputHash := (hashes.find? mod.name).getD jobHash
      let (arts, ltar) ← id do
        if let some ltar := arts.ltar? then pure (arts, ltar) else
        let ltar ← mod.packLtar arts (fun a exts => mod.fetchOutputs exts (arts? := some a))
        pure ({arts with ltar? := some ltar}, ltar)
      let entry := match arts.keptFrom? with
        | some hash => Json.mkObj [("l", toJson ltar.descr), ("kf", toJson hash)]
        | none => toJson ltar.descr
      ref.insert inputHash entry (mod.platformIndependent.getD false)
      return arts
    return arts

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

/-- Gives the module a service record before the service takes its C file `file` (`Module.serviceFor`), and returns its
C file after a promotion of this build and, with lazy outputs, the record's output for a request that takes the file by
digest: none when `file` is on disk with other bytes (`importOutputDiffers`). -/
def Module.serviceC? (mod : Module) (s : RemoteSession) (file : FilePath) :
    JobM (Except PromotionError (Option Artifact × Option RemoteExec.RecordOutput)) := do
  let service ← match ← mod.serviceFor s with
    | .ok service => pure service
    | .error e => return .error e
  let c? := service.promoted?.bind (·.c?)
  let output? ← match s.cfg.lazy, c?, service.record.outputs.get? "c" with
    -- A promotion of this build wrote the record's bytes there
    | true, some _, some out => pure (some out)
    | true, none, some out => do
      if ← importOutputDiffers file out then pure none else pure (some out)
    | _, _, _ => pure none
  if c?.isSome && output?.isSome then
    mod.registerServiceReplay s service.record (do (← mod.presetup.fetch).await) (arts? := service.promoted?)
  return .ok (c?, output?)

def Module.fetchCForCompile (mod : Module) (arts : ModuleOutputArtifacts) : JobM Unit := do
  mod.fetchOutputsUsing #["c"] (some arts) (fun _ => pure true)
  let some c := arts.c? | return
  if c.path == mod.cFile || c.held?.isSome then return
  mod.withOutputStaging #[mod.cFile] fun stage => do
    let tmp := stage mod.cFile
    if (← (IO.FS.hardLink c.path tmp).toBaseIO).isOk then
      unless (← Internal.readNativeInput? tmp c.descr).isSome do removeFileIfExists tmp
    unless ← tmp.pathExists do
      let some (bytes, _, _) ← Internal.readNativeInput? c.path c.descr | return
      writeBinFileFlushed tmp bytes
    mod.withPublicationLock do
      let some current := (← readTraceFile mod.traceFile).moduleOutputDescrs? | return
      let selected ← if current.c?.isSome || current.oleanParts.map (·.hash) != arts.descrs.oleanParts.map (·.hash) then
        pure current.c?
      else
        pure ((← readTraceFile mod.irTraceFile).moduleOutputDescrs?.bind (·.c?))
      unless selected.map (·.hash) == some c.hash do return
      -- The object records the canonical C name even though the compiler reads a private copy.
      discard <| publishStagedArtifact mod.cFile tmp c true (linkCache := false)

/--
Recursively build the module's object file from its C file produced by `lean`
with `-DLEAN_EXPORTING` set, which exports Lean symbols defined within the C files.
In service mode, `buildModuleO` builds it (`CCompile`).
-/
def Module.recBuildLeanCToOExport (self : Module) : FetchM (Job FilePath) := do
  let suffix := if (← getIsVerbose) then " (with exports)" else ""
  withRegisterJob s!"{self.name}:c.o{suffix}" <| withCurrPackage self.pkg do
  -- TODO: add option to pass a target triplet for cross compilation
  let leancArgs := self.leancArgs ++ #["-DLEAN_EXPORTING"]
  let leanIncludeDir? ← self.pkg.getLeanIncludeDir?
  let irArtsJob ← self.irArts.fetch
  buildModuleO self "c.o.export" self.coExportFile (← self.c.fetch) self.weakLeancArgs leancArgs
    leanIncludeDir? (srcName? := self.cFile) (promote := self.serviceC?)
    (fetchSource := self.fetchCForCompile (← irArtsJob.await))
    (getSrcHash := do
      let some c := (← irArtsJob.wait?).bind (·.c?) | error noCError
      return c.hash)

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
  -- TODO: add option to pass a target triplet for cross compilation
  let leanIncludeDir? ← self.pkg.getLeanIncludeDir?
  let irArtsJob ← self.irArts.fetch
  buildModuleO self "c.o.noexport" self.coNoExportFile (← self.c.fetch) self.weakLeancArgs
    self.leancArgs leanIncludeDir? (srcName? := self.cFile) (promote := self.serviceC?)
    (fetchSource := self.fetchCForCompile (← irArtsJob.await))
    (getSrcHash := do
      let some c := (← irArtsJob.wait?).bind (·.c?) | error noCError
      return c.hash)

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
  -- TODO: add option to pass a target triplet for cross compilation
  Internal.buildLeanO self.bcoFile (← self.bc.fetch) self.weakLeancArgs self.leancArgs
    (fetchSource := do self.fetchOutputs #["bc"] (arts? := some (← (← self.elabArts.fetch).await)))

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
    setTraceCaption s!"{root.name.toString}:linkInfo"
    let args := root.lib.weakLinkArgs ++ root.lib.linkArgs
    return {args, objs, libs, objTraces? := some (objJobs.map (·.getTrace))}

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
  buildNativeSharedLib .linkShared s!"{mod.name}:dynlib" (remoteBuildPath mod.pkg mod.dynlibFile)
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

def importFileExts : Array String :=
  importArtExts.flatten

/-- Whether a saved service record names an import file missing from the build directory. -/
public def Module.hasMissingImportFiles (mod : Module) : LogIO Bool :=
  mod.hasMissingRecordedOutputs importFileExts.contains

/-- Fetch the parts of a module that Lean can load when importing it. -/
public def Module.fetchImportFiles (mod : Module) (arts? : Option ModuleOutputArtifacts := none) : JobM Unit :=
  mod.fetchOutputs importFileExts arts?

/-- A module of `fetchModuleOutputs` with recorded outputs to fetch. -/
structure HeldOutputs where
  mod : Module
  arts? : Option ModuleOutputArtifacts
  record : RemoteExec.Record
  descrs : ModuleOutputDescrs
  exts : Array String
  files : Array (RemoteExec.RecordOutput × FilePath × Option ArtifactDescr)

/--
`Module.fetchOutputs` of each of `modules` (a module, the outputs to fetch and its selected artifacts). With lazy
outputs, the files that they all miss are materialized together first (`materializeTogether`), and each file that is
then present is checked as `fetchOutputs` checks it; when that check fails, a reader logs the reader message of each
file it misses. A module that still misses a file fetches it on its own, as before: with its replay of a blob that the
batch found lost, the fallback, and the errors of `--no-build` and of a reader's run. After a reader's first failure,
the modules left fetch nothing, so that an outage counts once (exit code 75), and log the reader message of each file
they miss. Eager outputs are fetched one module at a time.
-/
public def fetchModuleOutputs (modules : Array (Module × Array String × Option ModuleOutputArtifacts)) :
    JobM Unit := do
  unless (← getLakeEnv).remoteExec?.any (·.lazy) do
    for (mod, exts, arts?) in modules do mod.fetchOutputs exts arts?
    return
  let mut held : Array HeldOutputs := #[]
  for (mod, exts, arts?) in modules do
    let some (record, descrs, exts) ← mod.recordedOutputs? exts arts? | continue
    let files ← mod.recordedOutputFiles record exts (some descrs) arts?
    if files.isEmpty then
      if arts?.isSome then mod.fetchHeldOutputs record descrs exts arts? none
    else
      held := held.push {mod, arts?, record, descrs, exts, files}
  let reader ← getHeldReader
  let session? ← if held.size > 1 then remoteSession? else pure none
  let (lost, superseded) ← match session? with
    | none => pure (held.map (fun _ => none), ({} : NameSet))
    | some s =>
      let files := held.flatMap fun h => h.files.map (·.2.1)
      let buildDirs : Std.HashMap FilePath FilePath := held.foldl (init := {}) fun dirs h =>
        h.files.foldl (init := dirs) fun dirs (_, file, _) => dirs.insert file h.mod.pkg.buildDir
      withStagedFilesOutside files (← getAugmentedLeanPath)
          (buildDirOf := fun file => buildDirs[file]?) fun stage => do
        let lost ← materializeTogether s (held.map (·.files.map fun (o, file, _) => (o.digest, stage file, o.executable)))
        let mut matched := true
        let mut superseded : NameSet := {}
        for h in held do
          let present ← h.files.filterM fun (_, file, _) => (stage file).pathExists
          unless present.isEmpty do
            match ← h.mod.publishFetchedOutputs h.record present stage with
            | .published => pure ()
            | .wrongBytes => matched := false
            | .superseded _ => superseded := superseded.insert h.mod.name
        unless matched do
          if reader then
            for h in held do
              h.mod.logReaderMessages h.record h.exts h.arts? "not fetched after the failure above"
          failure
        return (lost, superseded)
  let mut failed? : Option Log.Pos := none
  for (h, lost?) in held.zip lost do
    let changed := superseded.contains h.mod.name
    let missing ← h.files.anyM fun (_, file, _) => do return !(← file.pathExists)
    unless missing || changed do continue
    if failed?.isSome then
      h.mod.logReaderMessages h.record h.exts h.arts? "not fetched after the failure above"
    else if changed then
      let reselect : JobM Unit := do
        h.mod.checkImportSources
        if h.arts?.isSome then
          -- A setup already selected artifact hashes. Its caller still reads these canonical paths.
          let selected ← h.mod.recordedOutputFiles h.record h.exts (some h.descrs) h.arts? (missingOnly := false)
          unless ← recordedFilesMatch selected do
            h.mod.logReaderMessages h.record h.exts h.arts? ReaderFetchFailure.superseded.reason
            error s!"{h.mod.name}: the selected service output is no longer available"
        else
          h.mod.fetchOutputs h.exts
      if reader then
        try reselect catch pos => failed? := some pos
      else
        reselect
    else if reader then
      try h.mod.fetchHeldOutputs h.record h.descrs h.exts h.arts? lost? catch pos => failed? := some pos
    else
      h.mod.fetchHeldOutputs h.record h.descrs h.exts h.arts? lost?
  if let some pos := failed? then throw pos

/-- Fetches the parts of `modules` that Lean can load when importing them, with their selected artifacts when given. -/
public def fetchImportFilesOf (modules : Array (Module × Option ModuleOutputArtifacts)) : JobM Unit :=
  fetchModuleOutputs (modules.map fun (mod, arts?) => (mod, importFileExts, arts?))

/-- Fetches all outputs of the saved service actions of `modules`. -/
public def fetchAllOutputsOf (modules : Array Module) : JobM Unit :=
  fetchModuleOutputs (modules.map fun mod => (mod, (mod.remoteOutputFiles true).toArray.map (·.2.1), none))

def fetchSetupImportFiles (imports : Array Module) : JobM Unit := do
  let modules ← imports.mapM fun imp => do
    let arts ← (← imp.elabArts.fetch).await
    return (imp, some arts)
  fetchImportFilesOf modules

def fetchEditedImportFiles (fileName : String) (directImports : Array Module) : JobM Unit := do
  unless (← getLakeEnv).remoteExec?.any (·.lazy) do return
  fetchSetupImportFiles (← (← computeTransImportsAux fileName directImports).await)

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
  let fileName := mod.relLeanFile.toString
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
  impInfoJob.bindM (sync := true) fun info => do
  impLibsJob.bindM (sync := true) fun impLibs => do
  externLibsJob.bindM (sync := true) fun externLibs => do
  dynlibsJob.bindM (sync := true) fun dynlibs => do
  pluginsJob.mapM fun plugins => do
    let {dynlibs, plugins} ← computeModuleDeps impLibs externLibs dynlibs plugins
    let transImpArts ← fetchTransImportArts directImports info.directArts !header.isModule
    fetchEditedImportFiles fileName localImports
    return {
      name := mod.name
      package? := mod.pkg.id?
      isModule := header.isModule
      imports? := none
      importArts := transImpArts
      dynlibs := dynlibs.map (·.path)
      plugins := plugins.map (·.path)
      options := mod.serverOptions
    }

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
  impInfoJob.bindM (sync := true) fun info =>
  impLibsJob.bindM (sync := true) fun impLibs =>
  dynlibsJob.bindM (sync := true) fun dynlibs =>
  pluginsJob.bindM (sync := true) fun plugins =>
  externLibsJob.mapM fun externLibs => do
    let {dynlibs, plugins} ← computeModuleDeps impLibs externLibs dynlibs plugins
    let transImpArts ← fetchTransImportArts imports info.directArts !header.isModule
    fetchEditedImportFiles fileName localImports
    return {
      name := `_unknown
      isModule := header.isModule
      imports? := none
      importArts := transImpArts
      dynlibs := dynlibs.map (·.path)
      plugins := plugins.map (·.path)
      options := leanOpts
    }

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
    let setupJob ← mod.setup.fetch
    let fetchImports := (← getLakeEnv).remoteExec?.any (·.lazy)
    setupJob.mapM (sync := !fetchImports) fun setup => do
      if fetchImports then
        fetchSetupImportFiles (← (← mod.transImports.fetch).await)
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
