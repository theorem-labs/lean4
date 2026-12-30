/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Build.Job.Monad
public import Lake.Build.Job.Cont
public import Lake.Build.CcIdentity
public import Lake.Config.Monad
public import Lake.Util.JsonObject
public import Lake.Util.RemoteRecord
public import Lake.Util.IO
public import Lake.Build.Actions
public import Lake.Build.RemoteCache
public import Lake.Build.Claim
import Lake.Util.BuildSlots
import Lean.Util.ModuleUsage.Basic
import Std.Time.DateTime.Timestamp
public import Lake.Build.ModuleReads
import Lake.Util.Sha256

/-! # Common Build Tools
This file defines general utilities that abstract common
build functionality and provides some common concrete build functions.
-/

open System Lean

namespace Lake

/-! ## General Utilities -/

public instance : MonadWorkspace JobM := inferInstance

public instance : MonadWorkspace (JobK ρ) := ⟨liftM (getWorkspace : JobM Workspace)⟩

open System.Platform in
/--
Build trace for the host platform.
If an artifact includes this trace, it is platform-dependent
and will be rebuilt on different host platforms.
-/
public def platformTrace : BuildTrace := .ofHash (pureHash target) target

/--
Mixes the platform into the current job's trace.
If an artifact includes this trace, it is platform-dependent
and will be rebuilt on different host platforms.
-/
@[inline] public def addPlatformTrace : JobM PUnit :=
  addTrace platformTrace

/-- Mixes Lean's trace into the current job's trace. -/
@[inline] public def addLeanTrace : JobM PUnit := do
  addTrace (← getLeanTrace)

/-- Mixes the toolchain's native-tool bundle (`ToolchainTraces.nativeCompile`: the files of the toolchain that a native
compile can run or read and Lean's trace does not cover, its headers, its bundled C compiler, linker and archiver with
what they run and load) into the current job's trace. -/
@[inline] public def addNativeCompileTrace : JobM PUnit := do
  addTrace (← getBuildContext).toolchainTraces.nativeCompile

/-- Mixes the toolchain's files that a native link with Lean's flags can read and Lean's trace does not cover
(`ToolchainTraces.nativeLink`: those of `addNativeCompileTrace`, and the libraries of `lib/lean`) into the current job's
trace. -/
@[inline] public def addNativeLinkTrace : JobM PUnit := do
  addTrace (← getBuildContext).toolchainTraces.nativeLink

/--
**For internal use only.**
Whether a native step whose tools are `tools` (the files that `addCcTrace`, `addLinkerTrace` or `addArchiverTrace`
return) may reuse its output: when each one is bound by the step's trace.
- A file of the admitted toolchain's native-tool bundle (`ToolchainTraces.bundle`) is bound by the toolchain's traces,
  whatever it is: admission checked it against the manifest, with every file of the toolchain that it can run or load.
- A machine-code program outside the bundle (`isMachineCodeProgram`; an image's `clang-21` that `LEAN_CC` names) is bound
  by its identity, which holds what it runs and loads and what it reads outside the toolchain and the workspace: the
  bytes of the driver, of every program it runs and plugin it loads, and of every shared library the loader resolves for
  each of them, the driver's effective commands (`-###`), the files of every include directory the compiler searches
  (`searchDirsHash`), and the start files and libraries a link reads (`linkInputsHash`). So such a step replays, and a
  no-change build runs no compiler and no linker.
- Any other file outside the bundle, a script (a wrapper), is not bound: Lake cannot tell which programs it runs, and one
  that changes the output need not show in the `-###` output that the script passes on. Such a step refuses reuse and logs
  why: its output is always built (`buildArtifactUnlessUpToDate` with `reuse := false`), in every package and every build.
A machine-code launcher that runs another compiler (`ccache`) is bound as far as its `-###` output names the programs.
-/
public def Internal.nativeReuse (tools : Array FilePath) : JobM Bool := do
  let bundle := (← getBuildContext).toolchainTraces.bundle
  for tool in tools do
    if ← isMachineCodeProgram tool then
      continue
    let real := ((← (IO.FS.realPath tool).toBaseIO).toOption.getD tool).toString
    unless bundle.contains real do
      logInfo s!"always built: '{tool}' is outside the toolchain's native-tool bundle and is no machine code (a \
        script), so no trace can hold what it runs or loads in turn"
      return false
  return true

/-- The trace of a pure value. -/
@[inline] public def pureTrace
  [ToString α] [ComputeHash α Id] (a : α) (caption := "pure")
: BuildTrace := .ofHash (pureHash a) s!"{caption}: {toString a}"

/-- Mixes the trace of a pure value into the current job's trace. -/
@[inline] public def addPureTrace
  [ToString α] [ComputeHash α Id] (a : α) (caption := "pure")
: JobM PUnit := addTrace <| pureTrace a caption

/--
**For internal use only.**
The names of the libraries that a `-l` of a package may name and Lake keys itself: Lake's own `Lake` and `LeanExport`
in the installation, whose traces hold them, and the native library of every Lean library of the workspace `ws`
(`LeanLib.libName`), which is keyed where it is built.
-/
public def Internal.nativeLibNames (ws : Workspace) : Array String :=
  ws.packages.foldl (init := #["Lake", "LeanExport"]) fun names pkg => names ++ pkg.leanLibs.map (·.libName)

/--
**For internal use only.**
`written` without the runs of arguments that the INSTALLATION wrote, which the allow-list does not judge: the
compiler's `lean.ccFlags` and the linker's `lean.ccLinkSharedFlags` and `lean.ccLinkStaticFlags`. A package hands
those to Lake itself where it links an FFI library (`getLeanLinkSharedFlags` into `buildSharedLib`, as the `ffi`
example does), and they hold spellings that no package may write of its own (`-Wl,--as-needed`, `-lLake_shared`,
`-lgmp`): the files they name are under the toolchain, whose traces hold them, which is why `-I` and `-L` of the
toolchain are on the list at all.

Each array is taken out where it stands whole and in order, so that a flag and its value go together; an argument of
the same text that a package wrote on its own (`-lgmp` by itself) stands outside such a run and is judged.

A run that stands directly after a flag of the list that takes the NEXT argument as its value (`-D -U -I -L -l`) is
left where it is, so that taking it out cannot join the arguments on either side of it into a form the list knows:
`#["-D"] ++ run ++ #["foo"]` must not read as `-D foo`, since the real command has `-D` take the run's first flag
and `foo` arrive as a file of its own. Left in, the run makes the step unknown, which is what such a shape is.
-/
public def Internal.withoutInstallArgs (written : Array String) (lean : LeanInstall) : Array String := Id.run do
  let takesNext := #["-D", "-U", "-I", "-L", "-l"]
  let mut out := written
  for run in #[lean.ccFlags, lean.ccLinkSharedFlags, lean.ccLinkStaticFlags] do
    if run.isEmpty then continue
    let mut kept : Array String := #[]
    let mut i := 0
    while i < out.size do
      let afterSplitFlag := match kept.back? with
        | some prev => takesNext.contains prev
        | none => false
      if i + run.size ≤ out.size && out.extract i (i + run.size) == run && !afterSplitFlag then
        i := i + run.size
      else
        kept := kept.push out[i]!
        i := i + 1
    out := kept
  return out

/--
**For internal use only.**
The files that a native step reads and no other trace of the step holds: the compiler's and the linker's identity
hold what they read outside the toolchain and outside the working directory alone.

First, `written` (the arguments that the current package wrote, of which `args` is the whole command) must be all of
the allow-list's forms (`Lake.unknownNativeArg?`). Else the step is always built: no rule of Lake reads an argument
that the list does not know. The arguments of Lake and of the toolchain (`-I` of the installation's headers, `-L` of
its libraries, `lean.ccFlags`, `lean.ccLinkSharedFlags`, `lean.ccLinkStaticFlags`) are fixed by the installation,
whose traces hold their files, and are not judged, also where a package hands them in itself
(`Internal.withoutInstallArgs`).

For a compile whose source the project owns (`src?`, given by `buildO` and by the public `buildLeanO`), the compiler
itself says which headers it reads (`Lake.probeArgHeaders`), wherever they lie and whatever brought them in, and a
header that another header includes in turn is there too.

Every other step reads no file besides the ones keyed elsewhere, and the answer is empty: a link of arguments that the
list knows names no file of its own (a `-L` is a directory of the toolchain, whose traces hold its files, and a `-l`
is Lake's own library or one this workspace builds, which is keyed where it is built), and a C file that Lean wrote
includes the toolchain's headers alone, which the compiler's identity holds.

An error — an argument that the list does not know, a compiler that cannot answer, a source that cannot be read, a
header that is not there yet — gives `.error`: the step's files are unknown, so it is always built, keeps no result of
a store or of the local artifact cache and goes to no worker (`Internal.nativeReuseWith`).
-/
public def Internal.nativeArgFiles
  (args : Array String) (cc? : Option (FilePath × String) := none) (link := false)
  (known : Array FilePath := #[]) (src? : Option FilePath := none) (written : Array String := args)
: JobM (Except String (Array FilePath)) := do
  let ws ← getWorkspace
  let pkgDir := ((← getCurrPackage?).getD ws.root).dir
  let lean ← getLeanInstall
  let sysrootPath := lean.sysroot
  let own := Internal.withoutInstallArgs written lean
  if let some why ← unknownNativeArg? own pkgDir sysrootPath (Internal.nativeLibNames ws) then
    return .error why
  -- a link, and a compile of a C file that Lean wrote, read no file that another trace does not hold
  if link then return .ok #[]
  let some src := src? | return .ok #[]
  let some (cc, _) := cc? | return .ok #[]
  let real (p : FilePath) : BaseIO String := do
    match ← (IO.FS.realPath p).toBaseIO with
    | .ok r => return r.toString
    | .error _ => return p.toString
  -- A file of the Lean toolchain is in the identity of the compiler (`addCcTrace`) and in the trace of the toolchain
  -- itself, so it is no file of this step's own
  let sysroot ← real sysrootPath
  -- the step's own source is keyed as its input (`Internal.addInputKeys`), and is none of these
  let knownReal ← known.mapM fun p => real p
  match ← probeArgHeaders cc args (timeLimited := true) (src := src) (sysroot := sysroot) with
  | .error e => return .error e
  | .ok files =>
    -- a name the compiler gives that is no file yet (a header a target of this workspace still has to write) leaves
    -- the step's inputs unknown: it is not "nothing named"
    let missing ← files.filterM fun p => return !(← p.pathExists)
    unless missing.isEmpty do
      return .error s!"'{cc} -M' names {missing.size} file(s) that are not there yet, the first '{missing[0]!}'"
    return .ok (← files.filterM fun p => do
      let r ← real p
      return !knownReal.contains r && !(r == sysroot || r.startsWith (sysroot ++ "/")))

/--
**For internal use only.**
Mixes the content of the files a native step's own arguments read (`Internal.nativeArgFiles`) into the current job's
trace: each by its path and its bytes, read now and not from a memo of this process. Arguments that read no file mix
nothing, so a package without them keeps the key it had. In `--old` mode a trace is compared by time, so the trace
carries the newest time of those files as well.

Where the files are UNKNOWN (`.error`: an argument the list does not know, a compiler that cannot answer, a header
that is not there yet), the step is always built and reaches no store in that build
(`Internal.nativeReuseWith`, `Internal.nativeShared`) — but its trace stays on disk. So the key of such a build is
given a mark of its own: else a later build of the same argument text whose files ARE known (an `-I` directory that
has since been made, a `-l` of a library this workspace has since gained) would find the key of a build that read
nothing, replay its result and put it into the local artifact cache and the `-o` list that `lake cache put` sends.
-/
public def Internal.addArgInputsTrace (files : Except String (Array FilePath)) : JobM (Array (FilePath × Hash)) := do
  let .ok files := files
    | addTrace (.ofHash (Hash.ofString "argInputs: unknown") "argInputs: unknown")
      return #[]
  if files.isEmpty then
    return #[]
  let mut hash := Hash.nil
  let mut mtime : MTime := 0
  let mut keyed : Array (FilePath × Hash) := #[]
  for p in files.qsort (fun a b => a.toString < b.toString) do
    let content ← match ← (freshFileHash p).run with
      | .ok h => pure h
      | .error e => pure (Hash.ofString s!"{p}: unreadable: {e}")
    hash := Hash.mix (Hash.mix hash (Hash.ofString p.toString)) content
    mtime := max mtime ((← getMTime p |>.toBaseIO).toOption.getD 0)
    keyed := keyed.push (p, content)
  addTrace {hash, mtime, caption := s!"argInputs: {files.size} file(s)"}
  -- the bytes that went into the key, so that the step can hold its own work to them (`Internal.withStableArgInputs`)
  return keyed

/--
**For internal use only.**
Runs `act` and reads the files of `keyed` before and after it, against the bytes that went into the key
(`Internal.addArgInputsTrace`), as `Internal.withStableLinkInputs` does for a step's own inputs.

Reading before against after is not enough: between the probe that keyed a file and the start of the step lie the
lock wait, the claim wait and the step's extra traces, and a file that changed in that time would read the same
before the step and after it. The result would then hold bytes that the key does not name, and an undo of the change
would leave that result in place under a key that matches again.
-/
public def Internal.withStableArgInputs {α : Type}
  (keyed : Array (FilePath × Hash)) (what : String) (act : JobM α)
: JobM α := do
  if keyed.isEmpty then
    return ← act
  let check (where? : String) : JobM PUnit :=
    keyed.forM fun (p, h) => do
      match ← (freshFileHash p).run with
        | .ok h' =>
          unless h == h' do
            error s!"{p} changed {where?} the {what} that reads it: its bytes are not the ones this step's key \
              names, so the result would hold neither content. Build again."
        | .error e => error s!"{what}: {p}: {where?}: {e}"
  check "before"
  let r ← act
  check "during"
  return r

/--
**For internal use only.**
Whether a native step may use what other builds left: a shared store, and the build service. Not when its own
arguments read a file, and not when Lake cannot tell which files those are. A request carries the step's own inputs —
a module's C file, a link's objects — and no file that its arguments read; no key of a store holds such a file either,
so an entry another build left under the same key can be the result of another file's content.

The step's own trace holds the files (`Internal.addArgInputsTrace`), so its local build and its local replay stay as
they are.
-/
public def Internal.nativeShared (files : Except String (Array FilePath)) : JobM Bool := do
  match files with
  | .error e =>
    logVerbose s!"built here, and left out of every store: Lake cannot tell which files this step's arguments \
      read: {e}"
    return false
  | .ok files =>
    if files.isEmpty then
      return true
    logVerbose s!"built here, and left out of every store: this step's arguments read {files.size} file(s) that no \
      store's key and no request holds, the first of them '{files[0]!}'"
    return false

/--
**For internal use only.**
Whether a native step may keep what a build of its own left: `Internal.nativeReuse` of its tools, and a list of the
files it reads that Lake could tell. Where the list is unknown, the step's trace holds no file of it, so the trace
matches whatever those files now hold and the old result would be kept here as well — the error would shut the
stores and leave this machine answering from a key that is missing the file that changed.
-/
public def Internal.nativeReuseWith (tools : Array FilePath) (files : Except String (Array FilePath)) : JobM Bool := do
  unless ← Internal.nativeReuse tools do
    return false
  if let .error e := files then
    logVerbose s!"built here, and kept from nothing: Lake cannot tell which files this step reads: {e}"
    return false
  return true

/--
What makes a trace count as committed (PC14 r10; `traceCommitted`): the build that wrote it and the segment it wrote it
in, which counts once that build's commit record covers the segment; or a restore of a Lake cache or remote cache
mapping found by input hash, or of an archive one names, which counts at once: only a committed build publishes them.
A keep from the usage store is no restore: the decision is the build's own.
-/
public inductive TraceCommit where
  | build (id : String) (segment : Nat)
  | restored
  deriving Inhabited, BEq

public def TraceCommit.toJson : TraceCommit → Json
  | .build id seg => Json.mkObj [("build", Lean.toJson id), ("segment", Lean.toJson seg)]
  | .restored => Json.mkObj [("restored", Lean.toJson true)]

/-- The commit of a trace's JSON object `j`, if it parses: a commit that does not parse is none. -/
public def TraceCommit.ofJson? (j : Json) : Option TraceCommit :=
  if (j.getObjValAs? Bool "restored").toOption == some true then some .restored else
  match j.getObjValAs? String "build", j.getObjValAs? Nat "segment" with
  | .ok id, .ok seg => some (.build id seg)
  | _, _ => none

/--
The build trace file format,
which stores information about a (successful) build.
-/
public structure BuildMetadata where
  depHash : Hash
  inputs : Array (String × Json)
  outputs? : Option Json
  log : Log
  /-- A trace file that was created from fetching an artifact from the cache. -/
  synthetic : Bool
  /--
  For a module, the hash of its inputs other than its imports (`ModulePreSetup.localTrace`). It is
  kept out of `outputs?`, which a module archive (`.ltar`) carries,
  so that an archive's contents depend only on the module's outputs.
  -/
  localHash? : Option Hash := none
  /--
  The build service's record of the outputs (`remote`), for outputs that a service action made. It
  is kept out of `outputs?` too, and an archive does not keep it.
  -/
  remote? : Option RemoteExec.Record := none
  /--
  The archive mark (`fromArchive`): `Module.unpackLtar` sets it on the trace that an unpack in service mode writes, and
  the restores and replays of marked outputs copy it (README, "The Archive Mark", lists them). A usage skip under
  `--no-build` writes no trace, so an existing trace keeps its mark. An archive keeps no service record. It is kept out
  of `outputs?` too, and an archive does not keep it.
  -/
  fromArchive : Bool := false
  /--
  For a module whose outputs the decision kept from the store (`Lake.Usage.decide`): the store identity and control
  generation of the build that kept them (`usageKeep`). A build under another store or at another generation takes the
  trace as stale, so the module goes to the decision again. A compile writes none. It is kept out of `outputs?` too. It
  has no default, and neither has the argument of what writes a trace, a mapping or a queue line: a route that forgets
  it does not compile.
  -/
  usageKeep? : Option UsageKeep
  /--
  What makes the trace count as committed (`commit`, PC14 r10): `BuildMetadata.writeFile` sets it. A process accepts the
  trace only when it is a restore's, or its build's commit record covers its segment, or its build is the running one
  (`traceCommitted`); any other trace, and a trace with none, is absent (`readTraceFile`).
  -/
  commit? : Option TraceCommit := none
  /--
  This tree's outputs were restored from a checked mapping of the shared Lake cache. Unlike the
  archive mark, this mark stays only in the tree's trace, never in a local cache mapping.
  -/
  fromRemoteCache : Bool := false

/-- The current version of the trace file format. -/
def BuildMetadata.schemaVersion : String := "2025-09-10"

public protected def BuildMetadata.toJson (self : BuildMetadata) : Json :=
  ({} : JsonObject)
    |>.insert "schemaVersion" schemaVersion
    |>.insert "depHash" self.depHash
    |>.insert "inputs" self.inputs
    |>.insert "outputs" self.outputs?
    |>.insert "log" self.log
    |>.insert "synthetic" self.synthetic
    |>.insertSome "localHash" self.localHash?
    |>.insertSome "remote" self.remote?
    |>.insertSome "fromArchive" (if self.fromArchive then some true else none)
    |>.insertSome "usageKeep" (self.usageKeep?.map usageKeepJson)
    |>.insertSome "commit" (self.commit?.map TraceCommit.toJson)
    |>.insertSome "fromRemoteCache" (if self.fromRemoteCache then some true else none)

public instance : ToJson BuildMetadata := ⟨BuildMetadata.toJson⟩

/--
Construct build metadata from a trace stub.
That is, the very old version of the trace file format that just contained a hash.
-/
public def BuildMetadata.ofStub (hash : Hash) : BuildMetadata :=
  {depHash := hash,  inputs := #[], outputs? := none, log := {}, synthetic := false, usageKeep? := none}

public def BuildMetadata.fromJsonObject? (obj : JsonObject) : Except String BuildMetadata := do
  let depHash ←
    if obj.getJson? "schemaVersion" |>.isNone then
      Hash.ofDecimal? (← obj.get "depHash") |>.getDM do
        error "invalid trace: expected string 'depHash' of decimal digits"
    else
      obj.get "depHash"
  let inputs ← obj.getD "inputs" {}
  let outputs? ← obj.getD "outputs" none
  let log ← obj.getD "log" {}
  let synthetic ← obj.getD "synthetic" false
  let localHash? ← obj.get? "localHash"
  -- A record that does not parse is no record: the trace still describes its outputs
  let remote? : Option RemoteExec.Record := (obj.get? "remote").toOption.join
  let fromArchive ← obj.getD "fromArchive" false
  -- A keep's mark that does not parse makes the trace unreadable, so the module goes to the decision again
  let usageKeep? ← match obj.getJson? "usageKeep" with
    | none => pure none
    | some j => some <$> UsageKeep.fromJson? j
  let fromRemoteCache ← obj.getD "fromRemoteCache" false
  -- A commit that does not parse is none: the trace is then absent (`traceCommitted`)
  let commit? := (obj.getJson? "commit").bind TraceCommit.ofJson?
  return {
    depHash := depHash, inputs := inputs, outputs? := outputs?, log := log
    synthetic := synthetic, localHash? := localHash?, remote? := remote?, fromArchive := fromArchive
    usageKeep? := usageKeep?, commit? := commit?, fromRemoteCache := fromRemoteCache
  }

public protected def BuildMetadata.fromJson? (json : Json) : Except String BuildMetadata := do
  match json with
  | .num n =>
    match Hash.ofJsonNumber? n with
    | .ok hash =>
      return .ofStub hash
    | .error reason =>
      error s!"invalid trace stub: {reason}"
  | .obj (o : JsonObject) =>
    match BuildMetadata.fromJsonObject? o with
    | .ok data =>
      return data
    | .error e =>
      if let some (.str ver) := o.getJson? "schemaVersion" then
        if ver == BuildMetadata.schemaVersion then
          error s!"invalid trace: {e}"
      error s!"unknown trace format: {e}"
  | _ =>
    error s!"unknown trace format: expected JSON number or object"

public instance : FromJson BuildMetadata := ⟨BuildMetadata.fromJson?⟩

/-- Parse build metadata from a trace file's contents. -/
public def BuildMetadata.parse (contents : String) : Except String BuildMetadata := do
  Json.parse contents >>= fromJson?

/-- Construct build metadata from a cached input-to-output mapping and the build log stored with it. It names no input but
those of `inputs`: for a module, the runtime under whose key the mapping was found (`BuildTrace.runtimeInput?`). -/
public def BuildMetadata.ofFetch
  (inputHash : Hash) (outputs : Json) (log : Log) (localHash? : Option Hash := none)
  (remote? : Option RemoteExec.Record := none) (fromArchive := false) (usageKeep? : Option UsageKeep)
  (fromRemoteCache := false) (inputs : Array (String × Json) := #[])
: BuildMetadata :=
  {depHash := inputHash, outputs? := outputs, synthetic := true, inputs, log, localHash?, remote?, fromArchive,
    usageKeep?, fromRemoteCache}

partial def serializeInputs (inputs : Array BuildTrace) : Array (String × Json) :=
  inputs.foldl (init := {}) fun r trace =>
    let val :=
      if trace.inputs.isEmpty then
        toJson trace.hash
      else
        toJson (serializeInputs trace.inputs)
    r.push (trace.caption, val)

/-- The inputs of `trace` as a trace file saves them (`BuildMetadata.inputs`), to compare with a saved one. -/
public def BuildTrace.savedInputs (trace : BuildTrace) : Array (String × Json) :=
  serializeInputs trace.inputs

/-- Whether `input`, as a module's trace file saves it, is the runtime, with the launcher where there is one
(`ModulePreSetup.runtimeKeyTrace`). -/
public def isRuntimeInput (input : String × Json) : Bool := input.1.startsWith "Lean runtime "

/-- The runtime that a module's `trace` holds, as its trace file saves it (`isRuntimeInput`). -/
public def BuildTrace.runtimeInput? (trace : BuildTrace) : Option (String × Json) :=
  (trace.inputs.findRev? (·.caption.startsWith "Lean runtime ")).map fun t => (t.caption, toJson t.hash)

def BuildMetadata.ofBuildCore
  (depTrace : BuildTrace) (outputs : Json) (log : Log) (localHash? : Option Hash := none)
  (remote? : Option RemoteExec.Record := none) (usageKeep? : Option UsageKeep)
: BuildMetadata where
  inputs := serializeInputs depTrace.inputs
  depHash := depTrace.hash
  outputs? := outputs
  synthetic := false
  log
  localHash?
  remote?
  usageKeep?

/-- Construct trace file contents from a build's trace, outputs, and log. -/
@[inline] public def BuildMetadata.ofBuild
   [ToJson α]  (depTrace : BuildTrace) (outputs : α) (log : Log) (localHash? : Option Hash := none)
   (remote? : Option RemoteExec.Record := none) (usageKeep? : Option UsageKeep)
:= BuildMetadata.ofBuildCore depTrace (toJson outputs) log localHash? remote? usageKeep?

/-- The state of the trace file data saved on the file system. -/
public inductive SavedTrace
| missing
| invalid
| ok (data : BuildMetadata)

/-- The build log recorded in the saved trace (empty if there is none). -/
public def SavedTrace.log : SavedTrace → Log
| .ok data => data.log
| _ => {}

/-- The service record of the saved trace (`BuildMetadata.remote?`), if any. -/
public def SavedTrace.remote? : SavedTrace → Option RemoteExec.Record
| .ok data => data.remote?
| _ => none

/-- Whether the saved trace has the archive mark (`BuildMetadata.fromArchive`). -/
public def SavedTrace.fromArchive : SavedTrace → Bool
| .ok data => data.fromArchive
| _ => false

/-- The store and control generation of the keep that wrote the saved trace (`BuildMetadata.usageKeep?`), if a keep
wrote it. -/
public def SavedTrace.usageKeep? : SavedTrace → Option UsageKeep
| .ok data => data.usageKeep?
| _ => none

/-- Whether this tree's trace records a checked shared-cache restore (`BuildMetadata.fromRemoteCache`). -/
public def SavedTrace.fromRemoteCache : SavedTrace → Bool
| .ok data => data.fromRemoteCache && !data.fromArchive
| _ => false

/--
The text of the trace file `traceFile` without the shared-cache mark (`BuildMetadata.fromRemoteCache`), or `none` when
it has no mark. Its other fields stay as they are, so a trace that leantar wrote keeps leantar's shape. A file that is no
JSON object has no mark, and neither does one that cannot be read: a build cannot read it either (`readTraceFile`). A
text that holds neither the mark's name nor a `\u` escape, the only other way a JSON key can spell that name, is not
parsed.
-/
def unmarkedTraceText? (traceFile : FilePath) : BaseIO (Option String) := do
  let .ok contents ← (IO.FS.readFile traceFile).toBaseIO | return none
  unless contents.contains "fromRemoteCache" || contents.contains "\\u" do return none
  let .ok trace@(.obj kvs) := Json.parse contents | return none
  unless (trace.getObjVal? "fromRemoteCache").isOk do return none
  return some (Json.obj (kvs.erase "fromRemoteCache")).pretty

/--
Replaces the trace file `traceFile` with a new file of the text `text` (`writeFileAtomic`), so another name of the old
file, a hard link or the target of a symbolic link, keeps its bytes; the trace's directory must take the new file. The
new file gets the old one's mode where the file system keeps modes.
-/
def replaceTraceFile (traceFile : FilePath) (text : String) : IO Unit := do
  let mode? ← Lean.ModuleUsage.fileMode traceFile
  writeFileAtomic traceFile text
  -- Only a file system that keeps no modes refuses the mode of a file this process just made.
  if let some mode := mode? then discard <| (IO.Prim.setAccessRights traceFile mode).toBaseIO

/--
Removes the shared-cache mark from the trace file `traceFile` (`unmarkedTraceText?`, `replaceTraceFile`), as an unpack
does: no read of this build checked those outputs in the shared cache. An error is thrown when a marked trace cannot be
replaced.
-/
public def removeRemoteCacheMark (traceFile : FilePath) : IO Unit := do
  if let some text ← unmarkedTraceText? traceFile then replaceTraceFile traceFile text

/--
Removes the shared-cache mark from each trace under `root` (`unmarkedTraceText?`, `replaceTraceFile`), as an unpack does
for the tree it unpacked: every `.trace` entry, in any letter case, that is a regular file or a link to one. The walk
enters no linked directory, whose content an archive cannot write. A directory gets its user's read and search
permission only when it lacks them, and its user's write permission only when it lacks it and holds a marked trace, each
until its entries are done; then it gets its mode back. A set-group-ID directory whose group this user is not in loses
that bit if the walk changes its mode, as `chmod` then clears it. A trace that was there before the unpack loses its
mark too, which only makes a later build check it again. A marked trace that cannot be replaced is removed, with a
warning, so that no build reads its mark and its module is checked or built again. An entry whose name or metadata
cannot be read stays as it is, as a build cannot read it as a trace either. Logs each directory it cannot read or
resolve and each marked trace it can neither replace nor remove, which keeps its mark, and returns whether there was
none. An error is thrown when a directory cannot get its mode back.
-/
public partial def removeRemoteCacheMarksUnder (root : FilePath) : LogIO Bool := do
  let resolved? ← if System.Platform.isWindows then some <$> IO.FS.realPath root else pure none
  go root resolved?
where
  go (dir : FilePath) (resolvedDir? : Option FilePath) : LogIO Bool := do
    let mode? ← Lean.ModuleUsage.fileMode dir
    -- The user permission bits the walk gave `dir`; a ref, as the `finally` below sees no later `let mut` value
    let added ← IO.mkRef (0 : UInt32)
    let grant (bits : UInt32) : BaseIO Unit := do
      let some mode := mode? | return
      let now := mode ||| (← added.get)
      if now &&& bits == bits then return
      if (← (IO.Prim.setAccessRights dir (now ||| bits)).toBaseIO) matches .ok _ then added.modify (· ||| bits)
    grant 0o500
    try
      let entries ← match ← dir.readDir.toBaseIO with
        | .ok entries => pure entries
        | .error e => do
          logError s!"{dir}: could not read the directory to remove shared-cache marks: {e}"
          return false
      let mut stripped := true
      for entry in entries do
        let path := entry.path
        match ← path.symlinkMetadata.toBaseIO with
        | .ok {type := .dir, ..} =>
          -- On Windows `symlinkMetadata` follows links. Check the resolved child against its parent.
          let mut resolved? := none
          if let some parent := resolvedDir? then
            match ← (IO.FS.realPath path).toBaseIO with
            | .ok resolved =>
              unless resolved == parent / entry.fileName do continue
              resolved? := some resolved
            | .error e =>
              logError s!"{path}: could not resolve the directory to remove shared-cache marks: {e}"
              stripped := false
              continue
          unless (← go path resolved?) do stripped := false
        | .ok md@{type := .file, ..} | .ok md@{type := .symlink, ..} =>
          unless path.extension.map (·.toLower) == some "trace" do continue
          -- A link to anything but a regular file is no trace a build reads; reading a FIFO would block.
          if md.type matches .symlink then
            unless (← path.metadata.toBaseIO) matches .ok {type := .file, ..} do continue
          let some text ← unmarkedTraceText? path | continue
          grant 0o200
          if let .error e ← (replaceTraceFile path text).toBaseIO then
            if let .error e' ← (IO.FS.removeFile path).toBaseIO then
              logError <| s!"{path}: could remove neither the shared-cache mark nor the trace: {e'}\n" ++
                s!"replacing the trace with a new file failed: {e}"
              stripped := false
            else
              logWarning s!"{path}: removed the trace, as its shared-cache mark could not be removed: {e}"
        | _ => pure ()
      return stripped
    finally
      if let some mode := mode? then
        if (← added.get) != 0 then IO.Prim.setAccessRights dir mode

/-! ## The build's commit (PC14 r9, r10)

Each build has an id, generated fresh in this process when it starts, and numbered segments. A result's trace is tagged
with both when the result finishes (`BuildMetadata.writeFile`). The build checks the toolchain against its build-start
pin at checkpoints (`Lake.commitCheckpoint`); at each, it first takes the publications queued so far, then freezes the
open segment (a job still running tags its result with the next), and when the check passes it writes its commit
record, holding the frozen segment, and then the publications. The record is written twice (`commitRecordsDirs`):
`<workspace>/.lake/builds/<id>`, beside the workspace's traces, so that a `.lake` that arrives without the Lake cache
(an image, a copied workspace) is reused; and `<Lake cache>/builds/<id>`, for the traces of a path dependency, which
another workspace's build can have written. Either counts. A process accepts a trace only when its build's record
covers its segment, or the build is this process's running one (`traceCommitted`): a build that died, or whose check
failed, leaves nothing reusable after its last passing checkpoint. Lake deletes no record: one is a few bytes, and a
build that made nothing writes none (`Lake.commitCheckpoint`). A restore of what
only a committed build publishes (a Lake cache or remote cache mapping, an archive) counts as committed at once
(`TraceCommit.restored`): the records cover only local results, which nothing published.
-/

/-- A trace file that the running build wrote: its path, the segment the build wrote it in, and, for a trace that does
not hold the build's id (a restore's), the hash of its text, so that a retraction knows the trace from one that another
build wrote there since (`BuildCommit.retract`). -/
public structure WrittenTrace where
  path : FilePath
  segment : Nat
  textHash? : Option Hash

/-- The running build's commit: its id, its open segment, the last segment its record covers, the directories of
commit records (`commitRecordsDirs`), the trace files it wrote, the newest first, and for those that a lock guards, the
lock's file (`noteTraceLock`). Every job of the build changes it, and a value that threads share is copied at each
change: a list, which grows at its head, copies nothing, and a persistent map only the path to the entry, where an
array or an array-backed map copied all that the build noted so far. -/
public structure BuildCommit where
  id : String
  records : Array FilePath
  segment : Nat := 0
  committed? : Option Nat := none
  written : List WrittenTrace := []
  locks : Lean.PHashMap FilePath FilePath := {}

/-- The running build's commit (`Internal.beginBuildCommit`, `Internal.endBuildCommit`). -/
builtin_initialize runningCommit : IO.Ref (Option BuildCommit) ← IO.mkRef none

/-- The last segment that each other build's record covers, as this process read it: a record only grows, so each is
read again only for a segment it does not cover yet. -/
builtin_initialize readCommits : IO.Ref (Std.HashMap String Nat) ← IO.mkRef {}

/-- The directories of the builds' commit records: in the workspace's Lake directory `lakeDir` (`.lake`), and in the Lake
cache `cacheDir`. -/
public def commitRecordsDirs (lakeDir cacheDir : FilePath) : Array FilePath :=
  #[lakeDir / "builds", cacheDir / "builds"]

/-- **For internal use only.** Starts the commit of a build whose records go to `records`, with a new id: 128 random
bits that this process generates, in hex. It is the only id that `traceCommitted` takes as the running build's. -/
public def Internal.beginBuildCommit (records : Array FilePath) : BaseIO Unit := do
  let id ← match ← (IO.getRandomBytes 16).toBaseIO with
    | .ok bytes =>
      let d (n : UInt8) := Char.ofUInt8 (if n < 10 then '0'.toUInt8 + n else 'a'.toUInt8 - 10 + n)
      pure <| bytes.foldl (init := "") fun s b => (s.push (d (b >>> 4))).push (d (b &&& 15))
    | .error _ => do pure s!"{← IO.monoNanosNow}p{← IO.Process.getPID}"
  runningCommit.set (some {id, records})

/-- **For internal use only.** Ends the running build's commit, returning its state. -/
public def Internal.endBuildCommit : BaseIO (Option BuildCommit) :=
  runningCommit.modifyGet fun c? => (c?, none)

/-- **For internal use only.** The id of the running build, if any (`Internal.beginBuildCommit`). -/
public def Internal.runningBuildId : BaseIO (Option String) :=
  return (← runningCommit.get).map (·.id)

/-- Tags a trace that the running build writes at `path` with the build's id and open segment, and records it for the
build, in one step, so that a segment frozen meanwhile does not cover a result tagged after it. -/
public def tagTraceWrite (path : FilePath) : BaseIO (Option TraceCommit) :=
  runningCommit.modifyGet fun
    | some c => (some (.build c.id c.segment), some {c with written := ⟨path, c.segment, none⟩ :: c.written})
    | none => (none, none)

/-- Records that the running build writes `text` to the trace file `path` (a restore, which needs no record), for a
retraction. -/
public def recordTraceWrite (path : FilePath) (text : String) : BaseIO Unit := do
  let textHash? := some (Hash.ofString text)
  runningCommit.modify fun c? => c?.map fun c => {c with written := ⟨path, c.segment, textHash?⟩ :: c.written}

/-- Records that who writes the trace file `path` holds an exclusive `flock` of the file `lock` (a module's publication
lock, `Module.lockPublication`), for a retraction. -/
public def noteTraceLock (path lock : FilePath) : BaseIO Unit :=
  runningCommit.modify fun c? => c?.map fun c => {c with locks := c.locks.insert path lock}

/-- **For internal use only.** Closes the running build's open segment, returning the build's id and the segment
closed: the trace files written from now on are in the next. -/
public def Internal.closeSegment : BaseIO (Option (String × Nat)) :=
  runningCommit.modifyGet fun
    | some c => (some (c.id, c.segment), some {c with segment := c.segment + 1})
    | none => (none, none)

/-- **For internal use only.** Whether the running build wrote no trace file in its open segment: no result since the
last checkpoint closed a segment, so a checkpoint now would cover nothing (`Lake.commitCheckpoint`). `true` outside a
build. -/
public def Internal.openSegmentEmpty : BaseIO Bool := do
  let some c ← runningCommit.get | return true
  return !c.written.any (·.2 == c.segment)

/-- Writes build `id`'s commit record covering the segments up to `seg` in `records`, through a file flushed
(`writeFileFlushed`) and renamed into place: a write that fails (e.g., on a full disk) renames nothing. -/
def writeCommitRecordIn (records : FilePath) (id : String) (seg : Nat) : IO Unit := do
  IO.FS.createDirAll records
  let tmp := records / s!"{id}.tmp.{← IO.Process.getPID}"
  try
    writeFileFlushed tmp s!"{seg}\n"
    IO.FS.rename tmp (records / id)
  catch e =>
    discard <| (IO.FS.removeFile tmp).toBaseIO
    throw e

/-- **For internal use only.** Writes the running build's commit record covering the segments up to `seg` in each of
`commitRecordsDirs`, and notes it. One record is enough for a later build, so it fails only when it could write none: a
workspace whose `.lake` cannot be written has the Lake cache's. -/
public def Internal.writeCommitRecord (seg : Nat) : IO Unit := do
  let some c ← runningCommit.get | return
  let mut errors := #[]
  for records in c.records do
    if let .error e ← (writeCommitRecordIn records c.id seg).toBaseIO then
      errors := errors.push (toString e)
  if errors.size == c.records.size then
    throw <| IO.userError <| "; ".intercalate errors.toList
  runningCommit.modify fun c? => c?.map ({· with committed? := some seg})

/-- Whether the build's record covers the segment `seg`. -/
def BuildCommit.covers (c : BuildCommit) (seg : Nat) : Bool :=
  c.committed?.any (seg ≤ ·)

/-- Whether the file at `t.path` is a trace that the build wrote there in a segment that its record does not cover. -/
def BuildCommit.holds (c : BuildCommit) (t : WrittenTrace) : BaseIO Bool := do
  let .ok text ← (IO.FS.readFile t.path).toBaseIO | return false
  if let some hash := t.textHash? then return Hash.ofString text == hash
  let commit? : Option TraceCommit := do
    let trace ← (Json.parse text).toOption
    TraceCommit.ofJson? (← (trace.getObjVal? "commit").toOption)
  match commit? with
  | some (.build id seg) => return id == c.id && !c.covers seg
  | _ => return false

/--
The retraction of the build `c`, which ended: removes each trace that it wrote in a segment that its record does not
cover, so that no later build reuses that result, and returns how many it removed. A trace that another build has put at
the path since (one that shares the package's build directory) stays, with the outputs that it describes: the check and
the removal are under the lock that guards the trace (`noteTraceLock`), if one does. A lock that cannot be taken stops
no removal.
-/
public def BuildCommit.retract (c : BuildCommit) : BaseIO Nat := do
  let mut removed := 0
  for t in c.written.reverse do
    if c.covers t.segment then continue
    let lock? ← match c.locks.find? t.path with
      | some file =>
        let take : IO IO.FS.Handle := do
          let h ← IO.FS.Handle.mk file .append
          h.lock
          return h
        pure (← take.toBaseIO).toOption
      | none => pure none
    if ← c.holds t then
      if (← (IO.FS.removeFile t.path).toBaseIO) matches .ok _ then removed := removed + 1
    if let some h := lock? then discard <| h.unlock.toBaseIO
  return removed

/-- The last segment that build `id`'s commit record covers, if it has one, read from `records`. -/
def readCommitRecord (records : FilePath) (id : String) : BaseIO (Option Nat) := do
  -- An id names a file in the records' directory only: a trace cannot name another path
  unless id.all Char.isAlphanum do return none
  match ← (IO.FS.readFile (records / id)).toBaseIO with
  | .ok text => return text.trimAscii.copy.toNat?
  | .error _ => return none

/--
Whether a trace with commit `commit?` (`BuildMetadata.commit?`) can be reused: it is a restore's; or its build is this
process's running one, whose id this process generated (`Internal.beginBuildCommit`), never one read from a trace, the
environment or a restart; or a commit record of that build, in either of `commitRecordsDirs`, covers its segment: a
record vouches for the traces that name its build's id, wherever it was copied. A trace with no commit (written before r9)
is not. Outside a build, only a restore's is, unless a reader preflight gives the workspace's `commitRecordsDirs`
before a build context exists (`records?`).
-/
public def traceCommitted (commit? : Option TraceCommit) (records? : Option (Array FilePath) := none) : BaseIO Bool := do
  match commit? with
  | none => return false
  | some .restored => return true
  | some (.build id seg) =>
    let some c ← runningCommit.get | do
      let some records := records? | return false
      return ← records.anyM fun dir => return (← readCommitRecord dir id).any (seg ≤ ·)
    if c.id == id then return true
    if (← readCommits.get)[id]?.any (seg ≤ ·) then return true
    for records in c.records do
      if let some k ← readCommitRecord records id then
        if seg ≤ k then
          readCommits.modify (·.insert id k)
          return true
    return false

/--
Try to read data from a trace file.
Logs if the read failed or the contents where invalid. A trace whose build did not commit it (`traceCommitted`) is
absent: a build that died, or whose check of the toolchain failed, left it.
-/
public def readTraceFile (path : FilePath) (records? : Option (Array FilePath) := none) : LogIO SavedTrace := do
  match (← IO.FS.readFile path |>.toBaseIO) with
  | .ok contents =>
    match Json.parse contents >>= BuildMetadata.fromJson? with
    | .ok data =>
      if (← traceCommitted data.commit? records?) then return .ok data else return .missing
    | .error e =>
      logWarning s!"{path}: {e}"
      return .invalid
  | .error (.noFileOrDirectory ..) =>
    return .missing
  | .error e =>
    error s!"{path}: read failed: {e}"

/-- Write a trace file containing the metadata, tagged with the running build's id and open segment (`tagTraceWrite`),
or, for a restore from what only a committed build publishes (`restored`), as committed (`TraceCommit.restored`). The
write is flushed (`writeFileFlushed`): one that fails (e.g., on a full disk) fails here, and the part it left is no JSON
document, which no reader takes (`readTraceFile`). -/
public def BuildMetadata.writeFile (path : FilePath) (data : BuildMetadata) (restored := false) : IO Unit := do
  createParentDirs path
  if restored then
    let text := (toJson {data with commit? := some TraceCommit.restored}).pretty
    recordTraceWrite path text
    writeFileFlushed path text
  else
    let commit? ← tagTraceWrite path
    writeFileFlushed path (toJson {data with commit?}).pretty

/--
Replays the log of an up-to-date trace, setting the current build action to `replay`,
or to `reuse` for a synthetic trace with an empty log.
-/
def BuildMetadata.replayCached (data : BuildMetadata) : JobM Unit := do
  if data.synthetic && data.log.isEmpty then
    updateAction .reuse
  else
    updateAction .replay
    data.log.replay

/--
Write a trace for fetched outputs and replay their build log. The trace is tagged `TraceCommit.restored`,
since only a committed build publishes a cache mapping. It keeps the cache entry's service record, archive
mark, and, for a keep's entry, its store and control generation (`usageKeep?`): a later build under another store or
generation runs the keep decision again. The mark `fromRemoteCache` records a checked shared-cache restore and belongs
to the trace alone.
-/
public def writeFetchTrace
  (path : FilePath) (inputHash : Hash) (outputs : Json) (log : Log) (localHash? : Option Hash := none)
  (remote? : Option RemoteExec.Record := none) (fromArchive := false) (usageKeep? : Option UsageKeep)
  (fromRemoteCache := false) (inputs : Array (String × Json) := #[])
: JobM Unit := do
  let data := BuildMetadata.ofFetch inputHash outputs log localHash? remote? fromArchive usageKeep? fromRemoteCache inputs
  data.writeFile path (restored := true)
  data.replayCached

/-- Write a trace file containing metadata about a build. -/
@[inline] public def writeBuildTrace
  [ToJson α] (path : FilePath) (depTrace : BuildTrace) (outputs : α) (log : Log)
  (localHash? : Option Hash := none) (remote? : Option RemoteExec.Record := none) (usageKeep? : Option UsageKeep)
: IO Unit := BuildMetadata.writeFile path (.ofBuild depTrace outputs log localHash? remote? usageKeep?)

/-- Indicator of whether a build's output(s) are up-to-date. -/
public inductive OutputStatus
| /-- Needs rebuild -/ outOfDate
| /-- Up-to-date by modification time -/ mtimeUpToDate
| /-- Up-to-date by hash -/ hashUpToDate
deriving DecidableEq

/-- Constructs an `OutputStatus` from a hash check. -/
@[inline] public def OutputStatus.ofHashCheck (upToDate : Bool) : OutputStatus :=
  if upToDate then .hashUpToDate else .outOfDate

/-- Constructs an `OutputStatus` from a modification time check. -/
@[inline] public def OutputStatus.ofMTimeCheck (upToDate : Bool) : OutputStatus :=
  if upToDate then .mtimeUpToDate else .outOfDate

/-- Whether the build should be considered up-to-date for rebuilding. -/
@[inline] public def OutputStatus.isUpToDate (status : OutputStatus) : Bool :=
  status != .outOfDate

/-- Whether the build or rebuild should be considered up-to-date for caching. -/
@[inline] public def OutputStatus.isCacheable (status : OutputStatus) : Bool :=
  status != .mtimeUpToDate

@[specialize] def checkHashUpToDate'
  [CheckExists ι] [GetMTime ι]
  (info : ι) (depTrace : BuildTrace) (depHash : Option Hash)
  (oldTrace := depTrace.mtime)
: JobM OutputStatus := do
  if depTrace.hash == depHash then
    .ofHashCheck <$> checkExists info
  else if (← getIsOldMode) then
    .ofMTimeCheck <$> oldTrace.checkUpToDate info
  else
    return .outOfDate

/--
Checks if the `info` is up-to-date by comparing `depTrace` with `depHash`.
If old mode is enabled (e.g., `--old`), uses the `oldTrace` modification time
as the point of comparison instead.
-/
@[inline, deprecated "Deprecated without replacement." (since := "2025-03-04")]
public def checkHashUpToDate
  [CheckExists ι] [GetMTime ι]
  (info : ι) (depTrace : BuildTrace) (depHash : Option Hash)
  (oldTrace := depTrace.mtime)
: JobM Bool := (·.isUpToDate) <$> checkHashUpToDate' info depTrace depHash oldTrace

/--
**For internal use only.**
Checks whether `info` is up-to-date with the trace.
If so, replays the log of the trace if available.
-/
@[specialize] public def SavedTrace.replayIfUpToDate'
  [CheckExists ι] [GetMTime ι]
  (info : ι) (depTrace : BuildTrace) (savedTrace : SavedTrace)
  (oldTrace := depTrace.mtime)
: JobM OutputStatus := do
  if let .ok data := savedTrace then
    let status ← checkHashUpToDate' info depTrace data.depHash oldTrace
    if status.isUpToDate then
      updateAction .replay
      replay data.log
    return status
  else if (← getIsOldMode) then
    .ofMTimeCheck <$> oldTrace.checkUpToDate info
  else
    return .outOfDate
where replay log := log.replay -- specializes `replay` to `JobM`

/--
Checks whether `info` is up-to-date with the trace.
If so, replays the log of the trace if available.
-/
@[inline] public def SavedTrace.replayIfUpToDate
  [CheckExists ι] [GetMTime ι]
  (info : ι) (depTrace : BuildTrace) (savedTrace : SavedTrace)
  (oldTrace := depTrace.mtime)
: JobM Bool := (·.isUpToDate) <$> savedTrace.replayIfUpToDate' info depTrace oldTrace

@[inline] public def SavedTrace.hasInputHash (self : SavedTrace) (inputHash : Hash) : Bool :=
  match self with
  | .ok data => data.depHash == inputHash
  | _ => false

/--
Returns `true` if the saved trace exists and its hash matches `inputHash`.

If up-to-date, replays the saved log from the trace and sets the current
build action to `replay`. Otherwise, if the log is empty and trace is synthetic,
or if the trace is not up-to-date, the build action will be set to `reuse`.
-/
public def SavedTrace.replayCachedIfUpToDate (inputHash : Hash) (self : SavedTrace) : JobM Bool := do
  if let .ok data := self then
    if data.depHash == inputHash then
      data.replayCached
      return true
  updateAction .reuse
  return false

@[deprecated replayCachedIfUpToDate (since := "2026-04-15")]
public abbrev SavedTrace.replayOrFetchIfUpToDate (inputHash : Hash) (self : SavedTrace) : JobM Bool := do
  self.replayCachedIfUpToDate inputHash

/-- Decodes the single artifact output (see `ToOutputJson Artifact`) of a saved trace, if any. -/
public def SavedTrace.artifactDescr? (self : SavedTrace) : Option ArtifactDescr := do
  let .ok data := self | none
  let some out := data.outputs? | none
  (fromJson? out).toOption

/-- **For internal use only.** -/
public class ToOutputJson (α : Type u) where
  toOutputJson (arts : α) : Json

public instance : ToOutputJson PUnit := ⟨fun _ => Json.null⟩
public instance : ToOutputJson Artifact := ⟨(toJson ·.descr)⟩

/--
Runs `act`, a command of this job (a module's compile), in a build slot (`withBuildSlot`) at the
priority the job was scheduled with (`JobState.slotPrio`), and adds the time it waited for the slot
to `JobState.slotWait`, which `buildAction` leaves out of the job's build time: the time recorded
for a compile is then the compile's own, however long other jobs' commands kept every slot busy.
-/
public def withJobBuildSlot (act : JobM α) : JobM α := do
  withBuildSlot act (prio := (← getThe JobState).slotPrio)
    (waited := fun ms => modify fun s => {s with slotWait := s.slotWait + ms})

open ToOutputJson in
/--
**For internal use only.**
`buildAction` for code written in `JobK` too (`MonadJobK`): in `JobK`, `build`'s waits hold no thread, and the saved
log and the build time still span them. `savedLog?` gives the log to save where it is not all that `build` logged.
-/
@[specialize] public def Internal.buildActionK
  [MonadJobK m] [ToOutputJson α]
  (depTrace : BuildTrace) (traceFile : FilePath) (build : m α)
  (action : JobAction := .build) (localHash? : Option Hash := none)
  (remote? : α → Option RemoteExec.Record := fun _ => none)
  (finalTrace : α → BuildTrace := fun _ => depTrace)
  (finalLocalHash : α → Option Hash := fun _ => localHash?)
  (saveTrace : α → Bool := fun _ => true)
  (finalize : Option (JobM (BuildTrace × Option Hash)) := none)
  (savedLog? : α → Option Log := fun _ => none)
: m α := ofJobK do
  updateAction action
  let noBuildTraceFile := traceFile.addExtension "nobuild"
  if (← getNoBuild) then
    modify ({· with wantsRebuild := true})
    unless ← getNoRestore do
      if ← traceFile.pathExists then
        writeBuildTrace noBuildTraceFile depTrace Json.null {} (usageKeep? := none)
    error s!"target is out-of-date and needs to be rebuilt"
  else
    let startTime ← IO.monoMsNow
    let waitedBefore := (← getThe JobState).slotWait
    try
      let iniPos ← getLogPos
      let a ← toJobK build
      if saveTrace a then
        let log := (savedLog? a).getD ((← getLog).takeFrom iniPos)
        let (trace, localHash?) ← finalize.getD (pure (finalTrace a, finalLocalHash a))
        writeBuildTrace traceFile trace (toOutputJson a) log localHash? (remote? a) (usageKeep? := none)
      removeFileIfExists noBuildTraceFile
      if action matches .build then
        modify ({· with built := true})
      return a
    finally
      let endTime ← IO.monoMsNow
      let waited := (← getThe JobState).slotWait - waitedBefore
      let elapsed := endTime - startTime - waited
      modify fun s => {s with buildTime := s.buildTime + elapsed}

/--
Runs `build` as a build action of kind `action`.

It removes `traceFile` before `build` runs (unless `--no-build` refuses the build), so a build that fails, or is
killed, after it changed its outputs leaves no trace of the old ones, which a later build whose inputs are the old ones
again would take for its own (lean4#16470). A module's compile does not use it: it removes nothing before it runs, and
its trace goes under the module's publication lock (`Internal.buildActionK`, `Module.buildLean`).

The build's input trace (`depTrace`, or the trace that `finalTrace` gives for the result of `build`: that of an action
whose inputs changed while it ran, as the promotion of a service action's inputs changes them), JSON description of the
result of `build`, and log are saved to `traceFile` (with `localHash?`, see `BuildMetadata.localHash?`, and the service
record that `remote?` gives for the result, see `BuildMetadata.remote?`) if the build completes without a fatal error
and `saveTrace` accepts the result. For an action of kind `.build`, it then sets `JobState.built`, even if no trace
was saved.
-/
@[inline] public def buildAction
  [ToOutputJson α]
  (depTrace : BuildTrace) (traceFile : FilePath) (build : JobM α)
  (action : JobAction := .build) (localHash? : Option Hash := none)
  (remote? : α → Option RemoteExec.Record := fun _ => none)
  (finalTrace : α → BuildTrace := fun _ => depTrace)
  (finalLocalHash : α → Option Hash := fun _ => localHash?)
  (saveTrace : α → Bool := fun _ => true)
  (finalize : Option (JobM (BuildTrace × Option Hash)) := none)
: JobM α :=
  Internal.buildActionK depTrace traceFile (do removeFileIfExists traceFile; build) action localHash? remote? finalTrace
    finalLocalHash saveTrace finalize

/--
**For internal use only.**
Starts tracking whether this job completes a build action (`JobState.built`, which `buildAction`
sets), and returns the action that tells whether one completed since. It clears the flag first:
a job's state carries the flag of its earlier build actions (e.g., a target that builds two files
in one job) and of the unregistered jobs it continues, so a reader that skipped the clear would
count their builds. (A registered job, such as a module's, reaches the jobs that continue it
renewed, without the flag; see `Job.renew`.) Read the flag only through this.
-/
public def trackBuilds : JobM (JobM Bool) := do
  modify ({· with built := false})
  return JobState.built <$> getThe JobState

/--
Checks whether `info` is up-to-date, and runs `build` to recreate it if not.
If rebuilt, saves the new `depTrace` and build log to `traceFile`.
Returns whether `info` was already up-to-date.

**Up-to-date Checking**

If `traceFile` exists, checks that the hash in `depTrace` matches that
of the `traceFile`. If not, and old mode is enabled (e.g., `--old`), falls back
to the `oldTrace` modification time as the point of comparison.
If up-to-date, replay the build log stored in `traceFile`.

If `traceFile` does not exist, checks that `info` has a newer modification time
then `depTrace` / `oldTrace`. No log will be replayed.

A rebuild removes `traceFile` before `build` runs (`buildAction`), so a build killed after `build` changed `info` leaves
no trace that describes the old `info`, which a later build whose inputs are the old ones again would take for its own.
-/
@[inline] public def buildUnlessUpToDate?
  [CheckExists ι] [GetMTime ι] (info : ι)
  (depTrace : BuildTrace) (traceFile : FilePath) (build : JobM PUnit)
  (action : JobAction := .build) (oldTrace := depTrace.mtime)
: JobM Bool := do
  let savedTrace ← readTraceFile traceFile
  if (← savedTrace.replayIfUpToDate info depTrace oldTrace) then
    return true
  else
    buildAction depTrace traceFile (action := action) build
    return false

/--
Checks whether `info` is up-to-date, and runs `build` to recreate it if not.
If rebuilt, saves the new `depTrace` and build log to `traceFile`.

See `buildUnlessUpToDate?` for more details on how Lake determines whether
`info` is up-to-date.
-/
@[inline] public def buildUnlessUpToDate
  [CheckExists ι] [GetMTime ι] (info : ι)
  (depTrace : BuildTrace) (traceFile : FilePath) (build : JobM PUnit)
  (action : JobAction := .build) (oldTrace := depTrace.mtime)
: JobM PUnit := do
  discard <| buildUnlessUpToDate? info depTrace traceFile build action oldTrace

/-- Saves the hash of a file and to its `.hash` file. The write is flushed (`writeFileFlushed`): one that fails fails
here, and the part it left has no 16 digits, which no reader takes (`Hash.load?`). -/
public def writeFileHash (file : FilePath) (hash : Hash) : IO Unit := do
  let hashFile := FilePath.mk <| file.toString ++ ".hash"
  createParentDirs hashFile
  writeFileFlushed hashFile hash.toString

/--
Computes the hash of a file and saves it to a `.hash` file.

If `text := true`, `file` is hashed as a text file rather than a binary file.
-/
public def cacheFileHash (file : FilePath) (text := false) : IO Unit := do
  let hash ← computeFileHash file text
  writeFileHash file hash

/--
If `file` exists, computes its hash and saves it to a `.hash` file.

If `text := true`, `file` is hashed as a text file rather than a binary file.
-/
public def cacheFileHashIfExists (file : FilePath) (text := false) : IO Unit := do
  try
    let hash ← computeFileHash file text
    writeFileHash file hash
  catch
    | .noFileOrDirectory .. => pure ()
    | e => throw e

/-- Remove the cached hash of a file (its `.hash` file) if it exists. -/
public def clearFileHash (file : FilePath) : IO Unit := do
  removeFileIfExists <| file.toString ++ ".hash"

/-- The device, inode and state (size, modification and status-change times, `stateOf`) of the file `path` names now. -/
def fileState? (path : FilePath) : BaseIO (Option ((UInt64 × UInt64) × String)) := do
  match ← path.metadata.toBaseIO with
  | .ok m => return some ((m.device, m.inode), stateOf m)
  | .error _ => return none

/--
Fetches the hash of a file that may already be cached in a `.hash` file.
If hash files are not trusted (e.g., with `--rehash`) or the `.hash` file does
not exist, it will be created with a newly computed hash.

The caller may hold no lock of the file: another build may replace the file meanwhile, under the file's lock
(`Internal.withOutputLock`), and write its own `.hash`. So a `.hash` written here stays only if the file is the same
object, in the same state, after the write as before the hash: else it goes, and the next reader hashes the bytes.

If `text := true`, `file` is hashed as a text file rather than a binary file.
-/
public def fetchFileHash (file : FilePath) (text := false) : JobM Hash := do
  if ← getNoRestore then return ← computeFileHash file text
  let hashFile := FilePath.mk <| file.toString ++ ".hash"
  if (← getTrustHash) then
    if let some hash ← Hash.load? hashFile then
      return hash
  let before ← fileState? file
  let hash ← computeFileHash file text
  createParentDirs hashFile
  writeFileFlushed hashFile hash.toString
  if before.isNone || (← fileState? file) != before then
    clearFileHash file
  return hash

/--
Fetches the trace of a file that may have already have its hash cached
in a `.hash` file. If no such `.hash` file exists, recomputes and creates it.

If `text := true`, `file` is hashed as text file rather than a binary file.
-/
public def fetchFileTrace (file : FilePath) (text := false) : JobM BuildTrace := do
  let hash ← fetchFileHash file text
  let mtime ← getMTime file
  return {caption := file.toString, hash, mtime}

/--
Builds `file` using `build` unless it already exists and the current job's
trace matches the trace stored in the `.trace` file. If built, saves the new
trace and caches `file`'s hash in a `.hash` file. Otherwise, tries to fetch the
hash from the `.hash` file using `fetchFileTrace`. Build logs (if any) are
saved to the trace file and replayed from there if the build is skipped.

For example, given `file := "foo.c"`, compares `getTrace` with that in
`foo.c.trace`. If built, the hash is cached in `foo.c.hash` and the new
trace is saved to `foo.c.trace` (including the build log).

If `text := true`, `file` is hashed as a text file rather than a binary file.
-/
public def buildFileUnlessUpToDate'
  (file : FilePath) (build : JobM PUnit) (text := false)
: JobM Unit := do
  let traceFile := FilePath.mk <| file.toString ++ ".trace"
  buildUnlessUpToDate file (← getTrace) traceFile do
    -- The old `.hash` goes before the build changes `file` (as the old trace does, `buildAction`), so a build killed
    -- after that leaves no hash of other bytes for `fetchFileTrace` to trust
    clearFileHash file
    build
    clearFileHash file
  setTrace (← fetchFileTrace file text)

/--
Sets the access rights of `file` to `rights` unless its permission bits already are those: a `chmod`, even to the same
bits, changes the file's status-change time, which the stamps of a compile's read record and of the outputs stamp
compare, so a needless one makes Lake hash the file again (`ReadVerdict.restat`).
-/
def setAccessRightsIfChanged (file : FilePath) (rights : IO.FileRight) : IO Unit := do
  if (← Lean.ModuleUsage.fileMode file) != some rights.flags then
    IO.setAccessRights file rights

/--
The directory where Lake moves cache entries and build outputs that were found not to match
their recorded hashes. Their bytes are kept there for diagnosis; Lake never reads them back.
-/
@[inline] public def Cache.quarantineDir (cache : Cache) : FilePath :=
  cache.dir / "quarantine"

partial def quarantineAs (dir file : FilePath) (name : String) (n : Nat) : IO (Option FilePath) := do
  let dest := dir / s!"{name}.{n}"
  match (← (IO.FS.hardLink file dest).toBaseIO) with
  | .ok _ =>
    removeFileIfExists file
    return some dest
  | .error (.alreadyExists ..) => quarantineAs dir file name (n + 1)
  | .error (.noFileOrDirectory ..) => return none
  | .error _ =>
    -- e.g., `file` is on another file system: keep a copy of its bytes, then remove it
    let bytes ← match (← (IO.FS.readBinFile file).toBaseIO) with
      | .ok bytes => pure bytes
      | .error (.noFileOrDirectory ..) => return none
      | .error e => throw e
    let h ← try IO.FS.Handle.mk dest .writeNew catch
      | .alreadyExists .. => return ← quarantineAs dir file name (n + 1)
      | e => throw e
    h.write bytes
    h.flush
    removeFileIfExists file
    return some dest

/--
Moves `file` into the cache's quarantine directory as `<name>.<n>`, with the least `n` not yet
taken, so an earlier quarantined file is never replaced. Returns the new path, or `none` if the move
found no file or directory: usually because `file` no longer exists (e.g., another process quarantined
it first), but a quarantine directory removed meanwhile gives the same result.
-/
public def Cache.quarantine (cache : Cache) (file : FilePath) (name : String) : IO (Option FilePath) := do
  IO.FS.createDirAll cache.quarantineDir
  quarantineAs cache.quarantineDir file name 0

/-- Describes where `Cache.quarantine` moved a file, given its result. -/
def describeMoved : Option FilePath → String
  | some dest => s!"moved it to: {dest}"
  | none => "moved nothing: the file or the quarantine directory was gone"

/-- Describes the outcome of `Cache.quarantine`; a failure to quarantine is reported, not thrown. -/
public def describeQuarantine (cache : Cache) (file : FilePath) (name : String) : BaseIO String := do
  match (← (cache.quarantine file name).toBaseIO) with
  | .ok moved => return describeMoved moved
  | .error e => return s!"could not move it into quarantine: {e}"

/--
Whether a directory entry named `file` may exist, without following a symbolic link as `FilePath.pathExists` does: only
"no such file or directory" counts as absent, so a probe that fails otherwise does not skip a cleanup.
-/
public def entryExists (file : FilePath) : BaseIO Bool := do
  return !((← file.symlinkMetadata.toBaseIO) matches .error (.noFileOrDirectory ..))

/-- Removes the build output `file`, and describes what happened to it; a failure is reported, not thrown. -/
def removeOutput (file : FilePath) : BaseIO String := do
  match (← (removeFileIfExists file).toBaseIO) with
  | .ok _ => return "removed it"
  | .error e => return s!"could not remove it: {e}"

/--
Moves the build output `file` into the cache's quarantine directory as `describeQuarantine` does, or, where that fails,
removes it (`removeOutput`). Describes what happened to it; a failure is reported, not thrown.
-/
def quarantineOutput (cache : Cache) (file : FilePath) (name : String) : BaseIO String := do
  match (← (cache.quarantine file name).toBaseIO) with
  | .ok (some dest) => return describeMoved (some dest)
  | .ok none =>
    -- `quarantineAs` also returns `none` when the quarantine directory went missing, so `file` can still be there.
    if ← entryExists file then return s!"could not move it into quarantine; {← removeOutput file}"
    return "it was already gone"
  | .error e => return s!"could not move it into quarantine ({e}); {← removeOutput file}"

/--
Tries to take the build output `file`, which does not have the bytes it should, out of the build directory: into the
quarantine of `cache?`, if set (`quarantineOutput`), else by removing it (`removeOutput`). Separately, it tries to remove
`file`'s `.hash` file. Describes what happened; neither step throws, and a failure of one does not skip the other. It
acts on the path, so it takes for granted that no other process writes `file` meanwhile.
-/
public def discardOutput (cache? : Option Cache) (file : FilePath) (name : String) : BaseIO String := do
  let unhashed ← match (← (clearFileHash file).toBaseIO) with
    | .ok _ => pure ""
    | .error e => pure s!"; could not remove its hash file: {e}"
  let moved ← match cache? with
    | some cache => quarantineOutput cache file name
    | none => removeOutput file
  return moved ++ unhashed

/-- Hashes `bytes` as `computeFileHash` does; text that is not valid UTF-8 has no hash. -/
def hashBytes? (bytes : ByteArray) (text : Bool) : Option Hash :=
  if text then Hash.ofText <$> String.fromUTF8? bytes else some (Hash.ofByteArray bytes)

/-- Performs `x`; an error fails with `failed to cache artifact: <error>`. -/
@[inline] def cacheIO (x : IO α) : LogIO α := do
  match (← x.toBaseIO) with
  | .ok a => return a
  | .error e => error s!"failed to cache artifact: {e}"

/--
Whether `e`, the error of a hard link into a cache, means that the cache's file system cannot
hard-link: `EPERM` (`osCode` 1), which Linux's `link` reports for such a file system. Lean decodes
other errors as `permissionDenied` too, e.g., `EACCES` for a directory that Lake cannot write to, or
`EROFS` for a read-only file system; those are not this. On Windows, libuv reports
`ERROR_ACCESS_DENIED` (e.g., for such a directory) as `EPERM`, so there no error counts.
-/
def cannotHardLink (e : IO.Error) : Bool :=
  !System.Platform.isWindows && match e with
    | .permissionDenied _ code _ => code == 1
    | _ => false

/--
The artifact directories of caches into which a hard link failed in this process because the file
system cannot hard-link (`cannotHardLink`), each with that error. `Cache.insertEntry` tries no more
hard links into them, and writes no temporary copies there.
-/
builtin_initialize noHardLinkDirs : IO.Ref (Array (FilePath × IO.Error)) ← IO.mkRef #[]

/--
Replaces `file` by a hard link to the cache entry `entry`, which holds the same bytes (`Cache.insertEntry`): a link at a
private temporary name, renamed over `file`, so that no write changes either file's bytes. On any error `file` stays as it
is, which is logged at the verbose level. The caller holds the lock under which a build publishes `file`, so that no other
build publishes between the read of `file` and the rename.
-/
def linkToEntry (entry file : FilePath) : LogIO Unit := do
  let link : IO Unit := do
    let tmp := (← uniqueTmpPath file).addExtension "relink"
    try
      IO.FS.hardLink entry tmp
      IO.FS.rename tmp file
    finally
      discard <| (removeFileIfExists tmp).toBaseIO
  if let .error e ← link.toBaseIO then
    logVerbose s!"could not link {file} to its cache entry {entry}, keeping the file: {e}"

/--
Makes the entry of `cache` for the artifact `descr` hold the build output `file`, whose contents
Lake has just hashed to `descr.hash`. `bytes` are what the entry holds: those contents, with
normalized line endings if `text`.

A file that already has the entry's name is kept if it is `file` itself (e.g., `file` was restored
from the entry as a hard link) or has the artifact's hash, or if it cannot be read. An unpinned
binary output with an existing entry is linked to it so it can satisfy the outputs stamp
(`Module.unchangedOutputs?`). A private pin stays attached to the file that was checked. Lake
quarantines an entry holding other bytes so future restores cannot serve them. If quarantine
fails, the insert cannot publish a mapping because the entry would still name the wrong bytes.

A new binary entry is a hard link to `file` where the file system allows it. A text entry is always
written, because its normalized bytes can differ from those of `file` (e.g., in line endings).
Entries are written by `writeBinFileIfNew`, so an entry's name never holds part of a file.

Returns whether the entry exists afterwards: `some true` when the entry is `file` itself (the same
inode, so it has `file`'s mode), `some false` when it is another file, `none` when there is no
entry. Where a hard link into the cache fails (other than for
an existing file), nothing publishes a whole entry without replacing a file, so this caches nothing
and logs that at the verbose level; the build goes on with `file`. A hard link that fails because
the file system cannot hard-link (`cannotHardLink`, i.e., `EPERM`) is remembered for the cache's
artifact directory (`noHardLinkDirs`): later inserts into it in this process try no hard link, and
write no temporary copy (which could not be linked either). Another error of a hard link of `file`
(e.g., `EACCES` for a directory that Lake cannot write to, or `EXDEV` for a cache on another file
system) goes on to the temporary copy, whose write reports an error that prevents it.

Messages name `file` as `shown`: a pinned save (`withPinnedFile`, `withLinkedFile`) passes the build output's path, not
the private name that it saves from.
-/
def Cache.insertEntry
  (cache : Cache) (descr : ArtifactDescr) (file : FilePath) (bytes : ByteArray) (text : Bool)
  (shown := file)
: LogIO (Option Bool) := do
  let entry := cache.artifactDir / descr.relPath
  if (← entry.pathExists) then
    if (← (file.isSameFile entry).toBaseIO) matches .ok true then
      return some true
    match (← (IO.FS.readBinFile entry).toBaseIO) with
    | .ok held =>
      if hashBytes? held text == some descr.hash then
        unless text || file != shown do linkToEntry entry file
        return some false
      match (← (cache.quarantine entry descr.relPath.toString).toBaseIO) with
      | .ok moved =>
        logWarning s!"{entry}: cached artifact does not match its content hash; \
          {describeMoved moved}; caching {shown} in its place"
      | .error e =>
        error s!"failed to cache artifact: {entry}: cached artifact does not match its content \
          hash, and it could not be moved into quarantine: {e}"
    | .error (.noFileOrDirectory ..) => pure () -- removed since, e.g., by a garbage collection
    | .error _ => return some false
  else
    cacheIO <| createParentDirs entry
  if let some (_, e) := (← noHardLinkDirs.get).find? (·.1 == cache.artifactDir) then
    logVerbose s!"{entry}: not cached: the cache's file system did not hard-link an earlier \
      entry: {e}"
    return none
  let linked : Except IO.Error Bool ← cacheIO do
    unless text do
      match (← (IO.FS.hardLink file entry).toBaseIO) with
      | .ok _ => return .ok true
      | .error (.alreadyExists ..) => return .ok false
      | .error e =>
        -- The file system cannot hard-link, so the temporary copy cannot be linked either
        if cannotHardLink e then return .error e
    return (← writeBinFileIfNew entry bytes).map fun _ => false
  match linked with
  | .ok same => return some same
  | .error e =>
    if cannotHardLink e then
      noHardLinkDirs.modify (·.push (cache.artifactDir, e))
    logVerbose s!"{entry}: not cached: the cache's file system did not hard-link the entry: {e}"
    return none

/--
Returns the bytes that the cache entry of `file` holds (its contents, with normalized line endings
if `text`) and their hash, or `none` for text that is not valid UTF-8, which has no hash.
An error where `file` is no regular file: opening a FIFO waits for a writer that never comes.
-/
def readEntryBytes? (file : FilePath) (text : Bool) : IO (Option (ByteArray × Hash)) := do
  unless (← file.metadata).type matches .file do throw <| IO.userError s!"{file}: not a regular file"
  let contents ← IO.FS.readBinFile file
  if text then
    return String.fromUTF8? contents |>.map fun s =>
      let normalized := s.crlfToLf
      (normalized.toUTF8, Hash.ofString normalized)
  else
    return some (contents, Hash.ofByteArray contents)

/-- The device and inode of the object `path` names now (following links), if any. -/
public def fileId? (path : FilePath) : BaseIO (Option (UInt64 × UInt64)) := do
  match ← path.metadata.toBaseIO with
  | .ok m => return some (m.device, m.inode)
  | .error _ => return none

/--
The object Lake stores with a hash that it took around a read (`read`, from `withFileObj`), after its own steps on the
file since (the rename into place, the access rights, the cache's link): the object read where it is still exactly the
one at `path`, else `none`. Those steps move the status-change time, so a file they touched has no stored object, and
the first compile handed it reads its bytes (`recordedObj?`): a rewrite between the read and the steps (from the hash
to the rename, the chmod or the link) is never stored under the hash.
-/
public def storedObj? (path : FilePath) (read? : Option FileObj) : BaseIO (Option FileObj) := do
  let some read := read? | return none
  return if (← fileObj? path) == some read then some read else none

/-- What a read at rest of a file found against a hash (`readAtRest`). -/
public inductive AtRest where
  /-- The bytes have the hash, and this is the object read. -/
  | same (obj : FileObj)
  /-- The bytes do not have the hash (or the file is gone). -/
  | differs
  /-- The file is there but cannot be read (e.g., no read permission): nothing is known of its bytes. -/
  | unreadable
  /-- The file was not at rest around any read, or is racily clean for longer than Lake waits: nothing is known. -/
  | unsettled

/--
Reads `path` at rest (`withFileObj`) against the hash `hash`, as git's index looks at the bytes of a file whose stat
changed. A file racily clean (`racyFor`) for at most 1.2 s more is read again once the window is past; one for longer
(a file system with whole-second or coarser times, changed within its tick) is unsettled.
-/
public def readAtRest (path : FilePath) (hash : Hash) (text := false) (churn := false)
    (reads? : Option (IO.Ref Nat) := none) : BaseIO AtRest := do
  let take : BaseIO (Except IO.Error (Option (ByteArray × Hash))) := do
    if let some reads := reads? then reads.modify (· + 1)
    readEntryBytes? path text |>.toBaseIO
  for attempt in [0:2] do
    let (bytes?, obj?) ← withFileObj path take churn
    match bytes? with
    | .ok (some (_, h)) =>
      if h != hash then return .differs
      if let some obj := obj? then return .same obj
    | .ok none => return .differs
    | .error _ => return .unreadable
    if attempt == 1 then break
    let .ok m ← path.metadata.toBaseIO | return .differs
    let left ← if churn then racyForEntry m else racyFor m
    if left > 1200000000 then return .unsettled
    IO.sleep ((max left 0) / 1000000 + 5).toNat.toUInt32
  return .unsettled

/-- The object of `path` read at rest whose bytes have the hash `hash` (`readAtRest`), if any. -/
public def recordedObj? (path : FilePath) (hash : Hash) (text := false) (reads? : Option (IO.Ref Nat) := none) :
    BaseIO (Option FileObj) := do
  match ← readAtRest path hash text (reads? := reads?) with
  | .same obj => return some obj
  | _ => return none

/--
A read of the import `path` against `hash`, for the key of an importer's compile, robust to churn (the hard links and
unlinks of trees that restore from the same cache, which move a file's status-change time and link count): one read
between two stats, with no wait. The object returned is the one stated before the read, whose bytes are `hash`'s.
Where the stat moved during the read in its status-change time or link count alone, or the file is racily clean
(`isRacy`), the state's status-change time is `racy`: it matches no open, so the compile's check reads the file again
after the compile (`ReadVerdict.checkImports`), and a rewrite that landed during this read is never keyed. `none`
where the bytes are not `hash`'s or the object changed otherwise.
-/
public def importAtRest (path : FilePath) (hash : Hash) (reads? : Option (IO.Ref Nat) := none) :
    BaseIO (Option FileObj) := do
  let .ok mb ← path.metadata.toBaseIO | return none
  let racy ← isRacy mb  -- before the read, which can take longer than the window (`withFileObj`)
  let before : FileObj := ((mb.device, mb.inode), stateOf mb)
  if let some reads := reads? then reads.modify (· + 1)
  let .ok (some (_, h)) ← (readEntryBytes? path false).toBaseIO | return none
  if h != hash then return none
  let some after ← fileObj? path | return none
  unless before.sameIgnoringStatus after do return none
  if before == after && !racy then return some before
  return some (before.1, racyStateOf mb)

/-- The stat a cache entry is stored with (`entryStatFile`): its device, inode, kind, size and modification time. -/
def entryStat (m : IO.FS.Metadata) : String :=
  let kind := match m.type with
    | .dir => "dir"
    | .file => "file"
    | .symlink => "link"
    | _ => "other"
  s!"{m.device} {m.inode} {kind} {m.byteSize} {m.modified.sec} {m.modified.nsec}"

/--
The file that holds a cache entry's stat (`entryStat`) as Lake stored it with the entry: `<cache>/artifact-stats/<the
entry's name>.stat`, beside the artifact directory, so that the artifact directory holds only artifacts.
-/
public def entryStatFile (entry : FilePath) : FilePath :=
  let dir := (entry.parent.bind (·.parent)).getD "." / "artifact-stats"
  dir / ((entry.fileName.getD "entry") ++ ".stat")

/--
Stores the stat of the cache entry `entry` (in `entryStatFile`), where the entry is the object `read` that Lake
read the entry's bytes from (`withFileObj`) but for its status-change time and link count (the cache's link); else
stores nothing, and the next restore reads the entry (`entryIntact`). Whether it stored the stat.
-/
public def storeEntryStat (entry : FilePath) (read? : Option FileObj) : BaseIO Bool := do
  let some read := read? | return false
  let .ok m ← entry.metadata.toBaseIO | return false
  unless read.sameIgnoringStatus ((m.device, m.inode), stateOf m) do return false
  -- A racily clean stat could stay the same through a rewrite within its modification time's tick (`racyForEntry`)
  if (← racyForEntry m) > 0 then return false
  let file := entryStatFile entry
  if let some dir := file.parent then discard <| (IO.FS.createDirAll dir).toBaseIO
  return (← (writeFileFlushed file (entryStat m)).toBaseIO) matches .ok _

/--
`entryIntact`'s answer: the entry may be linked, holds other bytes, cannot be read, or is not settled enough to tell.
-/
public inductive EntryCheck where
  | intact
  | differs
  | unreadable
  | unsettled

/--
Whether the cache entry `entry` may be linked or copied as its hash `hash`'s bytes: its stat is the one Lake stored with
it (`storeEntryStat`), but for its status-change time and link count, which churn moves; else its bytes, read again, are
`hash`'s (and the stat is stored). A stat per restore, plus a read where the stored stat is missing or differs: an
entry rewritten through another tree's link with another size or modification time, or replaced, is read. One rewritten
in place with its size and modification time kept is a boundary.
-/
public def entryIntact (entry : FilePath) (hash : Hash) (text := false) : BaseIO EntryCheck := do
  let .ok m ← entry.metadata.toBaseIO | return .differs
  if let .ok stored ← (IO.FS.readFile (entryStatFile entry)).toBaseIO then
    if stored == entryStat m && (← racyForEntry m) ≤ 0 then return .intact
  -- Read under churn: another tree's links of the entry do not unsettle the read
  match ← readAtRest entry hash text (churn := true) with
  | .same obj => discard <| storeEntryStat entry (some obj); return .intact
  | .differs => return .differs
  | .unreadable => return .unreadable
  | .unsettled => return .unsettled

/--
The cache entries this process saved without storing their stat (`Cache.saveArtifactIfMatches`), each with its hash and
whether it is text: an entry is saved right after its bytes are written, so its stat is racily clean (`racyForEntry`),
and the read of the file it was saved from is not one at rest. A list, the newest first, since every job of the build
adds to it, one for each output it saves: a push to an array that threads share copies the whole array.
-/
builtin_initialize pendingEntryStats : IO.Ref (List (FilePath × Hash × Bool)) ← IO.mkRef []

/--
Stores the stat of each cache entry this process saved without one (`pendingEntryStats`), from a read of its bytes at
rest under churn (`readAtRest`), once its timestamp tick has passed; an entry whose bytes are not its hash's, or that is
not settled, keeps no stat. A build calls it at its end (`finalizeBuild`), so that a tree that restores the entries
checks each one's stat and reads none (`entryIntact`), instead of every restoring tree reading each entry once. At most
one read per saved entry, in parallel: an entry that the build read since (`Module.stampOutputDescrs`) has its stat. An
entry of a process that ends before this keeps no stat: the first restore reads it.
-/
public def storePendingEntryStats : BaseIO Unit := do
  let pending := (← pendingEntryStats.modifyGet fun l => (l, [])).toArray
  if pending.isEmpty then return
  let chunk := (pending.size + 31) / 32
  let tasks ← (List.range ((pending.size + chunk - 1) / chunk)).toArray.mapM fun i =>
    BaseIO.asTask do
      for (entry, hash, text) in pending.extract (i * chunk) ((i + 1) * chunk) do
        discard <| entryIntact entry hash text
  for t in tasks do discard <| IO.wait t

/--
The identity of a file whose hash `take` takes (`Artifact.id?`): its device and inode before and after, if the two
agree and so do its size and its modification and status-change times, so that the hash is of that object at rest (a
file rewritten in place keeps its device and inode, and one put back with its old size and modification time, as
`cp -p` does, changes its status-change time, which no system call sets). Where they differ, `take` runs again, up
to twice more, from the state the last run ended at: a hard link to the file or an unlink of another link (another
tree restoring from the same cache) moves its status-change time and costs one more read, not the identity. `none` if
no run saw the file at rest.
-/
@[specialize] public def withFileId [Monad m] [MonadLiftT BaseIO m] (path : FilePath) (take : m α) :
    m (α × Option (UInt64 × UInt64)) := do
  let (a, obj?) ← withFileObj path take
  return (a, obj?.map (·.1))

/--
The identity (`Artifact.id?`) of `file` where it is the cache entry `entry` (the same device and inode), which holds the
bytes its name records; else `none`.
-/
public def entryId? (file entry : FilePath) : BaseIO (Option (UInt64 × UInt64)) := do
  let e ← fileId? entry
  return if e.isSome && (← fileId? file) == e then e else none

/-- How a save of a build output takes the file that it saves (`Cache.saveArtifactIfMatches`). -/
public inductive SavePin where
  /-- The file at the output's path, read and linked into the cache by that path. -/
  | unpinned
  /--
  The file that has the output's path when the save starts, renamed to a private name for the save
  (`withPinnedFile`). The path is missing for the time of the save, so this is only for an output that nothing reads
  meanwhile, at a private name of its own: a native service output (`saveNativeServiceOutput`). Not a module's service
  outputs, whose store entry reads them at their paths behind the job (`Module.cacheRemoteOutputs`).
  -/
  | rename
  /--
  The file that has the output's path when the save starts, hard-linked to a private name for the save
  (`withLinkedFile`); if the path names another file after the save, that file must have the saved bytes. This is
  for outputs that another Lake job can look for during the save: a promotion's, a lazy fetch's and a replay's.
  -/
  | link
  deriving Inhabited, BEq

/--
Runs `save` on the file at `file` under a new name of this process in its directory (`uniqueTmpPath`), to which it
renames `file` first; then hard-links that file back to `file` and removes the new name, also when `save` fails. A
writer that replaces `file` after the rename makes a new file there, so `save` reads, and links into the cache, only
the file that had the name when the rename took it. Returns `none` if no file had the name, else `save`'s result and
whether `file` names the saved file again: not if another file took the name meanwhile, which stays there. Where the
build directory cannot hard-link, the file goes back by a rename if no file has the name, which is not one step.

It does not stop a write into the saved file through a handle opened before the rename, nor one after the save,
through `file` or the cache entry, which is the same file where the cache hard-links: the read-only mode that a save
gives it stops only a writer that opens it for writing without being root or changing the mode first.
-/
def withPinnedFile (file : FilePath) (save : FilePath → LogIO α) : LogIO (Option (α × Bool)) := do
  let pinned ← cacheIO <| uniqueTmpPath file
  match ← (IO.FS.rename file pinned).toBaseIO with
  | .ok _ => pure ()
  | .error (.noFileOrDirectory ..) => return none
  | .error e => error s!"failed to cache artifact: {e}"
  let a ← try save pinned catch e => do
    discard <| unpin pinned
    throw e
  return some (a, ← unpin pinned)
where
  unpin (pinned : FilePath) : BaseIO Bool := do
    let back ← match ← (IO.FS.hardLink pinned file).toBaseIO with
      | .ok _ => pure true
      | .error (.alreadyExists ..) => pure false
      | .error _ =>
        if ← file.pathExists then pure false else
          pure ((← (IO.FS.rename pinned file).toBaseIO) matches .ok _)
    discard <| (removeFileIfExists pinned).toBaseIO
    return back

/-- The tries of `hardLinkNamed` in all. -/
def hardLinkNamedTries : Nat := 64

/--
Hard-links the file that `file` names to `linked`. A rename over `file` between the link's lookup of `file` and the
link takes the last name of the file that the lookup found, and Linux then refuses the link with ENOENT (`vfs_link`
refuses a file with no links) although `file` names the renamed file. So while `file` exists, an ENOENT is tried again
on the file that `file` then names, up to the given number of tries in all.
-/
def hardLinkNamed (file linked : FilePath) : Nat → BaseIO (Except IO.Error Unit)
  | 0 | 1 => (IO.FS.hardLink file linked).toBaseIO
  | tries + 1 => do
    let r ← (IO.FS.hardLink file linked).toBaseIO
    if r matches .error (.noFileOrDirectory ..) then
      if ← file.pathExists then return ← hardLinkNamed file linked tries
    return r

/--
Runs `save` on a hard link of `file` under a new name of this process in its directory (`uniqueTmpPath`), and removes
that name after, also when `save` fails. A writer that replaces `file` meanwhile does not change the file that `save`
reads and links into the cache, while `file` keeps a file all along, unlike with `withPinnedFile`: another job that
fetches the same output meanwhile neither finds the name free nor counts as a replacement, also when its rename over
`file` makes the link lose the file it looked up (`hardLinkNamed`). Returns `none` if no file had the name, else
`save`'s result and whether `file` still names the saved file after it. Where the build directory cannot hard-link,
`save` runs on `file` itself.

A write into the saved file, which is also the cache entry where the cache hard-links, is not stopped: one through a
handle opened before the link, or through `file` after `save` read it.
-/
def withLinkedFile (file : FilePath) (save : FilePath → LogIO α) : LogIO (Option (α × Bool)) := do
  let linked ← cacheIO <| uniqueTmpPath file
  match ← hardLinkNamed file linked hardLinkNamedTries with
  | .ok _ => pure ()
  | .error (.noFileOrDirectory ..) => return none
  | .error _ => return some (← save file, true)
  let a ← try save linked catch e => do
    discard <| (removeFileIfExists linked).toBaseIO
    throw e
  let same := (← (file.isSameFile linked).toBaseIO) matches .ok true
  discard <| (removeFileIfExists linked).toBaseIO
  return some (a, same)

public def RemoteExec.RecordOutput.matchesBytes (out : RemoteExec.RecordOutput) (bytes : ByteArray) : Bool :=
  bytes.size == out.digest.size && (sha256Bytes bytes).hex == out.digest.hash

/--
The bytes of `file`, read once, and their Lake hash, if they have the digest of `out`, an output of the build service;
`none` if they do not, or the file is missing.
-/
public def serviceOutputBytes? (file : FilePath) (out : RemoteExec.RecordOutput) :
    IO (Option (ByteArray × Hash)) := do
  let bytes ← try IO.FS.readBinFile file catch
    | .noFileOrDirectory .. => return none
    | e => throw e
  return if out.matchesBytes bytes then some (bytes, Hash.ofByteArray bytes) else none

/--
Like `Cache.saveArtifact`, but if `expected?` is a hash that `file`'s contents do not have, or `digest?` is an output
of the build service whose digest they do not have, caches nothing, leaves `file` and its `.hash` untouched, and
returns what it found instead: `got <hash>`, `got not UTF-8 text` for text that is not valid UTF-8, which has no hash,
or that the bytes do not have the digest.

`pin` says how the save takes the file (`SavePin`). With a pin, the bytes that it hashes and links into the cache are
those of the file that had the name `file` when the save started. With `.rename`, another file that took the name
meanwhile is a mismatch, although the cache may then hold the saved file's bytes; with `.link`, it is one only if it
does not have the saved bytes. A `file` that already is the cache entry of `expected?` is not pinned: its save links
nothing new into the cache.
-/
public def Cache.saveArtifactIfMatches
  (cache : Cache) (file : FilePath) (expected? : Option Hash)
  (ext := "art") (text exe useLocalFile := false) (writeHash := true) (pin := SavePin.unpinned)
  (digest? : Option RemoteExec.RecordOutput := none)
: LogIO (Except String Artifact) := do
  -- make the local file unwritable where possible to discourage users from
  -- writing to such paths as this can corrupt the cache if the file is hard linked
  let r : IO.AccessRight := {read := true, write := false, execution := exe && !text}
  let mismatch? (bytes : ByteArray) (hash : Hash) : Option String :=
    if expected?.any (hash != ·) then some s!"got {hash}"
    else if digest?.any (!·.matchesBytes bytes) then some "but its bytes do not have the build service's digest"
    else none
  let insert (src : FilePath) : LogIO (Except String (ArtifactDescr × Option Bool × Option FileObj)) := do
    let (some (bytes, hash), readObj?) ← withFileObj src (cacheIO <| readEntryBytes? src text)
      | if expected?.isSome then return .error "got not UTF-8 text" else
          error s!"failed to cache artifact: Tried to read file '{file}' containing non UTF-8 data."
    if let some why := mismatch? bytes hash then return .error why
    let descr := artifactWithExt hash ext
    cacheIO <| setAccessRightsIfChanged src ⟨r, r, r⟩
    return .ok (descr, ← cache.insertEntry descr src bytes text (shown := file), readObj?)
  let replacementMatches (descr : ArtifactDescr) : LogIO Bool := do
    let .ok (some (bytes, hash)) ← (readEntryBytes? file text).toBaseIO | return false
    return hash == descr.hash && (mismatch? bytes hash).isNone
  let removed := "but it was removed while Lake saved it"
  let replaced := "but another file replaced it while Lake saved it"
  -- Pinning changes the status-change time of even an already-verified cache entry.
  let pin ← match pin, expected? with
    | .unpinned, _ | _, none => pure pin
    | _, some expected =>
      let entry := cache.artifactDir / artifactPath expected ext
      pure <| if (← (file.isSameFile entry).toBaseIO) matches .ok true then SavePin.unpinned else pin
  let inserted : Except String (ArtifactDescr × Option Bool × Option FileObj) ← match pin with
    | .unpinned => insert file
    | .rename =>
      match ← withPinnedFile file insert with
      | none => pure (.error removed)
      | some (.ok _, false) => pure (.error replaced)
      | some (inserted, _) => pure inserted
    | .link =>
      match ← withLinkedFile file insert with
      | none => pure (.error removed)
      | some (.ok inserted, false) =>
        if ← replacementMatches inserted.1 then pure (.ok inserted) else pure (.error replaced)
      | some (inserted, _) => pure inserted
  let (descr, entry?, readObj?) ← match inserted with
    | .ok inserted => pure inserted
    | .error why => return .error why
  let cached := entry?.isSome
  let cacheFile := cache.artifactDir / descr.relPath
  cacheIO do
    -- An entry that is the saved file itself got its mode in `insert`
    if entry? == some false then setAccessRightsIfChanged cacheFile ⟨r, r, r⟩
    if writeHash then writeFileHash file descr.hash
  let mtime ← cacheIO <| getMTime (if cached then cacheFile else file)
  let path := if useLocalFile || !cached then file else cacheFile
  -- The object Lake stores with the hash: the one it read, where its own steps since (the access rights, the cache's
  -- link) left it as it was; else none, and the first compile handed it reads its bytes. The insert may have replaced
  -- `file` by a link to an entry with the same bytes (`linkToEntry`), which is another object
  let obj? ← storedObj? path readObj?
  if cached then
    unless (← storeEntryStat cacheFile readObj?) do
      pendingEntryStats.modify ((cacheFile, descr.hash, text) :: ·)
  let art : Artifact := {descr, name := file.toString, path, mtime, cacheSkipped := !cached}
  return .ok {art with id? := obj?.map (·.1), state? := obj?.map (·.2)}

/--
Records a fetched blob's Lake hash, and saves its bytes if a cache is writable. Returns whether the file's bytes, Lake
hash and executable bit are those of `out` and `descr`. With a cache, these are the bytes and mode of the file that had
the name `file` when the save started (`withLinkedFile`), and of the file that has the name after the save if that is
another one.
-/
public def saveMaterializedArtifact (cache? : Option Cache) (out : RemoteExec.RecordOutput)
    (file : FilePath) (descr : ArtifactDescr) (writeHash := true) : JobM Bool := do
  let r : IO.AccessRight := {read := true, write := false, execution := out.executable}
  let check (src : FilePath) : IO (Option ByteArray) := do
    let bytes ← IO.FS.readBinFile src
    unless out.matchesBytes bytes && Hash.ofByteArray bytes == descr.hash do return none
    let some mode ← ModuleUsage.fileMode src | return none
    unless (mode &&& 0o111 != 0) == out.executable do return none
    return some bytes
  let save (src : FilePath) : LogIO Bool := do
    let (some bytes, readObj?) ← withFileObj src (check src) | return false
    if let some cache := cache? then
      cacheIO <| setAccessRightsIfChanged src ⟨r, r, r⟩
      let entry? ← cache.insertEntry descr src bytes false (shown := file)
      if let some same := entry? then
        let entry := cache.artifactDir / descr.relPath
        unless same do cacheIO <| setAccessRightsIfChanged entry ⟨r, r, r⟩
        unless (← storeEntryStat entry readObj?) do
          pendingEntryStats.modify ((entry, descr.hash, false) :: ·)
    return true
  let matched ← if cache?.isSome then
      match ← withLinkedFile file save with
      | some (matched, true) => pure matched
      | some (matched, false) => pure (matched && ((← (check file).toBaseIO) matches .ok (some _)))
      | none => pure false
    else save file
  if matched && writeHash then writeFileHash file descr.hash
  return matched
/--
Gives `file` a service output from Lake's cache, once the bytes and mode that it gives are checked: a hard link to the
entry, or a copy of it where the system refuses the link (e.g., `EXDEV` for a cache on another file system). Returns
`false`, with `file` as it was, where the cache has no entry with the output's bytes, or one that Lake cannot read: the
caller then takes the output from the build service, as if there were no entry.
-/
public def Cache.restoreServiceOutput (cache : Cache) (out : RemoteExec.RecordOutput)
    (descr : ArtifactDescr) (file : FilePath) : JobM Bool := do
  let entry := cache.artifactDir / descr.relPath
  unless ← entry.pathExists do return false
  createParentDirs file
  let tmp ← uniqueTmpPath file
  let refuse (why : String) : JobM Bool := do
    logVerbose s!"not taking the cache entry {entry} for {file}: {why}"
    return false
  try
    if let .error e ← (IO.FS.hardLink entry tmp).toBaseIO then
      if e matches .noFileOrDirectory .. then return false
      logVerbose s!"could not link {file} to its cache entry {entry}, copying it instead: {e}"
      match ← (IO.FS.readBinFile entry).toBaseIO with
      | .ok bytes => writeBinFileFlushed tmp bytes
      | .error (.noFileOrDirectory ..) => return false
      | .error e => return ← refuse s!"it cannot be read: {e}"
      if out.executable then IO.setAccessRights tmp {user := {read := true, write := true, execution := true}}
    let bytes? ← match ← (serviceOutputBytes? tmp out).toBaseIO with
      | .ok bytes? => pure bytes?
      | .error e => return ← refuse s!"it cannot be read: {e}"
    let some (_, hash) := bytes? | return ← refuse "it does not hold the output's bytes"
    let some mode ← ModuleUsage.fileMode tmp | return ← refuse "its mode cannot be read"
    unless hash == descr.hash do return ← refuse s!"its hash is {hash}, not {descr.hash}"
    unless (mode &&& 0o111 != 0) == out.executable do
      return ← refuse (if out.executable then "it is not executable" else "it is executable")
    let r : IO.AccessRight := {read := true, write := false, execution := out.executable}
    setAccessRightsIfChanged tmp ⟨r, r, r⟩
    IO.FS.rename tmp file
    writeFileHash file descr.hash
    return true
  finally
    removeFileIfExists tmp


/--
Copies `file` to the Lake cache with the file extension `ext`, and
saves its hash in its `.hash` file. A file with other bytes under the artifact's name in the cache
is moved into the quarantine directory, with a warning, and replaced (see `Cache.insertEntry`).
Where the cache's file system does not hard-link, nothing is cached: the artifact's path is `file`,
and its `cacheSkipped` is set.

**Additional Options:**
* `text`: the contents of `file` are hashed as text rather than as a binary blob.
* `exe`: the cached file will be executable.
* `useLocalFile`: the resulting artifact will use `file`'s path instead of path to
the file in the cache.
* `writeHash`: with `false`, no `.hash` file is written for `file`.
-/
public def Cache.saveArtifact
  (cache : Cache) (file : FilePath) (ext := "art") (text exe useLocalFile := false) (writeHash := true)
: LogIO Artifact := do
  match (← cache.saveArtifactIfMatches file none ext text exe useLocalFile writeHash) with
  | .ok art => return art
  | .error _ => unreachable!

@[inline, inherit_doc Cache.saveArtifact]
public def cacheArtifact
  [MonadWorkspace m] [MonadLiftT LogIO m] [Monad m]
  (file : FilePath) (ext := "art") (text exe useLocalFile := false) (writeHash := true)
: m Artifact := do (← getLakeCache).saveArtifact file ext text exe useLocalFile writeHash

/--
Caches `file` like `cacheArtifact`, unless its contents no longer hash to `expected`, the hash
recorded for it when it was built or packed. Such a file changed after that, e.g., it is a hard
link to a cache entry that was corrupted in place, and caching it would publish the corrupt bytes
under a fresh hash. On such a mismatch, this caches nothing, tries to take `file` out of the build directory
(`discardOutput`), logs a warning (naming `owner?`, if set, and ending with `next`, what the caller does then), and
returns `none`. `pin` says how the save takes the file (see `Cache.saveArtifactIfMatches`).
-/
public def recacheArtifact?
  (owner? : Option String) (file : FilePath) (expected : Hash)
  (ext := "art") (text exe useLocalFile := false) (pin := SavePin.unpinned) (next := "rebuilding")
: JobM (Option Artifact) := do
  let cache ← getLakeCache
  match (← cache.saveArtifactIfMatches file expected ext text exe useLocalFile (pin := pin)) with
  | .ok art => return some art
  | .error found =>
    let moved ← discardOutput (some cache) file (artifactPath expected ext).toString
    let pre := match owner? with | some owner => s!"{owner}: " | none => ""
    logWarning s!"{pre}build output {file} does not match its trace \
      (expected {expected}, {found}); {moved}, {next}"
    return none

/-- **For internal use only.** -/
public class ResolveOutputs (α : Type) where
  /-- **For internal use only.** -/
  resolveOutputs (out : CacheOutput) : JobM α

/--
Outputs found in the Lake cache (`getArtifacts?`), with the log of the build that produced them, the
service record of the trace or cache entry that named them (`BuildMetadata.remote?`, `CacheOutput.remote?`),
whether that trace or entry has the archive mark (`BuildMetadata.fromArchive`, `CacheOutput.fromArchive`),
whether this build read the shared mapping (`fromRemoteCache`), whether the saved trace records an earlier
checked shared-cache restore (`fromRemoteRestore`, `BuildMetadata.fromRemoteCache`), and the commit that
vouches for the outputs (PC14 r11): the saved trace's when it named them, `restored` when a mapping did.

**For internal use only.**
-/
public structure CacheHit (α : Type) where
  arts : α
  log : Log
  remote? : Option RemoteExec.Record := none
  fromArchive : Bool := false
  fromRemoteCache : Bool := false
  /-- For outputs of a keep, its store and control generation, from the trace or the entry that named them
  (`BuildMetadata.usageKeep?`, `CacheOutput.usageKeep?`), which this build's are. -/
  usageKeep? : Option UsageKeep
  commit : TraceCommit := .restored
  fromRemoteRestore : Bool := false

open ResolveOutputs in
/--
Retrieve artifacts from the Lake cache using only the outputs
stored in the cached input-to-content mapping, along with the build log stored with them.

A local mapping that cannot be used (e.g., its artifacts were pruned from the cache) does not hide
the shared remote cache: the remote mapping is then read (see `readRemoteOutputs?`, which reads
nothing unless `LAKE_REMOTE_CACHE` names a service) and replaces the local one.
With `localRead := false`, skip the local mapping and read the shared mapping directly; this lets a caller retry
an entry it cannot accept without removing another process's local mapping.

**For internal use only.**
-/
@[specialize] public def getArtifactsUsingCache?
  [ResolveOutputs α] (inputHash : Hash) (pkg : Package) (target : String) (srcHash? : Option Hash)
  (remoteRead := true) (localRead := true)
: JobM (Option (CacheHit α)) := do
  let reportIssue (e : Log.Pos) : JobM Unit := do
    let log ← takeLogFrom e
    let msg := s!"input '{inputHash.toString.take 7}' found in package artifact cache, \
      but some output(s) have issues:"
    let msg := log.entries.foldl (s!"{·}\n- {·.message}") msg
    -- Must be `trace` to avoid breaking `--wfail` / `--iofail` builds
    logVerbose msg
  let resolve (out : CacheOutput) (fromRemoteCache : Bool) : JobM (Option (CacheHit α)) := do
    -- A mapping a keep wrote under another store or control generation is stale (C4): the module goes to the decision
    unless ← usageKeepCurrent out.usageKeep? do
      logVerbose s!"input '{inputHash.toString.take 7}': the cached mapping is stale: a keep wrote it under \
        {(out.usageKeep?.map fun k => s!"store {k.store} at control generation {k.generation}").getD "no control"}"
      return none
    try
      let localOut := if remoteRead || out.service?.isNone then out else
        CacheOutput.ofData out.data out.remote?
      let arts ← resolveOutputs localOut
      let hit : CacheHit α :=
        {arts, log := out.log?.getD {}, remote? := out.remote?, fromArchive := out.fromArchive, fromRemoteCache,
          usageKeep? := out.usageKeep?}
      return some hit
    catch e =>
      reportIssue e
      return none
  let cache ← getLakeCache
  let local? ← if localRead then
    try cache.readOutputs? pkg.cacheScope inputHash catch e =>
      reportIssue e
      pure none
  else pure none
  if let some out := local? then
    if let some a ← resolve out false then
      return some a
  unless remoteRead do return none
  -- A local mapping file that exists but cannot be used (it does not parse, or its artifacts are
  -- gone) is replaced by the remote one, so that it does not hide the remote cache again. A caller
  -- that skipped the local mapping (`localRead := false`) refused a usable one, which stays.
  let hadLocal ← if localRead then (cache.outputsFile pkg.cacheScope inputHash).pathExists else pure false
  let out? ← readRemoteOutputs? inputHash pkg target srcHash? (replace := hadLocal)
  -- The read gave this job's worker up and may have taken seconds, in which another job's
  -- failure can have ended the build (`--fail-fast`)
  cancelIfBuildCanceled
  let some out := out?
    | return none
  let a? ← resolve out true
  -- As above: the artifacts of the mapping were read from the remote cache as well
  cancelIfBuildCanceled
  return a?

open ResolveOutputs in
/--
Retrieve artifacts from the Lake cache using only the outputs stored in the saved trace file.

If the cache is writable, saves the input-to-output mapping derived from the trace (with the trace's log, service
record, archive mark and keep) to the cache, unless a mapping for the `inputHash` that can be read already exists
(`Cache.hasOutputs`). The trace's own status decides (PC14 r11, `traceCommitted`): a mapping is built only from a
trace whose build's commit record covers it, or that is `restored` (from a mapping of the current namespace: no other
is read). A trace of the running build counts through the queue: the mapping is a pending publication
(`publishAfterAdmission`), which the checkpoint whose record covers the trace writes, since the trace was written
before it was queued.

**For internal use only.**
-/
@[specialize] public def getArtifactsUsingTrace?
  [ResolveOutputs α] (inputHash : Hash) (savedTrace : SavedTrace) (pkg : Package)
: JobM (Option α) := do
  if let .ok data := savedTrace then
    if data.depHash == inputHash && (← traceCommitted data.commit?) then
      if let some out := data.outputs? then
        try
          unless ← usageKeepCurrent data.usageKeep? do return none
          let arts ← resolveOutputs (CacheOutput.ofData out data.remote?)
          if (← pkg.isArtifactCacheWritable) then
            let cache ← getLakeCache
            -- A publication makes the build check the toolchain and write a commit record at its end, so none is queued
            -- that would leave the mapping as it is: a build that changes nothing has nothing to publish
            unless ← cache.hasOutputs pkg.cacheScope inputHash do
              publishAfterAdmission s!"the cache mapping of {inputHash}" <|
                cache.writeOutputs pkg.cacheScope inputHash out
                  (log := data.log) (remote? := data.remote?) (fromArchive := data.fromArchive)
                  (usageKeep? := data.usageKeep?) (overwrite := false)
          return some arts
        catch e =>
          dropLogFrom e
  return none

open ResolveOutputs in
/--
Retrieve artifacts from the Lake cache using the outputs stored in either
the saved trace file or in the cached input-to-content mapping,
along with the build log, service record, archive mark and keep stored with them, and any shared-cache mark on the saved
trace. With `remoteRead := false`, the shared remote cache is not read (see `getArtifactsUsingCache?`).

**For internal use only.**
-/
@[inline] public nonrec def getArtifacts?
  [ResolveOutputs α] (inputHash : Hash) (savedTrace : SavedTrace) (pkg : Package)
  (target : String) (srcHash? : Option Hash) (remoteRead := true)
: JobM (Option (CacheHit α)) := do
  if let some a ← getArtifactsUsingTrace? inputHash savedTrace pkg then
    -- The saved trace vouches for these outputs by its own commit, which it has, since it counts
    if let .ok {commit? := some commit, ..} := savedTrace then
      return some {
        arts := a
        log := savedTrace.log
        remote? := savedTrace.remote?
        fromArchive := savedTrace.fromArchive
        usageKeep? := savedTrace.usageKeep?
        fromRemoteRestore := savedTrace.fromRemoteCache
        commit
      }
  getArtifactsUsingCache? inputHash pkg target srcHash? remoteRead

/-- **For internal use only.** -/
public def resolveArtifact
  (descr : ArtifactDescr)
  (service? : Option CacheServiceName) (scope? : Option CacheServiceScope) (exe := false)
  (sha256? : Option Sha256Map := none)
  (held? : Option RemoteExec.RecordOutput := none)
: JobM Artifact := do
  let ws ← getWorkspace
  let path := ws.lakeCache.artifactDir / descr.relPath
  -- A cache entry holds the bytes its name records where its stat is the one Lake stored with it (`entryIntact`), so
  -- its identity now is that of its hash; an entry that is not is moved to the quarantine, and the build compiles
  match (← getMTime path |>.toBaseIO) with
  | .ok mtime =>
    match ← entryIntact path descr.hash with
    | .intact => pure ()
    | .differs =>
      let what ← describeQuarantine ws.lakeCache path descr.relPath.toString
      error s!"{path}: cached artifact does not match its content hash; {what}"
    | .unreadable =>
      error s!"{path}: cached artifact cannot be read; not restoring it"
    | .unsettled =>
      error s!"{path}: cached artifact changed within its file system's timestamp tick; not restoring it"
    return {descr, path, mtime, id? := ← fileId? path}
  | .error (.noFileOrDirectory ..) => withLogErrorPos do
    if let some held := held? then
      if ws.lakeEnv.remoteExec?.isSome then
        return {descr, path, mtime := 0, held? := some held}
    -- we redownload artifacts on any error
    if let some serviceName := service? then
      if let some service := ws.findCacheService? serviceName.toString then
        let some scope := scope?
          | error s!"artifact with associated cache service but no scope"
        match sha256? with
        | some sha256s =>
          -- A mapping of the shared remote cache. Its artifacts are read only while
          -- `LAKE_REMOTE_CACHE` names that service: a mapping that an earlier build wrote stays
          -- in the cache, and must not send a request after the user has opted out.
          unless ws.lakeEnv.remoteCache? == some serviceName.toString do
            error s!"artifact not found in cache:\n  {path}\n\
              Its mapping reads it from the remote cache `{serviceName}`, which \
              `LAKE_REMOTE_CACHE` does not name."
          let some sha256 := sha256s.get? descr.relPath.toString
            | error s!"remote mapping has no SHA-256 for artifact `{descr}`"
          if ← remoteReadsStopped then
            error s!"artifact not found in cache:\n  {path}\n\
              This build has stopped reading the remote cache `{serviceName}`."
          let url := service.remoteArtifactUrl scope.toString sha256
          -- The job downloads: only now is it a fetch (a job that got this far without one keeps
          -- the caption of what it did instead, e.g. a replay)
          updateAction .fetch
          logVerbose s!"\
            downloaded remote artifact {descr.hash}\
            \n  local path: {path}\
            \n  remote URL: {url}"
          try
            timeRemoteRead fun meter => liftM <| downloadRemoteArtifact descr.hash sha256
              url path (service.sendsCacheToken url) remoteReadLimits meter
          catch e =>
            error (← recordRemoteReadFailure (← takeLogFrom e) "remote artifact download failed")
        | none =>
          let url := service.artifactUrl descr.hash scope
          updateAction .fetch
          logVerbose s!"\
            downloaded artifact {descr.hash}\
            \n  local path: {path}\
            \n  remote URL: {url}"
          liftM <| downloadArtifactCore descr.hash url path (service.sendsCacheToken url)
        let r := {read := true, write := false, execution := exe}
        if let .error e ← setAccessRightsIfChanged path ⟨r, r, r⟩ |>.toBaseIO then
          logWarning s!"could not mark downloaded artifact read-only: {e}"
        match (← getMTime path |>.toBaseIO) with
        | .ok mtime =>
          return {descr, path, mtime, id? := ← fileId? path}
        | .error e =>
          error s!"download succeeded, but artifact failed to resolve: {e}"
      else
        error s!"artifact cache service is not configured: {serviceName}"
    else
      error s!"artifact not found in cache:\n  {path}"
  | .error e =>
    error s!"failed to retrieve artifact from cache: {e}"

/-- **For internal use only.** -/
public def resolveArtifactOutput (out : CacheOutput) (exe := false) : JobM Artifact := do
  match fromJson? out.data with
  | .ok descr => resolveArtifact descr out.service? out.scope? (exe := exe) (sha256? := out.sha256?)
  | .error e => error s!"ill-formed artifact output:\n{out.data.render.pretty 80 2}\n{e}"

set_option linter.unusedVariables false in
/-- An artifact equipped with information about whether it is executable. -/
def XArtifact (exe : Bool) := Artifact

instance : ResolveOutputs (XArtifact exe) := ⟨(resolveArtifactOutput (exe := exe))⟩

/--
Construct an artifact from a path outside the Lake artifact cache, with the identity of the file whose hash it took
(`withFileId`). It holds no stored object (`Artifact.state?`): its hash may come from the `.hash` file, with no read
of the bytes, so an importer's compile is keyed by it only once its bytes are read (`Lake.recordImportIds`).

If `text := true`, `file` is hashed as a text file rather than a binary file.
-/
public def computeArtifact (path : FilePath) (ext := "art") (text := false) : JobM Artifact := do
  let (hash, id?) ← withFileId path (fetchFileHash path text)
  let mtime := (← getMTime path |>.toBaseIO).toOption.getD 0
  return {descr := artifactWithExt hash ext, name := path.toString, path, mtime, id?}

/--
The stamp file (`Lake.Build.StampStore`) of the artifacts outside the artifact cache whose replay `replayArtifact?`
checked: under each file's path, the hash its trace records and the object (`FileObj`) that a read at rest
(`readAtRest`) found to hold those bytes.
-/
def artifactsStampFile (pkg : Package) : FilePath :=
  pkg.buildDir / "artifacts.stamps"

/-- A record of `artifactsStampFile`: the hash and the object (its device, inode and state, `stateOf`). -/
def artifactStamp (hash : Hash) (obj : FileObj) : String :=
  s!"{hash} {obj.1.1} {obj.1.2} {obj.2}"

/--
The object of `file` where its bytes are those whose hash `hash` its trace records, as git's index checks a file: a file
whose stat is its record's in `artifactsStampFile` (and not racily clean, `isRacy`) is not read; any other is read at
rest (`readAtRest`), and where it holds the bytes the record is set, so that the next build reads none (with
`--rehash`, each file is read). A copy of the file (as in a copied `.lake`) has another inode and status-change time,
so it is read. `none` where the file holds other bytes (a warning names it), cannot be read, or is not at rest.
-/
def artifactAtRest? (file : FilePath) (hash : Hash) (text : Bool) : JobM (Option FileObj) := do
  let pkg := (← getCurrPackage?).getD (← getWorkspace).root
  let stampFile := artifactsStampFile pkg
  let key := file.toString
  if ← getTrustHash then
    if let .ok m ← file.metadata.toBaseIO then
      let obj : FileObj := ((m.device, m.inode), stateOf m)
      if (← (← getStamps).find? stampFile key) == some (artifactStamp hash obj) && !(← isRacy m) then
        return some obj
  match ← readAtRest file hash text with
  | .same obj =>
    unless ← getNoBuild do setStamp stampFile key (artifactStamp hash obj)
    return some obj
  | .differs =>
    logWarning s!"build output '{file}' does not hold the bytes its trace records ({hash}); rebuilding it"
    return none
  | .unreadable | .unsettled => return none

/--
The artifact of `file` with the hash that its saved trace records, if the file holds those bytes (`artifactAtRest?`);
`none` where it does not, or the trace records no hash, as one that `buildUnlessUpToDate` or `buildFileUnlessUpToDate'`
wrote for the same file: nothing then says which bytes the file should hold. The `.hash` file is written where it gives
another hash: it alone can describe other bytes than the file holds, as a copy of `.lake` taken during a build can hold
the file and its `.hash` from before a compile, and the trace that the compile wrote.
-/
def SavedTrace.fileArtifact? (saved : SavedTrace) (file : FilePath) (ext := "art") (text := false) :
    JobM (Option Artifact) := do
  let some descr := saved.artifactDescr? | return none
  let some obj ← artifactAtRest? file descr.hash text | return none
  unless (← Hash.load? (FilePath.mk (file.toString ++ ".hash"))) == some descr.hash do
    writeFileHash file descr.hash
    -- No lock is held (as in `fetchFileHash`): a build that replaced the file meanwhile, under its lock, writes its
    -- own `.hash`, so this one stays only if the file is still the object that held these bytes
    if (← fileState? file) != some obj then clearFileHash file
  let mtime := (← getMTime file |>.toBaseIO).toOption.getD 0
  return some {
    descr := artifactWithExt descr.hash ext, name := file.toString, path := file, mtime
    id? := some obj.1, state? := some obj.2}

/--
The replay of `file` outside the artifact cache (`buildArtifactUnlessUpToDate`), where its saved trace is up to date:
its artifact, after the replay of the trace's log (`SavedTrace.replayIfUpToDate`). On a hash match that is the file with
the hash that the trace records (`SavedTrace.fileArtifact?`), checked before the log's replay. `none` (the caller
restores or builds `file`) where the trace is not up to date or gives no such artifact. A modification-time match
(`--old`) takes the `.hash` file (`computeArtifact`).
-/
def replayArtifact? (savedTrace : SavedTrace) (file : FilePath) (depTrace : BuildTrace) (ext := "art")
    (text := false) : JobM (Option Artifact) := do
  if let .ok data := savedTrace then
    if (← checkHashUpToDate' file depTrace data.depHash) == .hashUpToDate then
      let some art ← savedTrace.fileArtifact? file ext text | return none
      unless (← savedTrace.replayIfUpToDate file depTrace) do return none
      return some art
  unless (← savedTrace.replayIfUpToDate file depTrace) do return none
  return some (← computeArtifact file ext text)

/--
`computeArtifact` for a file whose hash the caller computed from the bytes it just read: saves that hash to the
file's `.hash` file, as `fetchFileHash` does. Its stored object (`Artifact.id?` and `state?`) is `obj?`, which the
caller takes around its read (`withFileObj`); unknown without one.
-/
public def computeArtifactOfHash (path : FilePath) (hash : Hash) (ext := "art")
    (obj? : Option FileObj := none) : JobM Artifact := do
  unless ← getNoRestore do writeFileHash path hash
  let mtime := (← getMTime path |>.toBaseIO).toOption.getD 0
  let art : Artifact := {descr := artifactWithExt hash ext, name := path.toString, path, mtime}
  return {art with id? := obj?.map (·.1), state? := obj?.map (·.2)}

/--
**For internal use only.**
`computeArtifact` from the bytes of `path`, never from its `.hash` file, which it then writes: for a file that the caller
just made under its lock (`Internal.withOutputLock`), whose `.hash` a build that holds no lock may have written
meanwhile from other bytes (`fetchFileHash`).
-/
public def Internal.computeArtifactOfBytes (path : FilePath) (ext := "art") (text := false) : JobM Artifact := do
  let (hash, id?) ← withFileId path (computeFileHash path text : JobM Hash)
  unless ← getNoRestore do writeFileHash path hash
  let mtime := (← getMTime path |>.toBaseIO).toOption.getD 0
  return {descr := artifactWithExt hash ext, name := path.toString, path, mtime, id?}

def readVerifiedArtifact?
  (file : FilePath) (descr : ArtifactDescr) (text := false) : JobM (Option Artifact) := do
  let .same obj ← readAtRest file descr.hash text | return none
  let mtime := (← getMTime file |>.toBaseIO).toOption.getD 0
  return some {descr, name := file.toString, path := file, mtime, id? := some obj.1, state? := some obj.2}

/--
Moves the cache entry of `art` into the cache's quarantine directory if it is an entry of the
cache's artifact directory, and describes what happened to it.
-/
public def quarantineEntry (art : Artifact) : JobM String := do
  let cache ← getLakeCache
  -- Never move a path that a mapping could point outside the artifact directory.
  if art.descr.relPath.components.length == 1 &&
      art.path == cache.artifactDir / art.descr.relPath then
    describeQuarantine cache art.path art.descr.relPath.toString
  else
    return "left it in place: it is not an entry of the cache's artifact directory"

/--
The artifact `art` as the file `file` where it is held (`Artifact.held?`) or where `file` is its cache entry (the entry
itself, or a link to it); else `none`. It writes nothing. A caller that holds no lock takes `file` on this one look,
and compares nothing again: between two looks another build can publish the file (`replayServiceArtifact`,
`buildArtifactUnlessUpToDate`). `restoreArtifact?` starts with it.

**For internal use.**
-/
public def artifactInPlace? (file : FilePath) (art : Artifact) : JobM (Option Artifact) := do
  if art.held?.isSome then return some (art.useLocalFile file)
  let isEntry ← if art.path == file then file.pathExists else
    (· matches .ok true) <$> (file.isSameFile art.path).toBaseIO
  unless isEntry do return none
  if art.path == file then return some {art.useLocalFile file with id? := art.id?, state? := art.state?}
  return some {art.useLocalFile file with id? := ← entryId? file art.path}

/--
Makes an artifact from the cache, `art`, available at the local path, `file` and returns an
altered artifact using `file` as the preferred path.

If `file` already exists and is the cache entry (e.g., a hard link to it), it is used. Any other
existing `file` is hashed (as text if `text := true`): if it has the artifact's hash, it is used,
and replaced by a hard link to the entry if the entry has that hash too (if the entry does not,
it is moved into the cache's quarantine directory, with a warning; if the link fails, `file`
stays as it is, and if its rename fails, `file` stays with the entry's mode; if the entry has other
bytes after the link, both go, with a warning, and the answer is `none`); if it does not, it
was changed after it was produced, and it is replaced by the cache entry, with a warning.

Try a hard link first, then copy when the files cannot be linked. A cache entry removed before
either can read it is a miss, not a restore error.

With `writeHash := false`, no `.hash` file is written for `file` (as for `Cache.saveArtifact`).

The restored artifact has the entry's identity (`Artifact.id?`) where `file` is a link to the entry, and elsewhere that
of the file whose bytes Lake read to the artifact's hash (`withFileId`), while `file` is still that object: an existing
`file` with the artifact's hash that could not be linked, or the copy where hard links fail. An importer's compile is
keyed by it (`Lake.Module.recordImportIds`), so a copy without one would leave every importer without a cache entry.

**For internal use.**
-/
public def restoreArtifact?
  (file : FilePath) (art : Artifact) (exe text := false) (writeHash := true)
: JobM (Option Artifact) := do
  if let some inPlace ← artifactInPlace? file art then return some inPlace
  -- The identity of `file` where it is the entry; else that of the object whose bytes `fid?` hashed, if it still is
  let idOf (fid? : Option (UInt64 × UInt64)) : BaseIO (Option (UInt64 × UInt64)) := do
    if let some e ← entryId? file art.path then return some e
    return if fid?.isSome && (← fileId? file) == fid? then fid? else none
  if art.path != file && (← file.pathExists) then
    let (bytes, fid?) ← withFileId file (IO.FS.readBinFile file)
    if hashBytes? bytes text == some art.hash then
      -- Link it to the entry, so that later builds take the identity path above, but only to an
      -- entry with the same hash: the file's own bytes say nothing about the entry's
      match (← (IO.FS.readBinFile art.path).toBaseIO) with
      | .ok entry =>
        if hashBytes? entry text == some art.hash then
          let tmp := (← uniqueTmpPath file).addExtension "relink"
          if let .ok _ ← (IO.FS.hardLink art.path tmp).toBaseIO then
            let link? ← fileId? tmp
            match (← (IO.FS.rename tmp file).toBaseIO) with
            | .ok _ =>
              -- A write into the entry since the read above is in `file` too. If it put the size and the modification
              -- time back, no later look at the file shows it: the rename renewed the status-change time
              let held ← (IO.FS.readBinFile file).toBaseIO
              unless (held.toOption.bind (hashBytes? · text)) == some art.hash do
                -- Lake's own link; another process may have moved the entry away already
                if link?.isSome && (← fileId? file) == link? then
                  let entry ← if (← entryId? file art.path).isSome then quarantineEntry art else
                    pure "the cache no longer has it"
                  logWarning s!"{art.path}: another program changed the cached artifact while Lake linked it; {entry}"
                  removeFileIfExists file
                  clearFileHash file
                  return none
              if exe then
                let r := {read := true, write := false, execution := exe}
                setAccessRightsIfChanged file ⟨r, r, r⟩
            | .error e =>
              -- `file` has the artifact's hash, so it can stay. Linux overlayfs fails this rename
              -- with ESTALE when `file` is a copied-up lower-layer file that is already a link to
              -- the entry, although `isSameFile` above saw two files. It gets the mode the entry
              -- would have given it: read-only, executable if `exe`.
              logVerbose s!"could not relink {file} to its cache entry, keeping the file: {e}"
              discard <| (removeFileIfExists tmp).toBaseIO
              let r := {read := true, write := false, execution := exe}
              setAccessRightsIfChanged file ⟨r, r, r⟩
        else
          logWarning s!"{art.path}: cached artifact does not match its content hash; \
            {← quarantineEntry art}"
      | .error (.noFileOrDirectory ..) => pure () -- the entry is gone: keep the file
      | .error e =>
        logWarning s!"{art.path}: could not read the cache entry to link {file} to it; \
          keeping the file: {e}"
      if writeHash then writeFileHash file art.hash
      return some {art.useLocalFile file with id? := ← idOf fid?}
    logWarning s!"{file}: does not match the cache entry its trace names; restoring the entry\
      \n  cache entry: {art.path}"
    removeFileIfExists file
    clearFileHash file
  logVerbose s!"found artifact in cache: {art.path}"
  createParentDirs file
  -- A missing file can still have a `.hash` of other bytes: it goes before the entry's bytes take the name
  unless art.path == file do clearFileHash file
  let mut copied? : Option (UInt64 × UInt64) := none
  if let .error e ← (IO.FS.hardLink art.path file).toBaseIO then
    logVerbose s!"could not hard link artifact, copying from cache instead; error: {e}"
    -- Write beside `file` and rename it over the old path. A concurrent restore may already have published `file`
    -- and an importer may have mapped it.
    let writeCopy : IO Unit := do
      writeBinFileReplacing file (← IO.FS.readBinFile art.path)
    match ← writeCopy.toBaseIO with
    | .ok _ => pure ()
    | .error e@(.noFileOrDirectory path ..) =>
      if path == art.path.toString then return none else error e.toString
    | .error e => error e.toString
    let (bytes, fid?) ← withFileId file (IO.FS.readBinFile file)
    copied? := if hashBytes? bytes text == some art.hash then fid? else none
    -- make the local file unwritable where possible to discourage users from
    -- writing to such paths as this can corrupt the cache if the file was hard linked instead
    let r := {read := true, write := false, execution := exe}
    setAccessRightsIfChanged file ⟨r, r, r⟩
  else if exe then
    -- Ensure restored executables are executable
    -- They may not have been if acquired through `lake cache get`
    let r := {read := true, write := false, execution := exe}
    setAccessRightsIfChanged file ⟨r, r, r⟩
  logVerbose s!"restored artifact from cache to: {file}"
  if writeHash then writeFileHash file art.hash
  return some {art.useLocalFile file with id? := ← idOf copied?}


/-- Restore an artifact for a caller that has no build with which to replace a missing entry. -/
public def restoreArtifact
  (file : FilePath) (art : Artifact) (exe text := false) (writeHash := true)
: JobM Artifact := do
  let some restored ← restoreArtifact? file art exe text writeHash
    | error s!"cache entry disappeared while restoring {file}: {art.path}"
  return restored

/-- **For internal use only.** -/
@[inline] public def Internal.getOutputsRef? [Functor m] [MonadBuild m] (pkg : Package) : m (Option CacheRef) :=
  readThe BuildContext <&> fun ctx => if pkg.wsIdx = ctx.outputsIdx then ctx.outputsRef? else none

/-- **For internal use only.** `art` with the modification time of its trace file `traceFile`, if that exists. -/
public def Internal.withTraceMTime (art : Artifact) (traceFile : FilePath) : JobM Artifact := do
  match (← getMTime traceFile |>.toBaseIO) with
  | .ok mtime =>
    return {art with mtime}
  | .error (.noFileOrDirectory ..) => -- trace file may not exist
    return art
  | .error e =>
    error s!"failed to retrieve artifact modification time: {e}"

/-! ### Native files

A compile runs the code of the libraries it loads, so a decision judges each module whose code they hold
(`Lake.Usage.checkNatives`). Which modules those are is what the jobs of this build say: the job of a module's C file
notes the module's result (`noteCode`), and each native job that takes such a file notes what it took (`noteNative`). A
native file that a job reuses has the bytes its own trace records (`artifactAtRest?`, `restoreArtifact?`, and
`replayServiceArtifact` on the service route), but for a reuse by modification time (`--old`), which takes the word of the
`.hash` file. No other file beside it is evidence of what it holds. -/

/-- Notes that `cFile` is of the result this build has for `mod`, whose contribution record is at `record`. -/
public def noteCode (mod : Lean.Name) (cFile record : FilePath) : JobM PUnit := do
  let natives := (← getBuildContext).usage.natives
  natives.atomically (m := BaseIO) <| modify (·.insert cFile.toString {modules := #[(mod, record)]})

/-- Notes that a job of this build made, restored or reused `art` from `inputs`, with `args`. `c?` is the job's input as
`buildO` compiled it, which counts if it is no module's C file. -/
public def noteNative (art : Artifact) (inputs : Array FilePath) (args : Array String) (c? : Option CSource := none) :
    JobM PUnit := do
  let natives := (← getBuildContext).usage.natives
  let known ← (natives.atomically get : BaseIO _)
  let c? := c?.filter (!known.contains ·.src.toString)
  let arg? ← codeArg? (← getLeanInstall).sysroot c?.isSome args
  let origin : NativeOrigin := {
    problem? := arg?.map (s!"its job has the argument {·}"), hash := art.hash, sources := c?.elim #[] (#[·]) }
  let origin := if c?.isSome then origin else inputs.foldl (init := origin) fun o i =>
    let x := (known.find? i.toString).getD {problem? := some s!"its job takes {i}, which no job of this build made"}
    {o with modules := o.modules ++ x.modules, sources := o.sources ++ x.sources, problem? := o.problem? <|> x.problem?}
  natives.atomically (m := BaseIO) <| modify (·.insert art.path.toString origin)

/--
What this build knows of the library at `path`, which the compile's read checks call `name`; each module's record is the
one that the job that made or kept the module gave (`contribs`). `asLeft` says of the hash that the library's job gave
whether the bytes that the build took for the compile's identity are the ones that the job left: whatever else changed
since (another hard link of the file, or the same library made again) is no change.
-/
public def nativeFact (contribs : Lean.NameMap Sha256) (path : FilePath) (name : String) (asLeft : Hash → Bool) :
    JobM Usage.NativeFact := do
  let natives ← ((← getBuildContext).usage.natives.atomically get : BaseIO _)
  let some o := natives.find? path.toString | return {path, name, problem? := some "no job of this build made it"}
  let lost? := o.modules.find? fun (m, _) => (contribs.find? m).isNone
  let mut problem? := o.problem? <|> lost?.map (s!"this build has no record of {·.1}")
  if problem?.isNone then
    let sysroot := (← getLeanInstall).sysroot
    for why in ← o.sources.mapM (leanCodeInC? · sysroot) do
      problem? := problem? <|> (← IO.wait why)
  return {
    path, name, problem?, changed := !asLeft o.hash
    modules := o.modules.filterMap fun (m, record) => (contribs.find? m).map (m, record, ·) }

/--
**For internal use only.**
The file of the native lock of the output `file` (`Internal.withOutputLock`): `<build dir>/stage/native/<path of file in
the build dir>.lock`, in the directory of compiles in progress of the package whose build directory holds `file`, where
a module's publication lock is too (`Module.publicationLockFile`), so that the directories that Lake packs and installs
get no lock file. It names the file alone, not the job: a build of the file and a read of it by another package's link
or request take one lock. `<file>.lock` for a file in no package's build directory.
-/
public def Internal.outputLockFile (file : FilePath) : JobM FilePath := do
  let path := file.toString
  let dirOf (pkg : Package) := pkg.buildDir.toString.push FilePath.pathSeparator
  if let some pkg := (← getWorkspace).packages.find? (path.startsWith <| dirOf ·) then
    return pkg.buildDir / "stage" / "native" / s!"{(path.drop (dirOf pkg).length).toString}.lock"
  return file.addExtension "lock"

/--
**For internal use only.**
Runs `act` holding the native lock of the file `file` (`Internal.outputLockFile`): an exclusive `flock` that each build
of the file takes (`buildArtifactUnlessUpToDate`, `Internal.withOutputLock`), also one of another workspace that
requires the file's package by path and so shares its build directory. So the file, its `.hash`, its trace, and the
cache entry and mapping that a build takes from the file, are written by one build at a time, each from the bytes that
it made or checked, and a read under the lock sees all of them from one build. The wait runs on a dedicated task, as a
module's does (`Module.lockPublication`).

Lock order (LINUX-2693). An input lock (`withClaim`) and a module's publication lock (`Module.lockPublication`) come
before this lock, and this lock before a build slot (`withBuildSlot`, which the tool's run takes). A holder of this lock
waits for nothing but its own build, link or rename: no fetch, no module's lock, no other job. So what a build reads and
what can need a module's lock (the fetch of a lazy input or of a module's C file, a lost output run again) is ready
before the lock (`buildArtifactUnlessUpToDate`'s `prepare`), and on the build service's route the lock covers only
the read of the trace, the rename of checked bytes, the `.hash` file and the trace (`Lake.withNativePublication`). A
module's rerun of a lost producer, under the module's publication lock, may then publish its native file under this
lock. No code holds two native locks at once, nor two publication locks. `tests/lake/tests/nativeShared/lock-census.py`
checks the direct calls of each of these rules in Lake's sources, and fails when one breaks.
-/
public def Internal.withNativeLock (file : FilePath) (act : JobM α) : JobM α := do
  let lockFile ← Internal.outputLockFile file
  createParentDirs lockFile
  let h ← IO.FS.Handle.mk lockFile .append
  unless (← h.tryLock) do
    IO.ofExcept <| ← IO.wait <| ← IO.asTask (prio := .dedicated) h.lock
  try act finally discard <| h.unlock.toBaseIO

/--
**For internal use only.**
`Internal.withNativeLock` for a build of `file` that writes its trace `traceFile`, which the retraction of a trace that
the build does not commit removes under the same lock (`noteTraceLock`).
-/
public def Internal.withOutputLock (file traceFile : FilePath) (act : JobM α) : JobM α := do
  noteTraceLock traceFile (← Internal.outputLockFile file)
  Internal.withNativeLock file act

/--
Uses the current job's trace to search Lake's local artifact cache for an artifact
with a matching extension (`ext`) and content hash. If one is found, use it.
Otherwise, builds `file` using `build` and saves it to the cache. If Lake's
local artifact cache is not enabled, falls back to `buildFileUnlessUpToDate'`.

If `text := true`, `file` is hashed as a text file rather than a binary file.

If `restore := true`, if `file` is missing but the artifact is in the cache,
it will be copied to the `file`. This function will also return `file` rather
than the path to the cached artifact.

If `exe := true`, the `file` will be marked executable.

If `platformIndependent := true`, the artifact will be included in
platform-independent caches.

If `remoteRead := false`, the shared remote cache is not read (see `getArtifacts?`).

With `reuse := false` (a native step that a script outside the toolchain's native-tool bundle runs,
`Internal.nativeReuse`, or whose files Lake cannot tell, `Internal.nativeReuseWith`), the artifact is always built: no
saved trace replays it, no cache entry restores it, and its build writes no cache entry and no `-o` mapping. Such a
build also leaves a mark beside the file (`<file>.unkeyed`), and the next build in which the same step CAN be reused
takes the file, its trace and its `.hash` away before it decides anything: else that build would keep a result that
was made when nothing keyed it — by key, where the key's own mark would stop it
(`Internal.addArgInputsTrace`), and by modification time under `--old`, where no key is compared at all.

With `shared := false` (a native step whose arguments read a file that no store's key holds, `Internal.nativeShared`),
the artifact is of this machine: its own saved trace replays it, or it is built. No store, no local artifact cache entry
and no `-o` mapping is read or written for it: the local cache is filled by every workspace that uses it and by
`lake cache get`, and an `-o` mapping is what `lake cache put` uploads, so each is a store in this sense.

Outside service mode (`LAKE_REMOTE_EXEC` unset), a saved trace or a cache entry that carries a service record is an
output of service mode, which this route never takes: such a trace counts as missing, and after such an entry only the
shared remote cache is read (`localRead := false`). An entry with no record restores as before.

`prepare` runs before each build of `file`, before the build takes the file's native lock (`Internal.withNativeLock`),
and never on a replay or a restore: what the build reads and what can need a module's publication lock (the fetch of a
lazy input, of a module's C file) is ready before the lock, so that its holder waits for nothing but its own build
(lock order, `Internal.withNativeLock`). `build` runs under that lock, so it must not wait for a job (`Job.await`, a
fetch): a package's own `build` that reads another job's output gets it in `prepare`, or before the call.
-/
public def buildArtifactUnlessUpToDate
  (file : FilePath) (build : JobM PUnit)
  (text := false) (ext := "art") (restore := false) (exe := false)
  (platformIndependent := false) (remoteRead := true) (reuse := true) (shared := true)
  (prepare : JobM PUnit := pure ())
: JobM Artifact := do
  -- `shared := false`: this result is of this machine. It is neither taken from a store that another build filled nor
  -- put into one, the local artifact cache included, no `-o` mapping names it, and no request of it goes to the build
  -- service; its own trace still replays it here. A native step whose arguments name a file is such a step, since no
  -- key of a store and no action of a request holds that file.
  let remoteRead := remoteRead && shared
  -- Whether this call completes a build action (not a job it continues)
  let builtHere ← trackBuilds
  let depTrace ← getTrace
  let traceFile := FilePath.mk <| file.toString ++ ".trace"
  let buildLocked : JobM Artifact := do
    prepare
    Internal.withOutputLock file traceFile (doBuild depTrace traceFile)
  -- A result that an earlier build made while this step could NOT be keyed (`reuse := false`: the tool it runs or
  -- the files its arguments read were unknown then) is no result of a build in which it can: the mark beside the
  -- file says so. The file goes with its trace and its `.hash`, so that nothing of that build is taken by key or, in
  -- `--old`, by modification time, and this build makes the step's first result that a store may hold.
  --
  -- A run that may build nothing (`--no-build`, which `lake setup-file` and `lake shake` take) writes nothing here
  -- either: it goes to the build, which says that the step is out of date and stops (`Internal.buildActionK`), and
  -- the file, its trace and the mark stay as they are for the build that follows.
  let unkeyedFile := FilePath.mk <| file.toString ++ ".unkeyed"
  if ← unkeyedFile.pathExists then
    if ← getNoBuild then
      let art ← buildLocked
      setTrace art.trace
      return ← Internal.withTraceMTime art traceFile
    Internal.withOutputLock file traceFile do
      removeFileIfExists file
      removeFileIfExists traceFile
      clearFileHash file
      removeFileIfExists unkeyedFile
  unless reuse do
    prepare
    let art ← Internal.withOutputLock file traceFile do
      let art ← doBuild depTrace traceFile
      -- this build may not be reused, and the mark says so for every build after it, whatever it compares
      IO.FS.writeFile unkeyedFile ""
      pure art
    setTrace art.trace
    return ← Internal.withTraceMTime art traceFile
  let plainRoute := (← getLakeEnv).remoteExec?.isNone
  let readSaved : JobM SavedTrace := do
    let t ← readTraceFile traceFile
    pure (if plainRoute && t.remote?.isSome then SavedTrace.missing else t)
  -- Read with no lock: a build with nothing to do takes none. Each step that writes holds the file's lock
  -- (`Internal.withOutputLock`), and decides by what it reads under it
  let savedTrace ← readSaved
  if ← getNoRestore then
    let art ← id do
      if savedTrace.hasInputHash depTrace.hash then
        if let some descr := savedTrace.artifactDescr? then
          if let some art ← readVerifiedArtifact? file descr text then
            discard <| savedTrace.replayCachedIfUpToDate depTrace.hash
            return art
      buildLocked
    setTrace art.trace
    return ← Internal.withTraceMTime art traceFile
  unless shared do
    let art ← match ← replayArtifact? savedTrace file depTrace ext text with
      | some art => pure art
      | none => buildLocked
    setTrace art.trace
    return ← Internal.withTraceMTime art traceFile
  if let some pkg ← getCurrPackage? then
    let inputHash := depTrace.hash
    let fetchArt? restore := do
      let target ← currentRemoteCacheTarget
      let some (hit : CacheHit (XArtifact exe)) ←
          getArtifacts? inputHash savedTrace pkg target none remoteRead
        | return none
      let some hit ← if !plainRoute || hit.remote?.isNone then pure (some hit) else
          getArtifactsUsingCache? (α := XArtifact exe) inputHash pkg target none remoteRead (localRead := false)
        | return none
      let art := hit.arts
      -- The restore, from the trace that it reads to the trace that it writes
      let restoreUnder (savedTrace : SavedTrace) : JobM (Option Artifact) := do
        -- Another input's trace and hash go before the restore changes the file (as before a build, `doBuild`)
        unless savedTrace.hasInputHash inputHash do
          removeFileIfExists traceFile
          clearFileHash file
          removeFileIfExists file
        let some restored ← if restore then restoreArtifact? file art exe text else pure (some art)
          | return none
        unless (← savedTrace.replayCachedIfUpToDate inputHash) do
          writeFetchTrace traceFile inputHash (toJson art.descr) hit.log (remote? := hit.remote?)
            (usageKeep? := hit.usageKeep?)
        return some restored
      -- A restore that writes nothing (the trace is of this input, and the file is the entry or is not restored) takes
      -- no lock, on one look at the file (`artifactInPlace?`), which nothing compares again; any other holds the file's
      -- lock, with the trace read again under it, as another build may have replaced the file since `savedTrace` was
      -- read. The trace has this input, so its replay writes nothing
      let inPlace? : Option Artifact ← do
        if !savedTrace.hasInputHash inputHash then pure none
        else if !restore then pure (some art)
        else artifactInPlace? file art
      if let some restored := inPlace? then
        discard <| savedTrace.replayCachedIfUpToDate inputHash
        return some restored
      Internal.withOutputLock file traceFile do restoreUnder (← readSaved)
    let art ← id do
      if (← pkg.isArtifactCacheWritable) then
        let restore := restore || (← pkg.restoreAllArtifacts)
        if let some art ← fetchArt? restore then
          return art
        else
          let status ← savedTrace.replayIfUpToDate' file depTrace
          -- Before it compiles, a build that writes the shared remote cache claims the input,
          -- and while another build holds the claim, waits for that build's outputs
          let mut claim? : Option HeldClaim := none
          unless status.isUpToDate do
            match ← waitForClaim pkg inputHash (fetchArt? restore) with
            | .found art => return art
            | .compile c? => claim? := c?
          -- The build, its trace, the cache entry and the mapping are of one hold of the file's lock: the mapping names
          -- the bytes that this build made or checked (`recacheArtifact?`), never another build's. A hold that replays
          -- (`build` false) gives `none` where `file` changed since the saved trace described it, or the trace records
          -- no hash to check it against: `file` is built then, in a new hold after `prepare`, which no hold runs
          let publish (build : Bool) : JobM (Option Artifact) := Internal.withOutputLock file traceFile do
            if build then
              discard <| doBuild depTrace traceFile
            unless status.isCacheable do
              return some (← computeArtifact file ext text)
            let art? ← id do
              if build then
                return some (← cacheArtifact file ext text exe restore)
              let some descr := savedTrace.artifactDescr? | return none
              recacheArtifact? none file descr.hash ext text exe restore
            let some art := art? | return none
            -- The trace holds the log of the action that produced `file`: its replay or its build
            let log := (← readTraceFile traceFile).log
            -- Queued before the local mapping is written: a build that finds the mapping never
            -- compiles (or queues) this input. After a crash between the two, the next build
            -- restores the outputs through the trace without queueing them, so they stay queued once.
            -- A queue line or a mapping would name an artifact that the cache does not hold.
            -- A keep is a module's (`Lake.Usage.decide`), and this file is none
            unless art.cacheSkipped || !shared do
              if (← builtHere) then
                queueCompiledOutputs claim? pkg inputHash (← currentRemoteCacheTarget) none
                  (toJson art.descr) log (usageKeep? := none)
              publishAfterAdmission s!"the cache mapping of {inputHash}" <|
                (← getLakeCache).writeOutputs pkg.cacheScope inputHash art.descr (log := log) (usageKeep? := none)
            return some art
          withClaim claim? do
            if status.isUpToDate then
              if let some art ← publish false then
                return art
            prepare
            let some art ← publish true
              | error s!"{file}: its build gave no artifact"
            return art
      else if let some art := (← replayArtifact? savedTrace file depTrace ext text) then
        pure art
      else
        if (← pkg.isArtifactCacheReadable) then
          if let some art ← fetchArt? (restore := true) then
            return art
        buildLocked
    if let some ref ← Internal.getOutputsRef? pkg then
      ref.insert inputHash art.descr platformIndependent (usageKeep? := none)
    setTrace art.trace
    Internal.withTraceMTime art traceFile
  else
    let art ←
      match (← replayArtifact? savedTrace file depTrace ext text) with
      | some art => pure art
      | none => buildLocked
    setTrace art.trace
    Internal.withTraceMTime art traceFile
where
  -- The old trace (`buildAction`) and hash go first, then the old file, and only then does the build write: a build killed
  -- at any point leaves no trace and no `.hash` file that describe other bytes than the file holds, so a later build whose
  -- inputs are the old ones again neither keeps the new file under the old trace nor trusts the old hash. The caller holds
  -- the file's lock (`Internal.withOutputLock`)
  doBuild depTrace traceFile :=
    inline <| buildAction depTrace traceFile do
      clearFileHash file
      removeFileIfExists file
      build
      -- The hash is of the bytes that the build left, never of a `.hash` file, which a build that holds no lock may have
      -- written meanwhile (`fetchFileHash`)
      Internal.computeArtifactOfBytes file ext text

/-! ### Service mode's native artifacts

The Lake cache's side of a native artifact's build on the build service (`Lake.buildNativeArtifact`), which keeps
the service's record (`RemoteExec.Record`) beside the artifact in its trace and its cache entry. A native artifact
that a local build made has no record.
-/

/--
Whether `file` holds the bytes whose hash the saved trace's output records (see `ToOutputJson Artifact`), as a read at
rest finds them (`artifactAtRest?`): a file whose stat is the one Lake recorded when it last read those bytes is not
read again, so a build with nothing to do reads none. The `.hash` file does not decide it: a fetch or a build of
another workspace that shares the build directory can have replaced the file since the hash was written.
-/
def SavedTrace.describesFile (self : SavedTrace) (file : FilePath) : JobM Bool := do
  let some descr := self.artifactDescr? | return false
  return (← artifactAtRest? file descr.hash false).isSome

/--
**For internal use only.**
The service record (`BuildMetadata.remote?`) of a saved trace if the trace describes `file`
(`SavedTrace.describesFile`). A record that does not describe the file is no record.
-/
public def SavedTrace.fileRecord? (self : SavedTrace) (file : FilePath) : JobM (Option RemoteExec.Record) := do
  let some record := self.remote? | return none
  return if (← self.describesFile file) then some record else none

/--
**For internal use only.**
Whether a saved trace is up to date with `inputHash` and describes `file` (`SavedTrace.describesFile`), so that its
service record, if it has one, describes `file` too.
-/
public def SavedTrace.fileUpToDate (self : SavedTrace) (inputHash : Hash) (file : FilePath) : JobM Bool := do
  let .ok data := self | return false
  unless data.depHash == inputHash do return false
  self.describesFile file

/--
**For internal use only.**
Restores `file`, a native artifact of service mode, under `inputHash`, the plain route's key of the artifact, as
`buildArtifactUnlessUpToDate` restores it with `restore := true` (`getArtifacts?`): from the cache entry that a saved
trace up to date with that key names, else from the local mapping, or else from the shared remote cache, with that
route's checks. A build outside service mode writes no service record of its own, so a trace or an entry with one under
that key is an output of service mode: Lake skips such a trace, and after such an entry reads the shared remote cache
alone (`localRead := false`). After a successful restore, Lake replays an up-to-date plain trace or writes a new
trace. A fresh shared mapping always gets the shared-cache mark (`BuildMetadata.fromRemoteCache`) on a new trace.
The restore and the trace are of one hold of the file's native lock (`Internal.withNativeLock`), and decide by the
trace read under it: another build can have replaced the file since `savedTrace` was read. The entry is found before
the lock. Returns the artifact and whether this build read its mapping from the shared remote cache.
-/
public def restorePlainNative?
  (pkg : Package) (inputHash : Hash) (savedTrace : SavedTrace) (file traceFile : FilePath)
: JobM (Option (Artifact × Bool)) := do
  if ← getNoRestore then return none
  unless (← pkg.isArtifactCacheReadable) do return none
  let target ← currentRemoteCacheTarget
  let some (hit : CacheHit (XArtifact false)) ←
      if savedTrace.remote?.isNone then getArtifacts? inputHash savedTrace pkg target none
      else getArtifactsUsingCache? inputHash pkg target none
    | return none
  let some hit ← if hit.remote?.isNone then pure (some hit) else
      getArtifactsUsingCache? (α := XArtifact false) inputHash pkg target none (localRead := false)
    | return none
  Internal.withNativeLock file do
    let current ← readTraceFile traceFile
    let sameInput := current.remote?.isNone && current.hasInputHash inputHash
    -- Another input's trace and hash go before the restore changes the file (as before a build)
    unless sameInput do
      removeFileIfExists traceFile
      clearFileHash file
      removeFileIfExists file
    let some art ← restoreArtifact? file hit.arts | return none
    if sameInput && !hit.fromRemoteCache then
      discard <| current.replayCachedIfUpToDate inputHash
    else
      writeFetchTrace traceFile inputHash (toJson art.descr) hit.log (usageKeep? := hit.usageKeep?)
        (fromRemoteCache := hit.fromRemoteCache)
    return some (art, hit.fromRemoteCache)

/--
**For internal use only.**
Restores the artifact of `inputHash` from the Lake cache to `file`, whose trace file is `traceFile` (`getArtifacts?`,
without the shared remote cache) if the saved trace or the cache entry that names it has a service record, with the
executable bit that the record gives its output `recordExt`, and writes the trace as `buildArtifactUnlessUpToDate`
does: in one hold of the file's native lock, by the trace read under it (`restorePlainNative?`). Returns the artifact
and its record.
-/
public def restoreServiceArtifact?
  (pkg : Package) (inputHash : Hash) (savedTrace : SavedTrace) (file traceFile : FilePath) (recordExt : String)
: JobM (Option (Artifact × RemoteExec.Record)) := do
  if ← getNoRestore then return none
  unless (← pkg.isArtifactCacheReadable) do return none
  let target ← currentRemoteCacheTarget
  let some (hit : CacheHit (XArtifact false)) ←
      getArtifacts? inputHash savedTrace pkg target none (remoteRead := false)
    | return none
  let some record := hit.remote? | return none
  Internal.withNativeLock file do
    let current ← readTraceFile traceFile
    -- Another input's trace and hash go before the restore changes the file (as before a build)
    unless current.hasInputHash inputHash do
      removeFileIfExists traceFile
      clearFileHash file
      removeFileIfExists file
    let some art ← restoreArtifact? file hit.arts (record.executable recordExt) | return none
    unless (← current.replayCachedIfUpToDate inputHash) do
      writeFetchTrace traceFile inputHash (toJson art.descr) hit.log (remote? := record)
        (usageKeep? := hit.usageKeep?)
    return some (art, record)

/--
**For internal use only.**
Saves `file`, the output `out` of a service action whose record is `record`, to the Lake cache as
`buildArtifactUnlessUpToDate` saves a build's artifact, with the build's `log` and `record` in its cache entry, taking
the file as `pin` says (`Cache.saveArtifactIfMatches`). The artifact keeps the path `file`. Its bytes must have
`expected?`, the hash that Lake took of them when it checked them against `out`'s digest, or without one, that digest.
Without a writable Lake cache, the digest is checked on the file itself before recording its hash.
-/
public def saveServiceArtifact?
  (pkg : Package) (inputHash : Hash) (file : FilePath) (ext : String) (out : RemoteExec.RecordOutput)
  (record : RemoteExec.Record) (log : Log) (pin : SavePin) (expected? : Option Hash := none)
: JobM (Except String Artifact) := do
  unless (← pkg.isArtifactCacheWritable) do
    let (some (_, hash), obj?) ← withFileObj file (serviceOutputBytes? file out)
      | return .error "but its bytes do not have the build service's digest"
    if expected?.any (hash != ·) then return .error s!"got {hash}"
    return .ok (← computeArtifactOfHash file hash ext obj?)
  let cache ← getLakeCache
  let digest? := if expected?.isSome then none else some out
  match ← cache.saveArtifactIfMatches file expected? ext (exe := out.executable) (useLocalFile := true) (pin := pin)
      (digest? := digest?) with
  | .ok art =>
    unless art.cacheSkipped do
      publishAfterAdmission s!"the cache mapping of {inputHash}" <|
        cache.writeOutputs pkg.cacheScope inputHash art.descr (log := log) (remote? := some record)
          (usageKeep? := none)
    return .ok art
  | .error found => return .error found

/--
**For internal use only.**
The artifact of `file`, whose saved trace is up to date with `inputHash` and describes `file`
(`SavedTrace.fileUpToDate`), and the trace's service record (`none` after a local build, so the cache entry keeps
none), with the executable bit that the record gives its output `recordExt`, as `buildArtifactUnlessUpToDate`
replays an up-to-date artifact: with a writable Lake cache, from the cache entry that the trace names
(`getArtifactsUsingTrace?`, which writes the input's cache entry only if it is missing). When the cache holds no such
entry, `file` is saved under `ext` with the trace's log and record, if it still has the hash that the trace records:
else it is quarantined, with a warning that names `target`, and the result is `none` (`recacheArtifact?` with the link
pin, because another job can read the file during the save). Without a writable Lake cache, it is the file with the
trace's hash (`SavedTrace.fileArtifact?`).
-/
public def replayServiceArtifact
  (pkg : Package) (inputHash : Hash) (savedTrace : SavedTrace) (target : String) (file : FilePath)
  (ext recordExt : String)
: JobM (Option (Artifact × Option RemoteExec.Record)) := do
  let record? := savedTrace.remote?
  if ← getNoRestore then
    let some descr := savedTrace.artifactDescr? | return none
    if let some record := record? then
      let some out := record.outputs.get? recordExt | return none
      let (result, obj?) ← withFileObj file do
        let .ok (some (_, hash)) ← (serviceOutputBytes? file out).toBaseIO | return false
        let some mode ← ModuleUsage.fileMode file | return false
        return hash == descr.hash && ((mode &&& 0o111 != 0) == out.executable)
      unless result && obj?.isSome do return none
      return some (← computeArtifactOfHash file descr.hash ext obj?, record?)
    let some art ← readVerifiedArtifact? file descr | return none
    return some (art, none)
  let exe := record?.any (·.executable recordExt)
  unless (← pkg.isArtifactCacheWritable) do
    return (← savedTrace.fileArtifact? file ext).map (·, record?)
  if let some (art : XArtifact exe) ← getArtifactsUsingTrace? inputHash savedTrace pkg then
    -- A file that is the entry already (or a held artifact) is taken as it is, on one look at it (`artifactInPlace?`),
    -- which writes nothing and which nothing compares again, so it takes no lock, as `buildArtifactUnlessUpToDate`
    -- takes none for such a file. A relink can replace the file, so it holds the file's native lock, with the trace
    -- read again under it
    let inPlace? ← if savedTrace.hasInputHash inputHash then artifactInPlace? file art else pure none
    let relink : JobM (Option Artifact) := Internal.withNativeLock file do
      unless (← readTraceFile (FilePath.mk (file.toString ++ ".trace"))).hasInputHash inputHash do return none
      restoreArtifact? file art exe
    let restored? ← match inPlace? with
      | some restored => pure (some restored)
      | none => relink
    if let some restored := restored? then
      return some (restored, record?)
  let some descr := savedTrace.artifactDescr? | return none
  -- The save can relink the file to an entry, and takes the file away where it holds other bytes than the trace says. So it
  -- holds the file's native lock, while the trace there still gives the file these bytes: another build can have published
  -- its own file since `savedTrace` was read
  Internal.withNativeLock file do
    let current ← readTraceFile (FilePath.mk (file.toString ++ ".trace"))
    unless current.hasInputHash inputHash && current.artifactDescr?.any (·.hash == descr.hash) do return none
    let some art ← recacheArtifact? (some target) file descr.hash ext (exe := exe) (useLocalFile := true) (pin := .link)
      | return none
    let cache ← getLakeCache
    -- A publication makes the build check the toolchain and write a commit record at its end, so none is queued that
    -- would leave the mapping as it is: a replay that finds its own outputs there has nothing to publish. The write
    -- replaces the mapping, so what it would add must be there already: the record, without which a restore in
    -- service mode takes no mapping (`restoreServiceArtifact?`), and the keep, without which the outputs read as a
    -- compile's once the cutoff is off (`Cache.writeOutputs`)
    let kept? ←
      try cache.readOutputs? pkg.cacheScope inputHash catch e => do
        -- A mapping that cannot be read is no mapping, as it was to `Cache.hasOutputs` before this guard
        dropLogFrom e
        pure none
    let keptAll := kept?.any fun out =>
      out.data == toJson art.descr && (record?.isNone || out.remote?.isSome)
        && (savedTrace.usageKeep?.isNone || out.usageKeep?.isSome)
    unless art.cacheSkipped || keptAll do
      publishAfterAdmission s!"the cache mapping of {inputHash}" <|
        cache.writeOutputs pkg.cacheScope inputHash art.descr (log := savedTrace.log) (remote? := record?)
          (usageKeep? := savedTrace.usageKeep?)
    return some (art, record?)

/--
Build `file` using `build` after `dep` completes if the dependency's
trace (and/or `extraDepTrace`) has changed.

If `text := true`, `file` is handled as a text file rather than a binary file.

`build` runs under the file's native lock (`buildArtifactUnlessUpToDate`), so it must not wait for a job: what it
reads comes from `dep`.
-/
@[inline] public def buildFileAfterDep
  (file : FilePath) (dep : Job α) (build : α → JobM PUnit)
  (extraDepTrace : JobM _ := pure BuildTrace.nil) (text := false)
: SpawnM (Job FilePath) :=
  dep.mapM fun depInfo => do
    addTrace (← extraDepTrace)
    let art ← buildArtifactUnlessUpToDate file (build depInfo) text
    return art.path

/-! ## Common Builds -/

def noteStagedFile (path : FilePath) : JobM Unit := do
  if (← getLakeEnv).remoteExec?.isSome then
    let mode := (← Lean.ModuleUsage.fileMode path).getD 0
    let executable := (mode &&& 0x49) != 0
    modifyTrace fun t =>
      let trace := t.mix (BuildTrace.ofHash (Hash.ofHashable executable) "executable")
      {trace with stagedInput? := some (.file path executable), fileHash? := t.ownHash? path}

/--
A build job for a binary file that is expected to already exist (e.g., a data blob).

Any byte difference in a binary file will trigger a rebuild of its dependents.
-/
public def inputBinFile (path : FilePath) : SpawnM (Job FilePath) := Job.async do
  setTrace (← computeTrace path)
  noteStagedFile path
  return path

/--
A build job for a text file that is expected to already exist (e.g., a source file).

Text file traces have normalized line endings to avoid unnecessary rebuilds across platforms.
-/
public def inputTextFile (path : FilePath) : SpawnM (Job FilePath) := Job.async do
  setTrace (← computeTrace (TextFilePath.mk path))
  noteStagedFile path
  return path

/--
A build job for a file that is expected to already exist (e.g., a data blob or source file).

If `text := true`, the file is handled as a text file rather than a binary file.
Any byte difference in a binary file will trigger a rebuild of its dependents.
In contrast, text file traces have normalized line endings to avoid unnecessary
rebuilds across platforms.
-/
@[inline] public def inputFile (path : FilePath) (text : Bool) : SpawnM (Job FilePath) :=
  if text then inputTextFile path else inputBinFile path

/--
A build job for a directory of files that are expected to already exist.
Returns an array of the files in the directory that match the filter.

If `text := true`, the files are handled as text files rather than a binary files.
Any byte difference in a binary file will trigger a rebuild of its dependents.
In contrast, text file traces have normalized line endings to avoid unnecessary
rebuilds across platforms.
The trace also holds each file's path below `path`, so renaming a file with its
bytes kept triggers a rebuild too: a dependent that lists the directory reads the names.
-/
public def inputDir
  (path : FilePath) (text : Bool) (filter : FilePath → Bool)
: SpawnM (Job (Array FilePath)) := do
  let job ← Job.async do
    let ps ← (← path.walkDir).filterM fun p =>
      -- Always filter out directories as they cannot be hashed anyway
      return !(← p.isDir) && filter p
    -- Makes the order of files consistent across platforms
    let ps := ps.qsort (toString · < toString ·)
    return ps
  job.bindM fun ps => do
    let files ← ps.mapM (inputFile · text)
    let root := path.toString.push System.FilePath.pathSeparator
    let names := ps.map fun p => (p.toString.dropPrefix root).toString
    let stage := (← getLakeEnv).remoteExec?.isSome
    (Job.collectArray files (traceCaption := path.toString)).mapM (sync := true) fun ps => do
      if stage then
        modifyTrace fun t =>
          let inputs := t.stagedInputs.filterMap fun
            | .file path mode => some (path, mode)
            | .directory .. => none
          {t with stagedInput? := some (.directory path inputs)}
      addPureTrace names "files"
      return ps

/-- Mixes the variables that `LAKE_CC_ENV` gives every native compile and link (`ccEnv`) into the current job's trace. -/
public def addCcEnvTrace : JobM PUnit := do
  addPureTrace ((← ccEnv).map fun (n, v) => s!"{n}={v}") "LAKE_CC_ENV"

/--
**For internal use only.**
Whether `file` holds the bytes whose hash is `key`: by the hash of its bytes, or of its text with normalized line
endings (`Hash.ofText`), as an input file's job hashes it (`inputBinFile`, `inputTextFile`). One read.
-/
public def Internal.holdsInputKey (file : FilePath) (key : Hash) : IO Bool := do
  let bytes ← IO.FS.readBinFile file
  if Hash.ofByteArray bytes == key then return true
  return match String.fromUTF8? bytes with
    | some text => Hash.ofText text == key
    | none => false

/--
**For internal use only.**
Runs `link`, which reads the files `files`, so that it links the bytes whose hashes its trace names, with no copy of
them, although another build that shares the build directory (LINUX-4202) can replace a file meanwhile. Before it hashes
the files, it takes the identity and state of each (`fileObj?`: device, inode, size, modification and status-change
times); it then checks each file whose hash `keys` gives (`Internal.addInputKeys`) against that hash, links, and takes
the identity and state of each again. A file that holds other bytes than its key names, or that changed between the two
looks, makes it hash and link again, up to `tries` times; then the link fails and says which file and why. A file put
back during the link, with its old bytes, size and modification time, has another status-change time, which no system
call sets.

A change of the status-change time alone (`FileObj.sameIgnoringStatus`) is what another tree makes that restores from
the same cache by hard links: it links or unlinks the same object, and its bytes stay. Such a change still makes it link
again, since the same object can also be put back after the linker read other bytes, but it uses none of the `tries`:
it has its own budget of `statusRelinks` links, each after a wait (0.1 s, doubled up to 0.8 s), and then the link fails
and says which file kept changing and how. A build with no such churn links once.

`what` names the action in the messages (a link, or a C compile: `buildO`), and `holdsKey` checks a file against its
hash (`Internal.holdsInputKey`).
-/
public def Internal.withStableLinkInputs (files : Array FilePath) (keys : Array (Option Hash)) (link : JobM PUnit)
    (tries := 3) (statusRelinks := 8) (what := "link")
    (holdsKey : FilePath → Hash → IO Bool := Internal.holdsInputKey) :
    JobM PUnit := do
  let mut why := ""
  let mut stale? : Option (FilePath × Hash) := none
  let mut left := tries
  let mut churn := 0
  for _ in [0:tries + statusRelinks + 1] do
    if left == 0 then break
    let before ← (files.mapM fileObj? : BaseIO _)
    stale? := none
    for file in files, key? in keys do
      let some key := key? | continue
      if !(← holdsKey file key) then
        stale? := some (file, key)
        break
    if let some (file, _) := stale? then
      why := s!"a {what} input changed before the {what}: {file} does not hold the bytes whose hash the {what}'s trace \
        names"
      left := left - 1
      continue
    link
    let after ← (files.mapM fileObj? : BaseIO _)
    let changed := (files.zip (before.zip after)).filter fun (_, b, a) => b != a
    let some (file, _) := changed[0]? | return
    let statusOnly := changed.all fun (_, b, a) => match b, a with
      | some b, some a => b.sameIgnoringStatus a
      | _, _ => false
    if statusOnly then
      if churn == statusRelinks then
        error s!"a {what} input kept changing during the {what}: the status-change time of {file} changed at each \
          of {churn + 1} {what}s, as another build's hard links to it or unlinks of it make"
      churn := churn + 1
      IO.sleep (min 800 (100 * 2 ^ (churn - 1))).toUInt32
      continue
    why := s!"a {what} input changed during the {what}: {file}"
    left := left - 1
  -- A file that was made again outside Lake keeps the `.hash` file that Lake trusts (`fetchFileHash`), so each later build
  -- would stop here too. The file does not hold that hash now, so the next build hashes its bytes
  if let some (file, key) := stale? then
    unless ← getNoRestore do
      if (← Hash.load? (file.toString ++ ".hash")) == some key then
        clearFileHash file
        error s!"{why} (after {tries} tries). The hash that Lake kept of this file is removed: build again"
  error s!"{why} (after {tries} tries)"

/--
**For internal use only.**
The hash that `trace` names for each of `files`: that of the first trace among its inputs that is the file's own
(`BuildTrace.ownHash?`), or `none`. The search goes by the file alone, whatever the collections on the way are called (a
program's objects are two levels down, in the trace of its `linkInfo` job), and at most 4 levels down, since the trace of
a target can hold much below that.
-/
public def Internal.inputKeys (trace : BuildTrace) (files : Array FilePath) : Array (Option Hash) :=
  let wanted : Std.HashMap String (Option Hash) := files.foldl (init := {}) (·.insert ·.toString none)
  let found := go 4 trace wanted
  files.map fun file => (found.get? file.toString).join
where
  go : Nat → BuildTrace → Std.HashMap String (Option Hash) → Std.HashMap String (Option Hash)
    | 0, _, found => found
    | depth + 1, trace, found => trace.inputs.foldl (init := found) fun found t =>
      match found.get? t.caption, t.ownHash? t.caption with
      | some none, some hash => found.insert t.caption (some hash)
      | _, _ => go depth t found

/--
**For internal use only.**
The hash of each of `files`, the files that a link or a compile of this job reads, by which
`Internal.withStableLinkInputs` checks it: the one that the job's trace names (`Internal.inputKeys`), or that the file's
name gives, for an entry of Lake's cache. The trace names none for the output of a target whose trace is of something
else, nor for a library that only another library brings: such a file is hashed here, and its hash goes into the job's
trace. So call this before the trace is taken for the job's key. `none` is only for a file that is not there now, which
is not checked: a library that the linker finds by its name, or an output that is fetched later and that no trace names.
-/
public def Internal.addInputKeys (files : Array FilePath) : JobM (Array (Option Hash)) := do
  let named := Internal.inputKeys (← getTrace) files
  let cacheDir := (← getLakeCache).artifactDir
  (files.zip named).mapM fun (file, key?) => do
    if key?.isSome then return key?
    -- At the build that makes it, an output that stays in the cache has the entry's path, but its trace the build path
    if file.parent == some cacheDir then
      if let some key := file.fileStem.bind Hash.ofHex? then return some key
    match (← (computeBinFileHash file).toBaseIO) with
    | .ok key => addTrace (.ofHash key file.toString); return some key
    | .error (.noFileOrDirectory ..) => return none
    | .error e => error s!"{file}: cannot read this input to hash it: {e}"

/--
Build an object file from a source file job using `compiler`. The invocation is:

```
compiler -c -o oFile srcFile weakArgs... traceArgs...
```

Both `weakArgs` and `traceArgs` are part of the dependency trace hash: an artifact's key covers every argument its
action is given. They differ only in their order. So is the environment the compile gets (`nativeSpawnArgs`, the
variables of `LAKE_CC_ENV`). The trace also includes the identity of `compiler` (see `addCcTrace`), which reflects
the target that all the arguments select.

You can add more components to the trace via `extraDepTrace`,
which will be computed in the resulting `Job` before building.
-/
@[inline] public def buildO
  (oFile : FilePath) (srcJob : Job FilePath)
  (weakArgs traceArgs : Array String := #[]) (compiler : FilePath := "cc")
  (extraDepTrace : JobM _ := pure BuildTrace.nil)
: SpawnM (Job FilePath) := do
  let args := weakArgs ++ traceArgs
  let sysroot := (← getLeanInstall).sysroot
  (← withCcIdentity compiler args sysroot srcJob).mapM fun srcFile => do
    let held := (← getTrace).inputs.map (·.hash)
    addPlatformTrace -- object files are platform-dependent artifacts
    addNativeCompileTrace
    addPureTrace traceArgs "traceArgs"
    addPureTrace weakArgs "weakArgs"
    addCcEnvTrace
    let tools ← addCcTrace compiler args (ccLanguage compiler srcFile) sysroot
    addTrace (← extraDepTrace)
    -- After `extraDepTrace`, which is where a lakefile waits for whatever writes this step's headers: the compiler
    -- is asked once those are there, so a header the build itself makes is named and keyed with its own bytes.
    --
    -- The project owns this source, so the compiler reads IT for the list: a header the source includes itself is
    -- named by no argument, and the step is keyed by it all the same. The source's own bytes are keyed below
    -- (`Internal.addInputKeys`), so they are `known` here and counted once
    let argFiles ← Internal.nativeArgFiles args (cc? := some (compiler, ccLanguage compiler srcFile))
      (known := #[srcFile]) (src? := some srcFile)
    let argKeys ← Internal.addArgInputsTrace argFiles
    let keys ← Internal.addInputKeys #[srcFile]
    let art ← buildArtifactUnlessUpToDate oFile (ext := "o") (reuse := ← Internal.nativeReuseWith tools argFiles)
        (shared := ← Internal.nativeShared argFiles) do
      -- The compiler reads the source by its path: it must hold the bytes that the key names, and not change during
      -- the compile (`Internal.withStableLinkInputs`); else it compiles again, or fails and says so
      Internal.withStableArgInputs argKeys "compile" <|
        Internal.withStableLinkInputs #[srcFile] keys (what := "compile") (compileO oFile srcFile args compiler)
    noteNative art #[srcFile] args (some {cc := compiler, args, src := srcFile, held})
    return art.path

/--
**For internal use only.**
The arguments of the Lean toolchain's C compiler for an object file that `Internal.buildLeanO` builds, but for the
input and output files.
-/
public def Internal.leanOArgs
  (lean : LeanInstall) (weakArgs traceArgs : Array String) (leanIncludeDir? : Option (FilePath × BuildTrace))
: Array String :=
  let includeDir := leanIncludeDir?.elim lean.includeDir (·.1)
  #["-I", includeDir.toString] ++ lean.ccFlags ++ weakArgs ++ traceArgs

/--
**For internal use only.**
Mixes the trace of an object file that `Internal.buildLeanO` builds into the current job's trace, but for the
identity of the C compiler (`addCcTrace`), which `Internal.buildLeanO` adds last.

`src?` is the step's own source where the PROJECT wrote it, and nothing where Lean did. The public `buildLeanO`
compiles a package's own C file with the toolchain's compiler, so it gives the source and its headers are keyed; a
module's compile of a C file that Lean wrote gives none, since such a file includes the toolchain's headers alone.
-/
public def Internal.addLeanOTrace
  (weakArgs traceArgs : Array String) (leanIncludeDir? : Option (FilePath × BuildTrace))
  (src? : Option FilePath := none)
: JobM (Except String (Array FilePath) × Array (FilePath × Hash)) := do
  addLeanTrace
  addNativeCompileTrace
  if let some (_, trace) := leanIncludeDir? then
    -- Lean-produced C files contain `#include <lean/lean.h>`: the toolchain's headers are in the native compile trace,
    -- but not an override's.
    addTrace trace
  addPureTrace traceArgs "traceArgs"
  let leanForArgs ← getLeanInstall
  let argFiles ← Internal.nativeArgFiles
    (Internal.leanOArgs leanForArgs weakArgs traceArgs leanIncludeDir?)
    (cc? := some (leanForArgs.cc, "c")) (known := src?.toArray) (src? := src?)
    -- what the PACKAGE wrote, which the allow-list judges: `leanOArgs` adds the installation's include directory and
    -- `lean.ccFlags`, whose files the toolchain's own traces hold
    (written := weakArgs ++ traceArgs)
  let argKeys ← Internal.addArgInputsTrace argFiles
  addPureTrace weakArgs "weakArgs"
  addCcEnvTrace
  addPlatformTrace -- object files are platform-dependent artifacts
  let lean ← getLeanInstall
  -- With the toolchain's own compiler, the flags name the Lean installation's directory
  addPureTrace (lean.ccFlags.map (·.replace lean.sysroot.toString "<sysroot>")) "ccFlags"
  -- the caller decides by these files whether the result may come from, or go to, a store, and holds its own work
  -- to the bytes that went into the key (`Internal.withStableArgInputs`)
  return (argFiles, argKeys)

/--
**For internal use only.**
The bytes of `file` if they hash to `descr.hash`, else those of the Lake cache's entry of `descr` if they do, else
`none`: the bytes that a key names, from wherever they still are when another build replaced `file` since the key was
taken.
-/
public def Internal.readNativeInput? (file : FilePath) (descr : ArtifactDescr) :
    JobM (Option (ByteArray × FilePath)) := do
  if let some bytes ← readMatch? file then return some (bytes, file)
  let entry := (← getLakeCache).artifactDir / descr.relPath
  if entry == file then return none
  return (← readMatch? entry).map (·, entry)
where
  readMatch? (path : FilePath) : IO (Option ByteArray) := do
    match ← (IO.FS.readBinFile path).toBaseIO with
    | .ok bytes => return if Hash.ofByteArray bytes == descr.hash then some bytes else none
    | .error (.noFileOrDirectory ..) => return none
    | .error e => throw e

/--
**For internal use only.**
Compiles the object file `oFile` of a Lean C file `srcFile` with the Lean toolchain's C compiler and the arguments
`args` (`Internal.leanOArgs`). With `src? := some (name, hash)` (see `Internal.buildLeanO`), the compiler reads a private
copy of the bytes that hash to `hash` (`Internal.readNativeInput?`), the hash that the object's key names, under the
base name of `name` in a directory of this compile's own, which the compiler's recorded paths map back to `name`'s
(`-ffile-prefix-map`): another build that replaces `srcFile` or `name` meanwhile changes nothing that it reads. With no
such bytes, the compile fails and says so.
-/
public def Internal.compileLeanO
  (oFile srcFile : FilePath) (args : Array String) (src? : Option (FilePath × Hash)) (srcExt := "c")
: JobM PUnit := do
  let cc := (← getLeanInstall).cc
  let some (name, expected) := src?
    | compileO oFile srcFile args cc
  let some baseName := name.fileName
    | error s!"{name}: invalid source file name"
  let some (bytes, _) ← Internal.readNativeInput? srcFile (artifactWithExt expected srcExt)
    | error s!"{name}: native input changed before it could be compiled"
  -- Beside the object's lock (`Internal.outputLockFile`), so no directory that Lake packs gets it
  let dir ← uniqueTmpPath ((← Internal.outputLockFile oFile).withExtension "src")
  try
    IO.FS.createDirAll dir
    let tmp := dir / baseName
    writeBinFileFlushed tmp bytes
    let srcDir := name.parent.getD "."
    -- A C file's quoted includes and recorded paths are those of `name`; bitcode records its own source name
    let args := if srcExt == "c" then
      #["-iquote", srcDir.toString] ++ args.push s!"-ffile-prefix-map={dir}={srcDir}" else args
    compileO oFile tmp args cc
  finally
    discard <| (removeDirAllIfExists dir).toBaseIO

/--
**For internal use only.**
The compile of `Internal.buildLeanO`, of a source file that is already there and with the files that its arguments
read already found (`Internal.addLeanOTrace`). A compile that reads such a file is of this machine: it is built here
and no store keeps it (`Internal.nativeShared`).
-/
public def Internal.buildLeanOHere
  (oFile : FilePath) (srcFile : FilePath) (argFiles : Except String (Array FilePath))
  (argKeys : Array (FilePath × Hash))
  (weakArgs traceArgs : Array String := #[])
  (leanIncludeDir? : Option (FilePath × BuildTrace) := none)
  (src? : Option (FilePath × JobM Hash) := none) (srcExt := "c")
  (fetchSource : JobM Unit := pure ())
: JobM FilePath := do
  let lean ← getLeanInstall
  let args := Internal.leanOArgs lean weakArgs traceArgs leanIncludeDir?
  let tools ← addCcTrace lean.cc args (ccLanguage lean.cc srcFile) lean.sysroot
  -- A module's source has its hash from `src?`, and can be held by the build service still; another is checked by its
  -- path, as `buildO` checks it
  let keys ← if src?.isSome then pure #[] else Internal.addInputKeys #[srcFile]
  let srcHash ← IO.mkRef (none : Option Hash)
  let prepare : JobM PUnit := do
    fetchSource
    if let some (_, getHash) := src? then
      srcHash.set (some (← getHash))
  let art ← buildArtifactUnlessUpToDate oFile (ext := "o") (reuse := ← Internal.nativeReuseWith tools argFiles)
      (prepare := prepare) (shared := ← Internal.nativeShared argFiles) do
    Internal.withStableArgInputs argKeys "compile" do
      let src? ← src?.mapM fun (name, _) => do
        let some hash ← srcHash.get
          | error s!"{oFile}: the hash of its source was not taken before its compile"
        return (name, hash)
      let compile := Internal.compileLeanO oFile srcFile args src? srcExt
      if src?.isSome then compile else Internal.withStableLinkInputs #[srcFile] keys (what := "compile") compile
  noteNative art #[srcFile] (weakArgs ++ traceArgs)
  return art.path

/--
**For internal use only.**
Build an object file from a source fie job (i.e, a `lean -c` output)
using the Lean toolchain's C compiler.

With `src? := some (name, getHash)`, the source is a module's output whose content hash `getHash` gives, the hash that
the source job's trace mixes into the object's key: the compile reads those bytes, from a private copy under the
base name of `name`, the build directory's path of the source (`Internal.compileLeanO`). The compiler records the name
of the file it compiles in the object file, so the object's bytes then do not depend on whether the artifact cache
restores the source, nor on the private copy's path.

`fetchSource` (the fetch of a module's C file in lazy mode) and `getHash` run before the object's native lock is taken,
and only for a compile (`buildArtifactUnlessUpToDate`'s `prepare`): either can wait for a module's job or its
publication lock, which no holder of a native lock waits for (`Internal.withNativeLock`).
-/
public def Internal.buildLeanO
  (oFile : FilePath) (srcJob : Job FilePath)
  (weakArgs traceArgs : Array String := #[])
  (leanIncludeDir? : Option (FilePath × BuildTrace) := none)
  (src? : Option (FilePath × JobM Hash) := none) (srcExt := "c")
  (fetchSource : JobM Unit := pure ())
  (probeSrc := false)
: SpawnM (Job FilePath) := do
  let lean ← getLeanInstall
  let args := Internal.leanOArgs lean weakArgs traceArgs leanIncludeDir?
  (← withCcIdentity lean.cc args lean.sysroot srcJob).mapM fun srcFile => do
    -- `probeSrc` where a package's own C file is compiled with the toolchain's compiler: the compiler reads that
    -- source for the headers it includes. A module's C file, which Lean wrote, includes the toolchain's headers
    -- alone and is read by nothing here
    let (argFiles, argKeys) ← Internal.addLeanOTrace weakArgs traceArgs leanIncludeDir?
      (src? := if probeSrc then some srcFile else none)
    Internal.buildLeanOHere oFile srcFile argFiles argKeys weakArgs traceArgs leanIncludeDir? src? srcExt
      fetchSource

/--
Build an object file from a source fie job (i.e, a `lean -c` output)
using the Lean toolchain's C compiler.

A package's own C file comes this way too (`tests/lake/tests/nativeShared/dep/lakefile.lean`), so the compiler reads
the source for the headers it includes, and a change of one of them builds the object again.
-/
@[inline] public def buildLeanO
  (oFile : FilePath) (srcJob : Job FilePath)
  (weakArgs traceArgs : Array String := #[])
: SpawnM (Job FilePath) := Internal.buildLeanO oFile srcJob weakArgs traceArgs (probeSrc := true)

/-- Build a static library from object file jobs using the Lean toolchain's `ar`. The trace holds the toolchain's
native files (`addNativeCompileTrace`), its bundled archiver among them, and the bytes of the archiver that runs
(`addArchiverTrace`), also when `LEAN_AR` or `AR` names another. -/
public def buildStaticLib
  (libFile : FilePath) (oFileJobs : Array (Job FilePath)) (thin :=  false)
: SpawnM (Job FilePath) :=
  (Job.collectArray oFileJobs "objs").mapM fun oFiles => do
    addCcEnvTrace
    addNativeCompileTrace
    let ar ← getLeanAr
    let tools ← addArchiverTrace ar
    let reuse ← Internal.nativeReuse tools
    let keys ← Internal.addInputKeys oFiles
    let art ← buildArtifactUnlessUpToDate libFile (ext := "a") (restore := true) (reuse := reuse) do
      Internal.withStableLinkInputs oFiles keys
        (compileStaticLib libFile oFiles ar thin)
    noteNative art oFiles #[]
    return art.path

/--
Returns linker arguments to statically link in `objs` (e.g., object files or
static libraries) and dynamically link to `libs` (but *not* their `deps`).
-/
def mkLinkObjArgs
  (objs : Array FilePath) (libs : Array Dynlib)
: Array String := Id.run do
  let mut args := #[]
  for obj in objs do
    args := args.push obj.toString
  for lib in libs do
    if let some dir := lib.dir? then
      args := args.push s!"-L{dir}"
    args := args.push s!"-l{lib.name}"
  return args

/--
Topologically sorts the library dependency tree by name.
Libraries come *before* their dependencies.
-/
public partial def mkLinkOrder (libs : Array Dynlib) : JobM (Array Dynlib) := do
  let r := libs.foldlM (m := Except (Cycle String)) (init := ({}, #[])) fun (v, o) lib =>
    go lib [] v o
  match r with
  | .ok (_, order) => pure order
  | .error cycle => error s!"library dependency cycle:\n{formatCycle cycle}"
where
  go lib (ps : List String) (v : Std.TreeSet String compare) (o : Array Dynlib) := do
    let o := o.push lib
    if v.contains lib.name then
      return (v, o)
    if ps.contains lib.name then
      throw (lib.name :: ps)
    let ps := lib.name :: ps
    let v := v.insert lib.name
    let (v, o) ← lib.deps.foldlM (init := (v, o)) fun (v, o) lib =>
      go lib ps v o
    return (v, o)

/--
Returns linker arguments to statically link in `objs` (e.g., object files or
static libraries) and, if `linkDeps := true`, dynamically link to `libs` (and their
transitive `deps`).
-/
@[inline] public def mkLinkArgs
  (objs : Array FilePath) (libs : Array Dynlib)
  (linkDeps := Platform.isWindows)
: JobM (Array String) := do
  let libs ← if linkDeps then mkLinkOrder libs else pure #[]
  return mkLinkObjArgs objs libs

@[inline] public def mkLeanLinkArgs
  (objs : Array FilePath) (libs : Array Dynlib) (args : Array String)
  (linkDeps := Platform.isWindows) (sharedLean := true)
: JobM (Array String) := do
  let lean ← getLeanInstall
  let baseArgs ← mkLinkArgs objs libs linkDeps
  return baseArgs ++ args ++ #["-L", lean.leanLibDir.toString] ++ lean.ccLinkFlags sharedLean

/--
**For internal use only.**
The files that a link with the objects `objs` and the libraries `libs` reads, each with its hash (`Internal.addInputKeys`,
so call this before the job's trace is taken for the link's key): the objects, and with `linkDeps`, the libraries in their
link order (`mkLinkOrder`).
-/
public def Internal.linkInputs (objs : Array FilePath) (libs : Array Dynlib) (linkDeps : Bool) :
    JobM (Array FilePath × Array (Option Hash)) := do
  let ordered ← if linkDeps then mkLinkOrder libs else pure #[]
  -- A library that several others bring is in the order once for each
  let files := ordered.foldl (init := objs) fun files lib => if files.contains lib.path then files else files.push lib.path
  return (files, ← Internal.addInputKeys files)

/--
Build a shared library using `linker`.

The library will statically link in `linkObjs` (e.g., object files or
static libraries) and, if `linkDeps := true`, dynamically link to `linkLibs`
(and their transitive `deps`).

Additional arguments to the linker can be provided via `args`.
These will come *after* any other arguments.

If `plugin := true`, the resulting `Dynlib` will be marked as a Lean plugin.
This means it is expected to have a `initialize_<libName>` symbol.
-/
public def buildSharedLibSync
  (libName : String) (libFile : FilePath)
  (linkObjs : Array FilePath) (linkLibs : Array Dynlib)
  (args : Array String := #[]) (linker := "c++")
  (plugin := false) (linkDeps := Platform.isWindows)
  (macosxDeploymentTarget? : Option String := none)
: JobM Dynlib := do
  -- shared libraries are platform-dependent artifacts
  addPlatformTrace
  addCcEnvTrace
  let linkArgs := (← mkLinkArgs linkObjs linkLibs linkDeps) ++ args
  addNativeLinkTrace
  let tools ← addLinkerTrace linker (#["-shared"] ++ args) (← getLean) (← getLeanInstall).sysroot
  let macosxDeploymentTarget? :=
    macosxDeploymentTarget? <|> (← getMacOSXDeploymentTarget?)
  if let some ver := macosxDeploymentTarget? then
    addPureTrace ver "MACOSX_DEPLOYMENT_TARGET"
  -- Lean plugins are required to have a specific name
  -- and thus need to restored from the cache with that name
  let (inputs, keys) ← Internal.linkInputs linkObjs linkLibs linkDeps
  -- the files this link reads of its own arguments are keyed here, in the function that runs the link, so that every
  -- caller of it keys them, this module's `buildSharedLib` and a package's own target alike
  -- the file this link WRITES is no input of it: a package that names its own build directory with `-L` and its own
  -- library with `-l` would otherwise find the output of this very link and key the bytes of the build before it
  -- (`ExternLib.lean`, where that shape is reachable through `moreLinkArgs`)
  let argFiles ← Internal.nativeArgFiles linkArgs (link := true) (known := inputs.push libFile) (written := args)
  let argKeys ← Internal.addArgInputsTrace argFiles
  let art ← buildArtifactUnlessUpToDate libFile (ext := sharedLibExt) (restore := true)
      (reuse := ← Internal.nativeReuseWith tools argFiles) (shared := ← Internal.nativeShared argFiles) do
    Internal.withStableArgInputs argKeys "link" <|
      Internal.withStableLinkInputs inputs keys (compileSharedLib libFile linkArgs linker macosxDeploymentTarget?)
  noteNative art linkObjs args
  return {name := libName, path := art.path, deps := linkLibs, plugin}

/--
Build a shared library using `linker`.

The library will statically link in the results of `linkObjs` (e.g., object
files or static libraries) and, if `linkDeps := true`, dynamically link to the
results of `linkLibs`.

Additional arguments to the linker can be provided via `weakArgs` and `traceArgs`.
These will come *after* any other arguments. Both are part of the build's input trace; they differ only in their
order.

If `plugin := true`, the resulting `Dynlib` will be marked as a Lean plugin.
This means it is expected to have a `initialize_<libName>` symbol.
-/
public def buildSharedLib
  (libName : String) (libFile : FilePath)
  (linkObjs : Array (Job FilePath)) (linkLibs : Array (Job Dynlib))
  (weakArgs traceArgs : Array String := #[]) (linker := "c++")
  (extraDepTrace : JobM _ := pure BuildTrace.nil)
  (plugin := false) (linkDeps := Platform.isWindows)
  (macosxDeploymentTarget? : Option String := none)
: SpawnM (Job Dynlib) :=
  (Job.collectArray linkObjs "linkObjs").bindM (sync := true) fun objs => do
  (Job.collectArray linkLibs "linkLibs").mapM fun libs => do
    addTrace (← extraDepTrace)
    addPureTrace traceArgs "traceArgs"
    addPureTrace weakArgs "weakArgs"
    buildSharedLibSync libName libFile objs libs (weakArgs ++ traceArgs)
      linker plugin linkDeps macosxDeploymentTarget?

/--
**For internal use only.**
Mixes the trace of a shared library that `buildLeanSharedLibSync` links into the current job's trace.
The local linker contributes its identity separately (`Internal.addLeanSharedLibLinkerTrace`).
A service link uses the worker image and its configured tools.
-/
public def Internal.addLeanSharedLibTrace : JobM PUnit := do
  addLeanTrace
  addNativeLinkTrace
  addPlatformTrace -- shared libraries are platform-dependent artifacts
  addCcEnvTrace

/--
**For internal use only.**
Mixes the identity of the Lean toolchain's linker for a shared library that `buildLeanSharedLibSync` links with the
arguments `args` into the current job's trace (`addLinkerTrace`, with the link's options: `-shared`, `args` and
Lean's flags, but not its objects and libraries).
-/
public def Internal.addLeanSharedLibLinkerTrace (args : Array String) (linkDeps := Platform.isWindows) :
    JobM (Array FilePath) := do
  addLinkerTrace (← getLeanCc) (#["-shared"] ++ (← mkLeanLinkArgs #[] #[] args linkDeps (sharedLean := true)))
    (← getLean) (← getLeanInstall).sysroot

/--
**For internal use only.**
Compute the linker identity that `buildLeanSharedLibSync` mixes into the plain route's trace, or report why it
cannot be reused. The base trace already has the hashes of `linkObjs` and `linkLibs`.
-/
public def Internal.leanSharedLibLinkerTrace
  (linkObjs : Array FilePath) (linkLibs : Array Dynlib) (args : Array String) (linkDeps := Platform.isWindows)
  (timeLimited := false)
: JobM (Except String BuildTrace) := do
  let _ := (linkObjs, linkLibs)
  let opts := #["-shared"] ++ (← mkLeanLinkArgs #[] #[] args linkDeps (sharedLean := true))
  match ← linkerTrace (← getLeanCc) opts (← getLean) (← getLeanInstall).sysroot (timeLimited := timeLimited) with
  | .error why => return .error why
  | .ok (trace, tools) =>
    if ← Internal.nativeReuse tools then return .ok trace
    return .error "a linker tool outside the toolchain's native-tool bundle is no machine code (a script), so no trace \
      binds what it runs"

/--
**For internal use only.**
Links the shared library `libFile` with the Lean toolchain's linker (see `buildLeanSharedLibSync`).
-/
public def Internal.linkLeanSharedLib
  (libFile : FilePath) (linkObjs : Array FilePath) (linkLibs : Array Dynlib)
  (args : Array String := #[]) (linkDeps := Platform.isWindows)
  (macosxDeploymentTarget? : Option String := none)
: JobM PUnit := do
  let args ← mkLeanLinkArgs linkObjs linkLibs args linkDeps (sharedLean := true)
  compileSharedLib libFile args (← getLeanCc) macosxDeploymentTarget?

/--
Build a shared library linking Lean by using the Lean toolchain's linker.

The library will statically link in `linkObjs` (e.g., object files or
static libraries) and, if `linkDeps := true`, dynamically link to `linkLibs`
(and their transitive `deps`).

Additional arguments to the linker can be provided via `args`.

If `plugin := true`, the resulting `Dynlib` will be marked as a Lean plugin.
This means it is expected to have a `initialize_<libName>` symbol.
-/
public def buildLeanSharedLibSync
  (libName : String) (libFile : FilePath)
  (linkObjs : Array FilePath) (linkLibs : Array Dynlib)
  (args : Array String := #[]) (plugin := false)
  (linkDeps := Platform.isWindows)
  (macosxDeploymentTarget? : Option String := none)
  (prepare : JobM Unit := pure ())
: JobM Dynlib := do
  Internal.addLeanSharedLibTrace
  let tools ← Internal.addLeanSharedLibLinkerTrace args linkDeps
  -- Lean plugins are required to have a specific name
  -- and thus need to restored from the cache with that name
  let (inputs, keys) ← Internal.linkInputs linkObjs linkLibs linkDeps
  let argFiles ← Internal.nativeArgFiles args (link := true) (known := inputs.push libFile)
  let argKeys ← Internal.addArgInputsTrace argFiles
  let art ← buildArtifactUnlessUpToDate libFile (ext := sharedLibExt) (restore := true)
      (reuse := ← Internal.nativeReuseWith tools argFiles) (prepare := prepare)
      (shared := ← Internal.nativeShared argFiles) do
    Internal.withStableArgInputs argKeys "link" <|
      Internal.withStableLinkInputs inputs keys <|
        Internal.linkLeanSharedLib libFile linkObjs linkLibs args linkDeps macosxDeploymentTarget?
  noteNative art linkObjs args
  return {name := libName, path := art.path, deps := linkLibs, plugin}

/--
Build a shared library linking Lean by using the Lean toolchain's linker.

The library will statically link in the results of `linkObjs` (e.g., object
files or static libraries) and, if `linkDeps := true`, dynamically link to the
results of `linkLibs` (and their transitive `deps`).

Additional arguments to the linker can be provided via `weakArgs` and `traceArgs`.
Both are part of the build's input trace; they differ only in their order.

If `plugin := true`, the resulting `Dynlib` will be marked as a Lean plugin.
This means it is expected to have a `initialize_<libName>` symbol.
-/
public def buildLeanSharedLib
  (libName : String) (libFile : FilePath)
  (linkObjs : Array (Job FilePath)) (linkLibs : Array (Job Dynlib))
  (weakArgs traceArgs : Array String := #[]) (plugin := false)
  (linkDeps := Platform.isWindows)
  (macosxDeploymentTarget? : Option String := none)
: SpawnM (Job Dynlib) :=
  (Job.collectArray linkObjs "linkObjs").bindM (sync := true) fun objs => do
  (Job.collectArray linkLibs "linkLibs").mapM fun libs => do
    addPureTrace traceArgs "traceArgs"
    addPureTrace weakArgs "weakArgs"
    buildLeanSharedLibSync libName libFile objs libs (weakArgs ++ traceArgs)
      plugin linkDeps macosxDeploymentTarget?

/--
Build an executable linking Lean by using the Lean toolchain's linker.

The executable will statically link in `linkObjs` (e.g., object files or
static libraries) and dynamically link to `linkLibs` (and their transitive
`deps`).

By default, Lean will be statically linked to the executable.
If `sharedLean := true`, it will instead be dynamically linked.
This means users of the resulting executable will need to have Lean's
shared libraries on their system.

Additional arguments to the linker can be provided via `args`.
-/
public def buildLeanExeSync
  (exeFile : FilePath) (linkObjs : Array FilePath) (linkLibs : Array Dynlib)
  (args : Array String := #[]) (sharedLean : Bool := false)
  (macosxDeploymentTarget? : Option String := none)
  (prepare : JobM Unit := pure ())
: JobM FilePath := do
  addLeanTrace
  addNativeLinkTrace
  -- executables are platform-dependent artifacts
  addPlatformTrace
  addCcEnvTrace
  let linkArgs ← mkLeanLinkArgs linkObjs linkLibs args (linkDeps := true) sharedLean
  let tools ← addLinkerTrace (← getLeanCc) (← mkLeanLinkArgs #[] #[] args (linkDeps := true) sharedLean)
    (← getLean) (← getLeanInstall).sysroot
  let macosxDeploymentTarget? :=
    macosxDeploymentTarget? <|> (← getMacOSXDeploymentTarget?)
  if let some ver := macosxDeploymentTarget? then
    addPureTrace ver "MACOSX_DEPLOYMENT_TARGET"
  let (inputs, keys) ← Internal.linkInputs linkObjs linkLibs (linkDeps := true)
  -- what the PACKAGE wrote: `mkLeanLinkArgs` adds this link's own objects and libraries, the installation's library
  -- directory and `lean.ccLinkFlags`, which the toolchain's traces and this step's inputs hold
  let argFiles ← Internal.nativeArgFiles linkArgs (link := true) (known := inputs.push exeFile) (written := args)
  let argKeys ← Internal.addArgInputsTrace argFiles
  let art ← buildArtifactUnlessUpToDate exeFile (ext := FilePath.exeExtension) (exe := true) (restore := true)
      (reuse := ← Internal.nativeReuseWith tools argFiles) (prepare := prepare)
      (shared := ← Internal.nativeShared argFiles) do
    Internal.withStableArgInputs argKeys "link" <|
      Internal.withStableLinkInputs inputs keys (compileExe exeFile linkArgs (← getLeanCc) macosxDeploymentTarget?)
  return art.path

/--
Build an executable linking Lean by using the Lean toolchain's linker.

The executable will statically link in the results of `linkObjs` (e.g., object
files or static libraries) and dynamically link to the results of `linkLibs`
(and their transitive `deps`).

By default, Lean will be statically linked to the executable.
If `sharedLean := true`, it will instead be dynamically linked.
This means users of the resulting executable will need to have Lean's
shared libraries on their system.

Additional arguments to the linker can be provided via `weakArgs` and `traceArgs`.
Both are part of the build's input trace; they differ only in their order.
-/
public def buildLeanExe
  (exeFile : FilePath)
  (linkObjs : Array (Job FilePath)) (linkLibs : Array (Job Dynlib))
  (weakArgs traceArgs : Array String := #[]) (sharedLean : Bool := false)
  (macosxDeploymentTarget? : Option String := none)
: SpawnM (Job FilePath) :=
  (Job.collectArray linkObjs "linkObjs").bindM (sync := true) fun objs => do
  (Job.collectArray linkLibs "linkLibs").mapM fun libs => do
    addPureTrace traceArgs "traceArgs"
    addPureTrace weakArgs "weakArgs"
    buildLeanExeSync exeFile objs libs (weakArgs ++ traceArgs) sharedLean macosxDeploymentTarget?
