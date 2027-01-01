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
import Lake.Util.IO
import Lake.Util.Sha256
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

/-- A kill of an action by a worker's kernel for lack of memory: the class of the worker's memory, and the most memory
that the action's processes had together, in bytes, if the worker measured it. -/
public structure Kill where
  memory : String
  peak? : Option Nat
  deriving Inhabited

/-- The kills `kills` for the user. -/
public def describeKills (kills : Array Kill) : String :=
  "; ".intercalate (kills.map fun kill => match kill.peak? with
    | some peak =>
      let tenths := peak * 10 / 2 ^ 30
      s!"{kill.memory}, with {tenths / 10}.{tenths % 10} GiB in use"
    | none => kill.memory).toList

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
  /-- The kills of the action for lack of memory, each on a larger worker than the one before (`execute`). -/
  kills : Array Kill := #[]
  /-- After such a kill, the class of worker memory at which the same action should start the next time. -/
  memory : String := ""
  /-- Whether the service's own status of the call, the action log's `REMOTE_ERROR` message, says that the service or its
  worker did not find an input of the action (`inputNotFound`): the service gave no result of it, and Lake sends it again
  (`runPreparedAction`). -/
  inputLost : Bool := false
  deriving Inhabited

/-- Whether the service ran the action and it failed there: past its deadline, or for lack of memory. -/
public def Error.ran (e : Error) : Bool :=
  e.code == .timeout || !e.kills.isEmpty

public instance : ToString Error := ⟨(·.message)⟩

public structure ClientConfig where
  reclient : ReclientConfig
  lean : FilePath
  platform : String
  leanGithash : String
  invocationId : String
  clientLabel : String
  skipCache : Bool
  /-- The largest class of worker memory that an action asks for beyond its own (`RemoteExecConfig.maxMemory`). -/
  maxMemory : String
  /-- How long it waits for a first worker of that class, in seconds (`RemoteExecConfig.workerWaitSecs`). -/
  workerWaitSecs : Nat

public structure OutputFile where
  rel : String
  digest : Digest
  executable : Bool := false
  deriving Inhabited, Repr

/-- An output that came with the run (`RunResult.fetched`): the result names the digest `digest` for it, and its bytes
wait in `file`, in the session's directory (`Reclient.runFiles`), unchecked until `materialize` places it. -/
public structure FetchedOutput where
  rel : String
  digest : Digest
  file : FilePath
  deriving Inhabited

/-- Whether the worker's kernel killed a process of a failed action for lack of memory (`readMemoryKill`). -/
public inductive MemoryKill
  | no
  /-- It did, with the peak of the action's memory (`Kill.peak?`). -/
  | yes (peak? : Option Nat)
  /-- Lake could not read it, and why. -/
  | unknown (why : String)
  deriving Inhabited

public structure RunResult where
  action : String := ""
  cached : Bool := false
  exitCode : Int := 0
  stdout : String := ""
  stderr : String := ""
  stdoutDigest? : Option Digest := none
  stderrDigest? : Option Digest := none
  outputs : Array OutputFile := #[]
  /-- The outputs that came with the run (`ReclientAction.fetched`), each in a file whose bytes Lake checks against the
  digest that the result names only when it places it (`materialize`). An output missing here is still on the service,
  or lost: `materialize` fetches it, or says so. The caller removes the files it does not place
  (`RunResult.dropFetched`). -/
  fetched : Array FetchedOutput := #[]
  memoryKill : MemoryKill := .no
  /-- The class of worker memory that this run asked for. -/
  memory : String := ""
  /-- The kills of the action for lack of memory before this run, each on a larger worker than the one before
  (`execute`). -/
  kills : Array Kill := #[]
  deriving Inhabited

public structure MaterializeResult where
  written : Nat := 0
  present : Nat := 0
  bytes : Nat := 0
  deriving Inhabited

/-- Removes the files that came with the run (`RunResult.fetched`) and are not placed. -/
public def RunResult.dropFetched (r : RunResult) : BaseIO Unit :=
  r.fetched.forM fun o => discard <| (IO.FS.removeFile o.file).toBaseIO

public def MaterializeResult.ofJson? (j : Json) : Except String MaterializeResult := do
  let o ← JsonObject.fromJson? j
  return {
    written := ← o.getD "written" 0
    present := ← o.getD "present" 0
    bytes := ← o.getD "bytes" 0
  }

/-- This command's reclient session, from the first call of the service on. -/
builtin_initialize sessionRef : Std.Mutex (Option Reclient) ← Std.Mutex.new none
builtin_initialize proxyInterrupted : IO.Ref Bool ← IO.mkRef false

def start (cfg : ClientConfig) : IO Reclient :=
  sessionRef.atomically do
    if ← proxyInterrupted.get then throw (IO.userError "the Lake command was interrupted")
    if let some session ← get then return session
    let session ← Reclient.start cfg.reclient
    set (some session)
    return session

/-- Ends this command's reclient session: its processes, never the user's proxy (`Reclient.leave`). -/
public def shutdown : BaseIO Unit := sessionRef.atomically do
  let some session ← get | return
  set (none : Option Reclient)
  if let .error err ← session.leave.toBaseIO then
    (IO.eprintln s!"lake: {err}").catchExceptions fun _ => pure ()

/-- End the session at process termination and prevent pending jobs from opening another one. -/
public def interrupt (code : UInt8) : IO Unit := interruptProcess code do
  proxyInterrupted.set true
  shutdown

/-- The error code of a gRPC status code, as Go writes the code (`rpc error: code = X desc = …`). -/
def codeOfStatus (code : String) : ErrorCode :=
  match code with
  | "Unauthenticated" => .unauthenticated
  | "PermissionDenied" => .permissionDenied
  | "DeadlineExceeded" => .timeout
  | "NotFound" => .notFound
  | "Unavailable" => .unavailable
  | "InvalidArgument" | "FailedPrecondition" => .invalid
  | _ => .internal

/--
The error code of a failed call by its message. A message that holds a gRPC status (`rpc error: code = X desc = …`) has
the code of its first status (`statusCode?`), and nothing else in it counts: the text after that code is the service's
or the command's, and can name any code, in a path or in the text of another error. A message without a status is the
client's own text, such as that of a call that never reached the service: the names of the codes in it count, as before,
but not in a quoted text or in a word that holds a `/`, which are paths (a module chooses the names of its files).
-/
public def errorCode (message : String) : ErrorCode :=
  match statusCode? message with
  | some code => codeOfStatus code
  | none =>
    let (outside, _) := (message.splitOn "\"").foldl (init := ("", false)) fun (text, quoted) part =>
      (if quoted then text else text ++ " " ++ part, !quoted)
    let words := ["\n", "\t", "\r"].foldl (init := outside.splitOn " ") fun words sep =>
      words.foldl (init := []) fun split word => split ++ word.splitOn sep
    let text := " ".intercalate (words.filter fun word => !word.contains "/")
    if text.contains "Unauthenticated" then .unauthenticated
    else if text.contains "PermissionDenied" then .permissionDenied
    else if text.contains "DeadlineExceeded" then .timeout
    else if text.contains "NotFound" then .notFound
    else if text.contains "Unavailable" then .unavailable
    else if text.contains "InvalidArgument" || text.contains "FailedPrecondition" then .invalid
    else .internal

/--
Whether `message`, the service's status of a call as the action log's `REMOTE_ERROR` message holds it (never the action's
streams), says that the service or its worker did not find an input of the action. Its first code (`statusCode?`) is
`FAILED_PRECONDITION` or `NOT_FOUND`, and its description, the text after that code, holds either a `MISSING` violation
(the service's own check of the inputs, which names each blob) or Buildbarn's words for a blob that its store does not
hold while a worker lays out the inputs: `Object not found` (the store), `Failed to replicate blob` (a copy between its
stores), `Failed to initialize directory` (a worker's virtual input root) or `Failed to obtain input` (a worker's input
root on disk). A description that begins with `Failed to store` is about the outputs of a command that ran, not about
its inputs. `rewrapper`'s proxy asked the store about each input of the call, Directory messages included, and uploads
each one that the store lacks; a store's existence cache can still answer for a blob that the store no longer holds,
until the entry expires (`runPreparedAction`). A code or such words later in the text, in a path or in the text of
another error, are not the call's status.
-/
def inputNotFound (message : String) : Bool :=
  match statusCode? message with
  | some "FailedPrecondition" | some "NotFound" =>
    let desc := (" desc =".intercalate ((message.splitOn " desc =").drop 1)).trimAscii.copy
    !desc.startsWith "Failed to store" &&
      ["MISSING", "Object not found", "Failed to replicate blob", "Failed to initialize directory",
        "Failed to obtain input"].any fun words => desc.contains words
  | _ => false

/-- The varint of the protobuf wire format at `i` of `b`, and the position after it. -/
def varint? (b : ByteArray) (i : Nat) : Option (Nat × Nat) := do
  let mut n := 0
  for k in [0:10] do
    guard (i + k < b.size)
    let byte := (b.get! (i + k)).toNat
    n := n ||| ((byte &&& 127) <<< (7 * k))
    if byte < 128 then return (n, i + k + 1)
  none

/-- The fields of the protobuf message `b`, each with its number: a varint field with its value, and one of bytes with
those bytes. A field of another kind is left out. -/
def protoFields? (b : ByteArray) : Option (Array (Nat × Nat × ByteArray)) := do
  let mut fields : Array (Nat × Nat × ByteArray) := #[]
  let mut i := 0
  -- A field takes one byte or more
  for _ in [0:b.size] do
    if i < b.size then
      let (tag, next) ← varint? b i
      match tag &&& 7 with
      | 0 =>
        let (n, next) ← varint? b next
        fields := fields.push (tag >>> 3, n, .empty)
        i := next
      | 1 => i := next + 8
      | 2 =>
        let (size, next) ← varint? b next
        guard (next + size ≤ b.size)
        fields := fields.push (tag >>> 3, 0, b.extract next (next + size))
        i := next + size
      | 5 => i := next + 4
      | _ => none
  guard (i == b.size)
  return fields

/--
Whether `answer` says that the worker's kernel killed a process of the action for lack of memory. It is the worker's
whole answer (`HistoricalExecuteResponse` of `buildbarn.cas`): in its `execute_response` (3), the `result` (1), the
`execution_metadata` (9) and there, among the `auxiliary_metadata` (11, each with its `type_url` 1 and `value` 2), the
`SandboxLimitsUsage`, whose `oom_kills` (1) counts the kills and whose `peak_cgroup_memory_bytes` (5) decides nothing.
`none` when `answer` is no such message.
-/
def memoryKillOf? (answer : ByteArray) : Option MemoryKill := do
  let mut message := answer
  for n in [3, 1, 9] do
    let some (_, _, inner) := (← protoFields? message).findRev? (·.1 == n) | none
    message := inner
  for (n, _, entry) in (← protoFields? message) do
    unless n == 11 do continue
    let fields ← protoFields? entry
    let some (_, _, url) := fields.find? (·.1 == 1) | continue
    unless ((← String.fromUTF8? url).splitOn "/").getLast? == some "buildbarn.resourceusage.SandboxLimitsUsage" do
      continue
    let some (_, _, bytes) := fields.find? (·.1 == 2) | return .no
    let usage ← protoFields? bytes
    unless (usage.any fun (n, kills, _) => n == 1 && kills != 0) do return .no
    return .yes ((usage.find? (·.1 == 5)).map (·.2.1))
  none

/--
Whether the worker's kernel killed a process of a failed action for lack of memory. The worker stores no result of such
a kill in the action cache. It stores its whole answer as a blob, and its message, which `rewrapper` writes to `stderr`,
names that blob: `Action details (uncached result): <URL>/historical_execute_response/<hash>-<size>/`. The blob says it
(`memoryKillOf?`); an exit code does not, since a kill by the disk limit or by another process has the same one, and a
program can exit as usual after a kill of its child. But when Lake cannot read the blob, the exit code of a program that
no signal ended (0 to 128) counts as its own failure. The message of a result that the worker stored starts with
`Action details (cached result): `.
-/
def readMemoryKill (proxy : Reclient) (exitCode : Int) (stderr : String) : IO MemoryKill := do
  let unknown (why : String) : MemoryKill := if 0 ≤ exitCode && exitCode ≤ 128 then .no else .unknown why
  let lines := stderr.splitOn "\n"
  let named? := lines.findSome? fun line => do
    guard (line.startsWith "Action details (uncached result): ")
    let [_, name] := line.splitOn "/historical_execute_response/" | none
    let [hash, size] := ((name.splitOn "/").headD "").splitOn "-" | none
    Digest.ofString? s!"{hash}/{size}"
  let some digest := named?
    | if lines.any (·.startsWith "Action details (cached result): ") then return .no
      return unknown "the service named no record of its answer"
  IO.FS.withTempDir fun dir => do
    let file := dir / "answer"
    match ← (proxy.download digest file false).toBaseIO with
    | .ok (.ok _) =>
      match memoryKillOf? (← IO.FS.readBinFile file) with
      | some kill => return kill
      | none => return unknown s!"the service's answer {digest} does not say it"
    | .ok (.error why) => return unknown s!"the service's answer {digest} could not be fetched: {why.trimAscii.copy}"
    | .error e => return unknown s!"the service's answer {digest} could not be fetched: {e}"

/-- The answer of the call `r` of `run`, whose first call lost an output that was to come with it if `lost?` is some. -/
def answerOf (proxy : Reclient) (r : ReclientResult) (lost? : Option ReclientLog) : IO (Except Error RunResult) := do
  let log ← match r.actionLog with
    | .ok j => pure j
    | .error msg =>
      -- During startup reproxy can wrap a failed dial as Unauthenticated before rewrapper logs an action.
      let stderr := r.output.stderr
      let noConnection := !r.answered && (proxyGone stderr ||
        (stderr.contains "rpc error: code = Unavailable desc =" && stderr.contains "transport: Error while dialing"))
      let code := if callOverdue stderr then .timeout else if noConnection then .unavailable else .invalid
      return .error {code, message := s!"{stderr}\n{msg}"}
  let failure? := if log.status == "TIMEOUT" then
      some (ErrorCode.timeout, if log.message.isEmpty then "the remote action timed out" else log.message)
    else if log.status == "SUCCESS" || log.status == "CACHE_HIT" || log.status == "NON_ZERO_EXIT" then none
    else
      let message := if log.message.isEmpty then r.output.stderr else log.message
      some (if r.missing.isEmpty then errorCode message else .unavailable, message)
  -- The service's own status of the call is the action log's `REMOTE_ERROR` message, never the action's streams. A lost
  -- input that the request names by digest has its own recovery (`missing`)
  let inputLost := log.status == "REMOTE_ERROR" && !log.message.isEmpty && r.missing.isEmpty &&
    inputNotFound log.message
  if let some (code, message) := failure? then
    return .error {
      code, message, missing := r.missing, inputLost
      action? := if log.action.isEmpty then none else some log.action
      stdoutDigest? := log.stdoutDigest?
      stderrDigest? := log.stderrDigest?
    }
  -- A cached compiler failure keeps its nonzero exit code with status CACHE_HIT.
  let failed := log.exitCode != 0
  unless failed == (r.output.exitCode != 0) &&
      (log.status == "CACHE_HIT" || (log.status == "NON_ZERO_EXIT") == failed) do
    return .error {code := .internal, message := "rewrapper exit code and action log disagree"}
  -- Their bytes are checked where they are placed (`Reclient.placeFetched`)
  let fetched ← r.fetched.filterMapM fun (rel, file) => do
    match (log.outputs.find? (·.rel == rel)).map (·.digest) with
    | some digest => return some ({rel, digest, file} : FetchedOutput)
    | none =>
      discard <| (IO.FS.removeFile file).toBaseIO
      return none
  let memoryKill : MemoryKill ←
    if failed && !log.cached then readMemoryKill proxy log.exitCode r.output.stderr else pure .no
  return .ok {
    action := log.action
    -- What the second request finds in the action cache can be the run of the first
    cached := log.cached && !lost?.any (·.executed)
    fetched
    exitCode := log.exitCode
    stdout := r.output.stdout
    stderr := r.output.stderr
    stdoutDigest? := log.stdoutDigest?
    stderrDigest? := log.stderrDigest?
    outputs := log.outputs.map fun o => {rel := o.rel, digest := o.digest, executable := o.executable}
    memoryKill
  }

/--
Sends `action` through the proxy. If `rewrapper` could not fetch an output that was to come with the run
(`ReclientLog.lostFetch`), the same action goes out once more with no output to fetch: the service has its result, or
runs it again if the request goes past the action cache, and the caller learns at its own fetch which blob is lost. The
caller sees one answer. The files that came with the run go unless the answer is a result that names their outputs.
-/
def run (proxy : Reclient) (action : ReclientAction) : IO (Except Error RunResult) := do
  let mut r ← proxy.run action
  let lost? := if action.fetched.isEmpty then none else r.actionLog.toOption.filter (·.lostFetch)
  if lost?.isSome then
    r.dropFetched
    r ← proxy.run {action with fetched := #[]}
  let ran := r
  let answer ← tryCatch (answerOf proxy ran lost?) fun e => do
    ran.dropFetched
    throw e
  if answer matches .error _ then ran.dropFetched
  return answer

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

/--
Where every remote Lean action (the runtime probe and each compile) finds Lake's static launcher in its input root: the
action stages the launcher file there (`lake-launch`, one statically linked file with no interpreter and no shared
library), so its bytes are in the action digest.
-/
public def launcherRel : String := "tools/lake-launch"

/-- The launcher's option for the compiler its program must belong to; the digest is the next argument. A launcher that
does not know the option refuses it: joined by a `=`, it would take both for a variable. -/
public def requireCompilerArg : String := "--require-compiler"

/-- The launcher's exit code on a worker whose toolchain is another build of Lean than `requireCompilerArg` names. -/
public def otherCompilerExitCode : Int := 79

/-- Whether the launcher refused the worker's compiler, so that nothing of the action ran: its exit code with its own
message. A module's code that exits with the same number says nothing under the launcher's name. -/
public def RunResult.otherCompiler (r : RunResult) : Bool :=
  r.exitCode == otherCompilerExitCode && (r.stderr.splitOn "\n").any (·.startsWith "lake-launch: ")

/-- The files that the launcher writes beside a compile's outputs, by their names in the input root (`launch`). -/
public structure LaunchRecords where
  messages : String
  digests : String
  hashes : String

public def LaunchRecords.names (r : LaunchRecords) : Array String := #[r.messages, r.digests, r.hashes]

/--
Lake's hashes in `bytes`, a compile's `LaunchRecords.hashes`: for each output that the launcher read, its name, the
digest of the bytes it read, and their Lake hash. The launcher took both from one read, so a line says what the hash of
the blob with that digest is, as the service's hash action does; it says nothing of the output at that name, whose
digest only the service's result has. Any malformed line makes it all void.
-/
public def decodeOutputHashes (bytes : ByteArray) : Array (String × Digest × UInt64) := Option.getD (dflt := #[]) do
  let text ← String.fromUTF8? bytes
  let "lake-hashes 1" :: lines := text.splitOn "\n" | none
  guard (lines.getLast?.any (·.isEmpty))
  lines.dropLast.toArray.mapM fun line => do
    let [rel, digest, value] := line.splitOn "\t" | none
    guard (!value.isEmpty && value.all Char.isDigit)
    let n ← value.toNat?
    guard (n < 2^64)
    return (rel, ← Digest.ofString? digest, n.toUInt64)

/--
`argv`, an assembled command, started through Lake's static launcher with exactly the environment `env`:
`tools/lake-launch NAME=VALUE… [--require-compiler DIGEST] [--messages MESSAGES DIGESTS --hashes HASHES] -- argv…`. The
launcher clears the environment the worker passes (REAPI lets a worker add default variables, and a read of one could
change a compile) and sets these variables, which, being in argv, are part of the action digest; the action passes no
variable any other way (its `env` is empty, so `--env_var_allowlist` is too). With `records?`, it writes the messages and
digests files that `lean_messages.py` writes, byte for byte, and the file of Lake's hashes of the compile's outputs
(`decodeOutputHashes`), and passes the exit status through (`src/lake/launcher/lake-launch.c`). With `compiler?`, the
`compilerDigest` of a toolchain, it exits with `otherCompilerExitCode` before the program starts where the program's
toolchain has another, and writes no file. The digest is then in the action digest too: two builds of one githash make
two actions.
-/
public def launch (env : Array (String × String)) (records? : Option LaunchRecords) (argv : Array String)
    (compiler? : Option String := none) : Array String :=
  #[launcherRel] ++ env.map (fun (n, v) => s!"{n}={v}") ++
    (match compiler? with | some d => #[requireCompilerArg, d] | none => #[]) ++
    (match records? with | some r => #["--messages", r.messages, r.digests, "--hashes", r.hashes] | none => #[]) ++
    #["--"] ++ argv

def readPairs (o : JsonObject) (name : String) : Except String (Array (String × String)) := do
  let pairs ← o.getAs JsonObject name
  pairs.toArray.mapM fun (k, v) => do return (k, ← v.getStr?)

/-- The form of a block of digest inputs in a `run` request, in its field `digestInputs`. -/
public def inputBlockJson (b : ReclientInputBlock) : Json :=
  Json.mkObj [("stem", b.stem), ("lines", b.lines)]

/-- The blocks of digest inputs of a `run` request. -/
public def inputBlocks (params : JsonObject) : Except String (Array ReclientInputBlock) := do
  (← params.getD (α := Array JsonObject) "digestInputs" #[]).mapM fun b => do
    return {stem := ← b.get "stem", lines := ← b.get "lines"}

def makeAction (cfg : ClientConfig) (data : Json) : Except String ReclientAction := do
  let o ← JsonObject.fromJson? data
  let inputs ← (← o.getAs (Array JsonObject) "inputs").mapM fun i => do
    let rel ← i.get "rel"
    let body ← if let some d ← i.get? "digest" then
      pure (.digest d)
    else
      pure (.file (FilePath.mk (← i.get "path")) (← i.get? "executable") (← i.get? "expectedDigest")
        (← i.getD "shared" false))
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
    blocks := ← inputBlocks o
    inputAliases := ← o.getD "inputAliases" #[]
    inputDirs
    outputs := ← o.get "outputs"
    fetched := ← o.getD "fetchOutputs" #[]
    skipCache := cfg.skipCache || (← o.getD "skipCacheLookup" false)
    doNotCache := ← o.getD "doNotCache" false
    invocationId := cfg.invocationId
    clientLabel := cfg.clientLabel
    target := ← o.get "target"
  }

/-- An exception while Lake stages or sends the request, such as staged bytes that do not match their digest, is
`INTERNAL` with the log code `request`: it is not the service's refusal (`INVALID`), which a caller can answer by
sending the source by path. -/
def executeOnce (cfg : ClientConfig) (params : Json) : BaseIO (Except Error RunResult) :=
  clientIO (failure := ({code := .internal, codeText := "request", message := ·})) do
    let request : Except String (ReclientAction × Array String) := do
      let fields ← JsonObject.fromJson? params
      return (← makeAction cfg params, ← fields.getD "discardOutputs" #[])
    match request with
    | .error e => return .error {code := .invalid, message := s!"invalid reclient action: {e}"}
    | .ok (action, discardOutputs) =>
      let proxy ← start cfg
      let result ← run proxy action
      let checked := result.bind fun r => do
        for metadata in r.outputs do
          if discardOutputs.contains metadata.rel then
            if let some ordinary := r.outputs.find? (fun o =>
                o.digest == metadata.digest && !discardOutputs.contains o.rel) then
              let message := s!"metadata output {metadata.rel} aliases {ordinary.rel} at {metadata.digest}"
              throw {code := .invalid, action? := some r.action, message}
        return {r with outputs := r.outputs.filter (!discardOutputs.contains ·.rel)}
      if let (.ok r, .error _) := (result, checked) then r.dropFetched
      return checked

/-- The request `params`, and the same request for each larger class of worker memory up to `max` that its action can ask
for, each with its class. Only `platform.memory` differs. The class `xlarge` is for Lean modules. The probe of the
workers' runtime asks for no other class than its own, whose runtime it reports. -/
def memoryRequests (max : String) (params : Json) : List (String × Json) :=
  let platform := (params.getObjVal? "platform").toOption.getD .null
  let own := (platform.getObjValAs? String "memory").toOption.getD ""
  let classes := match (params.getObjValAs? String "mnemonic").toOption with
    | some "LeanModule" => ["std", "large", "xlarge"]
    | some "LeanRuntimeProbe" => []
    | _ => ["std", "large"]
  let allowed := classes.take (classes.idxOf max + 1)
  (own, params) :: ((allowed.dropWhile (· != own)).drop 1).map fun memory =>
    (memory, params.setObjVal! "platform" (platform.setObjVal! "memory" (.str memory)))

/-- Whether the scheduler refused the action because it knows no worker for the action's platform. It says so with the
code `UNAVAILABLE` for some minutes after it starts, as a service that does not answer does, and with
`FAILED_PRECONDITION` later, so its words tell, and not the code. -/
def Error.noWorkers (e : Error) : Bool :=
  e.message.contains "No workers exist for instance name prefix "

/-- What a class of worker memory answered to `askWorkers`. -/
inductive Workers
  /-- A worker of the class ran an action. -/
  | answer
  /-- No worker of the class takes an action, and how Lake knows. -/
  | none (why : String)
  /-- The service did not answer, the question did not reach it, or the service lost an input of the question
  (`Error.inputLost`), which says nothing of the class. -/
  | unavailable (e : Error)
  deriving Inhabited

/-- The questions of this Lake process to the classes of worker memory (`askWorkers`), by class. -/
builtin_initialize workersRef : Std.Mutex (Array (String × Task Workers)) ← Std.Mutex.new #[]

/--
Whether a worker of the class `memory` takes an action such as `request` within `cfg.workerWaitSecs`. A scheduler can
refuse a request for a class with no worker, or hold it until the time limit of the action, which is long, and it does
not tell a held action from a running one. So before Lake sends the first action of this process to a larger class than
the action's own, it sends one there that does next to nothing (`lean --githash`), past the action cache, and tells the
user that it waits. The answer holds for the rest of the process; a question that had none (`Workers.unavailable`) is
asked again.
-/
def askWorkers (cfg : ClientConfig) (memory : String) (request : Json) : BaseIO Workers := do
  let ask : BaseIO Workers := do
    eprintInfoProcess s!"info: waiting for a build service worker of class {memory}, at most \
      {cfg.workerWaitSecs} seconds (LAKE_REMOTE_EXEC_WORKER_WAIT)"
    let r ← clientIO (failure := ({code := .internal, codeText := "request", message := ·})) do
      let action ← IO.ofExcept (makeAction cfg request)
      run (← start cfg) {action with
        argv := #[cfg.lean.toString, "--githash"], env := #[]
        inputs := #[], blocks := #[], inputAliases := #[], inputDirs := #[], outputs := #[], fetched := #[]
        timeoutSecs := 15, waitSecs := cfg.workerWaitSecs, skipCache := true
        target := s!"find a worker of class {memory}"
      }
    match r with
    | .ok _ => return .answer
    | .error e =>
      -- A fault on this machine is not the service's refusal
      if e.codeText == "request" || e.message.contains noActionLog then
        return .unavailable e
      -- The caller's request goes out again for it (`runPreparedAction`), and a new question with it
      if e.inputLost then
        return .unavailable e
      if e.noWorkers then
        return .none s!"The service has no worker of class {memory} for this toolchain: {e.message.trimAscii.copy}"
      match e.code with
      | .unavailable => return .unavailable e
      | .timeout =>
        -- Lake ended the call, since the proxy is stuck
        if callOverdue e.message then return .unavailable e
        -- `reproxy` ended the wait, and not a worker the run
        unless e.message.contains "reclient timeout" do return .answer
        return .none s!"No worker of class {memory} took an action within {cfg.workerWaitSecs} seconds \
          (LAKE_REMOTE_EXEC_WORKER_WAIT)"
      -- The class is all that sets this action apart from the one that a standard worker ran first (`probe`)
      | _ => return .none s!"The service takes no action for a worker of class {memory}: {e.message.trimAscii.copy}"
  let task ← workersRef.atomically do
    if let some (_, task) := (← get).find? (·.1 == memory) then return task
    let task ← BaseIO.asTask (prio := .dedicated) ask
    modify (·.push (memory, task))
    return task
  let workers ← IO.wait task
  if workers matches .unavailable _ then
    workersRef.atomically <| modify (·.filter (·.1 != memory))
  return workers

/-- The error of the request `params` whose action needs more memory than any worker that takes it has: `killed` is its
last run, and `why` says that there is no larger worker. -/
def outOfMemory (params : Json) (killed : RunResult) (why : String) : Error :=
  let isModule := (params.getObjValAs? String "mnemonic").toOption == some "LeanModule"
  {
    code := .internal, codeText := "out-of-memory", kills := killed.kills
    memory := if let some kill := killed.kills.back? then kill.memory else ""
    message := s!"the worker's kernel killed a process of the action for lack of memory \
      (worker class {describeKills killed.kills}). {why}.\
      {if isModule then " Split this module into smaller ones" else ""}"
    action? := if killed.action.isEmpty then none else some killed.action
    stdoutDigest? := killed.stdoutDigest?, stderrDigest? := killed.stderrDigest?
  }

/-- Runs the first request of `requests` (of `memoryRequests` for `params`), and the next one after each kill for lack
of memory. `killed` is the run before, with the action's kills so far. -/
def executeFrom (cfg : ClientConfig) (params : Json) (killed : RunResult) :
    List (String × Json) → BaseIO (Except Error RunResult)
  | [] =>
    let limited : Bool := (memoryRequests cfg.maxMemory params).length < (memoryRequests "xlarge" params).length
    return .error <| outOfMemory params killed <| if limited then
        s!"LAKE_REMOTE_EXEC_MAX_MEMORY={cfg.maxMemory} allows it no larger worker"
      else
        "That was the largest worker for it"
  | (memory, request) :: larger => do
    let ran ← if killed.kills.isEmpty then executeOnce cfg request else
      match ← askWorkers cfg memory request with
      | .answer => executeOnce cfg request
      | .none why => return .error (outOfMemory params killed why)
      | .unavailable e => pure (.error e)
    match ran with
    | .ok r =>
      match r.memoryKill with
      | .yes peak? =>
        r.dropFetched
        executeFrom cfg params {r with fetched := #[], kills := killed.kills.push {memory, peak?}} larger
      | _ => return .ok {r with memory, kills := killed.kills}
    | .error e =>
      if killed.kills.isEmpty then return .error e
      -- `reproxy` ends the wait for a worker and the run together, at one time limit
      let waited := if e.message.contains "reclient timeout" then " (the wait for a free worker counts)" else ""
      return .error {e with
        kills := killed.kills, memory
        message := s!"the worker's kernel killed a process of the action for lack of memory \
          (worker class {describeKills killed.kills}), and its run on a worker of class {memory} failed: \
          {e.message}{waited}"}

/--
Runs the request `params`. When the worker's kernel killed a process of the action for lack of memory
(`MemoryKill.yes`), the same action runs on a worker of the next larger class (`memoryRequests`), if one takes it
(`askWorkers`); no other failure runs again. `memory?` is the class to start at, if it is larger than the request's: the
one that the action needed before. When no worker of that class takes an action any more, the request's own class is the
start.
-/
public def execute (cfg : ClientConfig) (params : Json) (memory? : Option String := none) :
    BaseIO (Except Error RunResult) := do
  let requests := memoryRequests cfg.maxMemory params
  if let (memory, request) :: larger := (requests.drop 1).dropWhile fun (memory, _) => some memory != memory? then
    match ← askWorkers cfg memory request with
    | .answer => return ← executeFrom cfg params {} ((memory, request) :: larger)
    | .none _ => pure ()
    | .unavailable e => return .error e
  executeFrom cfg params {} requests

/-- How long `materialize` waits before its second fetch of a blob, in milliseconds. -/
def refetchDelayMs : UInt32 := 1000

/--
Puts each blob of `files` at its path, from the file that came with a run (`fetched`) or from the service; a blob that
two paths have comes with the run once, and the second takes a copy of the first. Each one is checked against its
digest before its rename (`Reclient.place`): a file that came with the run and fails the check, or is gone, is fetched
instead. A fetch that fails, unless the service says that it has no such blob (`NOT_FOUND`, which the caller answers by
making it again) or does not answer (`UNAVAILABLE`, under the caller's policy for an outage), runs once more after
`refetchDelayMs`. The files of `fetched` that this places go; the caller removes the others (`RunResult.dropFetched`).
-/
public def materialize (cfg : ClientConfig) (files : Array (Digest × FilePath × Bool))
    (fetched : Array FetchedOutput := #[]) :
    BaseIO (Except Error MaterializeResult) :=
  clientIO do
    let proxy ← start cfg
    let mut written := 0
    let mut bytes := 0
    let mut left := fetched
    let mut placed : Array (Digest × FilePath) := #[]
    for (digest, file, executable) in files do
      let mut done := false
      if let some i := left.findIdx? (·.digest == digest) then
        let o := left[i]!
        left := left.eraseIdxIfInBounds i
        done := (← proxy.placeFetched digest o.file file executable) matches .ok _
      else if let some (_, first) := placed.find? (·.1 == digest) then
        done := (← proxy.placeFetched digest first file executable (keep := true)) matches .ok _
      unless done do
        let mut answer ← proxy.download digest file executable
        if let .error message := answer then
          unless [ErrorCode.notFound, .unavailable].contains (errorCode message) do
            IO.sleep refetchDelayMs
            answer ← proxy.download digest file executable
        if let .error message := answer then
          let code := errorCode message
          let missing := if code == .notFound then #[digest] else #[]
          return .error {code, message, missing, materialized := written}
      placed := placed.push (digest, file)
      written := written + 1
      bytes := bytes + digest.size
    return .ok {written, bytes}

end Lake.RemoteExec
