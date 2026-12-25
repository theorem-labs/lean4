/-
Copyright (c) 2022 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.Cache
public import Lake.Config.InstallPath
import Init.System.Platform
import Init.Data.String.Legacy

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

/-- The largest value of `LAKE_REMOTE_EXEC_TIMEOUT`, in seconds. -/
public def maxRemoteTimeoutSecs : Nat := 21600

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
  launcher? : Option System.FilePath := none
  clientLabel : String := ""
  compilerReads : Bool := false
  largeModules : List String := []
  fallback : RemoteFallback := .fail
  log? : Option System.FilePath := none
  skipCache : Bool := false
  /-- Leave service outputs on the service until a local reader needs them (`LAKE_REMOTE_EXEC_LAZY=1`). -/
  lazy : Bool := false
  /-- The longest a service action may run, in seconds (`LAKE_REMOTE_EXEC_TIMEOUT`). -/
  timeoutSecs : Nat := defaultRemoteTimeoutSecs
  deriving Inhabited, Repr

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
  Whether to skip compiling a module when nothing it used changed meaning (i.e., `LAKE_USAGE_CUTOFF`,
  off unless set to a true value).
  -/
  usageCutoff : Bool
  /-- Whether the usage cutoff may keep outputs (`LAKE_USAGE_CUTOFF_KEEP`, on by default). -/
  usageCutoffKeep : Bool := true
  /--
  A fixed number of tasks each usage-cutoff check may spawn to read its closure (i.e., `LAKE_USAGE_CUTOFF_READ_TASKS`,
  a number; at least 1 is used). Unset, a check takes more tasks the fewer checks run (`Lake.parallelRuns`). The
  variable is for measuring that choice on another machine.
  -/
  usageCutoffReadTasks? : Option Nat := none
  /--
  Whether usage-cutoff checks log, at the verbose level, which closure records each one took from earlier reads of
  the build and which importees' bodies they read (i.e., `LAKE_USAGE_CUTOFF_TRACE`, off unless set to a true value).
  The lines are for tests: a check logs one record line per module of its closure, and a build keeps every job's log
  until it ends.
  -/
  logUsageCutoffRecords : Bool := false
  /-- Check promoted traces against empty-state recursion (`LAKE_RETRACE_VERIFY`). -/
  verifyRetrace : Bool := false
  /-- Log retrace CPU, snapshot CPU and closed-summary coverage (`LAKE_RETRACE_TRACE`). -/
  traceRetrace : Bool := false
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
  /-- The path to the system Lake configuration (i.e., `LAKE_CONFIG`). -/
  lakeConfig? : Option FilePath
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
  (i.e., `LAKE_CACHE_TOKEN_CMD`; see `CacheToken.get?`).
  Lake does not add it to `baseVars`; a process Lake starts inherits it from Lake's own
  environment, as it does `LAKE_CACHE_KEY`. The token itself is never passed on. The command runs
  in a session of its own (so a Ctrl-C that stops Lake does not stop it), and Lake kills it after
  60 seconds.
  -/
  cacheTokenCmd? : Option String := none
  /--
  The name of the `s3` cache service that the cache token is sent to (i.e., `LAKE_REMOTE_CACHE`).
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
  Whether a build that queues its outputs (see `remoteCacheQueue`) also queues an alias of each
  module that usage cutoff keeps for a new input (i.e., `LAKE_REMOTE_CACHE_ALIASES`, off unless set;
  see `queueRemoteAlias`): the input hash of the compile whose outputs the module keeps, which a
  reader checks with the cutoff before it uses them (`readRemoteAlias?`). Lake does not add it to
  `baseVars`.
  -/
  remoteCacheAliases : Bool := false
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
and the set environment variables.
-/
public def compute
  (lake : LakeInstall) (lean : LeanInstall) (elan? : Option ElanInstall)
  (noCache : Option Bool := none)
: EIO String Env := do
  let reservoirBaseUrl ← getUrlD "RESERVOIR_API_BASE_URL" "https://reservoir.lean-lang.org/api"
  let toolchain ← computeToolchain
  let userHome? ← getUserHome?
  addCacheDirs userHome? toolchain {
    lake, lean, elan?,
    pkgUrlMap := ← computePkgUrlMap
    reservoirApiUrl := ← getUrlD "RESERVOIR_API_URL" s!"{reservoirBaseUrl}/v1"
    noCache := (noCache <|> (← IO.getEnv "LAKE_NO_CACHE").bind envToBool?).getD false
    enableArtifactCache? := (← IO.getEnv "LAKE_ARTIFACT_CACHE").bind envToBool?
    restoreAllArtifacts? := (← IO.getEnv "LAKE_RESTORE_ARTIFACTS").bind envToBool?
    usageCutoff := ((← IO.getEnv "LAKE_USAGE_CUTOFF").bind envToBool?).getD false
    usageCutoffKeep := ← computeUsageCutoffKeep
    usageCutoffReadTasks? := (← IO.getEnv "LAKE_USAGE_CUTOFF_READ_TASKS").bind (·.trimAscii.toNat?)
    logUsageCutoffRecords := ((← IO.getEnv "LAKE_USAGE_CUTOFF_TRACE").bind envToBool?).getD false
    verifyRetrace := ((← IO.getEnv "LAKE_RETRACE_VERIFY").bind envToBool?).getD false
    traceRetrace := ((← IO.getEnv "LAKE_RETRACE_TRACE").bind envToBool?).getD false
    lakeConfig? := (← IO.getEnv "LAKE_CONFIG") <|> userHome?.map (· / ".lake" / "config.toml" |>.toString)
    cacheKey? := (← IO.getEnv "LAKE_CACHE_KEY").map (·.trimAscii.copy)
    cacheArtifactEndpoint? := (← IO.getEnv "LAKE_CACHE_ARTIFACT_ENDPOINT").map normalizeUrl
    cacheRevisionEndpoint? := (← IO.getEnv "LAKE_CACHE_REVISION_ENDPOINT").map normalizeUrl
    cacheService? := (← IO.getEnv "LAKE_CACHE_SERVICE").map (.ofString ·.trimAscii.copy)
    cacheTokenCmd? := (← IO.getEnv "LAKE_CACHE_TOKEN_CMD").filter (!·.trimAscii.isEmpty)
    remoteCache? := (← IO.getEnv "LAKE_REMOTE_CACHE").map (·.trimAscii.copy) |>.filter (!·.isEmpty)
    remoteExec? := ← computeRemoteExec
    remoteCacheQueue := ((← IO.getEnv "LAKE_REMOTE_CACHE_QUEUE").bind envToBool?).getD false
    remoteCacheAliases := ((← IO.getEnv "LAKE_REMOTE_CACHE_ALIASES").bind envToBool?).getD false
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
  @[macro_inline] getUrlD var default := do
    if let some url ← IO.getEnv var then
      return normalizeUrl url
    else
       return default
  normalizeUrl url :=
    if url.back == '/' then url.dropEnd 1 |>.copy else url
  computeUsageCutoffKeep : EIO String Bool := do
    let some value ← IO.getEnv "LAKE_USAGE_CUTOFF_KEEP" | return true
    let some keep := envToBool? value
      | throw s!"'LAKE_USAGE_CUTOFF_KEEP' must be a boolean (y/yes/t/true/on/1 or n/no/f/false/off/0), got '{value}'"
    return keep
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
    let timeoutSecs : Nat ← match ← get "LAKE_REMOTE_EXEC_TIMEOUT" with
      | none => pure defaultRemoteTimeoutSecs
      | some v =>
        -- ASCII digits only: `String.toNat?` also reads `_` separators
        let n := if v.all Char.isDigit then v.toNat?.getD 0 else 0
        if 0 < n ∧ n ≤ maxRemoteTimeoutSecs then pure n else
          throw s!"'LAKE_REMOTE_EXEC_TIMEOUT' must be a whole number of seconds from 1 to {maxRemoteTimeoutSecs}, \
            got '{v}'"
    let largeModules ← match ← get "LAKE_REMOTE_EXEC_LARGE_MODULES" with
      | none => pure []
      | some path =>
        match ← (IO.FS.readFile (FilePath.mk path)).toBaseIO with
        | .ok text => pure <| (text.splitOn "\n").map (·.trimAscii.copy) |>.filter (!·.isEmpty)
        | .error e => throw s!"cannot read the large-memory module list {path}: {e}"
    return some {
      endpoint, fallback, timeoutSecs, lazy
      toolchain? := ← get "LAKE_REMOTE_EXEC_TOOLCHAIN"
      sysroot? := (← get "LAKE_REMOTE_EXEC_SYSROOT").map FilePath.mk
      cc := (← get "LAKE_REMOTE_EXEC_CC").getD "/usr/bin/cc"
      path := (← get "LAKE_REMOTE_EXEC_PATH").getD "/theorem/llvm-bin:/usr/local/bin:/usr/bin:/bin"
      reclientDir := (← get "LAKE_REMOTE_EXEC_RECLIENT_DIR").getD "/usr/local/lib/reclient"
      credentialsHelper? := (← get "LAKE_REMOTE_EXEC_CREDENTIALS_HELPER").map FilePath.mk
      caCert? := (← get "LAKE_REMOTE_EXEC_CA_CERT").map FilePath.mk
      reclientLogDir? := (← get "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR").map FilePath.mk
      launcher? := (← get "LAKE_REMOTE_EXEC_LAUNCHER").map FilePath.mk
      clientLabel := (← IO.getEnv "LEAN_REMOTE_CLIENT_LABEL").getD ""
      -- The paired compiler ships the recorder module with the `--reads` option. Check once,
      -- without launching a compiler or adding an action to the worker's revision check.
      compilerReads := ← (lean.leanLibDir / "Lean" / "Util" / "ReadRecord.olean").pathExists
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
The name of the cache service whose write-back queue builds append to, if any: the one
`LAKE_REMOTE_CACHE` names, if `LAKE_REMOTE_CACHE_QUEUE` is set, and only while the githash that
names the remote scope (`leanGithash`) is that of the `lean` Lake runs. A `LEAN_GITHASH` that
names another Lean would publish this Lean's outputs in that Lean's scope. (Lake passes the true
githash to the processes it starts.) Build-service mode does not queue artifact-cache writes.
-/
public def remoteCacheQueueService? (env : Env) : Option String :=
  if env.remoteExec?.isNone && env.remoteCacheQueue && !env.lean.githash.isEmpty &&
      (env.githashOverride.isEmpty || env.githashOverride == env.lean.githash) then
    env.remoteCache?
  else
    none

/--
The name of the cache service whose claims builds take, if any: the queue's service (see
`remoteCacheQueueService?`), unless `LAKE_REMOTE_CACHE_CLAIMS` is false or usage cutoff is on. A
build with usage cutoff claims an input before it knows whether the cutoff keeps the module, and a
kept module publishes no mapping for its claim.
-/
public def remoteCacheClaimService? (env : Env) : Option String :=
  if env.remoteCacheClaims && !env.usageCutoff then env.remoteCacheQueueService? else none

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
    ("LAKE_USAGE_CUTOFF", some (toString env.usageCutoff)),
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
