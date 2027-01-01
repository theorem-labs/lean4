/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Util.ReclientLog
public import Std.Data.HashMap.Basic
public import Std.Sync.Mutex
import Std.Internal.UV.Timer
import Lake.Util.Proc
import Lake.Util.Sha256
import Lake.Util.IO
import Lean.Util.ModuleUsage.Basic
import Init.Data.String.TakeDrop
import Init.Data.String.Length
import Init.Data.String.Search
import Init.Data.String.Legacy
import Init.Data.Iterators.Consumers.Collect
import Std.Data.HashSet.Basic

open Lean System

namespace Lake.RemoteExec

public structure ReclientConfig where
  endpoint : String
  instanceName : String
  binDir : FilePath
  caCert? : Option FilePath := none
  credentialsHelper? : Option FilePath := none
  logDir? : Option FilePath := none
  /-- Where this user's proxies are, instead of the default place (`proxyBase?`). -/
  proxyDir? : Option FilePath := none

abbrev SessionProcesses :=
  Std.HashMap Nat (IO.Process.Child {stdin := .null, stdout := .piped, stderr := .piped})

-- Reclient subprocesses write to scratch paths; only Lake can publish their output in the checkout.
def runProgram (exe : FilePath) (args : Array String)
    (env : Array (String × Option String) := #[]) : IO IO.Process.Output :=
  outputProc {cmd := exe.toString, args, env} (inheritBuildLock := false)

/-! ## The user's proxy

One reproxy serves every Lake command of a user with one configuration, and lives on between them: its start, its first
call to the service and its end take seconds, which a build with little to do would pay each time. No command ends it or
waits for its end. It ends by itself after `proxyIdleTimeout` without a call.

Under a private directory of the user (`proxyBase?`), each configuration has a directory, its home (`configurationKey`):

* `start.lock`: held by the command that starts a proxy, so that commands that need one at the same time start one.
* one directory for each start, with the proxy's socket `r`, its process ID `r.pid`, its logs, and two marks:
  `published`, with the time from when `current` names it, and `answered`, from its first answered call.
* `current`: the name of the start that new calls go to.

Each start has a socket of its own, because reclient takes the socket's name for the proxy: `bootstrap` first stops the
proxy that it finds under the name and waits for its end up to 60 s, and a proxy that ends removes the socket and
`r.pid` by name, also a successor's.

What one command wants of its calls is in the calls: the platform, the invocation, the label, the timeouts and the use
of the action cache are flags of `rewrapper`. What a proxy has from its start is in the configuration's key, and it has
nothing else (`ProxyConfig`).

A proxy never looks at a file again: it keeps the digest of each path that it read, for its life. So no two calls may
have an input at one path (`Reclient.call`).
-/

/-- How long a proxy lives without a call, in the form of reproxy's flag. `RBE_proxy_idle_timeout` sets another. -/
def proxyIdleTimeout : String := "3h"

/-- The age at which a proxy gets no calls of new commands, in seconds: its text log and its memory of files only
grow. -/
def proxyMaxAgeSecs : Nat := 24 * 60 * 60

/-- The longest path of a directory of proxies. A socket's path has at most 107 bytes, and below the directory come a
configuration's key, a start's name and the name of the socket of reproxy's scanner (`ds_r`). -/
def maxProxyBaseBytes : Nat := 72

/-- How much longer than the proxy's own time limit (`--reclient_timeout`) Lake waits for a call, in seconds. The proxy
answers at its limit at the latest, so a call that takes longer has a proxy that is stuck. -/
def callMarginSecs : BaseIO Nat := do
  return ((← IO.getEnv "LAKE_TEST_CALL_MARGIN").bind (·.toNat?)).getD 600

/-- What Lake sets of Go's runtime for each `rewrapper`, where this command's environment sets nothing. It lives for one
call and holds one request and one log, so it collects no garbage below a limit that no request comes near, and runs on
two processors. By default it starts threads for each processor of the machine and collects several times, about a third
of its CPU time. -/
def wrapperRuntime : BaseIO (Array (String × Option String)) := do
  let collector := if (← IO.getEnv "GOGC").isSome || (← IO.getEnv "GOMEMLIMIT").isSome then #[] else
    #[("GOGC", some "off"), ("GOMEMLIMIT", some "512MiB")]
  let processors := if (← IO.getEnv "GOMAXPROCS").isSome then #[] else #[("GOMAXPROCS", some "2")]
  return collector ++ processors

/-- What Lake sets of Go's runtime for a proxy: it collects garbage once the heap is this many percent larger than what
is in use, or the number of percent that this command's environment says, and not at Go's 100. Each call makes the
action's whole tree and drops it. A `GOGC=off` of the environment is not for the proxy: it lives on after the command, and
does not get a `GOMEMLIMIT` (`isProxyVariable`), so it would never collect. -/
def proxyRuntime : BaseIO (Array (String × String)) :=
  return #[("GOGC", ((← IO.getEnv "GOGC").filter (·.toNat?.isSome)).getD "200")]

def proxySocket (proxy : FilePath) : String := s!"unix://{proxy / "r"}"

/-- The entries `NAME=VALUE` of the environment of a process, from its file in `/proc`, but those that are no UTF-8. -/
def readEnviron (file : FilePath) : IO (Array String) := do
  let bytes ← IO.FS.readBinFile file
  let mut entries := #[]
  let mut start := 0
  for i in [0:bytes.size] do
    if bytes[i]! == 0 then
      if let some entry := String.fromUTF8? (bytes.extract start i) then entries := entries.push entry
      start := i + 1
  return entries

/--
The process ID of the reproxy that was started in the directory `proxy`, while the process is there. Its environment
names its socket, since another program can have the number now. An ended process has no environment, also while its
parent has not collected it.
-/
def proxyPid? (proxy : FilePath) : BaseIO (Option String) := do
  let .ok text ← (IO.FS.readFile (proxy / "r.pid")).toBaseIO | return none
  let pid := text.trimAscii.copy
  unless !pid.isEmpty && pid.all Char.isDigit do return none
  let .ok env ← (readEnviron s!"/proc/{pid}/environ").toBaseIO | return none
  return if env.contains s!"RBE_server_address={proxySocket proxy}" then some pid else none

/-- Whether the proxy that was started in `proxy` takes calls: its process is there and its socket too, which it removes
as soon as it starts to end. -/
def proxyRuns (proxy : FilePath) : BaseIO Bool := do
  return (← (proxy / "r").pathExists) && (← proxyPid? proxy).isSome

/-- Asks the proxy of `proxy` to end, and waits for nothing. -/
def endProxy (proxy : FilePath) : IO Unit := do
  if let some pid ← proxyPid? proxy then
    discard <| runProgram "/bin/sh" #["-c", "kill -TERM \"$1\"", "sh", pid]

/-- Whether the proxy of `proxy` ever answered a call. If its start failed, it never does: it answers each call with the
error of its start. -/
def hasAnswered (proxy : FilePath) : BaseIO Bool :=
  (proxy / "answered").pathExists

def noteAnswered (proxy : FilePath) : IO Unit := do
  unless ← hasAnswered proxy do
    discard <| (IO.FS.writeFile (proxy / "answered") "").toBaseIO

/-- Whether the service ever ran or answered an action of the proxy of `proxy`, for any command. It took the proxy's
token then, so a refusal since means that the token has ended. -/
def wasAccepted (proxy : FilePath) : BaseIO Bool :=
  (proxy / "accepted").pathExists

def noteAccepted (proxy : FilePath) : IO Unit := do
  unless ← wasAccepted proxy do
    discard <| (IO.FS.writeFile (proxy / "accepted") "").toBaseIO

/-- The code of the first gRPC status in `message`, as Go writes it (`rpc error: code = X desc = …`): the `X` of the first
`code = X desc =`, if it is a word. The call's own status begins the text; a code later in it, in the description, is
part of a path or of another message, not the call's. -/
public def statusCode? (message : String) : Option String :=
  match (message.splitOn "code = ")[1]? with
  | none => none
  | some rest =>
    let code := (rest.splitOn " desc =").headD ""
    if code == rest || code.isEmpty || !code.all Char.isAlpha then none else some code

/-- Whether `rewrapper` found no proxy, by its message on standard error: no socket, none that listens, or one that
ended during the call. -/
public def proxyGone (stderr : String) : Bool :=
  stderr.contains "Reproxy is not running at" || stderr.contains "dial_timeout of" ||
    stderr.contains "code = Canceled"

/-- Whether a proxy that takes calls refused this one, by `rewrapper`'s message: another proxy would do the same. -/
def refusedCall (stderr : String) : Bool :=
  stderr.contains "code = InvalidArgument" || stderr.contains "code = ResourceExhausted"

/-- Begins the error of a call after which `rewrapper` left no action log: a fault on this machine or of the
proxy, and no answer of the service. -/
public def noActionLog : String := "rewrapper did not write an action log"

def noAnswer : String := "lake: reproxy gave no answer to this call within "

/-- Whether Lake ended the call because its proxy gave no answer in time (`Reclient.runChild`). -/
public def callOverdue (stderr : String) : Bool :=
  stderr.contains noAnswer

/--
Finds the directory of this user's proxies: `$1`, `LAKE_REMOTE_EXEC_PROXY_DIR`, if it is set, else `lake-re` in
`XDG_RUNTIME_DIR`, else `/tmp/lake-re-<user ID>`. It makes the directory where nothing has the name. A place counts only
if it is a directory of this user, no symbolic link, that no other can enter (who can put a socket there gets this
user's sources), if its path has at most `$2` bytes, and if `reproxy` is not in the path: reclient replaces that word in
the whole address to name its scanner's socket. A directory made in one with the setgid bit, as `/tmp` is in a pod with
`fsGroup`, has that bit too; it lets nobody in. The output is the directory, or an empty line if no place counts, then
the namespaces of process IDs, mounts and the network, then what was wrong with each place before the one that counts.
One process finds it all.
-/
def proxyBaseScript : String :=
  "uid=$(id -u); holds() { case $1 in *reproxy*) is='has the word reproxy in its path'; return 1 ;; /*) ;; " ++
  "*) is='is not an absolute path'; return 1 ;; esac; " ++
  "[ $(printf %s \"$1\" | wc -c) -le \"$2\" ] || { is=\"is longer than $2 bytes\"; return 1; }; " ++
  "mkdir -m 700 -- \"$1\" 2>/dev/null; " ++
  "is=$(LC_ALL=C stat -c 'is a %F of user %u with mode %a' -- \"$1\" 2>/dev/null) || " ++
  "{ is='cannot be made'; return 1; }; " ++
  "case $is in \"is a directory of user $uid with mode 700\" | \"is a directory of user $uid with mode 2700\") ;; " ++
  "*) return 1 ;; esac; }; " ++
  "if [ -n \"$1\" ]; then set -- \"$2\" \"$1\"; else set -- \"$2\" " ++
  "${XDG_RUNTIME_DIR:+\"$XDG_RUNTIME_DIR/lake-re\"} \"/tmp/lake-re-$uid\"; fi; max=$1; shift; found=; why=; " ++
  "for dir; do if holds \"$dir\" \"$max\"; then found=$dir; break; fi; why=\"$why${why:+, }$dir $is\"; done; " ++
  "printf '%s\\n' \"$found\"; " ++
  "echo $(stat -L -c %i /proc/self/ns/pid /proc/self/ns/mnt /proc/self/ns/net 2>/dev/null); printf '%s\\n' \"$why\""

/-- The directory of this user's proxies and this command's namespaces (`proxyBaseScript`), or `none` if no default
place counts, or if the variable is `own`: then this command has a proxy of its own. The place that the variable names
must count. A default place that does not count costs every command a proxy's start, so the command says it. -/
def proxyBase? (cfg : ReclientConfig) : IO (Option (FilePath × String)) := do
  if cfg.proxyDir?.any (·.toString == "own") then return none
  let out ← runProgram "/bin/sh"
    #["-c", proxyBaseScript, "sh", (cfg.proxyDir?.map (·.toString)).getD "", toString maxProxyBaseBytes]
  let mut why := out.stderr.trimAscii.copy
  if let [dir, namespaces, wrong, _] := out.stdout.splitOn "\n" then
    if out.exitCode == 0 && !dir.isEmpty then return some (dir, namespaces)
    why := wrong
  if let some dir := cfg.proxyDir? then
    throw (IO.userError s!"LAKE_REMOTE_EXEC_PROXY_DIR={dir} must be an absolute path of at most {maxProxyBaseBytes} \
      bytes, without the word reproxy, to a directory of this user that no other can enter (mode 700): {why}")
  eprintInfoProcess s!"lake: no private directory for a shared reproxy, so this command starts its own: {why}"
  return none

/-- The file that the build service's role mint writes with each token. -/
def mintRecordVariable : String := "BUILD_REMOTE_ROLE_RECORD"

/-- Whether a proxy gets the variable of this name from the command that starts it: reclient's own flags, how it
reaches the service, and what a credentials helper takes its identity from. The build service's helper gives a token for
its own endpoint only, which it finds in `LAKE_REMOTE_EXEC`, and its role mint reads `GCE_METADATA_HOST` and the two
variables `BUILD_REMOTE_`. The variables `XDG_SESSION_` name the login session: each login would have a proxy of its
own. -/
def isProxyVariable (name : String) : Bool :=
  !name.startsWith "XDG_SESSION_" &&
  ["RBE_", "FLAG_", "BUILD_SERVICE_", "KUBERNETES_", "GOOGLE_", "CLOUDSDK_", "AWS_", "SSL_CERT_", "GRPC_", "XDG_"].any
    (name.startsWith ·) ||
  ["PATH", "HOME", "USER", "LOGNAME", "KUBECONFIG", "http_proxy", "https_proxy", "no_proxy", "HTTP_PROXY",
    "HTTPS_PROXY", "NO_PROXY", "LAKE_REMOTE_EXEC", "GCE_METADATA_HOST", "BUILD_REMOTE_CONFIG_DIR",
    mintRecordVariable].contains name

/-- What a proxy has from its start. -/
structure ProxyConfig where
  /-- Its environment, but for the names of its own directory (`Reclient.startProxy`): the variables of
  `isProxyVariable` as this command has them, Lake's own for reclient, and each other variable unset. A credentials
  helper that needs another variable fails, instead of taking the value of whoever started the proxy. -/
  env : Array (String × Option String)
  /-- The configuration's key: a digest of `env`, of the files that the proxy runs or reads by it, of the machine's
  boot, and of the namespaces. Commands in different namespaces do not see each other's processes, and would each take
  the other's proxy for ended; or they do not see each other's files, which the proxy opens itself. -/
  key : String

/-- The configuration of a proxy for `cfg`; `flags` are Lake's own values of reclient's flags. A program, or another
file that a variable names, counts by its real path, size and time. A proxy of this command alone (`own`) has all its
variables. -/
def ProxyConfig.of (cfg : ReclientConfig) (binDir : FilePath) (flags : Array (String × String)) (namespaces : String)
    (own : Bool) : IO ProxyConfig := do
  let file (path : FilePath) : IO String := do
    let real ← IO.FS.realPath path
    let data ← real.metadata
    return s!"{real} {data.byteSize} {data.modified.sec}.{data.modified.nsec}"
  let inherited ← readEnviron "/proc/self/environ"
  let mut env := #[]
  for entry in inherited.qsort (· < ·) do
    let name := (entry.splitOn "=").headD ""
    unless name.isEmpty || flags.any (·.1 == name) do
      env := env.push (name, if own || isProxyVariable name then some (entry.drop (name.length + 1)).toString else none)
  -- A file of flags could change any of them
  env := env ++ flags.map (fun (n, v) => (n, some v)) ++ #[("RBE_cfg", none), ("FLAG_cfg", none)]
  let boot := (← (IO.FS.readFile "/proc/sys/kernel/random/boot_id").toBaseIO).toOption.getD ""
  let mut parts := #["1", boot, namespaces]
  for name in ["bootstrap", "reproxy", "rewrapper", "remotetool"] do
    -- A stand-in may have no `reproxy` of its own
    parts := parts.push <| match ← (file (binDir / name)).toBaseIO with | .ok f => f | .error _ => name
  if let some helper := cfg.credentialsHelper? then parts := parts.push (← file helper)
  if let some ca := cfg.caCert? then parts := parts.push (← sha256File ca).hex
  for (name, value?) in env do
    let some value := value? | continue
    parts := parts.push s!"{name}={value}"
    -- The mint's record changes with each token, and the proxy does not read it
    if name != mintRecordVariable && value.startsWith "/" && !(← FilePath.isDir value) then
      if let .ok f ← (file value).toBaseIO then parts := parts.push f
  return {env, key := ((sha256Bytes ("\n".intercalate parts.toList).toUTF8).hex.take 16).toString}

/-- What one Lake command needs for its calls to the build service. -/
public structure Reclient where
  /-- The directory of the proxies of this configuration (see "The user's proxy"). -/
  home : FilePath
  /-- Whether `home` is this command's alone. The command then ends its proxies. -/
  own : Bool
  /-- Names this session's scratch directories. -/
  tag : String
  /-- Where the logs of this command's calls stay (`LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR`). The proxy's own logs are in its
  directory, which `reproxy.socket` names there: they belong to no single command. -/
  logDir? : Option FilePath
  binDir : FilePath
  rewrapper : FilePath
  remotetool : FilePath
  /-- Of `rewrapper`, for the line of each launch in the logs. -/
  wrapperDigest : String
  casFlags : Array String
  /-- `ProxyConfig.env` -/
  proxyEnv : Array (String × Option String)
  nextSerial : IO.Ref Nat
  /-- The one proxy that this session left for its refused token although the service had never accepted it
  (`Reclient.renews`). -/
  neverAccepted : IO.Ref (Option FilePath)
  /-- This session's private directory of the files that came with its runs (`ReclientAction.fetched`, `openRunFiles`).
  Each waits there, unchecked, until Lake puts it in place (`Reclient.placeFetched`) or the session ends. -/
  runFiles : FilePath
  /-- The lock of `runFiles`, held for the session's life: a session that can take it finds the owner gone
  (`sweepRunFiles`). -/
  runFilesLock : IO.FS.Handle
  private children :
    Std.Mutex (Option (Std.HashMap Nat (IO.Process.Child {stdin := .null, stdout := .piped, stderr := .piped})))
  private running : Std.Mutex (Option FilePath)

/-- The start that new calls go to: the one that `current` names, if its proxy takes calls and is not too old. -/
def currentProxy? (home : FilePath) : BaseIO (Option FilePath) := do
  let .ok name ← (IO.FS.readFile (home / "current")).toBaseIO | return none
  let proxy := home / name
  let .ok started ← (IO.FS.readFile (proxy / "published")).toBaseIO | return none
  let some started := started.toNat? | return none
  let .ok now ← wallClockSecs.toBaseIO | return none
  unless now < started + proxyMaxAgeSecs do return none
  return if ← proxyRuns proxy then some proxy else none

/-- Runs `act` while no other command starts a proxy in `home` or changes `current`. -/
def withStartLock (home : FilePath) (act : IO α) : IO α := do
  let lock ← IO.FS.Handle.mk (home / "start.lock") .append
  lock.lock
  try act finally lock.unlock

/-- Under the start lock: removes what the ended proxies left in `home`, and ends a proxy whose starter was killed
before `current` named it, which no command can have taken. -/
def sweepProxies (home : FilePath) : IO Unit := do
  for entry in ← home.readDir do
    -- (not `isDir`, which follows a link: see `sweepRunFiles`)
    unless (← entry.path.symlinkMetadata.toBaseIO) matches .ok {type := .dir, ..} do continue
    if (← proxyPid? entry.path).isNone then
      discard <| (removeDirAllIfExists entry.path).toBaseIO
    else unless ← (entry.path / "published").pathExists do
      endProxy entry.path

/--
Under the start lock: starts reproxy in a new directory of `home`, waits until it listens, and gives the directory. The
proxy is in a session of its own, so that a Ctrl-C at one command does not end it for the others, has no descriptor that
Lake inherited, so that it holds no lock of Lake's caller, and does not work in the caller's directory. It keeps its
text log only: without `proxy_log_dir` reproxy writes no log of the actions (`.rrpl`, 3.6 kB for each), which nothing of
Lake's reads.
-/
def Reclient.startProxy (r : Reclient) : IO FilePath := do
  let name := String.ofList (Nat.toDigits 16 ((← IO.getRandomBytes 4).foldl (init := 0) fun n b => n * 256 + b.toNat))
  let proxy := r.home / name
  IO.FS.createDir proxy
  -- reproxy's include scanner, and so reproxy, does not start if anyone else can read its temporary directory
  IO.setAccessRights proxy {user := {read := true, write := true, execution := true}}
  let socket := proxySocket proxy
  let out ← outputProc {
    cmd := "bash"
    args := #["-c", closeInherited ++ "exec \"$@\"", "sh", (r.binDir / "bootstrap").toString,
      s!"--server_address={socket}", s!"--re_proxy={r.binDir / "reproxy"}",
      s!"--output_dir={proxy}", s!"--log_dir={proxy}", "--service_no_auth"]
    env := r.proxyEnv ++ #[("RBE_server_address", some socket), ("RBE_log_dir", some proxy.toString),
      ("RBE_proxy_log_dir", none), ("RBE_log_path", none), ("GOMA_TMP_DIR", some proxy.toString)]
    cwd := some r.home
    setsid := true
  } (inheritBuildLock := false)
  if out.exitCode != 0 then
    endProxy proxy
    discard <| (removeDirAllIfExists proxy).toBaseIO
    throw (IO.userError s!"starting reproxy: {out.stderr}")
  return proxy

/-- The proxy of the session's next call: the one of its last call while that takes calls, else the one that `current`
names, else a new one. -/
def Reclient.proxy (r : Reclient) : IO FilePath :=
  r.running.atomically (m := IO) do
    if let some proxy ← get then
      if ← proxyRuns proxy then return proxy
    let proxy ← match ← currentProxy? r.home with
      | some proxy => pure proxy
      | none => withStartLock r.home do
        if let some proxy ← currentProxy? r.home then return proxy
        sweepProxies r.home
        let proxy ← r.startProxy
        IO.FS.writeFile (proxy / "published") (toString (← wallClockSecs))
        writeFileAtomic (r.home / "current") (proxy.fileName.getD "")
        return proxy
    if let some dir := r.logDir? then
      IO.FS.writeFile (dir / "reproxy.socket") ((proxy / "r").toString ++ "\n")
    set (some proxy)
    return proxy

/-- Sends no new call to `proxy`. It ends only if it never answered a call, and so serves nobody: another command may
have calls on it. With `silent`, the proxy runs and gives no answer, which the session's first call to leave it says. -/
def Reclient.leaveProxy (r : Reclient) (proxy : FilePath) (silent : Bool) : IO Unit := do
  let first ← r.running.atomically (m := IO) do
    unless (← get).any (·.toString == proxy.toString) do return false
    set (none : Option FilePath)
    return true
  if first && silent then
    eprintlnProcess s!"lake: the running reproxy in {proxy} gives no answer; no further call goes to it"
  withStartLock r.home do
    if (← (IO.FS.readFile (r.home / "current")).toBaseIO).toOption == proxy.fileName then
      removeFileIfExists (r.home / "current")
  unless ← hasAnswered proxy do endProxy proxy

/--
Whether a call goes out once more, through another proxy than `proxy`, whose token the service refused for it. Where the
service took the token before, it has ended. That happens to all the calls in flight at once, and in a long session
again and again, so each such call goes out again. A proxy that the service never accepted may have the token of a login
that is over. A session leaves one such proxy, with all its calls, and no second one: a service that refuses every token
would cost a start for each call.
-/
def Reclient.renews (r : Reclient) (proxy : FilePath) : BaseIO Bool := do
  if ← wasAccepted proxy then return true
  r.neverAccepted.modifyGet fun left? =>
    let left := left?.getD proxy
    (left.toString == proxy.toString, some left)

/-- Whether the session ended (`Reclient.leave`). -/
def Reclient.stopped (r : Reclient) : BaseIO Bool :=
  r.children.atomically (m := BaseIO) do return (← get).isNone

/-!
## The session's directory: input roots and the files that come with a run

Each call stages its action in an input root of its own (`Reclient.call`), a tree of directories and files that the call
makes, renames and removes. `rewrapper` writes the outputs that come with a run (`ReclientAction.fetched`) into that
root, and Lake may publish them only later, under the target's publication lock and after its old trace is gone, so each
waits in the session's directory. Both live in that one private directory, named by this process and this session
(`lake-re-run-files.<pid>.<n>.<random>.tmp`), with a lock file beside it (the same name and `.lock`) that the session
holds for its life. The session removes both when it ends (`Reclient.leave`). A session that starts removes those of
sessions that ended without it, as after a kill: a lock that it can take has no owner (`sweepRunFiles`). The files never
go through Lake's memory.

The directory is in `LAKE_REMOTE_EXEC_STAGING_DIR` when it is set, else in `TMPDIR` (`newStagingDir`). Whoever sets up
the machine knows which disk takes these calls fastest. gVisor reaches a pod's volumes through 9p, where they queue
behind each other: with a stand-in for the service, 3,421 modules that it had took 96 s on 8 processors with the
directory on such a volume, and 52 s with it on the sandbox's own root file system. A file that came with a run then
goes to the build folder by a copy, not a rename (`Reclient.placeFetched`).

The directory also holds the inputs that many calls of the session stage, one copy of each (`Reclient.linkShared`).
-/

def runFilesPrefix : String := "lake-re-run-files."

/-- The lock beside the directory `dir` of a session's files (`openRunFiles`). -/
def runFilesLockPath (dir : FilePath) : FilePath :=
  FilePath.mk (dir.toString ++ ".lock")

/-- Removes from `base` the directories of the files of sessions that ended (`openRunFiles`): each one whose lock this
process can take. A directory whose lock another session holds stays, in this container and in any other that shares
the directory; so does one that this process cannot remove (another user's). -/
def sweepRunFiles (base : FilePath) : BaseIO Unit := do
  let .ok entries ← base.readDir.toBaseIO | return
  for entry in entries do
    unless entry.fileName.startsWith runFilesPrefix do continue
    -- A link is no session's directory: `isDir` would follow it, and the removal would empty the directory it names
    unless (← entry.path.symlinkMetadata.toBaseIO) matches .ok {type := .dir, ..} do continue
    let lock := runFilesLockPath entry.path
    let .ok h ← (IO.FS.Handle.mk lock .append).toBaseIO | continue
    unless (← h.tryLock.toBaseIO) matches .ok true do continue
    discard <| (removeDirAllIfExists entry.path).toBaseIO
    discard <| (removeFileIfExists lock).toBaseIO
    discard <| h.unlock.toBaseIO

/-- A new private directory for a session's directory (see above): in `LAKE_REMOTE_EXEC_STAGING_DIR` when it is set
(`mktemp -d`; a folder that is not there or does not take the directory is an error that names it), else in `TMPDIR`
(`IO.FS.createTempDir`). -/
def newStagingDir : IO FilePath := do
  let some dir := (← IO.getEnv "LAKE_REMOTE_EXEC_STAGING_DIR").filter (!·.isEmpty)
    | IO.FS.createTempDir
  let fail (why : String) : IO FilePath :=
    throw (IO.userError s!"LAKE_REMOTE_EXEC_STAGING_DIR={dir}: {why}")
  unless ← (FilePath.mk dir).isDir do return ← fail "no such directory"
  match ← (runProgram "mktemp" #["-d", (FilePath.mk dir / "lake-re-new.XXXXXXXXXX").toString]).toBaseIO with
  | .ok out =>
    if out.exitCode != 0 then return ← fail s!"cannot make a directory in it: {out.stderr.trimAscii.copy}"
    return FilePath.mk out.stdout.trimAscii.copy
  | .error e => fail s!"cannot make a directory in it: {e}"

/-- This session's directory (named with `suffix`, of `uniqueTmpSuffix`), with the lock that it holds while it lives.
The lock comes first, so that no sweep takes the new directory for an ended session's, and the directory is a new private
one under its final name only once it is whole. -/
def openRunFiles (suffix : String) : IO (FilePath × IO.FS.Handle) := do
  -- Absolute, whatever the setting or `TMPDIR` says: `rewrapper` runs in a folder below it
  let temp ← IO.FS.realPath (← newStagingDir)
  try
    let base := temp.parent.getD "."
    sweepRunFiles base
    let dir := base / s!"lake-re-run-files{suffix}"
    let lock ← IO.FS.Handle.mk (runFilesLockPath dir) .append
    unless ← lock.tryLock do throw (IO.userError s!"another process holds {runFilesLockPath dir}")
    IO.FS.rename temp dir
    return (dir, lock)
  catch e =>
    discard <| (removeDirAllIfExists temp).toBaseIO
    throw e

/-- The longest wait for the end of a command's own proxy, in milliseconds. -/
def ownProxyEndMs : Nat := 10000

/--
Ends the session: kills its processes, whose calls the proxy then gives up. The service may still finish such an action
and keep the result under the action's key. The files that came with its runs and are not in place go, with their
directory and its lock. A proxy of the command's own ends too, and Lake waits for its end, since it removes the
directory. The user's proxy stays.
-/
public def Reclient.leave (r : Reclient) : IO Unit := do
  let first ← r.children.atomically (m := IO) do
    let some children ← get | return false
    set (none : Option SessionProcesses)
    for (_, child) in children do
      discard <| child.kill.toBaseIO
    return true
  if first then
    -- No call of the session puts a file in place any more (`Reclient.place`)
    discard <| (removeDirAllIfExists r.runFiles).toBaseIO
    discard <| (removeFileIfExists (runFilesLockPath r.runFiles)).toBaseIO
    discard <| r.runFilesLock.unlock.toBaseIO
  unless r.own do return
  let proxies ← (← r.home.readDir).filterMapM fun entry => do
    return if ← entry.path.isDir then some entry.path else none
  proxies.forM endProxy
  let deadline := (← IO.monoMsNow) + ownProxyEndMs
  for proxy in proxies do
    repeat
      if (← proxyPid? proxy).isNone then break
      if (← IO.monoMsNow) ≥ deadline then
        throw (IO.userError s!"reproxy at {proxySocket proxy} did not end within {ownProxyEndMs / 1000} s")
      IO.sleep 20
  removeDirAllIfExists r.home

/-- A directory for proxies of this command alone. Reclient derives the scanner's socket by substituting `reproxy` in
the whole address: the path is short and does not depend on the session's directory (`newStagingDir`). -/
def ownProxyHome : IO FilePath := do
  let out ← runProgram "mktemp" #["-d", "/tmp/lake-re.XXXXXXXXXX"]
  if out.exitCode != 0 then throw (IO.userError s!"creating reproxy socket directory: {out.stderr}")
  return FilePath.mk out.stdout.trimAscii.copy

/--
A session of this command. It starts no proxy: the first call that needs one takes or starts it (`Reclient.proxy`). A
command whose user has no private directory for proxies (`proxyBase?`) has a proxy of its own.
-/
public def Reclient.start (cfg : ReclientConfig) : IO Reclient := do
  let (service, insecure) := if cfg.endpoint.startsWith "grpcs://" then
    ((cfg.endpoint.drop 8).toString, false) else ((cfg.endpoint.drop 7).toString, true)
  let mut auth := #[]
  if insecure then auth := #["--service_no_security"]
  else
    let some helper := cfg.credentialsHelper?
      | throw (IO.userError "set LAKE_REMOTE_EXEC_CREDENTIALS_HELPER to use a TLS build service")
    auth := #[s!"--credentials_helper={← IO.FS.realPath helper}", "--use_external_auth_token"]
    if let some ca := cfg.caCert? then auth := auth.push s!"--tls_ca_cert={← IO.FS.realPath ca}"
  let binDir ← IO.FS.realPath cfg.binDir
  let rewrapper := binDir / "rewrapper"
  let base? ← proxyBase? cfg
  let proxy ← ProxyConfig.of cfg binDir (namespaces := (base?.map (·.2)).getD "") (own := base?.isNone) <|
    #[("RBE_service", service), ("RBE_instance", cfg.instanceName),
      ("RBE_service_no_security", toString insecure), ("RBE_enable_deps_cache", "false"),
      ("RBE_remote_disabled", "false"),
      ("RBE_proxy_idle_timeout", (← IO.getEnv "RBE_proxy_idle_timeout").getD proxyIdleTimeout)] ++
    (← proxyRuntime) ++ auth.map fun flag =>
      match (flag.drop 2).toString.splitOn "=" with
      | name :: value :: rest => ("RBE_" ++ name, "=".intercalate (value :: rest))
      | parts => ("RBE_" ++ parts.headD "", "true")
  let home ← match base? with
    | some (base, _) => do
      let home := base / proxy.key
      IO.FS.createDirAll home
      pure home
    | none => ownProxyHome
  try
    let suffix ← uniqueTmpSuffix
    let tag := s!"lake-re{suffix}"
    let logDir? ← cfg.logDir?.mapM fun dir => do
      let dir := dir / tag
      IO.FS.createDirAll dir
      IO.FS.realPath dir
    let (runFiles, runFilesLock) ← openRunFiles suffix
    return {
      home, tag, logDir?, binDir, rewrapper
      own := base?.isNone
      remotetool := binDir / "remotetool"
      wrapperDigest := ← if logDir?.isSome then toString <$> sha256File rewrapper else pure ""
      casFlags := #[s!"--service={service}", s!"--instance={cfg.instanceName}"] ++ auth
      proxyEnv := proxy.env
      nextSerial := ← IO.mkRef 0
      neverAccepted := ← IO.mkRef none
      runFiles, runFilesLock
      children := ← Std.Mutex.new (some {})
      running := ← Std.Mutex.new none
    }
  catch err =>
    if base?.isNone then removeDirAllIfExists home
    throw err

def writeMode (path : FilePath) (executable : Bool) : IO Unit := do
  let owner : IO.AccessRight := {read := true, write := true, execution := executable}
  let other : IO.AccessRight := {read := true, execution := executable}
  IO.setAccessRights path ⟨owner, other, other⟩

/-- Runs a process of the session to its end; `Reclient.leave` kills it. With `limit?`, Lake kills it after that many
seconds, and its standard error says so with `overdueText` (for a call, `callOverdue`). -/
def Reclient.runChild (r : Reclient) (args : IO.Process.SpawnArgs) (limit? : Option Nat := none)
    (overdueText := noAnswer) : IO IO.Process.Output := do
  let serial ← r.nextSerial.modifyGet fun n => (n, n + 1)
  let child ← r.children.atomically (m := IO) do
    let some children ← get | throw (IO.userError "the reclient session was stopped")
    let child ← spawnProc {args with stdin := .null, stdout := .piped, stderr := .piped} (inheritBuildLock := false)
    set (some (children.insert serial child))
    return child
  let overdue ← IO.mkRef false
  let timer? ← limit?.mapM fun limit => (do
    let timer ← Std.Internal.UV.Timer.mk (limit * 1000).toUInt64 false
    -- A stopped timer drops its promise, which then resolves to `none`
    BaseIO.chainTask (sync := true) (← timer.next).result? fun tick? => do
      if tick?.isNone then return
      r.children.atomically (m := BaseIO) do
        let some child := (← getThe (Option SessionProcesses)).bind (·[serial]?) | return
        overdue.set true
        discard <| child.kill.toBaseIO
    return timer : IO _).toBaseIO
  let out ← IO.asTask child.stdout.readToEnd Task.Priority.dedicated
  let (stdout, stderr) ← try
    let stderr ← child.stderr.readToEnd.toBaseIO
    pure (out.get, stderr)
  finally
    -- Remove the child before waitpid can release its PID for reuse.
    r.children.atomically (m := BaseIO) (modify (·.map (·.erase serial)))
    if let some (.ok timer) := timer? then discard <| timer.stop.toBaseIO
  let exitCode ← child.wait
  let mut stderr ← IO.ofExcept stderr
  if exitCode != 0 && (← overdue.get) then
    stderr := stderr ++ s!"\n{overdueText}{limit?.getD 0} s, and Lake ended the call"
  return {stdout := ← IO.ofExcept stdout, stderr, exitCode}

/-- How long one blob's fetch may take, in seconds. `remotetool` bounds each of its calls to the store (30 s), and
nothing else of it: the process start, the credentials helper and the connection are outside them. A fetch that hangs
holds one of the build's requests (`waitForReclient`) and every reader of that output, so Lake ends it, and the
caller's retry takes over (`RemoteExec.materialize`). -/
def fetchLimitSecs : BaseIO Nat := do
  return ((← IO.getEnv "LAKE_TEST_FETCH_LIMIT").bind (·.toNat?)).getD 300

/-- Fetches the blob `digest` to `path`, a new file in a scratch directory. It asks no proxy. -/
def fetchBlob (r : Reclient) (digest : Digest) (path : FilePath) : IO IO.Process.Output := do
  r.runChild {
    cmd := r.remotetool.toString
    args := r.casFlags ++ #["--operation=download_blob", s!"--digest={digest}",
      s!"--path={path}", "--overwrite", s!"--log_dir={r.logDir?.getD (path.parent.getD ".")}",
      "--rpc_timeouts=default=30s",
      -- the size of its pool of connections, by default 25, all opened at its start: one blob needs one
      "--max_concurrent_requests_per_conn=1"]
    env := #[("RBE_cfg", none), ("FLAG_cfg", none)]
  } (limit? := some (← fetchLimitSecs)) (overdueText := "lake: the fetch did not end within ")

/-- Puts the blob `digest` at `file`: `fill` writes the checked bytes to a new name beside it, or says why it cannot,
and the finished file replaces the one at `file`, unless the session was stopped. `source` begins the log's line. -/
def Reclient.place (r : Reclient) (digest : Digest) (file : FilePath) (executable : Bool) (source : String)
    (fill : FilePath → IO (Except String Unit)) : IO (Except String Unit) := do
  let parent := file.parent.getD "."
  IO.FS.createDirAll parent
  let serial ← r.nextSerial.modifyGet fun n => (n, n + 1)
  let scratch := parent / s!".{r.tag}-{serial}"
  IO.FS.createDir scratch
  let temp := scratch / "blob"
  try
    if let .error why ← fill temp then return .error why
    writeMode temp executable
    let published ← r.children.atomically (m := IO) do
      if (← getThe (Option SessionProcesses)).isNone then return false
      IO.FS.rename temp file
      return true
    unless published do return .error "the reclient session was stopped before publishing the download"
    if let some logDir := r.logDir? then
      let line := s!"lake: {source} {file} ({digest.size} bytes, {digest})"
      IO.FS.writeFile (logDir / s!"fetch-{serial}.log") (line ++ "\n")
      eprintInfoProcess line
    return .ok ()
  finally
    IO.FS.removeDirAll scratch

/-- Download and check a blob before replacing its destination. -/
public def Reclient.download (r : Reclient) (digest : Digest) (file : FilePath)
    (executable : Bool) : IO (Except String Unit) :=
  r.place digest file executable "fetched" fun temp => do
    let out ← fetchBlob r digest temp
    if out.exitCode != 0 then return .error out.stderr
    let data ← temp.metadata
    let actual ← sha256File temp
    if actual.hex != digest.hash || data.byteSize != digest.size.toUInt64 then
      return .error s!"downloaded {file} does not match {digest}"
    return .ok ()

/-- `Reclient.download` for a blob that came with the run that made it (`ReclientAction.fetched`), and waits in this
session's directory (`Reclient.runFiles`) at `source`. Lake moves it to the scratch name beside its destination and
checks it there, against the digest of the action's result, before the rename puts it in place: the check of
`Reclient.place` is the only way into the build folder. The file at `source` goes, placed or not; with `keep`, Lake
takes a copy, and `source` stays (another output that has the same blob and is in place). -/
public def Reclient.placeFetched (r : Reclient) (digest : Digest) (source : FilePath) (file : FilePath)
    (executable : Bool) (keep := false) : IO (Except String Unit) := do
  try
    r.place digest file executable "took from its run" fun temp => do
      unless ← source.pathExists do
        return .error s!"the file of {file} that came with its run is gone"
      let moved ← if keep then pure false else do
        let renamed ← (IO.FS.rename source temp).toBaseIO
        pure (renamed matches .ok _)
      -- Not moved: another file system holds the run's files, or another output has them
      unless moved do
        if let .error e ← (copyFile source temp).toBaseIO then return .error (toString e)
      let data ← temp.metadata
      let actual ← sha256File temp
      if actual.hex != digest.hash || data.byteSize != digest.size.toUInt64 then
        return .error s!"{file}, which came with its run, does not match {digest}"
      return .ok ()
  finally
    unless keep do discard <| (removeFileIfExists source).toBaseIO

/-- Whether each component of `bytes` from `i` on (between `/`) is a name, not empty, `.` or `..`, and none of them has a
character that ends a path in the client's lists. `part` is what the component before `i` holds: that many dots and nothing
else, or, as 3, a name. A call checks each of its inputs, so this is one pass over the bytes. -/
def isRemoteName (bytes : ByteArray) (i : Nat := 0) (part : UInt8 := 0) : Bool :=
  if h : i < bytes.size then
    let b := bytes[i]
    if b == '/'.toUInt8 then
      part == 3 && isRemoteName bytes (i + 1)
    else if b == ','.toUInt8 || b == ';'.toUInt8 || b == '\n'.toUInt8 || b == '\r'.toUInt8 then
      false
    else
      isRemoteName bytes (i + 1) (if b == '.'.toUInt8 && part < 3 then part + 1 else 3)
  else
    part == 3

def remoteName (name : String) : IO FilePath := do
  let path := FilePath.mk name
  if path.isAbsolute || !isRemoteName name.toUTF8 then
    throw (IO.userError s!"invalid reclient path: {name}")
  return path

public inductive ReclientInputBody
  /-- With `shared`, many calls of the session stage the same bytes, those of `expected?` (`Reclient.linkShared`). -/
  | file (path : FilePath) (executable? : Option Bool := none) (expected? : Option Digest := none)
    (shared : Bool := false)
  | text (bytes : ByteArray) (executable : Bool)
  | digest (digest : Digest)

public structure ReclientInput where
  rel : String
  body : ReclientInputBody

/-- The name of the action's working directory in the execution root. -/
def wdLabel : String := "w"

/-- Inputs of an action that the service has by digest, as the lines of the client's list of them
(`--virtual_inputs_list_paths`): the files `stem.EXT` of one module. Many actions of a build have the same ones, so the
build makes the text once for all of them (`ReclientInputBlock.of?`), with each name checked. -/
public structure ReclientInputBlock where
  stem : String
  lines : String
  deriving Inhabited

/-- The block of `files`, by name and digest; `none` if one is not named `stem.EXT`, or its name cannot stand in the
client's list (`remoteName`). -/
public def ReclientInputBlock.of? (stem : String) (files : Array (String × Digest)) : Option ReclientInputBlock := do
  let mut lines := ""
  for (rel, digest) in files do
    let ext ← rel.dropPrefix? (stem ++ ".")
    guard (!ext.toString.contains '/' && !(FilePath.mk rel).isAbsolute && isRemoteName rel.toUTF8)
    lines := lines ++ s!"path={wdLabel}/{rel},digest={digest}\n"
  return {stem, lines}

/-- The files of the block, by the names in the working directory. -/
public def ReclientInputBlock.files (b : ReclientInputBlock) : Array (String × Digest) :=
  (b.lines.splitOn "\n").toArray.filterMap fun line => do
    let [path, digest] := line.splitOn ",digest=" | none
    return ((← path.dropPrefix? s!"path={wdLabel}/").toString, ← Digest.ofString? digest)

/-- Whether one of the block's files has the name `rel`. -/
def ReclientInputBlock.has (b : ReclientInputBlock) (rel : String) : Bool :=
  rel.startsWith b.stem && b.files.any (·.1 == rel)

public structure ReclientAction where
  argv : Array String
  env : Array (String × String)
  platform : String
  timeoutSecs : Nat
  /-- How long the action can take beside its run of at most `timeoutSecs`, in seconds: its wait for a worker, and its
  transfers. `reproxy` gives up after both. -/
  waitSecs : Nat := 30
  inputs : Array ReclientInput
  /-- More inputs, which the service has by digest. -/
  blocks : Array ReclientInputBlock := #[]
  /-- Additional physical names paired with their already staged source paths. -/
  inputAliases : Array (String × String) := #[]
  inputDirs : Array String
  outputs : Array String
  /-- The outputs that come with the run (`--download_regex`): `rewrapper` fetches them before it returns, whether the
  service ran the action or had its result, so that Lake starts no process for each. A failed action brings none. If the
  service has lost one, the run fails although its log has the result (`ReclientLog.lostFetch`). -/
  fetched : Array String := #[]
  skipCache : Bool := false
  /-- Store no action-cache entry of the result (`--remote_update_cache=false`: reclient sets the Action's
  `do_not_cache` for a remote execution). -/
  doNotCache : Bool := false
  invocationId : String := ""
  clientLabel : String := ""
  target : String := ""

public structure ReclientResult where
  output : IO.Process.Output
  actionLog : Except String ReclientLog
  /-- Whether the proxy answered the call: `rewrapper` then wrote the action's log. -/
  answered : Bool
  missing : Array Digest
  /-- Those of `ReclientAction.fetched` that came, by name, each in a file of its own in this session's directory
  (`Reclient.runFiles`). Lake has not checked them yet: `Reclient.placeFetched` does, and removes the file. The caller
  removes those it does not place (`ReclientResult.dropFetched`). -/
  fetched : Array (String × FilePath) := #[]

/-- Removes the files that came with the run and were not placed. -/
public def ReclientResult.dropFetched (result : ReclientResult) : BaseIO Unit :=
  result.fetched.forM fun (_, file) => discard <| (removeFileIfExists file).toBaseIO

/-- The regular expression (Go's syntax) that matches each of `names` whole and nothing else; `""`, which selects no
output, for none. -/
def downloadRegex (names : Array String) : String :=
  if names.isEmpty then "" else
    let escape (name : String) := name.foldl (init := "") fun s c =>
      if c.val < 128 && !c.isAlphanum && c != '/' && c != '_' then (s.push '\\').push c else s.push c
    s!"^({String.intercalate "|" (names.map escape).toList})$"

def outputDirs (a : ReclientAction) : Array String := Id.run do
  let mut dirs := a.inputDirs
  for name in a.outputs do
    let some parent := (FilePath.mk name).parent | continue
    let dir := parent.toString
    unless dir.isEmpty || dir == "." || dirs.contains dir ||
        a.inputs.any (·.rel.startsWith (dir ++ "/")) ||
        a.blocks.any (·.stem.startsWith (dir ++ "/")) ||
        a.inputAliases.any (·.1.startsWith (dir ++ "/")) do
      dirs := dirs.push dir
  return dirs

/-- Gives the new path `dest` the bytes of `file`, which many calls of the session stage: a hard link to the session's
own copy of them in `runFiles`, which the first call makes and checks against `digest`. Nothing writes to a staged
input. `false` if there can be no link, as on a file system that has none: the call then makes its own copy. -/
def Reclient.linkShared (r : Reclient) (file : FilePath) (digest : Digest) (executable : Bool) (dest : FilePath) :
    IO Bool := do
  let copy := r.runFiles / s!"shared-{digest.hash}-{executable}"
  let link : BaseIO Bool := return (← (IO.FS.hardLink copy dest).toBaseIO) matches .ok _
  IO.FS.createDirAll dest.parent.get!
  if ← link then return true
  let data ← IO.FS.readBinFile file
  unless data.size == digest.size && (sha256Bytes data).hex == digest.hash do return false
  let serial ← r.nextSerial.modifyGet fun n => (n, n + 1)
  let pending := r.runFiles / s!"{serial}"
  try
    writeBinFileFlushed pending data
    writeMode pending executable
    IO.FS.rename pending copy
  catch e =>
    discard <| (removeFileIfExists pending).toBaseIO
    throw e
  link

/-- One call of the action through the proxy in `proxy` (`Reclient.proxy`), staged in the new directory `temp`. -/
def runStaged (r : Reclient) (proxy : FilePath) (a : ReclientAction) (temp : FilePath) : IO ReclientResult := do
  let pending := temp / "input"
  let cwd := pending / wdLabel
  IO.FS.createDirAll cwd
  let mut physical := #[]
  let mut fileNames : Std.HashSet String := {}
  let mut virtualDigests := #[]
  let virtualList := temp / "virtual-inputs"
  let virtual ← IO.FS.Handle.mk virtualList .write
  let mut seed := ""
  for dir in outputDirs a do
    IO.FS.createDirAll (cwd / (← remoteName dir))
    physical := physical.push s!"{wdLabel}/{dir}"
    seed := seed ++ s!"directory {dir}\n"
  let mut stems : Std.HashSet String := {}
  for b in a.blocks do
    if stems.contains b.stem then
      throw (IO.userError s!"duplicate reclient input paths: {b.stem}")
    stems := stems.insert b.stem
    virtual.putStr b.lines
  for i in a.inputs do
    if fileNames.contains i.rel || a.blocks.any (·.has i.rel) then
      throw (IO.userError s!"duplicate reclient input path: {i.rel}")
    fileNames := fileNames.insert i.rel
    let rel := s!"{wdLabel}/{i.rel}"
    let dest := cwd / (← remoteName i.rel)
    let write (data : ByteArray) (executable : Bool) (expected? : Option Digest := none) := do
      let hash := sha256Bytes data
      if let some expected := expected? then
        unless data.size == expected.size && hash.hex == expected.hash do
          throw (IO.userError s!"staged input {i.rel} does not match {expected}")
      IO.FS.createDirAll dest.parent.get!
      writeBinFileFlushed dest data
      writeMode dest executable
      return s!"{hash} {executable}"
    let contents ← match i.body with
      | .digest d =>
        virtual.putStrLn s!"path={rel},digest={d}"
        virtualDigests := virtualDigests.push (rel, d)
        pure ""
      | .text bytes executable =>
        physical := physical.push rel
        write bytes executable
      | .file file executable? expected? shared =>
        physical := physical.push rel
        let executable ← match executable? with
          | some v => pure v
          | none =>
            let mode ← Lean.ModuleUsage.fileMode file
            pure ((mode.getD 0 &&& 0x40) != 0)
        let linked ← match expected? with
          | some expected => if shared then r.linkShared file expected executable dest else pure false
          | none => pure false
        if linked then pure s!"{(expected?.map (·.hash)).getD ""} {executable}"
        else write (← IO.FS.readBinFile file) executable expected?
    unless contents.isEmpty do seed := seed ++ s!"file {rel} {contents}\n"
  for (name, source) in a.inputAliases do
    if fileNames.contains name || a.blocks.any (·.has name) then
      throw (IO.userError s!"duplicate reclient input path: {name}")
    unless fileNames.contains source do
      throw (IO.userError s!"no staged source {source} for reclient input alias {name}")
    let dest := cwd / (← remoteName name)
    let staged := cwd / (← remoteName source)
    IO.FS.createDirAll dest.parent.get!
    -- Both names must come from the same snapshot, even if the caller edits the source.
    if let .error _ ← (IO.FS.hardLink staged dest).toBaseIO then
      copyFile staged dest
      let mode ← Lean.ModuleUsage.fileMode staged
      writeMode dest (mode.getD 0 &&& 0o100 != 0)
    fileNames := fileNames.insert name
    physical := physical.push s!"{wdLabel}/{name}"
    seed := seed ++ s!"alias {name} {source}\n"
  let mut outputs := #[]
  for output in a.outputs do
    let _ ← remoteName output
    outputs := outputs.push s!"{wdLabel}/{output}"
  virtual.flush
  if a.inputs.isEmpty && physical.isEmpty then
    physical := #[wdLabel]
  let physicalList := temp / "input-paths"
  let inlinePhysical ← do
    let handle ← IO.FS.Handle.mk physicalList .write
    let mut inlinePaths := #[]
    for rel in physical do
      if rel.any Char.isWhitespace then
        inlinePaths := inlinePaths.push rel
      else
        handle.putStrLn rel
    handle.flush
    pure inlinePaths
  let root := temp / (sha256Bytes seed.toUTF8).hex
  IO.FS.rename pending root
  let log := match r.logDir? with
    | some logDir => logDir / (temp.fileName.getD "action" ++ ".log")
    | none => temp / "action.log"
  -- A proxy that is gone is found out after `dial_timeout` (stock: 3 minutes), and `Reclient.run` takes another one
  let args := #[s!"--server_address={proxySocket proxy}", "--dial_timeout=10s",
    "--exec_strategy=remote", "--offline=false", "--compare=false",
    s!"--exec_root={root}", s!"--inputs={String.intercalate "," inlinePhysical.toList}",
    s!"--input_list_paths={physicalList}",
    "--virtual_inputs=", s!"--virtual_inputs_list_paths={virtualList}",
    s!"--output_files={String.intercalate "," outputs.toList}", "--output_directories=", "--log_env=false",
    s!"--env_var_allowlist={String.intercalate "," (a.env.map (·.1)).toList}", s!"--platform={a.platform}",
    s!"--exec_timeout={a.timeoutSecs}s", s!"--reclient_timeout={a.timeoutSecs + a.waitSecs}s",
    s!"--remote_accept_cache={!a.skipCache}", "--download_outputs=false",
    s!"--download_regex={downloadRegex a.fetched}",
    s!"--invocation_id={a.invocationId}", s!"--correlated_invocations_id={a.clientLabel}",
    "--tool_name=lake", s!"--command_id={a.target}",
    s!"--action_log={log}", s!"--log_dir={r.logDir?.getD temp}"] ++
    (if a.doNotCache then #["--remote_update_cache=false"] else #[]) ++ #["--"] ++ a.argv
  if r.logDir?.isSome then
    let line := s!"lake: launching {r.rewrapper} sha256:{r.wrapperDigest} for {a.target} (exec_root={root})"
    IO.FS.writeFile (log.addExtension "launch") (line ++ "\n")
    eprintInfoProcess line
  let output ← r.runChild {
    cmd := r.rewrapper.toString, args, cwd := some (root / wdLabel)
    env := (a.env.map fun (name, value) => (name, some value)) ++ #[("RBE_cfg", none), ("FLAG_cfg", none)] ++
      (← wrapperRuntime)
  } (limit? := some (a.timeoutSecs + a.waitSecs + (← callMarginSecs)))
  let (actionLog, answered) ← match ← (IO.FS.readFile log).toBaseIO with
    | .ok contents => pure (parseReclientLog contents, true)
    | .error err =>
      pure (.error s!"{noActionLog} and ended with exit code {output.exitCode}: {err}", false)
  let missing := if output.exitCode == 0 then #[] else Id.run do
    let virtualDigests := virtualDigests ++
      a.blocks.flatMap fun b => b.files.map fun (rel, digest) => (s!"{wdLabel}/{rel}", digest)
    let text := output.stderr ++ (actionLog.toOption.map (·.message)).getD ""
    if text.contains "no such file or directory" then
      return virtualDigests.filterMap fun (p, d) => if text.contains p then some d else none
    -- The remote execution API names a lost input in a `MISSING` violation of a failed precondition. Go writes the code
    -- `NOT_FOUND` as `NotFound` in the service's status, which only the action log's `REMOTE_ERROR` message holds, at its
    -- start (`statusCode?`)
    let status := (actionLog.toOption.filter (·.status == "REMOTE_ERROR") |>.map (·.message)).getD ""
    if text.contains "NOT_FOUND" || statusCode? status == some "NotFound" || text.contains "MISSING" then
      return virtualDigests.filterMap fun (_, d) => if text.contains d.hash then some d else none
    return #[]
  -- The call's root goes when it returns: what came with the run moves out of it, without a copy
  let fetched ← a.fetched.filterMapM fun (name : String) => do
    let source := root / wdLabel / name
    unless ← source.pathExists do return none
    let serial ← r.nextSerial.modifyGet fun n => (n, n + 1)
    let parked := r.runFiles / s!"{serial}"
    let .ok () ← (IO.FS.rename source parked).toBaseIO | return none
    return some (name, parked)
  return {output, actionLog, answered, missing, fetched}

/--
One call of the action through the proxy in `proxy`, in an execution root of its own. No two calls may have one path, in
this process or another, for the life of the proxy. The root's name has the process, a count and 64 random bits, and
below it the digest of the inputs (`runStaged`).
* The proxy keeps the digest of each path it read. An edited source at an old path would be sent with its old digest,
  and the old text's result recorded under the new key.
* It can still write the outputs that come with the run (`ReclientAction.fetched`) after its command was killed. Such a
  late write makes its own path again at most, which nobody reads.
* A second call of an action finds nothing that the first one's proxy wrote before it ended.
-/
def Reclient.call (r : Reclient) (proxy : FilePath) (a : ReclientAction) : IO ReclientResult := do
  -- In the session's private directory: what comes with the run moves out by a rename, and a later session sweeps what
  -- a killed one leaves (`sweepRunFiles`)
  let temp := r.runFiles / s!"call{← uniqueTmpSuffix}"
  IO.FS.createDir temp
  try
    let own := temp / s!"run{← uniqueTmpSuffix}"
    IO.FS.createDir own
    runStaged r proxy a own
  finally
    -- The proxy can remove its own temporary files after rewrapper returns.
    removeDirAllIfExists temp

/-- Notes in the directory of `proxy` that it answered, and whether the service took its token. -/
def ReclientResult.note (result : ReclientResult) (proxy : FilePath) : IO Unit := do
  noteAnswered proxy
  if let .ok log := result.actionLog then
    if #["SUCCESS", "CACHE_HIT", "NON_ZERO_EXIT", "TIMEOUT"].contains log.status then noteAccepted proxy

/--
Runs the action through the user's proxy. A call that the proxy did not answer ran nothing that Lake could know of: when
that proxy is gone, or answered before and does not now, the action goes out once more through another one. The service
takes the same action twice without harm: its result has the action's key, or is stored nowhere. A proxy that never
answered a call is left (`Reclient.leaveProxy`), and the call's error stands: the service or the credentials failed, and
another start would fail as well. A service that refuses the proxy's token also gets the action once more
(`Reclient.renews`): the credentials helper may have given a token without its expiry time, which the proxy then never
renews. The same goes for a call that the proxy did not send, since the helper failed when it asked for the next token,
which it does five minutes before the end of the old one.

A signal that ends `rewrapper` itself, as for lack of memory, says nothing of the proxy: the action goes out once more
through the same one, if that still runs.

A proxy that runs and is stuck holds no build for ever. A call that finds it so ends by itself: `rewrapper` gives a new
connection 20 s. A call that it holds already ends `callMarginSecs` after the proxy's own time limit, and does not go
out again: the build has waited for as long as one action may take. Either way no later call goes to that proxy.
-/
public def Reclient.run (r : Reclient) (a : ReclientAction) : IO ReclientResult := do
  let proxy ← r.proxy
  let result ← r.call proxy a
  let denied := match result.actionLog with
    | .ok log => log.status == "REMOTE_ERROR" && log.message.contains "Unauthenticated"
    | .error _ => false
  -- `IO.Process.Child.wait` gives 128 and the signal's number
  let killed := !result.answered && result.output.exitCode > 128
  let again ← if result.answered then
      result.note proxy
      if denied then r.renews proxy else pure false
    else if refusedCall result.output.stderr || (← r.stopped) then
      return result
    else if callOverdue result.output.stderr then
      pure false
    else
      pure (killed || !(← proxyRuns proxy) || (← hasAnswered proxy))
  if result.answered && !again then return result
  unless killed && again do
    r.leaveProxy proxy (silent := !result.answered && (← hasAnswered proxy) && (← proxyRuns proxy))
  unless again do return result
  result.dropFetched
  let proxy ← r.proxy
  let result ← r.call proxy a
  if result.answered then result.note proxy
  return result
