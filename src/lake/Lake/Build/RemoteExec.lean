/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Util.RemoteExec
public import Lake.Version
public import Lake.Build.RemoteStats
public import Lake.Build.Common
public import Lake.Build.Job.Monad
public import Lake.Config.Monad
public import Lake.Config.Module
public import Lean.Setup
import Init.Data.Iterators.Consumers.Collect
import Init.Data.String.Legacy
import Init.Data.String.Search
import Lake.Build.CcIdentity
import Lake.Build.InputLock
import Lake.Util.BuildSlots
import Lake.Util.Exit
import Lake.Util.Proc
import Lake.Util.Sha256
import Lean.Compiler.FFI
import Std.Data.HashMap
import Std.Time

/-! # Build-service mode for Lake

Lake translates its build actions to the reclient command line and keeps service output digests in
its build records. The module compile's inputs and outputs are chosen in `Build/Module.lean`.
-/

open System Lean

namespace Lake

/-- A build-service session for this process: the settings, the client, the remote sysroot
(`LAKE_REMOTE_EXEC_SYSROOT`, default the local one) and the local Lean's githash. -/
public structure RemoteSession where
  cfg : RemoteExecConfig
  client : RemoteExec.ClientConfig
  sysroot : FilePath
  toolchain : String
  leanGithash : String

/-- The platform of every action of the session (contract C2.1), a Lean module's and a native one's, as the request's
`platform` object. -/
public def RemoteSession.platformJson (s : RemoteSession) (target := "") : Json :=
  Json.mkObj [("OSFamily", "Linux"), ("arch", "x86_64"),
    ("memory", if s.cfg.largeModules.contains target then "large" else "std"),
    ("os", "linux"), ("toolchain", s.toolchain)]

/--
`t` with the session's timeout mixed in (the timeout rule of a service-mode job's trace): unchanged for the default,
so that a build with the default has the traces of a build outside service mode and replays its tree.
-/
public def RemoteSession.mixTimeout (s : RemoteSession) (t : BuildTrace) : BuildTrace :=
  if s.cfg.timeoutSecs == defaultRemoteTimeoutSecs then t else t.mix (pureTrace s.cfg.timeoutSecs "remote timeout")

/--
The native output trace includes the timeout rule and, with `LAKE_REMOTE_CACHE` selected,
a service marker. The marker keeps the output separate from the plain route's cache key.
-/
public def RemoteSession.mixNativeService (s : RemoteSession) (remoteCache : Bool) (t : BuildTrace) : BuildTrace :=
  let t := s.mixTimeout t
  if remoteCache then t.mix (pureTrace "service" "native output of service mode") else t

/-- The native libraries that a module's compile loads.
-/
public structure RemoteHead where
  sysroot : String
  /-- Each plugin's and dynlib's name in the action: in the input root, or under the remote sysroot. -/
  plugins : Array String
  dynlibs : Array String
  /-- Local path and input-root-relative path of each plugin/dynlib that the action takes by path (an `extern_lib`). -/
  inputFiles : Array (FilePath × String)
  /--
  Local path, input-root-relative path and output on the service of each plugin/dynlib that is a native artifact
  (`nativeServiceOutput`): the action takes its bytes by digest, not from a file on this machine.
  -/
  digestInputs : Array (FilePath × String × RemoteExec.RecordOutput)

/-! ## Invocation identity -/

def hexChars : Array Char :=
  #['0','1','2','3','4','5','6','7','8','9','a','b','c','d','e','f']

def byteHex (b : UInt8) : String :=
  String.ofList [hexChars[(b.toNat / 16)]!, hexChars[(b.toNat % 16)]!]

def mkRemoteInvocationId : IO String := do
  let bytes ← IO.getRandomBytes 16
  let mut s := ""
  let mut i := 0
  for b in bytes do
    if i == 4 || i == 6 || i == 8 || i == 10 then s := s ++ "-"
    s := s ++ byteHex b
    i := i + 1
  return s

/-- A fresh reclient invocation identifier for this Lake process. -/
builtin_initialize remoteInvocationId : String ← mkRemoteInvocationId

def remotePlatformFlag (toolchain : String) : String :=
  s!"OSFamily=Linux,arch=x86_64,memory=std,os=linux,toolchain={toolchain}"

def mkRemoteClient (cfg : RemoteExecConfig) (sysroot : FilePath)
    (toolchain leanGithash : String) : RemoteExec.ClientConfig := {
  reclient := {
    endpoint := cfg.endpoint, instanceName := cfg.instanceName, binDir := cfg.reclientDir
    caCert? := cfg.caCert?, credentialsHelper? := cfg.credentialsHelper?, logDir? := cfg.reclientLogDir?
  }
  lean := sysroot / "bin" / "lean"
  platform := remotePlatformFlag toolchain
  leanGithash
  invocationId := remoteInvocationId
  clientLabel := cfg.clientLabel
  skipCache := cfg.skipCache
}

/-! ## Session -/

/-- The result of checking the worker's Lean version, or a later transport failure. -/
public inductive SessionDecision
  /-- The service answered and its toolchain runs this Lake's Lean: in use. -/
  | active
  /-- The service did not answer; `LAKE_REMOTE_EXEC_FALLBACK` decides what a job that needs it does
  (see `useService`). -/
  | unreachable (message : String)
  /-- The worker's Lean revision differs. -/
  | toolchainMismatch (message : String)
  /-- The client or worker cannot be used for this build. -/
  | refused (message : String)

/-- The build's worker decision, if the compiler has been checked. -/
builtin_initialize remoteDecisionRef : Std.Mutex (Option SessionDecision) ← Std.Mutex.new none


/-- Incremented when a probe finds the service available again. An older action cannot undo this
decision by reporting a failure received before that probe (`noteClientError`). -/
builtin_initialize remoteEpochRef : IO.Ref Nat ← IO.mkRef 0

/-- Number of worker verdicts and the last verdict. Jobs that saw the same outage share one
subsequent probe (`recheckService`). -/
builtin_initialize remoteVerdictRef : IO.Ref (Nat × Option SessionDecision) ← IO.mkRef (0, none)

/-- Whether this process printed the message of its refused or mismatched service yet (see
`decisionError`). -/
builtin_initialize remoteDecisionReported : IO.Ref Bool ← IO.mkRef false

/-- `remoteVerdictRef`'s count (see `remoteVerdictRef`). -/
def remoteVerdicts : BaseIO Nat :=
  return (← remoteVerdictRef.get).1

/--
Interpret the result of the remote worker's `lean --githash` probe. Do not accept the worker
unless the probe verifies that its revision matches `leanGithash`.
-/
def helloVerdict (endpoint leanGithash : String) (j : Json) : SessionDecision := Id.run do
  let str? (k : String) : Option String :=
    (j.getObjValAs? String k).toOption.filter (!·.isEmpty)
  unless (j.getObjValAs? Bool "reachable").toOption.getD false do
    return .unreachable s!"build service at {endpoint} did not answer: \
      {(str? "reason").getD "no reason given"}"
  if let some g := str? "toolchainGithash" then
    if !leanGithash.isEmpty && g != leanGithash then
      return .toolchainMismatch s!"build service at {endpoint} runs Lean {g}, but this Lake uses Lean \
        {leanGithash}; refusing to record its outputs (check LAKE_REMOTE_EXEC_TOOLCHAIN and \
        LAKE_REMOTE_EXEC_SYSROOT)"
  if (j.getObjValAs? Bool "toolchainVerified").toOption.getD false then
    return .active
  return .refused s!"build service at {endpoint} did not verify its toolchain: \
    {(str? "reason").getD "no reason given"}; refusing to record its outputs"

/-- The build-service session of this build, built from the environment without any request.
`none` when service mode is off; errors when it is on but the toolchain is not named. -/
public def remoteSession? : JobM (Option RemoteSession) := do
  let some cfg := (← getLakeEnv).remoteExec?
    | return none
  let toolchain ← match cfg.toolchain? with
    | some t => pure t
    | none => error "LAKE_REMOTE_EXEC is set but LAKE_REMOTE_EXEC_TOOLCHAIN is not"
  let sysroot ← match cfg.sysroot? with
    | some s => pure s
    | none => IO.FS.realPath (← getLeanInstall).sysroot
  let leanGithash := (← getLeanInstall).githash
  let client := mkRemoteClient cfg sysroot toolchain leanGithash
  return some {cfg, client, sysroot, toolchain, leanGithash}

/-- An invalid worker probe refuses the service. Other probe failures mark it unreachable. -/
def helloOutcome (endpoint leanGithash : String) (r : Except RemoteExec.Error Json) : SessionDecision :=
  match r with
  | .error e =>
    if e.code == .invalid then .refused e.message
    else .unreachable s!"build service at {endpoint} did not answer: {e.message}"
  | .ok j => helloVerdict endpoint leanGithash j

/-- Initial delay before probing an unavailable service again. -/
def remoteProbeFirstDelayMs : UInt32 := 1000

/-- The longest delay between two probes of the service, in milliseconds. -/
def remoteProbeMaxDelayMs : UInt32 := 30000

/-- How often the fallback `wait` says again that it still waits, in milliseconds. -/
def remoteWaitNoticeMs : Nat := 60000

/-- The current time in UTC as ISO 8601 text, e.g. `2026-11-02T17:40:01Z`. -/
def utcNowText : BaseIO String := do
  match ← Std.Time.Timestamp.now.toBaseIO with
  | .ok now => return (Std.Time.DateTime.ofTimestampWithZone now .UTC).toISO8601String
  | .error _ => return "an unknown time"

/-- Ask the selected worker for its Lean version before accepting its outputs. -/
def probeVerdict (client : RemoteExec.ClientConfig) (endpoint leanGithash : String) :
    BaseIO SessionDecision := do
  return helloOutcome endpoint leanGithash (← RemoteExec.probe client)

public def shutdownRemote : BaseIO Unit := do
  RemoteExec.shutdown
  remoteDecisionRef.atomically (set (none : Option SessionDecision))
  remoteVerdictRef.set (0, none)
  remoteDecisionReported.set false

public def exitProcess (rc : UInt8) : IO α := do
  awaitRemoteReadProbe
  terminateProcess rc

def ensureDecision (client : RemoteExec.ClientConfig) (endpoint leanGithash : String) :
    BaseIO SessionDecision :=
  remoteDecisionRef.atomically do
    if let some d ← getThe (Option SessionDecision) then return d
    let d ← probeVerdict client endpoint leanGithash
    set (some d : Option SessionDecision)
    remoteVerdictRef.modify fun (n, _) => (n + 1, some d)
    return d

/-- Prints the fallback `wait`'s line on standard error (a job's log shows only when the job ends). -/
def printWaiting (endpoint since : String) : BaseIO Unit :=
  (IO.eprintln s!"waiting for the build service at {endpoint} since {since}").catchExceptions
    fun _ => pure ()

/-- Retry the toolchain probe under the `wait` policy, with one probe in flight per build. -/
def awaitService (client : RemoteExec.ClientConfig) (endpoint leanGithash : String)
    (epoch? : Option Nat) : BaseIO (Except String Unit) :=
  remoteDecisionRef.atomically do
    let cur ← getThe (Option SessionDecision)
    match epoch? with
    | some epoch =>
      -- Another job found the service again after this request was sent: send it again.
      if (← remoteEpochRef.get) != epoch then return .ok ()
    | none =>
      if let some .active := cur then return .ok ()
    if let some (.refused msg) := cur then return .error msg
    if let some (.toolchainMismatch msg) := cur then return .error msg
    let mut delay := remoteProbeFirstDelayMs
    let mut waiting : Option (String × Nat) := none
    repeat
      IO.sleep delay
      delay := min (2 * delay) remoteProbeMaxDelayMs
      let verdict ← probeVerdict client endpoint leanGithash
      match verdict with
      | .active =>
        set (some SessionDecision.active)
        remoteEpochRef.modify (· + 1)
        return .ok ()
      | .toolchainMismatch msg =>
        set (some (SessionDecision.toolchainMismatch msg))
        return .error msg
      | .refused msg =>
        set (some (SessionDecision.refused msg))
        return .error msg
      | .unreachable msg =>
        set (some (SessionDecision.unreachable msg))
        let now ← IO.monoMsNow
        match waiting with
        | none =>
          let since ← utcNowText
          printWaiting endpoint since
          waiting := some (since, now)
        | some (since, last) =>
          if now - last ≥ remoteWaitNoticeMs then
            printWaiting endpoint since
            waiting := some (since, now)
    return .ok ()

/-- Retry the worker probe once for a group of jobs that observed the same service outage. -/
def recheckService (s : RemoteSession) (verdicts : Nat) : BaseIO SessionDecision :=
  remoteDecisionRef.atomically do
    match ← getThe (Option SessionDecision) with
    | some (.refused msg) => return .refused msg
    | some (.toolchainMismatch msg) => return .toolchainMismatch msg
    | _ => pure ()
    let (n, last?) ← remoteVerdictRef.get
    if n != verdicts then
      if let some d := last? then return d
    IO.sleep remoteProbeFirstDelayMs
    let d ← probeVerdict s.client s.cfg.endpoint s.leanGithash
    remoteVerdictRef.set (n + 1, some d)
    if d matches .active then
      remoteEpochRef.modify (· + 1)
    set (some d : Option SessionDecision)
    return d

/-- `remoteEpochRef`'s count, read by a job before each request it sends (see `remoteEpochRef`). -/
public def remoteEpoch : BaseIO Nat :=
  remoteEpochRef.get

/-- This process's current service decision, after its worker probe. -/
public def remoteDecision? : BaseIO (Option SessionDecision) :=
  remoteDecisionRef.atomically (getThe (Option SessionDecision))

/-- The result of the line of a job that the fallback `local` builds on this machine: `toolchain-mismatch` when the
service runs another Lean, else `local`. -/
public def fallbackResult : BaseIO String := do
  return if (← remoteDecision?) matches some (.toolchainMismatch _) then "toolchain-mismatch" else "local"

/-- Records one job (a module's, a C object's or a shared library's) that failed because the service
was unavailable under `fail`, or its toolchain mismatched under `wait` or `fail` (for exit code 75,
`Lake.finalizeBuild`). -/
public def recordUnavailableFailure : JobM Unit := do
  (← (·.remoteStats) <$> getBuildContext).modify (·.addUnavailableFailure)

/-! ## The per-target log (`LAKE_REMOTE_EXEC_LOG`) -/

/-- One line of `LAKE_REMOTE_EXEC_LOG` but its `kind`, `target` and times (see `appendRemoteLog`). -/
public structure RemoteOutcome where
  /-- `cached`, `executed`, `local-cache`, `stamp`, `kept`, `local`, `toolchain-mismatch`, `bucket`,
  `import-failed`, `timeout` or `error`. -/
  result : String
  action? : Option String := none
  outputs? : Option (Array (String × RemoteExec.Digest)) := none
  exitCode? : Option Int := none
  stdoutDigest? : Option RemoteExec.Digest := none
  stderrDigest? : Option RemoteExec.Digest := none
  /-- For `error` only: the service error code or a Lake code (`setup`, `request`, …). -/
  code? : Option String := none
  deriving Inhabited

namespace RemoteOutcome

public def error (code : String) : RemoteOutcome := {result := "error", code? := code}

/-- The line `o` as an `error` with the code `code`, with `o`'s other fields. -/
public def asError (o : RemoteOutcome) (code : String) : RemoteOutcome := {o with result := "error", code? := code}

/-- A compiler exit is reported as executed or cached, with its original exit code. -/
public def ofRun (r : RemoteExec.RunResult) (outputs : Array (String × RemoteExec.Digest)) :
    RemoteOutcome where
  result := if r.cached then "cached" else "executed"
  action? := if r.action.isEmpty then none else some r.action
  outputs? := if outputs.isEmpty then none else some outputs
  exitCode? := some r.exitCode
  stdoutDigest? := r.stdoutDigest?
  stderrDigest? := r.stderrDigest?

/-- Report an action deadline or a service error that prevented an ordinary compiler result. -/
public def ofError (e : RemoteExec.Error) : RemoteOutcome :=
  match e.code with
  | .timeout => {
      result := "timeout", action? := e.action?, stdoutDigest? := e.stdoutDigest?,
      stderrDigest? := e.stderrDigest? }
  | _ => error e.codeText

/-- The line of outputs found without a compile (`local-cache`, `stamp`, `bucket`, `kept`), with the action
and outputs of their service record, if any. This can be the action of an older input. -/
public def ofRecord (result : String) (record? : Option RemoteExec.Record) : RemoteOutcome where
  result
  action? := record?.bind fun r => if r.action.isEmpty then none else some r.action
  outputs? := record?.bind fun r =>
    if r.outputs.isEmpty then none
    else some (r.outputs.foldl (init := #[]) fun outs ext o => outs.push (ext, o.digest))

end RemoteOutcome

/-- When a job's work started, for its line: since the Unix epoch and on the monotonic clock, in
milliseconds. -/
public structure RemoteLogStart where
  epochMs : Nat
  monoMs : Nat

open Std.Time.Internal in
public def RemoteLogStart.now : BaseIO RemoteLogStart := do
  let epochMs ← match ← Std.Time.Timestamp.now.toBaseIO with
    | .ok t => pure (UnitVal.val t.toMillisecondsSinceUnixEpoch).toNat
    | .error _ => pure 0
  return {epochMs, monoMs := ← IO.monoMsNow}

builtin_initialize remoteLogLock : Std.Mutex Unit ← Std.Mutex.new ()

def writeRemoteLog (path : FilePath) (kind target : String) (start : RemoteLogStart)
    (wallMs : Nat) (o : RemoteOutcome) : IO Unit := do
  let outputs? := o.outputs?.map fun outs => Json.mkObj (outs.toList.map fun (ext, d) => (ext, toJson d))
  let line := Json.mkObj [
    ("kind", kind), ("target", target), ("result", o.result), ("action", toJson o.action?),
    ("outputs", toJson outputs?), ("exitCode", toJson o.exitCode?),
    ("terminationSignal", Json.null), ("stdoutDigest", toJson o.stdoutDigest?),
    ("stderrDigest", toJson o.stderrDigest?), ("code", toJson o.code?), ("limits", Json.null),
    ("wallMs", toJson wallMs), ("startMs", toJson start.epochMs)]
  let text := line.compress.push '\n'
  remoteLogLock.atomically (m := IO) do
    let h ← IO.FS.Handle.mk path .append
    h.putStr text
    h.flush

/-- Appends a complete line to `LAKE_REMOTE_EXEC_LOG` under the process-wide log lock.
`kept` rows describe the outputs' original service action, when there is one. -/
public def appendRemoteLog (path : FilePath) (kind target : String) (start : RemoteLogStart)
    (o : RemoteOutcome) : IO Unit := do
  writeRemoteLog path kind target start ((← IO.monoMsNow) - start.monoMs) o

/-- The message that the job for `target` could not append its line to `LAKE_REMOTE_EXEC_LOG` (`e`). -/
public def remoteLineAppendFailure (target : String) (e : IO.Error) : String :=
  s!"{target}: could not append its line to LAKE_REMOTE_EXEC_LOG: {e}"

structure DeferredModuleLine where
  start : RemoteLogStart
  wallMs : Nat
  outcome : RemoteOutcome

/-- The module lines of one build that wait for its end, by log file and target. -/
structure DeferredModuleLines where
  lines : Std.Mutex (Std.HashMap (FilePath × String) DeferredModuleLine)
  deriving TypeName

/-- The deferred module lines in the build's cell `deferred` (`BuildContext.deferredModuleLines`). -/
def DeferredModuleLines.of (deferred : Std.Mutex (Option Dynamic)) : BaseIO DeferredModuleLines :=
  deferred.atomically (m := BaseIO) do
    if let some state := (← get).bind (·.get? DeferredModuleLines) then return state
    let state : DeferredModuleLines := {lines := ← Std.Mutex.new {}}
    set (some (Dynamic.mk state))
    return state

/-- A lazy module can finish before a dependent reader falls back to compiling it locally. -/
public def deferModuleLine (deferred : Std.Mutex (Option Dynamic)) (path : FilePath) (target : String)
    (start : RemoteLogStart) (outcome : RemoteOutcome) : BaseIO Unit := do
  let wallMs := (← IO.monoMsNow) - start.monoMs
  (← DeferredModuleLines.of deferred).lines.atomically <| modify (·.insert (path, target) {start, wallMs, outcome})

/-- Replaces the module job's deferred result, or writes the row for a reader with no module job. -/
public def writeLocalModuleLine (deferred : Std.Mutex (Option Dynamic)) (path : FilePath) (target : String)
    (start : RemoteLogStart) : IO Unit := do
  let outcome : RemoteOutcome := {result := "local", exitCode? := some 0}
  let now ← IO.monoMsNow
  let key := (path, target)
  let replaced ← (← DeferredModuleLines.of deferred).lines.atomically (m := BaseIO) <| modifyGet fun lines =>
    match lines[key]? with
    | some row => (true, lines.insert key {row with wallMs := now - row.start.monoMs, outcome})
    | none => (false, lines)
  unless replaced do writeRemoteLog path "lean" target start (now - start.monoMs) outcome

/-- Writes deferred module results once, after all readers in this build have finished. -/
public def flushModuleLines (deferred : Std.Mutex (Option Dynamic)) (logger : MonadLog BaseIO) : BaseIO Bool := do
  let lines ← (← DeferredModuleLines.of deferred).lines.atomically <| modifyGet fun lines => (lines, {})
  let mut ok := true
  for ((path, target), row) in lines do
    if let .error e ← (writeRemoteLog path "lean" target row.start row.wallMs row.outcome).toBaseIO then
      logger.logEntry (.error (remoteLineAppendFailure target e))
      ok := false
  return ok

/--
Runs `act`, the work of a job for `target` that writes its one line of `LAKE_REMOTE_EXEC_LOG` with `write`: when `act`
fails, the line is `error` with code `canceled` for a canceled job, else `outcome`; when `act` returns a result that
`done` accepts, it is `outcome`. A line that cannot be written fails the job.
-/
public def withRemoteLine (target : String) (write : RemoteOutcome → IO Unit) (outcome : IO.Ref RemoteOutcome)
    (act : JobK ρ α) (done : α → Bool := fun _ => true) : JobK ρ α := do
  let writeLine (o : RemoteOutcome) : JobM Unit := do
    if let .error e ← (write o).toBaseIO then
      error (remoteLineAppendFailure target e)
  let r ← tryCatch act fun e => do
    writeLine (← if (← getThe JobState).canceled then pure (RemoteOutcome.error "canceled") else outcome.get)
    throw e
  if done r then writeLine (← outcome.get)
  return r

/-! ## Failing a job for the service -/

/-- The error of a job that a refused service or a confirmed toolchain mismatch fails: the decision's
message `msg` the first time this process reports it, then `short`, so that the message shows once. -/
def decisionError (msg short : String) : BaseIO String := do
  if ← remoteDecisionReported.swap true then return short
  return msg

/-- Fails a job because the service did not answer under `fail` (code `UNAVAILABLE` in `outcome`),
counted for exit code 75. -/
public def failUnavailable (outcome : IO.Ref RemoteOutcome) (msg : String) : JobM α := do
  recordUnavailableFailure
  outcome.set (.error "UNAVAILABLE")
  error msg

/-- Fails a job because of a confirmed toolchain mismatch under `wait` or `fail` (code
`toolchain-mismatch` in `outcome`), counted for exit code 75. -/
public def failMismatch (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (msg : String) : JobM α := do
  recordUnavailableFailure
  outcome.set (.error "toolchain-mismatch")
  error (← decisionError msg s!"build service at {s.cfg.endpoint} runs another Lean (see the error above)")

/-- Fails a job because the service is refused, whatever the fallback (code `toolchain-unverified` in
`outcome`). -/
public def failRefused (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (msg : String) : JobM α := do
  outcome.set (.error "toolchain-unverified")
  error (← decisionError msg s!"build service at {s.cfg.endpoint} is refused (see the error above)")

/-- Fails a job whose wait for the service (`awaitService`) ended in a refusal or a mismatch. -/
def failAwait (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (msg : String) : JobM α := do
  if let some (.toolchainMismatch _) ← remoteDecision? then failMismatch s outcome msg
  failRefused s outcome msg

/--
The fallback `wait` for a job whose request answered `UNAVAILABLE` (see `awaitService`): returns once
the service answers again, so the job sends the request again. `epoch` is `remoteEpoch` read before
the request was sent. A refusal or a mismatch fails the job, with its code in `outcome`.
-/
public def awaitServiceAgain (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (epoch : Nat) :
    JobM Unit := do
  if let .error msg ← awaitService s.client s.cfg.endpoint s.leanGithash (some epoch) then
    failAwait s outcome msg

/-- The shared worker decision used by both build jobs and the r25 held-file reader. -/
public def sessionDecision (s : RemoteSession) : BaseIO SessionDecision :=
  ensureDecision s.client s.cfg.endpoint s.leanGithash

/-- Check the worker before sending an action. On an outage either recheck once under `fail`
or wait under `wait`. A refusal or compiler mismatch ends the job. -/
public def useService (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) : JobM Bool := do
  let verdicts ← remoteVerdicts
  match ← sessionDecision s with
  | .active => return true
  | .toolchainMismatch msg => failMismatch s outcome msg
  | .refused msg => failRefused s outcome msg
  | .unreachable _ =>
    match s.cfg.fallback with
    | .fail =>
      match ← recheckService s verdicts with
      | .active => return true
      | .unreachable msg => failUnavailable outcome msg
      | .toolchainMismatch msg => failMismatch s outcome msg
      | .refused msg => failRefused s outcome msg
    | .wait =>
      if let .error msg ← awaitService s.client s.cfg.endpoint s.leanGithash none then
        failAwait s outcome msg
      return true

/--
Whether the build uses the service: not `--no-build`, which sends no request, and the service answers by this process's
decision (`ensureDecision`, as `useService` reads it), so that `useService` would answer `true` at once, with no wait
for the service and no failure of the job. `NativeAction.fetch` and `Module.fetchRemote` read it to decide whether a
local output with no service record goes to the service in its own job.
-/
public def buildUsesService (s : RemoteSession) : JobM Bool := do
  if (← getNoBuild) then return false
  return (← sessionDecision s) matches .active

/--
Exit code of a build whose every failure is an unavailable service under `fail`, or a confirmed
toolchain mismatch under `wait` or `fail`: 75 (`EX_TEMPFAIL`), distinct from a broken build.
-/
public def remoteUnavailableCode : ExitCode := 75

/-- Start the build's reproxy and verify the compiler on its worker before submitting module actions. -/
public def startRemoteSession (ws : Workspace) : IO (Option (String × ExitCode)) := do
  let some cfg := ws.lakeEnv.remoteExec?
    | return none
  let some toolchain := cfg.toolchain?
    | throw (IO.userError "LAKE_REMOTE_EXEC is set but LAKE_REMOTE_EXEC_TOOLCHAIN is not")
  let sysroot ← match cfg.sysroot? with
    | some s => pure s
    | none => IO.FS.realPath ws.lakeEnv.lean.sysroot
  let leanGithash := ws.lakeEnv.lean.githash
  let client := mkRemoteClient cfg sysroot toolchain leanGithash
  let decision ← ensureDecision client cfg.endpoint leanGithash
  match decision with
  | .refused msg =>
    remoteDecisionReported.set true
    return some (msg, 1)
  | .toolchainMismatch msg =>
    remoteDecisionReported.set true
    return some (msg, remoteUnavailableCode)
  | _ => return none

/-- The build's service state, which is `idle` before its first probe. -/
public def remoteDecisionState : BaseIO RemoteState := do
  match ← (remoteDecisionRef.atomically (getThe (Option SessionDecision)) : BaseIO _) with
  | none => return .idle
  | some .active => return .ok
  | some (.unreachable _) => return .unreachable
  | some (.toolchainMismatch msg) => return .off msg
  | some (.refused msg) => return .off msg

/-! ## Statistics -/

/-- The build's remote-statistics reference (for the end-of-build line). -/
public def getRemoteStats : JobM (IO.Ref RemoteStats) :=
  (·.remoteStats) <$> getBuildContext

/-- Records one Lean module result. -/
public def recordRemoteModule (cached : Bool) : JobM Unit := do
  (← getRemoteStats).modify (·.addLean cached)

/-- Records one Lean module that the fallback `local` compiled on this machine. -/
public def recordRemoteLocal : JobM Unit := do
  (← getRemoteStats).modify (·.addLeanLocal)

/-- Records one Lean module kept by the usage cutoff or the kept-module checker. -/
public def recordRemoteKept : JobM Unit := do
  (← getRemoteStats).modify (·.addKept)

/-- Records one result of the service for a C object or a shared library. -/
public def recordRemoteNative (cached : Bool) : JobM Unit := do
  (← getRemoteStats).modify (·.addOther cached)

/-- Records one C object or shared library that the fallback `local` built on this machine. -/
public def recordRemoteNativeLocal : JobM Unit := do
  (← getRemoteStats).modify (·.addOtherLocal)

/-- Records that a job starts its service action again after the service did not answer it. -/
def recordRemoteRetry : JobM Unit := do
  (← getRemoteStats).modify (·.addRetried)

/-! ## Path rewriting (contract C2.1) -/

/-- `lib/<pkg>/<Module/Path>.<ext>` in the action's input root (contract C2.1). -/
public def remotePackageName (pkg : Package) : String :=
  pkg.origName.toString (escape := false)

public def remoteLibPath (mod : Module) (ext : String) : String :=
  (Lean.modToFilePath s!"lib/{remotePackageName mod.pkg}" mod.name ext).toString

/-- `ir/<pkg>/<Module/Path>.<ext>` in the action's input root. -/
public def remoteIrPath (mod : Module) (ext : String) : String :=
  (Lean.modToFilePath s!"ir/{remotePackageName mod.pkg}" mod.name ext).toString

/-- `src/<Module/Path>.lean` in the action's input root. -/
public def remoteSrcPath (mod : Module) : String :=
  (Lean.modToFilePath "src" mod.name "lean").toString

/--
The rest of `p` below the directory `dir`, in canonical form: its components without the empty ones and `.`, joined
by `/`. `none` when `p` is not below `dir`, when no component is left, or when a component is `..`, since then `p`
may leave `dir`.
-/
public def pathBelow? (dir p : FilePath) : Option String := do
  let rest ← p.toString.dropPrefix? (dir.toString ++ "/")
  let parts := (FilePath.mk rest.toString).components.filter fun c => c != "" && c != "."
  if parts.isEmpty || parts.contains ".." then none else some (String.intercalate "/" parts)

/--
The path in the action's input root of `file`, a file of `pkg`'s build (contract C2.1): `lib/<pkg>/<rest>` with the
rest of `file` below the package's `leanLibDir` (`pathBelow?`), else `native/<pkg>/<rest>` with its rest below the
package's `buildDir`, else `none`: such a file has no path in the input root.
-/
public def remoteBuildPath (pkg : Package) (file : FilePath) : Option String :=
  match pathBelow? pkg.leanLibDir file with
  | some rel => some s!"lib/{remotePackageName pkg}/{rel}"
  | none => (pathBelow? pkg.buildDir file).map fun rel => s!"native/{remotePackageName pkg}/{rel}"

public def remoteModulePluginPath (mod : Module) : String :=
  s!"native/{remotePackageName mod.pkg}/module/{mod.dynlibName}.so"

public def remoteLibraryPath (pkg : Package) (stem : String) : String :=
  s!"native/{remotePackageName pkg}/library/lib{stem}.so"

/-- The extensions of `ImportArtifacts` by position (Lean `Setup.lean:69-93`). -/
public def importArtExts : Array (Array String) :=
  #[#["olean", "olean.server", "olean.private"], #["ir.sig", "ir"]]

/-- An import of a module's `run` request in the input root (`rewriteImportArt`): its artifacts' paths there, the files
that the request uploads by path, and the inputs that it takes by digest from the import's service record. -/
public structure ImportRow where
  arts : ImportArtifacts
  files : Array (FilePath × String)
  digests : Array (FilePath × String × RemoteExec.RecordOutput)

/-- Rewrites the artifacts `a` of the import `imp` to paths in the input root: an artifact that `record?` names goes by
digest, any other by path. -/
public def rewriteImportArt (imp : Module) (a : ImportArtifacts) (record? : Option RemoteExec.Record) : ImportRow :=
  Id.run do
    let mut arrays := #[]
    let mut files := #[]
    let mut digests := #[]
    for h : i in [0:a.toArrays.size] do
      let mut row := #[]
      for h' : j in [0:a.toArrays[i].size] do
        let ext := importArtExts[i]![j]!
        let rel := remoteLibPath imp ext
        let path := a.toArrays[i][j]
        if let some o := record?.bind (·.outputs.get? ext) then
          digests := digests.push (path, rel, o)
        else
          files := files.push (path, rel)
        row := row.push (FilePath.mk rel)
      arrays := arrays.push row
    return {arts := .ofArrays arrays, files, digests}

/-! ## Typed `run` and `materialize` -/

/-- Do not let an outage from an older request overwrite a newer successful probe. -/
def noteClientError (s : RemoteSession) (epoch : Nat)
    (lost : Array RemoteExec.Digest) (r : Except RemoteExec.Error α) : BaseIO Unit := do
  let .error e := r | return
  unless e.code == .unavailable && s.cfg.fallback != .wait && !e.missing.any lost.contains do return
  remoteDecisionRef.atomically do
    if let some .active ← getThe (Option SessionDecision) then
      if (← remoteEpochRef.get) == epoch then
        set (some (SessionDecision.unreachable s!"build service at {s.cfg.endpoint} did not answer: {e.message}"))

/-- A `JobK` caller can suspend its job rather than hold a build worker while reclient runs. -/
def waitForReclient [MonadWaitTask m] (action : BaseIO α) : m α :=
  waitTask (BaseIO.asTask (prio := .dedicated) action) action

public def runAction [MonadWaitTask m] (s : RemoteSession) (epoch : Nat) (params : Json)
    (lost : Array RemoteExec.Digest := #[]) (noteOutage := true) :
    m (Except RemoteExec.Error RemoteExec.RunResult) :=
  waitForReclient do
    let r ← RemoteExec.execute s.client params
    if noteOutage then noteClientError s epoch lost r
    return r

public def materializeFiles [MonadWaitTask m] (s : RemoteSession) (epoch : Nat)
    (files : Array (RemoteExec.Digest × FilePath × Bool)) (lost : Array RemoteExec.Digest := #[]) :
    m (Except RemoteExec.Error RemoteExec.MaterializeResult) :=
  waitForReclient do
    let r ← RemoteExec.materialize s.client files
    noteClientError s epoch lost r
    return r

/-- Attempts allowed by the `fail` policy. Retry only after a probe finds the service available.
Lost-input recovery is part of an attempt (`runRetryingLost`). -/
def remoteFailAttempts : Nat := 2

/-- One attempt of the build action of a service action (`retryWhileUnavailable`), as `remoteUnavailable` reads it
when a request of the attempt finds the service not answering. -/
public structure ServiceAttempt where
  /-- Under `fail`: whether the job may send its request once more (`remoteFailAttempts`). -/
  retry : Bool
  /-- `remoteVerdicts` when the attempt started (see `recheckService`). -/
  verdicts : Nat
  /-- Set when the attempt leaves through `remoteUnavailable` for the job to send its request again or take the
  fallback: the message, and `remoteEpoch` when the request was sent. -/
  why : IO.Ref (Option (String × Nat))

/-- End an unavailable attempt. A `fail` job can retry only if its recheck verifies the worker.
For either policy, an action that did not finish writes no trace. -/
public def remoteUnavailable (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt)
    (pos : Log.Pos) (epoch : Nat) (msg : String) (count : JobM Unit := pure ()) : JobM α := do
  let fail := s.cfg.fallback == .fail
  let decision ← (if fail && attempt.retry then some <$> recheckService s attempt.verdicts else remoteDecision? :
    BaseIO (Option SessionDecision))
  let fails := fail && !(attempt.retry && decision matches some .active)
  if fails then count
  match decision with
  | some (.refused refusal) => failRefused s outcome refusal
  | some (.toolchainMismatch mismatch) => failMismatch s outcome mismatch
  | _ => pure ()
  if fails then
    failUnavailable outcome msg
  attempt.why.set (some (msg, epoch))
  throw pos

/-- Retry an unavailable action after a successful worker probe. Under `fail` retry once; under
`wait` wait until a probe succeeds. Other failures propagate. A held-file reader does not count
its fetch retry as a compile restart (`countRetries := false`). -/
public def retryWhileUnavailable (s : RemoteSession) (outcome : IO.Ref RemoteOutcome)
    (build : ServiceAttempt → JobK ρ α) (countRetries := true) : JobK ρ (Option α) := do
  let mut attempts := 1
  repeat
    let why ← IO.mkRef (none : Option (String × Nat))
    let attempt : ServiceAttempt := {retry := attempts < remoteFailAttempts, verdicts := ← remoteVerdicts, why}
    try
      return some (← build attempt)
    catch pos =>
      let some (_, epoch) ← why.get | throw pos
      dropLogFrom pos
      match s.cfg.fallback with
      | .wait => awaitServiceAgain s outcome epoch
      | .fail => attempts := attempts + 1
      if countRetries then recordRemoteRetry
  return none

/--
Leaves the build action of a service action for `target`, which started at the log position `pos`, because its `run`
request, sent at `epoch`, failed with `e`: through `remoteUnavailable` for `UNAVAILABLE`, else with `e` as the job's
result, counted with `count` when the service ran the action and it failed there.
-/
public def leaveRunError (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt)
    (pos : Log.Pos) (epoch : Nat) (target : String) (count : Bool → JobM Unit) (e : RemoteExec.Error) : JobM α := do
  let msg := s!"the build service's run of {target} failed: {e.message}"
  if e.code == .unavailable then
    remoteUnavailable s outcome attempt pos epoch msg
  if e.code == .timeout then
    count false
  outcome.set (.ofError e)
  error msg

/-- Materializes a service action's outputs or leaves through the service's fallback policy. -/
public def materializeOrLeave (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt)
    (pos : Log.Pos) (target : String)
    (files : Array (RemoteExec.Digest × FilePath × Bool)) : JobK ρ Unit := do
  let epoch ← remoteEpoch
  match ← materializeFiles s epoch files with
  | .ok _ => pure ()
  | .error e =>
    let msg := s!"materializing {target} from the build service failed: {e.message}"
    if e.code == .unavailable then
      remoteUnavailable s outcome attempt pos epoch msg
    error msg

/-! ## Promotion of the inputs of service actions

No local output is an input of a service action, except a shared library that stays on this machine (an `extern_lib`'s,
another one that build code of its own makes, or one that `buildNativeSharedLib` links here), which goes in by path
(`remoteHead`), and the files that a module's `leanir` step writes. An input that has no service record is promoted
before a service action takes it (`Module.serviceFor`, `NativeArtifact.serviceOutput`): its own action runs on the
service, its own inputs promoted first, and Lake renames each verified output into place so a process with the old
file open keeps it. The `.hash` files, the trace, the Lake cache
entry (when the package writes the Lake cache) and the `-o` entry (when there is one) then follow the service's bytes,
and the trace and the Lake cache entry hold the service's record (`Module.promote`, `NativeAction.promote`). A
promotion writes no line of `LAKE_REMOTE_EXEC_LOG` (the job of its target wrote that), and one promotion serves every
job of the process (`promoteOnce`). Under `--no-build` no service action runs, so nothing is promoted. A local output
with no record that goes to the service in its own job is not promoted here (`NativeAction.fetch`,
`Module.fetchRemote`). A service action whose request promoted inputs (its own, or those of a promotion's request)
writes its trace, and its Lake cache entry and its `-o` entry where it writes them, under the hash of its inputs after
the promotion, which the next build computes from the files (`Module.retrace`, `NativeAction.retrace`). Another job of
the build that took the hash of an output before its promotion keeps that hash. A checked restore (`LAKE_REMOTE_CACHE`:
a module from the shared cache, or a native output under the plain route's key) has no service record and is never
promoted: a service action takes it by path (`Module.serviceFor`, `nativeServiceOutput`), and a link that takes one takes
each of its objects by path, the others promoted first (`NativeAction.serviceInputs`).

With the usage cutoff on, a module promotion records usage just as a module's own service compile
does. If it takes the source by path, Lake uses the outputs only in this build and does not leave a
trace, cache mapping, usage-index entry or archive for them. A usage keep of outputs already made
by the service preserves their original record, so their importers need no promotion.

Where the input's package writes the artifact cache, a promotion holds the input lock of its input (`acquireInputLock?`,
under the hash from before the promotion of the input's own inputs, as a module's build takes it) over its run, the
materialize and the writes, so that Lake processes that share the cache promote each input once: under the lock it
reads the input's cache entry again, and restores another process's promotion, with its record, in place of a request;
the restore leaves the records that a promotion of its own leaves. No promotion waits for a lock while it holds one, so
two promotions never wait on each other: it takes the lock only once its request is made, which promotes the request's
inputs first, and releases it while it makes a lost input again (`promotionRun`).
-/

/-- Why a promotion (`promoteOnce`) gave its input no service record. -/
public inductive PromotionError
  /-- A request of the promotion answered `UNAVAILABLE`; `epoch` is `remoteEpoch`, read before it was sent. -/
  | unavailable (epoch : Nat) (msg : String)
  /-- Any other failure. -/
  | failed (msg : String)
  deriving Inhabited

/-- The error of a promotion whose request, sent at `epoch`, failed with `e`; `msg` says so. -/
public def PromotionError.ofError (e : RemoteExec.Error) (epoch : Nat) (msg : String) : PromotionError :=
  if e.code == .unavailable then .unavailable epoch msg else .failed msg

/-- Whether this error reports loss of a blob the request named, rather than a service outage. -/
public def isLostBlob (e : RemoteExec.Error) (digest : RemoteExec.Digest) : Bool :=
  (e.code == .unavailable || e.code == .notFound) && e.missing.contains digest

/-- The selected action that can remake a module output without re-entering its build job. -/
public structure BlobReplay where
  action : String
  run : RemoteExec.Digest → JobM (Except PromotionError Unit)
  cached? : Option ArtifactDescr := none

/-- The error of `target`'s request when one of its `names` in the action's input root is absolute or has a `..`
component, which could name a file outside the root. -/
public def checkInputRootNames (target : String) (names : Array String) : Except PromotionError Unit :=
  match names.find? fun n => let p := FilePath.mk n; p.isAbsolute || p.components.contains ".." with
  | some name => .error (.failed s!"{target}: the request names {name}, which is not a path below the action's \
      input root")
  | none => .ok ()

/--
Leaves a service action whose input promotion failed. An unavailable service uses the action's
retry policy; any other failure reports its own message.
-/
public def PromotionError.leave (e : PromotionError) (s : RemoteSession) (outcome : IO.Ref RemoteOutcome)
    (attempt : ServiceAttempt) (pos : Log.Pos) : JobM α :=
  match e with
  | .unavailable epoch msg => remoteUnavailable s outcome attempt pos epoch msg
  | .failed msg => error msg

/--
Runs `act`, the promotion of the input `key`, once per map `promises`, a build's (`ModuleBuildState.promotions`,
`NativeBuildState.promotions`): a job that needs the input while it runs waits for its result, and every later job gets
that result. A promotion that met a service that did not answer is not kept, so a later request promotes again. A
promotion that fails with an error ends as `failed` with the error's messages, which leave the log of the job that ran
it. Returns the result with whether `promises` keeps it.
-/
public def promoteOnce [BEq κ] [Hashable κ]
    (promises : Std.Mutex (Std.HashMap κ (IO.Promise (Except PromotionError α)))) (key : κ)
    (act : JobM (Except PromotionError α)) : JobM (Except PromotionError α × Bool) := do
  let keeps (r : Except PromotionError α) : Bool := !(r matches .error (.unavailable ..))
  let (promise, owner) ← (promises.atomically (m := BaseIO) do
    if let some p := (← get)[key]? then return (p, false)
    let p ← IO.Promise.new
    modify (·.insert key p)
    return (p, true) : BaseIO _)
  unless owner do
    let r := (← IO.wait promise.result?).getD (.error (.failed "the promotion of an input ended with no result"))
    return (r, keeps r)
  let r ← try act catch pos => do
    let log ← takeLogFrom pos
    let msg := "\n".intercalate (log.entries.map (·.message)).toList
    pure (.error (.failed (if msg.isEmpty then "the promotion of an input failed" else msg)))
  unless keeps r do
    promises.atomically (m := BaseIO) (modify (·.erase key))
  promise.resolve r
  return (r, keeps r)

/-! ## Native actions (contract C3.1) -/

/-- A native action of service mode: a module's C object, a module's shared library, or a library's shared library. -/
public inductive NativeKind
  | cCompile | linkShared | linkSharedLibrary
  deriving Inhabited

/-- The `mnemonic` of the action's request. -/
public def NativeKind.mnemonic : NativeKind → String
  | .cCompile => "CCompile" | .linkShared => "LinkShared" | .linkSharedLibrary => "LinkSharedLibrary"

/-- The `kind` of the job's line: `c` or `shared`. -/
public def NativeKind.lineKind : NativeKind → String
  | .cCompile => "c" | _ => "shared"

/-- The name of the action's output in the job's line and in the service record: `o` or `so`. -/
public def NativeKind.outputName : NativeKind → String
  | .cCompile => "o" | _ => "so"

/-- The extension of the action's output in the Lake cache: `o`, or the platform's shared library extension. -/
public def NativeKind.cacheExt : NativeKind → String
  | .cCompile => "o" | _ => sharedLibExt

/-- What a native action reads. -/
public inductive NativeInputs
  /--
  `CCompile`'s C file and its path in the input root. `promote` can supply a replacement artifact
  from a promotion and, for a digest input, the service's output.
  -/
  | source (file : FilePath) (rel : String)
    (promote : RemoteSession → JobM (Except PromotionError (Option Artifact × Option RemoteExec.RecordOutput)))
  /-- A link: the objects' local paths, each the output of a native action of this build (`nativeArtifact?`), which
  the request takes by their service digest, or all by path when one is a checked restore, and the local paths of the
  libraries that the link's trace takes (`linkLibs`), none of which is an input of the request. -/
  | objects (files libs : Array FilePath)

public instance : Inhabited NativeInputs := ⟨.objects #[] #[]⟩

/-- A native action of service mode: the data its `run` request is built from (`NativeAction.request`). -/
public structure NativeAction where
  kind : NativeKind
  /-- The request's and the line's target: `<module>:c.o.export`, `<module>:c.o.noexport`, `<module>:dynlib` or
  `<package>/<library>:shared`. -/
  target : String
  /-- The output's local path. -/
  file : FilePath
  /-- The output's path in the action's input root (contract C2.1). -/
  rel : String
  inputs : NativeInputs
  /-- The arguments after the fixed ones: `CCompile`'s are the module's `weakLeancArgs` and `leancArgs`, a link's the
  `weakLinkArgs` and `linkArgs`. -/
  args : Array String
  /-- For `CCompile`, the C compiler that this machine's configuration selects, the plain route's arguments and the
  source's language: the plain route's key of the output names that compiler (`NativeAction.plainTrace?`). A link's
  key names none. -/
  plainCc? : Option (FilePath × Array String × String) := none
  deriving Inhabited

/-- A native artifact of this build: its action; the package and trace of its job (`NativeAction.fetch`, with
`RemoteSession.mixNativeService`, or the plain route's trace for a checked restore); the service's record of the file
when the file holds the service's output; the file's hash after this
build promoted it (`NativeAction.promote`), which then holds the service's output in place of the one its job
hashed; and whether the file holds the plain route's output, checked and restored under the plain route's key
(`restorePlainNative?`), which a request takes by path and no promotion replaces. -/
public structure NativeArtifact where
  action : NativeAction
  pkg : Package
  depTrace : BuildTrace
  record? : Option RemoteExec.Record
  descr? : Option ArtifactDescr := none
  promotedHash? : Option Hash := none
  restored : Bool := false
  deriving Inhabited

/-- The service's output that the artifact's file holds, from its record. -/
def NativeArtifact.output? (a : NativeArtifact) : Option RemoteExec.RecordOutput :=
  a.record?.bind (·.outputs.get? a.action.kind.outputName)

/-- A run again of the producer of blobs the service lost (`NativeBuildState.lostBlobRuns`). -/
inductive LostBlobRun where
  /-- A module's action, whose one run makes all of its outputs again (`BlobReplay.replay`). -/
  | module (action : String)
  /-- The native action that made this blob (`rerunLostBlob`). -/
  | native (digest : RemoteExec.Digest)
  deriving BEq, Hashable

/--
The native artifacts and their promotions of one build (`nativeBuildState`), by local path, the module actions that
can make a module output of the build again, and its runs again of the actions whose output the service lost. A later
build of the same process starts with none of them, as a new process does: an earlier build's artifact, promotion or
module action names a file that a later build can make again, and the service can lose the same blob again.
-/
structure NativeBuildState where
  /-- Each native job of service mode registers its artifact however it got it (a replay, a restore, the service, the
  fallback), and a promotion registers its record. -/
  artifacts : Std.Mutex (Std.HashMap FilePath NativeArtifact)
  /-- The promotions of the build's native artifacts (`NativeArtifact.serviceOutput`). -/
  promotions : Std.Mutex (Std.HashMap FilePath (IO.Promise (Except PromotionError RemoteExec.RecordOutput)))
  /-- The runs again of the producers of blobs that the service lost: one per module action, whichever of its outputs
  was lost, and one per blob of a native action. -/
  lostBlobRuns : Std.Mutex (Std.HashMap LostBlobRun (IO.Promise (Except PromotionError Unit)))
  /-- The action that can make each module output again, by its local path and digest (`registerModuleBlobProducers`,
  `rerunLostBlob`). -/
  moduleBlobProducers : Std.Mutex (Std.HashMap (FilePath × RemoteExec.Digest) BlobReplay)
  /-- The fetch that a job of the build runs of each held module output, by its local path and digest
  (`claimHeldFetches`), resolved when that fetch ends. -/
  heldFetches : Std.Mutex (Std.HashMap (FilePath × RemoteExec.Digest) (IO.Promise Unit))
  deriving TypeName

/-- The native state of the job's own build (`BuildContext.nativeBuildState?`). A job of an earlier build keeps its
build's. -/
def nativeBuildState : JobM NativeBuildState := do
  let some cell := (← getBuildContext).nativeBuildState?
    | error "the build has no native service state: `Workspace.startBuild` makes it"
  cell.atomically (m := BaseIO) do
    if let some state := (← get).bind (·.get? NativeBuildState) then return state
    let state : NativeBuildState := {
      artifacts := ← Std.Mutex.new {}, promotions := ← Std.Mutex.new {}, lostBlobRuns := ← Std.Mutex.new {}
      moduleBlobProducers := ← Std.Mutex.new {}, heldFetches := ← Std.Mutex.new {}}
    set (some (Dynamic.mk state))
    return state

/--
Claims for this job the fetch of each held module output of `files` (its local path and digest) whose fetch no other
job of the build runs (`NativeBuildState.heldFetches`). Returns the outputs claimed, which the caller must release with
`releaseHeldFetches` however its fetch ends, and the ends of the other jobs' fetches of the rest.
-/
public def claimHeldFetches (files : Array (FilePath × RemoteExec.Digest)) :
    JobM (Array (FilePath × RemoteExec.Digest) × Array (Task (Option Unit))) := do
  (← nativeBuildState).heldFetches.atomically (m := BaseIO) do
    let mut claimed := #[]
    let mut others := #[]
    for file in files do
      if let some p := (← get)[file]? then
        others := others.push p.result?
      else
        let p : IO.Promise Unit ← IO.Promise.new
        modify (·.insert file p)
        claimed := claimed.push file
    return (claimed, others)

/-- Ends this job's fetches of `files` (`claimHeldFetches`), so that the jobs that wait for them go on. -/
public def releaseHeldFetches (files : Array (FilePath × RemoteExec.Digest)) : JobM Unit := do
  (← nativeBuildState).heldFetches.atomically (m := BaseIO) do
    for file in files do
      if let some p := (← get)[file]? then
        p.resolve ()
        modify (·.erase file)

/-- Registers a native artifact of this build (`NativeBuildState.artifacts`). -/
public def registerNativeArtifact (a : NativeArtifact) : JobM Unit := do
  (← nativeBuildState).artifacts.atomically (m := BaseIO) (modify (·.insert a.action.file a))

/-- The native artifact of this build at `file`, if a native job of service mode got it. -/
public def nativeArtifact? (file : FilePath) : JobM (Option NativeArtifact) := do
  (← nativeBuildState).artifacts.atomically (m := BaseIO) ((·[file]?) <$> get)

public def registerModuleBlobProducers (files : Array (FilePath × RemoteExec.Digest × Option ArtifactDescr))
    (replay : BlobReplay) :
    JobM Unit := do
  (← nativeBuildState).moduleBlobProducers.atomically (m := BaseIO) <| modify fun producers =>
    files.foldl (fun p (path, digest, cached?) =>
      let key := (path, digest)
      if p[key]?.any (fun old => old.action == replay.action && (old.cached?.isSome || cached?.isNone)) then p
      else p.insert key {replay with cached?}) producers

def BlobReplay.replay (replay : BlobReplay) (digest : RemoteExec.Digest) :
    JobM (Except PromotionError Unit) := do
  return (← promoteOnce (← nativeBuildState).lostBlobRuns (.module replay.action) (replay.run digest)).1

/-- The trace file of the native artifact at `file`, as `buildArtifactUnlessUpToDate` names it. -/
def nativeTraceFile (file : FilePath) : FilePath :=
  FilePath.mk (file.toString ++ ".trace")

/-- Ends a promotion of the native artifact `a`, whose file now holds the service's output `art` with the service's
record `record`, and whose job's trace after the promotion of the action's inputs is `depTrace`
(`NativeAction.retrace`): writes the record into the file's trace, which keeps the log of `savedTrace` and, when
`savedTrace` has another hash, takes `depTrace`; removes the trace of a `--no-build` run; makes the artifact's `-o`
entry, which its job wrote under the job's trace, `depTrace`'s hash mapped to the file; and writes the record into
`NativeBuildState.artifacts`, with `depTrace` and the file's hash. -/
def NativeArtifact.notePromoted (a : NativeArtifact) (depTrace : BuildTrace) (savedTrace : SavedTrace) (art : Artifact)
    (record : RemoteExec.Record) : JobM Unit := do
  let traceFile := nativeTraceFile a.action.file
  let data := match savedTrace with
    | .ok data =>
      if data.depHash == depTrace.hash then {data with outputs? := some (toJson art.descr), remote? := some record}
      else .ofBuild depTrace (toJson art.descr) data.log (remote? := some record)
    | _ => BuildMetadata.ofFetch depTrace.hash (toJson art.descr) {} (remote? := some record)
  data.writeFile traceFile
  removeFileIfExists (traceFile.addExtension "nobuild")
  if let some ref ← Internal.getOutputsRef? a.pkg then
    ref.replace a.depTrace.hash depTrace.hash art.descr
  registerNativeArtifact {a with
    depTrace
    descr? := some art.descr
    record? := some record
    promotedHash? := some art.hash}

/--
Another Lake process's promotion of the native artifact `a`, if the Lake cache entry of `depTrace`, the trace of its job
after the promotion of the action's inputs (`NativeAction.retrace`), has the service's record (`NativeAction.promote`
reads it under the input lock): restores the entry's output to the artifact's file with the record's executable bit,
ends the promotion as `NativeAction.promote` does (`NativeArtifact.notePromoted`), and returns the output on the
service.
-/
def NativeArtifact.restorePromoted? (a : NativeArtifact) (depTrace : BuildTrace) (lazy : Bool) :
    JobM (Option RemoteExec.RecordOutput) := do
  let file := a.action.file
  let out? ← try (← getLakeCache).readOutputs? a.pkg.cacheScope depTrace.hash catch e => do
    dropLogFrom e
    pure none
  let some out := out? | return none
  let some record := out.remote? | return none
  let some o := record.outputs.get? a.action.kind.outputName | return none
  if lazy then
    let .ok descr := (fromJson? out.data : Except String ArtifactDescr) | return none
    let savedTrace ← readTraceFile (nativeTraceFile file)
    unless a.output?.any (·.digest == o.digest) do
      removeFileIfExists file
      clearFileHash file
    a.notePromoted depTrace savedTrace {descr, path := file, mtime := 0, held? := some o} record
    return some o
  let art? ← try some <$> resolveArtifactOutput (.ofData out.data) (exe := o.executable) catch e => do
    dropLogFrom e
    pure none
  let some art := art? | return none
  let savedTrace ← readTraceFile (nativeTraceFile file)
  -- The file has the local build's bytes, which `restoreArtifact` would replace only with a warning
  removeFileIfExists file
  clearFileHash file
  let some art ← restoreArtifact? file art o.executable | return none
  a.notePromoted depTrace savedTrace art record
  return some o

/-- A native action's inputs as its request takes them (`NativeAction.serviceInputs`). -/
public inductive NativeRequestInputs
  /-- `CCompile`'s C file, by digest when `output?` is present and by path otherwise. -/
  | source (file : FilePath) (rel : String) (output? : Option RemoteExec.RecordOutput)
  /-- Each link input is either a checked local file or a recorded service output. -/
  | objects (objs : Array (String × Option RemoteExec.RecordOutput × FilePath))

/-- The inputs that the request takes by digest, each with the local path of the native artifact that made it. -/
public def NativeRequestInputs.byDigest : NativeRequestInputs → Array (RemoteExec.Digest × FilePath)
  | .source file _ o? => o?.toArray.map fun o => (o.digest, file)
  | .objects objs => objs.filterMap fun (_, o?, file) => o?.map fun o => (o.digest, file)

/-- The input digests that the answer identifies as lost. -/
def lostInputs (r : Except RemoteExec.Error RemoteExec.RunResult) (byDigest : Array (RemoteExec.Digest × FilePath)) :
    Array (RemoteExec.Digest × FilePath) :=
  match r with
  | .error e => byDigest.filter (isLostBlob e ·.1)
  | .ok _ => #[]

/-- A `run` request's input that it takes by path: its path in the input root and its local path. -/
public def remoteInputByPath (rel : String) (path : FilePath) : Json :=
  Json.mkObj [("rel", rel), ("path", path.toString)]

/-- Digest inputs are read as data. The worker loads shared libraries via `dlopen`, not as executables. -/
public def remoteInputByDigest (rel : String) (o : RemoteExec.RecordOutput) : Json :=
  Json.mkObj [("rel", rel), ("digest", toJson o.digest)]

/--
The `run` request of a native action (contract C3.1) with its inputs `ins` (`NativeAction.serviceInputs`); with
`skipCacheLookup`, the service runs it past its action cache. The arguments are in the order of a local build's
(`compileO`, `compileSharedLib`, `mkLeanLinkArgs`), with `LAKE_REMOTE_EXEC_CC` as the compiler and the linker, the remote
sysroot's headers and libraries, and Lean's C and link flags (`getCFlags'`, `getLinkerFlags'`), which name no path of
this machine; a link's arguments are in a response file inline in the request. A link searches the sysroot's
`lib/lean` (Lean's libraries) and its `lib`, where a standalone toolchain keeps the static C and C++ libraries that
Lean's link flags name (`-lc++`, `-lc++abi`, `-luv`, `-lgmp`, ...), as a local link with the bundled compiler does
(`getInternalLinkerFlags`): `LAKE_REMOTE_EXEC_CC` need not have them. The action runs with `LAKE_REMOTE_EXEC_PATH` as
its `PATH`, on the platform of the session's Lean actions.
-/
public def NativeAction.request (act : NativeAction) (s : RemoteSession) (ins : NativeRequestInputs)
    (skipCacheLookup := false) : Json := Id.run do
  let cc := s.cfg.cc.toString
  let link (objs : Array (String × Json)) : Array String × Array Json × Array Json :=
    let rsp := act.rel ++ ".rsp"
    let args := objs.map (·.1) ++ act.args ++ #["-L", s!"{s.sysroot}/lib/lean", "-L", s!"{s.sysroot}/lib"] ++
      Lean.Compiler.FFI.getLinkerFlags' (linkStatic := false)
    let rspFile := Json.mkObj [("rel", rsp), ("contents", rspContents args)]
    (#[cc, "-shared", "-o", act.rel, s!"@{rsp}"], objs.map (·.2), #[rspFile])
  let (argv, inputs, files) : Array String × Array Json × Array Json := match ins with
    | .source file rel output? =>
      let argv := #[cc, "-c", "-o", act.rel, rel, "-I", s!"{s.sysroot}/include"] ++
        Lean.Compiler.FFI.getCFlags' ++ #["-Wno-unused-command-line-argument"] ++ act.args
      (argv, #[output?.elim (remoteInputByPath rel file) (remoteInputByDigest rel)], #[])
    | .objects objs =>
      link (objs.map fun (rel, o?, file) => (rel, o?.elim (remoteInputByPath rel file) (remoteInputByDigest rel)))
  let params : List (String × Json) := [
    ("argv", toJson argv),
    ("env", Json.mkObj [("PATH", s.cfg.path)]),
    ("workingDirectory", ""),
    ("inputs", Json.arr inputs),
    ("inputDirs", Json.arr #[]),
    ("files", Json.arr files),
    ("outputs", toJson #[act.rel]),
    ("platform", s.platformJson),
    ("timeoutSecs", toJson s.cfg.timeoutSecs),
    ("mnemonic", act.kind.mnemonic),
    ("target", act.target)]
  return Json.mkObj (if skipCacheLookup then params ++ [("skipCacheLookup", (true : Json))] else params)

/--
The trace `depTrace` of the native action's job (`NativeAction.fetch`) as the next build computes it from the files,
once a request of the action resolved its inputs (`NativeAction.serviceInputs`), which can promote them: a link's
object or library that this build promoted (`NativeArtifact.promotedHash?`), or the C file of a `CCompile` whose
module it promoted (`NativeInputs.source`), has the hash of the service's output in place of the one that its job
hashed. The first two inputs of a link's `depTrace` are the objects' trace and the libraries' trace, each with each
one's job's trace in order (`buildNativeSharedLib`); the first input of a `CCompile`'s is the trace of the C file's
job, whose first input is the C file's (`buildModuleO`, the module's `c` facet). With no input promoted, `depTrace` is
unchanged, and so it is when it is not that mix: the action has run, and a trace that keeps the hash from before the
promotion costs one more build of the artifact. A verbose line says so.
-/
def NativeAction.retrace (act : NativeAction) (s : RemoteSession) (depTrace : BuildTrace) : JobM BuildTrace := do
  let keep : JobM BuildTrace := do
    logVerbose s!"{act.target}: its trace keeps the hash from before the promotion of its inputs: it is not the one \
      that its build makes"
    return depTrace
  match act.inputs with
  | .source _ _ promote =>
    let .ok (some c, _) ← promote s | return depTrace
    let some cJob := depTrace.inputs[0]? | keep
    let some cTrace := cJob.inputs[0]? | keep
    if c.hash == cTrace.hash then return depTrace
    let some cJob := cJob.withInput? 0 {cTrace with hash := c.hash} | keep
    let some trace := depTrace.withInput? 0 cJob | keep
    return trace
  | .objects files libFiles =>
    let promotedHashes (paths : Array FilePath) : JobM (Array (Option Hash)) :=
      paths.mapM fun path => return (← nativeArtifact? path).bind (·.promotedHash?)
    let objHashes ← promotedHashes files
    let libHashes ← promotedHashes libFiles
    if objHashes.all (·.isNone) && libHashes.all (·.isNone) then return depTrace
    let some objs := depTrace.inputs[0]? >>= (·.withHashes? objHashes) | keep
    let some libs := depTrace.inputs[1]? >>= (·.withHashes? libHashes) | keep
    let some trace := depTrace.withInputs? ((depTrace.inputs.set! 0 objs).set! 1 libs) | keep
    return trace

/-- Sends the prepared request. On `INVALID`, `retryInvalid?` can give the request's by-path form, which the request's
build kept, so that the retry promotes no input again. -/
def runPreparedAction [MonadJobK m] (s : RemoteSession) (params : Json) (lost : Array RemoteExec.Digest)
    (retryInvalid? : Option (JobM (Option Json))) (noteOutage := true) :
    m (Nat × Except RemoteExec.Error RemoteExec.RunResult) := ofJobK do
  let epoch ← remoteEpoch
  let answer ← runAction s epoch params lost noteOutage
  if let some retry := retryInvalid? then
    if let .error e := answer then
      if e.code == .invalid then
        if let some params ← retry then
          let epoch ← remoteEpoch
          return (epoch, ← runAction s epoch params lost noteOutage)
  return (epoch, answer)

/--
Tries to take each build output of `target` in `files` out of the build directory (`discardOutput`), as a file that
does not have the build service's bytes (its description says what it should have and what it has): into the Lake
cache's quarantine when the package writes the cache, else by removing it. Its warning names what happened, a failure
included, and ends with `next`, what the caller does then.
-/
public def discardServiceOutputs (pkg : Package) (target : String) (files : Array (FilePath × String))
    (next := "fetching them again from the build service") : JobM Unit := do
  let cache? ← if (← pkg.isArtifactCacheWritable) then some <$> getLakeCache else pure none
  for (file, found) in files do
    let moved ← discardOutput cache? file (file.fileName.getD "output")
    logWarning s!"{target}: build output {file} does not have the build service's bytes ({found}); {moved}, {next}"

/--
Tries to discard each file of `files` (`discardOutput`), build outputs of `target` whose fetch, check or save failed,
with a warning, before the job fails: the file at such a path, if any, may not have the service's bytes.
-/
public def discardUncheckedOutputs (pkg : Package) (target : String) (files : Array FilePath) : JobM Unit := do
  let cache? ← if (← pkg.isArtifactCacheWritable) then some <$> getLakeCache else pure none
  for file in files do
    if ← entryExists file then
      let moved ← discardOutput cache? file (file.fileName.getD "output")
      logWarning s!"{target}: build output {file} may not have the build service's bytes, as Lake could not check or \
        save it; {moved}, failing the job"

/-- Fails the job of `target` because its build outputs `files`, each with what it should have, do not have the build
service's bytes, and `why`. -/
public def failOutputIntegrity (target : String) (files : Array (FilePath × String)) (why : String) : JobM α :=
  let list := files.foldl (init := "") fun msg (file, expected) => s!"{msg}\n- {file} (expected {expected})"
  error s!"{target}: integrity error: these build outputs do not have the build service's bytes, and {why}:{list}"

/--
Saves `file`, the native output `out` of `target`'s service action, as `saveServiceArtifact?` does with `pin`. Lake
tries to discard a file that does not have the service's bytes (`discardServiceOutputs`), fetches it again with
`refetch`, which returns whether it could, and saves it again. If the fetch fails or throws, or the second save reports
a mismatch too, the job fails with an integrity error, after Lake tries to discard the file at its path; it tries that
too before a save that throws fails the job.
-/
def saveNativeServiceOutput [MonadJobK m] (pkg : Package) (inputHash : Hash) (target : String) (file : FilePath)
    (ext : String) (out : RemoteExec.RecordOutput) (record : RemoteExec.Record) (log : Log) (pin : SavePin)
    (refetch : m Bool) (expected? : Option Hash := none) : m Artifact := ofJobK do
  let should := match expected? with
    | some hash => s!"hash {hash}"
    | none => s!"digest {out.digest}"
  let save : JobM (Except String Artifact) := do
    try
      saveServiceArtifact? pkg inputHash file ext out record log pin expected?
    catch e =>
      discardUncheckedOutputs pkg target #[file]
      throw e
  let found ← match ← save with
    | .ok art => return art
    | .error found => pure found
  discardServiceOutputs pkg target #[(file, s!"expected {should}, {found}")]
  let fetched ← try toJobK refetch catch _ => pure false
  unless fetched do
    discardUncheckedOutputs pkg target #[file]
    failOutputIntegrity target #[(file, should)] "Lake could not fetch them again from the build service"
  match ← save with
  | .ok art => return art
  | .error found =>
    if ← entryExists file then
      discardServiceOutputs pkg target #[(file, s!"expected {should}, {found}")] (next := "failing the job")
    failOutputIntegrity target #[(file, should)] "they still differ after Lake fetched them again"

/-- The worker reports each output's path and Lake hash. -/
def lakeHashScript : String := r#"import Init

def main (args : List String) : IO Unit := do
  for rel in args do
    let bytes ← IO.FS.readBinFile (System.FilePath.mk rel)
    IO.println s!"{rel}\t{hash bytes}"
"#

def heldHashRequest (s : RemoteSession) (target : String)
    (files : Array (String × FilePath × RemoteExec.RecordOutput)) : Json :=
  Json.mkObj [
    ("argv", toJson (#[s!"{s.sysroot}/bin/lean", "--run", "lakehash.lean"] ++ files.map (·.1))),
    ("env", Json.mkObj []),
    ("inputs", Json.arr (files.map fun (rel, _, o) => remoteInputByDigest rel o)),
    ("inputDirs", Json.arr #[]),
    ("files", Json.arr #[Json.mkObj [("rel", "lakehash.lean"), ("contents", lakeHashScript)]]),
    ("outputs", Json.arr #[]),
    ("platform", s.platformJson),
    ("timeoutSecs", toJson s.cfg.timeoutSecs),
    ("target", s!"{target}:hashes")]

def decodeHeldHashes (target : String) (rels : Array String) (result : RemoteExec.RunResult) :
    Except PromotionError (Array Hash) := do
  let bad (detail : String) := PromotionError.failed s!"hashing {target} on the build service failed: {detail}"
  unless result.exitCode == 0 && result.outputs.isEmpty do
    throw (bad s!"unexpected hash action result (exit code {result.exitCode})")
  let lines := result.stdout.split '\n' |>.toList
  let lines := if lines.getLast?.any (·.isEmpty) then lines.dropLast else lines
  unless lines.length == rels.size do throw (bad "expected one hash for each requested output")
  let mut hashes := #[]
  for (rel, line) in rels.toList.zip lines do
    let [actual, value] := line.split '\t' |>.toList
      | throw (bad s!"malformed hash line for {rel}")
    let some n := if value.all Char.isDigit then value.toNat? else none
      | throw (bad s!"invalid hash for {rel}")
    unless actual == rel.toSlice && n < 2^64 do
      throw (bad s!"unexpected hash line for {rel}")
    hashes := hashes.push (Hash.ofHashable n.toUInt64)
  return hashes

def NativeAction.heldOutput (act : NativeAction) (s : RemoteSession)
    (output : RemoteExec.RecordOutput) : JobM (Except PromotionError Artifact) := do
  let epoch ← remoteEpoch
  match ← runAction s epoch (heldHashRequest s act.target #[(act.rel, act.file, output)])
      #[output.digest] (noteOutage := false) with
  | .error e => return .error (.ofError e epoch s!"hashing {act.target} on the build service failed: {e.message}")
  | .ok result => return (decodeHeldHashes act.target #[act.rel] result).map fun hashes =>
    {descr := artifactWithExt hashes[0]! act.kind.cacheExt, path := act.file, mtime := 0,
      held? := some output}

-- Keep a private name for a lost input before checking its digest. Cache reclamation
-- can unlink the original path, but not the new link or copy.
def pinLostInput (digest : RemoteExec.Digest) (file pin : FilePath) :
    IO (Option FilePath) := do
  let copy : IO Bool := do
    match ← (copyFile file pin).toBaseIO with
    | .ok _ => return true
    | .error e@(.noFileOrDirectory path ..) =>
      if path == file.toString then return false else throw e
    | .error e => throw e
  let linked ← (IO.FS.hardLink file pin).toBaseIO
  let info ← match linked with
    | .ok _ =>
      let info ← pin.symlinkMetadata
      if info.type == .file then pure info else do
        -- A link to a symlink would not own the target's bytes.
        IO.FS.removeFile pin
        unless ← copy do return none
        pin.metadata
    | .error _ =>
      unless ← copy do return none
      pin.metadata
  unless info.byteSize == digest.size.toUInt64 do return none
  return if (← sha256File pin).hex == digest.hash then some pin else none

/-- The module output group of `file`: its directory and the file name before the first `.`. One action makes all of a
module's outputs (`M.olean`, `M.olean.server`, `M.ilean`, `M.ir`, ...). -/
def moduleOutputGroup (file : FilePath) : String :=
  let stem := match (file.fileName.getD "").splitOn "." with
    | stem :: _ => stem
    | [] => ""
  s!"{(file.parent.map toString).getD ""}/{stem}"

mutual

/--
The output on the service of the native artifact of this build at `file`, as a request takes it by digest: from its
service record or its promotion (`NativeArtifact.serviceOutput`), and none for a checked restore. A file that no native
job of this build made has the output of its trace's record, if that record describes the file
(`SavedTrace.fileRecord?`), and else none: a request takes such a file by path.
-/
public partial def nativeServiceOutput (s : RemoteSession) (file : FilePath) :
    JobM (Except PromotionError (Option RemoteExec.RecordOutput)) := do
  let some a ← nativeArtifact? file | do
    let record? ← (← readTraceFile (nativeTraceFile file)).fileRecord? file
    -- The record of a native artifact has its one output
    return .ok (record?.bind (·.outputs.toList.head?.map (·.2)))
  if a.restored then return .ok none
  return (← a.serviceOutput s).map some

/-- The output on the service of the native artifact `a`: from its service record, else from its promotion
(`NativeAction.promote`, once per file in this build). -/
partial def NativeArtifact.serviceOutput (a : NativeArtifact) (s : RemoteSession) :
    JobM (Except PromotionError RemoteExec.RecordOutput) := do
  if let some o := a.output? then return .ok o
  return (← promoteOnce (← nativeBuildState).promotions a.action.file (a.action.promote s)).1

/--
The inputs of a native action as its request takes them: a `CCompile`'s C file once its module has a service record,
and a link's objects by their output on the service (`NativeArtifact.serviceOutput`), each promoted first if it has no
record; a checked plain-cache object is supplied by path without changing the rest of the link's inputs.
-/
public partial def NativeAction.serviceInputs (act : NativeAction) (s : RemoteSession) :
    JobM (Except PromotionError NativeRequestInputs) := do
  match act.inputs with
  | .source file rel promote =>
    return (← promote s).map fun (promoted?, output?) =>
      .source ((promoted?.map (·.path)).getD file) rel output?
  | .objects files _ =>
    let mut objs : Array (String × Option RemoteExec.RecordOutput × FilePath) := #[]
    for file in files do
      let some a ← nativeArtifact? file
        | return .error (.failed s!"{act.target}: the object {file} is no native artifact of this build")
      if a.restored then
        objs := objs.push (a.action.rel, none, file)
        continue
      match ← a.serviceOutput s with
      | .ok o => objs := objs.push (a.action.rel, some o, file)
      | .error e => return .error e
    return .ok (.objects objs)

/-- The `run` request of a native action with its inputs (`NativeAction.serviceInputs`, `NativeAction.request`), and
each input that it takes by digest with its local path. It fails when one of its names in the input root is absolute
or has a `..` component (`checkInputRootNames`). -/
partial def NativeAction.serviceRequest (act : NativeAction) (s : RemoteSession) (skipCacheLookup := false) :
    JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := do
  let ins ← match ← act.serviceInputs s with
    | .ok ins => pure ins
    | .error e => return .error e
  let names := match ins with
    | .source _ rel _ => #[act.rel, rel]
    | .objects objs => #[act.rel] ++ objs.map (·.1)
  if let .error e := checkInputRootNames act.target names then
    return .error e
  return .ok (act.request s ins skipCacheLookup, ins.byDigest)

/--
Recover each lost service input that `lost` names from verified checkout or local cache bytes; if neither supplies it,
replay its original producer. reclient names only the first missing input of a launch, and one action makes all of a
module's outputs, so each other input taken by digest (`byDigest`) of the same module output group as a lost one
(`moduleOutputGroup`) also goes by path where verified local bytes supply it: one upload then restores that module's
lost blobs. `pinned` are the inputs that earlier rounds of the same request recovered by path, and the result adds
this round's to them. A recovered upload keeps the same neutral path and digest.
-/
partial def remakeLost (s : RemoteSession) (lost byDigest : Array (RemoteExec.Digest × FilePath))
    (pinned : Array (RemoteExec.Digest × FilePath × FilePath))
    (build : Array (RemoteExec.Digest × FilePath) →
      JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))))
    (pins : FilePath) : JobM (Except PromotionError
      (Json × Array (RemoteExec.Digest × FilePath) × Array (RemoteExec.Digest × FilePath × FilePath))) := do
  IO.FS.createDirAll pins
  let pinLocal (i : Nat) (digest : RemoteExec.Digest) (file : FilePath) : JobM (Option FilePath) := do
    if (← nativeArtifact? file).isSome then return none
    if let some pin ← pinLostInput digest file (pins / s!"lost-input-{i}-checkout") then return some pin
    let producer? ← (← nativeBuildState).moduleBlobProducers.atomically (m := BaseIO)
      (return (← get)[(file, digest)]?)
    let some descr := producer?.bind (·.cached?) | return none
    let entry := (← getLakeCache).artifactDir / descr.relPath
    if entry == file then return none
    pinLostInput digest entry (pins / s!"lost-input-{i}-cache")
  let mut byPath := pinned
  for (digest, file) in lost, i in [:lost.size] do
    if let some pin ← pinLocal i digest file then
      byPath := byPath.push (digest, file, pin)
    else if let .error pe ← rerunLostBlob s digest file then
      return .error pe
  let groups := lost.map (moduleOutputGroup ·.2)
  for (digest, file) in byDigest, i in [lost.size:lost.size + byDigest.size] do
    if groups.contains (moduleOutputGroup file) && !lost.any (·.1 == digest) && !byPath.any (·.1 == digest) then
      if let some pin ← pinLocal i digest file then
        byPath := byPath.push (digest, file, pin)
  let (params, byDigest) ← match ← build (byPath.map fun (digest, _, path) => (digest, path)) with
    | .ok r => pure r
    | .error e => return .error e
  -- A pinned lost input that the request could not take by path needs its producer
  for (digest, file) in lost do
    if byDigest.any (·.1 == digest) && byPath.any (·.1 == digest) then
      if let .error pe ← rerunLostBlob s digest file then return .error pe
  return .ok (params, byDigest, byPath)

/-- Runs the producer of a lost blob past the action cache: a module's action once in this build, whichever of its
outputs was lost, and a native action once per blob. -/
public partial def rerunLostBlob (s : RemoteSession) (digest : RemoteExec.Digest) (file : FilePath) :
    JobM (Except PromotionError Unit) := do
  if (← getNoBuild) then
    return .error (.failed s!"{file}: its service blob is missing and --no-build forbids rebuilding its producer")
  let producer? ← (← nativeBuildState).moduleBlobProducers.atomically (m := BaseIO) (return (← get)[(file, digest)]?)
  if let some replay := producer? then
    return ← replay.replay digest
  let some a ← nativeArtifact? file
    | return .error (.failed s!"{file}: no native job of this build made it")
  return (← promoteOnce (← nativeBuildState).lostBlobRuns (.native digest) do
    return (← a.action.promote s (skipCacheLookup := true) (expectedDigest? := some digest)).map fun _ => ()).1

/--
Runs the action of a promotion of the input `inputHash` of `pkg` with the request that `build` makes, and ends the
promotion with `finish` on the run's result: a request that failed, or a run that exited with a nonzero code, is the
promotion's error, with the message that `msg` makes. Where `pkg` writes the artifact cache, the run and `finish` hold
the input lock (`acquireInputLock?`), under which `found?` first looks for another process's promotion of the input:
what it finds ends the promotion with no request. So that no promotion waits for a lock while it holds one, the lock
is taken after `build`, which promotes the request's inputs, and released while lost inputs are made again
(`remakeLost`), which can promote them; then it is taken again and `found?` looks again. The rounds that make the
request again are those of `runRetryingLost`.
-/
public partial def promotionRun (s : RemoteSession) (msg : String → String) (pkg : Package) (inputHash : Hash)
    (build : Array (RemoteExec.Digest × FilePath) →
      JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))))
    (found? : Option (JobM (Option α))) (finish : RemoteExec.RunResult → JobM (Except PromotionError α))
    (retryInvalid? : Option (JobM (Option Json)) := none) :
    JobM (Except PromotionError α) := do
  if (← getNoBuild) then
    return .error (.failed (msg "--no-build forbids running the service action"))
  let (params, byDigest) ← match ← build #[] with
    | .ok r => pure r
    | .error e => return .error e
  let held ← IO.mkRef (none : Option InputLock)
  -- Takes the lock unless it is off, and under it returns what `found?` finds
  let lock : JobM (Option α) := do
    unless (← pkg.isArtifactCacheWritable) do return none
    let some l ← acquireInputLock? pkg.cacheScope inputHash | return none
    held.set (some l)
    found?.getD (pure none)
  let unlock : BaseIO Unit := do
    if let some l ← held.swap none then l.release
  let finishAnswer (epoch : Nat) (answer : Except RemoteExec.Error RemoteExec.RunResult) :
      JobM (Except PromotionError α) := do
    let result ← match answer with
      | .ok r => pure r
      | .error e => return .error (.ofError e epoch (msg s!"the build service's run failed: {e.message}"))
    unless result.exitCode == 0 do
      return .error (.failed (msg s!"the build service's run exited with code {result.exitCode}"))
    finish result
  try
    if let some a ← lock then return .ok a
    let (firstEpoch, firstAnswer) ← runPreparedAction s params (byDigest.map (·.1)) retryInvalid?
    let lost := lostInputs firstAnswer byDigest
    if lost.isEmpty then return ← finishAnswer firstEpoch firstAnswer
    unlock
    IO.FS.withTempDir fun pins => do
      let mut lost := lost
      let mut byDigest := byDigest
      let mut pinned : Array (RemoteExec.Digest × FilePath × FilePath) := #[]
      let mut recovered : Array RemoteExec.Digest := #[]
      let mut message := ""
      for round in [:byDigest.size] do
        recovered := recovered ++ lost.map (·.1)
        let (params, next, nowPinned) ←
          match ← remakeLost s lost byDigest pinned build (pins / toString round) with
          | .ok r => pure r
          | .error e => return .error e
        if let some a ← lock then return .ok a
        let (epoch, answer) ← runPreparedAction s params (next.map (·.1)) retryInvalid?
        let named := lostInputs answer next
        if named.isEmpty then return ← finishAnswer epoch answer
        if let .error e := answer then message := e.message
        if named.any (recovered.contains ·.1) then break
        unlock
        lost := named
        byDigest := next
        pinned := nowPinned
      return .error (.failed (msg s!"the build service still lacks a requested input after rebuilding it: {message}"))
  finally
    unlock

/--
Promotes the native artifact of `act` (see "Promotion of the inputs of service actions"): runs its action on the
service, its inputs promoted first (`NativeAction.serviceInputs`), and, with `skipCacheLookup`, past the service's
action cache; then materializes the output over the artifact's file with the output's executable bit, and writes the
service's record into the file's trace, its Lake cache entry (`saveNativeServiceOutput`) and
`NativeBuildState.artifacts`, the trace and the entry under the hash of the action's inputs after their promotion
(`NativeAction.retrace`). The trace of a `--no-build` run goes, and the artifact's `-o` entry, which its job wrote under
the job's trace, becomes that hash mapped to the promoted file (`NativeArtifact.notePromoted`). The run, the materialize
and the writes hold the input lock of the artifact's input under the hash from before that promotion
(`promotionRun`); under it, a cache entry that has the service's record (another process promoted the artifact) is
restored instead, with no request, and leaves the same records (`NativeArtifact.restorePromoted?`), but not with
`skipCacheLookup`, whose run puts a lost blob back on the service. Returns the output.
-/
public partial def NativeAction.promote (act : NativeAction) (s : RemoteSession) (skipCacheLookup := false)
    (expectedDigest? : Option RemoteExec.Digest := none) :
    JobM (Except PromotionError RemoteExec.RecordOutput) := do
  let some a ← nativeArtifact? act.file
    | return .error (.failed s!"{act.target}: no native job of this build made it")
  let msg (what : String) := s!"promoting {act.target}: {what}"
  let found? : Option (JobM (Option RemoteExec.RecordOutput)) :=
    if skipCacheLookup then none else some do a.restorePromoted? (← act.retrace s a.depTrace) s.cfg.lazy
  promotionRun s msg a.pkg a.depTrace.hash (fun _ => act.serviceRequest s skipCacheLookup) found? fun result => do
  let some out := result.outputs.find? (·.rel == act.rel)
    | return .error (.failed (msg "the build service's run made no output"))
  if let some expected := expectedDigest? then
    unless out.digest == expected && a.output?.all (·.executable == out.executable) do
      return .error (.failed (msg s!"replayed output {out.digest} does not match recorded output {expected}"))
  let record := RemoteExec.Record.ofOutputs result.action #[(act.kind.outputName, out.digest, out.executable)]
  let output : RemoteExec.RecordOutput := {digest := out.digest, executable := out.executable}
  let depTrace ← act.retrace s a.depTrace
  let savedTrace ← readTraceFile (nativeTraceFile act.file)
  if s.cfg.lazy then
    let art ← match ← act.heldOutput s output with
      | .ok art => pure art
      | .error e => return .error e
    removeFileIfExists act.file
    clearFileHash act.file
    if ← a.pkg.isArtifactCacheWritable then
      (← getLakeCache).writeOutputs a.pkg.cacheScope depTrace.hash art.descr
        (log := savedTrace.log) (remote? := record)
    a.notePromoted depTrace savedTrace art record
    return .ok output
  let materializeEpoch ← remoteEpoch
  let materialized ← materializeFiles s materializeEpoch #[(out.digest, act.file, out.executable)]
  -- The file can hold other bytes now
  clearFileHash act.file
  if let .error e := materialized then
    return .error (.ofError e materializeEpoch (msg s!"materializing failed: {e.message}"))
  -- This holds the input lock, under which no promotion may wait for another lock: no rerun of a lost blob here
  let refetch : JobM Bool := do
    let files := #[(out.digest, act.file, out.executable)]
    return (← materializeFiles s (← remoteEpoch) files #[out.digest]) matches .ok _
  let art ← saveNativeServiceOutput a.pkg depTrace.hash act.target act.file act.kind.cacheExt output record
    savedTrace.log .link refetch
  a.notePromoted depTrace savedTrace art record
  return .ok output

end

/--
Sends the `run` request that `build` makes, given the digests of the inputs to send by path (its params, and each input
that it takes by digest with its local path: a native artifact of this build, an import's output, or a plugin or
dynlib that no native job of this build made, by its trace's record (`nativeServiceOutput`)), and returns the answer
with `remoteEpoch`, read before the request was sent. When the answer is `UNAVAILABLE` with `missing` naming one of
those digests, the service lost that blob (contract C5.1), and `build` makes the request again (`remakeLost`): after
the producer of such a blob runs once more past the action cache, or with such an import's output by path, and with
each other output of the same module that the request takes by digest and that verified local bytes supply by path
too (`moduleOutputGroup`). reclient names only the first missing input of a launch, so the answer to that request can
name another lost input: while each answer names only lost inputs that no earlier round of this request recovered, the
request is made and sent again, at most once for each input that the first request took by digest. An answer that
names a recovered input again, or the last round's, fails the request with the service's error.
A lost input that no job of this build made fails the request (`rerunLostBlob`). `build` runs here in this function's
monad, so that in a `JobK` caller its waits hold no worker, and in `JobM` when `remakeLost` prepares the request again.
With `noteOutage` false, an unavailable result does not change the session's decision.
-/
public def runRetryingLost [MonadJobK m] (s : RemoteSession)
    (build : ∀ {n : Type → Type} [Monad n] [MonadJobK n], Array (RemoteExec.Digest × FilePath) →
      n (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))))
    (retryInvalid? : Option (JobM (Option Json)) := none) (noteOutage := true) :
    m (Except PromotionError (Nat × Except RemoteExec.Error RemoteExec.RunResult)) := ofJobK do
  let (params, byDigest) ← match ← build #[] with
    | .ok r => pure r
    | .error e => return .error e
  let (epoch, r) ← runPreparedAction s params (byDigest.map (·.1)) retryInvalid? noteOutage
  let lost := lostInputs r byDigest
  if lost.isEmpty then return .ok (epoch, r)
  JobK.lift <| IO.FS.withTempDir fun pins => do
    let mut lost := lost
    let mut byDigest := byDigest
    let mut pinned : Array (RemoteExec.Digest × FilePath × FilePath) := #[]
    let mut recovered : Array RemoteExec.Digest := #[]
    let mut message := ""
    for round in [:byDigest.size] do
      recovered := recovered ++ lost.map (·.1)
      let (params, next, nowPinned) ←
        match ← remakeLost s lost byDigest pinned build (pins / toString round) with
        | .ok r => pure r
        | .error e => return .error e
      let (epoch, answer) ← runPreparedAction s params (next.map (·.1)) retryInvalid? noteOutage
      let named := lostInputs answer next
      if named.isEmpty then return .ok (epoch, answer)
      if let .error e := answer then message := e.message
      if named.any (recovered.contains ·.1) then break
      lost := named
      byDigest := next
      pinned := nowPinned
    return .error (.failed s!"the build service still lacks a requested input after rebuilding it: {message}")

/-- Fetches a batch of requested outputs, retrying once if their producers can remake lost blobs.
`replay?` selects this reader's retry instead of using a registered producer. `lost?` is an answer that names lost
blobs of `files`, which a request for several targets got (`materializeTogether`): the first try takes it as the answer
of its own request. A missing blob cannot be replayed when `rerunLost` is false. Inside an action
(`inAction?`), an outage uses that action's retry policy, not an independent reader retry. -/
public def materializeHeldFiles? [MonadJobK m] (s : RemoteSession) (target : String)
    (files : Array (RemoteExec.Digest × FilePath × Bool)) (replay? : Option BlobReplay := none)
    (lost? : Option RemoteExec.Error := none) (rerunLost := true)
    (inAction? : Option (IO.Ref RemoteOutcome × ServiceAttempt × Log.Pos) := none)
    (download? : Option (Nat → JobM (Except RemoteExec.Error RemoteExec.MaterializeResult)) := none) : m Bool := ofJobK do
  if files.isEmpty then return true
  let digests := files.map (·.1)
  let download := fun epoch => match download? with
    | some materialize => JobK.lift (materialize epoch)
    | none => materializeFiles s epoch files digests
  let first ← IO.mkRef (lost?.filter fun e => files.any fun (digest, _, _) => isLostBlob e digest)
  let fetch (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt) (pos : Log.Pos) : JobK _ Bool := do
    let epoch ← remoteEpoch
    let answer : Except RemoteExec.Error RemoteExec.MaterializeResult ←
      match ← first.swap none with
      | some e => pure (.error e)
      | none => download epoch
    let missing := match answer with
      | .ok _ => #[]
      | .error e =>
        -- All files in this batch have one producer. NOT_FOUND need not identify a particular blob.
        if e.code == RemoteExec.ErrorCode.notFound && e.missing.isEmpty then
          files.extract 0 1
        else
          files.filter fun (digest, _, _) => isLostBlob e digest
    if !missing.isEmpty && !rerunLost then
      return false
    let (epoch, answer) : Nat × Except RemoteExec.Error RemoteExec.MaterializeResult ←
      if missing.isEmpty then pure (epoch, answer) else do
        if (← getNoBuild) then
          modifyThe JobState fun state => {state with wantsRebuild := true}
          let (digest, file, _) := missing[0]!
          error s!"{target}: {file} ({digest}) is missing from the build service; --no-build forbids rebuilding it"
        for (digest, file, _) in missing do
          let replayed ← match replay? with
            | some replay => replay.replay digest
            | none => rerunLostBlob s digest file
          if let .error e := replayed then
            e.leave s outcome attempt pos
        let epoch ← remoteEpoch
        pure (epoch, ← download epoch)
    if let .error e := answer then
      let msg := s!"materializing {target} from the build service failed: {e.message}"
      if e.code == .unavailable && !digests.any (isLostBlob e) then
        remoteUnavailable s outcome attempt pos epoch msg
      error msg
    return true
  if let some (outcome, attempt, pos) := inAction? then
    fetch outcome attempt pos
  else
    let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
    let fetched ← retryWhileUnavailable s outcome (countRetries := false) fun attempt => do
      fetch outcome attempt (← getLogPos)
    return fetched == some true

/-- Reuse verified local bytes while the caller holds the service output lock. -/
def Cache.reuseHeldOutput (cache : Cache) (out : RemoteExec.RecordOutput) (descr : ArtifactDescr)
    (file : FilePath) : JobM Bool := do
  let entry := cache.artifactDir / descr.relPath
  if (← (entry.isSameFile file).toBaseIO) matches .ok true then return true
  if ← cache.restoreServiceOutput out descr file then return true
  unless (← file.pathExists) && (← saveMaterializedArtifact (some cache) out file descr) do return false
  unless (← (entry.isSameFile file).toBaseIO) matches .ok true do
    unless ← cache.restoreServiceOutput out descr file do
      error s!"{file}: cannot link the verified service output to its cache entry"
  return true

/-- Publish one verified service blob as a shared cache inode before releasing its digest lock. -/
public def Cache.materializeHeldOutput (cache : Cache) (s : RemoteSession) (epoch : Nat)
    (out : RemoteExec.RecordOutput) (descr : ArtifactDescr) (file : FilePath) :
    JobM (Except RemoteExec.Error RemoteExec.MaterializeResult) :=
  cache.withServiceOutputLock out.digest.hash do
    let entry := cache.artifactDir / descr.relPath
    if ← cache.reuseHeldOutput out descr file then return .ok {}
    let result ← materializeFiles s epoch #[(out.digest, file, out.executable)] #[out.digest]
    if result.isOk then
      unless ← saveMaterializedArtifact (some cache) out file descr do
        removeFileIfExists file
        clearFileHash file
        error s!"{file}: the fetched output does not match its service digest and Lake hash"
    if result.isOk then
      unless (← (entry.isSameFile file).toBaseIO) matches .ok true do
        unless ← cache.restoreServiceOutput out descr file do
          error s!"{file}: cannot link the verified service output to its cache entry"
    return result

/--
The Lake hashes of `files`, outputs of `target`'s service action, each under its key, from bytes read once and checked
against the output's digest (`serviceOutputBytes?`), and the bytes of those whose key `keep` selects. Lake tries to
discard a file that does not have its output's bytes, or that it cannot read (`discardServiceOutputs`), fetches it again
by its digest and checks it again. If the fetch fails or throws, or the check rejects it again, the job fails with an
integrity error, after Lake tries to discard each such file still there. In a promotion (`inPromotion`) the fetch is one
request: a promotion holds its input's lock, under which it may wait for no other lock. In `JobK` the hashing slot's
wait and the fetch hold no worker.
-/
public def checkServiceOutputs [MonadJobK m] (s : RemoteSession) (pkg : Package) (target : String)
    (files : Array (String × FilePath × RemoteExec.RecordOutput)) (keep : String → Bool := fun _ => false)
    (inPromotion := false) : m (Std.TreeMap String Hash × Std.TreeMap String ByteArray) := ofJobK do
  let check (absent : String) := withBuildSlot (m := JobK _) do
    let mut hashes : Std.TreeMap String Hash := {}
    let mut kept : Std.TreeMap String ByteArray := {}
    let mut bad : Array (FilePath × RemoteExec.RecordOutput × String) := #[]
    for (key, file, out) in files do
      match ← (serviceOutputBytes? file out).toBaseIO with
      | .ok (some (bytes, hash)) =>
        hashes := hashes.insert key hash
        if keep key then kept := kept.insert key bytes
      | .ok none => bad := bad.push (file, out, absent)
      | .error e => bad := bad.push (file, out, s!"but Lake could not read it: {e}")
    return (hashes, kept, bad)
  let should (out : RemoteExec.RecordOutput) := s!"digest {out.digest}"
  let (hashes, kept, bad) ← check "but it is missing or has other bytes"
  if bad.isEmpty then return (hashes, kept)
  discardServiceOutputs pkg target (bad.map fun (file, out, found) => (file, s!"expected {should out}, {found}"))
  let digests := bad.map fun (file, out, _) => (out.digest, file, out.executable)
  let fetched ← if inPromotion then
      try pure ((← materializeFiles s (← remoteEpoch) digests (digests.map (·.1))) matches .ok _) catch _ => pure false
    else
      try materializeHeldFiles? s target digests catch _ => pure false
  unless fetched do
    discardUncheckedOutputs pkg target (bad.map (·.1))
    failOutputIntegrity target (bad.map fun (file, out, _) => (file, should out))
      "Lake could not fetch them again from the build service"
  let (hashes, kept, bad) ← check "but it has other bytes"
  unless bad.isEmpty do
    let present ← bad.filterM fun (file, _) => entryExists file
    discardServiceOutputs pkg target (next := "failing the job")
      (present.map fun (file, out, found) => (file, s!"expected {should out}, {found}"))
    failOutputIntegrity target (bad.map fun (file, out, _) => (file, should out))
      "they still differ after Lake fetched them again"
  return (hashes, kept)

/--
Fetch a closure with at most 16 concurrent groups. Each group runs one `remotetool` process
at a time. Return any error that identifies a lost blob to the module's reader for replay.
-/
public def materializeTogether (s : RemoteSession) (groups : Array (Array (RemoteExec.Digest × FilePath × Bool))) :
    JobM (Array (Option RemoteExec.Error)) := do
  let requestsInFlight := 16
  let mut pending : Array (Nat × RemoteExec.Digest × FilePath × Bool) := #[]
  let mut group := 0
  for files in groups do
    for (digest, file, exe) in files do
      pending := pending.push (group, digest, file, exe)
    group := group + 1
  let mut lost : Array (Option RemoteExec.Error) := groups.map fun _ => none
  while !pending.isEmpty do
    let count := min requestsInFlight ((pending.size + 31) / 32)
    let mut tasks : Array (Array (Nat × RemoteExec.Digest × FilePath × Bool) ×
        Task (Except RemoteExec.Error RemoteExec.MaterializeResult)) := #[]
    for i in [:count] do
      let request := pending.extract (i * pending.size / count) ((i + 1) * pending.size / count)
      let files := request.map fun (_, digest, file, exe) => (digest, file, exe)
      tasks := tasks.push (request, ← BaseIO.asTask (RemoteExec.materialize s.client files))
    let mut again : Array (Nat × RemoteExec.Digest × FilePath × Bool) := #[]
    for (request, task) in tasks do
      let answer ← IO.wait task
      let .error e := answer | continue
      let remaining := request.extract e.materialized request.size
      let named := remaining.filter fun (_, digest, _) => isLostBlob e digest
      unless named.isEmpty do
        for (g, _) in named do lost := lost.set! g (some e)
        again := again ++ remaining
    pending := again.filter fun (g, _) => lost[g]!.isNone
  return lost

/-- Hash held outputs using the r25 worker. A promotion can disable producer replay while it
holds its input lock. A past-cache probe must never replay a lost output itself. -/
public def hashHeldFiles [MonadJobK m] (s : RemoteSession) (target : String)
    (files : Array (String × FilePath × RemoteExec.RecordOutput)) (skipCacheLookup := false) (rerunLost := true) :
    m (Except PromotionError (Option (Array Hash))) := ofJobK do
  if files.isEmpty then return .ok (some #[])
  let rels := files.map (·.1)
  let params := heldHashRequest s target files
  let byDigest := files.map fun (_, file, o) => (o.digest, file)
  let answer ← if skipCacheLookup || !rerunLost then
      let params := if skipCacheLookup then params.setObjVal! "skipCacheLookup" (true : Json) else params
      runAction s (← remoteEpoch) params (byDigest.map (·.1)) (noteOutage := false)
    else
      match ← runRetryingLost (m := JobK _) s (fun _ => pure (.ok (params, byDigest))) (noteOutage := false) with
      | .ok (_, answer) => pure answer
      | .error e => return .error e
  let bad (detail : String) := s!"hashing {target} on the build service failed: {detail}"
  let result ← match answer with
    | .ok result => pure result
    | .error e =>
      if e.code == .unavailable || e.code == .timeout then return .ok none
      return .error (.failed (bad e.message))
  return (decodeHeldHashes target rels result).map some

/-- A native artifact that a service action made (`NativeAction.buildRemote`), with the service's record of it, the
job's line, and the trace of the action's inputs after the request promoted them (`NativeAction.retrace`). -/
structure NativeBuild where
  art : Artifact
  record : RemoteExec.Record
  outcome : RemoteOutcome
  depTrace : BuildTrace

instance : ToOutputJson NativeBuild := ⟨(ToOutputJson.toOutputJson ·.art)⟩

/--
The build action of a native artifact on the service (`buildNativeArtifact`): `run` the action, its inputs promoted
first and a lost input made again (`NativeAction.serviceRequest`, `runRetryingLost`), replay its output and fail on a
bad exit as a local build does (`proc`), then materialize its output at the artifact's file with the output's
executable bit and hash it (as an artifact with the extension `NativeKind.cacheExt`) from bytes checked against the
output's digest (`checkServiceOutputs`, with `pkg`'s cache), and compute the job's trace
`depTrace` again from its inputs after their promotion (`NativeAction.retrace`). A request that answers
`UNAVAILABLE`, or a promotion whose request does, leaves through `remoteUnavailable`. The service's result counts once,
when it is the job's, as a Lean module's does (`Module.buildRemote`). Each step sets the line the job writes if it fails
there (`outcome`).
-/
def NativeAction.buildRemote (act : NativeAction) (s : RemoteSession) (pkg : Package) (depTrace : BuildTrace)
    (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt) : JobK ρ NativeBuild := do
  let pos ← getLogPos
  outcome.set (.error "request")
  let (runEpoch, r) ← match ← runRetryingLost s (fun _ => ofJobK (JobK.lift (act.serviceRequest s))) with
    | .ok r => pure r
    | .error e => e.leave s outcome attempt pos
  let result ← match r with
    | .ok r => pure r
    | .error e => leaveRunError s outcome attempt pos runEpoch act.target recordRemoteNative e
  let name := act.kind.outputName
  if let some o := result.outputs.find? (·.rel != act.rel) then
    outcome.set ((RemoteOutcome.ofRun result #[]).asError "undeclared-output")
    error s!"the build service returned an unexpected output {o.rel} for {act.target}"
  let out? := result.outputs[0]?
  let run := RemoteOutcome.ofRun result (out?.toArray.map fun o => (name, o.digest))
  -- Replay the action's output and fail on a bad exit, as a local build does.
  try
    withLogErrorPos do
      logOutput {exitCode := 0, stdout := result.stdout, stderr := result.stderr} logInfo
      unless result.exitCode == 0 do
        error s!"the build service's run of {act.target} exited with code {result.exitCode}"
  catch e =>
    recordRemoteNative result.cached
    outcome.set run
    throw e
  -- From here on, a failure is the job's with the run's fields
  outcome.set (run.asError "materialize")
  let some out := out?
    | recordRemoteNative result.cached
      error s!"the build service's run of {act.target} made no output"
  removeFileIfExists act.file
  clearFileHash act.file
  let output : RemoteExec.RecordOutput := {digest := out.digest, executable := out.executable}
  let record := RemoteExec.Record.ofOutputs result.action #[(name, out.digest, out.executable)]
  if s.cfg.lazy then
    let art ← try
      match ← act.heldOutput s output with
      | .ok art => pure art
      | .error e => e.leave s outcome attempt pos
    finally
      if (← attempt.why.get).isNone then recordRemoteNative result.cached
    return {art, record, outcome := run, depTrace := ← act.retrace s depTrace}
  try
    materializeOrLeave s outcome attempt pos act.target #[(out.digest, act.file, out.executable)]
  finally
    if (← attempt.why.get).isNone then recordRemoteNative result.cached
  let (hashes, _) ← checkServiceOutputs s pkg act.target #[(name, act.file, output)]
  let some hash := hashes.get? name
    | error s!"{act.target}: the check of the build service's output gave no hash"
  let art ← computeArtifactOfHash act.file hash act.kind.cacheExt
  return {art, record, outcome := run, depTrace := ← act.retrace s depTrace}

/-- The plain route's trace of the action's output, from `base`, the trace of its job before
`RemoteSession.mixNativeService`: for `CCompile`, `base` with the identity of the C compiler that this machine's
configuration selects (`ccTrace` with `timeLimited`), or none when Lake cannot identify that compiler, since service
mode needs none (a run of it that does not end within the time limit counts as one that fails); for a link, `base`,
which holds the content hashes of its objects and libraries as the plain route's does, but only when each object and
each native library of this build that it takes is a checked restore (`NativeArtifact.restored`): the plain route
links the bytes of its own compiler. -/
def NativeAction.plainTrace? (act : NativeAction) (base : BuildTrace) : JobM (Option BuildTrace) := do
  match act.inputs, act.plainCc? with
  | .objects files libs, _ =>
    let plain ← files.allM fun f => return (← nativeArtifact? f).any (·.restored)
    let plainLibs ← libs.allM fun f => return (← nativeArtifact? f).all (·.restored)
    return if plain && plainLibs then some base else none
  | .source .., some (cc, args, lang) =>
    match ← ccTrace cc args lang (timeLimited := true) with
    | .ok trace => return some (base.mix trace)
    | .error e =>
      logVerbose s!"{act.target}: Lake cannot identify the C compiler {cc}, so it does not look up the plain \
        route's output: {e}"
      return none
  | .source .., none => return none

/-- The job of `buildNativeArtifact` but its line: returns the artifact and its entry of
`NativeBuildState.artifacts`. -/
def NativeAction.fetch (act : NativeAction) (s : RemoteSession)
    (outcome : IO.Ref RemoteOutcome) : JobK ρ (Artifact × NativeArtifact) := do
  let remoteCache := (← getLakeEnv).remoteCache?.isSome
  let plainBase ← getTrace
  modifyTrace (s.mixNativeService remoteCache)
  let depTrace ← getTrace
  let inputHash := depTrace.hash
  let file := act.file
  let ext := act.kind.cacheExt
  let traceFile := nativeTraceFile file
  let savedTrace ← readTraceFile traceFile
  let some pkg ← getCurrPackage?
    | error s!"{act.target}: a native artifact of service mode belongs to no package"
  let name := act.kind.outputName
  let finish (art : Artifact) (record? : Option RemoteExec.Record) (depTrace : BuildTrace) (restored := false) :
      JobM (Artifact × NativeArtifact) := do
    if let some ref ← Internal.getOutputsRef? pkg then
      ref.insert depTrace.hash art.descr
    setTrace art.trace
    return (← Internal.withTraceMTime art traceFile,
      {action := act, pkg, depTrace, record?, descr? := some art.descr, restored})
  outcome.set (.error "materialize")
  if s.cfg.lazy then
    unless (← file.pathExists) do
      if let .ok data := savedTrace then
        if data.depHash == inputHash then
          if let (some descr, some record) := (savedTrace.artifactDescr?, data.remote?) then
            if let some held := record.outputs.get? name then
              discard <| savedTrace.replayCachedIfUpToDate inputHash
              outcome.set (.ofRecord "local-cache" (some record))
              return ← finish {descr, path := file, mtime := 0, held? := some held} (some record) depTrace
  let upToDate ← savedTrace.fileUpToDate inputHash file
  if upToDate then
    -- A file that a local build made has no record: a build that uses the service builds it there (below), so that
    -- each consumer of this build takes the hash of the service's bytes, as the next build does
    let toService ← do
      if savedTrace.remote?.isSome then pure false else buildUsesService s
    unless toService do
      discard <| savedTrace.replayCachedIfUpToDate inputHash
      if let some (art, record?) ← replayServiceArtifact pkg inputHash savedTrace act.target file ext name then
        outcome.set (.ofRecord "local-cache" record?)
        return ← finish art record? depTrace
  let plainTrace? ← if remoteCache then act.plainTrace? plainBase else pure none
  if let some plainTrace := plainTrace? then
    if let some (art, fromRemoteCache) ← restorePlainNative? pkg plainTrace.hash savedTrace file traceFile then
      outcome.set (.ofRecord (if fromRemoteCache then "bucket" else "local-cache") none)
      return ← finish art none plainTrace (restored := true)
  unless upToDate do
    if s.cfg.lazy then
      if ← pkg.isArtifactCacheReadable then
        if let some hit ← (← getLakeCache).readOutputs? pkg.cacheScope inputHash then
          if let some record := hit.remote? then
            if let some held := record.outputs.get? name then
              if let .ok descr := (fromJson? hit.data : Except String ArtifactDescr) then
                removeFileIfExists file
                clearFileHash file
                writeFetchTrace traceFile inputHash (toJson descr) (hit.log?.getD {}) (remote? := record)
                outcome.set (.ofRecord "local-cache" (some record))
                return ← finish {descr, path := file, mtime := 0, held? := some held} (some record) depTrace
    else if let some (art, record) ← restoreServiceArtifact? pkg inputHash savedTrace file traceFile name then
      outcome.set (.ofRecord "local-cache" record)
      return ← finish art (some record) depTrace
  let useIt ← do
    if (← getNoBuild) then
      -- `buildAction` fails before any request
      outcome.set (.error "no-build")
      pure true
    else useService s outcome
  if useIt then
    let built? ← retryWhileUnavailable s outcome fun attempt =>
      Internal.buildActionK depTrace traceFile (act.buildRemote s pkg depTrace outcome attempt)
        (remote? := (some ·.record))
        (finalTrace := (·.depTrace))
    if let some b := built? then
      if b.art.held?.isSome then
        if ← pkg.isArtifactCacheWritable then
          (← getLakeCache).writeOutputs pkg.cacheScope b.depTrace.hash b.art.descr
            (log := (← readTraceFile traceFile).log) (remote? := b.record)
        outcome.set b.outcome
        return ← finish b.art (some b.record) b.depTrace
      let some out := b.record.outputs.get? name
        | error s!"{act.target}: the build service's record names no output {name}"
      let refetch : JobK ρ Bool := do
        try materializeHeldFiles? s act.target #[(out.digest, file, out.executable)] catch _ => pure false
      let art ← saveNativeServiceOutput pkg b.depTrace.hash act.target file ext out b.record
        (← readTraceFile traceFile).log .rename refetch (expected? := some b.art.descr.hash)
      outcome.set b.outcome
      return ← finish art (some b.record) b.depTrace
  error s!"the build service did not provide {act.target}"

/-- Reuse or run a native action and record its service result in the trace and local artifact cache.
In lazy mode a local reader fetches its held bytes. An independently verified plain-route cache
hit can still be read by path rather than promoted. `--no-build` sends no action. -/
public def buildNativeArtifact (s : RemoteSession) (act : NativeAction) : JobK ρ Artifact := do
  let start ← RemoteLogStart.now
  let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
  let write (o : RemoteOutcome) : IO Unit := do
    if let some log := s.cfg.log? then appendRemoteLog log act.kind.lineKind act.target start o
  withRemoteLine act.target write outcome do
    let (art, native) ← act.fetch s outcome
    registerNativeArtifact native
    return art

/-- Fetch native inputs immediately before a local reader opens them. -/
public def fetchNativeFiles (files : Array FilePath) : JobM Unit := do
  if files.isEmpty then return
  let some s ← remoteSession? | return
  unless s.cfg.lazy do return
  for file in files do
    let some native ← nativeArtifact? file | continue
    let some output := native.output? | continue
    let some descr := native.descr? | continue
    let shared := (← native.pkg.isArtifactCacheWritable) && (← native.pkg.restoreAllArtifacts)
    let cache? ← if shared then some <$> getLakeCache else pure none
    if let some cache := cache? then
      if ← cache.withServiceOutputLock output.digest.hash (cache.reuseHeldOutput output descr file) then continue
    else if ← file.pathExists then
      continue
    let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
    discard <| useService s outcome
    let download? := cache?.map fun cache epoch => cache.materializeHeldOutput s epoch output descr file
    unless ← materializeHeldFiles? s native.action.target #[(output.digest, file, output.executable)]
        (download? := download?) do
      error s!"{file}: the build service did not supply the native output"

/-- Refresh the shared libraries that a local Lean invocation is about to load. -/
public def fetchNativeLibraries (libs : Array Dynlib) : JobM Unit := do
  fetchNativeFiles (libs.map (·.path))

/--
Builds the object file `oFile` of a module from its C file as `Internal.buildLeanO` does (with `srcName?`); in service
mode on the build service (`CCompile`, `buildNativeArtifact`), with the same trace but for the identity of the local C
compiler (`addCcTrace`), which Lake does not run in service mode except to look up the plain route's output under its
key, within a time limit (`ccTrace` with `timeLimited`). `facet` is the object's facet, `c.o.export` or `c.o.noexport`;
`promote` gives the module a service record before the service takes its C file, at the path that the C file job gives
(see `NativeInputs.source`).
-/
public def buildModuleO (mod : Module) (facet : String) (oFile : FilePath) (cJob : Job FilePath)
    (weakArgs traceArgs : Array String) (leanIncludeDir? : Option (FilePath × BuildTrace))
    (srcName? : Option FilePath)
    (promote : RemoteSession → FilePath →
      JobM (Except PromotionError (Option Artifact × Option RemoteExec.RecordOutput)))
    (fetchSource : JobM Unit) : SpawnM (Job FilePath) := do
  if (← getLakeEnv).remoteExec?.isNone then
    return ← Internal.buildLeanO oFile cJob weakArgs traceArgs leanIncludeDir? srcName?
  let lean ← getLeanInstall
  let args := Internal.leanOArgs lean weakArgs traceArgs leanIncludeDir?
  -- So that the plain-key lookup (`NativeAction.plainTrace?`) does not wait for the identity on a pool thread
  let cJob ←
    if (← getLakeEnv).remoteCache?.isSome then withCcIdentity lean.cc args cJob (timeLimited := true) else pure cJob
  cJob.mapK fun cFile => do
    Internal.addLeanOTrace traceArgs leanIncludeDir?
    let compile := do
      fetchSource
      Internal.compileLeanO oFile cFile args srcName?
    let art ← match ← remoteSession? with
      | none => buildArtifactUnlessUpToDate oFile compile (ext := "o")
      | some s =>
        -- A no-build check can reuse a local object, but only under the identity of its compiler.
        if (← getNoBuild) && (← oFile.pathExists) then
          let saved ← readTraceFile (nativeTraceFile oFile)
          if let .ok data := saved then
            unless data.remote?.isSome || saved.hasInputHash (s.mixTimeout (← getTrace)).hash do
              addCcTrace lean.cc args (ccLanguage lean.cc cFile)
        let act : NativeAction := {
          kind := .cCompile, target := s!"{mod.name}:{facet}", file := oFile, rel := remoteIrPath mod facet
          inputs := .source cFile (remoteIrPath mod "c") (promote · cFile), args := weakArgs ++ traceArgs
          plainCc? := some (lean.cc, args, ccLanguage lean.cc cFile) }
        buildNativeArtifact s act
    return art.path

/--
Links a Lean shared library as `buildLeanSharedLib` does, with the same trace; in service mode on the build service
(`buildNativeArtifact`) as the action `kind` with `target`, whose output is `rel?` in the input root
(`remoteBuildPath`). A request takes the link's objects and no library of `linkLibs`, as a link on Linux does
(`linkDeps` is false there). So the link stays here, as `buildLeanSharedLib` does it, and writes no line, when its
output has no path in the input root, or when it takes a file that a request cannot carry: an object that is no native
artifact of the build (a library's `moreLinkObjs`, an LLVM object), or, on Windows, where the link takes its libraries
as arguments (`linkDeps`), any library. This is the one rule for the shared libraries of modules and of libraries.
-/
public def buildNativeSharedLib (kind : NativeKind) (target : String) (rel? : Option String) (libName : String)
    (libFile : FilePath) (linkObjs : Array (Job FilePath)) (linkLibs : Array (Job Dynlib))
    (weakArgs traceArgs : Array String) (plugin : Bool) : SpawnM (Job Dynlib) :=
  (Job.collectArray linkObjs "linkObjs").bindM (sync := true) fun objs => do
  (Job.collectArray linkLibs "linkLibs").mapK fun libs => do
    addPureTrace traceArgs "traceArgs"
    let args := weakArgs ++ traceArgs
    -- The default `linkDeps` of `buildLeanSharedLibSync`: whether the link takes `libs` as arguments
    let linkDeps := System.Platform.isWindows
    let fetchLocalInputs : JobM Unit := do
      fetchNativeFiles objs
      if linkDeps then fetchNativeLibraries libs
    let linkHere := buildLeanSharedLibSync libName libFile objs libs args plugin (linkDeps := linkDeps)
      (prepare := fetchLocalInputs)
    let some s ← remoteSession?
      | linkHere
    let some rel := rel?
      | linkHere
    -- In `JobM`: a loop in `JobK` nests a continuation for each object
    let registered ← objs.allM (m := JobM) fun obj => do return (← nativeArtifact? obj).isSome
    unless registered && !(linkDeps && !libs.isEmpty) do
      return ← linkHere
    Internal.addLeanSharedLibTrace
    let act : NativeAction :=
      {kind, target, file := libFile, rel, inputs := .objects objs (libs.map (·.path)), args}
    let art ← buildNativeArtifact s act
    return {name := libName, path := art.path, deps := libs, plugin}

end Lake
