/-
Copyright (c) 2025 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.FacetConfig
import Lake.Build.Job
import Lake.Build.Common
import Lake.Build.Infos

/-! # Input File Build
Build function definitions for input files and directories.
-/

open System (FilePath)

namespace Lake

/--
The part of an input target's trace that names its file or directory: the configured `path` exactly as written (an
absolute one included), not the package's directory. A changed configured path builds the dependents again, while a
package's traces are the same wherever the package sits in the workspace (the root, a path dependency, or a Git
dependency under the packages directory), as stock Lake's are: outputs and traces built in one place, committed to the
package's repository or uploaded to a cache, still hold in another.

Limit, as in stock Lake: a relocation that changes the package-prefixed paths the target returns, but leaves the
configured path, the selected names below an `input_dir` and the bytes unchanged, keeps the trace, so no dependent
builds again. So a dependent, in another package or in the same one, that embeds the absolute path it received or reads
the file through a path naming the package's directory keeps its old output after the package moves within the
workspace (another `require` path) or the whole workspace moves, where a fresh build would differ; and a
location-sensitive output reused from a cache holds the paths of the checkout location it was built at. A changed
configured path, absolute or computed, is still hashed and builds the dependents again. Nothing is normalized: another
spelling of the same file builds again once, and directory separators are kept as written, so a trace need not match
across platforms.
-/
def addInputPathTrace (path : FilePath) : JobM PUnit := do
  modifyTrace fun trace => {trace with stagedInput? := trace.inputs.back?.bind (·.stagedInput?)}
  addPureTrace #[path.toString] "path"

/-! ## Input File -/

/-- The job of the input file, whose trace holds its configured path as well as its bytes. Its caption
is the file's path, as a stock input file's (`inputFile`), so a dependent's trace names the file; and it says the hash of
the file's bytes by itself (`BuildTrace.fileHash?`), which a compile or a link of the file checks. -/
def InputFile.recFetch (t : InputFile) : FetchM (Job FilePath) :=
  withRegisterJob s!"{t.name}" do
  (← inputFile t.path t.text).mapM (sync := true) fun file => do
    let fileHash? := (← getTrace).inputs.findSome? (·.ownHash? file)
    addInputPathTrace t.config.path
    setTraceCaption file.toString
    modifyTrace ({· with fileHash?})
    return file

/-- The facet configuration for the builtin `ExternLib.staticFacet`. -/
public def InputFile.defaultFacetConfig : KFacetConfig InputFile.facetKind defaultFacet :=
  mkFacetJobConfig recFetch

/--
A name-configuration map for the initial set of
input file facets (e.g., `default`).
-/
public def InputFile.initFacetConfigs : DNameMap (KFacetConfig InputFile.facetKind) :=
  DNameMap.empty
  |>.insert defaultFacet defaultFacetConfig

/-! ## Input Directory -/

/-- The job of the input directory, whose trace holds its configured path as well as its files and
their paths below it (`inputDir`), which determine the paths it returns. Its caption is the directory's path, as a
stock input directory's (`inputDir`). -/
def InputDir.recFetch (t : InputDir) : FetchM (Job (Array FilePath)) :=
  withRegisterJob s!"{t.name}" do
  (← inputDir t.path t.text t.filter).mapM (sync := true) fun files => do
    addInputPathTrace t.config.path
    setTraceCaption t.path.toString
    return files

/-- The facet configuration for the builtin `ExternLib.staticFacet`. -/
public def InputDir.defaultFacetConfig : KFacetConfig InputDir.facetKind defaultFacet :=
  mkFacetJobConfig recFetch

/--
A name-configuration map for the initial set of
input directory facets (e.g., `default`).
-/
public def InputDir.initFacetConfigs : DNameMap (KFacetConfig InputDir.facetKind) :=
  DNameMap.empty
  |>.insert defaultFacet defaultFacetConfig
