/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Util.ReclientLog
public import Std.Data.HashMap.Basic
public import Std.Sync.Mutex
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

abbrev DownloadProcesses :=
  Std.HashMap Nat (IO.Process.Child {stdin := .null, stdout := .piped, stderr := .piped})

public structure Reclient where
  root : FilePath
  logDir : FilePath
  socket : String
  bootstrap : FilePath
  rewrapper : FilePath
  remotetool : FilePath
  wrapperDigest : String
  casFlags : Array String
  logLaunches : Bool
  nextFetch : IO.Ref Nat
  private downloads :
    Std.Mutex (Option (Std.HashMap Nat (IO.Process.Child {stdin := .null, stdout := .piped, stderr := .piped})))

-- Reclient subprocesses write to scratch paths; only Lake can publish their output in the checkout.
def runProgram (exe : FilePath) (args : Array String)
    (env : Array (String × Option String) := #[]) : IO IO.Process.Output :=
  outputProc {cmd := exe.toString, args, env} (inheritBuildLock := false)

public def Reclient.stop (r : Reclient) : IO Unit := do
  r.downloads.atomically (m := IO) do
    let some downloads ← get | return
    set (none : Option DownloadProcesses)
    for (_, child) in downloads do
      discard <| child.kill.toBaseIO
  let out ← runProgram r.bootstrap #[
    s!"--server_address={r.socket}", s!"--output_dir={r.root}", s!"--log_dir={r.logDir}",
    "--service_no_auth", "--shutdown", "--shutdown_seconds=10"]
  if out.exitCode != 0 || (← (r.root / "r.pid").pathExists) then
    throw (IO.userError s!"stopping reproxy at {r.socket}: {out.stderr}")
  IO.FS.removeDirAll r.root

def proxyTempDir : IO FilePath := do
  -- Reclient derives the scanner socket by substituting `reproxy` in the whole address.
  -- Keep both sockets short and independent of the staging directory in TMPDIR.
  let out ← runProgram "mktemp" #["-d", "/tmp/lake-re.XXXXXXXXXX"]
  if out.exitCode != 0 then throw (IO.userError s!"creating reproxy socket directory: {out.stderr}")
  return FilePath.mk out.stdout.trimAscii.copy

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
  let wrapperDigest ← sha256File rewrapper
  let root ← proxyTempDir
  try
    let socket := s!"unix://{root / "r"}"
    let logDir ← match cfg.logDir? with
      | some dir =>
        let dir := dir / root.fileName.getD "lake-reclient"
        IO.FS.createDirAll dir
        IO.FS.writeFile (dir / "reproxy.socket") ((root / "r").toString ++ "\n")
        IO.FS.realPath dir
      | none => pure root
    let bootstrap := binDir / "bootstrap"
    let casFlags := #[s!"--service={service}", s!"--instance={cfg.instanceName}"] ++ auth
    let out ← runProgram bootstrap #[
      s!"--server_address={socket}", s!"--re_proxy={binDir / "reproxy"}",
      s!"--output_dir={logDir}", s!"--log_dir={logDir}", "--service_no_auth"]
      (#[ ("RBE_server_address", some socket), ("RBE_service", some service),
          ("RBE_instance", some cfg.instanceName),
          ("RBE_service_no_security", some (toString insecure)), ("RBE_enable_deps_cache", some "false"),
          ("RBE_remote_disabled", some "false"), ("RBE_proxy_log_dir", some logDir.toString),
          ("RBE_log_dir", some logDir.toString),
          ("GOMA_TMP_DIR", some root.toString),
          ("RBE_cfg", none), ("FLAG_cfg", none)] ++
        auth.filterMap fun flag => do
          let start ← (flag.drop 2).toString.splitOn "=" |>.head?
          let v := if flag.contains '=' then (flag.drop (start.length + 3)).toString else "true"
          return ("RBE_" ++ start, some v))
    if out.exitCode != 0 then throw (IO.userError s!"starting reproxy: {out.stderr}")
    return {
      root, logDir, socket, bootstrap, rewrapper
      remotetool := binDir / "remotetool"
      wrapperDigest := toString wrapperDigest
      casFlags
      logLaunches := cfg.logDir?.isSome
      nextFetch := ← IO.mkRef 0
      downloads := ← Std.Mutex.new (some {})
    }
  catch err =>
    IO.FS.removeDirAll root
    throw err

def remoteName (name : String) : IO FilePath := do
  let path := FilePath.mk name
  if path.isAbsolute || (name.splitOn "/").any (fun c => c.isEmpty || c == "." || c == "..") ||
      name.contains ',' || name.contains ';' || name.contains '\n' || name.contains '\r' then
    throw (IO.userError s!"invalid reclient path: {name}")
  return path

def writeMode (path : FilePath) (executable : Bool) : IO Unit := do
  let owner : IO.AccessRight := {read := true, write := true, execution := executable}
  let other : IO.AccessRight := {read := true, execution := executable}
  IO.setAccessRights path ⟨owner, other, other⟩

def fetchBlob (r : Reclient) (serial : Nat) (digest : Digest) (path : FilePath) :
    IO IO.Process.Output := do
  let child ← r.downloads.atomically (m := IO) do
    let some downloads ← get | throw (IO.userError "the reclient session was stopped")
    let child ← spawnProc {
      cmd := r.remotetool.toString
      args := r.casFlags ++ #["--operation=download_blob", s!"--digest={digest}",
        s!"--path={path}", "--overwrite", s!"--log_dir={r.logDir}", "--rpc_timeouts=default=30s",
        -- the size of its pool of connections, by default 25, all opened at its start: one blob needs one
        "--max_concurrent_requests_per_conn=1"]
      env := #[("RBE_cfg", none), ("FLAG_cfg", none)]
      stdin := .null, stdout := .piped, stderr := .piped
    } (inheritBuildLock := false)
    set (some (downloads.insert serial child))
    return child
  let out ← IO.asTask child.stdout.readToEnd Task.Priority.dedicated
  let (stdout, stderr) ← try
    let stderr ← child.stderr.readToEnd.toBaseIO
    pure (out.get, stderr)
  finally
    -- Remove the child before waitpid can release its PID for reuse.
    r.downloads.atomically (m := BaseIO) (modify (·.map (·.erase serial)))
  let exitCode ← child.wait
  return {stdout := ← IO.ofExcept stdout, stderr := ← IO.ofExcept stderr, exitCode}

/-- Puts the blob `digest` at `file`: `fill` writes the checked bytes to a new name beside it, or says why it cannot,
and the finished file replaces the one at `file`, unless the session was stopped. `source` begins the log's line. -/
def Reclient.place (r : Reclient) (digest : Digest) (file : FilePath) (executable : Bool) (source : String)
    (fill : FilePath → Nat → IO (Except String Unit)) : IO (Except String Unit) := do
  let parent := file.parent.getD "."
  IO.FS.createDirAll parent
  let serial ← r.nextFetch.modifyGet fun n => (n, n + 1)
  let scratch := parent / s!".{r.root.fileName.getD "reclient"}-{serial}"
  IO.FS.createDir scratch
  let temp := scratch / "blob"
  try
    if let .error why ← fill temp serial then return .error why
    writeMode temp executable
    let published ← r.downloads.atomically (m := IO) do
      if (← getThe (Option DownloadProcesses)).isNone then return false
      IO.FS.rename temp file
      return true
    unless published do return .error "the reclient session was stopped before publishing the download"
    if r.logLaunches then
      let line := s!"lake: {source} {file} ({digest.size} bytes, {digest})"
      IO.FS.writeFile (r.logDir / s!"fetch-{serial}.log") (line ++ "\n")
      IO.eprintln line
    return .ok ()
  finally
    IO.FS.removeDirAll scratch

/-- Download and check a blob before replacing its destination. -/
public def Reclient.download (r : Reclient) (digest : Digest) (file : FilePath)
    (executable : Bool) : IO (Except String Unit) :=
  r.place digest file executable "fetched" fun temp serial => do
    let out ← fetchBlob r serial digest temp
    if out.exitCode != 0 then return .error out.stderr
    let data ← temp.metadata
    let actual ← sha256File temp
    if actual.hex != digest.hash || data.byteSize != digest.size.toUInt64 then
      return .error s!"downloaded {file} does not match {digest}"
    return .ok ()

/-- `Reclient.download` for a blob whose checked bytes came with the run that made it (`ReclientAction.fetched`). -/
public def Reclient.placeFetched (r : Reclient) (digest : Digest) (bytes : ByteArray) (file : FilePath)
    (executable : Bool) : IO (Except String Unit) :=
  r.place digest file executable "took from its run" fun temp _ => .ok <$> IO.FS.writeBinFile temp bytes

public inductive ReclientInputBody
  | file (path : FilePath) (executable? : Option Bool := none) (expected? : Option Digest := none)
  | text (bytes : ByteArray) (executable : Bool)
  | digest (digest : Digest)

public structure ReclientInput where
  rel : String
  body : ReclientInputBody

public structure ReclientAction where
  argv : Array String
  env : Array (String × String)
  platform : String
  timeoutSecs : Nat
  inputs : Array ReclientInput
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
  missing : Array Digest
  /-- The bytes of those of `ReclientAction.fetched` that came, by name. Lake has not checked them yet. -/
  fetched : Array (String × ByteArray) := #[]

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
        a.inputAliases.any (·.1.startsWith (dir ++ "/")) do
      dirs := dirs.push dir
  return dirs

def runStaged (r : Reclient) (a : ReclientAction) (temp : FilePath) : IO ReclientResult := do
  let pending := temp / "input"
  let wdLabel := "w"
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
  for i in a.inputs do
    if fileNames.contains i.rel then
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
      | .file file executable? expected? =>
        physical := physical.push rel
        let executable ← match executable? with
          | some v => pure v
          | none =>
            let mode ← Lean.ModuleUsage.fileMode file
            pure ((mode.getD 0 &&& 0x40) != 0)
        write (← IO.FS.readBinFile file) executable expected?
    unless contents.isEmpty do seed := seed ++ s!"file {rel} {contents}\n"
  for (name, source) in a.inputAliases do
    if fileNames.contains name then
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
  let log := if r.logLaunches then r.logDir / (temp.fileName.getD "action" ++ ".log") else temp / "action.log"
  let args := #[s!"--server_address={r.socket}", "--exec_strategy=remote", "--offline=false", "--compare=false",
    s!"--exec_root={root}", s!"--inputs={String.intercalate "," inlinePhysical.toList}",
    s!"--input_list_paths={physicalList}",
    "--virtual_inputs=", s!"--virtual_inputs_list_paths={virtualList}",
    s!"--output_files={String.intercalate "," outputs.toList}", "--output_directories=", "--log_env=false",
    s!"--env_var_allowlist={String.intercalate "," (a.env.map (·.1)).toList}", s!"--platform={a.platform}",
    s!"--exec_timeout={a.timeoutSecs}s", s!"--reclient_timeout={a.timeoutSecs + 30}s",
    s!"--remote_accept_cache={!a.skipCache}", "--download_outputs=false",
    s!"--download_regex={downloadRegex a.fetched}",
    s!"--invocation_id={a.invocationId}", s!"--correlated_invocations_id={a.clientLabel}",
    "--tool_name=lake", s!"--command_id={a.target}",
    s!"--action_log={log}", s!"--log_dir={r.logDir}"] ++
    (if a.doNotCache then #["--remote_update_cache=false"] else #[]) ++ #["--"] ++ a.argv
  if r.logLaunches then
    let line := s!"lake: launching {r.rewrapper} sha256:{r.wrapperDigest} for {a.target} (exec_root={root})"
    IO.FS.writeFile (log.addExtension "launch") (line ++ "\n")
    IO.eprintln line
  let output ← outputProc {
    cmd := r.rewrapper.toString, args, cwd := some (root / wdLabel)
    env := (a.env.map fun (name, value) => (name, some value)) ++ #[("RBE_cfg", none), ("FLAG_cfg", none)]
  } (inheritBuildLock := false)
  let actionLog ← match ← (IO.FS.readFile log).toBaseIO with
    | .ok contents => pure (parseReclientLog contents)
    | .error err => pure (.error s!"rewrapper did not write an action log: {err}")
  let missing := if output.exitCode == 0 then #[] else Id.run do
    let text := output.stderr ++ (actionLog.toOption.map (·.message)).getD ""
    if text.contains "no such file or directory" then
      return virtualDigests.filterMap fun (p, d) => if text.contains p then some d else none
    -- The remote execution API names a lost input in a `MISSING` violation of a failed precondition
    if text.contains "NOT_FOUND" || text.contains "MISSING" then
      return virtualDigests.filterMap fun (_, d) => if text.contains d.hash then some d else none
    return #[]
  let fetched ← a.fetched.filterMapM fun (name : String) => do
    let .ok bytes ← (IO.FS.readBinFile (root / wdLabel / name)).toBaseIO | return none
    return some (name, bytes)
  return {output, actionLog, missing, fetched}

/-- A fresh execution root keeps the proxy's absolute-path metadata cache valid across source edits. -/
public def Reclient.run (r : Reclient) (a : ReclientAction) : IO ReclientResult := do
  let temp ← IO.FS.createTempDir
  try
    runStaged r a temp
  finally
    -- The proxy can remove its own temporary files after rewrapper returns.
    removeDirAllIfExists temp
