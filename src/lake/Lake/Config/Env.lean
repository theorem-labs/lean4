/-
Copyright (c) 2022 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.Cache
public import Lake.Config.InstallPath
public import Lake.Util.TrustedFile
import Init.System.Platform
import Init.Data.String.Legacy
import Init.Data.Array.QSort
import Init.Data.List.Basic
import Lean.Util.ToolchainDigest

open System
open Lean hiding SearchPath

/-! # Lake's Environment
Definitions related to a Lake environment.
A Lake environment is computed on Lake's startup from
user-specified CLI options and the process environment.
-/

namespace Lake

/-- Whether to wait for an unavailable build service or fail the build. Neither mode runs a compile locally. -/
public inductive RemoteFallback
  | wait
  | fail
  deriving Inhabited, DecidableEq, Repr

/-- The default of `LAKE_REMOTE_EXEC_TIMEOUT`, in seconds. -/
public def defaultRemoteTimeoutSecs : Nat := 3600

/-- The largest value of `LAKE_REMOTE_EXEC_TIMEOUT` and of `LAKE_REMOTE_EXEC_WORKER_WAIT`, in seconds. -/
public def maxRemoteTimeoutSecs : Nat := 21600

/-- The default of `LAKE_REMOTE_EXEC_WORKER_WAIT`, in seconds. -/
public def defaultRemoteWorkerWaitSecs : Nat := 600

/-- The default of `LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT`, in seconds: the 300 seconds for which the service's frontend
trusts its own answer that the store holds a blob, and 10 more. -/
public def defaultRemoteInputLossWaitSecs : Nat := 310

/-- The default of `LAKE_REMOTE_EXEC_MAX_REQUESTS`. Each request holds a process of the client while it is out, so three
builds at once on one machine must have room for three times as many. -/
public def defaultRemoteMaxRequests : Nat := 256

/-- The build service settings of this Lake process (`LAKE_REMOTE_EXEC*`, contract C5.1). -/
public structure RemoteExecConfig where
  endpoint : String
  instanceName : String := "lean"
  toolchain? : Option String := none
  sysroot? : Option System.FilePath := none
  cc : System.FilePath := "/usr/bin/cc"
  path : String := "/theorem/llvm-bin:/usr/local/bin:/usr/bin:/bin"
  reclientDir : System.FilePath := "/usr/local/lib/reclient"
  credentialsHelper? : Option System.FilePath := none
  caCert? : Option System.FilePath := none
  reclientLogDir? : Option System.FilePath := none
  /-- Where this user's proxies are, instead of the default place (`RemoteExec.proxyBase?`). -/
  proxyDir? : Option System.FilePath := none
  /-- Lake's static launcher of remote Lean actions, when `LAKE_REMOTE_EXEC_STATIC_LAUNCHER` names one other than
  `bin/lake-launch` beside this Lake (`remoteLauncher`). -/
  launcher? : Option System.FilePath := none
  /-- The value of `LAKE_REMOTE_EXEC_LAUNCHER`, which Lake does not read (images set it to the launcher of older Lakes);
  a build says once, at verbose level, that it is ignored. -/
  ignoredLauncher? : Option String := none
  clientLabel : String := ""
  largeModules : List String := []
  fallback : RemoteFallback := .fail
  log? : Option System.FilePath := none
  skipCache : Bool := false
  /-- Leave service outputs on the service until a local reader needs them (`LAKE_REMOTE_EXEC_LAZY=1`). -/
  lazy : Bool := false
  /-- The longest a service action may run, in seconds (`LAKE_REMOTE_EXEC_TIMEOUT`). -/
  timeoutSecs : Nat := defaultRemoteTimeoutSecs
  /-- The largest class of worker memory that Lake sends an action to because a smaller worker had too little memory for
  it: `std` (never), `large` or `xlarge` (`LAKE_REMOTE_EXEC_MAX_MEMORY`). -/
  maxMemory : String := "xlarge"
  /-- How long such an action waits for a first worker of that class to answer, in seconds
  (`LAKE_REMOTE_EXEC_WORKER_WAIT`). -/
  workerWaitSecs : Nat := defaultRemoteWorkerWaitSecs
  /-- How long after its first such answer a request whose worker did not find an input goes out the last time, in
  seconds (`LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT`, `withInputLossResend`). -/
  inputLossWaitSecs : Nat := defaultRemoteInputLossWaitSecs
  /-- How many requests to the service this process has out at once (`LAKE_REMOTE_EXEC_MAX_REQUESTS`). -/
  maxRequests : Nat := defaultRemoteMaxRequests
  deriving Inhabited, Repr

/--
The digest of the build service's toolchain image, as 64 hex digits, if `LAKE_REMOTE_EXEC_TOOLCHAIN` names the image by
one (`sha256:` and 64 lowercase hex digits). `none` for any other name, such as a tag, which can name another image later:
nothing made in that image is keyed, since no key could tell the two images apart. Everything that depends on the image
takes it from here: the checks of toolchain files (`Env.serviceImage?`), the usage store and `lake decide` (the same), a
module's read record (`Module.serviceReads`) and a native artifact's key (`NativeAction.fetch`).
-/
public def RemoteExecConfig.imageDigest? (cfg : RemoteExecConfig) : Option String := do
  let t ← cfg.toolchain?
  let hex := (t.drop 7).toString
  guard <| t.startsWith "sha256:" && hex.length == 64 && hex.all fun c => c.isDigit || ('a' ≤ c && c ≤ 'f')
  return hex

/-- A Lake environment. -/
public structure Env where
  /-- The Lake installation of the environment. -/
  lake : LakeInstall
  /-- The Lean installation of the environment. -/
  lean : LeanInstall
  /-- The Elan installation (if any) of the environment. -/
  elan? : Option ElanInstall
  /-- The Reservoir API endpoint URL (e.g., `https://reservoir.lean-lang.org/api/v1`). -/
  reservoirApiUrl : String
  /-- Overrides the detected Lean's githash as the string Lake uses for Lean traces. -/
  githashOverride : String
  /-- A name-to-URL mapping of URL overrides for the named packages. -/
  pkgUrlMap : NameMap String
  /--
  Whether to disable downloading build caches for packages. Set via `LAKE_NO_CACHE`.
  Can be overridden on a per-command basis with`--try-cache`.
  -/
  noCache : Bool
  /-- Whether the Lake artifact cache should be enabled by default (i.e., `LAKE_ARTIFACT_CACHE`). -/
  enableArtifactCache? : Option Bool
  /-- Whether to restore all artifacts from the Lake cache by default (i.e., `LAKE_RESTORE_ARTIFACTS`). -/
  restoreAllArtifacts? : Option Bool
  /--
  The variables of Lake's environment that a module's compile is given (i.e., `LAKE_LEAN_ENV`: their names, separated
  by commas), each with its value, in the order of their names. A named variable that is not set is not given. A compile
  gets no other variable but `LEAN_PATH`, which Lake sets (`Lake.compileLeanModule`, and the build service's request),
  and these pairs are part of each module's key (`ModulePreSetup.localTrace`): a compile's key covers every input it is
  given, so its environment is fixed except for what is declared here.
  -/
  leanEnv : Array (String × String) := #[]
  /-- Check promoted traces against empty-state recursion (`LAKE_RETRACE_VERIFY`). -/
  verifyRetrace : Bool := false
  /-- Log retrace CPU, snapshot CPU and closed-summary coverage (`LAKE_RETRACE_TRACE`). -/
  traceRetrace : Bool := false
  /--
  Whether the builds of this Lake keep no module (`LAKE_USAGE_KEEP=off`): a stale module that has stored compiles is
  compared with none of them and compiles, with the rule `keep-off` (`Module.usageDecision`). A module whose trace is up to date is replayed as always,
  and no store's control (`ctl/cutoff`) changes. The build's results leave their entries in the usage store as always, so
  that a later build can keep them.
  -/
  usageKeepOff : Bool := false
  /--
  Whether the builds of this Lake write no entry to the usage store (`LAKE_KEEP_ENTRIES=off`), neither for a result of
  the build service (`Module.noteServiceRecords`) nor for a local compile (`Module.buildLean`): for a build whose store
  no later build reads, e.g., a grade in a machine of its own. Only with `usageKeepOff`; `Env.compute` refuses it alone.
  No key and no compile's environment has it.
  -/
  usageEntriesOff : Bool := false
  /--
  Whether Lake gives the workspaces of one user on one mount one shared artifact cache when `LAKE_CACHE_DIR` is unset
  (i.e., `LAKE_CACHE_PER_MOUNT`, off unless set to a true value; see `Lake.mountCache?`).
  -/
  cachePerMount : Bool := false
  /--
  The minutes an artifact of a shared cache must be linked by no workspace before `lake cache evict` removes it (i.e.,
  `LAKE_CACHE_EVICT_MINUTES`). Set, a Lake process on a shared cache starts a detached eviction at most once an hour
  (`Lake.startCacheEviction`); unset, none starts, and `lake cache evict` takes a day.
  -/
  cacheEvictMinutes? : Option Nat := none
  /-- Whether `LAKE_CACHE_DIR` is set, empty or not. -/
  cacheDirSet : Bool := false
  /-- Whether the system cache has been disabled (`LAKE_CACHE_DIR` is set but empty). -/
  noSystemCache : Bool := false
  /--
  The directory for the Lake cache. Customized by `LAKE_CACHE_DIR`.

  If `none`, no suitable system directory for the cache exists.
  -/
  lakeCache? : Option Cache := none
  /--
  The directory for the Lake cache. Customized by `LAKE_CACHE_DIR`.

  Unlike `lakeCache?`, this excludes the toolchain directory from consideration.

  If `none`, no suitable system directory for the cache exists.
  -/
  lakeSystemCache? : Option Cache := none
  /--
  The path to the system Lake configuration (i.e., `LAKE_CONFIG`; else the usage-store default of
  `remoteCacheSettings`, else `~/.lake/config.toml`).
  -/
  lakeConfig? : Option FilePath
  /--
  The bytes of `lakeConfig?` when it is the usage-store defaults' configuration, read through the
  descriptor that its trust check examined (`remoteCacheSettings`); `loadLakeConfig` takes them and
  never reads that path again.
  -/
  lakeConfigBytes? : Option ByteArray := none
  /-- The authentication key for cache uploads (i.e., `LAKE_CACHE_KEY`). -/
  cacheKey? : Option String
  /-- The base URL for artifact uploads and downloads from the cache (i.e., `LAKE_CACHE_ARTIFACT_ENDPOINT`). -/
  cacheArtifactEndpoint? : Option String
  /-- The base URL for revision uploads and downloads from the cache (i.e., `LAKE_CACHE_REVISION_ENDPOINT`). -/
  cacheRevisionEndpoint? : Option String
  /-- The name of the cache service (i.e., `LAKE_CACHE_SERVICE`). -/
  cacheService? : Option CacheServiceName
  /--
  The shell command that prints the bearer token of the remote cache service
  (i.e., `LAKE_CACHE_TOKEN_CMD`, else the usage-store default of `remoteCacheSettings`; see
  `CacheToken.get?`).
  Lake does not add it to `baseVars`; a process Lake starts inherits it from Lake's own
  environment, as it does `LAKE_CACHE_KEY`. The token itself is never passed on. The command runs
  in a session of its own (so a Ctrl-C that stops Lake does not stop it), and Lake kills it after
  60 seconds.
  -/
  cacheTokenCmd? : Option String := none
  /--
  Whether the token command is the usage-store defaults' script (`remoteCacheSettings`), which no
  caller chose: Lake then sends its token only to the default service's hosts
  (`Lake.Usage.StoreSelection.urlSendsToken`).
  -/
  cacheTokenDefault : Bool := false
  /--
  The name of the `s3` cache service that the cache token is sent to (i.e., `LAKE_REMOTE_CACHE`,
  else the usage-store default of `remoteCacheSettings`).
  Lake does not add it to `baseVars`; a process Lake starts inherits it from Lake's own
  environment.
  -/
  remoteCache? : Option String := none
  /--
  The build service settings of this Lake process (`LAKE_REMOTE_EXEC*`, contract C5.1), if service
  mode is on. Lake does not add these to `baseVars`; a process Lake starts inherits them from
  Lake's own environment, as it does `LAKE_REMOTE_CACHE`.
  -/
  remoteExec? : Option RemoteExecConfig := none
  /--
  Whether builds queue the outputs they compile for upload to the `LAKE_REMOTE_CACHE` service by
  `lake cache push` (i.e., `LAKE_REMOTE_CACHE_QUEUE`; see `Cache.pushQueueFile`). Lake does not
  add it to `baseVars`.
  -/
  remoteCacheQueue : Bool := false
  /--
  Whether a build that queues its outputs (see `remoteCacheQueue`) enables the claim and
  build-following-push mechanism (i.e., `LAKE_REMOTE_CACHE_CLAIMS`, on unless set to a false
  value; see `Lake.Build.Claim`). It starts one detached `lake cache push` that follows the
  build after its first queued output. It physically claims inputs only when
  `LAKE_CLAIM_SLOTS` is set; otherwise it queues and pushes without a claim. Lake does not add it
  to `baseVars`.
  -/
  remoteCacheClaims : Bool := true
  /--
  How long a claim may go without a rewrite before a waiting build takes it over, in seconds
  (i.e., `LAKE_CLAIM_TAKEOVER_SECS`, 600 unless set to another positive number).
  Lake does not add it to `baseVars`.
  -/
  claimTakeoverSecs : Nat := 600
  /--
  How long a build leaves an input that another build of the same targets should claim, in
  seconds (i.e., `LAKE_CLAIM_DEFER_SECS`, 15 unless set to another number; 0 leaves none). Each
  build that takes claims gives every input it is about to compile to one of the builds it has
  seen, by the input's hash, and compiles only its own; it takes one of another build's inputs
  after that build has left it unclaimed for this long, so a build that stops costs the others
  only this wait (see `Lake.Build.Claim`). Lake does not add it to `baseVars`.
  -/
  claimDeferSecs : Nat := 15
  /--
  How many compiles of inputs must already run before a build claims the next input and waits for
  other builds, or `none` (the default) for a build that claims no input (i.e.,
  `LAKE_CLAIM_SLOTS`, unset by default; `0` claims every input). A build that claims nothing
  still queues its outputs and pushes them.

  Claims are off by default because they were measured to cost wall time on both machines: on the
  Task 6 targets (1,679 compiles) two machines took 263-266 s against 250-254 s for the faster
  machine alone, and with four workers each (a saturated build) 412-422 s against 394-400 s, with
  about a third of the inputs compiled on both. A build that waits for another build only wins
  when it cannot compile more at once, and every claim request and every wait lies on its path
  (see `Lake.Build.Claim`). Lake does not add it to `baseVars`.
  -/
  claimSlots : Option Nat := none
  /--
  The shell with which a build that takes claims starts its detached `lake cache push` (i.e.,
  `LAKE_PUSH_SHELL`, `/bin/bash` unless set). It must be able to close every descriptor by
  number; where it does not exist, the build runs the push in the foreground at its end (see
  `Lake.Build.Claim`). Lake does not add it to `baseVars`.
  -/
  pushShell : FilePath := "/bin/bash"
  /-- The initial Lean library search path of the environment (i.e., `LEAN_PATH`). -/
  initLeanPath : SearchPath
  /-- The initial Lean source search path of the environment (i.e., `LEAN_SRC_PATH`). -/
  initLeanSrcPath : SearchPath
  /-- The initial shared library search path of the environment. -/
  initSharedLibPath : SearchPath
  /-- The initial binary search path of the environment (i.e., `PATH`). -/
  initPath : SearchPath
  /--
  The preferred toolchain of the environment. May be empty.

  Either `ELAN_TOOLCHAIN` or, if none, Lake's `Lean.toolchain`.
  -/
  toolchain : String
  deriving Inhabited

/-- Returns the home directory of the current user (if possible). -/
public def getUserHome? : BaseIO (Option FilePath) := do
  if System.Platform.isWindows then
    let some drive ← IO.getEnv "HOMEDRIVE"
      | return none
    let some path ← IO.getEnv "HOMEPATH"
      | return none
    return drive ++ path
  else if let some home ← IO.getEnv "HOME" then
    return home
  else
    return none

def getSystemCacheHomeAux? (userHome? : Option FilePath) : BaseIO (Option FilePath) := do
  if let some cacheHome ← IO.getEnv "XDG_CACHE_HOME" then
    return FilePath.mk cacheHome
  else if let some userHome := userHome? then
    return userHome / ".cache"
  else
    return none

/-- Returns the system directory that can be used to store caches (if one exists). -/
public def getSystemCacheHome? : BaseIO (Option FilePath) := do
  if let some cacheHome ← IO.getEnv "XDG_CACHE_HOME" then
    return FilePath.mk cacheHome
  else if let some userHome ← getUserHome? then
    return userHome / ".cache"
  else
    return none

def ElanInstall.lakeToolchainCache (elan : ElanInstall) (toolchain : String) : Cache :=
  ⟨elan.toolchainDir toolchain / "lake" / "cache"⟩

@[inline] def ElanInstall.lakeToolchainCache? (elan : ElanInstall) (toolchain : String) : Option Cache :=
  if toolchain.isEmpty then
    none
  else
    some (elan.lakeToolchainCache toolchain)

/--
The directory of the build service's client settings, from which Lake takes its usage-store
defaults (`remoteCacheSettings`): `lake-usage.toml`, the configuration of the `lake-usage` cache
service, and `storage-token.sh`, which prints its token.
-/
public def buildServiceDir : FilePath := "/etc/theorem/build-service"

/-- The cache service that Lake's usage-store defaults name (`remoteCacheSettings`). -/
public def defaultRemoteCache : String := "lake-usage"

/-- `s` as one word of a `sh` command: as it is when it holds only letters, digits, `_`, `.`, `-` and `/`, else quoted. -/
def shellWord (s : String) : String :=
  if !s.isEmpty && s.all fun c => c.isAlphanum || c == '_' || c == '.' || c == '/' || c == '-' then s
  else "'" ++ s.replace "'" "'\\''" ++ "'"

/-- What `remoteCacheSettings` gives a Lake process. -/
public structure RemoteCacheSettings where
  remoteCache? : Option String
  lakeConfig? : Option FilePath
  /--
  The bytes of `lakeConfig?` when it is the usage-store defaults' configuration, read through the
  descriptor that its trust check examined (`readTrustedFile`): Lake never reads it again by path.
  -/
  lakeConfigBytes? : Option ByteArray := none
  cacheTokenCmd? : Option String
  /-- The defaults' token script, when they apply and `LAKE_CACHE_TOKEN_CMD` is unset. -/
  tokenScript? : Option DefaultTokenScript := none
  /-- Why the defaults are off although a settings file is there: `<path>: <why>`. -/
  untrusted? : Option String := none

/--
The remote cache service, the Lake configuration and the token command of a Lake process, from the
values of `LAKE_REMOTE_CACHE` (`remoteCache`), `LAKE_CONFIG` (`lakeConfig`) and
`LAKE_CACHE_TOKEN_CMD` (`tokenCmd`) in its environment, with Lake's usage-store defaults from the
directory `dir` (`buildServiceDir`).

A `LAKE_CONFIG` that names `dir/lake-usage.toml` itself counts as unset, whatever else is set (a Lake
process that took these defaults passes it to the processes it starts, through `baseVars`): Lake
reads that file only through its check, never by path, by this route or any other.

The defaults apply when `LAKE_REMOTE_CACHE` is unset or blank, `LAKE_CONFIG` is unset, and
`dir/lake-usage.toml` and `dir/storage-token.sh` both pass Lake's trust check (`readTrustedFile`,
with `roots`, which only tests change): then the service is `lake-usage`, the configuration
`dir/lake-usage.toml` (its bytes as the check read them), and, unless `LAKE_CACHE_TOKEN_CMD` is set
and not blank, the token script `dir/storage-token.sh`, which `CacheToken.get?` checks again before
each run. When either file is there but a file fails the check, the defaults are off and
`untrusted?` says which path failed and why; a host with neither file has no defaults and nothing
to say.

Otherwise each is what its variable says, as before: an unset or blank `LAKE_REMOTE_CACHE` or
`LAKE_CACHE_TOKEN_CMD` is none, and an unset `LAKE_CONFIG` is `~/.lake/config.toml`, while an empty
`LAKE_CONFIG` is set and names no configuration file.
-/
public def remoteCacheSettings (dir : FilePath) (roots : TrustRoots) (userHome? : Option FilePath)
    (remoteCache lakeConfig tokenCmd : Option String) : BaseIO RemoteCacheSettings := do
  let config := dir / "lake-usage.toml"
  let token := dir / "storage-token.sh"
  -- A `LAKE_CONFIG` that names the default configuration counts as unset, whatever else is set: that file is read only
  -- through its check, never by path
  let lakeConfig := lakeConfig.filter (· != config.toString)
  let remoteCache? := remoteCache.map (·.trimAscii.copy) |>.filter (!·.isEmpty)
  let tokenCmd? := tokenCmd.filter (!·.trimAscii.isEmpty)
  let today : RemoteCacheSettings := {
    remoteCache?, cacheTokenCmd? := tokenCmd?
    lakeConfig? := (lakeConfig.map FilePath.mk) <|> userHome?.map (· / ".lake" / "config.toml") }
  unless remoteCache?.isNone && lakeConfig.isNone do return today
  let present (p : FilePath) : BaseIO Bool := do return (← p.symlinkMetadata.toBaseIO) matches .ok _
  unless (← present config) || (← present token) do return today
  let off (why : String) : RemoteCacheSettings := {today with untrusted? := some why}
  let bytes ← match ← readTrustedFile config roots with
    | .ok bytes => pure bytes
    | .error why => return off why
  if let .error why ← checkTrustedFile token roots then return off why
  return {
    remoteCache? := some defaultRemoteCache, lakeConfig? := some config, lakeConfigBytes? := some bytes
    cacheTokenCmd? := tokenCmd? <|> some s!"/bin/bash --noprofile --norc {shellWord token.toString}"
    tokenScript? := if tokenCmd?.isSome then none else some {path := token, roots} }

/-- Whether this process printed why the usage-store defaults are off (`remoteCacheSettings`). -/
builtin_initialize untrustedWarned : IO.Ref Bool ← IO.mkRef false

/-- Whether this process printed that `LAKE_USAGE_CUTOFF` is no longer read (`Env.compute`). -/
builtin_initialize cutoffWarned : IO.Ref Bool ← IO.mkRef false

namespace Env

/-- Compute the Lean toolchain string used by Lake from the process environment. -/
public def computeToolchain : BaseIO String := do
  return (← IO.getEnv "ELAN_TOOLCHAIN").getD Lean.toolchain

@[inline] def computeEnvCache? : BaseIO (Option Cache) := OptionT.run do
  let cacheDir ← IO.getEnv "LAKE_CACHE_DIR"
  guard cacheDir.isEmpty
  return ⟨cacheDir⟩

@[inline] def cacheOfSystem? (cacheHome? : Option FilePath) : Option Cache :=
  cacheHome?.map (⟨· / "lake"⟩)

@[inline] def cacheOfToolchain? (elan? : Option ElanInstall) (toolchain : String) : Option Cache := do
  let elan ← elan?
  guard !toolchain.isEmpty
  return elan.lakeToolchainCache toolchain

/--
Compute the system cache location from the process environment.
If `none`, no system directory for workspace the cache exists.
-/
public def computeCache? (elan? : Option ElanInstall) (toolchain : String) : BaseIO (Option Cache) := do
  if let some cache ← computeEnvCache? then
    return some cache
  else if let some cache := cacheOfToolchain? elan? toolchain then
    return some cache
  else if let some cache ← cacheOfSystem? <$> getSystemCacheHome? then
    return some cache
  else
    return none

/--
Compute a `Lake.Env` object from the given installs
and the set environment variables. `settingsDir` is the directory of Lake's usage-store defaults
and `settingsRoots` who counts as root in their trust check (`remoteCacheSettings`); only a test
gives others than `buildServiceDir` and uid 0 with `/`. When a settings file is there but fails the
check, Lake prints one line (once per process) naming the path and why, and takes no defaults.
-/
public def compute
  (lake : LakeInstall) (lean : LeanInstall) (elan? : Option ElanInstall)
  (noCache : Option Bool := none) (settingsDir : FilePath := buildServiceDir)
  (settingsRoots : TrustRoots := {})
: EIO String Env := do
  let reservoirBaseUrl ← getUrlD "RESERVOIR_API_BASE_URL" "https://reservoir.lean-lang.org/api"
  let toolchain ← computeToolchain
  let userHome? ← getUserHome?
  let settings ← remoteCacheSettings settingsDir settingsRoots userHome?
    (← IO.getEnv "LAKE_REMOTE_CACHE") (← IO.getEnv "LAKE_CONFIG") (← IO.getEnv "LAKE_CACHE_TOKEN_CMD")
  if let some why := settings.untrusted? then
    unless (← untrustedWarned.modifyGet fun warned => (warned, true)) do
      discard <| (IO.eprintln s!"warning: Lake's usage-store defaults are off: {why}").toBaseIO
  setDefaultTokenScript settings.tokenScript?
  let usageKeepOff ← computeUsageKeepOff
  addCacheDirs userHome? toolchain {
    lake, lean, elan?,
    pkgUrlMap := ← computePkgUrlMap
    reservoirApiUrl := ← getUrlD "RESERVOIR_API_URL" s!"{reservoirBaseUrl}/v1"
    noCache := (noCache <|> (← IO.getEnv "LAKE_NO_CACHE").bind envToBool?).getD false
    enableArtifactCache? := (← IO.getEnv "LAKE_ARTIFACT_CACHE").bind envToBool?
    restoreAllArtifacts? := (← IO.getEnv "LAKE_RESTORE_ARTIFACTS").bind envToBool?
    leanEnv := ← computeLeanEnv
    verifyRetrace := ((← IO.getEnv "LAKE_RETRACE_VERIFY").bind envToBool?).getD false
    traceRetrace := ((← IO.getEnv "LAKE_RETRACE_TRACE").bind envToBool?).getD false
    usageKeepOff
    usageEntriesOff := ← computeUsageEntriesOff usageKeepOff
    lakeConfig? := settings.lakeConfig?
    lakeConfigBytes? := settings.lakeConfigBytes?
    cacheKey? := (← IO.getEnv "LAKE_CACHE_KEY").map (·.trimAscii.copy)
    cacheArtifactEndpoint? := (← IO.getEnv "LAKE_CACHE_ARTIFACT_ENDPOINT").map normalizeUrl
    cacheRevisionEndpoint? := (← IO.getEnv "LAKE_CACHE_REVISION_ENDPOINT").map normalizeUrl
    cacheService? := (← IO.getEnv "LAKE_CACHE_SERVICE").map (.ofString ·.trimAscii.copy)
    cacheTokenCmd? := settings.cacheTokenCmd?
    cacheTokenDefault := settings.tokenScript?.isSome
    remoteCache? := settings.remoteCache?
    remoteExec? := ← computeRemoteExec
    remoteCacheQueue := ((← IO.getEnv "LAKE_REMOTE_CACHE_QUEUE").bind envToBool?).getD false
    remoteCacheClaims := ((← IO.getEnv "LAKE_REMOTE_CACHE_CLAIMS").bind envToBool?).getD true
    claimTakeoverSecs := ← computeClaimTakeoverSecs
    claimDeferSecs := ← computeClaimDeferSecs
    claimSlots := ← computeClaimSlots
    cachePerMount := ((← IO.getEnv "LAKE_CACHE_PER_MOUNT").bind envToBool?).getD false
    cacheEvictMinutes? := (← IO.getEnv "LAKE_CACHE_EVICT_MINUTES").bind (·.trimAscii.copy.toNat?)
    cacheDirSet := (← IO.getEnv "LAKE_CACHE_DIR").isSome
    pushShell := ((← IO.getEnv "LAKE_PUSH_SHELL").filter (!·.trimAscii.isEmpty)).map
      (FilePath.mk ·.trimAscii.copy) |>.getD "/bin/bash"
    githashOverride := (← IO.getEnv "LEAN_GITHASH").getD ""
    toolchain
    initLeanPath := ← getSearchPath "LEAN_PATH",
    initLeanSrcPath := ← getSearchPath "LEAN_SRC_PATH",
    initSharedLibPath := ← getSearchPath sharedLibPathEnvVar,
    initPath := ← getSearchPath "PATH"
  }
where
  addCacheDirs userHome? toolchain env := do
    if let some dir ← IO.getEnv "LAKE_CACHE_DIR" then
      if dir.isEmpty then
        return {env with noSystemCache := true}
      else
        return {env with lakeCache? := some ⟨dir⟩, lakeSystemCache? := some ⟨dir⟩}
    else if let some cache := cacheOfToolchain? elan? toolchain then
      let lakeSystemCache? ← cacheOfSystem? <$> getSystemCacheHomeAux? userHome?
      return {env with lakeCache? := some cache, lakeSystemCache?}
    else if let some cache ← cacheOfSystem? <$> getSystemCacheHomeAux? userHome? then
      return {env with lakeCache? := some cache, lakeSystemCache? := some cache}
    else
      return env
  computePkgUrlMap := do
    let some urlMapStr ← IO.getEnv "LAKE_PKG_URL_MAP" | return {}
    match Json.parse urlMapStr |>.bind fromJson? with
    | .ok urlMap => return urlMap
    | .error e => throw s!"'LAKE_PKG_URL_MAP' has invalid JSON: {e}"
  computeClaimTakeoverSecs := do
    let some secs ← IO.getEnv "LAKE_CLAIM_TAKEOVER_SECS"
      | return 600
    match secs.trimAscii.copy.toNat? with
    | some n => if n > 0 then return n else throw (badTakeover secs)
    | none => throw (badTakeover secs)
  badTakeover (secs : String) : String :=
    s!"'LAKE_CLAIM_TAKEOVER_SECS' must be a positive number of seconds, got '{secs}'"
  computeClaimDeferSecs := do
    let some secs := (← IO.getEnv "LAKE_CLAIM_DEFER_SECS").filter (!·.trimAscii.isEmpty)
      | return 15
    match secs.trimAscii.copy.toNat? with
    | some n => return n
    | none => throw s!"'LAKE_CLAIM_DEFER_SECS' must be a number of seconds, got '{secs}'"
  computeClaimSlots := do
    let some slots := (← IO.getEnv "LAKE_CLAIM_SLOTS").filter (!·.trimAscii.isEmpty)
      | return none
    match slots.trimAscii.copy.toNat? with
    | some n => return some n
    | none => throw s!"'LAKE_CLAIM_SLOTS' must be a number of compiles, got '{slots}'"
  computeUsageKeepOff : EIO String Bool := do
    let keep? ← IO.getEnv "LAKE_USAGE_KEEP"
    -- The releases up to r25 read `LAKE_USAGE_CUTOFF`. A script that sets it alone would take silence to mean that no
    -- module is kept; one that sets both variables serves an older Lake too, and needs no line.
    if keep?.isNone && (← IO.getEnv "LAKE_USAGE_CUTOFF").any (!·.isEmpty) then
      unless (← cutoffWarned.modifyGet fun warned => (warned, true)) do
        discard <| (IO.eprintln "warning: LAKE_USAGE_CUTOFF is no longer read, and this Lake keeps modules; \
          LAKE_USAGE_KEEP=off keeps none").toBaseIO
    match keep?.getD "" with
    | "" => return false
    | "off" => return true
    | v => throw s!"'LAKE_USAGE_KEEP' must be off, or empty or unset for a build that keeps modules, got '{v}'"
  computeUsageEntriesOff (keepOff : Bool) : EIO String Bool := do
    match (← IO.getEnv "LAKE_KEEP_ENTRIES").getD "" with
    | "" => return false
    | "off" =>
      -- A build that keeps modules reads the entries of the builds before it. One of the two settings is then a mistake,
      -- and Lake cannot tell which: to write no entry would make later builds compile more, and nothing would say why.
      unless keepOff do
        throw "'LAKE_KEEP_ENTRIES' is off, but this Lake keeps modules, which needs the entries of earlier builds; set \
          LAKE_USAGE_KEEP=off too if no later build reads this build's entries, else unset LAKE_KEEP_ENTRIES"
      return true
    | v => throw s!"'LAKE_KEEP_ENTRIES' must be off, or empty or unset for a build that writes its entries, got '{v}'"
  computeLeanEnv : EIO String (Array (String × String)) := do
    let some names ← IO.getEnv "LAKE_LEAN_ENV" | return #[]
    let names := (names.splitOn ",").toArray.map (·.trimAscii.copy) |>.filter (!·.isEmpty)
    if names.contains "LEAN_PATH" then
      throw "'LAKE_LEAN_ENV' may not name 'LEAN_PATH': Lake sets it for each compile"
    let names := names.qsort (fun a b => compare a b == .lt) |>.toList.eraseDups.toArray
    names.filterMapM fun name => return (← IO.getEnv name).map (name, ·)
  @[macro_inline] getUrlD var default := do
    if let some url ← IO.getEnv var then
      return normalizeUrl url
    else
       return default
  normalizeUrl url :=
    if url.back == '/' then url.dropEnd 1 |>.copy else url
  computeRemoteExec : EIO String (Option RemoteExecConfig) := do
    let get (v : String) : BaseIO (Option String) :=
      return (← IO.getEnv v).map (·.trimAscii.copy) |>.filter (!·.isEmpty)
    let lazy ← match ← IO.getEnv "LAKE_REMOTE_EXEC_LAZY" with
      | none => pure false
      | some v =>
        let some lazy := envToBool? v.trimAscii.copy
          | throw s!"'LAKE_REMOTE_EXEC_LAZY' must be a boolean (y/yes/t/true/on/1 or n/no/f/false/off/0), got '{v}'"
        pure lazy
    let some endpoint ← get "LAKE_REMOTE_EXEC"
      | return none
    unless endpoint.startsWith "grpc://" || endpoint.startsWith "grpcs://" do
      throw s!"'LAKE_REMOTE_EXEC' must be a grpc:// or grpcs:// URL, got '{endpoint}'"
    let fallback : RemoteFallback ← match ← get "LAKE_REMOTE_EXEC_FALLBACK" with
      | none | some "fail" => pure .fail
      | some "wait" => pure .wait
      | some v => throw s!"'LAKE_REMOTE_EXEC_FALLBACK' must be wait or fail, got '{v}'"
    let getNumber (name what : String) (most default : Nat) : EIO String Nat := do
      let some v ← get name | return default
      -- ASCII digits only: `String.toNat?` also reads `_` separators
      let n := if v.all Char.isDigit then v.toNat?.getD 0 else 0
      if 0 < n ∧ n ≤ most then return n
      throw s!"'{name}' must be a whole number{what} from 1 to {most}, got '{v}'"
    let getSeconds (name : String) := getNumber name " of seconds" maxRemoteTimeoutSecs
    let timeoutSecs ← getSeconds "LAKE_REMOTE_EXEC_TIMEOUT" defaultRemoteTimeoutSecs
    let workerWaitSecs ← getSeconds "LAKE_REMOTE_EXEC_WORKER_WAIT" defaultRemoteWorkerWaitSecs
    let inputLossWaitSecs ← getSeconds "LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT" defaultRemoteInputLossWaitSecs
    let maxRequests ← getNumber "LAKE_REMOTE_EXEC_MAX_REQUESTS" "" 10000 defaultRemoteMaxRequests
    let maxMemory := (← get "LAKE_REMOTE_EXEC_MAX_MEMORY").getD "xlarge"
    unless ["std", "large", "xlarge"].contains maxMemory do
      throw s!"'LAKE_REMOTE_EXEC_MAX_MEMORY' must be std, large or xlarge, got '{maxMemory}'"
    let largeModules ← match ← get "LAKE_REMOTE_EXEC_LARGE_MODULES" with
      | none => pure []
      | some path =>
        match ← (IO.FS.readFile (FilePath.mk path)).toBaseIO with
        | .ok text => pure <| (text.splitOn "\n").map (·.trimAscii.copy) |>.filter (!·.isEmpty)
        | .error e => throw s!"cannot read the large-memory module list {path}: {e}"
    return some {
      endpoint, fallback, timeoutSecs, lazy, maxMemory, workerWaitSecs, inputLossWaitSecs, maxRequests
      toolchain? := ← get "LAKE_REMOTE_EXEC_TOOLCHAIN"
      sysroot? := (← get "LAKE_REMOTE_EXEC_SYSROOT").map FilePath.mk
      cc := (← get "LAKE_REMOTE_EXEC_CC").getD "/usr/bin/cc"
      path := (← get "LAKE_REMOTE_EXEC_PATH").getD "/theorem/llvm-bin:/usr/local/bin:/usr/bin:/bin"
      reclientDir := (← get "LAKE_REMOTE_EXEC_RECLIENT_DIR").getD "/usr/local/lib/reclient"
      credentialsHelper? := (← get "LAKE_REMOTE_EXEC_CREDENTIALS_HELPER").map FilePath.mk
      caCert? := (← get "LAKE_REMOTE_EXEC_CA_CERT").map FilePath.mk
      reclientLogDir? := (← get "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR").map FilePath.mk
      proxyDir? := (← get "LAKE_REMOTE_EXEC_PROXY_DIR").map FilePath.mk
      launcher? := (← get "LAKE_REMOTE_EXEC_STATIC_LAUNCHER").map FilePath.mk
      ignoredLauncher? := ← get "LAKE_REMOTE_EXEC_LAUNCHER"
      clientLabel := (← IO.getEnv "LEAN_REMOTE_CLIENT_LABEL").getD ""
      largeModules
      log? := (← get "LAKE_REMOTE_EXEC_LOG").map FilePath.mk
      instanceName := (← get "LAKE_REMOTE_EXEC_INSTANCE").getD "lean"
      skipCache := (← get "LAKE_REMOTE_EXEC_SKIP_CACHE") == some "1"
    }

/--
The name of the cache service that receives the cache token, if any:
the one `LAKE_REMOTE_CACHE` names, if `LAKE_CACHE_TOKEN_CMD` is set.
-/
public def cacheTokenService? (env : Env) : Option String :=
  if env.cacheTokenCmd?.isSome then env.remoteCache? else none

/--
The cache service named by `LAKE_REMOTE_CACHE` that receives queued artifact-cache writes
when `LAKE_REMOTE_CACHE_QUEUE` is set. Build-service mode writes no upload queue.
The `LEAN_GITHASH` override must match the actual Lean version so outputs use the correct scope.
-/
public def remoteCacheQueueService? (env : Env) : Option String :=
  if env.remoteExec?.isNone && env.remoteCacheQueue && !env.lean.githash.isEmpty &&
      (env.githashOverride.isEmpty || env.githashOverride == env.lean.githash) then
    env.remoteCache?
  else
    none

/--
The image of the build service that a compile would run on now, for the checks of toolchain files
(`Lake.ReadRoots.image?`): `none` with service mode off, else the image's digest (`RemoteExecConfig.imageDigest?`), or the
empty string, which no check names, for an image that is not named by one.
-/
public def serviceImage? (env : Env) : Option String :=
  env.remoteExec?.map (·.imageDigest?.getD "")

/--
The name of the cache service whose claims builds take, if any: the queue's service (see
`remoteCacheQueueService?`), unless `LAKE_REMOTE_CACHE_CLAIMS` is false.
-/
public def remoteCacheClaimService? (env : Env) : Option String :=
  if env.remoteCacheClaims then env.remoteCacheQueueService? else none

/-- The toolchain identifier for the Lake cache corresponding to the environment's toolchain. -/
@[inline] public def cacheToolchain (env : Env) : CacheToolchain :=
  .ofElanToolchain env.toolchain

/--
The string Lake uses to identify Lean in traces.
Either the environment-specified `LEAN_GITHASH` or the detected Lean's githash.

The override allows one to replace the Lean version used by a library
(e.g., Mathlib) without completely rebuilding it, which is useful for testing
custom builds of Lean.
-/
public def leanGithash (env : Env) : String :=
  if env.githashOverride.isEmpty then env.lean.githash else env.githashOverride

/--
The string that identifies the compiler in Lake's traces (`BuildContext.leanTrace`) and in the remote cache's scope
(`remoteCacheScope`): the first 40 hex digits of the toolchain's `compilerDigest`, which every `.olean` header of the
toolchain carries, so that a change to Lake alone keeps every key that only the compiler determines; else (a toolchain
without `lib/lean/compiler-digest`) the githash. A `LEAN_GITHASH` that names another Lean replaces it, as it replaces
`leanGithash`.
-/
public def toolchainStamp (env : Env) : String :=
  if !env.githashOverride.isEmpty && env.githashOverride != env.lean.githash then env.githashOverride
  else if env.lean.compilerDigest.isEmpty then env.lean.githash
  else Lean.Toolchain.stampOfDigest env.lean.compilerDigest

/--
The binary search path of the environment (i.e., `PATH`).
Combines the initial path of the environment with that of the Lean and Lake installations.
-/
public def path (env : Env) : SearchPath :=
  if env.lake.binDir = env.lean.binDir then
    env.lean.binDir :: env.initPath
  else
    env.lake.binDir :: env.lean.binDir :: env.initPath

/-
We include Lake's installation in the cases below to ensure that the
Lake being used to build is available to the environment (and thus, e.g.,
the Lean server). Otherwise, it may fall back on whatever the default Lake
instance is.
-/

/--
The Lean library search path of the environment (i.e., `LEAN_PATH`).
Combines the initial path of the environment with that of the Lake installation.
-/
public def leanPath (env : Env) : SearchPath :=
  env.lake.libDir :: env.initLeanPath

/--
The Lean source search path of the environment (i.e., `LEAN_SRC_PATH`).
Combines the initial path of the environment with that of the Lake and Lean
installations.
-/
public def leanSrcPath (env : Env) : SearchPath :=
  env.lake.srcDir :: env.initLeanSrcPath

/--
The shared library search path of the environment.
Combines the initial path of the environment with that of the Lean installation.
-/
public def sharedLibPath (env : Env) : SearchPath :=
  env.lean.sharedLibPath ++ env.initSharedLibPath

/-- Unset toolchain-specific environment variables. -/
public def noToolchainVars (env : Env) : Array (String × Option String) :=
  #[
    ("ELAN_TOOLCHAIN", none),
    ("LAKE", none),
    ("LAKE_CACHE_DIR", if env.noSystemCache then some "" else env.lakeSystemCache?.map (·.dir.toString)),
    ("LAKE_OVERRIDE_LEAN", none),
    ("LAKE_HOME", none),
    ("LEAN", none),
    ("LEAN_GITHASH", none),
    ("LEAN_SYSROOT", none),
    ("LEAN_AR", none)
  ]

/-- Environment variable settings that are not augmented by a Lake workspace. -/
public def baseVars (env : Env) : Array (String × Option String)  :=
  #[
    ("ELAN", env.elan?.map (·.elan.toString)),
    ("ELAN_HOME", env.elan?.map (·.home.toString)),
    ("ELAN_TOOLCHAIN", if env.toolchain.isEmpty then none else env.toolchain),
    ("LAKE", env.lake.lake.toString),
    ("LAKE_HOME", env.lake.home.toString),
    ("LAKE_CONFIG", if let some path := env.lakeConfig? then path.toString else ""),
    ("LAKE_PKG_URL_MAP", toJson env.pkgUrlMap |>.compress),
    ("LAKE_NO_CACHE", toString env.noCache),
    ("LAKE_CACHE_KEY", env.cacheKey?),
    ("LAKE_CACHE_ARTIFACT_ENDPOINT", env.cacheArtifactEndpoint?),
    ("LAKE_CACHE_REVISION_ENDPOINT", env.cacheRevisionEndpoint?),
    ("LAKE_CACHE_SERVICE", env.cacheService?.map (·.toString)),
    ("LEAN", env.lean.lean.toString),
    ("LEAN_SYSROOT", env.lean.sysroot.toString),
    ("LEAN_AR", env.lean.ar.toString),
    ("LEAN_CC", env.lean.leanCc?)
  ]

/-- Environment variable settings for the `Lake.Env`. -/
public def vars (env : Env) : Array (String × Option String)  :=
  let vars := env.baseVars ++ #[
    ("LAKE_CACHE_DIR", if let some cache := env.lakeCache? then cache.dir.toString else ""),
    ("LAKE_ARTIFACT_CACHE", if let some b := env.enableArtifactCache? then toString b else ""),
    ("LAKE_RESTORE_ARTIFACTS", if let some b := env.restoreAllArtifacts? then toString b else ""),
    ("LEAN_PATH", some env.leanPath.toString),
    ("LEAN_SRC_PATH", some env.leanSrcPath.toString),
    ("LEAN_GITHASH", env.leanGithash),
    ("PATH", some env.path.toString)
  ]
  if Platform.isWindows then
    vars
  else
    vars.push (sharedLibPathEnvVar, some <| env.sharedLibPath.toString)

/--
The default search path the Lake executable
uses when interpreting package configuration files.

In order to use the Lean stdlib (e.g., `Init`),
the executable needs the search path to include the directory
with the stdlib's `.olean` files (e.g., from `<lean-sysroot>/lib/lean`).
In order to use Lake's modules as well, the search path also
needs to include Lake's `.olean` files (e.g., from `build`).

While this can be done by having the user augment `LEAN_PATH` with
the necessary directories, Lake also intelligently augments the initial
search path with the `.olean` directories of the provided Lean and Lake
installations.

See `findInstall?` for more information on how Lake determines those
directories. If everything is configured as expected, the user will not
need to augment `LEAN_PATH`. Otherwise, they will need to provide Lake
with more information (either through `LEAN_PATH` or through other options).
-/
public def leanSearchPath (env : Lake.Env) : SearchPath :=
  env.lake.libDir :: env.lean.leanLibDir :: env.leanPath
