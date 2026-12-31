/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Load.Config
import Lean.Compiler.IR.CompilerM
import Lean.Elab.Frontend
import Lake.DSL.Extensions
import Lake.Util.IO
import Lake.Util.JsonObject
import Init.System.Platform
import Lake.DSL.AttributesCore
import Lean.Util.ToolchainDigest

/-! # Lean Configuration Elaborator

This module contains the definitions to elaborate a Lake configuration file.
-/


open System Lean

namespace Lake

/- Cache for the imported header environment of Lake configuration files. -/
builtin_initialize importEnvCache :
  IO.Ref (Std.HashMap (Array Import) Environment) ← IO.mkRef {}

/-- Like `importModules`, but fetch the resulting import state from the cache if possible. -/
public def importModulesUsingCache
  (imports : Array Import) (opts : Options) (trustLevel : UInt32)
: IO Environment := do
  if let some env := (← importEnvCache.get)[imports]? then
    return env

  unsafe enableInitializersExecution  -- needed for `loadExts`
  let env ← importModules (loadExts := true) imports opts trustLevel
  importEnvCache.modify (·.insert imports env)
  return env

/-- Like `Lean.Elab.processHeader`, but using `importEnvCache`. -/
-- TODO: Update to incorporate the module system
def processHeader
  (header : TSyntax ``Parser.Module.header) (opts : Options)
  (inputCtx : Parser.InputContext) : StateT MessageLog IO Environment
:= do
  try
    let imports := Elab.headerToImports header
    importModulesUsingCache imports opts 1024
  catch e =>
    let pos := inputCtx.fileMap.toPosition <| header.raw.getPos?.getD 0
    modify (·.add { fileName := inputCtx.fileName, data := toString e, pos })
    mkEmptyEnvironment

/-- Main module `Name` of a Lake configuration file. -/
public def configModuleName : Name := `lakefile

/-- Elaborate the selected contents of `configFile` with the given package directory and options. -/
def elabConfigFile
  (pkgIdx : Nat) (pkgName : Name) (pkgDir : FilePath) (lakeOpts : NameMap String)
  (leanOpts : Options) (configFile : FilePath) (input : String)
: LogIO Environment := do
  let inputCtx := Parser.mkInputContext input configFile.toString
  let (header, parserState, messages) ← Parser.parseHeader inputCtx
  let (env, messages) ← StateT.run (processHeader header leanOpts inputCtx) messages
  let env := env.setMainModule configModuleName

  -- Configure extensions
  let env := nameExt.setState env ⟨pkgIdx, pkgName⟩
  let env := dirExt.setState env pkgDir
  let env := optsExt.setState env lakeOpts

  -- Elaborate File
  let commandState := Elab.Command.mkState env messages leanOpts
  let s ← Elab.IO.processCommands inputCtx parserState commandState

  -- Log messages
  s.commandState.messages.forM (logMessage ·)

  -- Check result
  if s.commandState.messages.hasErrors then
    error s!"{configFile}: package configuration has errors"
  else
    return s.commandState.env

set_option compiler.ignoreBorrowAnnotation true in
/--
`Lean.Kernel.Environment.add` is now private, this is an exported helper wrapping it for
`Lean.Environment`.
-/
@[extern "lake_environment_add"]
opaque addToEnv (env : Environment) (_ : ConstantInfo) : Environment

/--
Import a configuration `.olean` (e.g., `lakefile.olean`).
Auxiliary definition for `importConfigFile`.
-/
def importConfigFileCore (olean : FilePath) (leanOpts : Options) : IO Environment := do
  /-
  We could import the olean together with its imports using one
  `importModules` call, but that would mean we pay for a full
  `finalizeImports` each time, which is linear in the number of imported
  constants and extension entries (in fact, it is paid two more times: when
  marking the `Environment` object as multi-threaded, and when releasing
  it). As most lakefiles use the same set of imports, we instead construct
  an `Environment` for it only once, and then apply the lakefile contents
  on top of it like the elaborator would. Thus the non-shared part of the
  `Environment` is very small.
  -/
  let (mod, _) ← readModuleData olean
  let env ← importModulesUsingCache mod.imports leanOpts 1024
  -- Apply constants (does not go through the kernel, so order is irrelevant)
  let env := mod.constants.foldl addToEnv env
  /-
  Below, we pass module environment extension entries to
  `PersistentEnvExtension.addEntryFn` - but for an extension of
  non-erased type `PersistentEnvExtension α β σ`, the former are of type
  `α` while `addEntryFn` expects `β`s (the type-erased
  `persistentEnvExtensionsRef` ought to be `unsafe` to prevent this from
  simply compiling but it isn't right now). Fortunately, all extensions
  relevant for workspace loading, which we filter for here, have `α = β`;
  entries for any other extensions can safely be ignored.
  -/
  let extDescrs ← persistentEnvExtensionsRef.get
  let extNameIdx ← mkExtNameMap 0
  let env := mod.entries.foldl (init := env) fun env (extName, ents) =>
    if lakeExts.contains extName then
      match extNameIdx[extName]? with
      | some entryIdx =>
        -- Use `sync` to avoid `async` checks, which are not relevant here as there is only one
        -- environment branch.
        ents.foldl (extDescrs[entryIdx]!.addEntry (asyncMode := .sync)) env
      | none => env
    else
      env
  return env
where
  lakeExts :=
    NameSet.empty
    -- Lake Persistent Extensions
    |>.insert ``packageAttr
    |>.insert ``packageDepAttr
    |>.insert ``postUpdateAttr
    |>.insert ``scriptAttr
    |>.insert ``defaultScriptAttr
    |>.insert ``leanLibAttr
    |>.insert ``leanExeAttr
    |>.insert ``externLibAttr
    |>.insert ``targetAttr
    |>.insert ``defaultTargetAttr
    |>.insert ``testDriverAttr
    |>.insert ``lintDriverAttr
    |>.insert ``moduleFacetAttr
    |>.insert ``packageFacetAttr
    |>.insert ``libraryFacetAttr
    -- Docstring Extension (e.g., for scripts)
    |>.insert ``docStringExt
    -- IR Extension (for constant evaluation)
    |>.insert ``IR.declMapExt

/--
The GNU build ID of the ELF file whose first bytes are `b` (64-bit, little-endian), as lowercase hex: the
`NT_GNU_BUILD_ID` note of a `PT_NOTE` segment that lies in `b`. The linker computes it from the linked code and data,
so any change of the code gives another, and reading it costs one small read. `none` for any other file, or one whose
note lies past `b`.
-/
def elfBuildId? (b : ByteArray) : Option String := Id.run do
  let u (i n : Nat) : Option Nat :=
    if i + n ≤ b.size then
      some <| (List.range n).foldl (init := 0) fun v k => v + (b.get! (i + k)).toNat <<< (8 * k)
    else none
  unless b.size ≥ 64 && b.get! 0 == 0x7f && b.get! 1 == 0x45 && b.get! 2 == 0x4c && b.get! 3 == 0x46 &&
      b.get! 4 == 2 && b.get! 5 == 1 do
    return none
  let some phoff := u 0x20 8 | return none
  let some phentsize := u 0x36 2 | return none
  let some phnum := u 0x38 2 | return none
  for i in [0:phnum] do
    let p := phoff + i * phentsize
    let some ptype := u p 4 | return none
    if ptype != 4 then continue
    let some off := u (p + 8) 8 | return none
    let some size := u (p + 0x20) 8 | return none
    let mut q := off
    -- each note: name size, descriptor size, type, then the name and the descriptor, each padded to 4 bytes
    for _ in [0:size / 12] do
      if q + 12 > off + size then break
      let some nameSize := u q 4 | return none
      let some descSize := u (q + 4) 4 | return none
      let some type := u (q + 8) 4 | return none
      let name := q + 12
      let desc := name + (nameSize + 3) / 4 * 4
      if desc + descSize > b.size then return none
      if type == 3 && nameSize == 4 && descSize > 0 && b.get! name == 0x47 && b.get! (name + 1) == 0x4e &&
          b.get! (name + 2) == 0x55 && b.get! (name + 3) == 0 then
        return some (Lean.Toolchain.hex (b.extract desc (desc + descSize)))
      q := desc + (descSize + 3) / 4 * 4
  return none

/-- Up to the first `n` bytes of the file `path`. -/
def readFileHead (path : FilePath) (n : Nat) : IO ByteArray := do
  let h ← IO.FS.Handle.mk path .read
  let mut out := ByteArray.empty
  for _ in [0:n] do
    if out.size ≥ n then break
    let chunk ← h.read (n - out.size).toUSize
    if chunk.isEmpty then break
    out := out ++ chunk
  return out

/--
The identity of the Lake code that runs in this process: `bid-<hex>`, the GNU build ID of the file that holds it, or
`sha256-<hex>`, the SHA-256 of that file where it has no build ID. The file is the `libLake_shared.so` mapped into this
process, else this program (a program linked with Lake's code), as `/proc/self/maps` names it; it is read only if the
file at that path is still the object mapped (the same inode, before and after the read). `none` where that cannot be
told: no `/proc/self/maps` (not Linux), a mapped file since deleted or replaced, or a read that failed.
-/
def readRunningLakeId : IO (Option String) := do
  let .ok maps ← (IO.FS.readFile "/proc/self/maps").toBaseIO | return none
  -- each line: range, permissions, offset, device, inode, then the path
  let mapped := (maps.splitOn "\n").filterMap fun line =>
    match (line.splitOn " ").filter (· != "") with
    | _ :: _ :: _ :: _ :: inode :: path@(_ :: _) => some (inode, " ".intercalate path)
    | _ => none
  let exe ← match ← IO.appPath.toBaseIO with
    | .ok p => pure (some p.toString)
    | .error _ => pure none
  let some (inode, path) :=
      mapped.find? (fun (_, p) => (FilePath.mk p).fileName == some "libLake_shared.so") <|>
      (exe.bind fun e => mapped.find? (fun (_, p) => p == e))
    | return none
  if path.endsWith "(deleted)" then return none
  let sameObject : IO Bool := do
    match ← (FilePath.mk path).metadata.toBaseIO with
    | .ok m => return toString m.inode == inode
    | .error _ => return false
  unless ← sameObject do return none
  let .ok head ← (readFileHead (FilePath.mk path) 65536).toBaseIO | return none
  let mut id? : Option String := none
  match elfBuildId? head with
  | some id => id? := some s!"bid-{id}"
  | none =>
    -- only a file without a build ID is hashed
    if let .ok sha ← (Lean.Toolchain.fileSha256 (FilePath.mk path)).toBaseIO then
      id? := some s!"sha256-{Lean.Toolchain.hex sha}"
  unless ← sameObject do return none
  return id?

builtin_initialize runningLakeIdRef : IO.Ref (Option (Option String)) ← IO.mkRef none

/-- `readRunningLakeId`, read once in a process. -/
def runningLakeId : IO (Option String) := do
  if let some id? ← runningLakeIdRef.get then return id?
  let id? ← readRunningLakeId
  runningLakeIdRef.set (some id?)
  return id?

/--
What a compiled configuration's trace names as the Lean and Lake that compiled it (`ConfigTrace.leanHash`): Lean's
commit, `+compiler.` and the toolchain's compiler digest (`LeanInstall.compilerDigest`, `none` for a toolchain without
one), `+lake.`, and the identity of the running Lake (`runningLakeId`), or `unknown`, which no Lake reuses. A Lake that
wrote Lean's commit alone, or without the compiler digest, reads another value here, and this Lake reads another value
in its trace, so neither reuses the other's file: the file holds code of the Lake that compiled it (its inline
functions' bodies, its configuration structures' layouts), which another Lake with the same Lean can run wrongly, and
code that the compiler made, which two builds of one commit that differ in `libleanshared` or in the core modules can
make otherwise. The compiler digest covers those files; Lean's commit does not.
-/
def configCompilerId (leanGithash compilerDigest : String) (lakeId? : Option String) : String :=
  let compiler := if compilerDigest.isEmpty then "none" else compilerDigest
  s!"{leanGithash}+compiler.{compiler}+lake.{lakeId?.getD "unknown"}"

structure ConfigTrace where
  idx : Nat
  name : Name
  platform : String
  /-- Lean's commit, the compiler and the Lake that compiled the configuration (`configCompilerId`). -/
  leanHash : String
  configHash : Hash
  options : NameMap String
  deriving ToJson, FromJson

structure ConfigAttemptResult where
  trace : ConfigTrace
  elaborated : Bool
  failure : Option Log
  outputSize : Nat
  deriving ToJson, FromJson

inductive ConfigAttempt where
  | configure (path : FilePath) (result : IO.FS.Handle)
  | wait (path : FilePath) (result : IO.FS.Handle)

def openConfigFile (path : FilePath) (mode : IO.FS.Mode) : IO IO.FS.Handle := do
  try IO.FS.Handle.mk path mode catch
  | .noFileOrDirectory .. =>
    discard <| IO.FS.Handle.mk path .append
    IO.FS.Handle.mk path mode
  | e => throw e

def writeConfigFile (h : IO.FS.Handle) (text : String) : IO Unit := do
  h.rewind
  h.putStr text
  h.flush
  h.truncate

def withConfigElection (path : FilePath) (act : IO.FS.Handle → IO α) : IO α := do
  let h ← openConfigFile path .readWrite
  h.lock
  try act h finally h.unlock

def chooseConfigAttempt (election : FilePath) (resultPrefix : String) : IO ConfigAttempt :=
  withConfigElection election fun h => do
    let active ← h.readToEnd
    let suffix := active.drop resultPrefix.length
    if active.startsWith resultPrefix && suffix.startsWith "." &&
        suffix.all (fun c : Char => c.isAlphanum || c == '.') then
      let path := election.parent.getD "." / active
      let opened ← (IO.FS.Handle.mk path .read).toBaseIO
      if let .ok result := opened then
        unless ← result.tryLock (exclusive := false) do
          -- Open the result before releasing election. A retry cannot replace this handle.
          return .wait path result
        result.unlock
        -- A process can exit without clearing its election record.
        discard <| (IO.FS.removeFile path).toBaseIO
    let name := resultPrefix ++ (← uniqueTmpSuffix)
    let path := election.parent.getD "." / name
    discard <| IO.FS.Handle.mk path .writeNew
    let result ← IO.FS.Handle.mk path .readWrite
    result.lock
    writeConfigFile h name
    return .configure path result

/--
Import the `.olean` for the configuration file if `reconfigure` is not set and
an up-to-date one exists (i.e., one with matching configuration, compiled by the
same Lean, the same compiler and the same Lake: `configCompilerId`). Otherwise, elaborate the
configuration and save it to the `.olean`.
-/
public def importConfigFile (cfg : LoadConfig) : LogIO Environment := do
  let some configName := FilePath.mk <$> cfg.configFile.fileName
    | error "invalid configuration file name"
  let configDir := cfg.configDir
  IO.FS.createDirAll configDir
  let olean := configDir / configName.withExtension "olean"
  let input ← IO.FS.readFile cfg.configFile
  let configHash := Hash.ofText input
  let traceFile := configDir / configName.withExtension "olean.trace"
  -- Older Lake opens `olean.lock` with truncation before it can take the lock.
  let election := configDir / configName.withExtension "olean.election"
  let resultPrefix := configName.withExtension "olean.attempt" |>.toString
  -- The Lean, compiler and Lake that compile it now (`configCompilerId`); a file that another Lake or another build of
  -- the compiler compiled is compiled again, and with no identity of the running Lake none is reused
  let lakeId? ← runningLakeId
  let compilerId := configCompilerId cfg.lakeEnv.leanGithash cfg.lakeEnv.lean.compilerDigest lakeId?
  let matchesConfig (trace : ConfigTrace) :=
    lakeId?.isSome && trace.idx == cfg.pkgIdx && trace.name == cfg.pkgName && trace.configHash == configHash &&
      trace.platform == System.Platform.target && trace.leanHash == compilerId &&
      (!cfg.reconfigure || toJson trace.options == toJson cfg.lakeOpts)
  let readTrace (h : IO.FS.Handle) : IO Json := do
    return (Json.parse (← h.readToEnd)).toOption.getD .null
  let reuse (json : Json) : LogIO (Option Environment) := do
    let .ok (trace : ConfigTrace) := fromJson? json | return none
    unless matchesConfig trace && (← olean.pathExists) do return none
    some <$> importConfigFileCore olean cfg.leanOpts
  let checkSource : LogIO Unit := do
    match ← (computeTextFileHash cfg.configFile).toBaseIO with
    | .ok current => if current == configHash then return
    | .error (.noFileOrDirectory ..) => pure ()
    | .error e => IO.ofExcept (.error e)
    error s!"{cfg.configFile}: source file was modified during the build (build again to compile the current version)"
  let readCurrent (h : IO.FS.Handle) : LogIO (Option Environment) := do
    try
      let env? ← reuse (← readTrace h)
      if env?.isSome then checkSource
      return env?
    finally
      h.unlock
  let compileConfig (h result : IO.FS.Handle) : LogIO Environment := do
    let json ← readTrace h
    let lakeOpts := if cfg.reconfigure then cfg.lakeOpts else
      ((JsonObject.fromJson? json >>= (·.get "options")).toOption.getD cfg.lakeOpts)
    let trace : ConfigTrace := {
      platform := System.Platform.target
      leanHash := compilerId
      configHash
      idx := cfg.pkgIdx
      name := cfg.pkgName
      options := lakeOpts}
    let save (elaborated : Bool) (failure : Option Log) : IO Unit := do
      let bytes ← if failure.isSome then pure ByteArray.empty else IO.FS.readBinFile olean
      let outcome : ConfigAttemptResult := {trace, elaborated, failure, outputSize := bytes.size}
      result.rewind
      result.putStrLn (toJson outcome).compress
      result.write bytes
      result.flush
      result.truncate
    let pos ← getLogPos
    try
      checkSource
      unless cfg.reconfigure do
        if let some env ← reuse json then
          save false none
          return env
      -- An interrupted elaboration must not leave the old output with the new trace.
      removeFileIfExists olean
      writeConfigFile h (toJson trace).pretty
      let env ← elabConfigFile cfg.pkgIdx cfg.pkgName cfg.pkgDir lakeOpts cfg.leanOpts cfg.configFile input
      checkSource
      Lean.writeModule env olean
      save true none
      return env
    catch e =>
      let log := (← getLog).takeFrom pos
      discard <| (save true (some log)).toBaseIO
      throw e
  let configure (result : IO.FS.Handle) : LogIO Environment := do
    let h ← openConfigFile traceFile .readWrite
    h.lock
    try compileConfig h result finally h.unlock
  let awaitResult (h : IO.FS.Handle) : IO (Option (ConfigAttemptResult × ByteArray)) := do
    h.lock (exclusive := false)
    try
      let .ok (outcome : ConfigAttemptResult) := Json.parse (← h.getLine) >>= fromJson?
        | return none
      let bytes ← h.readBinToEnd
      unless bytes.size == outcome.outputSize do return none
      return some (outcome, bytes)
    finally
      h.unlock
  repeat
    unless cfg.reconfigure do
      let h ← openConfigFile traceFile .read
      if ← h.tryLock (exclusive := false) then
        if let some env ← readCurrent h then
          return env
    match ← chooseConfigAttempt election resultPrefix with
    | .configure path result =>
      try
        return ← configure result
      finally
        try
          withConfigElection election fun h => writeConfigFile h ""
        finally
          result.unlock
          discard <| (IO.FS.removeFile path).toBaseIO
    | .wait path result =>
      let outcome ← awaitResult result
      discard <| (IO.FS.removeFile path).toBaseIO
      if let some (outcome, bytes) := outcome then
        if matchesConfig outcome.trace then
          if let some log := outcome.failure then
            errorWithLog log.replay
          if !cfg.reconfigure || outcome.elaborated then
            checkSource
            -- A later reconfiguration may have replaced the canonical output.
            return ← withStagedFile olean fun snapshot => do
              IO.FS.writeBinFile snapshot bytes
              importConfigFileCore snapshot cfg.leanOpts
  error "package configuration attempt ended without a result"
