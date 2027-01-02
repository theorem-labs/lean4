/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Build.Job.Monad
public import Lake.Config.Monad
public import Lake.Util.ReadBroker
import Lake.Config.PushQueue
public import Lake.Config.RemoteCache
import Lake.Util.Url

/-! # Shared Remote Cache in Builds

How a build reads the input-to-output mappings of the shared remote cache that `LAKE_REMOTE_CACHE`
names after a miss in the local cache (`readRemoteOutputs?`), and how it queues the outputs that it
compiled for `lake cache push` (`queueRemotePush`).

Each read is bounded (`remoteReadLimits`). A build stops reading the remote cache once
`remoteReadTimeoutLimit` reads in a row got no answer from it for the stall time: they waited for a
remote that did not answer, or could not reach it (see `noteRemoteRead`). Its targets then compile,
and while the reads are stopped, one probe read at most every `remoteReadProbeSecs` (see
`probeRemoteRead`) checks whether the remote answers again: a probe that gets an answer resumes the
reads.
-/

open System Lean

namespace Lake

/--
Returns the `s3` cache service named `name`, which the shared remote cache uses (see
`LAKE_REMOTE_CACHE`), or an error if no service has that name or the service has another kind.
-/
public def LoadedLakeConfig.findRemoteCacheService?
  (cfg : LoadedLakeConfig) (name : String)
: Except String CacheService := do
  let some service := cfg.cacheServices.find? (.mkSimple name)
    | throw s!"remote cache service `{name}` is not configured"
  if service.isReservoir then
    throw s!"remote cache service `{name}` must have kind `s3`"
  return service

/-- The build key of the current job's target, which names the target in remote mappings. -/
public def currentRemoteCacheTarget : JobM String := do
  let key :: _ ← getCallStack
    | error "could not determine the current build key for remote cache lookup"
  return key.toString

/--
Records a failed read from the shared remote cache in the build's read status (which
`finalizeBuild` writes to `Cache.readStatusFile`) and returns its description: the messages of
`log`, the log of the read, or `default` if it has none.
-/
public def recordRemoteReadFailure (log : Log) (default : String) : JobM String := do
  let msg := log.entries.foldl (init := "") fun msg entry =>
    if msg.isEmpty then entry.message else s!"{msg}\n- {entry.message}"
  let msg := if msg.isEmpty then default else msg
  let status := (← getBuildContext).remoteReadStatus
  liftM (m := BaseIO) <| status.modify (·.add msg)
  return msg

/--
Whether this build has stopped reading the shared remote cache (see `noteRemoteRead`). Also logs,
at verbose level, each resumption of the reads that no job has logged yet: a probe read ends in no
job (see `probeRemoteRead`), so the next read of the build, or the end of the build, logs what it
did.
-/
public def remoteReadsStopped : JobM Bool := do
  let status := (← getBuildContext).remoteReadStatus
  let s ← status.get
  unless s.notices.isEmpty do
    let notices ← liftM (m := BaseIO) <| status.modifyGet fun s =>
      (s.notices, {s with notices := #[]})
    notices.forM logVerbose
  return s.stopped?.isSome

/--
Fails the current job as canceled if the build was canceled (`--fail-fast` after a failure).
Lake checks a job between its steps (see `Job.bindM`), but a read of the shared remote cache
gives this job's worker up and can take seconds, in which another job's failure can end the
build: without this check, every job that was reading would still compile.
-/
public def cancelIfBuildCanceled : JobM Unit := do
  if let some tk := (← getBuildContext).cancelTk? then
    if ← tk.isSet then
      Job.cancelJob

/--
Queues a write that leaves the workspace (a Lake cache mapping, a remote cache queue line) until the build's next
checkpoint whose check of the toolchain against its start pin passes (`UsageContext.pending`, `Lake.commitCheckpoint`):
that checkpoint writes the build's commit record before it, so no build sees a result of this one before its commit.
`abort` runs instead of `publish` when a check fails (e.g., to mark a claim `failed`), or at the end of a build whose
toolchain was not admitted at its start.
-/
public def publishAfterAdmission (what : String) (publish : IO Unit) (abort : IO Unit := pure ()) : JobM Unit := do
  let usage := (← getBuildContext).usage
  usage.pending.atomically (m := BaseIO) (modify ({what, publish, abort} :: ·))
  usage.queued.modify (· + 1)

/--
The read status after a read of the shared remote cache that was sent at `sentAt` and ended at
`now` (both `IO.monoMsNow`), from what its sends saw (`meter`, see `ReadBroker.Meter`) and whether
it `failed`, and what to log if the read stopped or resumed the reads (see `noteRemoteRead`). A
read sent before the build last stopped or resumed its reads changes nothing, and only a `probe`
(see `probeRemoteRead`) resumes them.
-/
public def RemoteReadStatus.noteRead
  (s : RemoteReadStatus) (meter : ReadBroker.Meter) (failed : Bool) (sentAt now : Nat)
  (probe := false)
: RemoteReadStatus × Option String :=
  let stallMs := remoteReadLimits.stallSecs * 1000
  let timedOut := failed && meter.transferMs ≥ stallMs
  let unreachable := failed && meter.unreachable && !meter.answered
  if sentAt < s.changedAt then
    (s, none)
  else if !(timedOut || unreachable) then
    let s := {s with unansweredInRow := 0}
    if probe && meter.answered && s.stopped?.isSome then
      let msg := s!"resumed reading the remote cache: a probe read got an answer \
        {now - s.changedAt} ms after the stop"
      ({s with stopped? := none, changedAt := now, resumes := s.resumes + 1}, some msg)
    else
      (s, none)
  else
    let n := s.unansweredInRow + 1
    let start := now - min meter.transferMs stallMs
    let since := if s.unansweredInRow == 0 then start else min s.unansweredSince start
    let s := {s with unansweredInRow := n, unansweredSince := since}
    if s.stopped?.isNone && n ≥ remoteReadTimeoutLimit && now - since ≥ stallMs then
      let msg := s!"stopped reading the remote cache: {n} reads in a row waited for it and \
        failed (the transfers of the last one took {meter.transferMs} ms); a probe read goes at \
        most every {remoteReadProbeSecs} s, and the reads resume once one gets an answer"
      ({s with stopped? := some msg, changedAt := now, stops := s.stops + 1,
               probeAt := now + remoteReadProbeSecs * 1000}, some msg)
    else
      (s, none)

/--
Records how a read of the shared remote cache that was sent at `sentAt` (`IO.monoMsNow`) ended,
from what its sends saw (`meter`, see `ReadBroker.Meter`). A read that failed adds one to the
build's reads in a row that got no answer if its transfers took at least the stall time of
`remoteReadLimits` (the remote did not answer), or if no try of it got an HTTP answer and its last
try could not reach the remote (a name that did not resolve, or a refused connection). Any other
read resets them: a read that got an HTTP answer at once, of any status (a 404 miss, a 403), was
answered. The time a read waited before a transfer (for the token command, for a run of the read
broker, or for a retry) is not in its transfers' time: a read can wait long behind others without
waiting for the remote.

The build stops reading the remote cache (`remoteReadsStopped`) at the first read that makes the
row both `remoteReadTimeoutLimit` reads long and the stall time long. A read starts the row its
transfers' time before it was recorded (the wait before a retry is not in it), but at most the stall
time, so a row of reads that each waited the stall time is always that long. A read that could not
reach the remote fails within about a second (a refused connection at once, a name that did not
resolve after one retry), so a remote that is unreachable for the whole build would otherwise cost
such a read for each target. But many reads go at once, and an outage of a moment (e.g., while a
proxy restarts) can fail many of them together: such reads stop the reads only once they have gone
on for the stall time with no answered read between them.

While the reads are stopped, the build probes the remote (see `probeRemoteRead`): the first probe
that gets an HTTP answer without waiting the stall time resumes them. A read sent before the stop,
or before the last resumption, counts for nothing: the reads that end after a stop or a resumption
but were sent before it (such as retries of reads of a remote that does not answer) say nothing
about the remote since. Each stop is logged at verbose level by the read that caused it, and each
resumption by the next read of the build (or at the end of the build); both are counted in the
read status (`Cache.readStatusFile`), but for a probe still in flight when the build ends.
-/
public def noteRemoteRead
  (meter : ReadBroker.Meter) (failed : Bool) (sentAt : Nat)
: JobM Unit := do
  let now ← IO.monoMsNow
  let status := (← getBuildContext).remoteReadStatus
  let notice? ← liftM (m := BaseIO) <| status.modifyGet fun s =>
    let (s, notice?) := s.noteRead meter failed sentAt now
    (notice?, s)
  if let some msg := notice? then
    logVerbose msg

/-- The task of the last probe read this process started (`probeRemoteRead`). -/
builtin_initialize remoteReadProbeTask : IO.Ref (Option (Task Unit)) ← IO.mkRef none

/--
The longest one try of a probe read takes, in milliseconds: the read broker stops a `curl` run
`transferMaxSecs` of its largest body (a mapping's, `remoteMappingMaxFileSize`) and 10 s more after
the run starts (`ReadBroker.runCurl`).
-/
def remoteReadProbeTryMs : Nat := (transferMaxSecs remoteMappingMaxFileSize + 10) * 1000

/--
Waits for the probe read in flight (`probeRemoteRead`), if any, for at most one try
(`remoteReadProbeTryMs`), as the runtime does when `main` returns: an exit that cuts the probe leaves
its `curl` run's config file, which can hold the cache token, in the temporary directory.
-/
public def awaitRemoteReadProbe : BaseIO Unit := do
  if let some t ← remoteReadProbeTask.get then
    discard <| waitUntil t ((← IO.monoMsNow) + remoteReadProbeTryMs)

/--
While this build has stopped reading the shared remote cache, sends a probe read of `url` (the
mapping of a read that the stop skipped) if no probe is in flight and `remoteReadProbeSecs` have
passed since the stop or since the last probe started. The probe goes on in the background: the
job that skipped its read compiles its target and does not wait for it, so a remote that does not
answer costs no target any time; only a probe still in flight when the build ends holds Lake's
exit, for at most one try (a probe is not tried again: the next probe is its retry), also when Lake
ends the process itself (`awaitRemoteReadProbe`). Its body is not used. It counts toward the stop as
any read does (see `noteRemoteRead`), so a probe that gets an answer resumes the reads; the next read
of the build, or the end of the build, logs what it did (see `remoteReadsStopped`).
-/
def probeRemoteRead (url : String) (tmpDir : FilePath) (cacheToken : Bool) : JobM Unit := do
  let status := (← getBuildContext).remoteReadStatus
  let sentAt ← IO.monoMsNow
  let due ← liftM (m := BaseIO) <| status.modifyGet fun s =>
    if s.stopped?.isSome && !s.probing && sentAt ≥ s.probeAt then
      (true, {s with probing := true, probes := s.probes + 1,
                     probeAt := sentAt + remoteReadProbeSecs * 1000})
    else
      (false, s)
  unless due do
    return
  let probe : BaseIO Unit := do
    let meter ← IO.mkRef ({} : ReadBroker.Meter)
    let body? ← (ReadBroker.getUrl? url tmpDir (cacheToken := cacheToken) remoteMappingMaxFileSize
      {remoteReadLimits with retries := 0} meter).run?'
    let m ← meter.get
    let now ← IO.monoMsNow
    status.modify fun s =>
      let (s, notice?) := s.noteRead m body?.isNone sentAt now (probe := true)
      let s := {s with probing := false}
      notice?.elim s fun msg => {s with notices := s.notices.push msg}
  let task ← liftM (m := BaseIO) <| BaseIO.asTask probe (prio := .dedicated)
  liftM (m := BaseIO) <| remoteReadProbeTask.set (some task)

/--
Runs `read`, a read of the shared remote cache, with a `ReadBroker.Meter` of its sends, which it
adds to, and records how the read ended (see `noteRemoteRead`).
-/
@[inline] public def timeRemoteRead (read : IO.Ref ReadBroker.Meter → JobM α) : JobM α := do
  let sentAt ← IO.monoMsNow
  let meter ← IO.mkRef ({} : ReadBroker.Meter)
  try
    let a ← read meter
    noteRemoteRead (← meter.get) false sentAt
    return a
  catch e =>
    noteRemoteRead (← meter.get) true sentAt
    throw e

/--
Whether this build may reuse outputs that carry the keep `k?` (`RemoteOutputs.usageKeep?`, `CacheOutput.usageKeep?`,
`SavedTrace.usageKeep?`): outputs no keep restored, always; a keep's, only when this build read the usage control (C4,
`ctl/cutoff`), it is on, it names the keep's store, and its generation is the keep's, and this Lake is the one that the keep
names, if it names one. A generation means something only inside one store's control lineage: another store, another
generation, another Lake, or an off control sends the module to the decision.
-/
public def usageKeepCurrent (k? : Option UsageKeep) : JobM Bool := do
  let some k := k? | return true
  let usage := (← getBuildContext).usage
  unless k.lake?.all (usage.lake? == some ·) do return false
  match ← usage.store.control with
  | .ok c => return c.enabled && c.store == some k.store && c.generation == k.generation
  | .error _ => return false

/--
The keep a decision of this build stamps on the outputs it keeps (`usageKeep`): the store identity and generation of the
control this build read, if it is on and names a store; else `none`, and the decision keeps nothing (`Lake.Usage.decide`
refuses such a control).
-/
public def currentUsageKeep? : JobM (Option UsageKeep) := do
  match ← (← getBuildContext).usage.store.control with
  | .ok c => return if c.enabled then c.store.map fun store => {store, generation := c.generation} else none
  | .error _ => return none

/--
**For internal use only.**
Reads the remote mapping of `inputHash` for `target` from the shared remote cache that
`LAKE_REMOTE_CACHE` names, if any, and stores it as the local mapping: over an existing local
mapping only with `replace` (one that could not be used, e.g., because its artifacts were pruned).
Returns the mapping just validated, even when another writer wins the local mapping file.
A mapping that does not name this input, target and source hash (`srcHash?`, for a module), or
whose artifacts could not be cache files, is refused. Every failure but a missing mapping is
recorded (see `recordRemoteReadFailure`), and each is a miss. The read is bounded
(`remoteReadLimits`). While the build has stopped reading the remote cache (`remoteReadsStopped`),
the read is not sent, and is a miss; its URL may go as a probe (see `probeRemoteRead`).
-/
public def readRemoteOutputs?
  (inputHash : Hash) (pkg : Package) (target : String) (srcHash? : Option Hash)
  (replace := false)
: JobM (Option CacheOutput) := do
  let ws ← getWorkspace
  let some serviceName := ws.lakeEnv.remoteCache?
    | return none
  let stopped ← remoteReadsStopped
  try
    let service ← match ws.lakeConfig.findRemoteCacheService? serviceName with
      | .ok service => pure service
      | .error e => error e
    let scope := remoteCacheScope ws.lakeEnv.toolchainStamp pkg.cacheScope
    let url := service.remoteMappingUrl scope inputHash
    let tmpDir := (← getLakeCache).dir
    let cacheToken := service.sendsCacheToken url
    if stopped then
      probeRemoteRead url tmpDir cacheToken
      return none
    let contents? ← timeRemoteRead fun meter => liftM <|
      ReadBroker.getUrl? url tmpDir (cacheToken := cacheToken)
        remoteMappingMaxFileSize remoteReadLimits meter
    let some contents := contents?
      | logVerbose s!"remote cache mapping miss for input `{inputHash}` at {url}"
        return none
    let json ← match Json.parse contents with
      | .ok json => pure json
      | .error e => error s!"remote mapping is invalid JSON: {e}"
    let mapping ← match RemoteCacheMapping.fromJson? json with
      | .ok mapping => pure mapping
      | .error e => error s!"remote mapping is invalid: {e}"
    unless mapping.inputHash == inputHash do
      error s!"remote mapping inputHash mismatch: expected {inputHash}, got {mapping.inputHash}"
    unless mapping.target == target do
      error s!"remote mapping target mismatch: expected {target}, got {mapping.target}"
    unless mapping.srcHash? == srcHash? do
      error s!"remote mapping srcHash mismatch"
    match mapping.checkedArtifactDescrs with
    | .ok _ => pure ()
    | .error e => error s!"remote mapping is invalid: {e}"
    -- A mapping a keep published under another store, control generation or Lake is stale (C4): the module goes to the
    -- decision
    unless ← usageKeepCurrent mapping.usageKeep? do
      logVerbose s!"remote cache mapping for input `{inputHash}` is stale: a keep published it under \
        {(mapping.usageKeep?.map fun k => s!"store {k.store} at control generation {k.generation}\
          {(k.lake?.map (s!" by the Lake {·}")).getD ""}").getD "no control"}"
      return none
    let cache ← getLakeCache
    let act := cache.writeOutputs pkg.cacheScope inputHash mapping.data service.name?
      (some (.ofString scope)) (log := mapping.log) (sha256? := some mapping.sha256)
      (overwrite := replace) (usageKeep? := mapping.usageKeep?)
    if let .error e ← act.toBaseIO then
      error s!"could not write remote mapping to local cache: {e}"
    return some <| Cache.remoteOutput mapping.data service.name? (.ofString scope) mapping.log mapping.sha256
      mapping.usageKeep?
  catch e =>
    let msg ← recordRemoteReadFailure (← takeLogFrom e) "remote cache read failed"
    -- Cache failures remain verbose so --wfail and --iofail builds still compile locally.
    logVerbose s!"remote cache read for input `{inputHash}` failed:\n{msg}"
    return none

/--
**For internal use only.**
Appends outputs that this Lake process just compiled, or just kept from the usage store with the keep's store and
control generation `usageKeep?` (C4), to the write-back queue of the shared remote cache (`Cache.appendPushQueue`), which
`lake cache push` uploads, if the queue is on (see `Env.remoteCacheQueueService?`), with the generation of the input's
claim (`claimGeneration?`) if the build held it. The line is appended by the build's next checkpoint whose check passes
(`publishAfterAdmission`); `abort` runs when it does not, or when the line cannot be appended. Call it only where this
process ran the compiler or linker that produced `data` (see `JobState.built`), or where its decision kept them and it
checked each part against the store entry's digest: never for outputs that were replayed, unpacked, fetched or restored
otherwise. Returns whether the outputs are queued for the build's end.
-/
public def queueRemotePush
  (pkg : Package) (inputHash : Hash) (target : String) (srcHash? : Option Hash)
  (data : Json) (log : Log) (claimGeneration? : Option String := none) (usageKeep? : Option UsageKeep)
  (abort : IO Unit := pure ())
: JobM Bool := do
  let ws ← getWorkspace
  let some service := ws.lakeEnv.remoteCacheQueueService?
    | return false
  let entry : RemotePushEntry := {
    service, inputHash, target, srcHash?, data, claimGeneration?, usageKeep?
    remoteScope := remoteCacheScope ws.lakeEnv.toolchainStamp pkg.cacheScope
    -- As in the local mapping, verbose entries (which name the tree's paths) are not kept
    log := log.filter (·.level ≥ .info)
  }
  let cache := ws.lakeCache
  publishAfterAdmission s!"the remote cache queue line of `{target}`" (abort := abort) do
    try cache.appendPushQueue entry
    catch e =>
      abort
      throw e
  return true

