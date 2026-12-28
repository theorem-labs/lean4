/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Util.Log
import Lake.Util.IO
import Lake.Util.Proc
import Lake.Util.TrustedFile
import Std.Sync.Mutex
import Init.Data.String.TakeDrop

/-! # Cache Token

An OAuth bearer token for a remote cache service that accepts no other credential
(e.g., a Cloud Storage bucket without HMAC keys). The shell command in `LAKE_CACHE_TOKEN_CMD`
prints the token, in the manner of Git credential helpers or the AWS `credential_process`; without
it, the token script of Lake's usage-store defaults does, if they apply (`Lake.remoteCacheSettings`).

Lake runs the command only when a request that needs the token is about to be sent, never at
startup, stops it if it has not ended within 60 seconds, and reuses its token for at most 45
minutes (a Google access token lasts an hour). The token reaches `curl` only through a
configuration file that only the user can read, which is removed after the request. It is never
on a command line, in a log, or in the environment of a process that Lake starts.
-/

open System

namespace Lake.CacheToken

/-- The environment variable with the shell command that prints the token. -/
public def cmdVar : String := "LAKE_CACHE_TOKEN_CMD"

/-- How long Lake reuses a token: 45 minutes, in milliseconds. -/
def maxAgeMs : Nat := 45 * 60 * 1000

/-- How long Lake reports a failure of the command again without running it: 60 s, in milliseconds. -/
def failureAgeMs : Nat := 60 * 1000

/-- How long the command may run: 60 s, in milliseconds. Then Lake stops it. -/
def timeLimitMs : Nat := 60 * 1000

/--
How long Lake reports that the command ran out of time (`timeLimitMs`) again without running it:
5 minutes, in milliseconds. A command that hangs (e.g., it cannot reach its server) then stalls
the requests that need the token for 60 s every 6 minutes, not every 2 minutes.
-/
def timeLimitFailureAgeMs : Nat := 5 * 60 * 1000

structure Cached where
  token : String
  /-- The monotonic time (in milliseconds) at which the command that printed the token started. -/
  startedAt : Nat

/-- A failure of the command, which Lake reports again without running it for a while. -/
structure Failure where
  message : String
  /-- The monotonic time (in milliseconds) at which the failed run ended. -/
  endedAt : Nat
  /-- How long after `endedAt` Lake reports the failure without running the command. -/
  ageMs : Nat := failureAgeMs

structure State where
  /-- The token of this Lake process, if any has been obtained. -/
  token? : Option Cached := none
  /-- The last failure of the command, if its last run failed. -/
  failure? : Option Failure := none
  deriving Inhabited

/-- The token or the last failure of this Lake process. -/
builtin_initialize cached : Std.Mutex State ← Std.Mutex.new {}

/--
Whether `c` may appear in a bearer token, as RFC 6750 defines its syntax (`b64token`).
Such a token has no quote, backslash, or whitespace, so it is safe in a `curl` configuration line.
-/
def isTokenChar (c : Char) : Bool :=
  c.isAlphanum || c matches '-' | '.' | '_' | '~' | '+' | '/' | '='

/-- Why a run of the token command gave no token. -/
inductive RunError
/-- The command failed, or printed no token. -/
| failed (message : String)
/-- The command did not end within `timeLimitMs`, so Lake stopped it. -/
| timedOut (message : String)

/--
Runs the token command (the program `prog` with `args`: `sh -c <command>`, or a default token script under `/bin/bash`)
and returns the token it printed
(its standard output, trimmed). Its standard error goes to Lake's standard error,
and it reads no standard input, so a command that asks a question fails instead of waiting.
The command runs in a session of its own: if it has not ended after 60 seconds (`timeLimitMs`),
Lake kills it and every process it started, and the run fails. (Because of its own session, a
Ctrl-C that stops Lake does not reach the command.) It is spawned without the workspace build lock
(`spawnProc` with `inheritBuildLock := false`): it writes nothing into the workspace, and in its own
session it can outlive a Lake that is killed, which would leave the lock held.
Errors name `cmdVar`, but never include what the command printed.

The run gives up on a process that left the command's process group and still holds its standard
output: the thread that reads that output then stays blocked until the process closes it.
-/
def run (prog : String) (args : Array String) : BaseIO (Except RunError String) := do
  let act : IO (Option (String × UInt32)) := do
    let child ← spawnProc (inheritBuildLock := false) {
      cmd := prog, args
      stdin := .null, stdout := .piped, stderr := .inherit
      setsid := true
    }
    let deadline := (← IO.monoMsNow) + timeLimitMs
    let output ← IO.asTask (prio := .dedicated) do
      let out ← child.stdout.readToEnd
      return (out, ← child.wait)
    if ← waitUntil output deadline then
      return some (← MonadExcept.ofExcept output.get)
    -- Kills the command's process group (it may have ended in the meantime)
    try child.kill catch _ => pure ()
    -- Gives the reader a moment to see the end of the output and reap the command, but never
    -- waits on a process that left the group and still holds the pipe
    discard <| waitUntil output ((← IO.monoMsNow) + 1000)
    return none
  match (← act.toBaseIO) with
  | .error e => return .error <| .failed s!"failed to run `{cmdVar}`: {e}"
  | .ok none =>
    return .error <| .timedOut s!"`{cmdVar}` printed no token within {timeLimitMs / 1000} \
      seconds; Lake stopped it"
  | .ok (some (out, rc)) =>
    if rc != 0 then
      return .error <| .failed s!"`{cmdVar}` exited with code {rc}"
    let token := out.trimAscii.copy
    if token.isEmpty then
      return .error <| .failed s!"`{cmdVar}` printed no token"
    unless token.all isTokenChar do
      return .error <| .failed s!"`{cmdVar}` printed something that is not a bearer token"
    return .ok token

/--
The command that prints the token, as a program and its arguments: `LAKE_CACHE_TOKEN_CMD` under `sh -c` when it is set
and not blank; else the token script of Lake's usage-store defaults (`Lake.getDefaultTokenScript?`) under
`/bin/bash --noprofile --norc`, once it passes its trust check again (`Lake.checkTrustedFile`), which Lake runs
immediately before each run of the script; else none. `--noprofile --norc` do not stop `bash` from reading `BASH_ENV`:
they are no sanitized environment, since the caller's environment stays trusted by design.
-/
def command? : BaseIO (Option (Except String (String × Array String))) := do
  if let some cmd ← IO.getEnv cmdVar then
    unless cmd.trimAscii.isEmpty do return some (.ok ("sh", #["-c", cmd]))
  let some script ← getDefaultTokenScript? | return none
  match ← checkTrustedFile script.path script.roots with
  | .ok () => return some (.ok ("/bin/bash", #["--noprofile", "--norc", script.path.toString]))
  | .error why => return some (.error s!"the token script of Lake's usage-store defaults is not trusted now: {why}")

/--
Returns the token of this Lake process, or `none` if there is no token command (`command?`).

The first call runs the command; later calls reuse its token until it is 45 minutes old.
Concurrent calls run the command at most once. If the command fails, calls in the next 60 seconds
report its error without running it again (5 minutes if Lake stopped it after 60 seconds), so that
a build whose many downloads all need the token fails once instead of waiting for the command
once per download.
-/
public def get? : LogIO (Option String) := do
  if (← IO.getEnv cmdVar).all (·.trimAscii.isEmpty) && (← getDefaultTokenScript?).isNone then
    return none
  let r : Except String String ← cached.atomically do
    let now ← IO.monoMsNow
    let s : State ← get
    if let some c := s.token? then
      if now - c.startedAt < maxAgeMs then
        return .ok c.token
    if let some f := s.failure? then
      if now - f.endedAt < f.ageMs then
        return .error f.message
    let some cmd ← command? | return .error s!"no token command"
    let result ← match cmd with
      | .ok (prog, args) => run prog args
      | .error why => pure (.error (.failed why))
    match result with
    | .ok token =>
      set ({token? := some {token, startedAt := now}} : State)
      return .ok token
    | .error (.failed message) =>
      set ({failure? := some {message, endedAt := ← IO.monoMsNow}} : State)
      return .error message
    | .error (.timedOut message) =>
      let failure := {message, endedAt := ← IO.monoMsNow, ageMs := timeLimitFailureAgeMs}
      set ({failure? := some failure} : State)
      return .error message
  match r with
  | .ok token => return some token
  | .error msg => error msg

/--
Forgets `token`, a token that a service refused (HTTP 401), if it is still the token of
this process. Then the next `get?` runs the command again. A token that another request
has already replaced is kept, so that requests refused at the same time replace it only once.
-/
public def invalidate (token : String) : BaseIO Unit :=
  cached.atomically do
    let s : State ← get
    if s.token?.any (·.token == token) then
      set ({s with token? := none} : State)

/--
Records that a service refused `token` (HTTP 401) on the retry after `renew`, so that a new token
did not help either. If `token` is still the token of this process (or another such refusal has
already forgotten it), the next `get?` calls in 60 seconds report the refusal without running the
command, as for a command that fails. Otherwise a service that accepts no token of the command
would make Lake run it once per request.
-/
public def refused (token : String) : BaseIO Unit :=
  cached.atomically do
    let s : State ← get
    if s.token?.all (·.token == token) then
      let msg := s!"the service refused a new token from `{cmdVar}` (HTTP 401)"
      set ({failure? := some {message := msg, endedAt := ← IO.monoMsNow}} : State)

/--
Returns the token to retry a request with after a service refused `token` (HTTP 401):
a new one, or the one that another refused request already obtained.
-/
public def renew (token : String) : LogIO (Option String) := do
  invalidate token
  get?

/-- The `curl` configuration line that sends `token` as an `Authorization` header. -/
public def curlHeaderLine (token : String) : String :=
  s!"header = \"Authorization: Bearer {token}\""

/--
Runs `act` with the `curl` arguments that send `token?` (if any) as
`Authorization: Bearer <token>`. The header is in a temporary configuration file
that is readable by its owner only (it is created by `mkstemp`) and that is removed
once `act` is done. With no token, the arguments are empty.
-/
@[inline] public def withCurlArgs
  [Monad m] [MonadFinally m] [MonadLiftT IO m]
  (token? : Option String) (act : Array String → m α)
: m α := do
  let some token := token?
    | act #[]
  IO.FS.withTempFile fun h path => do
    h.putStrLn (curlHeaderLine token)
    h.flush
    act #["--config", path.toString]

end Lake.CacheToken
