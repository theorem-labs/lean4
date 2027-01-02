/-
Copyright (c) 2022 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.FacetConfig
import Lake.Build.Common
import Lake.Build.RemoteExec
import Lake.Build.Targets
import Lake.Build.Job.Register
import Lake.Build.Target.Fetch
import Lake.Build.Infos
import Lake.Util.Proc
import Lake.Util.BuildSlots

/-! # Library Facet Builds
Build function definitions for a library's builtin facets.
-/

open System Lean

namespace Lake

/-! ## Build Lean & Static Lib -/

/--
The imports of each module that the walk of `localModules` reaches: the roots, and the modules of the library (`inLib`)
that a reached module whose imports could be read imports. They are read one level at a time: the read of each module of
a level is started (`start`) before any of them is awaited (`await`, which gives `none` if the imports cannot be read),
so that the reads run side by side and the walk waits once for each level instead of once for each module.

The map and the modules already reached are keyed by `key`, which tells apart what the walk's `BEq` takes as one: for a
`Module`, whose `BEq` compares its name alone, the package and the name (`Module.key`). Two packages can each have a
module of a name and a library of a name, and an import of that name can give the other package's module; each of the
two then has its own imports in the map.
-/
public def localImports {α κ β : Type u} {m : Type u → Type v} [Monad m] [BEq κ] [Hashable κ] (roots : Array α)
    (key : α → κ) (start : α → m β)
    (await : β → m (Option (Array α))) (inLib : α → Bool) : m (Std.HashMap κ (Option (Array α))) := do
  let mut seen : Std.HashSet κ := {}
  let mut level : Array α := #[]
  for root in roots do
    unless seen.contains (key root) do
      seen := seen.insert (key root)
      level := level.push root
  let mut graph : Std.HashMap κ (Option (Array α)) := {}
  -- each module enters one level at most (`seen`), so the levels end
  while !level.isEmpty do
    let mut reads : Array (α × β) := #[]
    for mod in level do
      let read ← start mod
      reads := reads.push (mod, read)
    let mut next : Array α := #[]
    for (mod, read) in reads do
      let imps? ← await read
      graph := graph.insert (key mod) imps?
      if let some imps := imps? then
        for imp in imps do
          if inLib imp && !seen.contains (key imp) then
            seen := seen.insert (key imp)
            next := next.push imp
    level := next
  return graph

/--
The modules of a library (`LeanLib.recCollectLocalModules`): from each root in order (`libraryModules`), depth-first,
each module after the modules of the library (`inLib`) that it imports, each once (by the `BEq` of `α`). A root whose
imports cannot be read (`await` gives `none`) still counts; a module reached only through an import does not. The second
component tells whether some imports could not be read.

The imports are read first, level by level from the roots (`localImports`, keyed by `key`), and the walk then runs on
what they gave, without waiting. The imports of each module that the walk reaches are read once, and each module that
the walk reaches follows its own imports (those of its `key`), as in a walk that awaited each module in turn. Where the
`BEq` of `α` takes two modules of different keys as one, the walk reads the imports of both and reaches the first.
-/
public partial def localModules {α κ β : Type u} {m : Type u → Type v} [Monad m] [BEq α] [Hashable α] [BEq κ]
    [Hashable κ] (roots : Array α) (key : α → κ)
    (start : α → m β) (await : β → m (Option (Array α))) (inLib : α → Bool) : m (Array α × Bool) := do
  let graph ← localImports roots key start await inLib
  let mut st : Std.HashSet α × Array α × Bool := ({}, #[], false)
  for root in roots do
    st := go graph root st false
  return (st.2.1, st.2.2)
where
  go (graph : Std.HashMap κ (Option (Array α))) (root : α) (st : Std.HashSet α × Array α × Bool) (viaImport : Bool) :
      Std.HashSet α × Array α × Bool := Id.run do
    let (set, mods, hasErrors) := st
    if set.contains root then
      return st
    let set := set.insert root
    let some imps := graph.getD (key root) none
      | return (set, if viaImport then mods else mods.push root, true)
    let mut st := (set, mods, hasErrors)
    for mod in imps do
      if inLib mod then
        st := go graph mod st true
    return (st.1, st.2.1.push root, st.2.2)

/--
Collect the local modules of a library (`localModules`).
That is, the modules from `getModuleArray` plus their local transitive imports.

The walk reads the library's sources only after the library's extra dependencies (e.g., `needs`) have finished, as
`Module.recFetchPreSetup` does for each module, so that they can write or change the sources ([1]). It does not
fail when they fail: the builds of the library's modules await them and report the failure. A library without globs
has no modules (`getModuleArray` expands only the globs), so its walk reads no source and does not wait.

[1]: https://github.com/leanprover/lean4/issues/13598
-/
def LeanLib.recCollectLocalModules
  (self : LeanLib) : FetchM (Job (Array Module))
:= ensureJob do
  unless self.config.globs.isEmpty do
    discard <| (← self.extraDep.fetch).wait
  let roots ← self.getModuleArray
  let roots := if roots.size < 2 || (← getLakeEnv).remoteExec?.isNone then roots else
    -- Compare module components, not their rendered paths, so a prefix precedes its descendants.
    (roots.map fun mod => (mod.name.components, mod)).qsort
      (fun a b => a.1.lex b.1 Name.lt) |>.map Prod.snd
  -- The walk fetches the `imports` job of each module of a level (the roots first) before it awaits any of them, so the
  -- sources are read side by side instead of one after another (`localImports`). The imports it read are keyed by
  -- package and name (`Module.key`): a module of another package can have the name of one of this library's.
  -- Importers report failures reached through imports. Directly reached modules
  -- stay in the collection so their build jobs report those failures.
  let (mods, hasErrors) ← localModules (m := FetchM) roots Module.key (fun mod => mod.imports.fetch)
    (fun job => do job.waitUnlessCanceled?) (·.lib.name == self.name)
  if hasErrors then
    -- This is not considered a fatal error because we want the modules
    -- built to provide better error categorization in the monitor.
    logError s!"{self.name}: some modules have bad imports or could not be read"
  return Job.pure mods

/-- The `LibraryFacetConfig` for the builtin `modulesFacet`. -/
def LeanLib.modulesFacetConfig : LibraryFacetConfig modulesFacet :=
  mkFacetJobConfig LeanLib.recCollectLocalModules (buildable := false)

def LeanLib.recBuildElabArts (self : LeanLib) : FetchM (Job Unit) := do
  let mods ← (← self.modules.fetch).await
  return Job.zipWithAll (fun _ _ => ()) Job.nil (← mods.mapM (·.elabArts.fetch))

/-- The `LibraryFacetConfig` for the builtin `elabArtsFacet`. -/
public def LeanLib.elabArtsFacetConfig : LibraryFacetConfig elabArtsFacet :=
  mkFacetJobConfig recBuildElabArts

def LeanLib.recBuildIRArts (self : LeanLib) : FetchM (Job Unit) := do
  let mods ← (← self.modules.fetch).await
  return Job.zipWithAll (fun _ _ => ()) Job.nil (← mods.mapM (·.irArts.fetch))

/-- The `LibraryFacetConfig` for the builtin `irArtsFacet`. -/
public def LeanLib.irArtsFacetConfig : LibraryFacetConfig irArtsFacet :=
  mkFacetJobConfig recBuildIRArts

/-- The `LibraryFacetConfig` for the builtin `leanArtsFacet`. -/
public def LeanLib.leanArtsFacetConfig : LibraryFacetConfig leanArtsFacet :=
  mkFacetJobConfig (memoize := false) (·.irArts.fetch)

/--
Builds the static library of the library's modules' objects (and its `moreLinkObjs`), with the archiver of the Lean
installation (`getLeanAr`), or, for the Lean core build on macOS, `libtool`. The trace holds the objects' traces, the
environment of the native action (`addCcEnvTrace`), the toolchain's native files (`addNativeCompileTrace`, its bundled
archiver among them) and the bytes of the archiver that runs (`addArchiverTrace`).
-/
@[specialize] def LeanLib.recBuildStatic
  (self : LeanLib) (shouldExport : Bool) : FetchM (Job FilePath)
:= do
  let suffix :=
    if (← getIsVerbose) then
      if shouldExport then " (with exports)" else " (without exports)"
    else
      ""
  withRegisterJob s!"{self.name}:static{suffix}" <| withCurrPackage self.pkg do
  let mods ← (← self.modules.fetch).await
  let oJobs ← mods.flatMapM fun mod =>
    mod.nativeFacets shouldExport |>.mapM (·.fetch mod)
  let moreOJobs ← self.moreLinkObjs.mapM (·.fetchIn self.pkg)
  let libFile := if shouldExport then self.staticExportLibFile else self.staticLibFile
  let bootstrap := self.pkg.bootstrap
  (Job.collectArray (oJobs ++ moreOJobs) "objs").mapM fun oFiles => do
    addCcEnvTrace
    addNativeCompileTrace
    let ar ← getLeanAr
    let tools ← addArchiverTrace (if bootstrap && System.Platform.isOSX then "libtool" else ar)
    let reuse ← Internal.nativeReuse tools
    let keys ← Internal.addInputKeys oFiles
    -- The fetch of lazy objects runs before the library's native lock, and only for a link (`prepare`)
    let art ← buildArtifactUnlessUpToDate libFile (ext := "a") (restore := true) (reuse := reuse)
        (prepare := fetchNativeFiles oFiles) do
      Internal.withStableLinkInputs oFiles keys do
      if bootstrap then
        -- The Lean core build is not built with the bundled `llvm-ar`,
        -- so it must be special-cased to resolve issues with the system `ar`.
        if System.Platform.isOSX then
          -- macOS BSD `ar` does not support `@file` response files.
          -- Use `libtool -static -filelist` instead, which handles long argument lists natively.
          createParentDirs libFile
          let filelistPath := libFile.addExtension "filelist"
          let h ← IO.FS.Handle.mk filelistPath .write
          oFiles.forM fun f => h.putStr s!"{f}\n"
          withBuildSlot <| proc (lend := true) {cmd := "libtool", args := #["-static", "-o",
            libFile.toString, "-filelist", filelistPath.toString]}
        else if System.Platform.isWindows then
          -- The Lean core build requires a thin static library
          -- with exported symbols as part of its build process on Windows.
          compileStaticLib libFile oFiles ar (thin := shouldExport)
        else
          -- The normal build process currently works fine on Linux.
          compileStaticLib libFile oFiles ar
      else
        compileStaticLib libFile oFiles ar
    return art.path

/-- The `LibraryFacetConfig` for the builtin `staticFacet`. -/
public def LeanLib.staticFacetConfig : LibraryFacetConfig staticFacet :=
  mkFacetJobConfig (LeanLib.recBuildStatic · false)

/-- The `LibraryFacetConfig` for the builtin `staticExportFacet`. -/
public def LeanLib.staticExportFacetConfig : LibraryFacetConfig staticExportFacet :=
  mkFacetJobConfig (LeanLib.recBuildStatic · true)

/-! ## Build Shared Lib -/

/--
The libraries that a library's shared library depends on (`LeanLib.recBuildShared`): the libraries of its modules'
transitive imports (`modTransImports`, one array per module, in the order of the library's modules), each once, in the
order first reached, without the library itself (`selfLib`). Each is given as the first import reached in it. The
build adds the library's `moreLinkLibs` and its package's external libraries after them.
-/
@[inline] def sharedLibDeps [BEq α] [Hashable α] (selfLib : Name) (modTransImports : Array (Array α))
    (libOf : α → Name) : Array α :=
  let imps := modTransImports.foldl (init := (OrdHashSet.empty : OrdHashSet α)) (·.appendArray ·)
  (imps.foldl (init := (({} : NameSet).insert selfLib, #[])) fun (libs, out) imp =>
    if libs.contains (libOf imp) then (libs, out) else (libs.insert (libOf imp), out.push imp)).2

/--
Build the library's shared library. In service mode, `buildNativeSharedLib` decides whether the build service links it
(`LinkSharedLibrary`).
-/
def LeanLib.recBuildShared (self : LeanLib) : FetchM (Job Dynlib) := do
  withRegisterJob s!"{self.name}:shared" <| withCurrPackage self.pkg do
  let mods ← (← self.modules.fetch).await
  let objJobs ← mods.flatMapM fun mod =>
    mod.nativeFacets true |>.mapM (·.fetch mod)
  let objJobs ← self.moreLinkObjs.foldlM (init := objJobs)
    (·.push <$> ·.fetchIn self.pkg)
  let libJobs ← id do
    -- Fetch dependency dynlibs
    -- for situations that need them (see `Dynlib.deps`)
    let modImps ← mods.mapM fun mod => do return (← (← mod.transImports.fetch).await)
    let jobs ← (sharedLibDeps self.name modImps (·.lib.name)).mapM (·.lib.shared.fetch)
    let jobs ← self.moreLinkLibs.foldlM
      (·.push <$> ·.fetchIn self.pkg) jobs
    let jobs ← self.pkg.externLibs.foldlM
      (·.push <$> ·.dynlib.fetch) jobs
    return jobs
  let rel? := (remoteBuildPath self.pkg self.sharedLibFile).map fun _ =>
    remoteLibraryPath self.pkg self.libName
  buildNativeSharedLib .linkSharedLibrary s!"{self.pkg.prettyName}/{self.name}:shared"
    rel? self.libName self.sharedLibFile objJobs libJobs self.weakLinkArgs self.linkArgs self.isPlugin

/-- The `LibraryFacetConfig` for the builtin `sharedFacet`. -/
public def LeanLib.sharedFacetConfig : LibraryFacetConfig sharedFacet :=
  mkFacetJobConfig LeanLib.recBuildShared

/-! ## Other -/

/--
Build extra target dependencies of the library (e.g., `extraDepTargets`, `needs`). -/
def LeanLib.recBuildExtraDepTargets (self : LeanLib) : FetchM (Job Unit) := do
  let mut job := Job.nil s!"{self.pkg.baseName}/{self.name}:extraDep"
  job := job.mix (← self.pkg.extraDep.fetch)
  for target in self.extraDepTargets do
    job := job.mix (← self.pkg.fetchTargetJob target)
  for key in self.config.needs do
    job := job.mix (← key.fetchIn self.pkg)
  return job

/-- The `LibraryFacetConfig` for the builtin `extraDepFacet`. -/
public def LeanLib.extraDepFacetConfig : LibraryFacetConfig extraDepFacet :=
  mkFacetJobConfig LeanLib.recBuildExtraDepTargets

/-- Build the default facets for the library. -/
def LeanLib.recBuildDefaultFacets (self : LeanLib) : FetchM (Job Unit) := do
  Job.mixArray <$> self.defaultFacets.mapM fun facet => do
    let job ← (self.facetCore facet).fetch
    return job.toOpaque

/-- The `LibraryFacetConfig` for the builtin `defaultFacet`. -/
public def LeanLib.defaultFacetConfig : LibraryFacetConfig defaultFacet :=
  mkFacetJobConfig LeanLib.recBuildDefaultFacets

/--
A name-configuration map for the initial set of
Lean library facets (e.g., `lean`, `static`, `shared`).
-/
public def LeanLib.initFacetConfigs : DNameMap LeanLibFacetConfig :=
  DNameMap.empty
  |>.insert defaultFacet defaultFacetConfig
  |>.insert modulesFacet modulesFacetConfig
  |>.insert elabArtsFacet elabArtsFacetConfig
  |>.insert irArtsFacet irArtsFacetConfig
  |>.insert leanArtsFacet leanArtsFacetConfig
  |>.insert staticFacet staticFacetConfig
  |>.insert staticExportFacet staticExportFacetConfig
  |>.insert sharedFacet sharedFacetConfig
  |>.insert extraDepFacet extraDepFacetConfig

@[inherit_doc LeanLib.initFacetConfigs]
public abbrev initLibraryFacetConfigs : DNameMap LibraryFacetConfig :=
  LeanLib.initFacetConfigs
