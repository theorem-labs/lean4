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
import Init.Data.String.Search
import Lake.Build.InputLock
import Lake.Util.BuildSlots
import Lake.Util.Proc
import Lean.Compiler.FFI
import Std.Data.HashMap
import Std.Time

/-! # Build-service mode for Lake (client side, contract C5.1)

Service mode (`LAKE_REMOTE_EXEC=<endpoint>`) turns a module compile into a REAPI action with
relative paths and the toolchain as a platform property, and asks the build service for its result
through `lean-remote bridge` (see `Lake.Util.RemoteExec`). This module holds the per-process
session, the path rewriting of contract C2.1, the typed `run`/`materialize` calls, the promotion of
service inputs that have no service record, and the native actions of contract C3.1 (a module's C
object, a module's shared library, a library's shared library) with their build. The parts that need
`Build/Module.lean`'s private helpers (`remoteHead`, `remoteRunRequest`, `fetchRemote`, a module's
promotion) live in that file's `section RemoteExec`.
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
public def RemoteSession.platformJson (s : RemoteSession) : Json :=
  Json.mkObj [("arch", "x86_64"), ("memory", "std"), ("os", "linux"), ("toolchain", s.toolchain)]

/--
`t` with the session's timeout mixed in (the timeout rule of a service-mode job's trace): unchanged for the default,
so that a build with the default has the traces of a build outside service mode and replays its tree.
-/
public def RemoteSession.mixTimeout (s : RemoteSession) (t : BuildTrace) : BuildTrace :=
  if s.cfg.timeoutSecs == defaultRemoteTimeoutSecs then t else t.mix (pureTrace s.cfg.timeoutSecs "remote timeout")

/--
The trace of a native output of service mode: `t` with the timeout rule (`mixTimeout`) and, with `LAKE_REMOTE_CACHE`
set, one fixed service marker. Lake records each native output that service mode builds, on the service or by its local
fallback, under that trace's hash. With the marker, that hash never equals the plain route's key that a restore from the
shared cache looks up (`NativeAction.plainTrace?`), even where the timeout rule leaves `t` unchanged.
-/
public def RemoteSession.mixNativeService (s : RemoteSession) (remoteCache : Bool) (t : BuildTrace) : BuildTrace :=
  let t := s.mixTimeout t
  if remoteCache then t.mix (pureTrace "service" "native output of service mode") else t

/--
The path part of a module's action (its plugins, dynlibs and `LEAN_PATH`): the part that does not depend on the
module's source bytes.
-/
public structure RemoteHead where
  sysroot : String
  leanPath : String
  /-- Each plugin's and dynlib's name in the action: in the input root, or under the remote sysroot. -/
  plugins : Array String
  dynlibs : Array String
  /-- Local path and input-root-relative path of each plugin/dynlib that the action takes by path (an `extern_lib`). -/
  inputFiles : Array (FilePath × String)
  /--
  Local path, input-root-relative path and output on the service of each plugin/dynlib that is a native artifact
  (`nativeServiceOutput`): the action takes it by the digest and executable bit of the service's output, so that no
  local output is an input of the action.
  -/
  digestInputs : Array (FilePath × String × RemoteExec.RecordOutput)

/-! ## Per-process invocation id and `hello` params -/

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

/-- A fresh invocation id for this Lake process (contract C5.1, `hello.invocationId`). -/
builtin_initialize remoteInvocationId : String ← mkRemoteInvocationId

/-- Builds the `hello` params of a connection (contract C5.1). -/
public def mkHelloParams (cfg : RemoteExecConfig) (sysroot : FilePath)
    (leanGithash : String) (command? : Option String) : BaseIO Json := do
  let clientLabel? := (← IO.getEnv "LEAN_REMOTE_CLIENT_LABEL").filter (!·.isEmpty)
  let client := Json.mkObj [("tool", "lake"), ("version", Lake.versionString)]
  let o := JsonObject.empty
  let o := o.insert "protocol" (1 : Nat)
  let o := o.insert "endpoint" cfg.endpoint
  let o := o.insert "instance" cfg.instanceName
  let o := o.insertSome "toolchain" cfg.toolchain?
  let o := o.insert "sysroot" sysroot.toString
  let o := o.insert "leanGithash" leanGithash
  let o := o.insert "client" client
  let o := o.insertSome "clientLabel" clientLabel?
  let o := o.insert "invocationId" remoteInvocationId
  let o := o.insertSome "repo" cfg.repo?
  let o := o.insert "skipCache" cfg.skipCache
  let o := o.insertSome "command" command?
  return (o : Json)

/-! ## Session -/

/-- This process's verdict on the build service: made by the first `hello` (`ensureDecision`), then
changed by a refusing `hello` (`admitHello`), a request that the service did not answer
(`noteUnreachable`), a probe of the fallback `wait` (`awaitService`), the re-probe timer of the
fallback `local` (`endProbeTimer`) or a new `hello` of the fallback `fail` (`recheckService`). -/
public inductive SessionDecision
  /-- The service answered and its toolchain runs this Lake's Lean: in use. -/
  | active
  /-- The service did not answer; `LAKE_REMOTE_EXEC_FALLBACK` decides what a job that needs it does
  (see `useService`). -/
  | unreachable (message : String)
  /-- The service answered with a different Lean githash. Only `local` may fall back. -/
  | toolchainMismatch (message : String)
  /-- The service must not be used, whatever the fallback: the client cannot run, the daemon refuses
  the protocol, it did not verify that its toolchain runs this Lake's Lean, or a later connection's
  client does not read the `path` of an inline source that this process's requests carry (`admitHello`). -/
  | refused (message : String)

/-- This process's decision: `none` until the first `hello`. -/
builtin_initialize remoteDecisionRef : Std.Mutex (Option SessionDecision) ← Std.Mutex.new none

builtin_initialize remoteMismatchWarned : Std.Mutex Bool ← Std.Mutex.new false

/-- Warns once per process that the service runs another Lean. `reader` (`BuildConfig.heldReader`) names what a
reader does instead of the local compile, which a reader never makes. -/
def warnToolchainMismatch (message : String) (reader := false) : BaseIO Unit :=
  remoteMismatchWarned.atomically do
    unless (← getThe Bool) do
      set true
      let next := if reader then "a reader fetches nothing from it" else "falling back to local compilation"
      (IO.eprintln s!"warning: {message}; {next}").catchExceptions
        fun _ => pure ()

/--
How many times this process found the build service answering again after it had not (fallback
`wait`, `awaitService`; fallback `local`, the re-probe timer, `startProbeTimer`; fallback `fail`,
`recheckService`). A job reads it before it sends a request; when the request fails and the count has
moved since, a probe has found the service after the request was sent, and the failure is not noted
(`noteUnreachable`), so that it does not undo the probe's newer verdict. Under `local` the moved count
makes the job send the request again, and under `wait` it makes the job send it again without a probe
of its own, so jobs whose requests failed together cause one probe, not one each
(`retryWhileUnavailable`). Under `fail` it decides only what is noted: the job sends its request again
when its attempt has its retry left and a new `hello` finds the service (`recheckService`).
-/
builtin_initialize remoteEpochRef : IO.Ref Nat ← IO.mkRef 0

/--
How many verdicts on the service this process made from a `hello` that a job under the fallback `fail`
takes instead of one of its own, and the last of them: the first decision's (`ensureDecision`) and
each new `hello`'s (`recheckService`). A job reads the count before it reads the decision
(`useService`) and before each try of its request (`retryWhileUnavailable`); `recheckService` says
`hello` only when the count has not moved since, and else takes the last verdict, so that the jobs
that need a verdict at the same time share one. The last verdict is kept apart from the decision,
which a request that the service did not answer can change after it (`noteUnreachable`).
-/
builtin_initialize remoteVerdictRef : IO.Ref (Nat × Option SessionDecision) ← IO.mkRef (0, none)

/-- `remoteVerdictRef`'s count (see `remoteVerdictRef`). -/
def remoteVerdicts : BaseIO Nat :=
  return (← remoteVerdictRef.get).1

/--
The verdict of one `hello` answer (contract C5.1). No output is recorded unless the daemon answers
`toolchainVerified = true`, which it sets only when the toolchain image's `lean --githash` equals
`leanGithash` (fails closed: a missing field is false). A confirmed different hash may select the
local fallback, but the service's outputs are never recorded under this Lean's input hash.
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

/-- Whether a `hello` answer says that the client reads the `path` of an inline source (`inlineSourcePath`); a
missing or `false` field says no. -/
def helloInlineSourcePath (j : Json) : Bool :=
  (j.getObjValAs? Bool "inlineSourcePath").toOption.getD false

/--
`helloInlineSourcePath` of the `hello` answer that put the service in use: `none` until a decision first becomes
`.active` (`ensureDecision`, `awaitService`, `endProbeTimer`, `recheckService`), which writes it while holding
`remoteDecisionRef`. Later decisions keep it, so that every request of the process is built for one value. With usage
cutoff enabled, `admitHello` holds each later connection to it.
-/
builtin_initialize remoteInlineSourcePathRef : IO.Ref (Option Bool) ← IO.mkRef none

/-- Records `helloInlineSourcePath` of `hello`, the outcome of the `hello` that made the decision `.active`, unless
one was recorded before (see `remoteInlineSourcePathRef`). -/
def recordInlineSourcePath (hello : Except RemoteExec.Error Json) : BaseIO Unit := do
  let reads := hello.toOption.any helloInlineSourcePath
  remoteInlineSourcePathRef.modify fun v? => some (v?.getD reads)

/-- Whether a request may send a module's source inline (`Module.remoteRunRequest`): the `hello` that put the service
in use said that the client reads the inline source's `path` (`remoteInlineSourcePathRef`). -/
public def remoteInlineSourcePath : BaseIO Bool :=
  return (← remoteInlineSourcePathRef.get) == some true

/-- Records that a service in use can no longer be used, so that the end-of-build line says so
(`remoteDecisionState`). A decision that did not put the service in use is kept. -/
def noteUnusable (d : SessionDecision) : BaseIO Unit :=
  remoteDecisionRef.atomically do
    if let some .active ← getThe (Option SessionDecision) then
      set (some d : Option SessionDecision)

/--
Whether requests may go on a connection whose `hello` answered `j` (`ClientConfig.admit`): only if
it passes the decision's check. The service can go away or change toolchains between the probe and
the connection carrying the actions. Such a `hello` refuses every request. A refusal and a
mismatch are recorded; an unreachable `hello` is not: the connection can be one that a probe
(`awaitService`, the re-probe timer, `recheckService`) has already replaced, and its stale answer must
not undo the probe's newer verdict. The refused request then answers `UNAVAILABLE`. `callService`
(under `local` and `fail`) does not note it when the epoch moved since it was sent (`remoteEpochRef`).
Whether the job sends it again is `retryWhileUnavailable`'s: under `local` when the epoch moved, under
`wait` once `awaitService` finds the service (at once when the epoch moved), under `fail` when its
retry is left and a new `hello` finds the service (`recheckService`). With usage cutoff enabled, once the
service is in use with `inlineSourcePath` (`remoteInlineSourcePath`), a `hello` without it is a refusal too.
That client would ignore the `path` of the inline sources this process sends, and with it the module's
`lean-remote.json` declarations. With the cutoff off, sources go by path and do not need this capability.
-/
def admitHello (endpoint leanGithash : String) (fallback : RemoteFallback) (usageCutoff reader : Bool)
    (j : Json) : BaseIO (Option String) := do
  match helloVerdict endpoint leanGithash j with
  | .active =>
    unless usageCutoff && (← remoteInlineSourcePath) && !helloInlineSourcePath j do return none
    let msg := s!"build service at {endpoint} no longer reads the path of an inline source (its hello has no \
      inlineSourcePath), which this build's requests need; refusing to send them"
    noteUnusable (.refused msg)
    return some msg
  | .unreachable msg => return some msg
  | .toolchainMismatch msg =>
    noteUnusable (.toolchainMismatch msg)
    if fallback == .compileLocally then warnToolchainMismatch msg reader
    return some msg
  | .refused msg =>
    noteUnusable (.refused msg)
    return some msg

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
  let helloParams ← mkHelloParams cfg sysroot leanGithash (command? := none)
  let usageCutoff := (← getLakeEnv).usageCutoff
  let reader ← getHeldReader
  let client : RemoteExec.ClientConfig := {
    exe := cfg.client, socket? := cfg.socket?, helloParams
    admit := fun j =>
      admitHello cfg.endpoint leanGithash cfg.fallback (usageCutoff := usageCutoff) (reader := reader) j }
  return some {cfg, client, sysroot, toolchain, leanGithash}

/-- The verdict of a `hello` call's outcome: a call that failed with `invalid` (the client cannot
run, or the daemon refuses the protocol) refuses the service; any other failure did not reach it. -/
def helloOutcome (endpoint leanGithash : String) (r : Except RemoteExec.Error Json) : SessionDecision :=
  match r with
  | .error e =>
    if e.code == .invalid then .refused e.message
    else .unreachable s!"build service at {endpoint} did not answer: {e.message}"
  | .ok j => helloVerdict endpoint leanGithash j

/-- The verdict of the `hello` of this process's connection (started if there is none), with that `hello`'s
outcome. -/
def decide (client : RemoteExec.ClientConfig) (endpoint leanGithash : String) :
    BaseIO (SessionDecision × Except RemoteExec.Error Json) := do
  let hello ← RemoteExec.hello client
  return (helloOutcome endpoint leanGithash hello, hello)

/-- The first delay between two probes of the service (the fallback `wait`'s and the re-probe
timer's), in milliseconds; each next one is twice the last, up to `remoteProbeMaxDelayMs`. -/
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

/-- The verdict of a `hello` on a bridge of its own (`RemoteExec.probe`, which `stop?` can end), with that `hello`'s
outcome, as `decide` makes it. -/
def probeVerdict (client : RemoteExec.ClientConfig) (endpoint leanGithash : String)
    (stop? : Option RemoteExec.ProbeStop := none) : BaseIO (SessionDecision × Except RemoteExec.Error Json) := do
  let hello ← RemoteExec.probe client stop?
  return (helloOutcome endpoint leanGithash hello, hello)

/-! ## The re-probe timer of the fallback `local` -/

/-- A running re-probe timer (`startProbeTimer`). -/
structure ProbeTimer where
  serial : Nat
  /-- Ends its sleep and kills the bridge of its probe in flight with its process group
  (`stopProbeTimer`). -/
  stop : RemoteExec.ProbeStop
  task : Task Unit

/-- The re-probe timer while it runs. -/
builtin_initialize remoteProbeTimer : Std.Mutex (Option ProbeTimer) ← Std.Mutex.new none

/-- The serial of the last re-probe timer started. -/
builtin_initialize remoteProbeTimerSerial : IO.Ref Nat ← IO.mkRef 0

/-- Sleeps `ms` milliseconds in slices of at most 100 ms; `false` as soon as `stop` has run. -/
def sleepUnlessStopped (stop : RemoteExec.ProbeStop) (ms : Nat) : BaseIO Bool := do
  let deadline := (← IO.monoMsNow) + ms
  repeat
    if ← stop.isStopped then return false
    let now ← IO.monoMsNow
    if now ≥ deadline then return true
    IO.sleep (min 100 (deadline - now)).toUInt32
  return true

/-- Ends the re-probe timer with its verdict `d` unless `stopProbeTimer` removed it first, in one
section of `remoteDecisionRef`: removes the timer and writes `d` if the decision is still `.unreachable`
(`.active` also moves `remoteEpochRef` on and records the probe's outcome `hello`, `recordInlineSourcePath`).
A failure noted after the verdict then starts a new timer. -/
def endProbeTimer (serial : Nat) (d : SessionDecision) (hello : Except RemoteExec.Error Json) : BaseIO Unit :=
  remoteDecisionRef.atomically do
    let running ← remoteProbeTimer.atomically (m := BaseIO) do
      if let some t ← getThe (Option ProbeTimer) then
        if t.serial == serial then
          set (none : Option ProbeTimer)
          return true
      return false
    unless running do return
    if let some (.unreachable _) ← getThe (Option SessionDecision) then
      set (some d : Option SessionDecision)
      if d matches .active then
        remoteEpochRef.modify (· + 1)
        recordInlineSourcePath hello

/-- The re-probe timer's loop (see `startProbeTimer`). -/
def probeTimerLoop (client : RemoteExec.ClientConfig) (endpoint leanGithash : String) (serial : Nat)
    (stop : RemoteExec.ProbeStop) : BaseIO Unit := do
  let mut delay := remoteProbeFirstDelayMs
  repeat
    unless ← sleepUnlessStopped stop delay.toNat do return
    delay := min (2 * delay) remoteProbeMaxDelayMs
    let (verdict, hello) ← probeVerdict client endpoint leanGithash (some stop)
    if ← stop.isStopped then return
    match verdict with
    | .active =>
      -- A connection whose own `hello` refuses requests goes; the next request starts a new one
      RemoteExec.dropUnless fun h => helloVerdict endpoint leanGithash h matches .active
      endProbeTimer serial .active hello
      return
    | .toolchainMismatch msg =>
      endProbeTimer serial (.toolchainMismatch msg) hello
      return
    -- A refused service stays unused and fails nothing
    | .unreachable _ | .refused _ => pure ()

/--
Starts the re-probe timer of the fallback `local`, unless one runs. Its callers hold
`remoteDecisionRef` and have just made the decision `.unreachable`: the first `hello`
(`ensureDecision`), or a request that answered `UNAVAILABLE` (`noteUnreachable`; a connection whose
`hello` `admitHello` finds unreachable refuses its requests so). The timer probes on a bridge of its
own (`RemoteExec.probe`) 1 s after that, then 2, 4, 8, 16 and 30 s after each probe's answer, then
every 30 s. It holds no lock while it sleeps or probes, so `useService` answers `false` at once
meanwhile, and it takes `remoteDecisionRef` only to write a verdict (`endProbeTimer`): a service in
use makes the decision `.active` and moves `remoteEpochRef` on, after the connection whose `hello`
refuses requests is dropped; another Lean makes it `.toolchainMismatch`; either ends the timer. A
refused or unreachable service is probed again. `stopProbeTimer` stops it.
-/
def startProbeTimer (client : RemoteExec.ClientConfig) (endpoint leanGithash : String) : BaseIO Unit :=
  remoteProbeTimer.atomically do
    if (← getThe (Option ProbeTimer)).isSome then return
    let serial ← remoteProbeTimerSerial.modifyGet fun n => (n + 1, n + 1)
    let stop ← RemoteExec.ProbeStop.new
    let task ← BaseIO.asTask (prio := .dedicated) (probeTimerLoop client endpoint leanGithash serial stop)
    set (some {serial, stop, task : ProbeTimer})

/-- The longest the re-probe timer may delay Lake's exit: how long `stopProbeTimer` waits for its end,
in milliseconds. -/
def probeStopWaitMs : Nat := 1000

/-- See `remoteProbeAbandoned`. -/
builtin_initialize remoteProbeAbandonedRef : IO.Ref Bool ← IO.mkRef false

/-- Whether `stopProbeTimer` abandoned a re-probe timer in this process. Its task may still run, and
the runtime waits for every task when `main` returns, so `Lake.cli` then ends the process with
`exitProcess` instead. -/
public def remoteProbeAbandoned : BaseIO Bool :=
  remoteProbeAbandonedRef.get

/--
Stops the re-probe timer, if one runs, and waits at most `probeStopWaitMs` for its end. The stop ends
its sleep within 100 ms, or kills the bridge of its probe in flight, which carries no request but
`hello`, with its process group. A process that the bridge command moved out of that group can hold
the probe until the service answers its `hello`; the timer is then abandoned (`remoteProbeAbandoned`),
and once its probe returns it writes no verdict and starts nothing. Lake's ends of that probe's pipes
close only when the probe ends or Lake exits, as the kill needs the child that `spawn` returned, which
keeps its standard input.
-/
def stopProbeTimer : BaseIO Unit := do
  let some t ← remoteProbeTimer.atomically (modifyGet fun t => (t, (none : Option ProbeTimer)))
    | return
  t.stop.stop
  unless ← waitUntil t.task ((← IO.monoMsNow) + probeStopWaitMs) do
    remoteProbeAbandonedRef.set true

/-- Ends this process's use of the build service, so that Lake can go on or exit: stops the re-probe
timer (`stopProbeTimer`) and then the bridge (`RemoteExec.shutdown`); either's task would otherwise
keep the process alive, as the task of a timer that `stopProbeTimer` abandons still does (see
`exitProcess`). Called at a build's end and however a Lake command ends. -/
public def shutdownRemote : BaseIO Unit := do
  stopProbeTimer
  RemoteExec.shutdown

/--
Ends the process with exit code `rc`. It first waits for the remote cache's probe read in flight for
at most one try (`awaitRemoteReadProbe`, `remoteReadProbeTryMs`), as the runtime does when `main`
returns. Once `stopProbeTimer` has abandoned a re-probe (`remoteProbeAbandoned`), it flushes
Lake's standard output and error and uses `IO.Process.forceExit`: `IO.Process.exit` would wait for
the probe, as glibc's `exit` flushes every stdio stream and takes each stream's lock, and the
abandoned probe's `getLine` holds the lock of the probe's stdout. Each file Lake still holds open
then is flushed as it is written.
-/
public def exitProcess (rc : UInt8) : IO α := do
  awaitRemoteReadProbe
  if ← remoteProbeAbandoned then
    try
      (← IO.getStdout).flush
      (← IO.getStderr).flush
    catch _ => pure ()
    IO.Process.forceExit rc
  else
    IO.Process.exit rc

/--
The decision, made once per process while holding the lock: every worker waits for the one `hello`
instead of starting a bridge of its own, and a failed decision is kept like a good one. A decision
`.active` records that `hello`'s `inlineSourcePath` (`recordInlineSourcePath`). Under the fallback
`local` a decision `.unreachable` starts the re-probe timer, which may change it later; under `fail` a
job that started before it was made takes it, and a later job asks again (`recheckService`).
-/
def ensureDecision (client : RemoteExec.ClientConfig) (endpoint leanGithash : String)
    (fallback : RemoteFallback) : BaseIO SessionDecision :=
  remoteDecisionRef.atomically do
    if let some d ← getThe (Option SessionDecision) then return d
    let (d, hello) ← decide client endpoint leanGithash
    set (some d : Option SessionDecision)
    remoteVerdictRef.modify fun (n, _) => (n + 1, some d)
    if d matches .active then recordInlineSourcePath hello
    if (d matches .unreachable _) && fallback == .compileLocally then
      startProbeTimer client endpoint leanGithash
    return d

/-- Prints the fallback `wait`'s line on standard error (a job's log shows only when the job ends). -/
def printWaiting (endpoint since : String) : BaseIO Unit :=
  (IO.eprintln s!"waiting for the build service at {endpoint} since {since}").catchExceptions
    fun _ => pure ()

/--
The fallback `wait` (`LAKE_REMOTE_EXEC_FALLBACK=wait`): returns once the build service answers.
`epoch?` is `remoteEpoch` when the caller's request that answered `UNAVAILABLE` was sent; `none` when
no request failed and the decision is not `active`. One job probes at a time, holding the decision's
lock, which the others wait for. It sleeps 1, 2, 4 … 30 s before each probe (the failed `hello` or
request was the first try), and prints `waiting for the build service at <endpoint> since <UTC time>`
on standard error when the first probe fails and then once a minute. Each probe says `hello` on a
bridge of its own (`RemoteExec.probe`), so the requests in flight on this process's connection go on.
When a probe finds the service, that connection is dropped only if its own `hello` would refuse
requests; the next request then starts a new one. Errors when a `hello` refuses the service, as a
refused decision does whatever the fallback.
-/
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
      let (verdict, hello) ← probeVerdict client endpoint leanGithash
      match verdict with
      | .active =>
        RemoteExec.dropUnless fun h => helloVerdict endpoint leanGithash h matches .active
        set (some SessionDecision.active)
        recordInlineSourcePath hello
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

/--
The fallback `fail`'s new verdict on the service, for a job that read `verdicts` (`remoteVerdicts`)
before it read the decision or sent its request: neither a decision `.unreachable` that the job finds
nor its first attempt's request that the service did not answer fails the job before a `hello` that
answered after that read finds the service not answering, so that one failed session does not fail the
rest of the build. A request of the job's second attempt (`remoteFailAttempts`) that the service does
not answer fails the job with no new `hello` (`remoteUnavailable` asks only while `ServiceAttempt.retry`).
One job asks at a time, holding the decision's lock, which the others wait for; it waits
`remoteProbeFirstDelayMs` (1 s) first, as the first probe of the fallback `wait` does, so that the new
`hello` and the request sent again after it do not follow the failure at once. A job whose read came
before another job's verdict takes that verdict (`remoteVerdictRef`) with no wait, so that the jobs
that need one at the same time share one `hello`. A refused service and a confirmed mismatch are not
asked again. The `hello` goes on a bridge of its own (`RemoteExec.probe`), so the requests in flight
on this process's connection go on: a healthy connection is not stopped because one of its requests
met a service that did not answer. When the `hello` finds the service, that connection is dropped only
if its own `hello` would refuse requests (the next request then starts a new one, whose `hello` is
checked, `admitHello`; a connection whose bridge exited is gone already), the decision becomes
`.active` and `remoteEpochRef` moves on, so that an `UNAVAILABLE` answer to a request sent before is
not noted (`noteUnreachable`). Otherwise the decision is the `hello`'s.
-/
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
    let (d, hello) ← probeVerdict s.client s.cfg.endpoint s.leanGithash
    remoteVerdictRef.set (n + 1, some d)
    if d matches .active then
      RemoteExec.dropUnless fun h => helloVerdict s.cfg.endpoint s.leanGithash h matches .active
      remoteEpochRef.modify (· + 1)
      recordInlineSourcePath hello
    set (some d : Option SessionDecision)
    return d

/-- `remoteEpochRef`'s count, read by a job before each request it sends (see `remoteEpochRef`). -/
public def remoteEpoch : BaseIO Nat :=
  remoteEpochRef.get

/-- This process's current service decision, if it has sent a `hello`. -/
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
  `import-failed`, `timeout`, `oom`, `disk-limit` or `error`. -/
  result : String
  action? : Option String := none
  outputs? : Option (Array (String × RemoteExec.Digest)) := none
  exitCode? : Option Int := none
  terminationSignal? : Option String := none
  stdoutDigest? : Option RemoteExec.Digest := none
  stderrDigest? : Option RemoteExec.Digest := none
  /-- For `error` only: the bridge's code as it sent it, or a Lake code (`setup`, `request`, …). -/
  code? : Option String := none
  limits? : Option JsonObject := none
  deriving Inhabited

namespace RemoteOutcome

public def error (code : String) : RemoteOutcome := {result := "error", code? := code}

/-- The line `o` as an `error` with the code `code`, with `o`'s other fields. -/
public def asError (o : RemoteOutcome) (code : String) : RemoteOutcome := {o with result := "error", code? := code}

/-- The result a `limits` object gives (contract C5.1 v7): `oom` when the sandbox killed a process for
its memory, else `disk-limit` when the action filled its disk, whatever the exit code. -/
def limitsResult? (limits : JsonObject) : Option String :=
  if (limits.getD "oomKills" (0 : Nat)).toOption.getD 0 > 0 then some "oom"
  else if (limits.getD "diskLimitExceeded" false).toOption.getD false then some "disk-limit"
  else none

/-- The line of a `run` result, with the outputs it names by extension: `oom` or `disk-limit` when its
`limits` say so, else `cached` or `executed`. -/
public def ofRun (r : RemoteExec.RunResult) (outputs : Array (String × RemoteExec.Digest)) :
    RemoteOutcome where
  result := (r.limits?.bind limitsResult?).getD (if r.cached then "cached" else "executed")
  action? := if r.action.isEmpty then none else some r.action
  outputs? := if outputs.isEmpty then none else some outputs
  exitCode? := some r.exitCode
  terminationSignal? := r.terminationSignal?
  stdoutDigest? := r.stdoutDigest?
  stderrDigest? := r.stderrDigest?
  limits? := r.limits?

/-- The line of an error of the bridge that is the module's result: `timeout`, `oom` or `disk-limit` with the error's
action, termination signal, stream digests and limits, or `error` with the bridge's code as it sent it. -/
public def ofError (e : RemoteExec.Error) : RemoteOutcome :=
  let killed (result : String) : RemoteOutcome := {
    result, action? := e.action?, terminationSignal? := e.terminationSignal?
    stdoutDigest? := e.stdoutDigest?, stderrDigest? := e.stderrDigest?, limits? := e.limits? }
  match e.code with
  | .timeout => killed "timeout"
  | .oom => killed "oom"
  | .diskLimit => killed "disk-limit"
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
    ("terminationSignal", toJson o.terminationSignal?), ("stdoutDigest", toJson o.stdoutDigest?),
    ("stderrDigest", toJson o.stderrDigest?), ("code", toJson o.code?), ("limits", toJson o.limits?),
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

/-- Whether this process printed the message of its refused or mismatched service yet (see
`decisionError`). -/
builtin_initialize remoteDecisionReported : IO.Ref Bool ← IO.mkRef false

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

/-- This process's decision on the build service, made by its first `hello` (`ensureDecision`). A job that needs the
service applies it through `useService`; a reader's fetch applies it by itself (`Module.fetchHeldForReader`). -/
public def sessionDecision (s : RemoteSession) : BaseIO SessionDecision :=
  ensureDecision s.client s.cfg.endpoint s.leanGithash s.cfg.fallback

/--
Whether a job that needs the build service (a module's, a C object's or a shared library's) sends
its request (contract C5.1): says `hello` once per process (`ensureDecision`) and applies
`LAKE_REMOTE_EXEC_FALLBACK` when the service does not answer. `true`: send it. `false`: the fallback
is `local` (the default), and the job builds on this machine; while the service does not answer,
every later job does so at once without a request, until the re-probe timer (`startProbeTimer`)
finds the service again. Under `fail` a decision made before the job started is not the job's: a new
`hello` decides (`recheckService`, shared by the jobs that need it at the same time), and the job
sends its request when it finds the service, else errors with its message, counted
(`recordUnavailableFailure`); under `wait` it returns `true` once the service answers
(`awaitService`). A refused service fails the job whatever the fallback. A confirmed toolchain
mismatch falls back only under `local`; `wait` and `fail` fail with exit code 75. A failure puts its
code in `outcome`.
-/
public def useService (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) : JobM Bool := do
  let verdicts ← remoteVerdicts
  match ← sessionDecision s with
  | .active => return true
  | .toolchainMismatch msg =>
    if s.cfg.fallback == .compileLocally then
      warnToolchainMismatch msg
      return false
    failMismatch s outcome msg
  | .refused msg => failRefused s outcome msg
  | .unreachable _ =>
    match s.cfg.fallback with
    | .compileLocally => return false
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

/--
The `hello` that `lake build` sends at its start (with `command := build`), so that every build's
GetCapabilities carries the build's invocation id; it makes this process's decision. Returns the
message of a decision that fails each module that needs a build, for the caller to print once, with the build's exit
code: a refused service (1), or a confirmed mismatch under `wait` or `fail` (`remoteUnavailableCode`). The build still
runs, so that each module writes its line; the modules' own errors then refer to the message (`decisionError`). A
confirmed mismatch under `local` warns and returns `none`.
-/
public def startRemoteSession (ws : Workspace) : IO (Option (String × ExitCode)) := do
  let some cfg := ws.lakeEnv.remoteExec?
    | return none
  let some _ := cfg.toolchain?
    | throw (IO.userError "LAKE_REMOTE_EXEC is set but LAKE_REMOTE_EXEC_TOOLCHAIN is not")
  let sysroot ← match cfg.sysroot? with
    | some s => pure s
    | none => IO.FS.realPath ws.lakeEnv.lean.sysroot
  let leanGithash := ws.lakeEnv.lean.githash
  let helloParams ← mkHelloParams cfg sysroot leanGithash (command? := some "build")
  let client : RemoteExec.ClientConfig := {exe := cfg.client, socket? := cfg.socket?, helloParams}
  let decision ← ensureDecision client cfg.endpoint leanGithash cfg.fallback
  -- This bridge carried only `hello`, so it can be killed without waiting for any writes.
  RemoteExec.killBridge
  match decision with
  | .refused msg =>
    remoteDecisionReported.set true
    return some (msg, 1)
  | .toolchainMismatch msg =>
    if cfg.fallback != .compileLocally then
      remoteDecisionReported.set true
      return some (msg, remoteUnavailableCode)
    warnToolchainMismatch msg
    return none
  | _ => return none

/--
The service's state for the end-of-build line (contract C5.1): `idle` when this process made no decision on the service
(`ensureDecision`). `lake build` makes one at its start (`startRemoteSession`), so it never ends `idle`. Another command
that runs a build, such as `lake lean` or `lake setup-file`, makes one before a job's first action (`useService`) and a
reader's first fetch (`Module.fetchHeldForReader`), and under `wait` when a request finds no service (`awaitService`).
It ends `idle` when its only requests were a module job's own fetches of held outputs, hash actions or a lost output's
action sent again, which go on the bridge's connection without a decision.
-/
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
public def remoteLibPath (mod : Module) (ext : String) : String :=
  (Lean.modToFilePath s!"lib/{mod.pkg.keyName}" mod.name ext).toString

/-- `ir/<pkg>/<Module/Path>.<ext>` in the action's input root. -/
public def remoteIrPath (mod : Module) (ext : String) : String :=
  (Lean.modToFilePath s!"ir/{mod.pkg.keyName}" mod.name ext).toString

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
  | some rel => some s!"lib/{pkg.keyName}/{rel}"
  | none => (pathBelow? pkg.buildDir file).map fun rel => s!"native/{pkg.keyName}/{rel}"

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

/--
Records that the service in use did not answer a request sent at `epoch` (`remoteEpoch`, read before
the request was sent), so that the end-of-build line says `unreachable` and every later job takes
the fallback: under `local` this starts the re-probe timer (`startProbeTimer`), and under `fail` a
later job first has a new `hello` decide (`useService`, `recheckService`). A failure is not recorded
when a probe found the service again after the request was sent (the epoch moved). Whether the job
sends the action again follows its fallback's rule (`retryWhileUnavailable`, `recheckService`).
-/
def noteUnreachable (s : RemoteSession) (epoch : Nat) (msg : String) : BaseIO Unit :=
  remoteDecisionRef.atomically do
    if let some .active ← getThe (Option SessionDecision) then
      if (← remoteEpochRef.get) == epoch then
        set (some (SessionDecision.unreachable msg))
        if s.cfg.fallback == .compileLocally then
          startProbeTimer s.client s.cfg.endpoint s.leanGithash

/-- The message that `callService` notes (`noteUnreachable`) for an answer, if it notes one. -/
def unreachableMessage? (s : RemoteSession) (lost : Array RemoteExec.Digest) :
    Except RemoteExec.Error Json → Option String
  | .error e =>
    if e.code == .unavailable && s.cfg.fallback != .wait && !e.missing.any lost.contains then
      some s!"build service at {s.cfg.endpoint} did not answer: {e.message}"
    else none
  | .ok _ => none

/-- Sends one request on the session's connection; `epoch` is `remoteEpoch`, read before the request
was sent. An `UNAVAILABLE` answer means the service did not answer (contract C5.1): see
`noteUnreachable`. Under `wait` the decision is left alone here (as in `admitHello` under every
fallback): an answer that a request got before a probe (`awaitService`) found the service again must
not undo that verdict; the job sends the request again or probes, by `retryWhileUnavailable`'s epoch
rule. An `UNAVAILABLE` answer whose `missing` names one of `lost`, inputs that the caller can make
again or send by path (`runRetryingLost`), came from a service that answered, and is not noted
either. With `noteOutage` false no answer is noted: the caller does without the request
(`hashHeldFiles`). -/
def callService (s : RemoteSession) (epoch : Nat) (method : String) (params : Json)
    (lost : Array RemoteExec.Digest := #[]) (noteOutage := true) : BaseIO (Except RemoteExec.Error Json) := do
  let r ← RemoteExec.call s.client method params
  if noteOutage then
    if let some msg := unreachableMessage? s lost r then
      noteUnreachable s epoch msg
  return r

/-- `callService` without its wait: sends the request and returns the task of its answer without
waiting for it. The task ends once the answer has come and `callService`'s `noteUnreachable` has run
for it, and holds what `callService` returns. -/
def callServiceTask (s : RemoteSession) (epoch : Nat) (method : String) (params : Json)
    (lost : Array RemoteExec.Digest := #[]) (noteOutage := true) : BaseIO (Task (Except RemoteExec.Error Json)) := do
  let answer ← RemoteExec.callTask s.client method params
  unless noteOutage do return answer
  -- `sync` runs on the bridge's reader, which must not block on `remoteDecisionRef` (`ensureDecision`
  -- holds it through a `hello`): only a note takes a task of its own
  BaseIO.bindTask answer (sync := true) fun r => do
    let some msg := unreachableMessage? s lost r
      | return .pure r
    BaseIO.asTask (prio := .max) do
      noteUnreachable s epoch msg
      return r

/-- Sends a request and waits for its answer by `MonadWaitTask`: in `JobK` the wait holds no thread
(`callServiceTask`), else it is `callService`'s. -/
def callServiceWait [MonadWaitTask m] (s : RemoteSession) (epoch : Nat) (method : String) (params : Json)
    (lost : Array RemoteExec.Digest := #[]) (noteOutage := true) : m (Except RemoteExec.Error Json) :=
  waitTask (callServiceTask s epoch method params lost noteOutage) (callService s epoch method params lost noteOutage)

/-- `runAction`'s result for the answer to its `run` request. -/
def parseRunAnswer (r : Except RemoteExec.Error Json) : Except RemoteExec.Error RemoteExec.RunResult :=
  r.bind fun j => (RemoteExec.RunResult.ofJson? j).mapError fun msg =>
    {code := .internal, codeText := "malformed-result", message := s!"malformed run result: {msg}"}

/-- Sends a `run` request and parses its result; `epoch` is `remoteEpoch`, read before, and `lost` the
inputs whose loss the caller handles (see `callService`, also for `noteOutage`). A result that does not parse is an
`internal` error whose code text is Lake's `malformed-result`, the code of its line. The wait for the answer is
`callServiceWait`'s. -/
public def runAction [Functor m] [MonadWaitTask m] (s : RemoteSession) (epoch : Nat) (params : Json)
    (lost : Array RemoteExec.Digest := #[]) (noteOutage := true) : m (Except RemoteExec.Error RemoteExec.RunResult) :=
  parseRunAnswer <$> callServiceWait s epoch "run" params lost noteOutage

/-- The params of a `materialize` request for `files`. -/
def materializeParams (files : Array (RemoteExec.Digest × FilePath × Bool)) : Json :=
  let arr := files.map fun (d, p, exe) =>
    Json.mkObj [("digest", (toJson d : Json)), ("path", p.toString), ("executable", exe)]
  Json.mkObj [("files", Json.arr arr)]

/-- `materializeFiles`'s result for the answer to its `materialize` request. -/
def parseMaterializeAnswer (r : Except RemoteExec.Error Json) :
    Except RemoteExec.Error RemoteExec.MaterializeResult :=
  r.bind fun j => (RemoteExec.MaterializeResult.ofJson? j).mapError fun msg =>
    {code := .internal, message := s!"malformed materialize result: {msg}"}

/-- Materializes output blobs to local paths through the daemon; `epoch` is `remoteEpoch`, read
before (see `callService`). The wait for the answer is `callServiceWait`'s. -/
public def materializeFiles [Functor m] [MonadWaitTask m] (s : RemoteSession) (epoch : Nat)
    (files : Array (RemoteExec.Digest × FilePath × Bool)) (lost : Array RemoteExec.Digest := #[]) :
    m (Except RemoteExec.Error RemoteExec.MaterializeResult) :=
  parseMaterializeAnswer <$> callServiceWait s epoch "materialize" (materializeParams files) lost

/-- How many attempts a service action gets under the fallback `fail` when the service does not answer.
The second starts only after a new `hello`, 1 s after the failure, finds the service answering (`recheckService`).
Lost-input recovery can send more than one `run` within an attempt (`runRetryingLost`). -/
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

/--
Leaves the build action of a service action (`Module.buildRemote`, `NativeAction.buildRemote`) after a request of
`attempt` answers `UNAVAILABLE`, either after the daemon's retries (contract C5.1) or because the bridge rejected its
`hello`. `epoch` is `remoteEpoch`, read just before that request was sent. Under `fail`, when the attempt has its retry
left, a new `hello` decides first (`recheckService`). A failed bridge `hello` also rejects requests as `UNAVAILABLE`;
the saved verdict distinguishes an unverified service (always fatal) from a confirmed toolchain mismatch (local
fallback only under `local`, otherwise exit 75). An unavailable service under `fail` also errors with `msg`, counted
for exit 75 (`recordUnavailableFailure`), unless the new `hello` found the service; before it fails under `fail`, it
runs `count`. These failures put their code in `outcome`. Otherwise it notes `msg` and `epoch` in `attempt.why` and
fails without a log entry, from `pos`, where the action started; `retryWhileUnavailable` drops what the action logged
and sends the request again or takes the fallback. Either way the action writes no trace.
-/
public def remoteUnavailable (s : RemoteSession) (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt)
    (pos : Log.Pos) (epoch : Nat) (msg : String) (count : JobM Unit := pure ()) : JobM α := do
  let fail := s.cfg.fallback == .fail
  let decision ← (if fail && attempt.retry then some <$> recheckService s attempt.verdicts else remoteDecision? :
    BaseIO (Option SessionDecision))
  let fails := fail && !(attempt.retry && decision matches some .active)
  if fails then count
  match decision with
  | some (.refused refusal) => failRefused s outcome refusal
  | some (.toolchainMismatch mismatch) =>
    if s.cfg.fallback != .compileLocally then
      failMismatch s outcome mismatch
  | _ => pure ()
  if fails then
    failUnavailable outcome msg
  attempt.why.set (some (msg, epoch))
  throw pos

/--
Runs `build`, the build action of a service action, until its result is the job's. When the action leaves through
`remoteUnavailable`, which notes why in the attempt that `build` gets, the job drops what the action logged and sends
the request again: under `wait` once the service answers again (`awaitServiceAgain`); under `fail` once, after a new
`hello` found the service answering (`remoteUnavailable` asked it; `remoteFailAttempts`); under `local` when a probe
found the service again after the request was sent (the epoch moved). Else it returns `none`, and the fallback `local`
builds on this machine. Every other failure is the job's. Each time the job restarts its action, it counts one retry
on the `lake: retries:` line (`recordRemoteRetry`); a fetch of held outputs, which is no service action, passes
`countRetries` false.
-/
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
      | .compileLocally => if (← remoteEpoch) == epoch then return none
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
  if e.code.ranAndFailed then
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
service, its own inputs promoted first, and the service's outputs are materialized over the local files (the bridge
renames each into place, so a process that has an old file open keeps it); the `.hash` files, the trace, the Lake cache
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

/-- The error of `target`'s request when one of its `names` in the action's input root is absolute or has a `..`
component, which could name a file outside the root. -/
public def checkInputRootNames (target : String) (names : Array String) : Except PromotionError Unit :=
  match names.find? fun n => let p := FilePath.mk n; p.isAbsolute || p.components.contains ".." with
  | some name => .error (.failed s!"{target}: the request names {name}, which is not a path below the action's \
      input root")
  | none => .ok ()

/--
Leaves the build action of a service action, which started at the log position `pos`, because a promotion of one of
its inputs failed, as its own request would: a service that did not answer through `remoteUnavailable` (the fallback
`local` builds here, `fail` sends the request once more after a new `hello` found the service and otherwise fails with
`UNAVAILABLE`, `wait` waits and sends the request again), any other failure with its message.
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
  | source (file : FilePath) (rel : String) (hash : Hash)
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
  descr : ArtifactDescr
  record? : Option RemoteExec.Record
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
  promotions : Std.Mutex
    (Std.HashMap FilePath (IO.Promise (Except PromotionError (RemoteExec.RecordOutput × ArtifactDescr))))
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

public def registerModuleBlobProducers (files : Array (FilePath × RemoteExec.Digest)) (replay : BlobReplay) :
    JobM Unit := do
  (← nativeBuildState).moduleBlobProducers.atomically (m := BaseIO) <| modify fun producers =>
    files.foldl (fun p file =>
      if p[file]?.any (·.action == replay.action) then p else p.insert file replay) producers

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
  registerNativeArtifact {a with depTrace, descr := art.descr, record? := some record, promotedHash? := some art.hash}

/--
Another Lake process's promotion of the native artifact `a`, if the Lake cache entry of `depTrace`, the trace of its job
after the promotion of the action's inputs (`NativeAction.retrace`), has the service's record (`NativeAction.promote`
reads it under the input lock): restores the entry's output to the artifact's file with the record's executable bit,
ends the promotion as `NativeAction.promote` does (`NativeArtifact.notePromoted`), and returns the output on the
service.
-/
def NativeArtifact.restorePromoted? (a : NativeArtifact) (depTrace : BuildTrace) :
    JobM (Option (RemoteExec.RecordOutput × ArtifactDescr)) := do
  let file := a.action.file
  let out? ← try (← getLakeCache).readOutputs? a.pkg.cacheScope depTrace.hash catch e => do
    dropLogFrom e
    pure none
  let some out := out? | return none
  let some record := out.remote? | return none
  let some o := record.outputs.get? a.action.kind.outputName | return none
  let art? ← try some <$> resolveArtifactOutput (.ofData out.data) (exe := o.executable) catch e => do
    dropLogFrom e
    pure none
  let some art := art? | return none
  let traceFile := nativeTraceFile file
  withStagedFiles #[file] fun stage => do
    let tmp := stage file
    let art ← restoreArtifact tmp art o.executable (writeHash := false) (replace := true)
    unless (← computeFileHash tmp) == art.hash do return none
    Internal.withOutputPublicationLock traceFile do
      let savedTrace ← readTraceFile traceFile
      removeFileIfExists traceFile
      let art ← publishStagedArtifact file tmp art true (linkCache := false)
      a.notePromoted depTrace savedTrace art record
      return some (o, art.descr)

/-- A native action's inputs as its request takes them (`NativeAction.serviceInputs`). -/
public inductive NativeRequestInputs
  /-- `CCompile`'s C file, by digest when `output?` is present and by path otherwise. -/
  | source (file : FilePath) (rel : String) (output? : Option RemoteExec.RecordOutput)
  /-- A link's objects by their service digest: each one's path in the input root, its output on the service and its
  local path. -/
  | objects (objs : Array (String × RemoteExec.RecordOutput × FilePath))
  /-- A link that takes a checked restore (`NativeArtifact.restored`), which has no output on the service: each object's
  path in the input root and its local path. The request takes all of them by path. -/
  | objectsByPath (objs : Array (String × FilePath))

/-- The inputs that the request takes by digest, each with the local path of the native artifact that made it. -/
public def NativeRequestInputs.byDigest : NativeRequestInputs → Array (RemoteExec.Digest × FilePath)
  | .source file _ o? => o?.toArray.map fun o => (o.digest, file)
  | .objects objs => objs.map fun (_, o, file) => (o.digest, file)
  | .objectsByPath .. => #[]

/-- The input digests that the answer identifies as lost. -/
def lostInputs (r : Except RemoteExec.Error RemoteExec.RunResult) (byDigest : Array (RemoteExec.Digest × FilePath)) :
    Array (RemoteExec.Digest × FilePath) :=
  match r with
  | .error e => byDigest.filter (isLostBlob e ·.1)
  | .ok _ => #[]

/-- A `run` request's input that it takes by path: its path in the input root and its local path. -/
public def remoteInputByPath (rel : String) (path : FilePath) : Json :=
  Json.mkObj [("rel", rel), ("path", path.toString)]

/-- A `run` request's input that it takes by digest: its path in the input root and its output on the service. -/
public def remoteInputByDigest (rel : String) (o : RemoteExec.RecordOutput) : Json :=
  Json.mkObj [("rel", rel), ("digest", toJson o.digest), ("executable", o.executable)]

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
      link (objs.map fun (rel, o, _) => (rel, remoteInputByDigest rel o))
    | .objectsByPath objs =>
      link (objs.map fun (rel, file) => (rel, remoteInputByPath rel file))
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

/-- Replaces hashes of promoted inputs with the hashes selected for this request. -/
def NativeAction.retrace (act : NativeAction) (depTrace : BuildTrace) (hashes : Array (Option Hash)) :
    JobM (Except PromotionError BuildTrace) := do
  let mismatch := PromotionError.failed s!"{act.target}: could not record the selected native inputs in its trace"
  match act.inputs with
  | .source .. =>
    return do
      let some (some hash) := hashes[0]? | return depTrace
      let some cJob := depTrace.inputs[0]? | throw mismatch
      let some cTrace := cJob.inputs[0]? | throw mismatch
      if hash == cTrace.hash then return depTrace
      let some cJob := cJob.withInput? 0 {cTrace with hash} | throw mismatch
      let some trace := depTrace.withInput? 0 cJob | throw mismatch
      return trace
  | .objects _ libFiles =>
    let libHashes ← libFiles.mapM fun path => return (← nativeArtifact? path).bind (·.promotedHash?)
    return do
      if hashes.all (·.isNone) && libHashes.all (·.isNone) then return depTrace
      let some objs := depTrace.inputs[0]? >>= (·.withHashes? hashes) | throw mismatch
      let some libs := depTrace.inputs[1]? >>= (·.withHashes? libHashes) | throw mismatch
      let some trace := depTrace.withInputs? ((depTrace.inputs.set! 0 objs).set! 1 libs) | throw mismatch
      return trace

def pinNativeRequestInput (target : String) (path dest : FilePath) (descr : ArtifactDescr)
    (exe? : Option Bool) : JobM (Except PromotionError FilePath) := do
  let some (bytes, _, mode?) ← Internal.readNativeInput? path descr (readMode := exe?.isNone)
    | return .error (.failed s!"{target}: {path} changed before the service could read it")
  createParentDirs dest
  writeBinFileFlushed dest bytes
  let rights : IO.AccessRight := {read := true, write := false, execution := (exe? <|> mode?).getD false}
  IO.setAccessRights dest ⟨rights, rights, rights⟩
  return .ok dest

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

/-- Keep the validated native output at a name that materialization cannot replace. -/
def pinNativePublication (target : String) (file : FilePath) (out : RemoteExec.RecordOutput) :
    JobM FilePath := do
  let pinned ← uniqueTmpPath file
  if let .error _ ← (IO.FS.hardLink file pinned).toBaseIO then
    copyFile file pinned
  unless (← serviceOutputBytes? pinned out).isSome do
    error s!"{target}: integrity error: the native output changed before publication"
  let mode : IO.AccessRight := {read := true, write := false, execution := out.executable}
  IO.setAccessRights pinned ⟨mode, mode, mode⟩
  return pinned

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
    let traceFile := nativeTraceFile file
    unless (← traceFile.pathExists) do return .ok none
    let record? ← Internal.withOutputPublicationLock traceFile do
      (← readTraceFile traceFile).fileRecord? file
    -- The record of a native artifact has its one output
    return .ok (record?.bind (·.outputs.toList.head?.map (·.2)))
  if a.restored then return .ok none
  return (← a.serviceOutput s).map fun (out, _) => some out

/-- The output on the service of the native artifact `a`: from its service record, else from its promotion
(`NativeAction.promote`, once per file in this build). -/
partial def NativeArtifact.serviceOutput (a : NativeArtifact) (s : RemoteSession) :
    JobM (Except PromotionError (RemoteExec.RecordOutput × ArtifactDescr)) := do
  if let some o := a.output? then return .ok (o, a.descr)
  return (← promoteOnce (← nativeBuildState).promotions a.action.file (a.action.promote s)).1

partial def NativeAction.serviceInputs (act : NativeAction) (s : RemoteSession) (dir : FilePath) :
    JobM (Except PromotionError (NativeRequestInputs × Array (Option Hash))) := do
  match act.inputs with
  | .source file rel hash promote =>
    let (promoted?, output?) ← match ← promote s with
      | .ok selection => pure selection
      | .error e => return .error e
    let file := (promoted?.map (·.path)).getD file
    let promotedHash? := promoted?.map (·.hash)
    let file ← if output?.isSome then pure (.ok file) else
      let descr := (promoted?.map (·.descr)).getD (artifactWithExt hash "c")
      pinNativeRequestInput act.target file (dir / file.fileName.getD "source.c") descr none
    return file.map fun path => (.source path rel output?, #[promotedHash?])
  | .objects files _ =>
    let mut objs : Array (String × Option RemoteExec.RecordOutput × FilePath × ArtifactDescr) := #[]
    let mut hashes := #[]
    for file in files do
      let some a ← nativeArtifact? file
        | return .error (.failed s!"{act.target}: the object {file} is no native artifact of this build")
      if a.restored then
        objs := objs.push (a.action.rel, none, file, a.descr)
        hashes := hashes.push none
      else
        let (o, descr) ← match ← a.serviceOutput s with
          | .ok selection => pure selection
          | .error e => return .error e
        let hash? := if a.output?.isSome then a.promotedHash? else some descr.hash
        objs := objs.push (a.action.rel, some o, file, descr)
        hashes := hashes.push hash?
    if let some digests := objs.mapM (fun (rel, o?, file, _) => o?.map (rel, ·, file)) then
      return .ok (.objects digests, hashes)
    let mut paths := #[]
    for (rel, output?, file, descr) in objs do
      let dest := dir / toString paths.size / file.fileName.getD "input.o"
      match ← pinNativeRequestInput act.target file dest descr (output?.map (·.executable)) with
      | .ok path => paths := paths.push (rel, path)
      | .error e => return .error e
    return .ok (.objectsByPath paths, hashes)

/-- Builds the request and records the trace of the inputs it names. Each retry has its own paths under `dir`. -/
partial def NativeAction.serviceRequest (act : NativeAction) (s : RemoteSession) (dir : FilePath)
    (depTrace : BuildTrace) (requestTrace : IO.Ref BuildTrace) (skipCacheLookup := false) :
    JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := do
  let dir := dir / ("inputs" ++ (← uniqueTmpSuffix))
  let (ins, hashes) ← match ← act.serviceInputs s dir with
    | .ok selection => pure selection
    | .error e => return .error e
  let names := match ins with
    | .source _ rel _ => #[act.rel, rel]
    | .objects objs => #[act.rel] ++ objs.map (·.1)
    | .objectsByPath objs => #[act.rel] ++ objs.map (·.1)
  if let .error e := checkInputRootNames act.target names then
    return .error e
  let trace ← match ← act.retrace depTrace hashes with
    | .ok trace => pure trace
    | .error e => return .error e
  requestTrace.set trace
  return .ok (act.request s ins skipCacheLookup, ins.byDigest)

/--
Makes a request again with `build` once the service lost its inputs `lost` (`runRetryingLost`): first runs once more
each native action of this build that made one of them (`rerunLostBlob`), then has `build` send each other one by
path, which it does for an import's output with `LAKE_REMOTE_EXEC_LAZY` off (`Module.remoteRunRequest`). A lost input
that the request still takes by digest, such as an import's output in lazy mode, has its producer run again as
`rerunLostBlob` runs it (a module action that `registerModuleBlobProducers` registered), or fails as `rerunLostBlob`
fails for it.
-/
partial def remakeLost (s : RemoteSession) (lost : Array (RemoteExec.Digest × FilePath))
    (build : Array RemoteExec.Digest → JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath)))) :
    JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))) := do
  let mut byPath : Array (RemoteExec.Digest × FilePath) := #[]
  for (digest, file) in lost do
    if (← nativeArtifact? file).isSome then
      if let .error pe ← rerunLostBlob s digest file then return .error pe
    else
      byPath := byPath.push (digest, file)
  let r ← build (byPath.map (·.1))
  let .ok (_, byDigest) := r | return r
  for (digest, file) in byPath do
    if byDigest.any (·.1 == digest) then
      if let .error pe ← rerunLostBlob s digest file then return .error pe
  return r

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
  let some record := a.record?
    | return .error (.failed s!"{file}: no native service record can replay {digest}")
  let some output := a.output?.filter (·.digest == digest)
    | return .error (.failed s!"{file}: its native service record does not name {digest}")
  return (← promoteOnce (← nativeBuildState).lostBlobRuns (.native digest) do
    return (← a.action.promote s (skipCacheLookup := true) (expected? := some (record.action, output))).map
      fun _ => ()).1

/--
Runs the action of a promotion of the input `inputHash` of `pkg` with the request that `build` makes, and ends the
promotion with `finish` on the run's result: a request that failed, or a run that exited with a nonzero code, is the
promotion's error, with the message that `msg` makes. Where `pkg` writes the artifact cache, the run and `finish` hold
the input lock (`acquireInputLock?`), under which `found?` first looks for another process's promotion of the input:
what it finds ends the promotion with no request. So that no promotion waits for a lock while it holds one, the lock
is taken after `build`, which promotes the request's inputs, and released while a lost input is made again
(`remakeLost`), which can promote it; then it is taken again and `found?` looks again.
-/
public partial def promotionRun (s : RemoteSession) (msg : String → String) (pkg : Package) (inputHash : Hash)
    (build : Array RemoteExec.Digest → JobM (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))))
    (found? : Option (JobM (Option α))) (finish : RemoteExec.RunResult → JobM (Except PromotionError α))
    (retryInvalid? : Option (JobM (Option Json)) := none)
    (sourceChanged? : Option (JobM (Except PromotionError α)) := none) :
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
  try
    if let some a ← lock then return .ok a
    let (firstEpoch, firstAnswer) ← runPreparedAction s params (byDigest.map (·.1)) retryInvalid?
    let mut epoch := firstEpoch
    let mut answer := firstAnswer
    let lost := lostInputs answer byDigest
    unless lost.isEmpty do
      unlock
      let (params, byDigest) ← match ← remakeLost s lost build with
        | .ok r => pure r
        | .error e => return .error e
      if let some a ← lock then return .ok a
      let (nextEpoch, nextAnswer) ← runPreparedAction s params (byDigest.map (·.1)) retryInvalid?
      unless (lostInputs nextAnswer byDigest).isEmpty do
        return .error (.failed (msg "the build service still lacks a requested input after rebuilding it"))
      epoch := nextEpoch
      answer := nextAnswer
    let result ← match answer with
      | .ok r => pure r
      | .error e =>
        if e.codeText == "SOURCE_CHANGED" then
          if let some changed := sourceChanged? then return ← changed
          return .error (.failed (msg e.message))
        return .error (.ofError e epoch (msg s!"the build service's run failed: {e.message}"))
    unless result.exitCode == 0 do
      return .error (.failed (msg s!"the build service's run exited with code {result.exitCode}"))
    finish result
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
    (expected? : Option (String × RemoteExec.RecordOutput) := none) :
    JobM (Except PromotionError (RemoteExec.RecordOutput × ArtifactDescr)) := do
  let some a ← nativeArtifact? act.file
    | return .error (.failed s!"{act.target}: no native job of this build made it")
  let msg (what : String) := s!"promoting {act.target}: {what}"
  withStagedFiles #[act.file] fun stage => do
    let tmp := stage act.file
    let dir := tmp.parent.getD "."
    let requestTrace ← IO.mkRef a.depTrace
    let found? := if skipCacheLookup then none else some do a.restorePromoted? (← requestTrace.get)
    promotionRun s msg a.pkg a.depTrace.hash
        (fun _ => act.serviceRequest s dir a.depTrace requestTrace skipCacheLookup) found? fun result => do
      let some out := result.outputs.find? (·.rel == act.rel)
        | return .error (.failed (msg "the build service's run made no output"))
      let output : RemoteExec.RecordOutput := {digest := out.digest, executable := out.executable}
      if let some (action, expected) := expected? then
        unless result.action == action && result.outputs.size == 1 &&
            out.digest == expected.digest && out.executable == expected.executable do
          return .error (.failed (msg s!"the original native action did not recover {expected.digest}"))
      let materializeEpoch ← remoteEpoch
      if let .error e ← materializeFiles s materializeEpoch #[(out.digest, tmp, out.executable)] then
        return .error (.ofError e materializeEpoch (msg s!"materializing failed: {e.message}"))
      let record := RemoteExec.Record.ofOutputs result.action #[(act.kind.outputName, out.digest, out.executable)]
      let depTrace ← requestTrace.get
      let traceFile := nativeTraceFile act.file
      let savedTrace ← readTraceFile traceFile
      let refetch : JobM Bool := do
        let files := #[(out.digest, tmp, out.executable)]
        return (← materializeFiles s (← remoteEpoch) files #[out.digest]) matches .ok _
      let art ← saveNativeServiceOutput a.pkg depTrace.hash act.target tmp act.kind.cacheExt output record
        savedTrace.log .link refetch
      let pinned ← pinNativePublication act.target tmp output
      Internal.withOutputPublicationLock traceFile do
        let current ← readTraceFile traceFile
        removeFileIfExists traceFile
        let art ← publishStagedArtifact act.file pinned art true (linkCache := false)
        a.notePromoted depTrace current art record
      return .ok (output, art.descr)

end

/--
Sends the `run` request that `build` makes, given the digests of the inputs to send by path (its params, and each input
that it takes by digest with its local path: a native artifact of this build, an import's output, or a plugin or
dynlib that no native job of this build made, by its trace's record (`nativeServiceOutput`)), and returns the answer
with `remoteEpoch`, read before the request was sent. When the answer is `UNAVAILABLE` with `missing` naming one of
those digests, the service lost that blob (contract C5.1), and `build` makes the request again (`remakeLost`): after
the producer of such a blob runs once more past the action cache, or with such an import's output by path; that
request is sent once more, and its answer is the result, unless it names a lost input again, which fails the request.
A lost input that no job of this build made fails the request (`rerunLostBlob`). `build` runs here in this function's
monad, so that in a `JobK` caller its waits hold no worker, and in `JobM` when `remakeLost` prepares the request again.
`noteOutage` is `callService`'s.
-/
public def runRetryingLost [MonadJobK m] (s : RemoteSession)
    (build : ∀ {n : Type → Type} [Monad n] [MonadJobK n], Array RemoteExec.Digest →
      n (Except PromotionError (Json × Array (RemoteExec.Digest × FilePath))))
    (retryInvalid? : Option (JobM (Option Json)) := none) (noteOutage := true) :
    m (Except PromotionError (Nat × Except RemoteExec.Error RemoteExec.RunResult)) := ofJobK do
  let (params, byDigest) ← match ← build #[] with
    | .ok r => pure r
    | .error e => return .error e
  let (epoch, r) ← runPreparedAction s params (byDigest.map (·.1)) retryInvalid? noteOutage
  let lost := lostInputs r byDigest
  if lost.isEmpty then return .ok (epoch, r)
  let (params, byDigest) ← match ← remakeLost s lost build with
    | .ok r => pure r
    | .error e => return .error e
  let (epoch, result) ← runPreparedAction s params (byDigest.map (·.1)) retryInvalid? noteOutage
  unless (lostInputs result byDigest).isEmpty do
    return .error (.failed "the build service still lacks a requested input after rebuilding it")
  return .ok (epoch, result)

/-- Fetches a batch of requested outputs, retrying once if their producers can remake lost blobs.
`replay?` selects this reader's retry instead of using a registered producer. `lost?` is an answer that names lost
blobs of `files`, which a request for several targets got (`materializeTogether`): the first try takes it as the answer
of its own request. Returns `false` when the `local` fallback must supply the files, or a blob is lost without
`rerunLost`. `producerPath` maps a staged download's digest and destination to the producer's registered path. -/
public def materializeHeldFiles? [MonadJobK m] (s : RemoteSession) (target : String)
    (files : Array (RemoteExec.Digest × FilePath × Bool)) (replay? : Option BlobReplay := none)
    (lost? : Option RemoteExec.Error := none) (rerunLost := true)
    (producerPath : RemoteExec.Digest → FilePath → FilePath := fun _ file => file) : m Bool := ofJobK do
  if files.isEmpty then return true
  let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
  let first ← IO.mkRef (lost?.filter fun e => files.any fun (digest, _, _) => isLostBlob e digest)
  let fetched ← retryWhileUnavailable (α := Bool) s outcome (countRetries := false) fun attempt => do
    let pos ← getLogPos
    let digests := files.map (·.1)
    let epoch ← remoteEpoch
    let answer : Except RemoteExec.Error RemoteExec.MaterializeResult ←
      match ← first.swap none with
      | some e => pure (.error e)
      | none => materializeFiles s epoch files digests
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
          error s!"{target}: {producerPath digest file} ({digest}) is missing from the build service; \
            --no-build forbids rebuilding it"
        for (digest, file, _) in missing do
          let replayed ← match replay? with
            | some replay => replay.replay digest
            | none => rerunLostBlob s digest (producerPath digest file)
          if let .error e := replayed then
            e.leave s outcome attempt pos
        let epoch ← remoteEpoch
        pure (epoch, ← materializeFiles s epoch files digests)
    if let .error e := answer then
      let msg := s!"materializing {target} from the build service failed: {e.message}"
      if e.code == .unavailable && !digests.any (isLostBlob e) then
        remoteUnavailable s outcome attempt pos epoch msg
      error msg
    return true
  return fetched == some true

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

/-- M: a request's files are read in turn (build-remote/internal/daemon/session.go:965); 32 × r24's 114 ms ≈ 4 s. -/
def materializeFilesPerRequest : Nat := 32

/--
The materialize requests of one closure that may be in flight, K, and their bytes in flight, from the daemon's
`config.json`, the first in its search order (build-remote/internal/config/config.go:193-215, agent-infra bbdfed3a),
each setting it leaves out at its default, as is a `casConcurrency` below 1 (config.go:139): K is a quarter of
`casConcurrency`, the blob reads that the daemon makes at once for all its clients (config.go:26, 256), and the bytes
are `requestMiBInFlight` (config.go:34, 256 MiB).
-/
def materializeLimits : BaseIO (Nat × Nat) := do
  let env (name : String) : BaseIO (Option String) := return (← IO.getEnv name).filter (!·.isEmpty)
  let mut dirs : Array FilePath := #[]
  if let some dir ← env "BUILD_REMOTE_CONFIG_DIR" then dirs := dirs.push (FilePath.mk dir)
  if let some dir ← env "XDG_CONFIG_HOME" then
    dirs := dirs.push (FilePath.mk dir / "build-remote")
  else if let some home ← env "HOME" then
    dirs := dirs.push (FilePath.mk home / ".config" / "build-remote")
  dirs := dirs.push (FilePath.mk "/etc/build-remote")
  let config? ← dirs.findSomeM? fun dir => do
    let file := dir / "config.json"
    unless (← file.pathExists) do return none
    return some ((← (IO.FS.readFile file).toBaseIO).toOption.bind fun text => (Json.parse text).toOption)
  let limit (key : String) (default : Nat) : Nat :=
    ((config?.join.bind fun j => (j.getObjValAs? Nat key).toOption).filter (· > 0)).getD default
  return (max 1 (limit "casConcurrency" 256 / 4), limit "requestMiBInFlight" 256 * 1024 * 1024)

/--
Materializes the files of `groups` (those of one target each), `n` in all, in `min K ⌈n / M⌉` requests of about
equal size (`materializeLimits`, `materializeFilesPerRequest`), split further only where one would pass the byte
limit, and sent together, at most K and that many bytes at once; every answer is awaited. A request whose answer
names the lost blob of a group is sent again without the files of that group. Returns, for each group, the answer
that named its lost blob. The files of such a group, and of a request that failed otherwise, stay missing, for the
caller to fetch with the group's own `materializeHeldFiles?`, which notes an outage and takes the fallback; no
answer is noted here.
-/
public def materializeTogether (s : RemoteSession) (groups : Array (Array (RemoteExec.Digest × FilePath × Bool))) :
    JobM (Array (Option RemoteExec.Error)) := do
  let (requestsInFlight, bytesInFlight) ← materializeLimits
  let mut pending : Array (Nat × RemoteExec.Digest × FilePath × Bool) := #[]
  let mut group := 0
  for files in groups do
    pending := pending ++ files.map fun (digest, file, exe) => (group, digest, file, exe)
    group := group + 1
  let mut lost : Array (Option RemoteExec.Error) := groups.map fun _ => none
  while !pending.isEmpty do
    let count := min requestsInFlight ((pending.size + materializeFilesPerRequest - 1) / materializeFilesPerRequest)
    let mut requests : Array (Array (Nat × RemoteExec.Digest × FilePath × Bool)) := #[]
    for i in [:count] do
      let mut request : Array (Nat × RemoteExec.Digest × FilePath × Bool) := #[]
      let mut bytes := requestBytes
      for entry in pending.extract (i * pending.size / count) ((i + 1) * pending.size / count) do
        if !request.isEmpty && bytes + entryBytes entry > bytesInFlight then
          requests := requests.push request
          request := #[]
          bytes := requestBytes
        request := request.push entry
        bytes := bytes + entryBytes entry
      requests := requests.push request
    let answers ← sendAll requestsInFlight bytesInFlight requests
    let mut again : Array (Nat × RemoteExec.Digest × FilePath × Bool) := #[]
    for (request, answer) in requests.zip answers do
      let .error e := answer | continue
      let named := request.filter fun (_, digest, _) => isLostBlob e digest
      unless named.isEmpty do
        for (g, _) in named do lost := lost.set! g (some e)
        again := again ++ request
    pending := again.filter fun (g, _) => lost[g]!.isNone
  return lost
where
  /-- At most the bytes of a request line without its files. -/
  requestBytes : Nat := 64
  /-- At most the bytes of a file's entry in a request line: each path byte escaped, the digest and the fields. -/
  entryBytes (entry : Nat × RemoteExec.Digest × FilePath × Bool) : Nat :=
    6 * entry.2.2.1.toString.utf8ByteSize + (toString entry.2.1.size).utf8ByteSize + 128
  sendAll (requestsInFlight bytesInFlight : Nat)
      (requests : Array (Array (Nat × RemoteExec.Digest × FilePath × Bool))) :
      JobM (Array (Except RemoteExec.Error Json)) := do
    let epoch ← remoteEpoch
    let mut answers : Array (Except RemoteExec.Error Json) := #[]
    let mut inFlight : Array (Task (Except RemoteExec.Error Json)) := #[]
    let mut bytes := 0
    for request in requests do
      let size := request.foldl (fun n entry => n + entryBytes entry) requestBytes
      if !inFlight.isEmpty && (inFlight.size == requestsInFlight || bytes + size > bytesInFlight) then
        for task in inFlight do answers := answers.push (← IO.wait task)
        inFlight := #[]
        bytes := 0
      let files := request.map fun (_, d, p, exe) =>
        Json.mkObj [("digest", (toJson d : Json)), ("path", p.toString), ("executable", exe)]
      let params := Json.mkObj [("files", Json.arr files)]
      inFlight := inFlight.push (← BaseIO.asTask (callService s epoch "materialize" params (noteOutage := false)))
      bytes := bytes + size
    for task in inFlight do answers := answers.push (← IO.wait task)
    return answers

def lakeHashScript : String := r#"import Init

def main (args : List String) : IO Unit := do
  for rel in args do
    let bytes ← IO.FS.readBinFile (System.FilePath.mk rel)
    IO.println s!"{rel}\t{hash bytes}"
"#

/-- The hash action needs uploads that eager builds avoid. On `UNAVAILABLE` or `TIMEOUT`, `none` asks the caller to
fetch and hash the outputs locally instead, without changing the session's verdict on other requests. With
`skipCacheLookup`, the action runs past the action cache and no lost input is made again, so hashes for all `files` show
that the service holds each blob, and a lost one answers `none`. -/
public def hashHeldFiles [MonadJobK m] (s : RemoteSession) (target : String)
    (files : Array (String × FilePath × RemoteExec.RecordOutput)) (skipCacheLookup := false) :
    m (Except PromotionError (Option (Array Hash))) := ofJobK do
  if files.isEmpty then return .ok (some #[])
  let rels := files.map (·.1)
  let params := Json.mkObj [
    ("argv", toJson (#[s!"{s.sysroot}/bin/lean", "--run", "lakehash.lean"] ++ rels)),
    ("env", Json.mkObj []),
    ("workingDirectory", ""),
    ("inputs", Json.arr (files.map fun (rel, _, o) => remoteInputByDigest rel o)),
    ("inputDirs", Json.arr #[]),
    ("files", Json.arr #[Json.mkObj [("rel", "lakehash.lean"), ("contents", lakeHashScript)]]),
    ("outputs", Json.arr #[]),
    ("platform", s.platformJson),
    ("timeoutSecs", toJson s.cfg.timeoutSecs),
    ("mnemonic", "LakeHash"),
    ("target", s!"{target}:hashes")]
  let byDigest := files.map fun (_, file, o) => (o.digest, file)
  let ran : Except PromotionError (Nat × Except RemoteExec.Error RemoteExec.RunResult) ← if skipCacheLookup then
      Except.ok <$> runPreparedAction (m := JobK _) s (params.setObjVal! "skipCacheLookup" (true : Json))
        (byDigest.map (·.1)) none (noteOutage := false)
    else runRetryingLost (m := JobK _) s (fun _ => pure (.ok (params, byDigest))) (noteOutage := false)
  let (_, answer) ← match ran with
    | .ok answer => pure answer
    | .error e => return .error e
  let bad (detail : String) := s!"hashing {target} on the build service failed: {detail}"
  let result ← match answer with
    | .ok result => pure result
    | .error e =>
      if e.code == .unavailable || e.code == .timeout then return .ok none
      return .error (.failed (bad e.message))
  unless result.exitCode == 0 && result.outputs.isEmpty do
    return .error (.failed (bad s!"unexpected hash action result (exit code {result.exitCode})"))
  let lines := result.stdout.split '\n' |>.toList
  let lines := if lines.getLast?.any (·.isEmpty) then lines.dropLast else lines
  unless lines.length == rels.size do
    return .error (.failed (bad "expected one hash for each requested output"))
  let mut hashes := #[]
  for (rel, line) in rels.toList.zip lines do
    let [actual, value] := line.split '\t' |>.toList
      | return .error (.failed (bad s!"malformed hash line for {rel}"))
    let some n := if value.all Char.isDigit then value.toNat? else none
      | return .error (.failed (bad s!"invalid hash for {rel}"))
    unless actual == rel.toSlice && n < 2^64 do
      return .error (.failed (bad s!"unexpected hash line for {rel}"))
    hashes := hashes.push (Hash.ofHashable n.toUInt64)
  return .ok (some hashes)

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
    (outcome : IO.Ref RemoteOutcome) (attempt : ServiceAttempt)
    (saveTrace : NativeBuild → JobM Unit) : JobK ρ NativeBuild :=
  withStagedFiles #[act.file] fun stage => do
    let tmp := stage act.file
    let dir := tmp.parent.getD "."
    let requestTrace ← IO.mkRef depTrace
    let pos ← getLogPos
    outcome.set (.error "request")
    let (runEpoch, r) ← match ← runRetryingLost s
        (fun _ => ofJobK (JobK.lift (act.serviceRequest s dir depTrace requestTrace))) with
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
    try
      withLogErrorPos do
        logOutput {exitCode := 0, stdout := result.stdout, stderr := result.stderr} logInfo
        unless result.exitCode == 0 do
          error s!"the build service's run of {act.target} exited with code {result.exitCode}"
    catch e =>
      recordRemoteNative result.cached
      outcome.set run
      throw e
    outcome.set (run.asError "materialize")
    let some out := out?
      | recordRemoteNative result.cached
        error s!"the build service's run of {act.target} made no output"
    try
      materializeOrLeave s outcome attempt pos act.target #[(out.digest, tmp, out.executable)]
    finally
      if (← attempt.why.get).isNone then recordRemoteNative result.cached
    let output : RemoteExec.RecordOutput := {digest := out.digest, executable := out.executable}
    let (hashes, _) ← checkServiceOutputs s pkg act.target #[(name, tmp, output)]
    let some hash := hashes.get? name
      | error s!"{act.target}: the check of the build service's output gave no hash"
    let record := RemoteExec.Record.ofOutputs result.action #[(name, out.digest, out.executable)]
    let depTrace ← requestTrace.get
    let refetch : JobK ρ Bool := do
      try materializeHeldFiles? s act.target #[(out.digest, tmp, out.executable)] catch _ => pure false
    let art ← saveNativeServiceOutput pkg depTrace.hash act.target tmp act.kind.cacheExt output record
      ((← getLog).takeFrom pos) .link refetch (expected? := some hash)
    let pinned ← pinNativePublication act.target tmp output
    let traceFile := nativeTraceFile act.file
    Internal.withOutputPublicationLock traceFile do
      removeFileIfExists traceFile
      let art ← publishStagedArtifact act.file pinned art true (linkCache := false)
      let built : NativeBuild := {art, record, outcome := run, depTrace}
      saveTrace built
      setTrace art.trace
      return {built with art := ← Internal.withTraceMTime art traceFile}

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
def NativeAction.fetch (act : NativeAction) (s : RemoteSession) (build : JobM PUnit)
    (outcome : IO.Ref RemoteOutcome) (buildTo? : Option (FilePath → JobM PUnit)) :
    JobK ρ (Artifact × NativeArtifact) := do
  let remoteCache := (← getLakeEnv).remoteCache?.isSome
  let plainBase ← getTrace
  modifyTrace (s.mixNativeService remoteCache)
  let depTrace ← getTrace
  let inputHash := depTrace.hash
  let file := act.file
  let ext := act.kind.cacheExt
  let traceFile := nativeTraceFile file
  let some pkg ← getCurrPackage?
    | error s!"{act.target}: a native artifact of service mode belongs to no package"
  let name := act.kind.outputName
  let finish (art : Artifact) (record? : Option RemoteExec.Record) (depTrace : BuildTrace) (restored := false) :
      JobM (Artifact × NativeArtifact) := do
    if let some ref ← Internal.getOutputsRef? pkg then
      ref.insert depTrace.hash art.descr
    setTrace art.trace
    return (← Internal.withTraceMTime art traceFile, {action := act, pkg, depTrace, descr := art.descr, record?, restored})
  outcome.set (.error "materialize")
  let replay? (allowLocal : Bool) : JobM (SavedTrace × Bool × Option (Artifact × Option RemoteExec.Record)) :=
    Internal.withOutputPublicationLock traceFile do
      let savedTrace ← readTraceFile traceFile
      let upToDate ← savedTrace.fileUpToDate inputHash file
      if upToDate && (allowLocal || savedTrace.remote?.isSome) then
        if let some hit ← replayServiceArtifact pkg inputHash savedTrace act.target file ext name then
          discard <| savedTrace.replayCachedIfUpToDate inputHash
          return (savedTrace, true, some hit)
        return (savedTrace, false, none)
      return (savedTrace, upToDate, none)
  let (savedTrace, upToDate, hit?) ← replay? false
  let (savedTrace, upToDate, hit?) ←
    if upToDate && hit?.isNone then
      if ← buildUsesService s then pure (savedTrace, upToDate, hit?) else replay? true
    else pure (savedTrace, upToDate, hit?)
  if let some (art, record?) := hit? then
    outcome.set (.ofRecord "local-cache" record?)
    return ← finish art record? depTrace
  let plainTrace? ← if remoteCache then act.plainTrace? plainBase else pure none
  if let some plainTrace := plainTrace? then
    if let some (art, fromRemoteCache) ← restorePlainNative? pkg plainTrace.hash savedTrace file traceFile then
      outcome.set (.ofRecord (if fromRemoteCache then "bucket" else "local-cache") none)
      return ← finish art none plainTrace (restored := true)
  unless upToDate do
    if let some (art, record) ← restoreServiceArtifact? pkg inputHash savedTrace file traceFile name then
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
      Internal.buildActionWithK depTrace traceFile (act.buildRemote s pkg depTrace outcome attempt)
        (remote? := (some ·.record)) (finalTrace := (·.depTrace))
    if let some b := built? then
      outcome.set b.outcome
      return ← finish b.art (some b.record) b.depTrace
  let result ← fallbackResult
  -- A local build that fails gives the line no exit code
  outcome.set {result}
  let built ← trackBuilds
  -- Native outputs are always at their path, which a link's request names
  let art ← buildArtifactUnlessUpToDate file build (ext := ext) (restore := true) (remoteRead := false)
    (buildTo? := buildTo?)
  if (← built) then
    recordRemoteNativeLocal
    outcome.set {result, exitCode? := some 0}
  else
    outcome.set (.ofRecord "local-cache" none)
  return (art, {action := act, pkg, depTrace, descr := art.descr, record? := none})

/--
Builds the native artifact of `act` in service mode (contract C3.1) as `buildArtifactUnlessUpToDate` builds it with
`build` (as `NativeKind.cacheExt` in the Lake cache), with the job's trace, any service marker (below) and the timeout
rule (`RemoteSession.mixTimeout`). The artifact is up to date when its trace has the job's input hash and describes
the file (`SavedTrace.fileUpToDate`): the job replays it (`replayServiceArtifact`) with the trace's service record,
unless its bytes no longer have the trace's hash, when it is quarantined and `useService` decides as below. A
file that a local build made has no record: while the build does not use the service (`buildUsesService`: under
`--no-build`, or the service does not answer, is refused or runs another Lean), it replays with none, and goes to
the service later in this build only when a service action takes it as an input (`NativeArtifact.serviceOutput`);
otherwise the job builds it on the service as below (its promotion), so that each consumer of this build takes the hash
of the service's bytes, as the next build does. An artifact that is not up to date is restored from the Lake cache when
its trace or entry has a service record (`restoreServiceArtifact?`). That trace has the key of
`RemoteSession.mixNativeService`, so that with `LAKE_REMOTE_CACHE` set no native output of service mode is recorded
under the plain route's key. With `LAKE_REMOTE_CACHE` set, and only then, a job that does not replay its artifact looks
up the output under the plain route's key (`NativeAction.plainTrace?`) before that restore and before any request, and
replays or restores it from the local mapping or the shared remote cache (`restorePlainNative?`). Its bytes are those
that the client's own compiler makes: a checked restore, which a request takes by path and no promotion replaces. So a
build that replays every native artifact reads nothing from the shared remote cache. Else `useService` decides: the
service runs the action (`NativeAction.buildRemote`, its inputs promoted first), its output is materialized at the
file's path, and the trace and the Lake cache entry (`saveNativeServiceOutput`) get the service's record, under the
hash of the action's inputs after their promotion (`NativeAction.retrace`). The fallback `local` builds the artifact
here with `build` on `buildArtifactUnlessUpToDate`'s path, with no record (it replays a file that is up to date, or
restores one from the Lake cache, without the shared remote cache); under `fail` and `wait` it follows the rules of a
Lean module (`useService`, `retryWhileUnavailable`). Under `--no-build` it sends no request. The job writes one line to
`LAKE_REMOTE_EXEC_LOG`, also when it fails (`withRemoteLine`), and registers the artifact
(`NativeBuildState.artifacts`). Its waits for the service's `run` and `materialize` answers hold no worker of the task
pool (`JobK`).
-/
public def buildNativeArtifact (s : RemoteSession) (act : NativeAction) (build : JobM PUnit)
    (buildTo? : Option (FilePath → JobM PUnit) := none) : JobK ρ Artifact := do
  let start ← RemoteLogStart.now
  let outcome ← IO.mkRef (RemoteOutcome.error "materialize")
  let write (o : RemoteOutcome) : IO Unit := do
    if let some log := s.cfg.log? then appendRemoteLog log act.kind.lineKind act.target start o
  withRemoteLine act.target write outcome do
    let (art, native) ← act.fetch s build outcome buildTo?
    registerNativeArtifact native
    Internal.noteLinkInput art
    return art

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
    (fetchSource : JobM Unit)
    (getSrcHash : JobM Hash := do
      let some art := cJob.getTrace.inputs[0]?
        | error s!"{mod.name}:{facet}: missing C source trace"
      return art.hash) : SpawnM (Job FilePath) := do
  let srcName := srcName?.getD mod.cFile
  if (← getLakeEnv).remoteExec?.isNone then
    return ← Internal.buildLeanO oFile cJob weakArgs traceArgs leanIncludeDir? (some srcName) fetchSource
      (getSrcHash := getSrcHash)
  let lean ← getLeanInstall
  let args := Internal.leanOArgs lean weakArgs traceArgs leanIncludeDir?
  -- So that the plain-key lookup (`NativeAction.plainTrace?`) does not wait for the identity on a pool thread
  let cJob ←
    if (← getLakeEnv).remoteCache?.isSome then withCcIdentity lean.cc args cJob (timeLimited := true) else pure cJob
  cJob.mapK fun cFile => do
    let srcHash ← getSrcHash
    Internal.addLeanOTrace traceArgs leanIncludeDir?
    let compile file := do
      fetchSource
      Internal.compileLeanO file cFile args (some (srcName, srcHash))
    let art ← match ← remoteSession? with
      | none => buildStagedArtifactUnlessUpToDate oFile compile (ext := "o")
      | some s =>
        let act : NativeAction := {
          kind := .cCompile, target := s!"{mod.name}:{facet}", file := oFile, rel := remoteIrPath mod facet
          inputs := .source cFile (remoteIrPath mod "c") srcHash (promote · cFile), args := weakArgs ++ traceArgs
          plainCc? := some (lean.cc, args, ccLanguage lean.cc cFile) }
        buildNativeArtifact s act (pure ()) (buildTo? := some compile)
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
    let linkObjTraces? := some (linkObjs.map (·.getTrace))
    let linkHere := buildLeanSharedLibSync libName libFile objs libs args plugin (linkDeps := linkDeps)
      (linkObjTraces? := linkObjTraces?)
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
    let art ← buildNativeArtifact s act (pure ()) (buildTo? := some fun tmp =>
      Internal.linkLeanSharedLib libFile objs libs args (linkDeps := linkDeps) (staged? := some tmp)
        (linkObjTraces? := linkObjTraces?))
    return {name := libName, path := art.path, deps := libs, plugin}

end Lake
