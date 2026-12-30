/-
Copyright (c) 2025 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.FacetConfig
public import Lake.Build.Job.Monad
import Lake.Build.Job.Register
import Lake.Build.Common
import Lake.Build.Infos

/-! # External Library Build
Build function definitions for external libraries.
-/

open System

namespace Lake

def ExternLib.recBuildStatic (lib : ExternLib) : FetchM (Job FilePath) :=
  withRegisterJob s!"{lib.staticTargetName.toString}:static" do
  lib.config.getPath <$> fetch (lib.pkg.target lib.staticTargetName)

/-- The facet configuration for the builtin `ExternLib.staticFacet`. -/
public def ExternLib.staticFacetConfig : ExternLibFacetConfig staticFacet :=
  mkFacetJobConfig recBuildStatic

/--
Build a shared library from a static library using `leanc`
using the Lean toolchain's linker.

The build holds the library's native lock (`buildArtifactUnlessUpToDate`), as every native build does, and links the bytes
of the static library whose hash its trace names (`Internal.withStableLinkInputs`).
-/
public def buildLeanSharedLibOfStatic
  (staticLibJob : Job FilePath)
  (weakArgs traceArgs : Array String := #[])
: SpawnM (Job FilePath) :=
  staticLibJob.mapM fun staticLib => do
    let args := weakArgs ++ traceArgs
    addPureTrace args "linkArgs"
    let dynlib := staticLib.withExtension sharedLibExt
    -- This link keys its arguments itself and does not come through `buildLeanSharedLib`, so the files they read go
    -- into the trace here (`Internal.addArgInputsTrace`): an `extern_lib`'s `linkArgs` may name a library with `-l`.
    -- The library this link WRITES is none of them. The arguments are the package's, and a package that links this
    -- library names its directory with `-L` and its name with `-l`, which find the output of this very link beside
    -- the static library it is made of. A step that keyed its own output would key the bytes of the build before
    -- it, and the build that followed, which removes the file before it links, would stop with "changed before the
    -- link": the first build would pass, the second fail, the third pass.
    let argFiles ← Internal.nativeArgFiles args (link := true) (known := #[staticLib, dynlib])
    let argKeys ← Internal.addArgInputsTrace argFiles
    Internal.addLeanSharedLibTrace
    let tools ← Internal.addLeanSharedLibLinkerTrace args
    let keys ← Internal.addInputKeys #[staticLib]
    let art ← buildArtifactUnlessUpToDate dynlib (ext := sharedLibExt) (restore := true)
        (reuse := ← Internal.nativeReuseWith tools argFiles) (shared := ← Internal.nativeShared argFiles) do
      let baseArgs :=
        if System.Platform.isOSX then
          #[s!"-Wl,-force_load,{staticLib}"]
        else
          #["-Wl,--whole-archive", staticLib.toString, "-Wl,--no-whole-archive"]
      Internal.withStableArgInputs argKeys "link" <|
        Internal.withStableLinkInputs #[staticLib] keys (Internal.linkLeanSharedLib dynlib #[] #[] (baseArgs ++ args))
    noteNative art #[staticLib] args
    return art.path

def ExternLib.recBuildShared (lib : ExternLib) : FetchM (Job FilePath) :=
  withRegisterJob s!"{lib.staticTargetName.toString}:shared" do
  buildLeanSharedLibOfStatic (← lib.static.fetch) lib.linkArgs

/-- The facet configuration for the builtin `ExternLib.sharedFacet`. -/
public def ExternLib.sharedFacetConfig : ExternLibFacetConfig sharedFacet :=
  mkFacetJobConfig recBuildShared

/-- Construct a `Dynlib` object for a shared library target. -/
def computeDynlibOfShared (sharedLibTarget : Job FilePath) : SpawnM (Job Dynlib) :=
  sharedLibTarget.mapM fun sharedLib => do
    if let some stem := sharedLib.fileStem then
      if Platform.isWindows then
        return {path := sharedLib, name := stem}
      else if stem.startsWith "lib" then
        return {path := sharedLib, name := stem.drop 3 |>.copy}
      else
        error s!"shared library `{sharedLib}` does not start with `lib`; this is not supported on Unix"
    else
      error s!"shared library `{sharedLib}` has no file name"

def ExternLib.recComputeDynlib (lib : ExternLib) : FetchM (Job Dynlib) := do
  withRegisterJob s!"{lib.staticTargetName.toString}:dynlib" do
  computeDynlibOfShared (← lib.shared.fetch)

/-- The facet configuration for the builtin `ExternLib.dynlibFacet`. -/
public def ExternLib.dynlibFacetConfig : ExternLibFacetConfig dynlibFacet :=
  mkFacetJobConfig recComputeDynlib

def ExternLib.recBuildDefault (lib : ExternLib) : FetchM (Job FilePath) :=
  lib.static.fetch

/-- The facet configuration for the builtin `ExternLib.dynlibFacet`. -/
public def ExternLib.defaultFacetConfig : ExternLibFacetConfig defaultFacet :=
  mkFacetJobConfig recBuildDefault (memoize := false)

/--
A name-configuration map for the initial set of
external library facets (e.g., `static`, `shared`).
-/
public def ExternLib.initFacetConfigs : DNameMap ExternLibFacetConfig :=
  DNameMap.empty
  |>.insert defaultFacet defaultFacetConfig
  |>.insert staticFacet staticFacetConfig
  |>.insert sharedFacet sharedFacetConfig
  |>.insert dynlibFacet dynlibFacetConfig
