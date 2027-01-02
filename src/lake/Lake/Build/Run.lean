/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone, Gabriel Ebner, Sebastian Ullrich
-/
module

prelude
public import Lake.Config.Workspace
import Std.Sync.Mutex
import Std.Internal.UV.Timer
import Lake.Config.Monad
import Lake.Build.Job.Monad
import Lake.Build.Index
import Lake.Build.StampStore
import Init.Omega
import Lake.Util.JsonObject
import Lake.Util.IO
import Lake.Util.BuildSlots
import Lake.Config.PushQueue
import Lake.Build.Claim
import Lake.Build.InputLock
import Lake.Build.RemoteExec
import Lake.Build.Presence
import Lake.Build.Common
import Lake.Build.ModuleReads
import Lake.Build.Package
import Lake.Build.ToolchainTrace
import Lean.Util.ToolchainDigest
import Lake.Build.Usage.Gc

/-! # Build Runner

This module defines the top-level functions used to execute a
Lake build, monitor its progress, and await the result.
-/

open System Lean

namespace Lake

/-- Unicode icons that make up the spinner in animation order. -/
def Monitor.spinnerFrames :=
  #['⣾','⣷','⣯','⣟','⡿','⢿','⣻','⣽']

/--
Ends the monitor's sleep between two polls once every job it saw unfinished has finished, so that a build does not
wait for the next poll after its last job (see `Monitor.sleep`).
-/
structure MonitorWake where
  /--
  How many of the jobs the monitor saw unfinished have not finished yet. The thread that finishes a job decrements it
  (`watch`); `IO.Ref.modifyGet` is atomic on a ref that threads share.
  -/
  pending : IO.Ref Nat
  /-- Whether the sleep should end: `pending` reached zero, or the poll interval passed. -/
  woken : Std.Mutex Bool
  condvar : Std.Condvar

def MonitorWake.new : BaseIO MonitorWake :=
  return {pending := ← IO.mkRef 0, woken := ← Std.Mutex.new false, condvar := ← Std.Condvar.new}

def MonitorWake.signal (self : MonitorWake) : BaseIO Unit := do
  self.woken.atomically (set true)
  self.condvar.notifyAll

/--
Counts `job` in `pending` until it finishes. The monitor calls it once per job: at its start for the initial jobs, and
for the other jobs when it first sees them unfinished.
-/
def MonitorWake.watch (self : MonitorWake) (job : OpaqueJob) : BaseIO Unit := do
  self.pending.modify (· + 1)
  BaseIO.chainTask (sync := true) job.task fun _ => do
    if (← self.pending.modifyGet fun n => (n - 1, n - 1)) == 0 then
      self.signal

/-- Sleeps for `ms` milliseconds, or until every watched job has finished, whichever comes first. -/
def MonitorWake.sleep (self : MonitorWake) (ms : Nat) : BaseIO Unit := do
  let timer? ← (do
    let timer ← Std.Internal.UV.Timer.mk ms.toUInt64 false
    let tick ← timer.next
    -- A stopped timer drops its promise, which then resolves to `none`. `sync`: the libuv loop thread signals, as no
    -- pool worker may be free; `signal` only takes the wake mutex.
    BaseIO.chainTask (sync := true) tick.result? fun r? => if r?.isSome then self.signal else pure ()
    return timer : IO _).toBaseIO
  match timer? with
  | .ok timer =>
    self.woken.atomicallyOnce self.condvar get (set false)
    discard <| timer.stop.toBaseIO
  | .error _ =>
    IO.sleep ms.toUInt32

/-- Context of the Lake build monitor. -/
structure MonitorContext where
  jobs : JobQueue
  out : IO.FS.Stream
  outLv : LogLevel
  failLv : LogLevel
  minAction : JobAction
  showOptional : Bool
  useAnsi : Bool
  showProgress : Bool
  showTime : Bool
  /-- The longest time between two polls of the jobs (in milliseconds). -/
  updateFrequency : Nat
  /-- Whether to set `cancelTk?` on the first required target failure (`--fail-fast`). -/
  failFast : Bool := false
  /-- The build's cancellation token, if any. -/
  cancelTk? : Option IO.CancelToken := none
  wake : MonitorWake

@[inline, instance_reducible] def MonitorContext.logger (ctx : MonitorContext) : MonadLog BaseIO :=
  .stream ctx.out ctx.outLv ctx.useAnsi

/-- State of the Lake build monitor. -/
structure MonitorState where
  jobNo : Nat := 0
  totalJobs : Nat := 0
  wantsRebuild : Bool := false
  failures : Array String
  resetCtrl : String
  lastUpdate : Nat
  spinnerIdx : Fin Monitor.spinnerFrames.size := ⟨0, by decide⟩

/-- Monad of the Lake build monitor. -/
abbrev MonitorM := ReaderT MonitorContext <| StateT MonitorState BaseIO

@[inline] def MonitorM.run
  (ctx : MonitorContext) (s : MonitorState) (self : MonitorM α)
: BaseIO (α × MonitorState) :=
  StateT.run (ReaderT.run self ctx) s

/--
The ANSI escape sequence for clearing the current line
and resetting the cursor back to the start.
-/
def Ansi.resetLine : String :=
  "\x1B[2K\r"

/-- Like `IO.FS.Stream.flush`, but ignores errors. -/
@[inline] def flush (out : IO.FS.Stream) : BaseIO PUnit :=
  out.flush |>.catchExceptions fun _ => pure ()

/-- Like `IO.FS.Stream.putStr`, but panics on errors. -/
@[inline] def print! (out : IO.FS.Stream) (s : String) : BaseIO PUnit :=
  out.putStr s |>.catchExceptions fun e =>
    panic! s!"[{decl_name%} failed: {e}] {repr s}"

namespace Monitor

@[inline] def print (s : String) : MonitorM PUnit := do
  print! (← read).out s

@[inline] nonrec def flush : MonitorM PUnit := do
  flush (← read).out

def renderProgress
  (running unfinished : Array OpaqueJob) (h : 0 < unfinished.size)
: MonitorM PUnit := do
  let {jobNo, totalJobs, ..} ← get
  let {useAnsi, showProgress, ..} ← read
  if showProgress ∧ useAnsi then
    let spinnerIcon ← modifyGet fun s =>
        (spinnerFrames[s.spinnerIdx], {s with spinnerIdx := s.spinnerIdx + ⟨1, by decide⟩})
    let resetCtrl ← modifyGet fun s => (s.resetCtrl, {s with resetCtrl := Ansi.resetLine})
    let caption :=
      -- Prefer the newest running job.
      -- This avoids the monitor focusing too long on any one job.
      -- (e.g., "Running job computation")
      if _ : 0 < running.size then
        s!"Running {running[running.size - 1].caption} (+ {running.size - 1} more)"
      else
        s!"Running {unfinished[unfinished.size - 1].caption}"
    print s!"{resetCtrl}{spinnerIcon} [{jobNo}/{totalJobs}] {caption}"
    flush

def reportJob (job : OpaqueJob) : MonitorM PUnit := do
  let {jobNo, totalJobs, ..} ← get
  let {failLv, outLv, showOptional, out, useAnsi, showProgress, minAction, showTime, ..} ← read
  let {task, caption, optional, ..} := job
  let {log, action, wantsRebuild, buildTime, ..} := task.get.state
  let maxLv := log.maxLv
  let failed := strictAnd log.hasEntries (maxLv ≥ failLv)
  let canceled := task.get.isCanceled && !failed
  -- A job whose result is an error failed, even if its log holds no failure (e.g., it awaited a
  -- registered job, whose result reaches it without its log)
  let errored := !canceled && task.get matches .error ..
  if wantsRebuild then
    modify fun s => if s.wantsRebuild then s else {s with wantsRebuild := true}
  if failed && !optional then
    modify fun s => {s with failures := s.failures.push caption}
  let hasOutput := failed || (log.hasEntries && maxLv ≥ outLv)
  -- An optional job that fails returns `false`. One whose result is an error fails the jobs that wait for it
  let showJob :=
    (!optional || showOptional || errored) &&
    (hasOutput || canceled || (showProgress && !useAnsi && action ≥ minAction))
  if showJob then
    let verb := if canceled then "Canceled" else action.verb (failed || errored)
    let icon :=
      if hasOutput then maxLv.icon else if canceled then '⊘' else if errored then '✖' else '✔'
    let opt := if optional then " (Optional)" else ""
    let time := if showTime && buildTime > 0 then s!" ({formatTime buildTime})" else ""
    let caption := s!"{icon} [{jobNo}/{totalJobs}]{opt} {verb} {caption}{time}"
    let caption :=
      if useAnsi then
        let color :=
          if hasOutput then maxLv.ansiColor else if canceled then "33" else if errored then "31" else "32"
        Ansi.chalk color caption
      else
        caption
    let resetCtrl ← modifyGet fun s => (s.resetCtrl, {s with resetCtrl := ""})
    print s!"{resetCtrl}{caption}\n"
    if hasOutput then
      let outLv := if failed then .trace else outLv
      log.replay (logger := .stream out outLv useAnsi)
    flush
where
  formatTime ms :=
    if ms > 10000 then s!"{ms / 1000}s"
    else if ms > 1000 then s!"{(ms) / 1000}.{(ms+50) / 100 % 10}s"
    else s!"{ms}ms"

def drainQueue : MonitorM (Array OpaqueJob) := do
  -- The queue holds the most recently registered job first (see `JobQueue`).
  let newJobs := (← (← read).jobs.modifyGet ((·, []))).toArray.reverse
  modify fun s => {s with totalJobs := s.totalJobs + newJobs.size}
  return newJobs

def scanJobs (new unfinished : Array OpaqueJob) : MonitorM (Array OpaqueJob × Array OpaqueJob) := do
  let pollJobs := fun (isNew : Bool) (running, unfinished) job => do
    match (← IO.getTaskState job.task) with
    | .finished =>
      reportJob job
      modify fun s => {s with jobNo := s.jobNo + 1}
      return (running, unfinished)
    | .running =>
      if isNew then (← read).wake.watch job
      return (running.push job, unfinished.push job)
    | .waiting =>
      if isNew then (← read).wake.watch job
      return (running, unfinished.push job)
  let r ← unfinished.foldlM (pollJobs false) (#[], #[])
  new.foldlM (pollJobs true) r

def sleep : MonitorM PUnit := do
  let now ← IO.monoMsNow
  let lastUpdate := (← get).lastUpdate
  let sleepTime : Nat := (← read).updateFrequency - (now - lastUpdate)
  if sleepTime > 0 then
    (← read).wake.sleep sleepTime
  let now ← IO.monoMsNow
  modify fun s => {s with lastUpdate := now}

partial def loop
  (new unfinished : Array OpaqueJob)
: MonitorM PUnit := do
  let (running, unfinished) ← scanJobs new unfinished
  let ctx ← read
  if ctx.failFast then
    if let some tk := ctx.cancelTk? then
      unless (← get).failures.isEmpty do
        tk.set
  if h : 0 < unfinished.size then
    renderProgress running unfinished h
    sleep
    let new ← drainQueue
    loop new unfinished
  else
    -- Must recheck queue for new tasks before terminating the loop.
    -- Finished tasks may have registered new tasks.
    let new ← drainQueue
    if 0 < new.size then
      loop new unfinished

def main (init : Array OpaqueJob) : MonitorM PUnit := do
  init.forM ((← read).wake.watch ·)
  let new ← drainQueue
  loop new init
  let resetCtrl ← modifyGet fun s => (s.resetCtrl, {s with resetCtrl := ""})
  unless resetCtrl.isEmpty do
    print resetCtrl
    flush

end Monitor

/-- **For internal use only.** -/
public structure MonitorResult where
  wantsRebuild : Bool
  failures : Array String
  numJobs : Nat

@[inline] def MonitorResult.isOk (self : MonitorResult) : Bool :=
  self.failures.isEmpty

def mkMonitorContext
  (cfg : BuildConfig) (jobs : JobQueue)
  (cancelTk? : Option IO.CancelToken := none)
: BaseIO MonitorContext := do
  let out ← cfg.out.get
  let useAnsi ← cfg.ansiMode.isEnabled out
  let outLv := cfg.outLv
  let failLv := cfg.failLv
  let isVerbose := cfg.verbosity = .verbose
  let showProgress := cfg.showProgress
  let minAction := if isVerbose then .unknown else .unpack
  let showOptional := isVerbose
  let showTime := isVerbose || !useAnsi
  let updateFrequency := 100
  setMonitorOutput (showsInfo := decide (outLv ≤ .info)) (drawsProgress := showProgress && useAnsi)
  return {
    jobs, out, failLv, outLv, minAction, showOptional
    useAnsi, showProgress, showTime, updateFrequency, cancelTk?
    failFast := cfg.failFast
    wake := ← MonitorWake.new
  }

def monitorJobs'
  (ctx : MonitorContext)
  (initJobs : Array OpaqueJob)
  (initFailures : Array String := #[])
  (resetCtrl : String := "")
: BaseIO MonitorResult := do
  let s := {
    resetCtrl
    lastUpdate := ← IO.monoMsNow
    failures := initFailures
  }
  let (_,s) ← Monitor.main initJobs |>.run ctx s
  return {
    failures := s.failures
    numJobs := s.totalJobs
    wantsRebuild := s.wantsRebuild
  }

/-- The job monitor function. An auxiliary definition for `runFetchM`. -/
@[inline, deprecated "Deprecated without replacement." (since := "2025-01-08")]
public def monitorJobs
  (initJobs : Array OpaqueJob)
  (jobs : IO.Ref (List OpaqueJob))
  (out : IO.FS.Stream)
  (failLv outLv : LogLevel)
  (minAction : JobAction)
  (showOptional useAnsi showProgress showTime : Bool)
  (resetCtrl : String := "")
  (initFailures : Array String := #[])
  (updateFrequency := 100)
: BaseIO MonitorResult := do
  let ctx := {
    jobs, out, failLv, outLv, minAction, showOptional
    useAnsi, showProgress, showTime, updateFrequency
    wake := ← MonitorWake.new
  }
  monitorJobs' ctx initJobs initFailures resetCtrl

/-- Exit code to return if `--no-build` is set and a build is required. -/
public def noBuildCode : ExitCode := 3

def BuildContext.saveOutputs
  [logger : MonadLog BaseIO] (bctx : BuildContext) (out : IO.FS.Stream) (outputsFile : FilePath)
: BaseIO Unit := do
  let some ref := bctx.outputsRef?
    | print! out "Build missing input-to-output mappings. (This is likely a bug in Lake.)\n"
      return
  let ws := bctx.workspace
  let some pkg := ws.packages[bctx.outputsIdx]?
    | print! out "Tracked package not found. (This is likely a bug in Lake.)\n"
      return
  have : MonadWorkspace Id := ⟨ws⟩
  unless Id.run pkg.isArtifactCacheWritable do
    logWarning s!"{pkg.prettyName}: \
      the artifact cache is not enabled for this package, so the artifacts described \
      by the mappings produced by `-o` will not necessarily be available in the cache."
  let isVerbose := bctx.verbosity matches .verbose
  match (← (← ref.get).writeFile outputsFile pkg.isPlatformIndependent ∅) with
  | .ok _ log =>
    if !log.isEmpty && isVerbose then
      print! out "There were issues saving input-to-output mappings from the build:\n"
      log.replay
  | .error _ log =>
    print! out "Failed to save input-to-output mappings from the build.\n"
    if isVerbose then
      log.replay

structure BuildResult (α : Type u) extends MonitorResult where
  out : Except String α

instance : CoeOut (BuildResult α) MonitorResult := ⟨BuildResult.toMonitorResult⟩

@[inline] def BuildResult.isOk (self : BuildResult α) : Bool :=
  self.out.isOk

/--
Reports how the build ended: the jobs that logged failures, or that it succeeded. A build can fail
with no job that logged a failure (an `uncaught top-level build failure`, which the caller reports):
then neither is printed.
-/
def reportResult (cfg : BuildConfig) (out : IO.FS.Stream) (result : BuildResult α) : BaseIO Unit := do
  if result.failures.isEmpty then
    if result.isOk && cfg.showProgress && cfg.showSuccess then
      let numJobs := result.numJobs
      if numJobs == 0 then
        print! out "Nothing to build.\n"
      else
        let jobs := if numJobs == 1 then "1 job" else s!"{numJobs} jobs"
        if cfg.noBuild then
          print! out s!"All targets up-to-date ({jobs}).\n"
        else
          print! out s!"Build completed successfully ({jobs}).\n"
  else
    print! out "Some required targets logged failures:\n"
    result.failures.forM (print! out s!"- {·}\n")
    flush out

def monitorJob (ctx : MonitorContext) (job : Job α) : BaseIO (BuildResult α) := do
  let result ← monitorJobs' ctx #[job]
  if result.isOk then
    if let some a ← job.wait? then
      return {toMonitorResult := result, out := .ok a}
    else
      -- Computation job failed but was unreported in the monitor. This should be impossible.
      return {toMonitorResult := result, out := .error <|
        "uncaught top-level build failure (this is likely a bug in Lake)"}
  else
    return {toMonitorResult := result, out := .error "build failed"}

/-- The sink of the decision records (`BuildContext.decisionSink?`), opened for append at the file that
`LAKE_USAGE_DECISIONS` names, if it names one. A file it cannot open is reported on standard error, and the build then
keeps no module (`Module.decideModule`): a keep with no record is one that no audit can find. -/
def mkDecisionSink? : BaseIO (Option DecisionSink) := do
  let some path ← IO.getEnv "LAKE_USAGE_DECISIONS" | return none
  if path.isEmpty then return none
  match ← (IO.FS.Handle.mk path .append).toBaseIO with
  | .ok h => return some {handle := .ok (← Std.Mutex.new h)}
  | .error e =>
    discard <| (IO.eprintln s!"LAKE_USAGE_DECISIONS: cannot open {path}: {e}; this build keeps no module").toBaseIO
    return some {handle := .error s!"cannot open {path}: {e}"}

/--
The admission `pin` as this Lake may use it: refused where the toolchain's `compilerDigest` is not the one Lake read
when it started (`LeanInstall.compilerDigest`), which every key of the build names (`Env.toolchainStamp`). While a build
waits for the workspace's lock, another build of Lean can take the toolchain's place, whole and verified, and its
outputs would go under the keys of the old one.
-/
def admittedSinceStart (lean : LeanInstall) (pin : Lean.Toolchain.Pin) :
    Except (FilePath × String) Lean.Toolchain.Pin :=
  if pin.digest == lean.compilerDigest then .ok pin else
    .error (lean.sysroot / Lean.Toolchain.digestFile, s!"it was replaced after this Lake started (its compilerDigest is \
      {pin.digest}, and was {lean.compilerDigest}), so run the build again")

/-- The directory where a build's admission writes the toolchain's verification when the toolchain's own directory
cannot be written (`Lean.Toolchain.admitPinned`'s `fallback`), in the cache `cache`. -/
def verifiedFallbackOf (cache : Cache) : FilePath :=
  cache.dir / "usage" / "toolchain-verified"

/--
Starts the admission of the toolchain of `lakeEnv` (`Lake.Usage.admitToolchain`) on a thread of its own, for a build
that loads its workspace first (`lake build`), so that the admission runs beside the load (`StartedAdmission`). The
build waits for it where it would admit the toolchain itself (`mkUsageContext`), before its first job. `none` where the
build admits nothing (a toolchain without `compilerDigest`) and where the workspace's configuration decides the fallback
directory (no cache in the environment, or `LAKE_CACHE_PER_MOUNT` without `LAKE_CACHE_DIR`): such a build admits the
toolchain after the load, as before.
-/
public def startAdmission (lakeEnv : Lake.Env) : BaseIO (Option StartedAdmission) := do
  let lean := lakeEnv.lean
  if lean.compilerDigest.isEmpty then return none
  let some cache := lakeEnv.lakeCache? | return none
  if lakeEnv.cachePerMount && !lakeEnv.cacheDirSet then return none
  let fallback := verifiedFallbackOf cache
  let manifestStamp? ← Lean.Toolchain.stampOf (lean.sysroot / Lean.Toolchain.manifestFile)
  let admission ← BaseIO.asTask (prio := .dedicated) (Lake.Usage.admitToolchain lean.sysroot fallback)
  return some {sysroot := lean.sysroot, fallback, manifestStamp?, admission}

/-- The SHA-256 of the shared library that holds the code of this build's Lake, for what only the same Lake may reuse
(`HandedLoads.lake?`). The toolchain's own Lake is a file of its admitted `manifest`; the file of another is read. `none`
without an admission, when nothing is kept, or where the file cannot be read. -/
def lakeDigest? (ws : Workspace) (manifest : Except String Lean.Toolchain.Manifest) (memo : Lake.Usage.Memo) :
    BaseIO (Option String) := do
  let .ok m := manifest | return none
  let {lake, lean, ..} := ws.lakeEnv
  if lake.sharedLib == (LakeInstall.ofLean lean).sharedLib then
    if let some name := lake.sharedLib.fileName then
      if let some sha256 := m.exact? s!"lib/lean/{name}" then return some sha256
  -- A Lake that is no toolchain's may hold its code in its executable
  let file := if (← lake.sharedLib.pathExists) then lake.sharedLib else lake.lake
  return (← (memo.sha256File file).toBaseIO).toOption.map (·.hex)

/--
`Lean.Toolchain.admitAgainst pin`, with its common case checked on several threads: the toolchain unchanged since the
build pinned it. There, `Lean.Toolchain.checkText` takes the stamp of every file the pin names, one after the other
(about twelve thousand in a release toolchain), which is most of a small build's last checkpoint. Here the file lines
of the pin's `.verified` text are cut into `parts` parts, each with the text's first two lines, and `checkText` checks
each part on its own thread: the stamps of the part's files, the manifest's stamp and the manifest's bytes. When the
compiler digest is the pinned one and every part passes, every check of `admitAgainst`'s first step passed, and its
answer is the pin. Any other outcome (a part that fails, an error, a text of another form) runs `admitAgainst` itself,
and its answer is the answer: the same first file and reason, and the same new pin where only status-change times
moved.
-/
def admitAgainstSplit (pin : Lean.Toolchain.Pin) (parts : Nat := 8) :
    IO (Except (FilePath × String) Lean.Toolchain.Pin) := do
  let whole := Lean.Toolchain.admitAgainst pin outputProc
  let lines := pin.text.splitOn "\n"
  unless parts > 1 && lines.length > 2 && lines.getLast? == some "" do return (← whole)
  match ← (Lean.Toolchain.readCompilerDigest pin.root).toBaseIO with
  | .ok (.ok digest) => unless digest == pin.digest do return (← whole)
  | _ => return (← whole)
  let head := lines.take 2
  let files := (lines.drop 2).dropLast.toArray
  let size := (files.size + parts - 1) / parts
  let mut checks : Array (Task (Except IO.Error (Except (FilePath × String) String))) := #[]
  for i in [0:parts] do
    let part := files.extract (i * size) ((i + 1) * size)
    if part.isEmpty && i > 0 then break
    let text := "\n".intercalate (head ++ part.toList) ++ "\n"
    checks := checks.push (← IO.asTask (prio := .dedicated) (Lean.Toolchain.checkText pin.root pin.verified text))
  for check in checks do
    unless ((← IO.wait check) matches .ok (.ok _)) do return (← whole)
  return .ok pin

/-- The decision's per-build state (`BuildContext.usage`): the local store in the cache root every toolchain shares
(`usageStoreCache`), read through to the shared store Lake's configuration names (`Lake.Usage.sharedStore?`; none under
`offline`), which reads nothing until a decision or a kept module's trace needs it, its memo with the toolchain's manifest; the
directory beside the store where the toolchain's verification
goes when the toolchain's own directory is not writable; the toolchain's admission now, with its pin
(`Lake.Usage.admitToolchain`; none for a toolchain without `compilerDigest`), if it is still the compiler Lake started
with (`admittedSinceStart`); the manifest that admission read
(`.error` without one), the build's one read of it; and `lean --runtime-digest` in the environment a compile gets,
started first in a task of its own, which the build's runtime pin takes (`Lake.localRuntimeDigest`), so that the
process overlaps the admission. The local store's daily collection runs first (`Lake.Usage.dailyLocalCollection`), but
not in a run that builds nothing: a reader's fetch, or `--no-build`, which a reader's own check runs under.

A build's second pass (`Workspace.runPasses`) takes the admission, the manifest and the runtime measurement of its first
one, `first?`, with its stamps file, the comparison of its self-checks (`Lake.Usage.ComparedChecks`), and its pin as the first one's checks left it (`UsageContext.pin`): the build has one pin, so a toolchain that changed since the build's start fails the second pass's checks
too, and does not become its pin. -/
def mkUsageContext (ws : Workspace) (cfg : BuildConfig) (plants : Lake.Usage.Plants)
    (first? : Option UsageContext := none) : BaseIO UsageContext := do
  let runtimeEnv := withCompilePath (← compileEnvOf ws.lakeEnv.leanEnv ws.lakeEnv.lean.sysroot) ws.lakeEnv.lean.lean
  let runtimeDigestKey := s!"{ws.lakeEnv.lean.lean}\n{runtimeEnv}"
  -- The measurement with its stamps, for each compile of the build to take in place of hashing again (`lean
  -- --runtime-stamps`); in the root package's build directory, made first so that a first build has it too. A build
  -- that promises to write nothing (`--no-build`, `tryNoBuild`, which takes no build lock) writes neither, and so does a
  -- reader's fetch (`heldReader`), which compiles nothing; a second pass takes the first one's measurement and its file,
  -- and starts none
  let (runtimeDigest, runtimeStamps?) ← match first? with
    | some first => pure (first.runtimeDigest, first.runtimeStamps?)
    | none => do
      let runtimeStamps? ← if cfg.heldReader || cfg.noBuild then pure none else do
        let made ← (IO.FS.createDirAll ws.root.buildDir).toBaseIO
        pure (if made matches .ok _ then some (ws.root.buildDir / "runtime.stamps") else none)
      let task ← BaseIO.asTask (prio := .dedicated) (measureRuntime ws.lakeEnv.lean.lean runtimeEnv runtimeStamps?)
      pure (task, runtimeStamps?)
  let (shared?, sharedError?) := match Lake.Usage.sharedStore? ws.lakeEnv ws.lakeConfig (offline := cfg.offline) with
    | .ok shared? => (shared?, none)
    | .error e => (none, some e)
  let store ← Lake.Usage.Store.local (usageStoreCache ws.lakeEnv ws.lakeCache) ws.root.dir shared? sharedError?
  let toolchainReal? := (← (IO.FS.realPath ws.lakeEnv.lean.sysroot).toBaseIO).toOption
  let store := {store with image? := ws.lakeEnv.serviceImage?, toolchainReal?}
  -- The SHA-256 of each file read, kept with its stamp for later builds and taken from earlier ones
  -- (`Lake.Usage.FileMemo`, "Carried between builds"): a build that promises to write nothing keeps none, and `--rehash`
  -- takes none
  unless cfg.heldReader || cfg.noBuild do
    store.memo.files.carryInto (ws.root.buildDir / "sha256.stamps") (← openStamps #[ws.root.buildDir]) cfg.trustHash
  if let some first := first? then store.memo.compared.set (← first.store.memo.compared.get)
  unless cfg.heldReader || cfg.noBuild do
    Lake.Usage.dailyLocalCollection store.root
  let verifiedFallback := verifiedFallbackOf ws.lakeCache
  let lean := ws.lakeEnv.lean
  -- The manifest's stamp across the admission's read of it, which the read checks' cache of its files takes
  let manifestFile := lean.sysroot / Lean.Toolchain.manifestFile
  let before ← Lean.Toolchain.stampOf manifestFile
  -- The admission that `lake build` started beside the load of the workspace (`startAdmission`). The build waits for
  -- it in every case before it admits the toolchain itself, so that two admissions of one process never run at once
  -- (both write the same temporary file beside the `.verified` file). Its answer is taken only where it admitted this
  -- toolchain with this fallback directory, the manifest has the stamp it had when that admission started, and the pin
  -- it gave passes its check again now (`admitAgainstSplit`, the same pin where nothing changed): the load of the
  -- workspace, the service's handshake and the wait for the workspace's lock came after that admission, and a file of
  -- the toolchain can change during them. Any other case (a refusal, an error, a changed manifest or file) admits the
  -- toolchain here, as a build that started no admission does: a toolchain repaired during the wait is admitted, and
  -- one changed during it is refused, as before.
  let started? := if first?.isSome || before.isNone then none else cfg.admission?.filter fun s =>
    s.sysroot == lean.sysroot && s.fallback == verifiedFallback && s.manifestStamp? == before
  let start ← if let some first := first? then pure first.start else
    if lean.compilerDigest.isEmpty then pure none else
    let early? ← match cfg.admission? with
      | some s => some <$> IO.wait s.admission
      | none => pure none
    let late := Lake.Usage.admitToolchain lean.sysroot verifiedFallback
    -- The early pin's check again also lists the files of Lake again (`Lake.Usage.admitToolchain`): one that no line
    -- of the manifest lists may have come during the wait, and `admitAgainstSplit` checks only the listed files
    let admitted ← match started?, early? with
      | some _, some (.ok pin) => do
        match ← (admitAgainstSplit pin).toBaseIO with
        | .ok (.ok now) =>
          if now.text != pin.text then late else
          match ← (Lake.Usage.unlistedLakeFile? lean.sysroot pin.manifest).toBaseIO with
          | .ok none => pure (.ok pin)
          | _ => late
        | _ => late
      | _, _ => late
    pure (some (admitted.bind (admittedSinceStart lean)))
  -- The build's one read of the manifest is its admission's: the toolchain traces, the decisions, the toolchain
  -- facts (`usageToolchain`) and the read checks' listed files take it; a failed admission, or none, gives
  -- `.error`, and each of them its fallback
  let manifest : Except String Lean.Toolchain.Manifest := match start with
    | some (.ok pin) => .ok pin.manifest
    | some (.error (_, e)) => .error e
    | none => .error "the toolchain has no compiler digest, so no admission read its manifest"
  -- (`before` is the stamp of the manifest that this pass's admission read; a second pass reads none)
  if let (.ok m, some stamp, none) := (manifest, before, first?) then
    if (← Lean.Toolchain.stampOf manifestFile) == some stamp then
      discard <| (primeListedFiles lean.sysroot stamp m).toBaseIO
  if let .ok m := manifest then store.memo.toolchain.set (some (lean.sysroot.toString, m.exact?))
  let delta := Lake.Usage.DeltaOpts.ofPlants plants
  let entryWork ← Std.Mutex.new ({ writers := EntryWork.writersFor (← buildSlotCount) } : EntryWork)
  return {
    store, start, pin := ← first?.elim (IO.mkRef (start.bind (·.toOption))) (pure ·.pin), toolchain := ← Std.Mutex.new none, verifiedFallback
    contribs := ← Std.Mutex.new {}, entries := ← Std.Mutex.new [], pending := ← Std.Mutex.new [], queued := ← IO.mkRef 0
    entryWork
    storeUnwritable := ← Std.Mutex.new none, checkFailed := ← Std.Mutex.new none
    stopCheckpoints := ← IO.mkRef false, checkpointWarnings := ← Std.Mutex.new #[], runtimes := ← Std.Mutex.new {}
    checkpointNow := ← IO.mkRef (pure ()), manifest, runtimeDigest, runtimeDigestKey, runtimeStamps?
    natives := ← Std.Mutex.new (.empty : Lean.PersistentHashMap String NativeOrigin)
    lake? := ← first?.elim (lakeDigest? ws manifest store.memo) (pure ·.lake?)
    plants, delta, toolchainBoundary := ← Std.Mutex.new (Lean.PersistentHashMap.empty (α := Lean.Name) (β := Bool))
    firstQuestions := (← IO.getEnv "LAKE_USAGE_FIRST_QUESTIONS") != some "0"
    fullTrace := delta.check || delta.off || (← IO.getEnv "LAKE_USAGE_FULL_TRACE") == some "1"
    selfCheck := (← IO.getEnv "LAKE_USAGE_SELF_CHECK") == some "1"
  }

/-- The faults planted in a build of `ws`. Every build calls this first, before its lock and before it writes anything:
it throws where a variable plants a fault and the build's usage store is not a test's (`Lake.Usage.readPlants`). -/
public def Workspace.readPlants (ws : Workspace) : IO Lake.Usage.Plants :=
  Lake.Usage.readPlants (Lake.Usage.Store.localRoot (usageStoreCache ws.lakeEnv ws.lakeCache))

/-- What a user is told when files of the toolchain at `root` had another stamp and, hashed again, the same bytes. -/
def rehashedNote (root file : FilePath) : String :=
  s!"the toolchain at {root} was touched after Lake last verified it ({file} was the first such file; a hard link, \
    chmod or touch does that). Lake hashed all its files again and no byte changed, so the build goes on as usual."

/-- What a user is told when the toolchain at `root` is not admitted: `why`, about its file `file`. The last sentence
fits the reason: `lean --verify-toolchain` reads the manifest's lines, so for a file on no line it passes and cannot
help (`Lake.Usage.unlistedWhy`). -/
def unadmittedNote (root file : FilePath) (why : String) : String :=
  let advice :=
    if why == Lake.Usage.unlistedWhy then
      s!"`{root / "bin" / "lean"} --verify-toolchain` checks the files the manifest lists, so it passes here. Write \
        the manifest again after every file of Lake is in place, or install the toolchain again."
    else
      s!"Run `{root / "bin" / "lean"} --verify-toolchain`; if that fails too, install the toolchain again."
  s!"the toolchain at {root} is not the one Lake verified: {file}: {why}. This build compiles every module that it \
    would otherwise reuse, and no later build reuses its results. {advice}"

def mkBuildContext
  (ws : Workspace) (plants : Lake.Usage.Plants) (cfg : BuildConfig) (jobs : JobQueue)
  (cancelTk? : Option IO.CancelToken := none) (moduleTimes? : Option ModuleTimes := none)
  (presence : HeldQueue := {}) (remoteStats : RemoteStats := {}) (first? : Option UsageContext := none)
: BaseIO BuildContext := do
  -- The build's one admission (`UsageContext.start`): its manifest is the one the toolchain traces read
  let usage ← mkUsageContext ws cfg plants first?
  let root := ws.lakeEnv.lean.sysroot
  let note? := usage.start.bind fun
    | .ok pin => pin.rehashed?.map (rehashedNote root)
    | .error (file, why) => some (unadmittedNote root file why)
  -- (a second pass takes the first one's admission, which said it already)
  if let (some note, none) := (note?, first?) then discard <| (IO.eprintln s!"warning: {note}").toBaseIO
  if ws.lakeEnv.usageKeepOff then
    discard <| (IO.eprintln "LAKE_USAGE_KEEP=off: this build keeps no module").toBaseIO
  if ws.lakeEnv.usageEntriesOff then
    discard <| (IO.eprintln "LAKE_KEEP_ENTRIES=off: this build writes no entry that a later build could keep").toBaseIO
  return {
    opaqueWs := ws
    toBuildConfig := {cfg with
      macosxDeploymentTarget? := ← id do
        if System.Platform.isOSX then
          match cfg.macosxDeploymentTarget? with
          | some ver => return some ver
          | none =>
            return some <| (← IO.getEnv "MACOSX_DEPLOYMENT_TARGET").getD "99.0"
        else
          return cfg.macosxDeploymentTarget?
      }
    outputsRef? := ← id do
      if cfg.outputsFile?.isSome && cfg.outputsIdx < ws.packages.size then
        some <$> CacheRef.mk
      else
        return none
    registeredJobs := jobs
    moduleTimes?
    moduleCells := ← Std.Mutex.new {}
    remoteReadStatus := ← IO.mkRef {}
    decisionSink? := ← mkDecisionSink?
    usage
    importIds := ← Std.Mutex.new {}
    outputObjs := ← Std.Mutex.new {}
    notAtRest := ← Std.Mutex.new {}
    sweptStages := ← Std.Mutex.new {}
    remoteStats := ← IO.mkRef remoteStats
    deferredModuleLines := ← Std.Mutex.new none
    presence := ← Std.Mutex.new presence
    leanTrace := .ofHash (pureHash ws.lakeEnv.toolchainStamp)
      s!"Lean {Lean.versionStringCore}, compiler {ws.lakeEnv.toolchainStamp}"
    toolchainTraces := ← toolchainTraces ws.lakeEnv.lean usage.manifest
    cancelTk?
    leanIncludeDirs := ← ws.packages.mapM fun pkg => do
      unless pkg.bootstrap do
        return none
      let dir := pkg.bootstrapIncludeDir
      let mut trace := BuildTrace.nil "Lean includes"
      -- Must be kept up-to-date with the files `lean.h` can include
      for header in #["lean.h", "config.h", "version.h", "mimalloc.h"] do
        let leanH := TextFilePath.mk <| dir / "lean" / header
        match ← (computeTrace (n := IO) leanH).toBaseIO with
        | .ok fileTrace =>
          trace := trace.mix fileTrace
        | .error (.noFileOrDirectory ..) =>
          -- some headers (e.g., `mimalloc.h`) are optional
          -- missing required headers will be caught during compilation
          continue
        | _ =>
          return none
      return some (dir, trace)
  }

/--
Atomically replace the status left by remote mapping reads in one build, with `stopped` if the
build ended with its reads of the remote cache stopped, and how many times it stopped, resumed and
probed them if it ever stopped (see `noteRemoteRead`).
-/
def writeRemoteReadStatus (cache : Cache) (status : RemoteReadStatus) : IO Unit := do
  let obj := JsonObject.empty
    |>.insert "at" (← wallClockSecs)
    |>.insert "failures" status.failures
    |>.insert "lastError" status.lastError
  let obj := status.stopped?.elim obj (obj.insert "stopped" ·)
  let obj := if status.stops == 0 then obj else
    let obj := obj.insert "stops" status.stops
    let obj := obj.insert "resumes" status.resumes
    obj.insert "probes" status.probes
  writeFileAtomic cache.readStatusFile (obj : Json).pretty

/--
At the end of a build that takes claims (see `Env.remoteCacheClaimService?`) on a machine without
the shell that a detached push needs (see `canDetachPush`), runs `lake cache push` in the
foreground if the queue holds lines, with a warning (see `runForegroundPush`). With that shell,
the build's one detached push follows the build and uploads its last outputs (see
`startBuildPush`), so nothing is left to do here.
-/
def runQueuedPush (ws : Workspace) (logger : MonadLog BaseIO) : BaseIO Unit := do
  unless ws.lakeEnv.remoteCacheClaimService?.isSome do
    return
  if ← canDetachPush ws.lakeEnv then
    return
  let cache := ws.lakeCache
  let .ok md ← cache.pushQueueFile.metadata.toBaseIO
    | return
  if md.byteSize == 0 then
    return
  logger.logEntry (.warning s!"`{ws.lakeEnv.pushShell}` is missing (see `LAKE_PUSH_SHELL`), so \
    `lake cache push` runs before the build ends; log: {cache.pushLogFile}")
  match (← (runForegroundPush ws.lakeEnv cache).toBaseIO) with
  | .ok 0 => pure ()
  | .ok rc => logger.logEntry (.warning s!"`lake cache push` exited with code {rc}")
  | .error e => logger.logEntry (.warning s!"could not run `lake cache push`: {e}")

def failedOnlyForService (bctx : BuildContext) (result : MonitorResult) : BaseIO Bool := do
  if bctx.workspace.lakeEnv.remoteExec?.isNone then return false
  return result.failures.size > 0 && result.failures.size == (← bctx.remoteStats.get).unavailableFailures

/--
Writes `entries`, those of the build's compiles, to the store (`Lake.Usage.Store.write`: each after its blobs, which the
compile put there), once a checkpoint's check passed (`commitCheckpoint`). A store that cannot be written fails no
build: its first failure is kept (`UsageContext.storeUnwritable`), the build writes no further entry, and one warning at
its end names its path and why (`settleBuild`).
-/
def writeUsageEntries (bctx : BuildContext) (entries : Array Lake.Usage.Entry) : BaseIO Unit := do
  if entries.isEmpty || (← bctx.usage.storeUnwritable.atomically get).isSome then
    return
  let store := bctx.usage.store
  for e in entries do
    if let .error err ← (store.write e).toBaseIO then
      bctx.usage.storeUnwritable.atomically (modify (·.orElse fun _ => some s!"{store.root}: {err}"))
      return

/--
The check of the toolchain against the build's start pin (`UsageContext.pin`, `admitAgainstSplit`), and of each Lean
runtime the build's keys bind (`UsageContext.runtimes`) against a fresh measurement (`measureRuntime`): `none` when
both pass, else why. A toolchain without `compilerDigest` (bound by its githash) has no admission; its runtimes are
still checked. The measurements start first and run beside the admission: neither reads what the other writes. Each
is handed the build's first measurement (`UsageContext.runtimeStamps?`), which `lean` takes in place of hashing the
files again only where it maps the same files, each with its stamp; a file replaced or changed since has another
stamp, and is hashed.
-/
def checkToolchain (bctx : BuildContext) (warn : String → BaseIO Unit) : BaseIO (Option String) := do
  let mut measures : Array (RuntimePin × Task (Option String)) := #[]
  for (_, p) in (← bctx.usage.runtimes.atomically get).toList do
    let now ← BaseIO.asTask (prio := .dedicated) (measureRuntime p.lean p.env (stampsIn? := bctx.usage.runtimeStamps?))
    measures := measures.push (p, now)
  if let some pin ← bctx.usage.pin.get then
    match ← (admitAgainstSplit pin).toBaseIO with
    | .ok (.ok now) =>
      if now.text != pin.text then
        bctx.usage.pin.set (some now)
        if let some file := now.rehashed? then warn (rehashedNote pin.root file)
    | .ok (.error (file, why)) => return some s!"{file}: {why}"
    | .error err => return some s!"could not check the toolchain at {pin.root}: {err}"
  for (p, now) in measures do
    let now ← IO.wait now
    unless now == p.digest? do
      return some s!"{p.lean} --runtime-digest: the Lean runtime changed during the build \
        ({p.digest?.getD "unmeasured"} when the build's keys took it, {now.getD "unmeasured"} now)"
  return none

/--
A checkpoint of the build's commit (PC14 r9, r10; `Lake.traceCommitted`). When the build wrote no trace since the last
checkpoint (`Internal.openSegmentEmpty`: nothing compiled, restored, unpacked or kept) and queued nothing, it does
nothing: no check of the toolchain, no measurement of a runtime, no commit record, since there is no result whose
validity they would protect. A trace replay writes nothing: it reuses a trace that an earlier build's record covers,
after the build's admission. Otherwise it takes the publications queued so far (`UsageContext.pending`,
`UsageContext.entries`), then freezes the open segment (`Internal.closeSegment`: a job still running tags its result
with the next), then checks the toolchain against the build's start pin (`checkToolchain`). When the check passes, it
writes the build's commit record for the frozen segment (`Internal.writeCommitRecord`), then the publications it took,
in the order the build queued them: a publication never goes before the check, since a store entry or a mapping
written cannot be taken back. When it fails, it keeps why (`UsageContext.checkFailed`) and puts the publications back
for the build's end (`settleBuild`), which aborts them; no later checkpoint commits. A toolchain not admitted at the
start has no pin: its checkpoints commit and publish nothing, and its publications wait for the end too. A segment with
a kept module whose outputs the build service holds commits only once the service confirmed them (`settleHeldKeeps`);
after a refusal no checkpoint commits, and the build starts over (`Workspace.runPasses`). Checkpoints run one at a time
(they hold `checkFailed`). `warn` gets each warning.
-/
def commitCheckpoint (bctx : BuildContext) (warn : String → BaseIO Unit) : BaseIO Unit :=
  bctx.usage.checkFailed.atomically do
    if (← get).isSome then return
    -- A result written after this test is in the open segment, which the next checkpoint (at the latest the build's
    -- last, once its jobs have ended) covers
    if (← Internal.openSegmentEmpty) && (← (bctx.usage.pending.atomically get : BaseIO _)).isEmpty &&
        (← (bctx.usage.entries.atomically get : BaseIO _)).isEmpty then
      return
    -- Each queue holds the newest first, and is written oldest first
    let pending := (← bctx.usage.pending.atomically (modifyGet fun ps => (ps, []))).reverse
    let entries := (← bctx.usage.entries.atomically (modifyGet fun es => (es, []))).reverse
    let some (_, seg) ← Internal.closeSegment | return
    let putBack : BaseIO Unit := do
      bctx.usage.pending.atomically (modify (· ++ pending.reverse))
      bctx.usage.entries.atomically (modify (· ++ entries.reverse))
    if let some (.error _) := bctx.usage.start then
      putBack
      return
    -- Every keep whose trace is in the frozen segment was handed out before it
    unless (← settleHeldKeeps bctx.presence).isEmpty do
      putBack
      return
    if let some why ← checkToolchain bctx warn then
      set (some why)
      putBack
      return
    if let .error e ← (Internal.writeCommitRecord seg).toBaseIO then
      warn s!"could not write the build's commit record: {e}; no later build reuses this build's local results"
    for p in pending do
      if let .error e ← p.publish.toBaseIO then
        warn s!"could not write {p.what}: {e}"
    writeUsageEntries bctx entries.toArray

/-- The interval between two checkpoints of a build (`startCheckpoints`), in milliseconds. -/
def checkpointIntervalMs : Nat := 60000

/--
Starts the build's checkpoint timer: a dedicated thread that runs `commitCheckpoint` every `checkpointIntervalMs` until
the build's jobs have ended (`UsageContext.stopCheckpoints`), or the build's commit has ended, which it looks at every
10 ms, so that the process's exit, which waits for this thread, does not wait for it: `settleBuild` runs the last
checkpoint itself. Its warnings wait for the build's end (`UsageContext.checkpointWarnings`).
-/
def startCheckpoints (bctx : BuildContext) : BaseIO Unit := do
  bctx.usage.stopCheckpoints.set false
  let id? ← Internal.runningBuildId
  let warn (w : String) : BaseIO Unit := bctx.usage.checkpointWarnings.atomically (modify (·.push w))
  -- A lock's release runs a checkpoint first when another process waits on it (`InputLock.releasePublishing`)
  bctx.usage.checkpointNow.set (commitCheckpoint bctx warn)
  let running : BaseIO Bool := do
    return !(← bctx.usage.stopCheckpoints.get) && (← Internal.runningBuildId) == id?
  let loop : IO Unit := do
    -- The interval is measured on the monotonic clock: a sleep can end late on a loaded machine
    let mut last ← IO.monoMsNow
    while ← running do
      IO.sleep 10
      if (← IO.monoMsNow) - last ≥ checkpointIntervalMs then
        last ← IO.monoMsNow
        if ← running then
          commitCheckpoint bctx warn
  discard <| IO.asTask loop (prio := .dedicated)

/--
Settles every result of the build once its jobs have ended (PC14 r9, r10): it waits for the store entries that run
behind their modules' jobs (`Module.writeEntryBehind`) and logs their messages, stops the checkpoint timer and runs the
last checkpoint (`commitCheckpoint`), which commits what the build made since the one before. When a check of the
build failed, Lake deletes every trace file the build wrote in a segment that its record does not cover, and that is
still the build's (`BuildCommit.retract`), so that no later build reuses those results, runs each pending publication's
`abort` instead (a held remote cache claim is marked `failed`), writes nothing more outside the workspace, and returns why: the
build fails. With a toolchain not admitted at the start, the build's publications are aborted and its store entries
dropped, and the build does not fail for it. With `discard?`, why the build starts over (`Workspace.runPasses`), it
commits nothing more and retracts those results in the same way. A build whose self-checks were compared, which only a
test asks for, says how many (`Lake.Usage.ComparedChecks`), and fails for a difference.
-/
def settleBuild (bctx : BuildContext) (logger : MonadLog BaseIO) (discard? : Option String := none) :
    BaseIO (Option String) := do
  -- The store entries behind their modules' jobs (`Module.writeEntryBehind`) end first, so that the last checkpoint
  -- writes them. The build's jobs have ended, so the entries take one worker per build slot from here. A discarded pass
  -- writes no entry (its checkpoint commits nothing): it drops the entries not started and waits for the running ones
  let slots ← buildSlotCount
  let start ← IO.monoMsNow
  let (left, dropped, longest, mostBytes, mostRunning, byJobs) ← bctx.usage.entryWork.atomically (m := BaseIO) do
    let w ← get
    let dropped := if discard?.isSome then w.waiting else 0
    let w := if discard?.isSome then {w with queue := .empty, waiting := 0, bytes := 0} else w
    set {w with limit := max w.limit slots}
    return (w.running + w.waiting, dropped, w.longest, w.mostBytes, w.mostRunning, w.byJobs)
  EntryWork.start bctx.usage.entryWork slots
  repeat
    let workers ← bctx.usage.entryWork.atomically (m := BaseIO) (modifyGet fun w => (w.workers, {w with workers := #[]}))
    if workers.isEmpty then break
    for t in workers do
      discard <| IO.wait t
  let waited := (← IO.monoMsNow) - start
  let done ← bctx.usage.entryWork.atomically (m := BaseIO) (modifyGet fun w => (w.log, {w with log := {}}))
  for e in done.entries do
    logger.logEntry e
  unless longest == 0 && left == 0 do
    logger.logEntry (.trace s!"usage: the build's end waited {waited} ms for {left} store entries, {slots} at a time; \
      the longest queue of entries held {longest}, at most {mostBytes / 1024} KiB by Lake's count; \
      {mostRunning} workers at most while the jobs ran\
      {if byJobs == 0 then "" else s!"; the jobs ran {byJobs} entries while every worker ran"}\
      {if dropped == 0 then "" else s!"; {dropped} not started dropped"}")
  let compared ← bctx.usage.store.memo.compared.get
  if bctx.usage.delta.check then logger.logEntry (.info compared.text)
  bctx.usage.stopCheckpoints.set true
  let warn (w : String) : BaseIO Unit := logger.logEntry (.warning w)
  if let some why := discard? then
    bctx.usage.checkFailed.atomically (modify (·.orElse fun _ => some why))
  commitCheckpoint bctx warn
  -- The checkpoint that a lock's release runs (`checkpointNow`, set by `startCheckpoints`) holds the build's context,
  -- which holds the ref it is in. That cycle kept every build's context, with its caches and usage state, in a process
  -- that runs more builds (`Lake.cli` with `oneShot := false`). The build's last checkpoint has run, so the ref lets go.
  bctx.usage.checkpointNow.set (pure ())
  if let some line ← bctx.usage.store.memo.files.carrySummary? then
    logger.logEntry (.trace line)
  -- A build that takes every module by its outputs stamp (`Module.unchangedOutputs?`) queues none
  let queued ← bctx.usage.queued.get
  unless queued == 0 do
    logger.logEntry (.trace s!"publications: the build queued {queued} writes outside the workspace (Lake cache \
      mappings, remote cache queue lines)")
  -- A build whose outputs are all taken by their stamps or their cache entries' stats waits for none. The line is
  -- printed also then, so that a check that reads 0 reads a count, not a missing line
  let (waits, waitedMs) ← Internal.takeRacyWaits
  logger.logEntry (.trace s!"reads at rest: the build waited {waits} times, {waitedMs} ms in all, for a file whose \
    status had changed within its timestamp's tick (`readAtRest`)")
  for w in ← bctx.usage.checkpointWarnings.atomically (modifyGet fun ws => (ws, #[])) do
    warn w
  if let some why ← bctx.usage.storeUnwritable.atomically get then
    warn s!"the usage store cannot be written ({why}), so this build wrote no store entry from then on: no later \
      build keeps a module from those compiles"
  let commit? ← Internal.endBuildCommit
  let pending := (← bctx.usage.pending.atomically (modifyGet fun ps => (ps, []))).reverse
  let entries ← bctx.usage.entries.atomically (modifyGet fun es => (es, []))
  for p in pending do
    discard <| p.abort.toBaseIO
  let some why ← bctx.usage.checkFailed.atomically get | return compared.fault?
  let traces ← match commit? with
    | some commit => commit.retract
    | none => pure 0
  if discard?.isSome then return some why
  return some s!"{why}: the toolchain changed during the build, so Lake retracted every result of this build after its \
    last passing check ({traces} traces deleted; {pending.length} publications and {entries.length} store entries not \
    written)"

def Workspace.startBuild
  (bctx : BuildContext) (build : FetchM α) (caption := "job computation")
: BaseIO (Job α) := do
  -- Each caller ends the build with `writeStamps` and `settleBuild`
  startStampWrites
  Internal.beginBuildCommit (commitRecordsDirs bctx.workspace.lakeDir bctx.workspace.lakeCache.dir)
  startCheckpoints bctx
  let bctx := {bctx with
    stamps := ← openStamps (bctx.workspace.packages.map (·.buildDir))
    moduleBuildState? := some (← Std.Mutex.new none)
    nativeBuildState? := some (← Std.Mutex.new none)}
  let compute : SpawnM (Job α) := Job.async (caption := caption) do
    build
  -- The store of the build's jobs, which each job that fetches holds: the last of them to end would free it, and with it
  -- every job and result of the build, on one thread before the build ends (about a second in a tree of twenty thousand
  -- modules). A build whose process exits after it (`BuildConfig.forgetContext`) leaves it allocated, as it leaves the
  -- build context (`Workspace.runPasses`). The store holds no open file or lock of a job, and the build ends only when
  -- the monitor has seen each of its jobs end (`monitorJob`); a process that runs more builds frees it as before.
  let store ← IO.mkRef ({} : BuildStore)
  if bctx.forgetContext then Runtime.forget store
  (RecBuildT.runIn store compute.run).run bctx |>.run nilTrace

def finalizeBuild
  (cfg : BuildConfig) (bctx : BuildContext) (mctx : MonitorContext) (result : BuildResult α)
: IO α := do
  let logOk ← flushModuleLines bctx.deferredModuleLines mctx.logger
  let showRemote := bctx.workspace.lakeEnv.remoteExec?.isSome && cfg.verbosity != .quiet
  let stats ← if showRemote then bctx.remoteStats.get else pure default
  -- The build's last checkpoint commits or retracts every result of the build before it is reported (`settleBuild`)
  let retracted? ← settleBuild bctx mctx.logger
  if let some why := retracted? then
    mctx.logger.logEntry (.error why)
  let result := if retracted?.isSome then {result with out := .error "build failed"} else result
  -- The retry line precedes the completion or failure report, so it adds no line between that report and the
  -- remote summary.
  if showRemote then
    print! mctx.out s!"lake: retries: {stats.retried}\n"
  if logOk || (result.out matches .error _) then reportResult cfg mctx.out result
  writeStamps
  closeHeldQueue bctx.presence
  -- Why modules that an older Lake built are not reused (`olderLakeNotice?`), taken in every build so that a later one
  -- in this process does not say it again
  let older? ← olderLakeNotice?
  if cfg.verbosity != .quiet then
    if let some line ← bctx.usage.store.sharedSummary? (noStore := cfg.verbosity == .verbose) then
      print! mctx.out s!"{line}\n"
    if let some line := older? then
      print! mctx.out s!"{line}\n"
  -- The stats of the cache entries the build saved, read at rest now that their tick has passed
  storePendingEntryStats
  if let some mt := bctx.moduleTimes? then
    -- The record only orders compiles, so failing to save it warns instead of failing the build.
    let saved ← (mt.save (logger := mctx.logger)
      fun name => (·.leanFile) <$> bctx.workspace.findTargetModule? name).toBaseIO
    match saved with
    | .ok n =>
      if n > 0 && cfg.verbosity matches .verbose then
        print! mctx.out s!"Recorded compile times of {n} modules in {mt.path}\n"
    | .error e =>
      mctx.logger.logEntry (.warning s!"{mt.path}: failed to save module compile times: {e}")
  if showRemote then
    -- `idle` means Lake did not need to check a worker.
    let state ← remoteDecisionState
    print! mctx.out s!"{({stats with state}).line}\n"
    print! mctx.out s!"{stats.usageLine (keepOff := bctx.workspace.lakeEnv.usageKeepOff)}\n"
    flush mctx.out
  -- A command such as `lake exe` can continue after the build ends.
  shutdownRemote
  let remoteStatus ← bctx.remoteReadStatus.get
  -- What a probe did after the last read of the build, which no job logged
  for msg in remoteStatus.notices do
    mctx.logger.logEntry (.trace msg)
  if remoteStatus.failures > 0 then
    if let .error e ← (writeRemoteReadStatus bctx.workspace.lakeCache remoteStatus).toBaseIO then
      mctx.logger.logEntry (.trace s!"could not write remote cache read status: {e}")
  -- The build's push (if it started one) ends with the build, not with this process
  endBuildPush
  runQueuedPush bctx.workspace mctx.logger
  -- The `-o` file names the build's results outside the workspace: none after a retraction, and none from a toolchain
  -- not admitted at the start, whose results are this build's only
  if let some outputsFile := cfg.outputsFile? then
    if retracted?.isNone && !(bctx.usage.start matches some (.error _)) then
      bctx.saveOutputs (logger := mctx.logger) mctx.out outputsFile
  match result.out with
  | .ok a =>
    unless logOk do throw (IO.userError "build failed")
    return a
  | .error e =>
    if cfg.noBuild && result.wantsRebuild then
      exitProcess noBuildCode.toUInt8
    else if retracted?.isNone && (← failedOnlyForService bctx result) then
      exitProcess remoteUnavailableCode.toUInt8
    else
      throw (IO.userError e)

/--
Runs `act` holding an exclusive `flock` on the workspace's `.lake/build.lock`, so that two Lake
processes never build the same workspace at once (they would delete, rewrite, and cache each
other's outputs mid-build). The lock is released when `act` finishes, or by the OS when the
process dies. On Unix-like systems, the processes spawned while it is held inherit it (`spawnProc`,
which registers it as `buildLockHandle`), so if Lake is killed, the lock is held until they exit
too: the compiler of a killed Lake cannot write into the workspace while another Lake builds it.
A process that runs in a session of its own (the detached `lake cache push`, the cache token command) does not inherit it. (Windows releases the lock with the process.)
Setting `LAKE_NO_BUILD_LOCK=1` disables it and the input lock (`acquireInputLock?`) of each module build
and each promotion to the build service.
-/
public def Workspace.withBuildLock (ws : Workspace) (act : IO α) : IO α := do
  if (← isBuildLockDisabled) then
    return ← act
  let lockFile := ws.root.lakeDir / "build.lock"
  let h? ← try
    IO.FS.createDirAll ws.root.lakeDir
    pure (some (← IO.FS.Handle.mk lockFile .append))
  catch e =>
    IO.eprintln s!"warning: could not open build lock '{lockFile}', building without it: {e}"
    pure none
  let some h := h? | act
  unless (← h.tryLock) do
    IO.eprintln s!"waiting for another Lake process building this workspace to finish \
      (lock: {lockFile})"
    h.lock
  h.setInheritable true
  buildLockHandle.set (some h)
  try act finally
    buildLockHandle.set none
    h.unlock

/--
Ends the first pass of a build whose keeps `refused` do not stand, so that the build can start over: marks the store
entries that lost an output, retracts what the pass made since its last commit, and says why. Gives what the second
pass takes from the first: its answers, and the counts of its work.
-/
def discardPass
  (bctx : BuildContext) (mctx : MonitorContext) (refused : Array HeldRefusal)
: IO (HeldQueue × RemoteStats) := do
  discard <| flushModuleLines bctx.deferredModuleLines mctx.logger
  let build? ← Internal.runningBuildId
  for r in refused do
    if let some e ← r.retire bctx.usage.store then
      mctx.logger.logEntry (.warning s!"{r.module}: could not retire its lost usage entry: {e}")
  closeHeldQueue bctx.presence
  let names := ", ".intercalate (refused.map (toString ·.module)).toList
  let whys := refused.foldl (init := (#[] : Array String)) fun whys r =>
    if whys.contains r.why then whys else whys.push r.why
  let what := s!"{"; ".intercalate whys.toList}: the build starts over once, without these kept modules: {names}"
  discard <| settleBuild bctx mctx.logger (discard? := some what)
  writeStamps
  mctx.logger.logEntry (.warning what)
  let queue ← bctx.presence.atomically (m := BaseIO) get
  let stats ← bctx.remoteStats.get
  return (queue.next build?, {stats with state := .idle, kept := 0, unavailableFailures := 0})

/-- Whether a check of the build's toolchain failed: one of its checkpoints', or the one made here if none did. The
build then keeps why (`UsageContext.checkFailed`), and its end retracts its results (`settleBuild`). -/
def toolchainCheckFailed (bctx : BuildContext) : BaseIO Bool :=
  bctx.usage.checkFailed.atomically do
    if (← get).isNone then
      set (← checkToolchain bctx fun w => bctx.usage.checkpointWarnings.atomically (modify (·.push w)))
    return (← get).isSome

/--
Runs a build: `start` makes its job and `monitor` waits for it. The first pass hands a kept module out before the build
service confirmed the outputs that only it holds (`confirmHeldFiles`). If the service does not confirm them all, the
pass starts no further job (`cancelRefusedPass`) and is discarded (`discardPass`), whether it succeeded or failed, and
the build starts over in this process. The second pass waits for each confirmation, so it hands out nothing that a later
answer could refuse, and there is no third.

The build does not start over when its toolchain changed meanwhile (`toolchainCheckFailed`): it fails as a build of one
pass does. The second pass has the first one's pin of the toolchain (`mkUsageContext`).

Before the first pass, no build directory of the workspace's packages is left with a part of a build archive
(`settleCutUnpacks`).
-/
def Workspace.runPasses
  (ws : Workspace) (plants : Lake.Usage.Plants) (cfg : BuildConfig) (start : BuildContext → BaseIO (Job β))
  (monitor : MonitorContext → Job β → BaseIO (BuildResult α))
: IO α := do
  -- A wait here is before the first monitor (`mkMonitorContext`)
  setMonitorOutput (showsInfo := decide (cfg.outLv ≤ .info)) (drawsProgress := false)
  let settle := settleCutUnpacks ws.packages (mayBuild := !(cfg.noBuild || cfg.heldReader))
  if (← settle.toBaseIO cfg.toLogConfig).isNone then
    if cfg.noBuild then exitProcess noBuildCode.toUInt8
    throw (IO.userError "build failed")
  let pass (presence : HeldQueue) (stats : RemoteStats) (first? : Option UsageContext) :
      IO (BuildContext × MonitorContext × BuildResult α) := do
    let jobs ← mkJobQueue
    let cancelTk? ← some <$> IO.CancelToken.new
    let mctx ← mkMonitorContext cfg jobs cancelTk?
    let moduleTimes ← ModuleTimes.load (logger := mctx.logger) (ws.lakeDir / moduleTimesFileName)
    let bctx ← mkBuildContext ws plants cfg jobs cancelTk? (some moduleTimes) presence stats first?
    let result ← monitor mctx (← start bctx)
    return (bctx, mctx, result)
  let first ← pass {} {} none
  let refused ← settleHeldKeeps first.1.presence
  let (bctx, mctx, result) ←
    if refused.isEmpty then
      pure first
    else do
      -- (in an `else if` of this `let`, the check would run before the first `if`, and so in every build)
      if ← toolchainCheckFailed first.1 then
        pure first
      else
        let (presence, stats) ← discardPass first.1 first.2.1 refused
        pass presence stats (some first.1.usage)
  -- The first pass's context as well, when a second pass ran
  if cfg.forgetContext then
    Runtime.forget first.1
    Runtime.forget bctx
  finalizeBuild cfg bctx mctx result

/--
Run a build function without acquiring the workspace lock. The caller must hold it (`Workspace.withBuildLock`): a second
`flock` of it by this process would wait for the first one for ever.
-/
public def Workspace.runFetchMWithLockHeld
  (ws : Workspace) (build : FetchM α) (cfg : BuildConfig := {}) (caption := "job computation")
: IO α := do
  let plants ← ws.readPlants
  ws.runPasses plants cfg (fun bctx => startBuild bctx build caption) monitorJob

/--
Run a build function in the Workspace's context using the provided configuration.
Reports incremental build progress and build logs. In quiet mode, only reports
failing build jobs (e.g., when using `-q` or non-verbose `--no-build`).
-/
@[inline] public def Workspace.runFetchM
  (ws : Workspace) (build : FetchM α) (cfg : BuildConfig := {}) (caption := "job computation")
: IO α := do
  -- a planted fault is refused before the lock is taken, as in `Workspace.runBuild`
  discard ws.readPlants
  ws.withBuildLock (ws.runFetchMWithLockHeld build cfg caption)

def monitorBuild (mctx : MonitorContext) (job : Job (Job α)) : BaseIO (BuildResult α) := do
  let result ← monitorJob mctx job
  match result.out with
  | .ok job =>
    if let some a ← job.wait? then
      return {result with out := .ok a}
    else
      -- Job failed but was unreported in the monitor. It was likely not properly registered.
      return {result with out := .error <|
        "uncaught top-level build failure (this is likely a bug in the build script)"}
  | .error e =>
    return {result with out := .error e}

/--
Returns whether a build is needed to validate `build`. Does not report on the attempted build.

This is equivalent to checking whether `lake build --no-build` exits with code 0.
-/
public def Workspace.checkNoBuild
  (ws : Workspace) (build : FetchM (Job α))
: IO Bool := do
  if ← ws.packages.anyM (·.hasCutUnpack) then return false
  let plants ← ws.readPlants
  let jobs ← mkJobQueue
  let cfg := {noBuild := true}
  let mctx ← mkMonitorContext cfg jobs
  let bctx ← mkBuildContext ws plants cfg jobs
  let job ← startBuild bctx build
  let result ← monitorBuild mctx job
  let logOk ← flushModuleLines bctx.deferredModuleLines mctx.logger
  -- Ends the stamp writes and the commit that `startBuild` started (a check sets no stamps)
  writeStamps
  let retracted? ← settleBuild bctx mctx.logger
  return result.isOk && logOk && retracted?.isNone

/--
Runs `build` under `--no-build` (`BuildConfig.noBuild`) and gives its result, or `none` when a job failed, as when a
module of it is not up to date, or when the build's last checkpoint retracted it: the build compiles nothing, restores
nothing from Lake's artifact cache (`BuildConfig.noRestore`), sets no stamp, and removes no output that its check at
rest finds changed
(`Module.outputsAtRest`). Takes no build lock and ends its build as every build ends (`writeStamps`, `settleBuild`), so
that the next one can begin, but finishes none (no push, no outputs file). `lake usage audit sample` gathers its
compiles so, without the lock: it never waits for a `lake build` of the same workspace, nor makes one wait.
-/
public def Workspace.tryNoBuild
  (ws : Workspace) (build : FetchM (Job α)) (cfg : BuildConfig := {})
: IO (Option α) := do
  if ← ws.packages.anyM (·.hasCutUnpack) then return none
  let plants ← ws.readPlants
  let jobs ← mkJobQueue
  let cfg := {cfg with noBuild := true, noRestore := true}
  let mctx ← mkMonitorContext cfg jobs
  let bctx ← mkBuildContext ws plants cfg jobs
  let job ← startBuild bctx build
  let result ← monitorBuild mctx job
  writeStamps
  let retracted? ← settleBuild bctx mctx.logger
  return if retracted?.isSome then none else result.out.toOption

/-- Run a build function in the Workspace's context and await the result. -/
public def Workspace.runBuild
  (ws : Workspace) (build : FetchM (Job α)) (cfg : BuildConfig := {})
: IO α := do
  let plants ← ws.readPlants
  ws.withBuildLock do
  ws.runPasses plants cfg (fun bctx => startBuild bctx build) monitorBuild

/-- Produce a build job in the Lake monad's workspace and await the result. -/
@[inline] public def runBuild
  (build : FetchM (Job α)) (cfg : BuildConfig := {})
: LakeT IO α := do (← getWorkspace).runBuild build cfg
