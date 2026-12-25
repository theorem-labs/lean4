/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Util.RemoteRecord
public import Lake.Util.Log
public import Lake.Util.Reclient
import Lake.Util.Exit
import Init.Data.String.Search
import Init.Data.String.TakeDrop
import Init.Data.String.Legacy
import Std.Sync.Mutex

open System Lean

namespace Lake.RemoteExec

public inductive ErrorCode
  | unavailable | notFound | timeout | invalid | unauthenticated | permissionDenied | internal
  deriving DecidableEq, Repr, Inhabited

public def ErrorCode.toString : ErrorCode → String
  | .unavailable => "UNAVAILABLE" | .notFound => "NOT_FOUND" | .timeout => "TIMEOUT"
  | .invalid => "INVALID" | .unauthenticated => "UNAUTHENTICATED"
  | .permissionDenied => "PERMISSION_DENIED" | .internal => "INTERNAL"

public structure Error where
  code : ErrorCode
  codeText : String := code.toString
  message : String
  missing : Array Digest := #[]
  /-- Verified files already published from the beginning of a failed materialization request. -/
  materialized : Nat := 0
  action? : Option String := none
  stdoutDigest? : Option Digest := none
  stderrDigest? : Option Digest := none
  deriving Inhabited

public instance : ToString Error := ⟨(·.message)⟩

public structure ClientConfig where
  reclient : ReclientConfig
  lean : FilePath
  platform : String
  leanGithash : String
  invocationId : String
  clientLabel : String
  skipCache : Bool

public structure OutputFile where
  rel : String
  digest : Digest
  executable : Bool := false
  deriving Inhabited, Repr

public structure RunResult where
  action : String := ""
  cached : Bool := false
  exitCode : Int := 0
  stdout : String := ""
  stderr : String := ""
  stdoutDigest? : Option Digest := none
  stderrDigest? : Option Digest := none
  outputs : Array OutputFile := #[]
  deriving Inhabited

public structure MaterializeResult where
  written : Nat := 0
  present : Nat := 0
  bytes : Nat := 0
  deriving Inhabited

public def MaterializeResult.ofJson? (j : Json) : Except String MaterializeResult := do
  let o ← JsonObject.fromJson? j
  return {
    written := ← o.getD "written" 0
    present := ← o.getD "present" 0
    bytes := ← o.getD "bytes" 0
  }

builtin_initialize proxyRef : Std.Mutex (Option Reclient) ← Std.Mutex.new none
builtin_initialize proxyInterrupted : IO.Ref Bool ← IO.mkRef false

def start (cfg : ClientConfig) : IO Reclient :=
  proxyRef.atomically do
    if ← proxyInterrupted.get then throw (IO.userError "the Lake command was interrupted")
    if let some proxy ← get then return proxy
    let proxy ← Reclient.start cfg.reclient
    set (some proxy)
    return proxy

public def shutdown : BaseIO Unit := proxyRef.atomically do
  let some proxy ← get | return
  set (none : Option Reclient)
  if let .error err ← proxy.stop.toBaseIO then
    (IO.eprintln s!"lake: {err}").catchExceptions fun _ => pure ()

/-- Stop the proxy at process termination and prevent pending jobs from opening another one. -/
public def interrupt (code : UInt8) : IO Unit := interruptProcess code do
  proxyInterrupted.set true
  shutdown

def errorCode (message : String) : ErrorCode :=
  if message.contains "Unauthenticated" then .unauthenticated
  else if message.contains "PermissionDenied" then .permissionDenied
  else if message.contains "DeadlineExceeded" then .timeout
  else if message.contains "NotFound" then .notFound
  else if message.contains "Unavailable" then .unavailable
  else if message.contains "InvalidArgument" || message.contains "FailedPrecondition" then .invalid
  else .internal

def run (proxy : Reclient) (action : ReclientAction) : IO (Except Error RunResult) := do
  let r ← proxy.run action
  let log ← match r.actionLog with
    | .ok j => pure j
    | .error msg =>
      -- During startup reproxy can wrap a failed dial as Unauthenticated before rewrapper logs an action.
      let stderr := r.output.stderr
      let noConnection := msg.startsWith "rewrapper did not write an action log:" &&
        stderr.contains "rpc error: code = Unavailable desc =" &&
        stderr.contains "transport: Error while dialing"
      return .error {code := if noConnection then .unavailable else .invalid, message := s!"{stderr}\n{msg}"}
  let failure? := if log.status == "TIMEOUT" then
      some (ErrorCode.timeout, if log.message.isEmpty then "the remote action timed out" else log.message)
    else if log.status == "SUCCESS" || log.status == "CACHE_HIT" || log.status == "NON_ZERO_EXIT" then none
    else
      let message := if log.message.isEmpty then r.output.stderr else log.message
      some (if r.missing.isEmpty then errorCode message else .unavailable, message)
  if let some (code, message) := failure? then
    return .error {
      code, message, missing := r.missing
      action? := if log.action.isEmpty then none else some log.action
      stdoutDigest? := log.stdoutDigest?
      stderrDigest? := log.stderrDigest?
    }
  -- A cached compiler failure keeps its nonzero exit code with status CACHE_HIT.
  let failed := log.exitCode != 0
  unless failed == (r.output.exitCode != 0) &&
      (log.status == "CACHE_HIT" || (log.status == "NON_ZERO_EXIT") == failed) do
    return .error {code := .internal, message := "rewrapper exit code and action log disagree"}
  return .ok {
    action := log.action
    cached := log.cached
    exitCode := log.exitCode
    stdout := r.output.stdout
    stderr := r.output.stderr
    stdoutDigest? := log.stdoutDigest?
    stderrDigest? := log.stderrDigest?
    outputs := log.outputs.map fun o => {rel := o.rel, digest := o.digest, executable := o.executable}
  }

def clientIO (action : IO (Except Error α)) (failure : String → Error := ({code := .invalid, message := ·})) :
    BaseIO (Except Error α) := do
  match ← action.toBaseIO with
  | .ok x => return x
  | .error e => return .error (failure (toString e))

/-- Verify the compiler on the selected worker before trusting its module outputs. -/
public def probe (cfg : ClientConfig) : BaseIO (Except Error Json) :=
  clientIO do
    let proxy ← start cfg
    let result ← run proxy {
      argv := #[cfg.lean.toString, "--githash"]
      env := #[]
      platform := cfg.platform
      timeoutSecs := 15
      inputs := #[], inputDirs := #[], outputs := #[]
      invocationId := cfg.invocationId
      clientLabel := cfg.clientLabel
      target := "verify Lean toolchain"
      skipCache := true
    }
    match result with
    | .error e => return .error e
    | .ok r =>
      let hash := r.stdout.trimAscii.copy
      let verified := r.exitCode == 0 && !cfg.leanGithash.isEmpty && hash == cfg.leanGithash
      return .ok <| Json.mkObj [
        ("reachable", toJson true), ("toolchainGithash", toJson hash), ("toolchainVerified", toJson verified)]

def readPairs (o : JsonObject) (name : String) : Except String (Array (String × String)) := do
  let pairs ← o.getAs JsonObject name
  pairs.toArray.mapM fun (k, v) => do return (k, ← v.getStr?)

def makeAction (cfg : ClientConfig) (data : Json) : Except String ReclientAction := do
  let o ← JsonObject.fromJson? data
  let inputs ← (← o.getAs (Array JsonObject) "inputs").mapM fun i => do
    let rel ← i.get "rel"
    let body ← if let some d ← i.get? "digest" then
      pure (.digest d)
    else
      pure (.file (FilePath.mk (← i.get "path")) (← i.get? "executable") (← i.get? "expectedDigest"))
    return {rel, body}
  let files ← (← o.getAs (Array JsonObject) "files").mapM fun i => do
    let content ← i.getAs String "contents"
    return {rel := ← i.get "rel", body := .text content.toUTF8 (← i.getD "executable" false)}
  let platform ← readPairs o "platform"
  let inputDirs ← o.getAs (Array String) "inputDirs"
  return {
    argv := ← o.get "argv"
    env := ← readPairs o "env"
    platform := String.intercalate "," (platform.toList.map fun (k, v) => s!"{k}={v}")
    timeoutSecs := ← o.get "timeoutSecs"
    inputs := inputs ++ files
    inputAliases := ← o.getD "inputAliases" #[]
    inputDirs
    outputs := ← o.get "outputs"
    skipCache := cfg.skipCache || (← o.getD "skipCacheLookup" false)
    invocationId := cfg.invocationId
    clientLabel := cfg.clientLabel
    target := ← o.get "target"
  }

/-- An exception while Lake stages or sends the request, such as staged bytes that do not match their digest, is
`INTERNAL` with the log code `request`: it is not the service's refusal (`INVALID`), which a caller can answer by
sending the source by path. -/
public def execute (cfg : ClientConfig) (params : Json) : BaseIO (Except Error RunResult) :=
  clientIO (failure := ({code := .internal, codeText := "request", message := ·})) do
    let request : Except String (ReclientAction × Array String) := do
      let fields ← JsonObject.fromJson? params
      return (← makeAction cfg params, ← fields.getD "discardOutputs" #[])
    match request with
    | .error e => return .error {code := .invalid, message := s!"invalid reclient action: {e}"}
    | .ok (action, discardOutputs) =>
      let proxy ← start cfg
      let result ← run proxy action
      return result.bind fun r => do
        for metadata in r.outputs do
          if discardOutputs.contains metadata.rel then
            if let some ordinary := r.outputs.find? (fun o =>
                o.digest == metadata.digest && !discardOutputs.contains o.rel) then
              let message := s!"metadata output {metadata.rel} aliases {ordinary.rel} at {metadata.digest}"
              throw {code := .invalid, action? := some r.action, message}
        return {r with outputs := r.outputs.filter (!discardOutputs.contains ·.rel)}

public def materialize (cfg : ClientConfig) (files : Array (Digest × FilePath × Bool)) :
    BaseIO (Except Error MaterializeResult) :=
  clientIO do
    let proxy ← start cfg
    let mut written := 0
    let mut bytes := 0
    for (digest, file, executable) in files do
      match ← proxy.download digest file executable with
      | .ok _ =>
        written := written + 1
        bytes := bytes + digest.size
      | .error message =>
        let code := errorCode message
        let missing := if code == .notFound then #[digest] else #[]
        return .error {code, message, missing, materialized := written}
    return .ok {written, bytes}

end Lake.RemoteExec
