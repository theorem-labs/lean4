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
import Lake.Util.FilePath
import Lake.Util.IO
import Lake.Util.Proc
public import Lake.Util.Sha256
import Lean.Compiler.FFI
import Lean.Util.ModuleUsage.Basic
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

/-- The paths and inputs of the native libraries a module's compile loads. -/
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

/--
The image in the native-tools rule (`RemoteSession.mixNativeTools`): the toolchain image's digest, as
`LAKE_REMOTE_EXEC_TOOLCHAIN` names it (`RemoteExecConfig.imageDigest?`). An image named otherwise, such as by a tag, can
be another image later, so it gets this process's invocation id (`remoteInvocationId`), which no other build has: a
native artifact made in it has no key that a later build can match.
-/
public def RemoteSession.nativeImage (s : RemoteSession) : String :=
  match s.cfg.imageDigest? with
  | some hex => s!"sha256:{hex}"
  | none => s!"unpinned {s.toolchain} {remoteInvocationId}"

/--
`t` with what decides the tools of the session's native actions mixed in (the native-tools rule of a service-mode
native artifact's trace): the toolchain image (`RemoteSession.nativeImage`), whose digest the action's key holds and so
binds every byte the action runs; the compiler and linker driver (`LAKE_REMOTE_EXEC_CC`); the `PATH` on which it
finds the programs it runs (`LAKE_REMOTE_EXEC_PATH`); and the sysroot whose headers and libraries it reads
(`LAKE_REMOTE_EXEC_SYSROOT`). Lake runs no C compiler or linker of this machine for such an action, so the trace holds
none of their identity (`addCcTrace`, `addLinkerTrace`). A plain-route cache lookup uses the local tool
identity under a separate key (`NativeAction.plainTrace?`).
-/
public def RemoteSession.mixNativeTools (s : RemoteSession) (t : BuildTrace) : BuildTrace :=
  t.mix (.ofHash (pureHash s!"{s.nativeImage}\n{s.cfg.cc}\n{s.cfg.path}\n{s.sysroot}")
    s!"service native tools: image {s.nativeImage}, {s.cfg.cc}, PATH {s.cfg.path}, sysroot {s.sysroot}")

/-- The native service key adds the timeout, the service marker when the shared cache is enabled, and the tools. -/
public def RemoteSession.mixNativeService (s : RemoteSession) (remoteCache : Bool) (t : BuildTrace) : BuildTrace :=
  let t := s.mixTimeout t
  let t := if remoteCache then t.mix (pureTrace "service" "native output of service mode") else t
  s.mixNativeTools t

def remotePlatformFlag (toolchain : String) : String :=
  s!"OSFamily=Linux,arch=x86_64,memory=std,os=linux,toolchain={toolchain}"

def mkRemoteClient (cfg : RemoteExecConfig) (sysroot : FilePath)
    (toolchain leanGithash : String) : RemoteExec.ClientConfig := {
  reclient := {
    endpoint := cfg.endpoint, instanceName := cfg.instanceName, binDir := cfg.reclientDir
    caCert? := cfg.caCert?, credentialsHelper? := cfg.credentialsHelper?, logDir? := cfg.reclientLogDir?
    proxyDir? := cfg.proxyDir?
  }
  lean := sysroot / "bin" / "lean"
  platform := remotePlatformFlag toolchain
  leanGithash
  invocationId := remoteInvocationId
  clientLabel := cfg.clientLabel
  skipCache := cfg.skipCache
  maxMemory := cfg.maxMemory
  workerWaitSecs := cfg.workerWaitSecs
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
public def utcNowText : BaseIO String := do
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

/-- Prints the fallback `wait`'s line on the process's standard error: a job's log shows only when the job ends, and an
entry of it would fail the build with `--iofail` after the service is back. -/
def printWaiting (endpoint since : String) : BaseIO Unit :=
  eprintInfoProcess s!"waiting for the build service at {endpoint} since {since}"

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

public def fallbackResult : BaseIO String := do
  return if (← remoteDecision?) matches some (.toolchainMismatch _) then "toolchain-mismatch" else "local"

/-- Records one job (a module's, a C object's or a shared library's) that failed because the service
was unavailable under `fail`, did not find an input of an action also at the action's last send (`withInputLossResend`),
or its toolchain mismatched under `wait` or `fail` (for exit code 75, `Lake.finalizeBuild`). -/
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

/-- Report an action deadline or a service error that prevented an ordinary compiler result, with the action and the
streams that the service named. -/
public def ofError (e : RemoteExec.Error) : RemoteOutcome :=
  let line : RemoteOutcome := match e.code with
    | .timeout => {result := "timeout"}
    | _ => error e.codeText
  {line with action? := e.action?, stdoutDigest? := e.stdoutDigest?, stderrDigest? := e.stderrDigest?}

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

/-- The module lines of one build that wait for its end, by log file and target: one for each module of a lazy build. -/
structure DeferredModuleLines where
  lines : Std.Mutex (Lean.PHashMap (FilePath × String) DeferredModuleLine)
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
    match lines.find? key with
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

/-- Readers use the same worker verdict as build jobs. -/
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

/-- A compile whose local toolchain failed admission cannot read the service action cache. -/
public def localUnadmitted (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (msg : String) : JobM Unit := do
  match ← sessionDecision s with
  | .refused refusal => failRefused s outcome refusal
  | .toolchainMismatch mismatch => failMismatch s outcome mismatch
  | .active | .unreachable _ =>
    outcome.set (.error "toolchain-unverified")
    error msg

/--
Whether the build uses the service: not `--no-build`, which sends no request, and the service answers by this process's
decision (`ensureDecision`, as `useService` reads it), so that `useService` would answer `true` at once, with no wait
for the service and no failure of the job. `Module.fetchRemote` reads it to decide whether a local output with no
service record goes to the service in its own job.
-/
public def buildUsesService (s : RemoteSession) : JobM Bool := do
  if (← getNoBuild) then return false
  return (← sessionDecision s) matches .active

/--
Exit code of a build whose every failure is an unavailable service under `fail`, or a confirmed
toolchain mismatch under `wait` or `fail`: 75 (`EX_TEMPFAIL`), distinct from a broken build.
-/
public def remoteUnavailableCode : ExitCode := 75

/--
Opens the build's reclient session and verifies the compiler on its worker before any module action. It warns, once, of
an image that is not named by its digest (`RemoteExecConfig.imageDigest?`): nothing the service makes in it gets a key.
-/
public def startRemoteSession (ws : Workspace) : IO (Option (String × ExitCode)) := do
  let some cfg := ws.lakeEnv.remoteExec?
    | return none
  let some toolchain := cfg.toolchain?
    | throw (IO.userError "LAKE_REMOTE_EXEC is set but LAKE_REMOTE_EXEC_TOOLCHAIN is not")
  if cfg.imageDigest?.isNone then
    IO.eprintln s!"warning: LAKE_REMOTE_EXEC_TOOLCHAIN names the toolchain image by '{toolchain}', which can be another \
      image later, so nothing that the build service makes in it is reused by a later build; name it by its digest, \
      sha256:<64 lowercase hex digits>"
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

/-- Records one Lean module compiled on this machine. -/
public def recordRemoteLocal : JobM Unit := do
  (← getRemoteStats).modify (·.addLeanLocal)

/-- Records one Lean module whose outputs the decision kept. -/
public def recordRemoteKept : JobM Unit := do
  (← getRemoteStats).modify (·.addKept)

/-- Records in the build's counts one compile that the service ran for the promotion of a Lean module. -/
public def recordRemotePromoted : JobM Unit := do
  (← getRemoteStats).modify (·.addPromoted)

/-- Records one result of the service for a C object or a shared library. -/
public def recordRemoteNative (cached : Bool) : JobM Unit := do
  (← getRemoteStats).modify (·.addOther cached)

/-- Records one result of the service for an action that hashes held outputs. -/
def recordRemoteHash (cached : Bool) : JobM Unit := do
  (← getRemoteStats).modify (·.addHash cached)

/-- Records one C object or shared library built on this machine. -/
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

/--
The name in a module action's input root of the read record its compile writes (`lean --reads`), a declared output of
every module compile on the service: fixed, so that every machine sends the same action.
-/
public def serviceReadsName : String := "reads.json"

/--
What a module's `run` request hands the action, for reading its compile's read record (`ModuleReads.ofServiceRecord`):
each name in the input root that the request takes as an input, writes inline or declares as an output, with its local
file; the names of the imports' artifacts among them; the names of the module's source, which Lake's key holds without
its line endings, so that a compile-time read of it is not keyed (as locally); the names of the plugins and dynlibs, whose
SHA-256 the compile identity holds (`ReadInputs.libs`); the action's declared outputs; the
toolchain directory the request names (the action's key holds that toolchain by its digest); whether every name
here is a relative path in normal form (`inputRootNameKind`), which the record's reader then need not normalize; and the
SHA-256 (hex) of the setup the request holds inline, which the record must name (`ReadInputs.setupSha?`).
-/
public structure ServiceHanded where
  names : Array (String × FilePath) := #[]
  imports : Array String := #[]
  sources : Array String := #[]
  libs : Array String := #[]
  outputs : Array String := #[]
  sysroot : String := ""
  plain : Bool := false
  setupSha? : Option String := none

/--
The module's source in the action's input root: its path relative to its package's directory. The compiler gets
this name with a leading `./`, as in `Module.buildLean`, so that `Core.Context.fileName` is the same on both routes.
-/
public def remoteSrcPath (mod : Module) (srcFile : FilePath) : String :=
  mkRelPathString (relPathFrom mod.pkg.dir srcFile)

/-- `src/<Module/Path>.lean` in the action's input root. -/
public def remoteNeutralSrcPath (mod : Module) : String :=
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

/-- What one part of a workspace import that a compile is handed rests on (C5 step 3, `selectImport`). -/
public inductive PartEvidence where
  /-- The file at the selected path, which the request uploads and the decision hashes. -/
  | onDisk
  /-- The output for this part of the import's current producer action, by which the request hands it. -/
  | service (out : RemoteExec.RecordOutput)
  /-- A part known to be held on the build service with no current evidence: `held-records`. -/
  | heldUnavailable (why : String)
  /-- Evidence that contradicts itself: `binding`. -/
  | conflict (why : String)

/-- One part of an import, at its position in `ImportArtifacts` (row `row`, part `ext` of `importArtExts`). -/
public structure ImportSlot where
  row : Nat
  ext : String
  path : FilePath
  rel : String
  evidence : PartEvidence

/-- The selection of one workspace import's parts and record that a compile is handed, by module and part. -/
public structure ImportSelection where
  module : Name
  rows : Nat
  action? : Option String := none
  slots : Array ImportSlot := #[]
  contrib : PartEvidence := .onDisk
  /-- The kept held entry whose outputs these are, when the import's outputs are those of one. -/
  heldEntry? : Option Sha256 := none

/-- The names of the files of `imp` in an action's input root, by position (`importArtExts`). -/
public def importArtNames (imp : Module) : Array (Array String) :=
  importArtExts.map (·.map (remoteLibPath imp))

/--
The one selection of the parts of the import `imp` (artifacts `a`) that a compile is handed: a part that the import's
current producer record `record?` names goes by that output; any other one by its file, unless the import is known to be
`held` on the build service, when it has no evidence. Each part is taken by its position in `importArtExts`, never by its
path: a path or an input-root name that two parts share, a part out of those positions, or an executable data output
makes every part a `conflict`. The request (`rewriteImportArt`), the decision and the entry's admission all take it.
`names` are the names of the import's files (`importArtNames`), which a build makes once for its requests.
-/
public def selectImport (imp : Module) (a : ImportArtifacts) (record? : Option RemoteExec.Record) (held : Bool)
    (heldEntry? : Option Sha256 := none) (names := importArtNames imp) :
    ImportSelection := Id.run do
  let arrays := a.toArrays
  let mut slots : Array ImportSlot := #[]
  let mut bad? : Option String := none
  if arrays.size > importArtExts.size then
    bad? := some s!"the artifacts of {imp.name} have {arrays.size} rows, not at most {importArtExts.size}"
  for h : i in [0:arrays.size] do
    let exts := importArtExts[i]?.getD #[]
    if arrays[i].size > exts.size then
      bad? := bad? <|> some s!"row {i} of the artifacts of {imp.name} names {arrays[i].size} parts"
    for h' : j in [0:arrays[i].size] do
      let ext := exts[j]?.getD s!"part{i}.{j}"
      let path := arrays[i][j]
      let rel := (names[i]?.bind (·[j]?)).getD (remoteLibPath imp ext)
      if let some other := slots.find? (fun s => s.path == path || s.rel == rel) then
        bad? := bad? <|> some s!"{path} of {imp.name} is both its {other.ext} and its {ext}"
      let evidence : PartEvidence := match record?.bind (·.outputs.get? ext) with
        | some o =>
          if o.executable then .conflict s!"the service record of {imp.name} gives its {ext} as an executable"
          else .service o
        | none =>
          if held then .heldUnavailable s!"the build service holds the {ext} of {imp.name}, and no current service \
            record of it names that part"
          else .onDisk
      slots := slots.push {row := i, ext, path, rel, evidence}
  let contrib : PartEvidence := match record?.bind (·.outputs.get? "qcontrib") with
    | some o => .service o
    | none =>
      if held && a.contrib?.isSome then .heldUnavailable s!"the build service holds the record of {imp.name}, and no \
        current service record of it names it"
      else .onDisk
  if let some why := bad? then
    slots := slots.map ({· with evidence := .conflict why})
  return {module := imp.name, rows := arrays.size, action? := record?.map (·.action), slots, contrib, heldEntry?}

/-- The request's form of a selection (`rewriteImportArt`): a part with service evidence goes by digest, any other by
path, at its name in the input root. -/
public def ImportSelection.toRow (sel : ImportSelection) : ImportRow := Id.run do
  let mut arrays : Array (Array FilePath) := (List.replicate sel.rows #[]).toArray
  let mut files := #[]
  let mut digests := #[]
  for s in sel.slots do
    arrays := arrays.modify s.row (·.push (FilePath.mk s.rel))
    match s.evidence with
    | .service o => digests := digests.push (s.path, s.rel, o)
    | _ => files := files.push (s.path, s.rel)
  return {arts := .ofArrays arrays, files, digests}

/-- Rewrites the artifacts `a` of the import `imp` to paths in the input root: an artifact that `record?` names goes by
digest, any other by path (`selectImport`). -/
public def rewriteImportArt (imp : Module) (a : ImportArtifacts) (record? : Option RemoteExec.Record) : ImportRow :=
  (selectImport imp a record? false).toRow

/-- How a name in an action's input root names a file (`inputRootNameKind`). -/
public inductive InputRootName where
  /-- A relative path in normal form: not empty, with no empty, `.` or `..` component. -/
  | plain
  /-- Another relative path with no `..` component. -/
  | relative
  /-- An absolute path, or one with a `..` component, which could name a file outside the root. -/
  | outside
  deriving BEq

/-- How the name `n` in an action's input root names a file, by one pass over its bytes (the separators of
`FilePath.pathSeparators`). -/
public def inputRootNameKind (n : String) : InputRootName := Id.run do
  if (FilePath.mk n).isAbsolute then return .outside
  let b := n.toUTF8
  let sep (c : UInt8) : Bool := c == 47 || (System.Platform.isWindows && c == 92)
  let mut kind : InputRootName := if b.size == 0 then .relative else .plain
  let mut start := 0
  for i in [0:b.size + 1] do
    if i == b.size || sep b[i]! then
      let len := i - start
      if len == 2 && b[start]! == 46 && b[start + 1]! == 46 then return .outside
      if len == 0 || (len == 1 && b[start]! == 46) then kind := .relative
      start := i + 1
  return kind

/-- `setup.json` as `(toJson setup).compress` writes it, with `entries` in place of `setup.importArts`: the key and the
text `"KEY":VALUE` of each, as `requestSetupEntry` gives it. A build has each import's text once, and sorts here. -/
public def requestSetupText (setup : ModuleSetup) (entries : Array (String × String)) : String :=
  let mark := "\"importArts\":{}"
  match (toJson {setup with importArts := {}}).compress.splitOn mark with
  | before :: rest =>
    let entries := entries.qsort (·.1 < ·.1)
    let text := entries.foldl (init := before ++ "\"importArts\":{") fun acc (_, entry) =>
      (if acc.back == '{' then acc else acc.push ',') ++ entry
    text.push '}' ++ mark.intercalate rest
  | [] => (toJson setup).compress

/-- The entry of the import `n` with the artifacts `a` in `setup.json` (`requestSetupText`): its key, and `"KEY":VALUE`. -/
public def requestSetupEntry (n : Name) (a : ImportArtifacts) : String × String :=
  let key := n.toString
  (key, ((((Json.mkObj [(key, toJson a)]).compress.drop 1).dropEnd 1).copy))

/-- What one workspace import adds to the request of each module that takes it. Nearly every request of a build takes the
same of an import, and an import is in hundreds of them, so the build makes it once (`ModuleService.handed?`). -/
public structure HandedImport where
  /-- The artifacts in the setup that the request was made from. -/
  setupArts : ImportArtifacts
  package : String
  sel : ImportSelection
  row : ImportRow
  /-- Its entry in the setup that the request hands over (`requestSetupEntry`). -/
  setupEntry : String × String
  /-- `row.digests` as the client takes them (`RemoteExec.inputBlockJson`), if they can go so. -/
  block? : Option Json
  /-- Of `row.digests`: each name in the input root with its local file, each name, and each digest with its file. -/
  digestNames : Array (String × FilePath)
  digestRels : Array String
  digestFiles : Array (RemoteExec.Digest × FilePath)
  /-- Whether each name of `row.digests` is a relative path in normal form (`inputRootNameKind`). -/
  plain : Bool

/-- The import `imp` as a request takes it whose setup names the artifacts `setupArts` for it, which the import's outputs
of this build replace by `a`; `names` are the names of its files (`importArtNames`). -/
public def HandedImport.of (imp : Module) (setupArts a : ImportArtifacts) (record? : Option RemoteExec.Record)
    (names : Array (Array String)) : HandedImport :=
  let sel := selectImport imp a record? false (names := names)
  let row := sel.toRow
  let stem := (Lean.modToFilePath s!"lib/{remotePackageName imp.pkg}" imp.name "").toString
  let files := row.digests.map fun (_, rel, o) => (rel, o.digest)
  {
    setupArts, sel, row
    package := remotePackageName imp.pkg
    setupEntry := requestSetupEntry imp.name {row.arts with origin? := a.origin?}
    block? := (RemoteExec.ReclientInputBlock.of? stem files).map RemoteExec.inputBlockJson
    digestNames := row.digests.map fun (path, rel, _) => (rel, path)
    digestRels := row.digests.map (·.2.1)
    digestFiles := row.digests.map fun (path, _, o) => (o.digest, path)
    plain := row.digests.all (inputRootNameKind ·.2.1 == .plain)
  }

/-- Whether this was made for the artifacts `setupArts`. -/
public def HandedImport.isFor (h : HandedImport) (setupArts : ImportArtifacts) : Bool :=
  let a := h.setupArts
  a.toArrays == setupArts.toArrays && a.contrib? == setupArts.contrib? && a.origin? == setupArts.origin?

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

/-- A `JobK` caller can suspend its job rather than hold a build worker while reclient runs. At most
`LAKE_REMOTE_EXEC_MAX_REQUESTS` such calls run at once. A fetch goes before the actions that wait: it ends soon, and
jobs that can start after it have waited for an action already. -/
def waitForReclient [MonadWaitTask m] (s : RemoteSession) (action : BaseIO α) (fetch := false) : m α :=
  withRequestTurn s.cfg.maxRequests (if fetch then .max else .default) action

/--
The request turn (`takeRequestTurn`) of a module's own compile: taken once its imports have settled and before it makes
its request (`Module.remoteRunRequest`), so that a module that waits for its turn holds what it makes the request from,
and no made request. The first send of the request goes out under it and gives it back (`runAction`); every other way out
gives it back (`RequestTurn.give`: `runRetryingLost`, and `remakeLost` before it runs a producer). A job that holds it
takes no other turn.
-/
public structure RequestTurn where
  held : IO.Ref Bool

public def RequestTurn.new : BaseIO RequestTurn :=
  return {held := ← IO.mkRef false}

/-- Takes the turn, unless the job holds it already. -/
public def RequestTurn.take [Monad m] [MonadLiftT BaseIO m] [MonadWaitTask m] (t : RequestTurn) (s : RemoteSession) :
    m Unit := do
  if ← (t.held.get : BaseIO Bool) then return
  discard <| takeRequestTurn s.cfg.maxRequests
  (t.held.set true : BaseIO Unit)

/-- Gives the turn back, if the job holds it. -/
public def RequestTurn.give (t : RequestTurn) : BaseIO Unit := do
  if ← t.held.swap false then giveRequestTurn

/-- Sends `params`: under the turn `turn?` if the job holds it (`RequestTurn`), else under a turn of its own. -/
public def runAction [MonadWaitTask m] (s : RemoteSession) (epoch : Nat) (params : Json)
    (lost : Array RemoteExec.Digest := #[]) (noteOutage := true) (memory? : Option String := none)
    (turn? : Option RequestTurn := none) :
    m (Except RemoteExec.Error RemoteExec.RunResult) :=
  let run : BaseIO (Except RemoteExec.Error RemoteExec.RunResult) := do
    let r ← RemoteExec.execute s.client params memory?
    if noteOutage then noteClientError s epoch lost r
    return r
  match turn? with
  | some t => withHeldRequestTurn s.cfg.maxRequests t.held .default run
  | none => waitForReclient s run

/-- The end of the current shared wait for inputs that the service lost (`inputLossWait`), in `IO.monoMsNow`
milliseconds, with the task that sleeps until then. -/
builtin_initialize inputLossWaitRef : Std.Mutex (Option (Nat × Task Unit)) ← Std.Mutex.new none

/-- Sleeps until `deadline`, in `IO.monoMsNow` milliseconds, a second at most at a time, and no longer once the build is
canceled (`tk?`). -/
def sleepUntil (deadline : Nat) (tk? : Option IO.CancelToken) : BaseIO Unit := do
  repeat
    let now ← IO.monoMsNow
    if deadline ≤ now then break
    if let some tk := tk? then
      if ← tk.isSet then break
    IO.sleep (min 1000 (deadline - now)).toUInt32

/--
The task of the shared wait (`withInputLossResend`) of a request whose first answer that it lost an input came at
`since`, in `IO.monoMsNow` milliseconds: the wait ends no earlier than `secs` seconds after `since`. A request takes the
wait that runs when that one ends no earlier than the request needs; else a new wait starts, until the next whole five
seconds after the request's end, so that the requests that lost inputs at about one time share one wait. When no wait
runs, the build says so in one line, with `target`, the request that starts it.
-/
def inputLossWait (target : String) (since secs : Nat) (tk? : Option IO.CancelToken) : BaseIO (Task Unit) :=
  inputLossWaitRef.atomically (m := BaseIO) do
    let wanted := since + secs * 1000
    let mut current ← get
    -- A wait that a canceled build ended early (`sleepUntil`) is over, also for a later build of this process
    if let some (_, task) := current then
      if ← IO.hasFinished task then current := none
    if let some (deadline, task) := current then
      if wanted ≤ deadline then return task
    let now ← IO.monoMsNow
    unless current.any (fun w => decide (now < w.1)) do
      -- Not in the job's log, as `noteMemory`'s line: the action says itself why it fails, if it does
      eprintInfoProcess s!"info: {target}: a worker of the build service did not find an input of the action, also \
        when sent again, so it, and each action that fails so, goes out again {secs} seconds after its first such \
        answer, when the service asks its store again; the build's other actions go on meanwhile \
        (LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT)"
    let deadline := (wanted + 4999) / 5000 * 5000
    let task ← BaseIO.asTask (prio := .dedicated) (sleepUntil deadline tk?)
    set (some (deadline, task))
    return task

/--
Sends a request of a service action for `target` with `sendOnce`, which gives the `remoteEpoch` at which the request went
out and the answer. A worker that did not find an input of the action (`RemoteExec.Error.inputLost`) ran nothing of it:
the proxy asked the store about each input before the call and uploaded what it lacked, but the store's frontend can
answer for a blob that the store no longer holds until its own entry expires. The request goes out again at once, and if
that fails so too, once more after the shared wait (`inputLossWait`, `LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT`) from its first
such answer, which holds no turn of the requests out at once and no worker of the build: the frontend then asks the
store, and the proxy uploads what the store lacks. A build canceled during the wait (`--fail-fast`) stops there. A last
answer of that kind is the caller's.
-/
def withInputLossResend (s : RemoteSession) (target : String) (sendOnce : JobK ρ (Nat × Except RemoteExec.Error α)) :
    JobK ρ (Nat × Except RemoteExec.Error α) := do
  let lost (r : Except RemoteExec.Error α) : Bool := match r with
    | .error e => e.inputLost
    | .ok _ => false
  let sent ← sendOnce
  unless lost sent.2 do return sent
  let since ← IO.monoMsNow
  let sent ← sendOnce
  unless lost sent.2 do return sent
  let tk? := (← (getBuildContext : JobM BuildContext)).cancelTk?
  let wait := inputLossWait target since s.cfg.inputLossWaitSecs tk?
  waitTask wait (do IO.wait (← wait))
  if let some tk := tk? then
    if ← tk.isSet then
      (Job.cancelJob : JobM Unit)
  sendOnce

/-- Puts the blobs `files` in place: those that came with a run (`RunResult.fetched`) from their files, once they pass
their check, the others with a fetch each (`RemoteExec.materialize`). -/
public def materializeFiles [MonadWaitTask m] (s : RemoteSession) (epoch : Nat)
    (files : Array (RemoteExec.Digest × FilePath × Bool)) (lost : Array RemoteExec.Digest := #[])
    (fetched : Array RemoteExec.FetchedOutput := #[]) :
    m (Except RemoteExec.Error RemoteExec.MaterializeResult) :=
  waitForReclient s (fetch := true) do
    let r ← RemoteExec.materialize s.client files fetched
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
  /-- For a module compile that requires the build's pinned runtime (`ServiceRuntimePin`): set when the attempt's compile
  exits with 78 (`lean --require-runtime`'s code for another runtime) or returns a trace of another runtime, so that the
  job pins the runtime again and decides the module again (`Module.fetchRemote`). -/
  repin? : Option (IO.Ref Bool) := none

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
its fetch retry as a compile restart (`countRetries := false`). With `repin?`, an attempt that leaves because its
compile ran under another runtime than the pinned one (`ServiceAttempt.repin?`) sets it and returns `none`, with what
it logged dropped. -/
public def retryWhileUnavailable (s : RemoteSession) (outcome : IO.Ref RemoteOutcome)
    (build : ServiceAttempt → JobK ρ α) (countRetries := true) (repin? : Option (IO.Ref Bool) := none) :
    JobK ρ (Option α) := do
  let mut attempts := 1
  repeat
    let why ← IO.mkRef (none : Option (String × Nat))
    let attempt : ServiceAttempt :=
      {retry := attempts < remoteFailAttempts, verdicts := ← remoteVerdicts, why, repin?}
    try
      return some (← build attempt)
    catch pos =>
      if let some repin := repin? then
        if (← repin.get) then
          dropLogFrom pos
          return none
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
result, counted with `count` when the service ran the action and it failed there. A worker that did not find an input of
the action (`RemoteExec.Error.inputLost`), also at the last send of `withInputLossResend`, fails the job for the service,
as one that does not answer does under `fail` (exit code 75), not for its compile, which did not run.
-/
public def leaveRunError (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt)
    (pos : Log.Pos) (epoch : Nat) (target : String) (count : Bool → JobM Unit) (e : RemoteExec.Error) : JobM α := do
  let msg := s!"the build service's run of {target} failed: {e.message}"
  if e.code == .unavailable then
    remoteUnavailable s outcome attempt pos epoch msg
  if e.ran then
    count false
  if e.inputLost then
    recordUnavailableFailure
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
the promotion, which the next build computes from the files (`Module.retraceInputs`, `NativeAction.retrace`). Another job of
the build that took the hash of an output before its promotion keeps that hash. A checked restore (`LAKE_REMOTE_CACHE`:
a module from the shared cache, or a native output under the plain route's key) has no service record. A service action
takes it by path (`Module.serviceFor`, `nativeServiceOutput`), and a link that takes one takes each of its objects by
path, the others promoted first (`NativeAction.serviceInputs`). A native one is never promoted. A module is promoted
when a promotion of this build changed a file that its compile took, or a plugin or dynlib that it loads
(`Module.serviceFor`'s `reuse`).

Where the input's package writes the artifact cache, a promotion holds the input lock of its input (`acquireInputLock?`,
under the hash from before the promotion of the input's own inputs, as a module's build takes it) over its run, the
materialize and the writes, so that Lake processes that share the cache promote each input once: under the lock it
reads the input's cache entry again, and restores another process's promotion, with its record, in place of a request;
the restore leaves the records that a promotion of its own leaves. No promotion waits for another input's lock while it
holds one, so two promotions never wait on each other: it takes the lock only once its request is made, which promotes
the request's inputs first, and releases it while it makes a lost input again (`promotionRun`). Under the input lock it
publishes its file under the file's native lock (`withNativePublication`), whose holder waits for nothing.
-/

/-- Why a promotion (`promoteOnce`) gave its input no service record. -/
public inductive PromotionError
  /-- A request of the promotion answered `UNAVAILABLE`; `epoch` is `remoteEpoch`, read before it was sent. -/
  | unavailable (epoch : Nat) (msg : String)
  /-- The promotion's compile required the build's pinned runtime (`ServiceRuntimePin`) and exited with 78, or returned a
  trace of another runtime: the promotion pins the runtime again and runs again (`Module.promote`). -/
  | runtime (msg : String)
  /-- Any other failure. -/
  | failed (msg : String)
  /-- A worker did not find an input of a request of the promotion, also at its last send (`withInputLossResend`): the
  job fails for the service (exit code 75), and the promotion is not kept. -/
  | service (msg : String)
  deriving Inhabited

/-- The error of a promotion whose request, sent at `epoch`, failed with `e`; `msg` says so. -/
public def PromotionError.ofError (e : RemoteExec.Error) (epoch : Nat) (msg : String) : PromotionError :=
  if e.code == .unavailable then .unavailable epoch msg else if e.inputLost then .service msg else .failed msg

/-- Whether this error reports loss of a blob the request named, rather than a service outage. -/
public def isLostBlob (e : RemoteExec.Error) (digest : RemoteExec.Digest) : Bool :=
  (e.code == .unavailable || e.code == .notFound) && e.missing.contains digest

/-- A lost module output can be replayed only when its action still describes the selected inputs. -/
public structure BlobReplay where
  action : String
  run : RemoteExec.Digest → JobM (Except PromotionError Unit)
  cached? : Option ArtifactDescr := none
  /-- A keep can select an earlier compile, so its loss handler retires the entry instead of replaying. -/
  heldEntry? : Option Sha256 := none

/-- The error of `target`'s request when one of its `names` in the action's input root is absolute or has a `..`
component, which could name a file outside the root (`inputRootNameKind`); otherwise whether every name is a relative
path in normal form. -/
public def checkInputRootNames (target : String) (names : Array String) : Except PromotionError Bool := do
  let mut plain := true
  for n in names do
    match inputRootNameKind n with
    | .outside => throw (.failed s!"{target}: the request names {n}, which is not a path below the action's \
        input root")
    | .relative => plain := false
    | .plain => pure ()
  return plain

/--
Leaves a service action whose input promotion failed. An unavailable service uses the action's retry policy; an input
that the service lost, also at the last send, fails the job for the service (exit code 75); any other failure reports its
own message.
-/
public def PromotionError.leave (e : PromotionError) (s : RemoteSession) (outcome : IO.Ref RemoteOutcome)
    (attempt : ServiceAttempt) (pos : Log.Pos) : JobM α :=
  match e with
  | .unavailable epoch msg => remoteUnavailable s outcome attempt pos epoch msg
  | .service msg => do
    recordUnavailableFailure
    error msg
  | .failed msg | .runtime msg => error msg

/-- The promotions of a build by input (`promoteOnce`). Every job of the build changes the map, one for each module, so
it is a persistent map: an array-backed one, which threads share, is copied whole at each change. -/
public abbrev Promotions (κ α : Type) [BEq κ] [Hashable κ] : Type :=
  Std.Mutex (Lean.PHashMap κ (IO.Promise (Except PromotionError α)))

/--
Runs `act`, the promotion of the input `key`, once per map `promises`, a build's (`ModuleBuildState.promotions`,
`NativeBuildState.promotions`): a job that needs the input while it runs waits for its result, and every later job gets
that result. A promotion that met a service that did not answer or that did not find an input of it, or a compile of
another runtime, is not kept, so a later request promotes again; `keep` says otherwise. A promotion that fails with an
error ends as `failed` with the
error's messages, which leave the log of the job that ran it. Returns the result with whether `promises` keeps it.
-/
public def promoteOnce [BEq κ] [Hashable κ]
    (promises : Promotions κ α) (key : κ)
    (act : JobM (Except PromotionError α))
    (keep : Except PromotionError α → Bool :=
      fun r => !(r matches .error (.unavailable ..) | .error (.runtime _) | .error (.service _))) :
    JobM (Except PromotionError α × Bool) := do
  let keeps := keep
  let (promise, owner) ← (promises.atomically (m := BaseIO) do
    if let some p := (← get).find? key then return (p, false)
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

/-! ## The runtime a build's compiles on the service require (runtime admission) -/

/--
Lake's static launcher (`lake-launch`) as this build sends it: its local file, which every remote Lean action stages at
`RemoteExec.launcherRel`, that file's SHA-256, which a service compile's identity holds (`CompileSpec.launcher?`), and
its size.
-/
public structure RemoteLauncher where
  path : FilePath
  sha256 : Sha256
  size : Nat

/-- The launcher as a `run` request's input: executable, at `RemoteExec.launcherRel`, staged only if its bytes are still
the ones whose SHA-256 the build read (`expectedDigest`), so the action runs the launcher the identity names. Each
compile of the build has it (`shared`). -/
public def RemoteLauncher.inputJson (l : RemoteLauncher) : Json :=
  Json.mkObj [("rel", Json.str RemoteExec.launcherRel), ("path", Json.str l.path.toString),
    ("executable", (true : Json)), ("expectedDigest", toJson ({hash := l.sha256.hex, size := l.size} :
      RemoteExec.Digest)), ("shared", (true : Json))]

/--
The runtime that this process requires of its module compiles on the service for one worker selector (the action's
platform: `toolchain=sha256:<digest>`, a queue property that does not name the runner image): the digest that the
build's probe printed (`lean --runtime-digest`, C3's `runtimeDigest`), run through the launcher `launcher` that every
compile of the build runs through; and the count of the pins this process made (`epoch`), which a compile of another
runtime ends (`repinRuntime`).
-/
public structure ServiceRuntimePin where
  epoch : Nat
  runtime : Sha256
  launcher : RemoteLauncher

/--
What a module's remote Lean action requires of the runtime it runs under, which every such request names, with no
default (`Module.serviceRequest`, `Module.buildRemote`, `Module.replayServiceRecord`, `Module.promoteUnder`):
* `pinned pin`: the build's pin (`ServiceRuntimePin`). Only this form yields the right to record the action's result
  (`Recordable`).
* `unpinned why`: an action that runs under whatever runtime its worker has, whose result this build may use but
  records nowhere (`why` says which: the compile or promotion after the runtime bound, a `--no-build` request that
  fails before it is sent).
-/
public inductive RuntimeRequirement
  | pinned (pin : ServiceRuntimePin)
  | unpinned (why : String)

/-- The pin a requirement names, if it is `pinned`. -/
public def RuntimeRequirement.pin? : RuntimeRequirement → Option ServiceRuntimePin
  | .pinned pin => some pin
  | .unpinned _ => none

/--
The right to record a result of a remote Lean action, which each of Lake's records of a service result takes by type:
the store entry (`Module.noteServiceRecords`), the Lake cache mapping and its publication (`Module.cacheRemoteOutputs`),
the saved trace (`Module.saveServiceTrace`, `RemoteBuild.recordable?`) and the `-o` entry (`Module.notePromoted`).
Only `RuntimeRequirement.recordable?` makes one, from the `pinned` form, so no result of an `unpinned` action can reach
any of them.
-/
public structure Recordable where
  private mk ::
  /-- The pin of the action whose result may be recorded. -/
  pin : ServiceRuntimePin

/-- The right to record a result of an action of this requirement (`Recordable`): only a `pinned` one has it. -/
public def RuntimeRequirement.recordable? : RuntimeRequirement → Option Recordable
  | .pinned pin => some ⟨pin⟩
  | .unpinned _ => none

/-- Whether the result of an action of this requirement may be recorded (only a `pinned` one). -/
public def RuntimeRequirement.records (req : RuntimeRequirement) : Bool :=
  req.recordable?.isSome

/-- The epoch of this process's current pins (`ServiceRuntimePin.epoch`). -/
builtin_initialize runtimePinEpoch : IO.Ref Nat ← IO.mkRef 1

/-- Each worker selector's pin of each epoch, made once by a probe (`pinnedRuntime`). -/
builtin_initialize runtimePins : Promotions (String × String × Nat) ServiceRuntimePin ← Std.Mutex.new {}

/-- How many attempts a module compile on the service gets in all when it runs under another runtime than the pinned
one (an exit with 78, or a returned trace of another runtime): after each, Lake probes again; after the last, the exit is
the compile's own result. -/
public def runtimeProbeAttempts : Nat := 3

/--
The `run` request of the runtime probe for the worker selector `platform`: `lean --runtime-digest` of the session's
toolchain, started through the launcher `launcher` (staged as an input) with the environment `env` of a module compile
(`RemoteExec.launch`), so that it measures what a compile maps. The action cache never answers it: it asks for no lookup
(`skipCacheLookup`) and no store (`doNotCache`, reclient's `--remote_update_cache=false`), and an input file of a fresh
random `nonce` makes its key one no other request has.
-/
public def RemoteSession.runtimeProbeRequest (s : RemoteSession) (launcher : RemoteLauncher)
    (env : Array (String × String)) (platform : Json) (nonce : String) : Json :=
  Json.mkObj [
    ("argv", toJson (RemoteExec.launch env none #[s!"{s.sysroot}/bin/lean", "--runtime-digest"])),
    ("env", Json.mkObj []),
    ("inputs", Json.arr #[launcher.inputJson]),
    ("files", Json.arr #[Json.mkObj [("rel", "runtime-probe.nonce"), ("contents", Json.str nonce)]]),
    ("inputDirs", Json.arr #[]),
    ("outputs", Json.arr #[]),
    ("platform", platform),
    ("timeoutSecs", toJson s.cfg.timeoutSecs),
    ("mnemonic", Json.str "LeanRuntimeProbe"),
    ("target", Json.str "lean-runtime-probe"),
    ("skipCacheLookup", (true : Json)),
    ("doNotCache", (true : Json))]

/--
The file of the last pin of the service instance `endpoint`, the worker selector `platform` (which names the toolchain
by digest) and the launcher `launcher` in the Lake cache `cache` (`lastPinnedRuntime`):
`runtime-pins/<SHA-256 of the three>.json`, so that a build pointed at another service never takes this one's pin.
-/
def lastPinFile (cache : Cache) (endpoint : String) (platform : Json) (launcher : RemoteLauncher) : FilePath :=
  let key := s!"{endpoint}\n{platform.compress}\n{launcher.sha256.hex}"
  cache.dir / "runtime-pins" / s!"{(sha256Bytes key.toUTF8).hex}.json"

/-- Writes `note` to `file` in the Lake cache, whole or not at all: to a temporary file beside it, then renamed onto
it. -/
def writeCacheNote (file : FilePath) (note : Json) : IO Unit := do
  IO.FS.createDirAll (file.parent.getD ".")
  let tmp := file.addExtension s!"tmp.{← IO.monoNanosNow}"
  writeFileFlushed tmp note.compress
  IO.FS.rename tmp file

/-- Records `runtime` as the last pin (`lastPinFile`), with the time it was probed. -/
def writeLastPin (cache : Cache) (endpoint : String) (platform : Json) (launcher : RemoteLauncher)
    (runtime : Sha256) : IO Unit := do
  let probedAtMs := (Std.Time.Internal.UnitVal.val (← Std.Time.Timestamp.now).toMillisecondsSinceUnixEpoch).toNat
  writeCacheNote (lastPinFile cache endpoint platform launcher)
    (Json.mkObj [("runtime", Json.str runtime.hex), ("probedAtMs", toJson probedAtMs)])

/-- A recorded pin (`lastPinnedRuntime`): the runtime and when it was probed (milliseconds since the epoch). -/
public structure RecordedPin where
  runtime : Sha256
  probedAtMs : Nat

/--
The pin of the last successful probe of the service instance, worker selector `platform` and launcher `launcher` that a
build with this Lake cache recorded, for a build that cannot probe: one under `--no-build`, which sends no request, or
one whose probe could not reach the service. Such a build keys its service-route modules under it, for its restores and
its keep decisions alike, so that it stamps, restores and keeps what the service builds of that pin made. A build that
can probe never reads it: it probes fresh and re-keys (`pinnedRuntime`). A record that is missing, torn or unreadable is
no pin.
-/
public def lastPinnedRuntime (s : RemoteSession) (launcher : RemoteLauncher) (platform : Json) :
    JobM (Option RecordedPin) := do
  let file := lastPinFile (← getLakeCache) s.cfg.endpoint platform launcher
  let .ok text ← (IO.FS.readFile file).toBaseIO | return none
  let .ok j := Json.parse text | return none
  let .ok hex := j.getObjValAs? String "runtime" | return none
  let some runtime := Sha256.ofHex? hex | return none
  return some {runtime, probedAtMs := (j.getObjValAs? Nat "probedAtMs").toOption.getD 0}

/-- Whether this process printed the line of a recorded pin (`noteRecordedPin`). -/
builtin_initialize recordedPinNoticed : IO.Ref Bool ← IO.mkRef false

/-- Prints, once per build, that a build whose service could not be reached keys its service-route modules under the
recorded pin `pin`: how long ago it was probed, and that the outputs it stamps, restores or keeps may come from a pool of
workers since replaced. -/
public def noteRecordedPin (pin : RecordedPin) : JobM Unit := do
  if (← recordedPinNoticed.swap true) then return
  let nowMs := match ← Std.Time.Timestamp.now.toBaseIO with
    | .ok t => (Std.Time.Internal.UnitVal.val t.toMillisecondsSinceUnixEpoch).toNat
    | .error _ => pin.probedAtMs
  let note := s!"the build service could not be reached: its outputs are reused under the runtime it was last pinned \
    to, probed {(nowMs - pin.probedAtMs) / 1000} s ago ({pin.runtime.hex}); they may come from a pool of workers since \
    replaced"
  eprintInfoProcess s!"lake: {note}"
  -- A build that hides information still shows it in the log of this job if the job fails
  unless (← getBuildConfig).outLv ≤ .info do logVerbose note

/-- The static launcher this process read last (`remoteLauncher`): its path, size and modification time, and what was
read, so that the file is read and hashed again only when one of them changed. -/
public builtin_initialize launcherRead : IO.Ref (Option (FilePath × UInt64 × IO.FS.SystemTime × RemoteLauncher)) ←
  IO.mkRef none

/-- Whether this process said that it ignores `LAKE_REMOTE_EXEC_LAUNCHER` (`remoteLauncher`). -/
public builtin_initialize ignoredLauncherNoticed : IO.Ref Bool ← IO.mkRef false

/-- Probes the runtime of the service's workers of the selector `platform` for the pin of `epoch` (see
`RemoteSession.runtimeProbeRequest`). The runtime is the first line the probe prints. A probe that the service did not
answer is `unavailable`. -/
def probeRuntime (s : RemoteSession) (launcher : RemoteLauncher) (env : Array (String × String)) (platform : Json)
    (epoch : Nat) : JobM (Except PromotionError ServiceRuntimePin) := do
  let nonce := String.join ((← IO.getRandomBytes 16).toList.map byteHex)
  let (sent, answer) ← ofJobK (m := JobM) <| withInputLossResend s "the build service's runtime probe" do
    let sent ← remoteEpoch
    return (sent, ← runAction s sent (s.runtimeProbeRequest launcher env platform nonce))
  match answer with
  | .error e => return .error (.ofError e sent s!"the build service's runtime probe failed: {e.message}")
  | .ok r =>
    unless r.exitCode == 0 do
      return .error (.failed s!"the build service's runtime probe exited with code {r.exitCode}: \
        {r.stderr.trimAscii.copy}")
    let first := ((r.stdout.splitOn "\n").headD "").trimAscii.copy
    let some runtime := Sha256.ofHex? first
      | return .error (.failed s!"the build service's runtime probe measured no runtime: {first.quote}")
    -- The build's last pin of this selector and launcher, for a build that cannot probe (`lastPinnedRuntime`)
    discard <| (writeLastPin (← getLakeCache) s.cfg.endpoint platform launcher runtime).toBaseIO
    return .ok {epoch, runtime, launcher}

/--
The runtime that this process's module compiles on the service of the worker selector `platform` require
(`ServiceRuntimePin`): probed once per build, selector, launcher and epoch (`probeRuntime`), with `env`, a module
compile's environment, by the first job that needs it, while every other job waits for that probe. Only a pin is kept:
after a probe that failed, or that the service did not answer, the jobs that waited for it get its error and the next
job that needs the pin probes again.
-/
public def pinnedRuntime (s : RemoteSession) (launcher : RemoteLauncher) (env : Array (String × String))
    (platform : Json) : JobM (Except PromotionError ServiceRuntimePin) := do
  let epoch ← runtimePinEpoch.get
  return (← promoteOnce runtimePins (platform.compress, launcher.sha256.hex, epoch)
    (probeRuntime s launcher env platform epoch) (keep := (· matches .ok _))).1

/--
The pin after `stale`, whose runtime a compile did not run under: the next epoch's (`pinnedRuntime`), started by the
first job that finds `stale` failing; a job that finds it later takes that same next pin.
-/
public def repinRuntime (s : RemoteSession) (launcher : RemoteLauncher) (env : Array (String × String))
    (platform : Json) (stale : Nat) : JobM (Except PromotionError ServiceRuntimePin) := do
  runtimePinEpoch.modify fun e => if e == stale then e + 1 else e
  pinnedRuntime s launcher env platform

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
  from a promotion and, for a digest input, the service's output. `sourceHash` gives the content hash of the C file that
  the action's key names (`Module.cHash`), against which a request that takes the file by path checks it.
  -/
  | source (file : FilePath) (rel : String)
    (promote : RemoteSession → JobM (Except PromotionError (Option Artifact × Option RemoteExec.RecordOutput)))
    (sourceHash : JobM Hash)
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
  /-- For `CCompile`, the local C compiler, plain-route arguments, source language and toolchain sysroot.
  These select the plain-route key (`NativeAction.plainTrace?`). -/
  plainCc? : Option (FilePath × Array String × String × FilePath) := none
  /-- For a link, the identity of the linker that the plain route's link runs, with a time limit
  (`Internal.leanSharedLibLinkerTrace`). -/
  plainLinker? : Option (JobM (Except String BuildTrace)) := none
  deriving Inhabited

/-- A native artifact of this build, with the dependency trace that keys its output. The service record and
descriptor let a local reader fetch a held output. After promotion, `promotedHash?` supplies its new content hash.
A checked restore (`restored`) goes to the service by path. -/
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
public def NativeArtifact.output? (a : NativeArtifact) : Option RemoteExec.RecordOutput :=
  a.record?.bind (·.outputs.get? a.action.kind.outputName)

/-- A run again of the producer of blobs the service lost (`NativeBuildState.lostBlobRuns`). -/
inductive LostBlobRun where
  /-- A module's action, whose one run makes all of its outputs again (`BlobReplay.replay`). -/
  | module (action : String)
  /-- The native action that made this blob (`rerunLostBlob`). -/
  | native (digest : RemoteExec.Digest)
  deriving BEq, Hashable

/--
The module actions of a build that can make a module output again. Each module that a build replays, restores or makes
on the service adds one (`registerModuleBlobProducers`), and only a build whose service lost a blob asks for one
(`moduleBlobProducer?`). So a registration is one element of a list, the newest first, and a question first puts the
files of the registrations since the last question into `byFile`.
-/
structure BlobProducers where
  registered : List ((Unit → Array (FilePath × RemoteExec.Digest × Option ArtifactDescr)) × BlobReplay) := []
  /-- The producer of each output registered until the last question, by its local path and digest. -/
  byFile : Lean.PHashMap (FilePath × RemoteExec.Digest) BlobReplay := {}

/-- Puts the files of each registration into `byFile`, in the order of the registrations: a held keep's producer stays
until another keep's, and the same action's stays unless the new one names a cached file where it names none. -/
def BlobProducers.indexed (p : BlobProducers) : BlobProducers where
  byFile := p.registered.foldr (init := p.byFile) fun (files, replay) byFile =>
    files () |>.foldl (init := byFile) fun byFile (path, digest, cached?) =>
      let key := (path, digest)
      if (byFile.find? key).any (fun old =>
        (old.heldEntry?.isSome && replay.heldEntry?.isNone) ||
        (old.heldEntry? == replay.heldEntry? && old.action == replay.action &&
          (old.cached?.isSome || cached?.isNone))) then byFile
      else byFile.insert key {replay with cached?}

/--
The native artifacts and their promotions of one build (`nativeBuildState`), by local path, the module actions that
can make a module output of the build again, and its runs again of the actions whose output the service lost. A later
build of the same process starts with none of them, as a new process does: an earlier build's artifact, promotion or
module action names a file that a later build can make again, and the service can lose the same blob again. All jobs of
the build change the maps, so each is persistent (`Promotions`).
-/
structure NativeBuildState where
  /-- Each native job of service mode registers its artifact however it got it (a replay, a restore, the service, the
  fallback), and a promotion registers its record. -/
  artifacts : Std.Mutex (Lean.PHashMap FilePath NativeArtifact)
  /-- The promotions of the build's native artifacts (`NativeArtifact.serviceOutput`). -/
  promotions : Promotions FilePath RemoteExec.RecordOutput
  /-- The runs again of the producers of blobs that the service lost: one per module action, whichever of its outputs
  was lost, and one per blob of a native action. -/
  lostBlobRuns : Promotions LostBlobRun Unit
  /-- The actions that can make the module outputs again (`registerModuleBlobProducers`, `rerunLostBlob`). -/
  moduleBlobProducers : Std.Mutex BlobProducers
  /-- The fetch that a job of the build runs of each held module output, by its local path and digest
  (`claimHeldFetches`), resolved when that fetch ends. -/
  heldFetches : Std.Mutex (Lean.PHashMap (FilePath × RemoteExec.Digest) (IO.Promise Unit))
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
      if let some p := (← get).find? file then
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
      if let some p := (← get).find? file then
        p.resolve ()
        modify (·.erase file)

/-- Registers a native artifact of this build (`NativeBuildState.artifacts`). -/
public def registerNativeArtifact (a : NativeArtifact) : JobM Unit := do
  (← nativeBuildState).artifacts.atomically (m := BaseIO) (modify (·.insert a.action.file a))

/-- The native artifact of this build at `file`, if a native job of service mode got it. -/
public def nativeArtifact? (file : FilePath) : JobM (Option NativeArtifact) := do
  (← nativeBuildState).artifacts.atomically (m := BaseIO) ((·.find? file) <$> get)

/-- Registers `replay` as the producer of `files`, a module's outputs by local path and digest, each with its entry in
the Lake cache if there is one. `files` runs only when the service lost a blob (`BlobProducers`). -/
public def registerModuleBlobProducers
    (files : Unit → Array (FilePath × RemoteExec.Digest × Option ArtifactDescr)) (replay : BlobReplay) : JobM Unit := do
  (← nativeBuildState).moduleBlobProducers.atomically (m := BaseIO) <| modify fun p =>
    {p with registered := (files, replay) :: p.registered}

/-- The registered producer of the module output at `file` with `digest` (`registerModuleBlobProducers`). -/
def moduleBlobProducer? (file : FilePath) (digest : RemoteExec.Digest) : JobM (Option BlobReplay) := do
  (← nativeBuildState).moduleBlobProducers.atomically (m := BaseIO) <| modifyGet fun p =>
    let p := p.indexed
    (p.byFile.find? (file, digest), p)

def BlobReplay.replay (replay : BlobReplay) (digest : RemoteExec.Digest) :
    JobM (Except PromotionError Unit) := do
  if replay.heldEntry?.isSome then return ← replay.run digest
  return (← promoteOnce (← nativeBuildState).lostBlobRuns (.module replay.action) (replay.run digest)).1

/-- The trace file of the native artifact at `file`, as `buildArtifactUnlessUpToDate` names it. -/
def nativeTraceFile (file : FilePath) : FilePath :=
  FilePath.mk (file.toString ++ ".trace")

/--
Runs `act`, a publication of the native file `file` on the build service's route, under the file's native lock
(`Internal.withNativeLock`), as a local build of the file writes under it: the read of the file's trace, the rename of
bytes that Lake fetched to a private name and checked there (`renameNativePublication`), the `.hash` file and the trace.
Nothing in `act` waits: a request, a download, a promotion or a module's lock runs before it, so that the lock's holder
waits for nothing and a module's publication lock may come before it (lock order, `Internal.withNativeLock`).
-/
def withNativePublication (file : FilePath) (act : JobM α) : JobM α :=
  Internal.withNativeLock file act

/-- Whether the saved trace `trace` is still the one the native artifact `a` was registered with: the same input hash,
output hash and service record. -/
def NativeArtifact.selectedTrace (a : NativeArtifact) (trace : SavedTrace) : Bool :=
  trace.hasInputHash a.depTrace.hash && trace.artifactDescr?.map (·.hash) == a.descr?.map (·.hash) &&
    (trace.remote?.map toJson) == (a.record?.map toJson)

/--
Puts `tmp`, bytes of the native file `file` that Lake fetched to a private name of this process (`uniqueTmpPath`) and
checked to have the Lake hash `hash`, at `file`: `file`'s `.hash` file goes first, then `tmp` is renamed over `file`,
and `file`'s `.hash` file gets `hash` (the `.hash` file that a save wrote beside `tmp` goes). The caller holds `file`'s
native lock (`withNativePublication`).
-/
def renameNativePublication (tmp file : FilePath) (hash : Hash) : JobM Unit := do
  clearFileHash file
  IO.FS.rename tmp file
  clearFileHash tmp
  unless ← getNoRestore do writeFileHash file hash

/-- Ends a promotion of the native artifact `a`, whose file now holds the service's output `art` with the service's
record `record`, and whose job's trace after the promotion of the action's inputs is `depTrace`
(`NativeAction.retrace`): writes the record into the file's trace, which keeps the log of `savedTrace` and, when
`savedTrace` has another hash, takes `depTrace`; removes the trace of a `--no-build` run; makes the artifact's `-o`
entry map the final dependency hash to the file, and updates `NativeBuildState.artifacts` with the descriptor,
record and promoted hash. -/
def NativeArtifact.notePromoted (a : NativeArtifact) (depTrace : BuildTrace) (savedTrace : SavedTrace) (art : Artifact)
    (record : RemoteExec.Record) : JobM Unit := do
  let traceFile := nativeTraceFile a.action.file
  let data := match savedTrace with
    | .ok data =>
      if data.depHash == depTrace.hash then {data with outputs? := some (toJson art.descr), remote? := some record}
      else .ofBuild depTrace (toJson art.descr) data.log (remote? := some record) (usageKeep? := none)
    | _ => BuildMetadata.ofFetch depTrace.hash (toJson art.descr) {} (remote? := some record) (usageKeep? := none)
  data.writeFile traceFile
  removeFileIfExists (traceFile.addExtension "nobuild")
  if let some ref ← Internal.getOutputsRef? a.pkg then
    ref.replace a.depTrace.hash depTrace.hash art.descr (usageKeep? := none)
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
  -- The trace is read, and the file, its `.hash` and its trace change, in one hold of the file's native lock
  if lazy then
    let .ok descr := (fromJson? out.data : Except String ArtifactDescr) | return none
    withNativePublication file do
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
  withNativePublication file do
    let savedTrace ← readTraceFile (nativeTraceFile file)
    -- The file has the local build's bytes, which `restoreArtifact` would replace only with a warning. The old trace
    -- goes first, so a restore killed before `NativeArtifact.notePromoted` writes the new one leaves no trace beside
    -- new bytes. The entry is in Lake's cache: the restore links or copies it, and waits for nothing
    removeFileIfExists (nativeTraceFile file)
    removeFileIfExists file
    clearFileHash file
    let some art ← restoreArtifact? file art o.executable | return none
    a.notePromoted depTrace savedTrace art record
    return some o

/--
How a native action's request takes one input: by its output on the service, or by a local path whose bytes Lake
read and checked against the hash that the action's key names, with the digest of those bytes, which the client checks
again when it stages the file and refuses other bytes (`expectedDigest`, `Lake.RemoteExec` `runStaged`). No input goes
by path unchecked.
-/
public inductive NativeInputRef
  | output (o : RemoteExec.RecordOutput)
  | path (path : FilePath) (expected : RemoteExec.Digest)

/-- A native action's inputs as its request takes them (`NativeAction.serviceInputs`). -/
public inductive NativeRequestInputs
  /-- `CCompile`'s C file: by digest once its module has a service record, else by a checked path. -/
  | source (file : FilePath) (rel : String) (input : NativeInputRef)
  /-- Each link input: a recorded service output, or a checked local file (a restore). -/
  | objects (objs : Array (String × NativeInputRef × FilePath))

/-- The inputs that the request takes by digest, each with the local path of the native artifact that made it. -/
public def NativeRequestInputs.byDigest : NativeRequestInputs → Array (RemoteExec.Digest × FilePath)
  | .source file _ (.output o) => #[(o.digest, file)]
  | .source _ _ (.path ..) => #[]
  | .objects objs => objs.filterMap fun
    | (_, .output o, file) => some (o.digest, file)
    | (_, .path .., _) => none

/-- The input digests that the answer identifies as lost. -/
def lostInputs (r : Except RemoteExec.Error RemoteExec.RunResult) (byDigest : Array (RemoteExec.Digest × FilePath)) :
    Array (RemoteExec.Digest × FilePath) :=
  match r with
  | .error e => byDigest.filter (isLostBlob e ·.1)
  | .ok _ => #[]

/-- A `run` request's input that it takes by path: its path in the input root and its local path, with the digest of
the bytes that the client must stage there, if the caller checked them (`expectedDigest`). -/
public def remoteInputByPath (rel : String) (path : FilePath) (expected? : Option RemoteExec.Digest := none) : Json :=
  match expected? with
  | some d => Json.mkObj [("rel", rel), ("path", path.toString), ("expectedDigest", toJson d)]
  | none => Json.mkObj [("rel", rel), ("path", path.toString)]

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
  let input (rel : String) : NativeInputRef → Json
    | .output o => remoteInputByDigest rel o
    | .path path expected => remoteInputByPath rel path (some expected)
  let (argv, inputs, files) : Array String × Array Json × Array Json := match ins with
    | .source _ rel ref =>
      let argv := #[cc, "-c", "-o", act.rel, rel, "-I", s!"{s.sysroot}/include"] ++
        Lean.Compiler.FFI.getCFlags' ++ #["-Wno-unused-command-line-argument"] ++ act.args
      (argv, #[input rel ref], #[])
    | .objects objs =>
      link (objs.map fun (rel, ref, _) => (rel, input rel ref))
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
  | .source _ _ promote _ =>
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

/-- The `run` request `params` for a caller that takes only the result's digests: no output comes with the run. -/
public def fetchingNothing (params : Json) : Json :=
  params.setObjVal! "fetchOutputs" (toJson (#[] : Array String))

/-- The `run` request `params` past the service's action cache: the service runs the action and stores the new result. -/
public def pastActionCache (params : Json) : Json :=
  params.setObjVal! "skipCacheLookup" true

/-- How many times a request that requires a compiler is sent in all while the workers that take it have another one
(`RemoteExec.otherCompilerExitCode`). -/
public def compilerAttempts : Nat := 3

/-- Whether this process sent an action that builds something (`runPreparedAction`). -/
builtin_initialize actionSentRef : IO.Ref Bool ← IO.mkRef false

@[inherit_doc actionSentRef]
public def actionSent? : BaseIO Bool := actionSentRef.get

/-- What the memory of the class that an action needed (`neededMemory?`) takes for the same action as `params`: the
request without its class and without what it asks of the action cache. Each input counts by its name in the input root
and the SHA-256 of its bytes, by path or by digest, so another checkout's request for the same inputs is the same. -/
def neededMemoryKey (params : Json) : IO String := do
  let inputs := (params.getObjValAs? (Array Json) "inputs").toOption.getD #[]
  let blocks := ((JsonObject.fromJson? params).bind RemoteExec.inputBlocks).toOption.getD #[]
  let inputs : Array (String × String) ← inputs.mapM fun input => do
    let rel := (input.getObjValAs? String "rel").toOption.getD ""
    let digest (field : String) : Option RemoteExec.Digest := (input.getObjValAs? RemoteExec.Digest field).toOption
    if let some d := digest "digest" <|> digest "expectedDigest" then return (rel, d.hash)
    let path := (input.getObjValAs? String "path").toOption.getD ""
    return (rel, (← sha256File path).hex)
  let inputs := inputs ++ blocks.flatMap fun b => b.files.map fun (rel, digest) => (rel, digest.hash)
  let params := match params with
    | .obj fields => Json.obj (fields.erase "digestInputs")
    | params => params
  let mut action := params.setObjVal! "inputs" (toJson (inputs.qsort fun a b => a.1 < b.1))
  for field in ["skipCacheLookup", "doNotCache", "fetchOutputs"] do
    action := action.setObjVal! field .null
  let platform := (params.getObjVal? "platform").toOption.getD (Json.mkObj [])
  action := action.setObjVal! "platform" (platform.setObjVal! "memory" .null)
  return (sha256Bytes action.compress.toUTF8).hex

/-- The file in the Lake cache `cache` that names the class of worker memory which the action `target` needed on the
session's service with its toolchain (`noteMemory`), and the key of that action (`neededMemoryKey`). A target has one
file, of its last such action. -/
def neededMemoryFile (cache : Cache) (s : RemoteSession) (target : String) : FilePath :=
  let key := s!"{s.cfg.endpoint}\n{s.toolchain}\n{target}"
  cache.dir / "worker-memory" / s!"{(sha256Bytes key.toUTF8).hex}.json"

/-- The class of worker memory that the same action needed when a build with this Lake cache last ran it, if a smaller
one was too small. It only says where the action starts (`RemoteExec.execute`): no key, trace or entry of the target
holds it. A file that is missing, damaged or of another action says nothing. -/
def neededMemory? (s : RemoteSession) (target : String) (params : Json) : JobM (Option String) := do
  let .ok text ← (IO.FS.readFile (neededMemoryFile (← getLakeCache) s target)).toBaseIO | return none
  let .ok note := Json.parse text | return none
  let .ok action := note.getObjValAs? String "action" | return none
  let .ok key ← (neededMemoryKey params).toBaseIO | return none
  unless action == key do return none
  return (note.getObjValAs? String "memory").toOption

/-- Writes down what `r`, the answer to the request `params` of the action `target`, says of the worker memory that it
needs (`neededMemory?`), and tells the user of a run again on a larger worker, or of a failure whose cause Lake could
not read. -/
def noteMemory (s : RemoteSession) (target : String) (params : Json)
    (r : Except RemoteExec.Error RemoteExec.RunResult) : JobM Unit := do
  let (kills, memory) := match r with
    | .ok r => (r.kills, r.memory)
    | .error e => (e.kills, e.memory)
  unless kills.isEmpty do
    -- With no file the next run starts at a class that is too small, and ends at the same one
    let file := neededMemoryFile (← getLakeCache) s target
    let write : IO Unit := do
      writeCacheNote file (Json.mkObj [("action", Json.str (← neededMemoryKey params)), ("memory", Json.str memory)])
    discard <| write.toBaseIO
  let .ok r := r | return
  -- Not in the job's log: the action succeeded or says itself why not, and `--iofail` would fail the build for the line
  unless kills.isEmpty do
    eprintInfoProcess s!"info: {target}: the build service's worker ran out of memory (worker class \
      {RemoteExec.describeKills kills}), so the action ran again on a worker of class {memory}"
  if let .unknown why := r.memoryKill then
    logInfo s!"{target}: the build service's run failed with exit code {r.exitCode}, and Lake could not read whether \
      for lack of memory: {why}"

/-- Sends the prepared request, starting at the class of worker memory that the action needed before (`neededMemory?`).
A worker with another compiler than the request requires ran nothing of it (`RemoteExec.RunResult.otherCompiler`), and
the service can have stored that answer: the request goes out again past the action cache, `compilerAttempts` times in
all, and then fails. A worker that did not find an input of the action ran nothing of it either: each send goes out
again for that (`withInputLossResend`). -/
def runPreparedAction [MonadJobK m] (s : RemoteSession) (params : Json) (lost : Array RemoteExec.Digest)
    (noteOutage := true) (turn? : Option RequestTurn := none) :
    m (Nat × Except RemoteExec.Error RemoteExec.RunResult) := ofJobK do
  actionSentRef.set true
  let target := (params.getObjValAs? String "target").toOption.getD ""
  let sendOnce (form : Json → Json) : JobK _ (Nat × Except RemoteExec.Error RemoteExec.RunResult) := do
    let memory? ← neededMemory? s target params
    let epoch ← remoteEpoch
    let r ← runAction s epoch (form params) lost noteOutage memory? turn?
    noteMemory s target params r
    return (epoch, r)
  let send (form : Json → Json) := withInputLossResend s target (sendOnce form)
  let refused (r : Except RemoteExec.Error RemoteExec.RunResult) : Bool := r.toOption.any (·.otherCompiler)
  let mut sent ← send id
  unless refused sent.2 do return sent
  for _ in [1:compilerAttempts] do
    sent ← send pastActionCache
    unless refused sent.2 do return sent
  let why := match sent.2 with
    | .ok r => r.stderr.trimAscii.copy
    | .error e => e.message
  return (sent.1, .error {code := .internal, message := s!"no worker of the build service has the compiler of this \
    toolchain, in {compilerAttempts} attempts, so nothing ran: {why}"})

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
  let (epoch, answer) ← ofJobK (m := JobM) <| withInputLossResend s act.target do
    let epoch ← remoteEpoch
    return (epoch, ← runAction s epoch (heldHashRequest s act.target #[(act.rel, act.file, output)])
      #[output.digest] (noteOutage := false))
  match answer with
  | .error e => return .error (.ofError e epoch s!"hashing {act.target} on the build service failed: {e.message}")
  | .ok result =>
    recordRemoteHash result.cached
    return (decodeHeldHashes act.target #[act.rel] result).map fun hashes =>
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

/-- A plugin's or dynlib's output in its record: the shared library (`so`), never whichever output comes first. -/
public def sharedLibOutput? (record : RemoteExec.Record) : Option RemoteExec.RecordOutput :=
  record.outputs.get? "so"

/--
The local path and the digest on the build service of the bytes of the native input `file` whose Lake hash `descr`
names. A request takes the path with the digest as its expected digest, and the client stages the file only if it
still holds those bytes (`expectedDigest`), so that no input goes by path unchecked. The path is the Lake cache's entry
of `descr` if it holds those bytes: no build writes an entry in place, so the client reads there what Lake checked.
Else it is `file`, read with no lock: a caller may hold a module's publication lock (a module's rerun of a lost input),
and no native lock comes after one (`Internal.withNativeLock`). When `file` does not hold those bytes, it is read again,
`tries` reads in all, a short wait apart, so that a build in another workspace that restores the file at that moment
fails nothing; an error names the file and both hashes if it still differs. A build that replaces the file after the
read makes the client refuse it, and the request fails and says so. Cost: one read of the input, as a request by path
costs the client anyway; the waits (0.1 s, then 0.2 s) only when the file differs. A module's request reads each import
that it sends by path with it too, for the digest alone, once a build (`Lake.importRequestDigest`).
-/
public def readNativeRequestInput (file : FilePath) (descr : ArtifactDescr) (tries := 3) :
    JobM (Except String (FilePath × RemoteExec.Digest)) := do
  let digest (bytes : ByteArray) : RemoteExec.Digest := {hash := (sha256Bytes bytes).hex, size := bytes.size}
  let entry := (← getLakeCache).artifactDir / descr.relPath
  if entry != file then
    if let some bytes ← readIfExists entry then
      if Hash.ofByteArray bytes == descr.hash then return .ok (entry, digest bytes)
  let mut held := "no file"
  for i in [0:tries] do
    if i > 0 then IO.sleep (100 * i).toUInt32
    if let some bytes ← readIfExists file then
      let hash := Hash.ofByteArray bytes
      if hash == descr.hash then return .ok (file, digest bytes)
      held := s!"the hash {hash}"
    else
      held := "no file"
  return .error s!"{file} holds {held}, not the hash {descr.hash} that the key names ({tries} reads)"
where
  readIfExists (path : FilePath) : IO (Option ByteArray) := do
    match ← (IO.FS.readBinFile path).toBaseIO with
    | .ok bytes => return some bytes
    | .error (.noFileOrDirectory ..) => return none
    | .error e => throw e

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
    -- The trace and the file are read in one hold of its native lock: a build or a fetch of another workspace can
    -- replace both
    let record? ← withNativePublication file do (← readTraceFile (nativeTraceFile file)).fileRecord? file
    return .ok (record?.bind sharedLibOutput?)
  if a.restored then return .ok none
  return (← a.serviceOutput s).map some

/-- The output on the service of the native artifact `a`: from its service record, else from its promotion
(`NativeAction.promote`, once per file in this build). The gather of `lake usage audit sample`
(`BuildConfig.auditGather?`) promotes nothing. It runs under `noRestore`, where `NativeAction.fetch` registers no
artifact without a record but a checked restore, so no audit reaches this refusal today. -/
partial def NativeArtifact.serviceOutput (a : NativeArtifact) (s : RemoteSession) :
    JobM (Except PromotionError RemoteExec.RecordOutput) := do
  if let some o := a.output? then return .ok o
  if (← getBuildConfig).auditGather?.isSome then
    return .error (.failed s!"{a.action.file}, which its compile loads, has no service record, and this audit promotes nothing")
  return (← promoteOnce (← nativeBuildState).promotions a.action.file (a.action.promote s)).1

/--
The inputs of a native action as its request takes them: a `CCompile`'s C file by its output on the service once its
module has a service record, and a link's objects by their output on the service (`NativeArtifact.serviceOutput`), each
promoted first if it has no record. Any other input goes by a checked path (`readNativeRequestInput`): the C file of a
module with no record, and an object that a plain-cache restore made (`NativeArtifact.restored`), without changing the
rest of the link's inputs.
-/
public partial def NativeAction.serviceInputs (act : NativeAction) (s : RemoteSession) :
    JobM (Except PromotionError NativeRequestInputs) := do
  match act.inputs with
  | .source file rel promote sourceHash =>
    let (promoted?, output?) ← match ← promote s with
      | .ok selection => pure selection
      | .error e => return .error e
    let file := (promoted?.map (·.path)).getD file
    if let some o := output? then return .ok (.source file rel (.output o))
    let descr ← match promoted? with
      | some art => pure art.descr
      | none => pure (artifactWithExt (← sourceHash) "c")
    match ← readNativeRequestInput file descr with
    | .ok (path, digest) => return .ok (.source file rel (.path path digest))
    | .error why => return .error (.failed s!"{act.target}: the C file changed before the build service could read it: {why}")
  | .objects files _ =>
    let mut objs : Array (String × NativeInputRef × FilePath) := #[]
    for file in files do
      let some a ← nativeArtifact? file
        | return .error (.failed s!"{act.target}: the object {file} is no native artifact of this build")
      if a.restored then
        let some descr := a.descr?
          | return .error (.failed s!"{act.target}: the object {file} has no checked description")
        match ← readNativeRequestInput file descr with
        | .ok (path, digest) => objs := objs.push (a.action.rel, .path path digest, file)
        | .error why => return .error (.failed s!"{act.target}: an object changed before the build service could read it: {why}")
        continue
      match ← a.serviceOutput s with
      | .ok o => objs := objs.push (a.action.rel, .output o, file)
      | .error e => return .error e
    return .ok (.objects objs)

/-- The `run` request of a native action with its inputs (`NativeAction.serviceInputs`, `NativeAction.request`), and
each input that it takes by digest with its local path. It fails when one of its names in the input root is absolute
or has a `..` component (`checkInputRootNames`). In an image not named by its digest (`RemoteSession.nativeImage`) the
request skips the service's action cache, whose key holds the image's name, which can be another image's. -/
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
  return .ok (act.request s ins (skipCacheLookup || s.cfg.imageDigest?.isNone), ins.byDigest)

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
    (pins : FilePath) (turn? : Option RequestTurn := none) : JobM (Except PromotionError
      (Json × Array (RemoteExec.Digest × FilePath) × Array (RemoteExec.Digest × FilePath × FilePath))) := do
  IO.FS.createDirAll pins
  let pinLocal (i : Nat) (digest : RemoteExec.Digest) (file : FilePath) : JobM (Option FilePath) := do
    let producer? ← moduleBlobProducer? file digest
    if (← nativeArtifact? file).isSome then return none
    if let some pin ← pinLostInput digest file (pins / s!"lost-input-{i}-checkout") then return some pin
    -- An output of a kept module that is not here is lost: its producer retires the entry (`Module.heldKeepReplay`)
    if producer?.any (·.heldEntry?.isSome) then return none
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
  -- A pinned lost input that the request could not take by path needs its producer, whose request takes a turn of its
  -- own: the turn that `build` took goes back first, and the request goes out under a new one (`runAction`)
  for (digest, file) in lost do
    if byDigest.any (·.1 == digest) && byPath.any (·.1 == digest) then
      if let some t := turn? then t.give
      if let .error pe ← rerunLostBlob s digest file then return .error pe
  return .ok (params, byDigest, byPath)

/-- Runs the producer of a lost blob past the action cache: a module's action once in this build, whichever of its
outputs was lost, and a native action once per blob. -/
public partial def rerunLostBlob (s : RemoteSession) (digest : RemoteExec.Digest) (file : FilePath) :
    JobM (Except PromotionError Unit) := do
  if (← getNoBuild) then
    return .error (.failed s!"{file}: its service blob is missing and --no-build forbids rebuilding its producer")
  if let some replay ← moduleBlobProducer? file digest then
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
request again are those of `runRetryingLost`. What only a sent request needs (`beforeRun?`, the runtime the compile
requires) is made once `found?` found nothing, with the lock released meanwhile; `build` then makes the request again,
and `found?` looks again under the lock. With `requiresRuntime`, a run that exited with 78 (`lean --require-runtime`'s
code for another runtime) is the error `runtime`, which the caller answers by pinning again. A result that `stale`
rejects (`Module.staleResult`) is not taken: the request is made and sent once more, past the service's action cache.
-/
public partial def promotionRun (s : RemoteSession) (msg : String → String) (pkg : Package) (inputHash : Hash)
    (build : Array (RemoteExec.Digest × FilePath) →
      JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))))
    (found? : Option (JobM (Option α))) (finish : RemoteExec.RunResult → JobM (Except PromotionError α))
    (beforeRun? : Option (JobM (Except PromotionError Unit)) := none) (requiresRuntime := false)
    (stale : RemoteExec.RunResult → JobM Bool := fun _ => pure false) :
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
  let finishResult (result : RemoteExec.RunResult) : JobM (Except PromotionError α) := do
    if requiresRuntime && result.exitCode == 78 then
      return .error (.runtime (msg s!"the build service's run exited with code 78: it ran under another runtime than \
        the pinned one, or its own code exited with 78"))
    if ← stale result then
      unlock
      let build (byPath : Array (RemoteExec.Digest × FilePath)) : JobM _ := do
        return (← build byPath).map fun (params, byDigest) => (pastActionCache params, byDigest)
      return ← promotionRun s msg pkg inputHash build found? finish
        (beforeRun? := beforeRun?) (requiresRuntime := requiresRuntime)
    unless result.exitCode == 0 do
      return .error (.failed (msg s!"the build service's run exited with code {result.exitCode}"))
    finish result
  -- The files that came with the run and that `finish` did not place go (`RunResult.dropFetched`)
  let finishAnswer (epoch : Nat) (answer : Except RemoteExec.Error RemoteExec.RunResult) :
      JobM (Except PromotionError α) := do
    let result ← match answer with
      | .ok r => pure r
      | .error e => return .error (.ofError e epoch (msg s!"the build service's run failed: {e.message}"))
    try finishResult result finally result.dropFetched
  try
    if let some a ← lock then return .ok a
    let (params, byDigest) ← match beforeRun? with
      | none => pure (params, byDigest)
      | some before => do
        unlock
        if let .error e ← before then return .error e
        let r ← match ← build #[] with
          | .ok r => pure r
          | .error e => return .error e
        if let some a ← lock then return .ok a
        pure r
    let (firstEpoch, firstAnswer) ← runPreparedAction s params (byDigest.map (·.1))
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
        let (epoch, answer) ← runPreparedAction s params (next.map (·.1))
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
    if let some l ← held.swap none then l.releasePublishing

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
  -- The file, its `.hash` and its trace change in one hold of its native lock (`withNativePublication`), by the trace
  -- read there. A run again of a lost output (`expectedDigest?`) puts the blob back on the service, and changes them
  -- only while the trace is still the one `a` was registered with: another build may have made the file again since
  let mayWrite (current : SavedTrace) : Bool := expectedDigest?.isNone || a.selectedTrace current
  if s.cfg.lazy then
    let art ← match ← act.heldOutput s output with
      | .ok art => pure art
      | .error e => return .error e
    let log? ← withNativePublication act.file do
      let current ← readTraceFile (nativeTraceFile act.file)
      unless mayWrite current do return none
      removeFileIfExists act.file
      clearFileHash act.file
      a.notePromoted depTrace current art record
      return some current.log
    if let some log := log? then
      if ← a.pkg.isArtifactCacheWritable then
        publishAfterAdmission s!"the cache mapping of {depTrace.hash}" <|
          (← getLakeCache).writeOutputs a.pkg.cacheScope depTrace.hash art.descr
            (log := log) (remote? := record) (usageKeep? := none)
    return .ok output
  -- The service's bytes go to a private name, where they are checked and saved to Lake's cache, and fetched again if
  -- they differ (`saveNativeServiceOutput`), all before the file's native lock; the hold renames them over the file
  let tmp ← uniqueTmpPath act.file
  let dropTmp : JobM Unit := do
    removeFileIfExists tmp
    clearFileHash tmp
  let materializeEpoch ← remoteEpoch
  let materialized ← materializeFiles s materializeEpoch #[(out.digest, tmp, out.executable)]
  if let .error e := materialized then
    dropTmp
    return .error (.ofError e materializeEpoch (msg s!"materializing failed: {e.message}"))
  -- This holds the input lock, under which no promotion may wait for another input's lock: no rerun of a lost blob here
  let refetch : JobM Bool := do
    let files := #[(out.digest, tmp, out.executable)]
    return (← materializeFiles s (← remoteEpoch) files #[out.digest]) matches .ok _
  -- The log of the trace that `a` was registered with goes to the cache mapping; another build's goes nowhere
  let seen ← readTraceFile (nativeTraceFile act.file)
  let log := if a.selectedTrace seen then seen.log else {}
  let art ← try
      saveNativeServiceOutput a.pkg depTrace.hash act.target tmp act.kind.cacheExt output record log .link refetch
    catch e => do
      dropTmp
      throw e
  let published ← withNativePublication act.file do
    let current ← readTraceFile (nativeTraceFile act.file)
    unless mayWrite current do return false
    -- The old trace and `.hash` go before the file gets the service's bytes (`renameNativePublication`, then
    -- `NativeArtifact.notePromoted`, write the new ones): a build that ends in between leaves neither of the old bytes
    removeFileIfExists (nativeTraceFile act.file)
    renameNativePublication tmp act.file art.hash
    a.notePromoted depTrace current (art.useLocalFile act.file) record
    return true
  unless published do dropTmp
  return .ok output

end

/--
Sends the `run` request that `build` makes, given the digests of the inputs to send by path (its params, and each input
that it takes by digest with its local path: a native artifact of this build, an import's output, or a plugin or
dynlib that no native job of this build made, by its trace's record (`nativeServiceOutput`)), and returns the answer
with `remoteEpoch`, read before the request was sent. When the answer is `UNAVAILABLE` with `missing` naming one of
those digests, the service lost that blob (contract C5.1), and `build` makes the request again (`remakeLost`): after
the producer of such a blob runs once more past the action cache, or with such an import's output, or such a plugin or
dynlib that no native job of this build made, by path from verified local bytes, and with each other output of the same
module that the request takes by digest and that verified local bytes supply by path too (`moduleOutputGroup`).
reclient names only the first missing input of a launch, so the answer to that request can name another lost input:
while each answer names only lost inputs that no earlier round of this request recovered, the request is made and sent
again, at most once for each input that the first request took by digest. An answer that names a recovered input again,
or the last round's, fails the request with the service's error.
A lost input that no job of this build made, and whose bytes are not here either, fails the request (`rerunLostBlob`).
`build` runs here in this function's monad, so that in a `JobK` caller its waits hold no worker, and in `JobM` when
`remakeLost` prepares the request again.
With `noteOutage` false, an unavailable result does not change the session's decision.
-/
public def runRetryingLost [MonadJobK m] (s : RemoteSession)
    (build : ∀ {n : Type → Type} [Monad n] [MonadJobK n], Array (RemoteExec.Digest × FilePath) →
      n (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))))
    (noteOutage := true) (turn? : Option RequestTurn := none) :
    m (Except PromotionError (Nat × Except RemoteExec.Error RemoteExec.RunResult)) := ofJobK do
  -- The turn that `build` takes, if any, goes back on each way out: the send gives it back, and nothing after the send
  -- holds it, so that the recovery of a lost input, which can send requests of its own, takes turns as they do
  let give : BaseIO Unit := do if let some t := turn? then t.give
  try
    let (params, byDigest) ← match ← build #[] with
      | .ok r => pure r
      | .error e => return .error e
    let (epoch, r) ← runPreparedAction s params (byDigest.map (·.1)) noteOutage turn?
    give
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
          match ← remakeLost s lost byDigest pinned build (pins / toString round) turn? with
          | .ok r => pure r
          | .error e => return .error e
        let (epoch, answer) ← runPreparedAction s params (next.map (·.1)) noteOutage turn?
        give
        let named := lostInputs answer next
        if named.isEmpty then return .ok (epoch, answer)
        if let .error e := answer then message := e.message
        if named.any (recovered.contains ·.1) then break
        lost := named
        byDigest := next
        pinned := nowPinned
      return .error (.failed s!"the build service still lacks a requested input after rebuilding it: {message}")
  finally
    give

/-- Fetches a batch of requested outputs, retrying once if their producers can remake lost blobs.
`replay?` selects this reader's retry instead of using a registered producer. `lost?` is an answer that names lost
blobs of `files`, which a request for several targets got (`materializeTogether`): the first try takes it as the answer
of its own request. A missing blob cannot be replayed when `rerunLost` is false. Inside an action
(`inAction?`), an outage uses that action's retry policy, not an independent reader retry. `asFile` gives the file that
a download stands for, where it goes to a private name first: the producer of a lost blob is found by that file.
`fetched` are those of `files` that came with the run that made them (`RunResult.fetched`): each is checked and put in
place instead of a fetch, or fetched if it fails its check (`RemoteExec.materialize`). -/
public def materializeHeldFiles? [MonadJobK m] (s : RemoteSession) (target : String)
    (files : Array (RemoteExec.Digest × FilePath × Bool)) (replay? : Option BlobReplay := none)
    (lost? : Option RemoteExec.Error := none) (rerunLost := true) (asFile : FilePath → FilePath := id)
    (inAction? : Option (IO.Ref RemoteOutcome × ServiceAttempt × Log.Pos) := none)
    (download? : Option (Nat → JobM (Except RemoteExec.Error RemoteExec.MaterializeResult)) := none)
    (fetched : Array RemoteExec.FetchedOutput := #[]) : m Bool := ofJobK do
  if files.isEmpty then return true
  let digests := files.map (·.1)
  let download := fun epoch => match download? with
    | some materialize => JobK.lift (materialize epoch)
    | none => materializeFiles s epoch files digests (fetched := fetched)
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
          error s!"{target}: {asFile file} ({digest}) is missing from the build service; --no-build forbids \
            rebuilding it"
        for (digest, file, _) in missing do
          let replayed ← match replay? with
            | some replay => replay.replay digest
            | none => rerunLostBlob s digest (asFile file)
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

/--
Reuse verified local bytes while the caller holds the service output lock. They become a link to their cache entry
where the cache has one.
-/
public def Cache.reuseHeldOutput (cache : Cache) (out : RemoteExec.RecordOutput) (descr : ArtifactDescr)
    (file : FilePath) : JobM Bool := do
  let entry := cache.artifactDir / descr.relPath
  if (← (entry.isSameFile file).toBaseIO) matches .ok true then
    if (← entryIntact entry descr.hash) matches .intact then
      if let some mode ← ModuleUsage.fileMode entry then
        if ((mode &&& 0o111) != 0) == out.executable then return true
  if ← cache.restoreServiceOutput out descr file then return true
  unless (← file.pathExists) && (← saveMaterializedArtifact (some cache) out file descr) do return false
  unless (← (entry.isSameFile file).toBaseIO) matches .ok true do
    -- Without an entry (the cache's file system has no hard links), `file` keeps its verified bytes
    discard <| cache.restoreServiceOutput out descr file
  return true

/--
Publish one verified service blob as a shared cache inode before releasing its digest lock. Where the cache's file
system has no hard links, nothing is cached, and `file` keeps the blob.
-/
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
        discard <| cache.restoreServiceOutput out descr file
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
at a time, on a thread of its own once it has its request turn (`requestTurnTask`): the groups must
run at the same time, and a pool worker could serve them one after another. Return any error that
identifies a lost blob to the module's reader for replay.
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
      tasks := tasks.push (request, ← requestTurnTask s.cfg.maxRequests .max
        (RemoteExec.materialize s.client files))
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

/-- Hash held outputs on the worker. A promotion can disable producer replay while it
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
      let (_, answer) ← withInputLossResend s target do
        let epoch ← remoteEpoch
        return (epoch, ← runAction s epoch params (byDigest.map (·.1)) (noteOutage := false))
      pure answer
    else
      match ← runRetryingLost (m := JobK _) s (fun _ => pure (.ok (params, byDigest))) (noteOutage := false) with
      | .ok (_, answer) => pure answer
      | .error e => return .error e
  let bad (detail : String) := s!"hashing {target} on the build service failed: {detail}"
  let result ← match answer with
    | .ok result => pure result
    | .error e =>
      if e.code == .unavailable || e.code == .timeout then return .ok none
      if e.inputLost then return .error (.service (bad e.message))
      return .error (.failed (bad e.message))
  recordRemoteHash result.cached
  -- A live check that the action cache answered is no evidence that the held blobs exist now
  if skipCacheLookup && result.cached then
    return .error (.failed (bad "the action cache answered a check that must run on a worker"))
  return (decodeHeldHashes target rels result).map some

/-- What one batched worker check of held outputs found (`hashHeldBatch`): each output's worker hash, by digest. -/
public inductive HeldBatch where
  /-- The worker hashed every output; hashes by `toString digest`. -/
  | hashed (hashes : Std.HashMap String Hash)
  /-- The service named these digests lost; the rest are unverified by this answer. -/
  | lost (digests : Array String)
  /-- No answer that proves anything: an outage, a cached answer, a malformed result. -/
  | unproved (why : String)

/--
One check, on a worker and past the action cache, of the held outputs `files` (one action; the presence queue,
`sendHeldBatches`, chooses them and bounds their number). A cached answer proves nothing about the blobs now and is
refused. When the service names lost digests, the answer lists them and nothing else; the caller checks the rest again
without them.
-/
public def hashHeldBatch [MonadJobK m] (s : RemoteSession) (files : Array (String × FilePath × RemoteExec.RecordOutput)) :
    m HeldBatch := ofJobK do
  if files.isEmpty then return .hashed {}
  let params := (heldHashRequest s "held-presence" files).setObjVal! "skipCacheLookup" (true : Json)
  let (_, answer) ← withInputLossResend s "held-presence" do
    let epoch ← remoteEpoch
    return (epoch, ← runAction s epoch params (files.map (·.2.2.digest)) (noteOutage := false))
  match answer with
  | .error e =>
    let lost := files.filterMap fun (_, _, o) => if isLostBlob e o.digest then some (toString o.digest) else none
    return if lost.isEmpty then .unproved e.message else .lost lost
  | .ok result =>
    recordRemoteHash result.cached
    if result.cached then return .unproved "the action cache answered a check that must run on a worker"
    match decodeHeldHashes "held-presence" (files.map (·.1)) result with
    | .error _ => return .unproved "the worker's answer names no hash for some output"
    | .ok hs =>
      let mut m : Std.HashMap String Hash := {}
      for i in [:files.size] do
        if let (some h, some (_, _, o)) := (hs[i]?, files[i]?) then m := m.insert (toString o.digest) h
      return .hashed m

/-- A native artifact that a service action made (`NativeAction.buildRemote`), with the service's record of it, the
job's line, and the trace of the action's inputs after the request promoted them (`NativeAction.retrace`). -/
structure NativeBuild where
  art : Artifact
  record : RemoteExec.Record
  outcome : RemoteOutcome
  depTrace : BuildTrace
  /-- The action's own output, which its trace holds (`NativeAction.buildRemote` writes the trace), without what Lake says of
  this fetch. -/
  log : Log

instance : ToOutputJson NativeBuild := ⟨(ToOutputJson.toOutputJson ·.art)⟩

/--
The build action of a native artifact on the service (`buildNativeArtifact`): `run` the action, its inputs promoted
first and a lost input made again (`NativeAction.serviceRequest`, `runRetryingLost`), replay its output and fail on a
bad exit as a local build does (`proc`). Lazy mode records a held output (`NativeAction.heldOutput`). Eager mode
materializes it with its executable bit to a private name, checks its bytes there against the service digest
(`checkServiceOutputs`) and, when the artifact has a key, saves them to Lake's cache (`saveNativeServiceOutput`). Both
routes recompute the job's trace from its inputs after promotion (`NativeAction.retrace`), and then remove the old
trace, the old `.hash` and the old file, put the new file (or none, for a held output) in place, and write its `.hash`
and its trace, in one hold of the file's native lock (`withNativePublication`): the caller's build action writes no
trace (`Internal.buildActionK` with `saveTrace` false). A request that answers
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
    recordRemoteNative result.cached
    outcome.set ((RemoteOutcome.ofRun result #[]).asError "undeclared-output")
    error s!"the build service returned an unexpected output {o.rel} for {act.target}"
  let out? := result.outputs[0]?
  let run := RemoteOutcome.ofRun result (out?.toArray.map fun o => (name, o.digest))
  -- Replay the action's output and fail on a bad exit, as a local build does.
  let logPos ← getLogPos
  try
    withLogErrorPos do
      logOutput {exitCode := 0, stdout := result.stdout, stderr := result.stderr} logInfo
      unless result.exitCode == 0 do
        error s!"the build service's run of {act.target} exited with code {result.exitCode}"
  catch e =>
    recordRemoteNative result.cached
    outcome.set run
    throw e
  let log := (← getLog).takeFrom logPos
  -- From here on, a failure is the job's with the run's fields
  outcome.set (run.asError "materialize")
  let some out := out?
    | recordRemoteNative result.cached
      error s!"the build service's run of {act.target} made no output"
  let output : RemoteExec.RecordOutput := {digest := out.digest, executable := out.executable}
  let record := RemoteExec.Record.ofOutputs result.action #[(name, out.digest, out.executable)]
  let traceFile := nativeTraceFile act.file
  -- The publication: the old trace and hash go before the old file, and the new trace comes only once the output is
  -- here, so a build killed in between leaves no trace beside other bytes; all in one hold of the file's native lock
  let publish (finalTrace : BuildTrace) (log : Log) (tmp? : Option (FilePath × Hash)) (art : Artifact) :
      JobM Artifact :=
    withNativePublication act.file do
      removeFileIfExists traceFile
      clearFileHash act.file
      let art ← match tmp? with
        | some (tmp, hash) => do
          renameNativePublication tmp act.file hash
          pure (art.useLocalFile act.file)
        | none => do
          removeFileIfExists act.file
          pure art
      writeBuildTrace traceFile finalTrace (toJson art.descr) log none (some record) (usageKeep? := none)
      return art
  if s.cfg.lazy then
    let art ← try
      match ← act.heldOutput s output with
      | .ok art => pure art
      | .error e => e.leave s outcome attempt pos
    finally
      if (← attempt.why.get).isNone then recordRemoteNative result.cached
    let finalTrace ← act.retrace s depTrace
    let art ← publish finalTrace log none art
    return {art, record, outcome := run, depTrace := finalTrace, log}
  -- The bytes go to a private name, where they are checked and saved; nothing there waits under the lock
  let tmp ← uniqueTmpPath act.file
  try
    try
      materializeOrLeave s outcome attempt pos act.target #[(out.digest, tmp, out.executable)]
    finally
      if (← attempt.why.get).isNone then recordRemoteNative result.cached
    let (hashes, _) ← checkServiceOutputs s pkg act.target #[(name, tmp, output)]
    let some hash := hashes.get? name
      | error s!"{act.target}: the check of the build service's output gave no hash"
    let finalTrace ← act.retrace s depTrace
    -- With a key (`RemoteSession.nativeImage`), Lake's cache gets the checked bytes before the file does, fetched again
    -- if they differ; with none, the output is this build's alone
    let art ← if s.cfg.imageDigest?.isSome then do
        let refetch : JobK ρ Bool := do
          try materializeHeldFiles? s act.target #[(out.digest, tmp, out.executable)] catch _ => pure false
        saveNativeServiceOutput pkg finalTrace.hash act.target tmp act.kind.cacheExt output record log .rename refetch
          (expected? := some hash)
      else do
        pure (← computeArtifactOfHash tmp hash act.kind.cacheExt)
    let art ← publish finalTrace log (some (tmp, art.hash)) art
    return {art, record, outcome := run, depTrace := finalTrace, log}
  finally
    removeFileIfExists tmp
    clearFileHash tmp

/-- The plain route's trace of the action's output, from `base`, the trace of its job before any service rules.
A C compile adds the identity of the local compiler and a link adds the identity of the local linker, both with
time-limited probes and the plain route's native-tool admission. The link's objects and any native libraries
registered in this build must be checked restores, so its inputs are the bytes the plain route would link. -/
def NativeAction.plainTrace? (act : NativeAction) (base : BuildTrace) : JobM (Option BuildTrace) := do
  match act.inputs, act.plainCc? with
  | .objects files libs, _ =>
    let plain ← files.allM fun f => return (← nativeArtifact? f).any (·.restored)
    let plainLibs ← libs.allM fun f => return (← nativeArtifact? f).all (·.restored)
    unless plain && plainLibs do return none
    let some linker := act.plainLinker? | return none
    match ← linker with
    | .ok trace => return some (base.mix trace)
    | .error e =>
      logVerbose s!"{act.target}: Lake cannot identify the linker for the plain cache lookup: {e}"
      return none
  | .source .., some (cc, args, lang, sysroot) =>
    match ← ccTrace cc args lang sysroot (timeLimited := true) with
    | .ok (trace, tools) =>
      unless ← Internal.nativeReuse tools do return none
      return some (base.mix trace)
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
  let baseTrace ← getTrace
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
  -- An image not named by its digest gives the artifact no key (`RemoteSession.nativeImage`): nothing is replayed or
  -- restored under it, held outputs included, and nothing goes to Lake's cache or the `-o` file. An output of the plain
  -- key (`restored`) has a key that holds no image
  let pinned := s.cfg.imageDigest?.isSome
  let finish (art : Artifact) (record? : Option RemoteExec.Record) (depTrace : BuildTrace) (restored := false) :
      JobM (Artifact × NativeArtifact) := do
    if let some ref ← Internal.getOutputsRef? pkg then
      if pinned || restored then ref.insert depTrace.hash art.descr (usageKeep? := none)
    setTrace art.trace
    return (← Internal.withTraceMTime art traceFile,
      {action := act, pkg, depTrace, record?, descr? := some art.descr, restored})
  outcome.set (.error "materialize")
  if pinned && s.cfg.lazy then
    -- The file's absence and its trace are read in one hold of its native lock (with `--no-build`, which writes
    -- nothing, in none): a fetch or a build of another workspace can put the file in place and change the trace
    let inspect : JobM (Option (ArtifactDescr × RemoteExec.Record × RemoteExec.RecordOutput × SavedTrace)) := do
      if ← file.pathExists then return none
      let current ← readTraceFile traceFile
      let .ok data := current | return none
      unless data.depHash == inputHash do return none
      let some descr := current.artifactDescr? | return none
      let some record := data.remote? | return none
      let some held := record.outputs.get? name | return none
      return some (descr, record, held, current)
    -- A file in place gives `none` there: it takes no lock, so a build with nothing to do waits for no other build
    let held? ← if (← file.pathExists) then pure none
      else if (← getNoBuild) then inspect else withNativePublication file inspect
    if let some (descr, record, held, current) := held? then
      discard <| current.replayCachedIfUpToDate inputHash
      outcome.set (.ofRecord "local-cache" (some record))
      return ← finish {descr, path := file, mtime := 0, held? := some held} (some record) depTrace
  let upToDate ← if pinned && savedTrace.remote?.isSome then savedTrace.fileUpToDate inputHash file else pure false
  if upToDate then
    discard <| savedTrace.replayCachedIfUpToDate inputHash
    if let some (art, record?) ← replayServiceArtifact pkg inputHash savedTrace act.target file ext name then
      outcome.set (.ofRecord "local-cache" record?)
      return ← finish art record? depTrace
  let noBuild ← getNoBuild
  let noRestore ← getNoRestore
  let replayPlain := noBuild && savedTrace.remote?.isNone && (← file.pathExists)
  let plainTrace? ← if remoteCache || replayPlain then act.plainTrace? baseTrace else pure none
  if let some plainTrace := plainTrace? then
    if replayPlain && (← savedTrace.fileUpToDate plainTrace.hash file) then
      discard <| savedTrace.replayCachedIfUpToDate plainTrace.hash
      if let some (art, _) ← replayServiceArtifact pkg plainTrace.hash savedTrace act.target file ext name then
        outcome.set (.ofRecord "local-cache" none)
        return ← finish art none plainTrace (restored := true)
    if let some (art, fromRemoteCache) ← restorePlainNative? pkg plainTrace.hash savedTrace file traceFile then
      outcome.set (.ofRecord (if fromRemoteCache then "bucket" else "local-cache") none)
      return ← finish art none plainTrace (restored := true)
  if pinned && !upToDate && !noRestore then
    if s.cfg.lazy then
      if ← pkg.isArtifactCacheReadable then
        if let some hit ← (← getLakeCache).readOutputs? pkg.cacheScope inputHash then
          if let some record := hit.remote? then
            if let some held := record.outputs.get? name then
              if let .ok descr := (fromJson? hit.data : Except String ArtifactDescr) then
                withNativePublication file do
                  removeFileIfExists file
                  clearFileHash file
                  writeFetchTrace traceFile inputHash (toJson descr) (hit.log?.getD {}) (remote? := record)
                    (usageKeep? := none)
                outcome.set (.ofRecord "local-cache" (some record))
                return ← finish {descr, path := file, mtime := 0, held? := some held} (some record) depTrace
    else if let some (art, record) ← restoreServiceArtifact? pkg inputHash savedTrace file traceFile name then
      outcome.set (.ofRecord "local-cache" record)
      return ← finish art (some record) depTrace
  let useIt ← do
    if noBuild then
      -- `Internal.buildActionK` records the rebuild requirement before any request.
      outcome.set (.error "no-build")
      pure true
    else useService s outcome
  if useIt then
    let built? ← retryWhileUnavailable s outcome fun attempt =>
      -- `NativeAction.buildRemote` writes the trace, in the hold of the file's native lock that publishes the file,
      -- and saves an eager output with a key to Lake's cache before that
      Internal.buildActionK depTrace traceFile (act.buildRemote s pkg depTrace outcome attempt)
        (saveTrace := fun _ => false)
    if let some b := built? then
      if b.art.held?.isSome then
        if pinned && (← pkg.isArtifactCacheWritable) then
          publishAfterAdmission s!"the cache mapping of {b.depTrace.hash}" <|
            (← getLakeCache).writeOutputs pkg.cacheScope b.depTrace.hash b.art.descr
              (log := b.log) (remote? := b.record) (usageKeep? := none)
      outcome.set b.outcome
      return ← finish b.art (some b.record) b.depTrace
  error s!"the build service did not provide {act.target}"

/-- Reuses or runs a native action under the service key. With the shared cache enabled, it can also restore
an artifact under the plain key, which later actions take by path. In lazy mode a local reader fetches held
bytes on demand. An unavailable worker follows the configured `fail` or `wait` policy. `--no-build` sends no action.
In an image that `LAKE_REMOTE_EXEC_TOOLCHAIN` does not name by its digest, the service's key is this build's own
(`RemoteSession.nativeImage`): the job neither replays nor restores the artifact under it, the service runs the action
past its action cache, and neither Lake's cache nor the `-o` file gets the artifact. -/
public def buildNativeArtifact (s : RemoteSession) (act : NativeAction) : JobK ρ Artifact := do
  let start ← RemoteLogStart.now
  let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
  let write (o : RemoteOutcome) : IO Unit := do
    if let some log := s.cfg.log? then appendRemoteLog log act.kind.lineKind act.target start o
  withRemoteLine act.target write outcome do
    let (art, native) ← act.fetch s outcome
    registerNativeArtifact native
    return art

/-- Fetch native inputs immediately before a local reader opens them. In lazy mode a file already in place is checked
against its output on the service first. A held output is fetched, or taken from Lake's cache, to a private name, where
its bytes are checked, and put at its path in one hold of the file's native lock (`withNativePublication`) while the
file's trace is still the one this build registered (`NativeArtifact.selectedTrace`); else the job fails, as another
workspace's build or fetch replaced the file meanwhile. A link calls it before the lock of its own output (`prepare` of
`buildArtifactUnlessUpToDate`), never under it, and checks the files it reads again
(`Internal.withStableLinkInputs`). -/
public def fetchNativeFiles (files : Array FilePath) : JobM Unit := do
  if files.isEmpty then return
  if ← getNoRestore then
    for file in files do
      unless ← file.pathExists do
        error s!"{file}: required native input is missing and cache restore is disabled"
    return
  let some s ← remoteSession? | return
  unless s.cfg.lazy do return
  for file in files do
    let some native ← nativeArtifact? file | continue
    let some output := native.output? | continue
    let some descr := native.descr? | continue
    -- Test hook, which only waits: with `LAKE_TEST_HOLD_NATIVE_FETCH`, the fetch of a file whose
    -- `<dir>/<file name>.fetch.hold` exists is held after its trace and before it looks at the file (Lake writes
    -- `<dir>/<file name>.fetch.started` and waits for `<dir>/<file name>.fetch.go`)
    if let some dir := (← IO.getEnv "LAKE_TEST_HOLD_NATIVE_FETCH").map FilePath.mk then
      if let some name := file.fileName then
        if ← (dir / s!"{name}.fetch.hold").pathExists then
          IO.FS.writeFile (dir / s!"{name}.fetch.started") ""
          repeat
            if ← (dir / s!"{name}.fetch.go").pathExists then break
            IO.sleep 20
    -- A file in place is taken only if it holds its output's bytes, as r25.9 takes it; else it is fetched again
    if (← serviceOutputBytes? file output).any (·.2 == descr.hash) then continue
    let tmp ← uniqueTmpPath file
    try
      let shared := (← native.pkg.isArtifactCacheWritable) && (← native.pkg.restoreAllArtifacts)
      let cache? ← if shared then some <$> getLakeCache else pure none
      let mut reused := false
      if let some cache := cache? then
        reused ← cache.withServiceOutputLock output.digest.hash (cache.reuseHeldOutput output descr tmp)
      unless reused do
        let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
        discard <| useService s outcome
        let download? := cache?.map fun cache epoch => cache.materializeHeldOutput s epoch output descr tmp
        unless ← materializeHeldFiles? s native.action.target #[(output.digest, tmp, output.executable)]
            (download? := download?) (asFile := fun _ => file) do
          error s!"{file}: the build service did not supply the native output"
      unless (← serviceOutputBytes? tmp output).any (·.2 == descr.hash) do
        error s!"{file}: the fetched native output does not hold the bytes its trace records ({descr.hash})"
      withNativePublication file do
        -- a lost blob's job, run again (`rerunLostBlob`), registers the file again
        unless ((← nativeArtifact? file).getD native).selectedTrace (← readTraceFile (nativeTraceFile file)) do
          error s!"{file}: the build output changed while Lake was fetching it"
        renameNativePublication tmp file descr.hash
    finally
      removeFileIfExists tmp
      clearFileHash tmp

/-- Refresh the shared libraries that a local Lean invocation is about to load. -/
public def fetchNativeLibraries (libs : Array Dynlib) : JobM Unit := do
  fetchNativeFiles (libs.map (·.path))

/--
Builds the object file `oFile` of a module from its C file as `Internal.buildLeanO` does (with `src?`); in service
mode on the build service (`CCompile`, `buildNativeArtifact`), with the same trace but for the identity of the local C
compiler. The service uses its own tools (`RemoteSession.mixNativeTools`). Lake probes the local compiler with
a time limit for a plain-cache lookup. `facet` is `c.o.export` or `c.o.noexport`. `promote` gives the module a
service record at the path from the C file job before the service takes its C file (`NativeInputs.source`).
-/
public def buildModuleO (mod : Module) (facet : String) (oFile : FilePath) (cJob : Job FilePath)
    (weakArgs traceArgs : Array String) (leanIncludeDir? : Option (FilePath × BuildTrace))
    (src? : Option (FilePath × JobM Hash))
    (promote : RemoteSession → FilePath →
      JobM (Except PromotionError (Option Artifact × Option RemoteExec.RecordOutput)))
    (fetchSource : JobM Unit) : SpawnM (Job FilePath) := do
  if (← getLakeEnv).remoteExec?.isNone then
    return ← Internal.buildLeanO oFile cJob weakArgs traceArgs leanIncludeDir? src? (fetchSource := fetchSource)
  let lean ← getLeanInstall
  let args := Internal.leanOArgs lean weakArgs traceArgs leanIncludeDir?
  -- So the plain-key lookup does not wait for the identity on a pool thread.
  let cJob ←
    if (← getLakeEnv).remoteCache?.isSome then
      withCcIdentity lean.cc args lean.sysroot cJob (timeLimited := true)
    else pure cJob
  cJob.mapK fun cFile => do
    Internal.addLeanOTrace weakArgs traceArgs leanIncludeDir?
    let some s ← remoteSession? | error s!"{mod.name}:{facet}: no build-service session"
    let act : NativeAction := {
      kind := .cCompile, target := s!"{mod.name}:{facet}", file := oFile, rel := remoteIrPath mod facet
      inputs := .source cFile (remoteIrPath mod "c") (promote · cFile)
        (sourceHash := src?.elim (error s!"{mod.name}:{facet}: no C source hash") (·.2))
      args := weakArgs ++ traceArgs
      plainCc? := some (lean.cc, args, ccLanguage lean.cc cFile, lean.sysroot) }
    let art ← buildNativeArtifact s act
    noteNative art #[cFile] (weakArgs ++ traceArgs)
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
    addPureTrace weakArgs "weakArgs"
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
      {kind, target, file := libFile, rel, inputs := .objects objs (libs.map (·.path)), args
       plainLinker? := some (Internal.leanSharedLibLinkerTrace objs libs args linkDeps (timeLimited := true))}
    let art ← buildNativeArtifact s act
    noteNative art objs args
    return {name := libName, path := art.path, deps := libs, plugin}

end Lake
