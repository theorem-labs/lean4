/-
Copyright (c) 2022 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.FacetConfig
public import Lake.Build.Job.Monad
public import Lake.Build.Infos
import Lake.Util.Git
import Lake.Util.IO
import Lake.Util.Url
import Lake.Build.Common
import Lake.Build.Targets
import Lake.Build.Job.Register
import Lake.Reservoir

/-! # Package Facet Builds
Build function definitions for a package's builtin facets.
-/

open System
namespace Lake
open Lean (Name)

/-- Fetch the package's direct dependencies. -/
def Package.recFetchDeps (self : Package) : FetchM (Job (Array Package)) := do
  return Job.pure self.depPkgs

/-- The `PackageFacetConfig` for the builtin `depsFacet`. -/
public def Package.depsFacetConfig : PackageFacetConfig depsFacet :=
  mkFacetJobConfig recFetchDeps (buildable := false)

/-- Compute a topological ordering of the package's transitive dependencies. -/
def Package.recComputeTransDeps (self : Package) : FetchM (Job (Array Package)) := ensureJob do
  (pure ·.toArray) <$> self.depPkgs.foldlM (init := OrdPackageSet.empty) fun deps dep => do
    let depDeps ← (← fetch <| dep.transDeps).await
    return depDeps.foldl (·.insert ·) deps |>.insert dep

/--
Collects the Lean modules of the package's default targets: the modules of each default library,
and the root of each default executable together with its local transitive imports. A default
target that builds no Lean modules, such as a custom target, contributes nothing.
-/
def Package.recCollectDefaultModules (self : Package) : FetchM (Job (Array Module)) := ensureJob do
  let mut mods := #[]
  let mut seen : ModuleSet := ∅
  for target in self.defaultTargets do
    let targetMods ←
      if let some lib := self.findLeanLib? target then
        (← lib.modules.fetch).await
      else if let some exe := self.findLeanExe? target then
        let imports ← (← exe.root.transImports.fetch).await
        pure <| imports.push exe.root
      else
        pure #[]
    for mod in targetMods do
      unless seen.contains mod do
        seen := seen.insert mod
        mods := mods.push mod
  return Job.pure mods

/-- The `PackageFacetConfig` for the builtin `defaultModulesFacet`. -/
public def Package.defaultModulesFacetConfig : PackageFacetConfig defaultModulesFacet :=
  mkFacetJobConfig Package.recCollectDefaultModules (buildable := false)

/-- The `PackageFacetConfig` for the builtin `transDepsFacet`. -/
public def Package.transDepsFacetConfig : PackageFacetConfig transDepsFacet :=
  mkFacetJobConfig recComputeTransDeps (buildable := false)

/--
Tries to download and unpack the package's cached build archive
(e.g., from Reservoir or GitHub).
-/
def Package.fetchOptBuildCacheCore (self : Package) : FetchM (Job Bool) := do
  if self.preferReleaseBuild then
    self.optGitHubRelease.fetch
  else
    self.optReservoirBarrel.fetch

/-- The `PackageFacetConfig` for the builtin `optBuildCacheFacet`. -/
public def Package.optBuildCacheFacetConfig : PackageFacetConfig optBuildCacheFacet :=
  mkFacetJobConfig (·.fetchOptBuildCacheCore)

/--
Takes the lock of the package's build archive `archiveFile`, an exclusive `flock` of `<archive>.lock` (the file stays;
the kernel releases the lock when the process dies), and returns its handle. A fetch of the archive holds it while it
downloads and unpacks the archive and writes its trace (`Package.fetchBuildArchive`), and a build that may fetch holds it
while it decides (`Package.maybeFetchBuildCache`): so no build decides on, or removes, a build directory that an unpack
is filling, in this process (a `flock` of another open file waits, also in the process that holds it) or in another
that shares the package's build directory (workspaces that require one path package hold no lock in common). A wait
says so on the standard error, as the wait for the workspace's build lock does (`Workspace.withBuildLock`).
-/
def lockBuildArchive (archiveFile : FilePath) : IO IO.FS.Handle := do
  let file := archiveFile.addExtension "lock"
  createParentDirs file
  let h ← IO.FS.Handle.mk file .append
  unless (← h.tryLock) do
    eprintInfoProcess s!"waiting for another fetch of {archiveFile} to end (lock: {file})"
    IO.ofExcept <| ← IO.wait <| ← IO.asTask (prio := .dedicated) h.lock
  return h

/-- Whether the real path of `path` is `dir`, itself a real path, or lies below it: never for a path that does not exist. -/
def isRealPathIn (dir path : FilePath) : BaseIO Bool := do
  let .ok real ← (IO.FS.realPath path).toBaseIO
    | return false
  let parts (p : FilePath) := p.components.filter (!·.isEmpty)
  return (parts dir).isPrefixOf (parts real)

/--
A file or directory of the package that is not Lake's to remove and lies in `dir`, the real path of its build directory:
the package's own directory or `.lake`, its configuration file, or a source of one of its libraries or executables. A
`buildDir` such as `"."` or `"src"` gives one. Also the directory of a root's or glob's submodules where `dir` lies in
it, since `dir` can then hold some of them.
-/
def Package.sourceIn? (self : Package) (dir : FilePath) : BaseIO (Option FilePath) := do
  let mut paths := #[self.dir, self.lakeDir, self.pkgsDir, self.configFile]
  for lib in self.leanLibs do
    paths := paths.push lib.srcDir
    let names := lib.roots ++ lib.config.globs.map fun
      | .one n | .submodules n | .andSubmodules n => n
    for name in names do
      let file := Lean.modToFilePath lib.srcDir name "lean"
      let submodules := file.withExtension ""
      if let .ok real ← (IO.FS.realPath submodules).toBaseIO then
        if ← isRealPathIn real dir then return some submodules
      paths := paths ++ #[file, submodules]
  for exe in self.leanExes do
    paths := paths ++ #[exe.root.lib.srcDir, exe.root.leanFile]
  paths.findM? (isRealPathIn dir ·)

/-- Removes the build directory `dir`, if it exists. One that is a link or a mount point is emptied and stays. -/
def removeBuildDir (dir : FilePath) : IO Unit := do
  unless ← dir.pathExists do return
  for ent in (← dir.readDir) do
    if (← ent.path.symlinkMetadata).type == .dir then
      removeDirAllIfExists ent.path
    else
      removeFileIfExists ent.path
  if (← dir.symlinkMetadata).type == .symlink then return
  if let .error e ← (IO.FS.removeDir dir).toBaseIO then
    unless (← dir.readDir).isEmpty do throw e -- an empty one is, e.g., a mount point (`EBUSY`)

/--
Under the lock of `archiveFile`, one of the package's build archives (`lockBuildArchive`): if an unpack of it did not
end (its file `<archive>.unpacking` is there, `Package.fetchBuildArchive`), removes the archive's trace, the package's
build directory, which holds a part of the archive's files, and then that file. Returns whether it did. Since the fetch
that wrote the file held the lock until its unpack ended, the file under the lock is the mark of an unpack that was cut
(a killed Lake) or failed: never of one that runs.

A build directory that is a link or a mount point is emptied, and stays (`removeBuildDir`). One that holds the package's
sources (`Package.sourceIn?`) is not touched: this fails, and the file stays, so no build trusts the cut files.
-/
def Package.clearCutUnpack (self : Package) (archiveFile : FilePath) : LogIO Bool := do
  let unpacking := archiveFile.addExtension "unpacking"
  unless ← unpacking.pathExists do return false
  match (← (IO.FS.realPath self.buildDir).toBaseIO) with
  | .ok real =>
    if let some path ← self.sourceIn? real then
      error s!"{self.baseName}: an unpack of {archiveFile} did not end, and Lake does not remove its build directory \
        '{self.buildDir}', which can hold sources ('{path}'); remove the archive's files there, then '{unpacking}'"
  | .error (.noFileOrDirectory ..) => pure ()
  | .error e => error s!"{self.baseName}: the build directory '{self.buildDir}' could not be read: {e}"
  logInfo s!"{self.baseName}: an unpack of {archiveFile} did not end; its build directory is removed"
  removeFileIfExists (archiveFile.addExtension "trace")
  removeBuildDir self.buildDir
  removeFileIfExists unpacking
  return true

/--
Whether the package's build directory exists, decided under the lock of each of its build archives whose lock file
exists, or that a fetch of this build would use (`fetches`): an unpack that fills it is waited for, and one that was cut
is cleared first (`Package.clearCutUnpack`). A package that never fetched gets no lock file.
-/
def Package.settledBuildDir (self : Package) (fetches : Bool) : LogIO Bool := do
  let locks ← IO.mkRef (#[] : Array IO.FS.Handle)
  try
    for archive in #[self.buildArchiveFile, self.barrelFile] do
      if fetches || (← (archive.addExtension "lock").pathExists) then
        let h ← lockBuildArchive archive
        locks.modify (·.push h)
        discard <| self.clearCutUnpack archive
    self.buildDir.pathExists
  finally
    for h in (← locks.get) do discard <| h.unlock.toBaseIO

/-- Whether an unpack of one of the package's build archives did not end, or still runs: its file `<archive>.unpacking` is
there, and the build directory holds a part of the archive's files, some of them beside the `.hash` of a whole one. -/
public def Package.hasCutUnpack (self : Package) : BaseIO Bool :=
  #[self.buildArchiveFile, self.barrelFile].anyM fun archive =>
    (archive.addExtension "unpacking").pathExists

/--
Before the first job of a build: waits for an unpack that fills the build directory of one of the build's packages, and
clears one that was cut (`Package.settledBuildDir`). A module waits for its package's `extraDep`, where a dependency's
archive is fetched, but a custom target waits for nothing, and its replay takes the `.hash` beside a cut file
(`buildFileUnlessUpToDate'`). A build that may build nothing (`mayBuild := false`) takes no lock, whose file it would
write, and clears nothing: it fails.
-/
public def settleCutUnpacks (pkgs : Array Package) (mayBuild : Bool) : LogIO Unit := do
  for pkg in pkgs do
    if ← pkg.hasCutUnpack then
      unless mayBuild do
        error s!"{pkg.baseName}: an unpack into its build directory did not end; the package needs to be rebuilt"
      discard <| pkg.settledBuildDir true

/-- Tries to download the package's build cache (if configured). -/
def Package.maybeFetchBuildCache (self : Package) : FetchM (Job Bool) := do
  let fetches :=
    (← getTryCache) &&
    (self.preferReleaseBuild || -- GitHub release
      ((self.scope == "leanprover" || self.scope == "leanprover-community")
        && !(← getElanToolchain).isEmpty)) -- Reservoir
  -- Decided once no unpack fills the build directory; one that a cut unpack left is no prebuilt one: it goes, and the
  -- archive is fetched again. `--no-build` takes no lock, whose file it would write
  let hasBuildDir ← if (← getNoBuild) then do pure (← self.buildDir.pathExists)
    else do pure (← self.settledBuildDir fetches)
  let shouldFetch := fetches && !hasBuildDir -- do not automatically clobber prebuilt artifacts
  if shouldFetch then
    self.optBuildCache.fetch
  else
    return pure true

@[inline]
def Package.optFacetDetails (self : Package) (facet : Name) : JobM String := do
  if (← getIsVerbose) then
    return s!" (see '{self.baseName}:{Name.eraseHead facet}' for details)"
  else
    return " (run with '-v' for details)"

/--
Tries to download and unpack the package's cached build archive
(e.g., from Reservoir or GitHub). Prints a warning on failure.
-/
def Package.maybeFetchBuildCacheWithWarning (self : Package) := do
  let job ← self.maybeFetchBuildCache
  job.mapM fun success => do
    unless success do
      if self.preferReleaseBuild then
        let details ← self.optFacetDetails optGitHubReleaseFacet
        logWarning s!"building from source; failed to fetch GitHub release{details}"
      else
        let details ← self.optFacetDetails optReservoirBarrelFacet
        logVerbose s!"building from source; failed to fetch Reservoir build{details}"

/--
Build the `extraDepTargets` for the package.
Also, if the package is a dependency, maybe fetch its build cache.
-/
def Package.recBuildExtraDepTargets (self : Package) : FetchM (Job Unit) :=
  withRegisterJob s!"{self.baseName}:extraDep" do
  let mut job := Job.nil s!"@{self.baseName}:extraDep"
  -- Fetch build cache if this package is a dependency
  unless self.isRoot do
    job := job.add (← self.maybeFetchBuildCacheWithWarning)
  -- Build this package's extra dep targets
  for target in self.extraDepTargets do
    job := job.mix (← self.fetchTargetJob target)
  return job

/-- The `PackageFacetConfig` for the builtin `dynlibFacet`. -/
public def Package.extraDepFacetConfig : PackageFacetConfig extraDepFacet :=
  mkFacetJobConfig Package.recBuildExtraDepTargets

/-- Compute the package's Reservoir barrel URL. -/
def Package.getBarrelUrl (self : Package) : JobM String := do
  if self.scope.isEmpty then
    error "package has no Reservoir scope"
  let repo := GitRepo.mk self.dir
  let some rev ← repo.getHeadRevision?
    | error "failed to resolve HEAD revision"
  let env ← getLakeEnv
  let mut url := Reservoir.pkgApiUrl env self.scope self.reservoirName
  if env.toolchain.isEmpty then
    error "Lean toolchain not known; Reservoir only hosts builds for known toolchains"
  url := s!"{url}/barrel?rev={rev}&toolchain={uriEncode env.toolchain}"
  return url

/-- Compute the package's GitHub release URL. -/
def Package.getReleaseUrl (self : Package) : JobM String := do
  let repo := GitRepo.mk self.dir
  let repoUrl? := self.releaseRepo? <|> self.remoteUrl?
  let some repoUrl := repoUrl? <|> (← repo.getFilteredRemoteUrl?)
    | error "release repository URL not known; \
        the package may need to set 'releaseRepo'"
  let some tag ← repo.findTag?
    | let rev ← if let some rev ← repo.getHeadRevision? then pure s!" '{rev}'" else pure ""
      error s!"no release tag found for revision{rev}"
  return s!"{repoUrl}/releases/download/{tag}/{self.buildArchive}"

/--
Unpacks the build archive `file` of the package into its build directory, and removes the shared-cache mark from each
trace there (`removeRemoteCacheMarksUnder`): `lake pack` keeps each trace as it is. The walk runs also when the unpack
fails, which can leave the members tar extracted before it stopped. The unpack fails when the walk throws or returns
`false`, and otherwise with the untar's error, if any. An optional fetch of a release archive
(`mkOptBuildArchiveFacetConfig`) goes on after that failure, so a marked trace that the walk could neither replace nor
remove keeps its mark.
-/
public def Package.unpackBuildArchive (self : Package) (file : FilePath) : LogIO PUnit := do
  try
    untar file self.buildDir
  finally
    if (← self.buildDir.pathExists) then
      unless (← removeRemoteCacheMarksUnder self.buildDir) do
        error s!"{file}: the shared-cache mark could not be removed from every unpacked trace"

/--
`lake unpack`: unpacks `file` into the package's build directory under the locks of both of its build archives
(`lockBuildArchive`), taken in the order that `Package.settledBuildDir` takes them, so that no fetch or build decision of
this process or of another sees the build directory while the unpack fills it. An earlier unpack that was cut is cleared
first (`Package.clearCutUnpack`). While the untar runs, the mark `<archive>.unpacking` of `Package.buildArchiveFile`
exists, whichever file is unpacked: an unpack that does not end (a killed Lake, or a failed `tar`) leaves it, and the
next build of the package (`settleCutUnpacks`) or fetch of an archive removes the build directory. So a `file`
that does not exist is refused before the mark is written: nothing of it was unpacked, and the build directory stays.
-/
public def Package.unpackBuildArchiveLocked (self : Package) (file : FilePath) : LogIO PUnit := do
  unless ← file.pathExists do
    error s!"{file}: no such build archive"
  let locks ← IO.mkRef (#[] : Array IO.FS.Handle)
  try
    for archive in #[self.buildArchiveFile, self.barrelFile] do
      let h ← lockBuildArchive archive
      locks.modify (·.push h)
      discard <| self.clearCutUnpack archive
    let unpacking := self.buildArchiveFile.addExtension "unpacking"
    IO.FS.writeFile unpacking ""
    self.unpackBuildArchive file
    removeFileIfExists unpacking
  finally
    for h in (← locks.get) do discard <| h.unlock.toBaseIO

/--
Tries to download and unpack a build archive for the package from a URL.

All of it runs under the archive's lock (`lockBuildArchive`), so no other fetch or decision of this process or of
another sees the build directory while the unpack fills it. The archive's trace is written only once the unpack has
ended (`buildAction`, which removes the old one first): while it runs, the trace is gone, and the file
`<archive>.unpacking` exists. An unpack that did not end (a killed Lake, or a failed `tar`) leaves a part of the
archive's files, among them a library without all of its bytes beside the `.hash` of the whole one, which
`fetchFileHash` would trust, and that file. After a failed `tar` this fetch removes the build directory at once
(`Package.clearCutUnpack`), since the build goes on from source where the archive is optional
(`Package.mkOptBuildArchiveFacetConfig`). After a killed Lake the next fetch, or the next build that may fetch
(`Package.maybeFetchBuildCache`), finds that file under the lock, removes the archive's trace and the build directory,
and the archive is fetched and unpacked again. `--no-build` takes no lock, whose file it would write, and removes
nothing: it refuses an archive whose unpack did not end.
-/
def Package.fetchBuildArchive
  (self : Package) (url : String) (archiveFile : FilePath)
  (headers : Array String := #[])
: JobM PUnit := do
  let depTrace := Hash.ofString url
  let traceFile := archiveFile.addExtension "trace"
  let unpacking := archiveFile.addExtension "unpacking"
  let lock? ← if (← getNoBuild) then pure none else do pure (some (← lockBuildArchive archiveFile))
  try
    if lock?.isSome then
      discard <| self.clearCutUnpack archiveFile
    else if (← unpacking.pathExists) then
      error s!"{archiveFile}: an earlier unpack of it did not end; it must be fetched again"
    let upToDate ← (← readTraceFile traceFile).replayIfUpToDate archiveFile depTrace
    if upToDate && (← self.buildDir.pathExists) then return
    buildAction depTrace traceFile (action := .fetch) do
      unless upToDate do download url archiveFile headers
      updateAction .unpack
      IO.FS.writeFile unpacking ""
      try
        self.unpackBuildArchive archiveFile
      catch e =>
        discard <| self.clearCutUnpack archiveFile
        throw e
      removeFileIfExists unpacking
  finally
    if let some h := lock? then discard <| h.unlock.toBaseIO

@[inline]
def Package.mkOptBuildArchiveFacetConfig
  {facet : Name} (archiveFile : Package → FilePath)
  (getUrl : Package → JobM String) (headers : Array String := #[])
  [FamilyDef FacetOut facet Bool]
: PackageFacetConfig facet := mkFacetJobConfig fun pkg =>
  withRegisterJob s!"{pkg.baseName}:{Name.eraseHead facet}" (optional := true) <| Job.async do
  try
    let url ← getUrl pkg
    pkg.fetchBuildArchive url (archiveFile pkg) headers
    return true
  catch e =>
    updateAction .fetch
    -- A build from source would take the files of an unpack that did not end and could not be cleared
    if ← (archiveFile pkg |>.addExtension "unpacking").pathExists then throw e
    return false

@[inline]
def Package.mkBuildArchiveFacetConfig
  {facet : Name} (optFacet : Name) (what : String)
  [FamilyDef FacetOut facet Unit]
  [FamilyDef FacetOut optFacet Bool]
: PackageFacetConfig facet :=
  mkFacetJobConfig fun pkg =>
    withRegisterJob s!"{pkg.baseName}:{Name.eraseHead facet}" do
      (← fetch <| pkg.facetCore optFacet).mapM fun success => do
        unless success do
          error s!"failed to fetch {what}{← pkg.optFacetDetails optFacet}"

/-- The `PackageFacetConfig` for the builtin `buildCacheFacet`. -/
public def Package.buildCacheFacetConfig : PackageFacetConfig buildCacheFacet :=
  mkBuildArchiveFacetConfig optBuildCacheFacet "build cache"

/-- The `PackageFacetConfig` for the builtin `optReservoirBarrelFacet`. -/
public def Package.optBarrelFacetConfig : PackageFacetConfig optReservoirBarrelFacet :=
  mkOptBuildArchiveFacetConfig barrelFile getBarrelUrl Reservoir.lakeHeaders

/-- The `PackageFacetConfig` for the builtin `reservoirBarrelFacet`. -/
public def Package.barrelFacetConfig : PackageFacetConfig reservoirBarrelFacet :=
  mkBuildArchiveFacetConfig optReservoirBarrelFacet "Reservoir build"

/-- The `PackageFacetConfig` for the builtin `optGitHubReleaseFacet`. -/
public def Package.optGitHubReleaseFacetConfig : PackageFacetConfig optGitHubReleaseFacet :=
  mkOptBuildArchiveFacetConfig buildArchiveFile getReleaseUrl

/-- The `PackageFacetConfig` for the builtin `gitHubReleaseFacet`. -/
public def Package.gitHubReleaseFacetConfig : PackageFacetConfig gitHubReleaseFacet :=
  mkBuildArchiveFacetConfig optGitHubReleaseFacet "GitHub release"

/--
Perform a build job after first checking for an (optional) cached build
for the package (e.g., from Reservoir or GitHub).
-/
public def Package.afterBuildCacheAsync (self : Package) (build : JobM (Job α)) : FetchM (Job α) := do
  if self.isRoot then
    build
  else
    (← self.maybeFetchBuildCache).bindM fun _ => do
      setTrace nilTrace -- ensure both branches start with the same trace
      build

/--
 Perform a build after first checking for an (optional) cached build
 for the package (e.g., from Reservoir or GitHub).
-/
public def Package.afterBuildCacheSync (self : Package) (build : JobM α) : FetchM (Job α) := do
  if self.isRoot then
    Job.async build
  else
    (← self.maybeFetchBuildCache).mapM fun _  => do
      setTrace nilTrace -- ensure both branches start with the same trace
      build

/--
A name-configuration map for the initial set of
Lake package facets (e.g., `extraDep`).
-/
public def Package.initFacetConfigs : DNameMap PackageFacetConfig :=
  DNameMap.empty
  |>.insert depsFacet depsFacetConfig
  |>.insert transDepsFacet transDepsFacetConfig
  |>.insert defaultModulesFacet defaultModulesFacetConfig
  |>.insert extraDepFacet extraDepFacetConfig
  |>.insert optBuildCacheFacet optBuildCacheFacetConfig
  |>.insert buildCacheFacet buildCacheFacetConfig
  |>.insert optReservoirBarrelFacet optBarrelFacetConfig
  |>.insert reservoirBarrelFacet barrelFacetConfig
  |>.insert optGitHubReleaseFacet optGitHubReleaseFacetConfig
  |>.insert gitHubReleaseFacet gitHubReleaseFacetConfig

@[inherit_doc Package.initFacetConfigs]
public abbrev initPackageFacetConfigs := Package.initFacetConfigs
