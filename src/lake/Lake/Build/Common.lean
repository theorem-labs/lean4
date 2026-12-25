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
import Lake.Util.Sha256
import Std.Data.HashMap
import Std.Sync.Mutex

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

/-- The trace of a pure value. -/
@[inline] public def pureTrace
  [ToString α] [ComputeHash α Id] (a : α) (caption := "pure")
: BuildTrace := .ofHash (pureHash a) s!"{caption}: {toString a}"

/-- Mixes the trace of a pure value into the current job's trace. -/
@[inline] public def addPureTrace
  [ToString α] [ComputeHash α Id] (a : α) (caption := "pure")
: JobM PUnit := addTrace <| pureTrace a caption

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
    |>.insertSome "fromRemoteCache" (if self.fromRemoteCache then some true else none)

public instance : ToJson BuildMetadata := ⟨BuildMetadata.toJson⟩

/--
Construct build metadata from a trace stub.
That is, the very old version of the trace file format that just contained a hash.
-/
public def BuildMetadata.ofStub (hash : Hash) : BuildMetadata :=
  {depHash := hash,  inputs := #[], outputs? := none, log := {}, synthetic := false}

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
  let fromRemoteCache ← obj.getD "fromRemoteCache" false
  return {depHash, inputs, outputs?, log, synthetic, localHash?, remote?, fromArchive, fromRemoteCache}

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

/-- Construct build metadata from a cached input-to-output mapping and the build log stored with it. -/
public def BuildMetadata.ofFetch
  (inputHash : Hash) (outputs : Json) (log : Log) (localHash? : Option Hash := none)
  (remote? : Option RemoteExec.Record := none) (fromArchive := false) (fromRemoteCache := false)
: BuildMetadata :=
  {depHash := inputHash, outputs? := outputs, synthetic := true, inputs := #[], log, localHash?, remote?,
    fromArchive, fromRemoteCache}

partial def serializeInputs (inputs : Array BuildTrace) : Array (String × Json) :=
  inputs.foldl (init := {}) fun r trace =>
    let val :=
      if trace.inputs.isEmpty then
        toJson trace.hash
      else
        toJson (serializeInputs trace.inputs)
    r.push (trace.caption, val)

def BuildMetadata.ofBuildCore
  (depTrace : BuildTrace) (outputs : Json) (log : Log) (localHash? : Option Hash := none)
  (remote? : Option RemoteExec.Record := none)
: BuildMetadata where
  inputs := serializeInputs depTrace.inputs
  depHash := depTrace.hash
  outputs? := outputs
  synthetic := false
  log
  localHash?
  remote?

/-- Construct trace file contents from a build's trace, outputs, and log. -/
@[inline] public def BuildMetadata.ofBuild
   [ToJson α]  (depTrace : BuildTrace) (outputs : α) (log : Log) (localHash? : Option Hash := none)
   (remote? : Option RemoteExec.Record := none)
:= BuildMetadata.ofBuildCore depTrace (toJson outputs) log localHash? remote?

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
public partial def removeRemoteCacheMarksUnder (root : FilePath) (displayRoot := root) : LogIO Bool := do
  let resolved? ← if System.Platform.isWindows then some <$> IO.FS.realPath root else pure none
  go root displayRoot resolved?
where
  go (dir displayDir : FilePath) (resolvedDir? : Option FilePath) : LogIO Bool := do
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
          logError s!"{displayDir}: could not read the directory to remove shared-cache marks: {e}"
          return false
      let mut stripped := true
      for entry in entries do
        let path := entry.path
        let displayPath := displayDir / entry.fileName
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
              logError s!"{displayPath}: could not resolve the directory to remove shared-cache marks: {e}"
              stripped := false
              continue
          unless (← go path displayPath resolved?) do stripped := false
        | .ok md@{type := .file, ..} | .ok md@{type := .symlink, ..} =>
          unless path.extension.map (·.toLower) == some "trace" do continue
          -- A link to anything but a regular file is no trace a build reads; reading a FIFO would block.
          if md.type matches .symlink then
            unless (← path.metadata.toBaseIO) matches .ok {type := .file, ..} do continue
          let some text ← unmarkedTraceText? path | continue
          grant 0o200
          if let .error e ← (replaceTraceFile path text).toBaseIO then
            if let .error e' ← (IO.FS.removeFile path).toBaseIO then
              logError <| s!"{displayPath}: could remove neither the shared-cache mark nor the trace: {e'}\n" ++
                s!"replacing the trace with a new file failed: {e}"
              stripped := false
            else
              logWarning s!"{displayPath}: removed the trace, as its shared-cache mark could not be removed: {e}"
        | _ => pure ()
      return stripped
    finally
      if let some mode := mode? then
        if (← added.get) != 0 then IO.Prim.setAccessRights dir mode

/--
Try to read data from a trace file.
Logs if the read failed or the contents where invalid.
-/
public def readTraceFile (path : FilePath) : LogIO SavedTrace := do
  match (← IO.FS.readFile path |>.toBaseIO) with
  | .ok contents =>
    match Json.parse contents >>= BuildMetadata.fromJson? with
    | .ok data =>
      return .ok data
    | .error e =>
      logWarning s!"{path}: {e}"
      return .invalid
  | .error (.noFileOrDirectory ..) =>
    return .missing
  | .error e =>
    error s!"{path}: read failed: {e}"

/-- Write a trace file containing the metadata. -/
public def BuildMetadata.writeFile (path : FilePath) (data : BuildMetadata) : IO Unit := do
  createParentDirs path
  writeBinFileReplacing path (toJson data).pretty.toUTF8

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
Write a trace for fetched outputs and replay their build log. The trace keeps the cache entry's service record
and archive mark, or records a checked shared-cache restore with `fromRemoteCache`.
-/
public def writeFetchTrace
  (path : FilePath) (inputHash : Hash) (outputs : Json) (log : Log) (localHash? : Option Hash := none)
  (remote? : Option RemoteExec.Record := none) (fromArchive := false) (fromRemoteCache := false)
: JobM Unit := do
  let data := BuildMetadata.ofFetch inputHash outputs log localHash? remote? fromArchive fromRemoteCache
  data.writeFile path
  data.replayCached

/-- Write a trace file containing metadata about a build. -/
@[inline] public def writeBuildTrace
  [ToJson α] (path : FilePath) (depTrace : BuildTrace) (outputs : α) (log : Log)
  (localHash? : Option Hash := none) (remote? : Option RemoteExec.Record := none)
: IO Unit := BuildMetadata.writeFile path (.ofBuild depTrace outputs log localHash? remote?)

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

public def SavedTrace.forInput (trace : SavedTrace) (inputHash : Hash) : SavedTrace :=
  match trace with
  | .ok data => if data.depHash == inputHash then trace else .missing
  | _ => trace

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
Runs a build through `JobK`, so service waits release the worker. The build calls the supplied
trace writer while it holds the publication lock for its outputs.
-/
@[specialize] public def Internal.buildActionWithK
  [MonadJobK m] [ToOutputJson α]
  (depTrace : BuildTrace) (traceFile : FilePath) (build : (α → JobM Unit) → m α)
  (action : JobAction := .build) (localHash? : Option Hash := none)
  (remote? : α → Option RemoteExec.Record := fun _ => none)
  (finalTrace : α → BuildTrace := fun _ => depTrace)
  (saveTrace : α → Bool := fun _ => true)
: m α := ofJobK do
  updateAction action
  let noBuildTraceFile := traceFile.addExtension "nobuild"
  if (← getNoBuild) then
    modify ({· with wantsRebuild := true})
    if (← traceFile.pathExists) then
      writeBuildTrace noBuildTraceFile depTrace Json.null {}
    error s!"target is out-of-date and needs to be rebuilt"
  else
    let startTime ← IO.monoMsNow
    let waitedBefore := (← getThe JobState).slotWait
    try
      let iniPos ← getLogPos
      let a ← toJobK <| build fun a => do
        if saveTrace a then
          let log := (← getLog).takeFrom iniPos
          writeBuildTrace traceFile (finalTrace a) (toOutputJson a) log localHash? (remote? a)
        removeFileIfExists noBuildTraceFile
      if action matches .build then
        modify ({· with built := true})
      return a
    finally
      let endTime ← IO.monoMsNow
      let waited := (← getThe JobState).slotWait - waitedBefore
      let elapsed := endTime - startTime - waited
      modify fun s => {s with buildTime := s.buildTime + elapsed}

@[specialize] public def buildActionWith
  [ToOutputJson α]
  (depTrace : BuildTrace) (traceFile : FilePath) (build : (α → JobM Unit) → JobM α)
  (action : JobAction := .build) (localHash? : Option Hash := none)
  (remote? : α → Option RemoteExec.Record := fun _ => none)
  (finalTrace : α → BuildTrace := fun _ => depTrace)
: JobM α :=
  Internal.buildActionWithK depTrace traceFile build action localHash? remote? finalTrace

@[specialize] public def Internal.buildActionK
  [MonadJobK m] [ToOutputJson α]
  (depTrace : BuildTrace) (traceFile : FilePath) (build : m α)
  (action : JobAction := .build) (localHash? : Option Hash := none)
  (remote? : α → Option RemoteExec.Record := fun _ => none)
  (finalTrace : α → BuildTrace := fun _ => depTrace)
  (saveTrace : α → Bool := fun _ => true)
: m α := Internal.buildActionWithK depTrace traceFile (action := action) (localHash? := localHash?)
    (remote? := remote?) (finalTrace := finalTrace) (saveTrace := saveTrace) fun writeTrace =>
  ofJobK do
    let a ← toJobK build
    writeTrace a
    return a

/--
Runs `build` as a build action of kind `action`.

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
  (saveTrace : α → Bool := fun _ => true)
: JobM α :=
  Internal.buildActionK depTrace traceFile build action localHash? remote? finalTrace saveTrace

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
    buildAction depTrace traceFile build action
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

builtin_initialize activeOutputLocks : Std.Mutex (Array (UInt64 × FilePath)) ←
  Std.Mutex.new #[]

public def Internal.withOutputPublicationLock (traceFile : FilePath) (act : JobM α) : JobM α := do
  let file := traceFile.addExtension "lock"
  createParentDirs file
  let handle ← IO.FS.Handle.mk file .append
  let owner := (← IO.getTID, ← IO.FS.realPath file)
  -- A callback that tries to publish the same output would block on its own lock.
  if ← activeOutputLocks.atomically ((·.contains owner) <$> get) then
    error s!"{traceFile}: recursive output publication"
  unless (← handle.tryLock) do
    IO.ofExcept <| ← IO.wait <| ← IO.asTask (prio := .dedicated) handle.lock
  activeOutputLocks.atomically (modify (·.push owner))
  try act finally
    activeOutputLocks.atomically (modify (·.filter (· != owner)))
    discard <| handle.unlock.toBaseIO

/-- Saves the hash of a file to its `.hash` file. -/
public def writeFileHash (file : FilePath) (hash : Hash) : IO Unit := do
  let hashFile := FilePath.mk <| file.toString ++ ".hash"
  createParentDirs hashFile
  writeBinFileReplacing hashFile hash.toString.toUTF8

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

/--
Fetches the hash of a file that may already be cached in a `.hash` file.
If hash files are not trusted (e.g., with `--rehash`) or the `.hash` file does
not exist, it will be created with a newly computed hash.

If `text := true`, `file` is hashed as a text file rather than a binary file.
-/
public def fetchFileHash (file : FilePath) (text := false) : JobM Hash := do
  let hashFile := FilePath.mk <| file.toString ++ ".hash"
  if (← getTrustHash) then
    if let some hash ← Hash.load? hashFile then
      return hash
  let hash ← computeFileHash file text
  writeFileHash file hash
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
  Internal.withOutputPublicationLock traceFile do
    buildUnlessUpToDate file (← getTrace) traceFile do
      removeFileIfExists traceFile
      clearFileHash file
      build
      clearFileHash file
    setTrace (← fetchFileTrace file text)

/--
Sets the access rights of `file` to `rights` unless its permission bits already are those: a `chmod`, even to the same
bits, changes the file's status-change time, and with it the stamp under which the usage cutoff's digest log keeps the
file's records (`Lean.ModuleUsage.fileDigestStamped`).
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
Makes the entry of `cache` for the artifact `descr` hold the build output `file`, whose contents
Lake has just hashed to `descr.hash`. `bytes` are what the entry holds: those contents, with
normalized line endings if `text`.

A file that already has the entry's name is kept if it is `file` itself (e.g., `file` was restored
from the entry as a hard link) or has the artifact's hash, or if it cannot be read. Any other file
there (e.g., the first part of the output, left by a write that stopped part way) is moved into the
quarantine directory, with a warning, and replaced. Without this, the build would map its input to
those bytes, and every later restore would serve them. If that file cannot be moved, the insert
fails, where a restore only reports it (`describeQuarantine`): the file would keep the entry's name,
and the build would map its input to it.

A new binary entry is a hard link to `file` where the file system allows it. A text entry is always
written, because its normalized bytes can differ from those of `file` (e.g., in line endings).
Entries are written by `writeBinFileIfNew`, so an entry's name never holds part of a file.

Returns `some true` when the cache entry is `file` itself and `some false` for a verified
separate entry. An entry that cannot be read is left alone and yields `none`, so the build
keeps its own file. Where a hard link into the cache fails (other than for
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
        return some false
      match (← (cache.quarantine entry descr.relPath.toString).toBaseIO) with
      | .ok moved =>
        logWarning s!"{entry}: cached artifact does not match its content hash; \
          {describeMoved moved}; caching {shown} in its place"
      | .error e =>
        error s!"failed to cache artifact: {entry}: cached artifact does not match its content \
          hash, and it could not be moved into quarantine: {e}"
    | .error (.noFileOrDirectory ..) => pure () -- removed since, e.g., by a garbage collection
    | .error e =>
      logWarning s!"{entry}: could not read the cache entry; keeping the verified output {shown}: {e}"
      return none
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
-/
def readEntryBytes? (file : FilePath) (text : Bool) : IO (Option (ByteArray × Hash)) := do
  let contents ← IO.FS.readBinFile file
  if text then
    return String.fromUTF8? contents |>.map fun s =>
      let normalized := s.crlfToLf
      (normalized.toUTF8, Hash.ofString normalized)
  else
    return some (contents, Hash.ofByteArray contents)

/-- How a save of a build output takes the file that it saves (`Cache.saveArtifactIfMatches`). -/
public inductive SavePin where
  /-- The file at the output's path, read and linked into the cache by that path. -/
  | unpinned
  /--
  The file that has the output's path when the save starts, renamed to a private name for the save
  (`withPinnedFile`). The path is missing for the few microseconds of the save, so this is for the outputs of the
  job's own service action, which no other Lake job reads meanwhile.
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
  let insert (src : FilePath) : LogIO (Except String (ArtifactDescr × Option Bool)) := do
    let some (bytes, hash) ← cacheIO <| readEntryBytes? src text
      | if expected?.isSome then return .error "got not UTF-8 text" else
          error s!"failed to cache artifact: Tried to read file '{file}' containing non UTF-8 data."
    if let some why := mismatch? bytes hash then return .error why
    let descr := artifactWithExt hash ext
    cacheIO <| setAccessRightsIfChanged src ⟨r, r, r⟩
    return .ok (descr, ← cache.insertEntry descr src bytes text (shown := file))
  let replacementMatches (descr : ArtifactDescr) : LogIO Bool := do
    let .ok (some (bytes, hash)) ← (readEntryBytes? file text).toBaseIO | return false
    return hash == descr.hash && (mismatch? bytes hash).isNone
  let removed := "but it was removed while Lake saved it"
  let replaced := "but another file replaced it while Lake saved it"
  -- Renaming or linking a file changes its status-change time, under which the usage cutoff's digest log keeps its
  -- records
  let pin ← match pin, expected? with
    | .unpinned, _ | _, none => pure pin
    | _, some expected =>
      let entry := cache.artifactDir / artifactPath expected ext
      pure <| if (← (file.isSameFile entry).toBaseIO) matches .ok true then SavePin.unpinned else pin
  let inserted : Except String (ArtifactDescr × Option Bool) ← match pin with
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
  let (descr, entry?) ← match inserted with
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
  return .ok {descr, name := file.toString, path, mtime, cacheSkipped := !cached}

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
    let some bytes ← check src | return false
    if let some cache := cache? then
      cacheIO <| setAccessRightsIfChanged src ⟨r, r, r⟩
      -- An entry that is `src` itself got its mode above
      if (← cache.insertEntry descr src bytes false (shown := file)) == some false then
        cacheIO <| setAccessRightsIfChanged (cache.artifactDir / descr.relPath) ⟨r, r, r⟩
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
* `writeHash`: with `false`, no `.hash` file is written for `file` (a module's usage-cutoff pack,
`Lake.UsagePack`, whose readers check its bytes themselves and never read a `.hash` file).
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
whether this build read the shared mapping (`fromRemoteCache`), and whether the saved trace records an earlier
checked shared-cache restore (`fromRemoteRestore`, `BuildMetadata.fromRemoteCache`).

**For internal use only.**
-/
public structure CacheHit (α : Type) where
  arts : α
  log : Log
  remote? : Option RemoteExec.Record := none
  fromArchive : Bool := false
  fromRemoteCache : Bool := false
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
    -- TODO: Figure out a way to split cache and build failures
    logVerbose msg
  let resolve (out : CacheOutput) (fromRemoteCache : Bool) : JobM (Option (CacheHit α)) := do
    try
      let localOut := if remoteRead || out.service?.isNone then out else
        CacheOutput.ofData out.data out.remote?
      let arts ← resolveOutputs localOut
      let hit : CacheHit α :=
        {arts, log := out.log?.getD {}, remote? := out.remote?, fromArchive := out.fromArchive, fromRemoteCache}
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

If the cache is writable, saves the input-to-output mapping derived from the trace
(with the trace's log, service record and archive mark) to the cache, unless a mapping for the `inputHash` already
exists.

**For internal use only.**
-/
@[specialize] public def getArtifactsUsingTrace?
  [ResolveOutputs α] (inputHash : Hash) (savedTrace : SavedTrace) (pkg : Package)
: JobM (Option α) := do
  if let .ok data := savedTrace then
    if data.depHash == inputHash then
      if let some out := data.outputs? then
        try
          let arts ← resolveOutputs (CacheOutput.ofData out data.remote?)
          if (← pkg.isArtifactCacheWritable) then
            let act := (← getLakeCache).writeOutputs pkg.cacheScope inputHash out
              (log := data.log) (remote? := data.remote?) (fromArchive := data.fromArchive) (overwrite := false)
            if let .error e ← act.toBaseIO then
              logWarning s!"could not write outputs to cache: {e}"
          return some arts
        catch e =>
          dropLogFrom e
  return none

open ResolveOutputs in
/--
Retrieve artifacts from the Lake cache using the outputs stored in either
the saved trace file or in the cached input-to-content mapping,
along with their build log, service record, archive mark and any shared-cache mark on the saved trace.
With `remoteRead := false`, the shared cache is not read (see `getArtifactsUsingCache?`).

**For internal use only.**
-/
@[inline] public nonrec def getArtifacts?
  [ResolveOutputs α] (inputHash : Hash) (savedTrace : SavedTrace) (pkg : Package)
  (target : String) (srcHash? : Option Hash) (remoteRead := true)
: JobM (Option (CacheHit α)) := do
  if let some a ← getArtifactsUsingTrace? inputHash savedTrace pkg then
    let fromArchive := savedTrace.fromArchive
    return some {
      arts := a
      log := savedTrace.log
      remote? := savedTrace.remote?
      fromArchive := fromArchive
      fromRemoteRestore := savedTrace.fromRemoteCache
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
  match (← getMTime path |>.toBaseIO) with
  | .ok mtime =>
    return {descr, path, mtime}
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
          return {descr, path, mtime}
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
Construct an artifact from a path outside the Lake artifact cache.

If `text := true`, `file` is hashed as a text file rather than a binary file.
-/
public def computeArtifact (path : FilePath) (ext := "art") (text := false) : JobM Artifact := do
  let hash ← fetchFileHash path text
  let mtime := (← getMTime path |>.toBaseIO).toOption.getD 0
  return {descr := artifactWithExt hash ext, name := path.toString, path, mtime}

/--
`computeArtifact` for a file whose hash the caller computed from the bytes it just read: saves that hash to the
file's `.hash` file, as `fetchFileHash` does.
-/
public def computeArtifactOfHash (path : FilePath) (hash : Hash) (ext := "art") : JobM Artifact := do
  writeFileHash path hash
  let mtime := (← getMTime path |>.toBaseIO).toOption.getD 0
  return {descr := artifactWithExt hash ext, name := path.toString, path, mtime}

/-- Hash or cache a build output while its path is still private to this attempt. -/
public def prepareStagedArtifact (file : FilePath) (ext : String) (cache : Bool)
    (hash? : Option Hash := none) (exe text := false) : JobM Artifact := do
  if cache then
    return ← cacheArtifact file ext (exe := exe) (text := text) (writeHash := false)
  let hash ← hash?.getDM (computeFileHash file text)
  return {descr := artifactWithExt hash ext, path := file, mtime := ← getMTime file}

public def publishStagedArtifact (file tmp : FilePath) (art : Artifact) (useLocalFile : Bool)
    (writeHash := true) (linkCache := true) : JobM Artifact := do
  -- Use the existing cache inode when an equivalent output was already cached.
  if linkCache && art.path != tmp then
    let link ← uniqueTmpPath tmp
    try
      if let .ok _ ← (IO.FS.hardLink art.path link).toBaseIO then
        publishStagedFile link tmp
    finally
      discard <| (removeFileIfExists link).toBaseIO
  clearFileHash file
  publishStagedFile tmp file
  if writeHash then writeFileHash file art.hash
  return {art with name := file.toString, path := if useLocalFile || art.path == tmp then file else art.path}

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

def restoreArtifactCore
  (file : FilePath) (art : Artifact) (exe text writeHash replace : Bool)
  (beforeReplace : JobM Unit) : JobM Artifact := do
  if art.held?.isSome then return art.useLocalFile file
  let isEntry ← if art.path == file then file.pathExists else
    (· matches .ok true) <$> (file.isSameFile art.path).toBaseIO
  if isEntry then
    return art.useLocalFile file
  if !replace && art.path != file then
    let bytes? ← match ← (IO.FS.readBinFile file).toBaseIO with
      | .ok bytes => pure (some bytes)
      | .error (.noFileOrDirectory ..) => pure none
      | .error e => IO.ofExcept (.error e)
    if let some bytes := bytes? then
      if hashBytes? bytes text == some art.hash then
        -- The local bytes can be right even when the cache entry is corrupt or missing.
        match (← (IO.FS.readBinFile art.path).toBaseIO) with
        | .ok entry =>
          if hashBytes? entry text == some art.hash then
            let tmp := (← uniqueTmpPath file).addExtension "relink"
            try
              if let .ok _ ← (IO.FS.hardLink art.path tmp).toBaseIO then
                match (← (IO.FS.rename tmp file).toBaseIO) with
                | .ok _ =>
                  if exe then
                    let r := {read := true, write := false, execution := exe}
                    setAccessRightsIfChanged file ⟨r, r, r⟩
                | .error e =>
                  -- Overlayfs may return ESTALE when both paths are links to the same lower file.
                  logVerbose s!"could not relink {file} to its cache entry, keeping the file: {e}"
                  let r := {read := true, write := false, execution := exe}
                  setAccessRightsIfChanged file ⟨r, r, r⟩
            finally
              discard <| (removeFileIfExists tmp).toBaseIO
          else
            logWarning s!"{art.path}: cached artifact does not match its content hash; \
              {← quarantineEntry art}"
        | .error (.noFileOrDirectory ..) => pure ()
        | .error e =>
          logWarning s!"{art.path}: could not read the cache entry to link {file} to it; \
            keeping the file: {e}"
        if writeHash then writeFileHash file art.hash
        return art.useLocalFile file
      logWarning s!"{file}: does not match the cache entry its trace names; restoring the entry\
        \n  cache entry: {art.path}"
  logVerbose s!"found artifact in cache: {art.path}"
  createParentDirs file
  let tmp ← uniqueTmpPath file
  try
    let r := {read := true, write := false, execution := exe}
    if let .error e ← (IO.FS.hardLink art.path tmp).toBaseIO then
      logVerbose s!"could not hard link artifact, copying from cache instead; error: {e}"
      copyFile art.path tmp
      setAccessRightsIfChanged tmp ⟨r, r, r⟩
    else if exe then
      setAccessRightsIfChanged tmp ⟨r, r, r⟩
    beforeReplace
    clearFileHash file
    publishStagedFile tmp file
  finally
    discard <| (removeFileIfExists tmp).toBaseIO
  logVerbose s!"restored artifact from cache to: {file}"
  if writeHash then writeFileHash file art.hash
  return art.useLocalFile file

/--
Makes an artifact from the cache, `art`, available at the local path, `file` and returns an
altered artifact using `file` as the preferred path.

If `file` already exists and is the cache entry (e.g., a hard link to it), it is used. Any other
existing `file` is hashed (as text if `text := true`): if it has the artifact's hash, it is used,
and replaced by a hard link to the entry if the entry has that hash too (if the entry does not,
it is moved into the cache's quarantine directory, with a warning; if the link fails, `file`
stays as it is, and if its rename fails, `file` stays with the entry's mode); if it does not, it
was changed after it was produced, and it is replaced by the cache entry, with a warning.

Restoration links the entry, or copies it if the link fails, to a private sibling path before
renaming it into place. `replace` allows intentional replacement without warning about changed bytes.

With `writeHash := false`, no `.hash` file is written for `file` (as for `Cache.saveArtifact`).

**For internal use.**
-/
public def restoreArtifact
  (file : FilePath) (art : Artifact) (exe text := false) (writeHash := true) (replace := false)
: JobM Artifact :=
  restoreArtifactCore file art exe text writeHash replace (pure ())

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

builtin_initialize linkInputArtifacts : Std.Mutex (Std.HashMap (FilePath × Hash) ArtifactDescr) ←
  Std.Mutex.new {}

public def Internal.noteLinkInput (art : Artifact) : BaseIO Unit := do
  if art.descr.ext == "o" || art.descr.ext == "a" then
    linkInputArtifacts.atomically (modify (·.insert (art.path, art.hash) art.descr))

/--
Uses the current job's trace to search Lake's local artifact cache for an artifact
with a matching extension (`ext`) and content hash. If one is found, use it.
Otherwise, builds `file` using `build` and saves it to the cache when enabled.

If `text := true`, `file` is hashed as a text file rather than a binary file.

If `restore := true`, if `file` is missing but the artifact is in the cache,
it will be copied to the `file`. This function will also return `file` rather
than the path to the cached artifact.

If `exe := true`, the `file` will be marked executable.

If `platformIndependent := true`, the artifact will be included in
platform-independent caches.

If `remoteRead := false`, the shared remote cache is not read (see `getArtifacts?`).

Outside service mode (`LAKE_REMOTE_EXEC` unset), a saved trace or a cache entry that carries a service record is an
output of service mode, which this route never takes: such a trace counts as missing, and after such an entry only the
shared remote cache is read (`localRead := false`). An entry with no record restores as before.
-/
public def buildArtifactUnlessUpToDate
  (file : FilePath) (build : JobM PUnit)
  (text := false) (ext := "art") (restore := false) (exe := false)
  (platformIndependent := false) (remoteRead := true)
  (buildTo? : Option (FilePath → JobM PUnit) := none) (sameParent := false)
: JobM Artifact := do
  let builtHere ← trackBuilds
  let depTrace ← getTrace
  let inputHash := depTrace.hash
  let traceFile := FilePath.mk <| file.toString ++ ".trace"
  let some pkg ← getCurrPackage?
    | return (← buildOrReplay depTrace traceFile false true).1
  let fetchArt? restore := do
    let savedTrace ← readRouteTrace traceFile
    let target ← currentRemoteCacheTarget
    let some (hit : CacheHit (XArtifact exe)) ←
        getArtifacts? inputHash savedTrace pkg target none remoteRead
      | return none
    let plainRoute := (← getLakeEnv).remoteExec?.isNone
    let some hit ← if !plainRoute || hit.remote?.isNone then pure (some hit) else
        getArtifactsUsingCache? (α := XArtifact exe) inputHash pkg target none remoteRead (localRead := false)
      | return none
    let cached : Artifact := hit.arts
    Internal.withOutputPublicationLock traceFile do
      let current ← readRouteTrace traceFile
      let same := current.artifactDescr?.any fun descr =>
        descr.relPath == cached.descr.relPath
      let replayed ← (if same then current else .missing).replayCachedIfUpToDate inputHash
      if !restore && !replayed && (← file.pathExists) then
        -- The canonical trace must continue to describe the generation at `file`.
        (BuildMetadata.ofFetch inputHash (toJson cached.descr) hit.log (remote? := hit.remote?)).replayCached
        Internal.noteLinkInput cached
        setTrace cached.trace
        return some cached
      let invalidate : JobM Unit := do
        unless replayed do removeFileIfExists traceFile
      let art ← if restore then
        restoreArtifactCore file cached exe text true (!replayed) invalidate
      else
        pure cached
      unless replayed do
        unless restore do clearFileHash file
        writeFetchTrace traceFile inputHash (toJson art.descr) hit.log (remote? := hit.remote?)
      return some (← finish traceFile art)
  let art ← id do
    if (← pkg.isArtifactCacheWritable) then
      let restore := restore || (← pkg.restoreAllArtifacts)
      if let some art ← fetchArt? restore then return art
      let upToDate ← Internal.withOutputPublicationLock traceFile do
        let current ← readRouteTrace traceFile
        let hash? := match current with
          | .ok data => some data.depHash
          | _ => none
        return (← checkHashUpToDate' file depTrace hash?).isUpToDate
      -- A claim holder may need this same output lock before its cache entry can arrive.
      let mut claim? : Option HeldClaim := none
      unless upToDate do
        match ← waitForClaim pkg inputHash (fetchArt? restore) with
        | .found art => return art
        | .compile c? => claim? := c?
      withClaim claim? do
        let (art, log?) ← buildOrReplay depTrace traceFile true restore
        if let some log := log? then
          unless art.cacheSkipped do
            if (← builtHere) then
              queueCompiledOutputs claim? pkg inputHash (← currentRemoteCacheTarget) none
                (toJson art.descr) log
            (← getLakeCache).writeOutputs pkg.cacheScope inputHash art.descr (log := log)
        return art
    else
      if (← pkg.isArtifactCacheReadable) then
        if let some (art, _) ← Internal.withOutputPublicationLock traceFile
            (replayLocal? depTrace traceFile false true) then
          return art
        if let some art ← fetchArt? true then return art
      return (← buildOrReplay depTrace traceFile false true).1
  if let some ref ← Internal.getOutputsRef? pkg then
    ref.insert inputHash art.descr platformIndependent
  return art
where
  readRouteTrace (traceFile : FilePath) : JobM SavedTrace := do
    let saved ← readTraceFile traceFile
    return if (← getLakeEnv).remoteExec?.isNone && saved.remote?.isSome then .missing else saved

  finish (traceFile : FilePath) (art : Artifact) : JobM Artifact := do
    Internal.noteLinkInput art
    setTrace art.trace
    Internal.withTraceMTime art traceFile

  replayLocal? (depTrace : BuildTrace) (traceFile : FilePath) (cache restore : Bool) :
      JobM (Option (Artifact × Option Log)) := do
    let savedTrace ← readRouteTrace traceFile
    let status ← savedTrace.replayIfUpToDate' file depTrace
    unless status.isUpToDate do return none
    if cache && status.isCacheable then
      let some descr := savedTrace.artifactDescr? | return none
      let some art ← recacheArtifact? none file descr.hash ext text exe restore | return none
      return some (← finish traceFile art, some savedTrace.log)
    let art ← computeArtifact file ext text
    if status.isCacheable && savedTrace.artifactDescr?.any (·.hash != art.hash) then
      return none
    return some (← finish traceFile art, none)

  buildOrReplay (depTrace : BuildTrace) (traceFile : FilePath) (cache restore : Bool) :
      JobM (Artifact × Option Log) := do
    if let some buildTo := buildTo? then
      if let some result ← Internal.withOutputPublicationLock traceFile
          (replayLocal? depTrace traceFile cache restore) then
        return result
      let pos ← getLogPos
      let art ← buildActionWith depTrace traceFile fun (saveTrace : Artifact → JobM Unit) => do
        let run tmp := do
          buildTo tmp
          let art ← prepareStagedArtifact tmp ext cache (exe := exe) (text := text)
          Internal.withOutputPublicationLock traceFile do
            removeFileIfExists traceFile
            let art ← publishStagedArtifact file tmp art restore (linkCache := !text)
            saveTrace art
            finish traceFile art
        if sameParent then
          withStagedFile file run
        else
          withStagedFiles #[file] fun stage => run (stage file)
      let log? ← if cache then (fun log => some (log.takeFrom pos)) <$> getLog else pure none
      return (art, log?)
    else
      -- The callback can close over `file`, so its entire write needs the publication lock.
      Internal.withOutputPublicationLock traceFile do
        if let some result ← replayLocal? depTrace traceFile cache restore then return result
        let pos ← getLogPos
        let art ← buildAction depTrace traceFile do
          removeFileIfExists traceFile
          clearFileHash file
          removeFileIfExists file
          build
          clearFileHash file
          if cache then cacheArtifact file ext text exe restore else computeArtifact file ext text
        let art ← finish traceFile art
        let log? ← if cache then (fun log => some (log.takeFrom pos)) <$> getLog else pure none
        return (art, log?)

/-- Builds a native artifact whose builder accepts a private output path. -/
public def buildStagedArtifactUnlessUpToDate
  (file : FilePath) (build : FilePath → JobM PUnit) (ext := "art")
  (restore exe sameParent := false) (remoteRead := true)
: JobM Artifact :=
  buildArtifactUnlessUpToDate file (pure ()) (ext := ext) (restore := restore) (exe := exe)
    (remoteRead := remoteRead) (buildTo? := some build) (sameParent := sameParent)

/-! ### Service mode's native artifacts

The Lake cache's side of a native artifact's build on the build service (`Lake.buildNativeArtifact`), which keeps
the service's record (`RemoteExec.Record`) beside the artifact in its trace and its cache entry. A native artifact
that a local build made has no record.
-/

/-- Whether `file` exists and has the hash of the saved trace's output (see `ToOutputJson Artifact`). -/
def SavedTrace.describesFile (self : SavedTrace) (file : FilePath) : JobM Bool := do
  let some descr := self.artifactDescr? | return false
  unless (← file.pathExists) do return false
  return (← fetchFileHash file) == descr.hash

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
alone (`localRead := false`). A trace that is not up to date, or has a service record, is written again, with the
shared-cache mark (`BuildMetadata.fromRemoteCache`) when the mapping came from the shared remote cache. Returns the
artifact and whether its mapping came from the shared remote cache.
-/
public def restorePlainNative?
  (pkg : Package) (inputHash : Hash) (savedTrace : SavedTrace) (file traceFile : FilePath)
: JobM (Option (Artifact × Bool)) := do
  unless (← pkg.isArtifactCacheReadable) do return none
  let target ← currentRemoteCacheTarget
  let some (hit : CacheHit (XArtifact false)) ←
      if savedTrace.remote?.isNone then getArtifacts? inputHash savedTrace pkg target none
      else getArtifactsUsingCache? inputHash pkg target none
    | return none
  let some hit ← if hit.remote?.isNone then pure (some hit) else
      getArtifactsUsingCache? (α := XArtifact false) inputHash pkg target none (localRead := false)
    | return none
  Internal.withOutputPublicationLock traceFile do
    let current ← readTraceFile traceFile
    let same := current.remote?.isNone &&
      current.artifactDescr?.any (·.relPath == hit.arts.descr.relPath)
    let replayed ← (if same then current else .missing).replayCachedIfUpToDate inputHash
    let art ← restoreArtifactCore file hit.arts false false true (!replayed) do
      unless replayed do removeFileIfExists traceFile
    unless replayed do
      writeFetchTrace traceFile inputHash (toJson art.descr) hit.log (fromRemoteCache := hit.fromRemoteCache)
    return some (art, hit.fromRemoteCache)

/--
**For internal use only.**
Restores the artifact of `inputHash` from the Lake cache to `file`, whose trace file is `traceFile` (`getArtifacts?`,
without the shared remote cache) if the saved trace or the cache entry that names it has a service record, with the
executable bit that the record gives its output `recordExt`, and writes the trace as `buildArtifactUnlessUpToDate`
does. Returns the artifact and its record.
-/
public def restoreServiceArtifact?
  (pkg : Package) (inputHash : Hash) (savedTrace : SavedTrace) (file traceFile : FilePath) (recordExt : String)
: JobM (Option (Artifact × RemoteExec.Record)) := do
  unless (← pkg.isArtifactCacheReadable) do return none
  let target ← currentRemoteCacheTarget
  let some (hit : CacheHit (XArtifact false)) ←
      getArtifacts? inputHash savedTrace pkg target none (remoteRead := false)
    | return none
  let some record := hit.remote? | return none
  let exe := record.executable recordExt
  withStagedFiles #[file] fun stage => do
    let tmp := stage file
    let art ← restoreArtifact tmp hit.arts exe (writeHash := false) (replace := true)
    let hash ← computeFileHash tmp
    unless hash == art.hash do
      error s!"{file}: cached service artifact does not match its content hash \
        (expected {art.hash}, got {hash})"
    Internal.withOutputPublicationLock traceFile do
      let current := (← readTraceFile traceFile).forInput inputHash
      let same := current.artifactDescr?.any (·.relPath == art.descr.relPath) &&
        current.remote?.any (fun saved => toJson saved == toJson record)
      let art ← if same then
        let art ← if (← (computeFileHash file).toBaseIO).toOption == some art.hash then
          let r := {read := true, write := false, execution := exe}
          setAccessRightsIfChanged file ⟨r, r, r⟩
          unless (← Hash.load? (file.addExtension "hash")) == some art.hash do
            writeFileHash file art.hash
          pure (art.useLocalFile file)
        else
          publishStagedArtifact file tmp art true
        discard <| current.replayCachedIfUpToDate inputHash
        pure art
      else
        removeFileIfExists traceFile
        let art ← publishStagedArtifact file tmp art true
        writeFetchTrace traceFile inputHash (toJson art.descr) hit.log (remote? := record)
        pure art
      setTrace art.trace
      return some (← Internal.withTraceMTime art traceFile, record)

/--
**For internal use only.**
Saves `file`, the output `out` of a service action whose record is `record`, to the Lake cache as
`buildArtifactUnlessUpToDate` saves a build's artifact, with the build's `log` and `record` in its cache entry, taking
the file as `pin` says (`Cache.saveArtifactIfMatches`). The artifact keeps the path `file`. Its bytes must have
`expected?`, the hash that Lake took of them when it checked them against `out`'s digest, or without one, that digest.
Without a writable Lake cache, a file with no `expected?` is checked and hashed. Returns the artifact, or what the file
held instead.
-/
public def saveServiceArtifact?
  (pkg : Package) (inputHash : Hash) (file : FilePath) (ext : String) (out : RemoteExec.RecordOutput)
  (record : RemoteExec.Record) (log : Log) (pin : SavePin) (expected? : Option Hash := none)
: JobM (Except String Artifact) := do
  unless (← pkg.isArtifactCacheWritable) do
    if expected?.isSome then return .ok (← computeArtifact file ext)
    let some (_, hash) ← serviceOutputBytes? file out
      | return .error "but its bytes do not have the build service's digest"
    return .ok (← computeArtifactOfHash file hash ext)
  let cache ← getLakeCache
  let digest? := if expected?.isSome then none else some out
  match ← cache.saveArtifactIfMatches file expected? ext (exe := out.executable) (useLocalFile := true) (pin := pin)
      (digest? := digest?) with
  | .ok art =>
    unless art.cacheSkipped do
      cache.writeOutputs pkg.cacheScope inputHash art.descr (log := log) (remote? := some record)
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
pin, because another job can read the file during the save). Without a writable Lake cache, it is only computed.
-/
public def replayServiceArtifact
  (pkg : Package) (inputHash : Hash) (savedTrace : SavedTrace) (target : String) (file : FilePath)
  (ext recordExt : String)
: JobM (Option (Artifact × Option RemoteExec.Record)) := do
  let record? := savedTrace.remote?
  let exe := record?.any (·.executable recordExt)
  unless (← pkg.isArtifactCacheWritable) do
    return some (← computeArtifact file ext, record?)
  if let some (art : XArtifact exe) ← getArtifactsUsingTrace? inputHash savedTrace pkg then
    return some (← restoreArtifact file art exe, record?)
  let some descr := savedTrace.artifactDescr? | return none
  let some art ← recacheArtifact? (some target) file descr.hash ext (exe := exe) (useLocalFile := true) (pin := .link)
    | return none
  unless art.cacheSkipped do
    (← getLakeCache).writeOutputs pkg.cacheScope inputHash art.descr (log := savedTrace.log) (remote? := record?)
  return some (art, record?)

/--
Build `file` using `build` after `dep` completes if the dependency's
trace (and/or `extraDepTrace`) has changed.

If `text := true`, `file` is handled as a text file rather than a binary file.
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

/--
A build job for a binary file that is expected to already exist (e.g., a data blob).

Any byte difference in a binary file will trigger a rebuild of its dependents.
-/
public def inputBinFile (path : FilePath) : SpawnM (Job FilePath) := Job.async do
  setTrace (← computeTrace path)
  return path

/--
A build job for a text file that is expected to already exist (e.g., a source file).

Text file traces have normalized line endings to avoid unnecessary rebuilds across platforms.
-/
public def inputTextFile (path : FilePath) : SpawnM (Job FilePath) := Job.async do
  setTrace (← computeTrace (TextFilePath.mk path))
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
  job.bindM fun ps =>
    Job.collectArray (traceCaption := path.toString) <$> ps.mapM (inputFile · text)

/--
Build an object file from a source file job using `compiler`. The invocation is:

```
compiler -c -o oFile srcFile weakArgs... traceArgs...
```

The `traceArgs` are included as part of the dependency trace hash, whereas
the `weakArgs` are not. Thus, system-dependent options like `-I` or `-L` should
be `weakArgs` to avoid build artifact incompatibility between systems
(i.e., a change in the file path should not cause a rebuild).
The trace also includes the identity of `compiler` (see `addCcTrace`), which reflects the
target that all the arguments select, so a weak `-march` still changes it.

You can add more components to the trace via `extraDepTrace`,
which will be computed in the resulting `Job` before building.
-/
@[inline] public def buildO
  (oFile : FilePath) (srcJob : Job FilePath)
  (weakArgs traceArgs : Array String := #[]) (compiler : FilePath := "cc")
  (extraDepTrace : JobM _ := pure BuildTrace.nil)
: SpawnM (Job FilePath) := do
  let args := weakArgs ++ traceArgs
  (← withCcIdentity compiler args srcJob).mapM fun srcFile => do
    addPlatformTrace -- object files are platform-dependent artifacts
    addPureTrace traceArgs "traceArgs"
    addCcTrace compiler args (ccLanguage compiler srcFile)
    addTrace (← extraDepTrace)
    let art ← buildStagedArtifactUnlessUpToDate oFile (ext := "o") fun tmp =>
      compileOTo tmp srcFile args compiler
    return art.path

/--
**For internal use only.**
Mixes the trace of an object file that `Internal.buildLeanO` builds into the current job's trace, but for the
identity of the C compiler (`addCcTrace`), which `Internal.buildLeanO` adds last.
-/
public def Internal.addLeanOTrace
  (traceArgs : Array String) (leanIncludeDir? : Option (FilePath × BuildTrace))
: JobM PUnit := do
  addLeanTrace
  if let some (_, trace) := leanIncludeDir? then
    -- Lean-produced C files contain `#include <lean/lean.h>`.
    -- Usually this dependency is captured by the Lean trace, but not with an override.
    addTrace trace
  addPureTrace traceArgs "traceArgs"
  addPlatformTrace -- object files are platform-dependent artifacts
  let lean ← getLeanInstall
  -- With the toolchain's own compiler, the flags name the Lean installation's directory
  addPureTrace (lean.ccFlags.map (·.replace lean.sysroot.toString "<sysroot>")) "ccFlags"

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

public def Internal.readNativeInput? (file : FilePath) (descr : ArtifactDescr) (readMode := false) :
    JobM (Option (ByteArray × FilePath × Option Bool)) := do
  if let some source ← readMatch? file then return some source
  let entry := (← getLakeCache).artifactDir / descr.relPath
  if entry == file then return none
  readMatch? entry
where
  stat (path : FilePath) : IO (Option (UInt64 × UInt64 × UInt32)) := do
    let .ok metadata ← path.metadata.toBaseIO | return none
    let some mode ← Lean.ModuleUsage.fileMode path | return none
    return some (metadata.device, metadata.inode, mode)

  readMatch? (path : FilePath) : IO (Option (ByteArray × FilePath × Option Bool)) := do
    let before ← if readMode then stat path else pure none
    match ← (IO.FS.readBinFile path).toBaseIO with
    | .ok bytes =>
      unless Hash.ofByteArray bytes == descr.hash do return none
      if readMode then
        -- Creating a hard link changes ctime without changing the bytes or mode.
        unless before.isSome && (← stat path) == before do return none
      return some (bytes, path, before.map fun (_, _, mode) => mode &&& 0o111 != 0)
    | .error (.noFileOrDirectory ..) => return none
    | .error e => throw e

/--
**For internal use only.**
Compiles `srcFile` with `args` (`Internal.leanOArgs`). A module supplies its canonical C file name
and content hash so the compile can use the recorded source bytes even if another build replaces that file.
-/
public def Internal.compileLeanO
  (oFile srcFile : FilePath) (args : Array String) (src? : Option (FilePath × Hash))
: JobM PUnit := do
  let cc := (← getLeanInstall).cc
  let some (name, expected) := src?
    | return ← compileOTo oFile srcFile args cc
  let some baseName := name.fileName
    | error s!"{name}: invalid C source file name"
  let some (bytes, _, _) ← Internal.readNativeInput? srcFile (artifactWithExt expected "c")
    | error s!"{name}: C source changed before it could be compiled"
  withStagedFiles #[oFile] fun stage => do
    let tmp := (stage oFile).withFileName baseName
    writeBinFileFlushed tmp bytes
    let dir := name.parent.getD "."
    let tmpDir := tmp.parent.getD "."
    let args := #["-iquote", dir.toString] ++ args
    let args := args.push s!"-ffile-prefix-map={tmpDir}={dir}"
    compileOTo oFile tmp (args.push s!"-ffile-prefix-map={tmp}={name}") cc

/--
**For internal use only.**
Build an object file from a source file job (i.e., a `lean -c` output)
using the Lean toolchain's C compiler.

With `srcName?`, compile a private copy under the same basename and map the compiler's source
path back to the canonical name. `getSrcHash` supplies the C artifact's content hash.
-/
public def Internal.buildLeanO
  (oFile : FilePath) (srcJob : Job FilePath)
  (weakArgs traceArgs : Array String := #[])
  (leanIncludeDir? : Option (FilePath × BuildTrace) := none)
  (srcName? : Option FilePath := none)
  (fetchSource : JobM Unit := pure ())
  (getSrcHash : JobM Hash := BuildTrace.hash <$> getTrace)
: SpawnM (Job FilePath) := do
  let lean ← getLeanInstall
  let args := Internal.leanOArgs lean weakArgs traceArgs leanIncludeDir?
  (← withCcIdentity lean.cc args srcJob).mapM fun srcFile => do
    let src? ← srcName?.mapM fun name => return (name, ← getSrcHash)
    Internal.addLeanOTrace traceArgs leanIncludeDir?
    addCcTrace lean.cc args (ccLanguage lean.cc srcFile)
    let art ← buildStagedArtifactUnlessUpToDate oFile (ext := "o") fun tmp => do
      fetchSource
      Internal.compileLeanO tmp srcFile args src?
    return art.path

/--
Build an object file from a source file job (i.e., a `lean -c` output)
using the Lean toolchain's C compiler.
-/
@[inline] public def buildLeanO
  (oFile : FilePath) (srcJob : Job FilePath)
  (weakArgs traceArgs : Array String := #[])
: SpawnM (Job FilePath) := Internal.buildLeanO oFile srcJob weakArgs traceArgs

public def Internal.withPinnedLinkInputs (out : FilePath)
    (files : Array FilePath) (traces? : Option (Array BuildTrace))
    (link : Array FilePath → JobM α) (preservePaths := Platform.isOSX) : JobM α := do
  let some traces := traces? | return ← link files
  unless files.size == traces.size do
    error s!"{out}: expected {files.size} link input traces, got {traces.size}"
  -- Mach-O debug maps retain object paths for later use by dsymutil.
  if preservePaths then return ← link files
  let inputs ← linkInputArtifacts.atomically do
    let artifacts ← get
    return (files.zip traces).map fun (file, trace) => (file, artifacts[(file, trace.hash)]?)
  if inputs.all (·.2.isNone) then return ← link files
  withStagedFiles #[out] fun stage => do
    let root := (stage out).parent.getD "."
    let mut pinned : Std.HashMap (FilePath × Hash) FilePath := {}
    let mut paths := #[]
    for (file, descr?) in inputs do
      let some descr := descr?
        | paths := paths.push file
          continue
      let key := (file, descr.hash)
      if let some path := pinned[key]? then
        paths := paths.push path
        continue
      let some (bytes, source, _) ← Internal.readNativeInput? file descr
        | error s!"{file}: link input changed before it could be read"
      let path ← if descr.ext == "a" && String.fromUTF8? (bytes.extract 0 8) != some "!<arch>\n" then
        -- Thin archives reference their members relative to the archive's directory.
        unless source == file do
          error s!"{file}: link input changed before it could be read"
        pure file
      else
        let some baseName := file.fileName
          | error s!"{file}: invalid link input file name"
        let path := root / toString paths.size / baseName
        createParentDirs path
        writeBinFileFlushed path bytes
        pure path
      pinned := pinned.insert key path
      paths := paths.push path
    link paths

/-- Build a static library from object file jobs using the Lean toolchain's `ar`. -/
public def buildStaticLib
  (libFile : FilePath) (oFileJobs : Array (Job FilePath)) (thin :=  false)
: SpawnM (Job FilePath) :=
  (Job.collectArray oFileJobs "objs").mapM fun oFiles => do
    let art ← buildStagedArtifactUnlessUpToDate libFile (ext := "a") (restore := true)
        (sameParent := thin) fun tmp => do
      let ar ← getLeanAr
      if thin then
        compileStaticLibTo tmp oFiles ar (thin := true)
      else
        Internal.withPinnedLinkInputs tmp oFiles (some (oFileJobs.map (·.getTrace)))
          (preservePaths := false) fun files => compileStaticLibTo tmp files ar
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

@[inline] def mkLeanLinkArgs
  (objs : Array FilePath) (libs : Array Dynlib) (args : Array String)
  (linkDeps := Platform.isWindows) (sharedLean := true)
: JobM (Array String) := do
  let lean ← getLeanInstall
  let baseArgs ← mkLinkArgs objs libs linkDeps
  return baseArgs ++ args ++ #["-L", lean.leanLibDir.toString] ++ lean.ccLinkFlags sharedLean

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
  (linkObjTraces? : Option (Array BuildTrace) := none)
: JobM Dynlib := do
  -- shared libraries are platform-dependent artifacts
  addPlatformTrace
  let macosxDeploymentTarget? :=
    macosxDeploymentTarget? <|> (← getMacOSXDeploymentTarget?)
  if let some ver := macosxDeploymentTarget? then
    addPureTrace ver "MACOSX_DEPLOYMENT_TARGET"
  -- Lean plugins are required to have a specific name
  -- and thus need to restored from the cache with that name
  let art ← buildStagedArtifactUnlessUpToDate libFile (ext := sharedLibExt) (restore := true) fun tmp => do
    Internal.withPinnedLinkInputs tmp linkObjs linkObjTraces? fun objs => do
      let baseArgs ← mkLinkArgs objs linkLibs linkDeps
      compileSharedLibTo tmp (baseArgs ++ args) linker macosxDeploymentTarget? (some libFile)
  return {name := libName, path := art.path, deps := linkLibs, plugin}

/--
Build a shared library using `linker`.

The library will statically link in the results of `linkObjs` (e.g., object
files or static libraries) and, if `linkDeps := true`, dynamically link to the
results of `linkLibs`.

Additional arguments to the linker can be provided via `weakArgs` and `traceArgs`.
These will come *after* any other arguments. `traceArgs` will be included in
the build's input trace, `weakArgs` will not.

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
    buildSharedLibSync libName libFile objs libs (weakArgs ++ traceArgs)
      linker plugin linkDeps macosxDeploymentTarget?
      (linkObjTraces? := some (linkObjs.map (·.getTrace)))

/--
**For internal use only.**
Mixes the trace of a shared library that `buildLeanSharedLibSync` links into the current job's trace.
-/
public def Internal.addLeanSharedLibTrace : JobM PUnit := do
  addLeanTrace
  addPlatformTrace -- shared libraries are platform-dependent artifacts

/--
**For internal use only.**
Links the shared library `libFile` with the Lean toolchain's linker (see `buildLeanSharedLibSync`).
-/
public def Internal.linkLeanSharedLib
  (libFile : FilePath) (linkObjs : Array FilePath) (linkLibs : Array Dynlib)
  (args : Array String := #[]) (linkDeps := Platform.isWindows)
  (macosxDeploymentTarget? : Option String := none) (staged? : Option FilePath := none)
  (linkObjTraces? : Option (Array BuildTrace) := none)
: JobM PUnit :=
  Internal.withPinnedLinkInputs (staged?.getD libFile) linkObjs linkObjTraces? fun objs => do
    let args ← mkLeanLinkArgs objs linkLibs args linkDeps (sharedLean := true)
    if let some staged := staged? then
      compileSharedLibTo staged args (← getLeanCc) macosxDeploymentTarget? (some libFile)
    else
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
  (linkObjTraces? : Option (Array BuildTrace) := none)
: JobM Dynlib := do
  Internal.addLeanSharedLibTrace
  -- Lean plugins are required to have a specific name
  -- and thus need to restored from the cache with that name
  let art ← buildStagedArtifactUnlessUpToDate libFile (ext := sharedLibExt) (restore := true) fun tmp =>
    Internal.linkLeanSharedLib libFile linkObjs linkLibs args linkDeps macosxDeploymentTarget? (some tmp)
      (linkObjTraces? := linkObjTraces?)
  return {name := libName, path := art.path, deps := linkLibs, plugin}

/--
Build a shared library linking Lean by using the Lean toolchain's linker.

The library will statically link in the results of `linkObjs` (e.g., object
files or static libraries) and, if `linkDeps := true`, dynamically link to the
results of `linkLibs` (and their transitive `deps`).

Additional arguments to the linker can be provided via `weakArgs` and `traceArgs`.
`traceArgs` will be included in the build's input trace, `weakArgs` will not.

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
    buildLeanSharedLibSync libName libFile objs libs (weakArgs ++ traceArgs)
      plugin linkDeps macosxDeploymentTarget?
      (linkObjTraces? := some (linkObjs.map (·.getTrace)))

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
  (linkObjTraces? : Option (Array BuildTrace) := none)
: JobM FilePath := do
  addLeanTrace
  -- executables are platform-dependent artifacts
  addPlatformTrace
  let macosxDeploymentTarget? :=
    macosxDeploymentTarget? <|> (← getMacOSXDeploymentTarget?)
  if let some ver := macosxDeploymentTarget? then
    addPureTrace ver "MACOSX_DEPLOYMENT_TARGET"
  let art ← buildStagedArtifactUnlessUpToDate exeFile (ext := FilePath.exeExtension)
      (exe := true) (restore := true) fun tmp => do
    Internal.withPinnedLinkInputs tmp linkObjs linkObjTraces? fun objs => do
      let args ← mkLeanLinkArgs objs linkLibs args (linkDeps := true) sharedLean
      compileExeTo tmp args (← getLeanCc) macosxDeploymentTarget?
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
`traceArgs` will be included in the build's input trace, `weakArgs` will not.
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
    buildLeanExeSync exeFile objs libs (weakArgs ++ traceArgs) sharedLean macosxDeploymentTarget?
      (linkObjTraces? := some (linkObjs.map (·.getTrace)))
