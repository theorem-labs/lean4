/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.Cache
public import Lake.Config.Context
public import Lake.Build.Job.Basic
public import Lake.Build.ModuleTimes
public import Std.Sync.Mutex
public import Init.Data.Queue
public import Lean.Data.PersistentHashMap
public import Lake.Build.RemoteStats
public import Lake.Build.HeldQueue
public import Lake.Build.StampStore
public import Lake.Build.Usage.Store
public import Lean.Util.ToolchainDigest
public import Lake.Build.Usage.Delta
import Lake.Util.Proc

open System
namespace Lake

/-- Why a module stopped a build that may build nothing (`AuditGather.stops`). -/
public structure GatherStop where
  module : Lean.Name
  /-- An input of its compile changed or is gone; else it is evidence of its outputs that is missing or not proved. -/
  stale : Bool
  why : String

/--
What the gather of `lake usage audit sample` takes from the build it audits, and what it gives back. Only that command
sets it (`BuildConfig.auditGather?`): no `lake build` sees another build's pins, with or without `--no-build`.
-/
public structure AuditGather where
  /-- The runtimes that the audited build pinned, in the order to try them for the module (`BuildDecisions.runtimes`). -/
  runtimes (module : Lean.Name) : Array Lake.Sha256
  /-- Each module that was not up to date, with why. -/
  stops : IO.Ref (Array GatherStop)

/--
The admission of the build's toolchain (`Lake.Usage.admitToolchain`) as `lake build` starts it before it loads the
workspace (`Lake.startAdmission`), so that the admission runs beside the load of the configuration: the toolchain and
the fallback directory that it admits with, the stamp of the toolchain's manifest before the admission read it, and the
admission. The build takes its answer in place of admitting the toolchain itself (`mkUsageContext`) when it would admit
the same toolchain with the same fallback directory and the manifest still has that stamp.
-/
public structure StartedAdmission where
  sysroot : FilePath
  fallback : FilePath
  manifestStamp? : Option String
  admission : Task (Except (FilePath × String) Lean.Toolchain.Pin)

/-- Configuration options for a Lake build. -/
public structure BuildConfig extends LogConfig where
  /-- Whether to use modification times for trace checking. -/
  oldMode : Bool := false
  /-- Whether to trust `.hash` files. -/
  trustHash : Bool := true
  /-- Early exit if a target has to be rebuilt. -/
  noBuild : Bool := false
  /--
  Restore nothing from Lake's artifact cache: a module whose outputs are not the ones its trace records needs a build
  (with `noBuild`, the build fails). `lake usage audit sample` sets it, so that the outputs it compares stay as found.
  -/
  noRestore : Bool := false
  /-- Stop scheduling new build jobs after the first required target failure. -/
  failFast : Bool := false
  /-- Verbosity level (`-q`, `-v`, or neither). -/
  verbosity : Verbosity := .normal
  /-- Whether to print a message when the build finishes successfully (if not quiet). -/
  showSuccess : Bool := false
  /-- File to save tracked input-to-output mappings from the build of a package. -/
  outputsFile? : Option FilePath := none
  /-- When tracking input-to-output mappings, the workspace index of the tracked package. -/
  outputsIdx : Nat := 0
  /--
  Per-package Lean option overrides, applied to every module whose owning
  package's `baseName` appears as a key. When `recFetchSetup` builds module
  `M`, the `LeanOptions` associated with `M.pkg.baseName` (if any) are appended
  to `M.leanOptions`, overriding clashing entries.

  Used by `lake lint` to inject `linter.extra`/`linter.all` into every module
  of a target package (so transitively-imported first-party modules capture
  linter-tagged warnings), without touching dependencies.
  -/
  leanOptOverrides : Lean.NameMap Lean.LeanOptions := {}
  /--
  The miniumum OS version to target on MacOS.

  If a minimum is not set, linkers default the minimum to the host major version and
  will emit warnings if any lineed libraries (including system libraries) exceed the minium.
  Thus, the linker will complain when building on a system with an unset minimum and system
  libraries which require a higher minor version.

  ```
  ld64.lld: warning: /usr/lib/system/libsystem_kernel.dylib has version 13.5.0, which is newer than target minimum of 13.0.0
  ```

  To silence such warnings, Lake sets this far into the future by default (e.g., `99.0`).
  However, that itself can be wrong if a consumer of Lean library uses the minimum OS version
  to determine compatibility (e.g., Python does this). The far-flung version would then
  imply zero compatibility.

  In such cases, the desired deployment target can be manually specified . Depending on
  the desired scope, it can be set per-target, for all targets within a buld (with this),
  or across all builds with the environment variable `MACOSX_DEPLOYMENT_TARGET`.
  -/
  macosxDeploymentTarget? : Option String := none
  /--
  Whether to leave the build context (`BuildContext`) and the store of the build's jobs (`Workspace.startBuild`)
  allocated after the build (`Runtime.forget`) instead of freeing them. Freeing the caches of a large workspace takes
  seconds on one thread, and the last job of the build frees the store before the build ends, so a command whose process
  exits after it sets this: every `lake` command (`LakeOptions.mkBuildConfig` with `oneShot`). A process that runs more
  builds (`Lake.cli` with `oneShot := false`, or `lake usage audit clean`'s fresh compiles) must not.
  -/
  forgetContext : Bool := false
  /--
  Whether this build is the fetch of a reader: a command that reads outputs the build service holds (README, "Outputs
  the service holds") and starts no build, `lake env`, `lake serve`, `lake pack`, `lake upload` or `lake shake`. Such a
  run starts no build action and runs no producer of a lost held output (`getNoBuild`). `BuildConfig.asReader` sets it.
  -/
  heldReader : Bool := false
  /-- Whether the build reads the usage store's local backend only (`--offline`; `Lake.Usage.sharedStore?`). -/
  offline : Bool := false
  /-- Set by the gather of `lake usage audit sample` alone (`AuditGather`). -/
  auditGather? : Option AuditGather := none
  /-- The admission of the toolchain that `lake build` started before it loaded the workspace (`Lake.startAdmission`). -/
  admission? : Option StartedAdmission := none

/--
Whether the build should show progress information.

`Verbosity.quiet` hides progress and, for a `noBuild`,
`Verbosity.verbose` shows progress.
-/
public def BuildConfig.showProgress (cfg : BuildConfig) : Bool :=
  (cfg.noBuild ∧ cfg.verbosity == .verbose) ∨ cfg.verbosity != .quiet

/--
`cfg` for the fetch of a reader (`BuildConfig.heldReader`). Under the user's `--no-build`, the run stays a plain
`--no-build` run, which refuses the same actions and differs only in its messages and its exit code 3.
-/
public def BuildConfig.asReader (cfg : BuildConfig) : BuildConfig :=
  {cfg with heldReader := !cfg.noBuild}

/--
Mutable reference of registered build jobs, the most recently registered first.

Registering a job prepends it, which takes constant time. The build's tasks reach the reference,
so Lean marks it, and every value stored in it, as shared between threads, and never updates such
a value in place: pushing onto an array here would copy every job queued since the build monitor
last took them.
-/
@[expose] -- for codegen
public def JobQueue := IO.Ref (List OpaqueJob)

/-- Returns a new empty job queue. -/
@[inline] public def mkJobQueue : BaseIO JobQueue :=
  IO.mkRef []

/--
A value split into `n` shards, each behind its own mutex, so that threads that use different shards do not wait for
each other. The data of a key with hash `h` is in shard `Shards.index n h`.
-/
public structure Shards (n : Nat) (α : Type) where
  shards : Vector (Std.Mutex α) n

/-- `n` shards, each holding `a`. -/
public def Shards.new (n : Nat) (a : α) : BaseIO (Shards n α) :=
  return ⟨← (Vector.replicate n ()).mapM fun _ => Std.Mutex.new a⟩

/-- The shard of hash `h` among `n`, from its high bits: a `Lean.PersistentHashMap` in a shard branches on the low
bits. -/
@[inline] public def Shards.index (n : Nat) [NeZero n] (h : UInt64) : Fin n :=
  ⟨(h >>> 32).toNat % n, Nat.mod_lt _ (Nat.pos_of_ne_zero (NeZero.ne n))⟩

/-- The shard of a key with hash `h`. -/
@[inline] public def Shards.get [NeZero n] (s : Shards n α) (h : UInt64) : Std.Mutex α :=
  s.shards[Shards.index n h]

/-- Non-404 failures observed while reading input-hash mappings in one Lake build. -/
public structure RemoteReadStatus where
  failures : Nat := 0
  lastError : String := ""
  /--
  How many reads of the shared remote cache in a row failed without an answer: their transfers
  waited for a remote that did not answer, or could not reach it (see `noteRemoteRead`).
  -/
  unansweredInRow : Nat := 0
  /-- When that row started (`IO.monoMsNow`, see `noteRemoteRead`). -/
  unansweredSince : Nat := 0
  /--
  Why this build stopped reading the shared remote cache, while it has (see `noteRemoteRead`). A
  probe read that gets an answer (see `probeRemoteRead`) resumes the reads.
  -/
  stopped? : Option String := none
  /--
  When (`IO.monoMsNow`) the build last stopped or resumed its reads of the remote cache: a read
  sent before then counts for nothing (see `noteRemoteRead`).
  -/
  changedAt : Nat := 0
  /-- How many times the build stopped reading the remote cache. -/
  stops : Nat := 0
  /-- How many times a probe read that got an answer resumed the reads. -/
  resumes : Nat := 0
  /-- How many probe reads the build sent (see `probeRemoteRead`). -/
  probes : Nat := 0
  /-- Whether a probe read is in flight. -/
  probing : Bool := false
  /-- From when (`IO.monoMsNow`) the next probe read may go, while the reads are stopped. -/
  probeAt : Nat := 0
  /--
  What no job has logged yet: the resumptions of the reads (a probe ends in no job) and a push that could not start (a
  checkpoint runs in no job). The next read of the build, or the end of the build, logs it (see `remoteReadsStopped`).
  -/
  notices : Array String := #[]
  deriving Inhabited

/-- Add one read-through failure to a build's remote status. -/
public def RemoteReadStatus.add (message : String) (status : RemoteReadStatus) : RemoteReadStatus :=
  {status with failures := status.failures + 1, lastError := message}

/-- Where a build appends its decision records (`LAKE_USAGE_DECISIONS`), one DECISION.json object per line, or why the
file that the variable names cannot be opened: then no decision can be recorded, and the build keeps no module. -/
public structure DecisionSink where
  handle : Except String (Std.Mutex IO.FS.Handle)

/-- The toolchain as every COMPILE.json of the build holds it (`Lake.Usage.CompileSpec`). -/
public structure UsageToolchain where
  /-- The toolchain directory (the sysroot of the `lean` that compiles). -/
  root : FilePath
  compilerDigest : Sha256
  /-- The core modules' contribution records as the toolchain's manifest lists them (`Lake.Usage.coreContribDigest`). -/
  coreContribDigest : Sha256
  githash : String
  /-- `lean --runtime-digest` in this machine's runtime; `none` if it could not match a mapping. -/
  runtimeDigest : Option Sha256

/-- A C file that no module's job made, as a job of this build compiled it (`Lake.leanCodeInC?`). -/
public structure CSource where
  /-- The compiler. -/
  cc : FilePath
  /-- All of the compile's arguments but its input and output. -/
  args : Array String
  src : FilePath
  /-- The hashes of the traces that the C file's job gave: the file's own is one of them if that job read the file. -/
  held : Array Hash

/-- What the jobs of this build say of a native file, or of a module's C file (`Lake.noteNative`, `Lake.noteCode`). -/
public structure NativeOrigin where
  /-- Each module whose code the file holds, with the path of its contribution record. -/
  modules : Array (Lean.Name × FilePath) := #[]
  /-- The first input that no module's job of this build made, or argument that Lake does not know to add no code. -/
  problem? : Option String := none
  /-- The C files, no module's, whose objects the file holds. Whether they add code that Lake does not know is asked only
  when a compile loads the file (`Lake.nativeFact`), since it runs the C compiler. -/
  sources : Array CSource := #[]
  /-- The hash of the file as its job left it. -/
  hash : Hash := .nil
  deriving Inhabited

/--
A write that leaves the workspace, which the build makes only after a check of the toolchain against its build-start
pin passes and its commit record covers the result (`Lake.publishAfterAdmission`, `Lake.commitCheckpoint`): `publish`
writes it, and `abort` undoes what the build did toward it (e.g., marks a remote cache claim `failed`) when a check
fails and `publish` never runs.
-/
public structure PendingPublication where
  /-- What it writes, for a warning when the write fails. -/
  what : String
  publish : IO Unit
  abort : IO Unit := pure ()

/--
The store entries that run behind their modules' jobs (`Lake.Module.writeEntryBehind`): `queue` holds those not
started, each with what it holds by Lake's count (`Lake.Module.entryWeight`; `waiting` of them, `bytes` in all;
`longest` and `mostBytes`, the most they were in the build), which `running` workers take in order
(`EntryWork.worker`), no more than `limit` at once, `mostRunning` the most in the build. While the build's jobs run,
`limit` starts at two, so that the workers take little from the compiles. When a job adds an entry and the queue holds
more than `maxBytes`, the limit rises by one and one more worker takes the oldest entry, again and again until the
queue holds no more or the limit is `writers` (half the build's slots, at least four): so one entry can raise it by
more than one, and an entry that alone holds more than `maxBytes` raises it until a worker takes that entry, up to
`writers`. The limit never falls while the jobs run: after one such burst, up to that many workers run beside the
compiles until the build's end, where it is one per build slot (`Lake.settleBuild`), which waits for every task in
`workers`. A worker runs on a thread of its own (`EntryWork.start`). A job runs another module's entry only while
`writers` workers run and the queue holds more than `maxBytes`: then it takes the oldest entry and runs it, one at a
time, until the queue holds no more (`EntryWork.submit`; `byJobs` counts those entries), where it would otherwise stand
still on its thread of the task pool; while fewer workers run, no job runs an entry. So the queue holds about
`maxBytes` at most: jobs that add their entries at once can each take it above `maxBytes` by one entry, and the entries
that the workers and jobs run count neither in `waiting` nor in `bytes`.
`log` holds the messages of the entries done, which the build's end logs.
-/
public structure EntryWork where
  queue : Std.Queue (BaseIO Unit × Nat) := .empty
  waiting : Nat := 0
  bytes : Nat := 0
  longest : Nat := 0
  mostBytes : Nat := 0
  running : Nat := 0
  mostRunning : Nat := 0
  limit : Nat := 2
  writers : Nat := 4
  maxBytes : Nat := 64 * 1024 * 1024
  byJobs : Nat := 0
  workers : Array (Task Unit) := #[]
  log : Log := {}

/-- The most workers that the entries take while the build's jobs run, in a build of `slots` slots
(`Lake.buildSlotCount`): half of them, and at least four. -/
public def EntryWork.writersFor (slots : Nat) : Nat := max 4 (slots / 2)

/-- Puts the entry `act`, which holds `weight` bytes by Lake's count, at the end of the queue. -/
public def EntryWork.push (w : EntryWork) (act : BaseIO Unit) (weight : Nat) : EntryWork :=
  {w with queue := w.queue.enqueue (act, weight), waiting := w.waiting + 1, bytes := w.bytes + weight}

/-- Takes the first entry of the queue, if any. -/
public def EntryWork.pop? (w : EntryWork) : Option (BaseIO Unit × EntryWork) :=
  w.queue.dequeue?.map fun ((act, weight), queue) =>
    (act, {w with queue, waiting := w.waiting - 1, bytes := w.bytes - weight})

/--
Runs the entry `first`, then each next entry of `work`, which it takes in one locked step, until none is left: that
step counts the worker out of `EntryWork.running`.
-/
public def EntryWork.worker (work : Std.Mutex EntryWork) (first : BaseIO Unit) : BaseIO Unit := do
  let mut act := first
  repeat
    act
    let next? ← work.atomically (m := BaseIO) <| modifyGet fun w =>
      match w.pop? with
      | some (next, w) => (some next, w)
      | none => (none, {w with running := w.running - 1})
    let some next := next? | break
    act := next

/--
Starts up to `n` workers of `work`, each with the next entry while one is not started and fewer than `EntryWork.limit`
run. A worker has a thread of its own: a running compile holds a thread of the task pool, which has as many as the build
has slots (`Lake.buildSlotCount`), and Lake's jobs go before any task of a lower priority, so in the pool an entry would
wait until the compiles end. A worker's task is counted in `running` and put in `workers` in the step that starts it,
so a wait for `workers` misses none; the tasks that have ended leave `workers` then.
-/
public def EntryWork.start (work : Std.Mutex EntryWork) (n : Nat := 1) : BaseIO Unit :=
  work.atomically do
    for _ in [:n] do
      let w ← get
      unless w.running < w.limit do return
      let some (act, w) := w.pop? | return
      let t ← BaseIO.asTask (prio := .dedicated) (EntryWork.worker work act)
      let live ← w.workers.filterM fun t => return !(← IO.hasFinished t)
      set {w with running := w.running + 1, mostRunning := max w.mostRunning (w.running + 1), workers := live.push t}

/--
Puts the entry `act`, which holds `weight` bytes by Lake's count, at the end of the queue of `work`, and starts a worker
if fewer than `EntryWork.limit` run. Then, while the queue holds more than `EntryWork.maxBytes` and the limit is below
`EntryWork.writers`, the limit rises by one and one more worker starts, which takes the oldest entry; each rise and
each start is a locked step of its own. The caller returns at once, so that its module's importers go on, unless
`writers` workers run and the queue still holds more than `maxBytes`: then it takes the oldest entry and runs it
itself, one at a time, each taken in a locked step of its own, until the queue holds no more. It waits for nothing:
where it would stand still on its thread of the task pool, it does the work that bounds the queue. So the queue stays
bounded when the workers fall behind the jobs, whatever the number of modules and of jobs that end at once.
-/
public def EntryWork.submit (work : Std.Mutex EntryWork) (act : BaseIO Unit) (weight : Nat) : BaseIO Unit := do
  work.atomically (m := BaseIO) <| modify fun w =>
    let w := w.push act weight
    {w with longest := max w.longest w.waiting, mostBytes := max w.mostBytes w.bytes}
  EntryWork.start work
  repeat
    let raised ← work.atomically (m := BaseIO) <| modifyGet fun w =>
      if w.bytes > w.maxBytes && w.limit < w.writers then (true, {w with limit := w.limit + 1}) else (false, w)
    unless raised do break
    EntryWork.start work
  repeat
    let old? ← work.atomically (m := BaseIO) <| modifyGet fun w =>
      if w.bytes > w.maxBytes && w.running ≥ w.writers then
        match w.pop? with
        | some (old, w) => (some old, {w with byJobs := w.byJobs + 1})
        | none => (none, w)
      else (none, w)
    let some old := old? | break
    old

/--
A Lean runtime that the build's keys bind (`Lake.localRuntimeDigest`): the `lean` and compile environment it was
measured for, and the digest (hex) its first measurement in the build gave, `none` when it could not be measured.
-/
public structure RuntimePin where
  lean : FilePath
  env : Array (String × String)
  digest? : Option String

/--
`lean --runtime-digest` run with `env` and nothing inherited, through `Lake.outputProc` (`Lake.spawnProc`, as every
process Lake starts): the runtime digest (hex), `none` when it cannot be measured: `lean` refuses to measure a runtime
with a mapping that matches no file at its path (a deleted file or a `memfd`, src/runtime/runtime_digest.cpp
`open_matched` and `lean_runtime_digest_startup`) and exits with an error. With `stampsOut?`, `lean` also writes there
the digest with the stamps of the files it hashed (`--runtime-stamps-out`), which each compile of the build is handed
(`--runtime-stamps`, `UsageContext.runtimeStamps?`) and takes in place of hashing those files again while each is the
object of that stamp; it writes nothing where a file changed while it hashed it or in the two seconds before. With
`stampsIn?`, the measurement is handed such a file in the same way (a later check of the build, `Lake.checkToolchain`):
`lean` gives its digest where it maps the same files, each with its stamp, and hashes them otherwise.
-/
public def measureRuntime (lean : FilePath) (env : Array (String × String)) (stampsOut? : Option FilePath := none)
    (stampsIn? : Option FilePath := none) : BaseIO (Option String) := do
  let args := #["--runtime-digest"] ++ (stampsIn?.map (s!"--runtime-stamps={·}")).toArray ++
    (stampsOut?.map (s!"--runtime-stamps-out={·}")).toArray
  let out? ← (outputProc {
    cmd := lean.toString, args, env := env.map (fun (n, v) => (n, some v))
    inheritEnv := false}).toBaseIO
  let .ok out := out? | return none
  let d := out.stdout.trimAscii.copy
  let hex (c : Char) := c.isDigit || ('a' ≤ c && c ≤ 'f')
  if out.exitCode == 0 && d.length == 64 && d.all hex then return some d else return none

/--
What a build's decisions share (`Lake.Usage.decide`): the store, which holds the build's memo and the control the build
reads once, when it first needs it (`Lake.Usage.Store.control`); the toolchain's admission when the build started,
with what it pinned (`start`), and the directory its verification falls back to when the toolchain's own is not
writable; the toolchain facts (`UsageToolchain`, made on first use); the SHA-256 of each module's `.qcontrib` as the job
that made or kept its outputs recorded it; and what the build publishes outside the workspace, which it writes once a
check of the toolchain against the pin passes and its commit record covers it (`Lake.commitCheckpoint`): the entries
of its compiles, and the queue of its other publications (Lake cache mappings, remote cache queue lines).
-/
public structure UsageContext where
  store : Lake.Usage.Store
  /-- The toolchain's admission when the build started (`Lake.Usage.admitToolchain`), with its pin, against which
  every later check of the build compares (`Lean.Toolchain.admitAgainst`); else the first file that differs, with why.
  `none` for a toolchain without `compilerDigest`, which has no admission. -/
  start : Option (Except (FilePath × String) Lean.Toolchain.Pin)
  /-- What the next check of the toolchain compares with: `start`'s pin, or the one the last check gave. Only a
  checkpoint reads or writes it, under `checkFailed`. -/
  pin : IO.Ref (Option Lean.Toolchain.Pin)
  verifiedFallback : FilePath
  toolchain : Std.Mutex (Option (Except String UsageToolchain))
  contribs : Std.Mutex (Lean.NameMap Sha256)
  /-- Each entry to write, the newest first. A list, as `pending` is. -/
  entries : Std.Mutex (List Lake.Usage.Entry)
  /-- The build's publications outside the workspace but its store entries, the newest first
  (`Lake.publishAfterAdmission`); a checkpoint takes those queued before it, in the order the build made them
  (`Lake.commitCheckpoint`). A list: the runtime never changes in place an object that it marked as reachable from
  several threads, as everything held here is, so each push onto an array held here would copy the whole array, under
  the mutex, in a build that queues a publication for each module. -/
  pending : Std.Mutex (List PendingPublication)
  /-- How many publications the build queued (`Lake.publishAfterAdmission`), which a verbose build says at its end. -/
  queued : IO.Ref Nat
  /-- The store entries behind their modules' jobs, which the build's end waits for (`Lake.settleBuild`). -/
  entryWork : Std.Mutex EntryWork
  /-- The first failure to write the store (its path and why), after which the build writes no entry; reported once, at
  the build's end (`Lake.settleBuild`). A lost entry loses keeps, never soundness. -/
  storeUnwritable : Std.Mutex (Option String)
  /-- The first check of the toolchain against `start` that failed during the build, with why; then no later
  checkpoint commits, and the build fails at its end (`Lake.settleBuild`). Checkpoints hold it while they run, so they
  run one at a time. -/
  checkFailed : Std.Mutex (Option String)
  /-- Set when the build's jobs have ended: the checkpoint timer (`Lake.startCheckpoints`) then stops. -/
  stopCheckpoints : IO.Ref Bool
  /-- The warnings of the checkpoints that the timer ran, which the build logs at its end (`Lake.settleBuild`). -/
  checkpointWarnings : Std.Mutex (Array String)
  /--
  The Lean runtimes the build's keys bind, by `lean` and compile environment (`Lake.localRuntimeDigest`): the first
  measurement in the build is its pin. Every check of the build measures each again (`Lake.commitCheckpoint`): a
  change fails the check, and the segment does not commit, as a toolchain replacement does (plan task 4.21).
  -/
  runtimes : Std.Mutex (Std.HashMap String RuntimePin)
  /-- The build's checkpoint (`Lake.commitCheckpoint`), which an input lock's release runs when another Lake process
  waits on the lock (`Lake.InputLock.releasePublishing`); nothing before the build starts its checkpoints, nor after
  `settleBuild` has run the last one (it lets go of the checkpoint, which holds the build context). -/
  checkpointNow : IO.Ref (BaseIO Unit)
  /-- The toolchain's manifest, read and parsed once per build (`mkBuildContext`), or why it could not be: what the
  toolchain facts, the toolchain traces, the decisions and the read checks take of it. A manifest changed
  during the build fails the admission at its end (`writeUsageEntries`), which then writes no entry. -/
  manifest : Except String Lean.Toolchain.Manifest := .error "not read"
  /-- `lean --runtime-digest` in the environment a compile gets (`measureRuntime`), started when the build began, so
  that the process overlaps the admission; the build's runtime pin takes it for the key
  `runtimeDigestKey` (`Lake.localRuntimeDigest`). -/
  runtimeDigest : Task (Option String) := .pure none
  /-- The `lean` and compile environment that `runtimeDigest` measured, as `Lake.localRuntimeDigest` keys its pins. -/
  runtimeDigestKey : String := ""
  /-- Where `runtimeDigest`'s `lean` writes its measurement with the stamps of the files it hashed (`measureRuntime`),
  which each local compile is handed (`lean --runtime-stamps`): `lean` takes that digest in place of hashing only where
  it mapped the same files outside the toolchain, each the object of its stamp, so a file of another build or of another
  environment is never taken for this one; `none` without a measurement. -/
  runtimeStamps? : Option FilePath := none
  /-- The faults planted in the build, for a test's control (`Lake.Usage.readPlants`). -/
  plants : Lake.Usage.Plants := {}
  /-- Whether the first compile of a module records its questions too (`ModulePreSetup.recordsQuestions`):
  `LAKE_USAGE_FIRST_QUESTIONS=0` turns it off, which makes the store smaller and the first edit after a first build
  dearer. -/
  firstQuestions : Bool := true
  /-- Whether a compile that records its questions also writes them with their answers, as the module's question trace
  (`Module.qtraceFile`): `LAKE_USAGE_FULL_TRACE=1`, or a switch of `delta` that answers questions. For tests and
  measurements: no other decision reads a trace. -/
  fullTrace : Bool := false
  /-- Whether the self-check of a compile that gets an entry also reads the files of its closure
  (`Lake.Usage.SelfCheck.run`): `LAKE_USAGE_SELF_CHECK=1`, for tests. -/
  selfCheck : Bool := false
  /-- How the build's decisions compare (`Lake.Usage.DeltaOpts.ofPlants`). -/
  delta : Lake.Usage.DeltaOpts := {}
  /-- For each workspace module a setup named, whether each of its imports that no package provides names a module the
  toolchain's manifest lists (`Lake.toolchainBoundaryListed`, W2): taken once a module a build. A persistent map, as
  `BuildContext.importIds` is. -/
  toolchainBoundary : Std.Mutex (Lean.PHashMap Lean.Name Bool)
  /-- By path: whose code the native files of this build hold. A second pass notes its own. -/
  natives : Std.Mutex (Lean.PersistentHashMap String NativeOrigin)
  /-- The digest of the Lake that runs the build, if it is known (`Lake.HandedLoads.lake?`). -/
  lake? : Option String := none

/-- The traces of the toolchain's files that its stamp (`BuildContext.leanTrace`) does not cover
(`Lake.toolchainTraces`). -/
public structure ToolchainTraces where
  /-- The files that an import loads of the toolchain's modules outside the compiler, which the import traces of a
  module that imports one hold (`Lake.addToolchainImport`). -/
  modules : BuildTrace
  /-- The files that a native compile of a Lean C file can read (`Lake.nativeCompileFile`): the toolchain's headers,
  and its bundled C compiler, linker and archiver with the files they load. Every such compile's trace holds it. -/
  nativeCompile : BuildTrace
  /-- The files that a native link with Lean's flags can read (`Lake.nativeLinkFile`): those of `nativeCompile`, Lake's
  own libraries, and the libraries of `lib/lean` that the flags name. Every such link's trace holds it. -/
  nativeLink : BuildTrace
  /-- The files of `leanir` outside the compiler's identity (`Lake.leanirFile`): `bin/leanir`, the `LeanIR` modules'
  parts and library, and the toolchain's shared libraries it loads. The trace of every module whose code generation is
  postponed holds it, and so does the trace of that code generation (`Lake.leanirTrace`). -/
  leanir : BuildTrace
  /-- The real paths of the files of the toolchain's native-tool bundle (`Lake.nativeCompileFile`), which admission
  verified against the manifest: a native step reuses its output only when every tool it runs is one of them or is
  machine code, which its identity binds (`Lake.Internal.nativeReuse`). Empty for a toolchain without a readable manifest. -/
  bundle : Array String

/-- A Lake context with a build configuration and additional build data. -/
public structure BuildContext extends BuildConfig, Context where
  leanTrace : BuildTrace
  toolchainTraces : ToolchainTraces
  leanIncludeDirs : Array (Option (FilePath × BuildTrace))
  registeredJobs : JobQueue
  /-- Read-through failures that `finalizeBuild` writes to `remote-status-read.json`. -/
  remoteReadStatus : IO.Ref RemoteReadStatus
  /-- Counts and state for the build-service end-of-build line (`lake: remote: …`, contract C5.1). -/
  remoteStats : IO.Ref RemoteStats
  /--
  The build's module service and promotion state, which `Lake.Build.Module` keeps here (`moduleBuildState`). It is
  `Dynamic` because its type is defined there, and `Workspace.startBuild` makes a new, empty cell for each build.
  -/
  moduleBuildState? : Option (Std.Mutex (Option Dynamic)) := none
  /-- The build's native artifacts and promotions, which `Lake.Build.RemoteExec` keeps here (`nativeBuildState`), as
  `moduleBuildState?` holds the modules'. -/
  nativeBuildState? : Option (Std.Mutex (Option Dynamic)) := none
  /--
  The build's module lines of `LAKE_REMOTE_EXEC_LOG` that wait for its end, which `Lake.Build.RemoteExec` keeps here
  (`deferModuleLine`), as `nativeBuildState?` holds its native state. `mkBuildContext` makes this cell, not
  `Workspace.startBuild`, because the end of the build (`flushModuleLines`) gets the context from before
  `startBuild`.
  -/
  deferredModuleLines : Std.Mutex (Option Dynamic)
  /-- What the build asked the build service about the held outputs of its kept modules (`Lake.Build.Presence`). -/
  presence : Std.Mutex HeldQueue
  /--
  Input-to-output(s) map for hashes of the tracked package's artifacts.
  If `none`, tracking outputs is disabled for this build.
  -/
  outputsRef? : Option CacheRef := none
  /--
  Cancellation token for the build. Once the token is set, job continuations
  (e.g., `Job.mapM` / `Job.bindM`) error instead of scheduling new work;
  already-running tasks complete normally. If `none`, cancellation is disabled.
   Reporting assumes that a counted failure exists when the token is set. The build monitor sets it after one
   (`BuildConfig.failFast`); a refused keep sets it too (`cancelRefusedPass`), in a pass whose result is not reported.
  -/
  cancelTk? : Option IO.CancelToken := none
  /-- The stamp files of the workspace's packages as the build found them (`openStamps`). -/
  stamps : StampView := {}
  /--
  The workspace's module-times record: compile priorities read at the start of the build, and the
  compile times recorded during it. `none` when the build does not compile (`checkNoBuild`).
  -/
  moduleTimes? : Option ModuleTimes := none
  /--
  The cell of each module that a setup outside the module system has walked (`Lake.ModuleCell`, by module name), made
  once per build. The values are `Dynamic` because `Lake.ModuleCell` holds Lake's build types. Concurrent jobs share
  it, so the map is persistent: an update copies only the nodes it changes.
  -/
  moduleCells : Std.Mutex (Lean.PHashMap Lean.Name Dynamic)
  /-- The sink of the decision records, if `LAKE_USAGE_DECISIONS` names a file. -/
  decisionSink? : Option DecisionSink
  /-- What the build's decisions share (`UsageContext`). -/
  usage : UsageContext
  /--
  The hash of each file this build hands compiles as an import artifact, by its absolute normalized path, with the
  object (device, inode and state, `Lake.stateOf`) that Lake stored with that hash (`Lake.recordImportIds`): taken
  around the read that gave the hash, after Lake's own steps on the file since; none yet where Lake holds none that is
  still the object at the path: a compile that is handed the file reads its bytes, and records the object here if they
  are the ones hashed (`Lake.Module.hashedImports`). `none` for a file that two artifacts of the build gave different
  hashes. A compile's open of an import artifact is keyed only if it reached the object
  recorded here (`Lake.ModuleReads.ofLeanRecord`).

  A persistent map, since every module of every build adds to it: a value that threads share is never updated in place, so
  an array-backed map is copied whole at each insertion, under this lock.
  -/
  importIds : Std.Mutex (Lean.PHashMap String (Option (Hash × Option ((UInt64 × UInt64) × String))))
  /-- The hash of each file that this build read at rest as a module's output (`Lake.Module.outputAtRest`), by the
  object (device, inode and state, `Lake.stateOf`): modules whose outputs have the same bytes share one file through the
  artifact cache, and most modules' read records do. A persistent map, as `importIds` is. -/
  outputObjs : Std.Mutex (Lean.PHashMap ((UInt64 × UInt64) × String) Hash)
  /-- For each module whose outputs this build could not read at rest, which one and why
  (`Lake.Module.outputAtRest`): the reason its compile then names. -/
  notAtRest : Std.Mutex (Lean.NameMap String)
  /-- The stage directories this build has cleared of the directories that dead compiles left
  (`Lake.Package.removeStaleStages`). -/
  sweptStages : Std.Mutex (Std.HashSet String)

/-- A transformer to equip a monad with a `BuildContext`. -/
public abbrev BuildT := ReaderT BuildContext

/-- A monad equipped with a Lake build context. -/
public abbrev MonadBuild (m : Type → Type u) :=
  MonadReaderOf BuildContext m

public instance [Pure m] : MonadLift LakeM (BuildT m) where
  monadLift x := fun ctx => pure <| x.run ctx.toContext

@[inline] public def getBuildContext [MonadBuild m] : m BuildContext :=
  readThe BuildContext


@[inline] public def getLeanTrace [Functor m] [MonadBuild m] : m BuildTrace :=
  (·.leanTrace) <$> getBuildContext

@[inline] public def getBuildConfig [Functor m] [MonadBuild m] : m BuildConfig :=
  (·.toBuildConfig) <$> getBuildContext

@[inline] public def getModuleTimes? [Functor m] [MonadBuild m] : m (Option ModuleTimes) :=
  (·.moduleTimes?) <$> getBuildContext

@[inline] public def getStamps [Functor m] [MonadBuild m] : m StampView :=
  (·.stamps) <$> getBuildContext

@[inline, inherit_doc BuildConfig.oldMode]
public def getIsOldMode [Functor m] [MonadBuild m] : m Bool :=
  (·.oldMode) <$> getBuildConfig

@[inline, inherit_doc BuildConfig.trustHash]
public def getTrustHash [Functor m] [MonadBuild m] : m Bool :=
  (·.trustHash) <$> getBuildConfig

/-- Whether the build may start no build action: under the user's `--no-build` (`BuildConfig.noBuild`), or in a
reader's run (`BuildConfig.heldReader`). -/
@[inline] public def getNoBuild [Functor m] [MonadBuild m] : m Bool :=
  (fun cfg => cfg.noBuild || cfg.heldReader) <$> getBuildConfig

@[inline, inherit_doc BuildConfig.heldReader]
public def getHeldReader [Functor m] [MonadBuild m] : m Bool :=
  (·.heldReader) <$> getBuildConfig

@[inline, inherit_doc BuildConfig.noRestore]
public def getNoRestore [Functor m] [MonadBuild m] : m Bool :=
  (·.noRestore) <$> getBuildConfig

@[inline, inherit_doc BuildConfig.verbosity]
public def getVerbosity [Functor m] [MonadBuild m] : m Verbosity :=
  (·.verbosity) <$> getBuildConfig

@[inline] public def getIsVerbose [Functor m] [MonadBuild m] : m Bool :=
  (· == .verbose) <$> getVerbosity

@[inline] public def getIsQuiet [Functor m] [MonadBuild m] : m Bool :=
  (· == .quiet) <$> getVerbosity

@[inline, inherit_doc BuildConfig.leanOptOverrides]
public def getLeanOptOverrides [Functor m] [MonadBuild m]
    : m (Lean.NameMap Lean.LeanOptions) :=
  (·.leanOptOverrides) <$> getBuildConfig

@[inline, inherit_doc BuildConfig.macosxDeploymentTarget?]
public def getMacOSXDeploymentTarget? [Functor m] [MonadBuild m] : m (Option String) :=
  (·.macosxDeploymentTarget?) <$> getBuildConfig
