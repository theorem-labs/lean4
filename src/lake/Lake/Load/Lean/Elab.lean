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

structure ConfigTrace where
  idx : Nat
  name : Name
  platform : String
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
an up-to-date one exists (i.e., one with matching configuration and on the same
toolchain). Otherwise, elaborate the configuration and save it to the `.olean`.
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
  let matchesConfig (trace : ConfigTrace) :=
    trace.idx == cfg.pkgIdx && trace.name == cfg.pkgName && trace.configHash == configHash &&
      trace.platform == System.Platform.target && trace.leanHash == cfg.lakeEnv.leanGithash &&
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
      leanHash := cfg.lakeEnv.leanGithash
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
              writeBinFileFlushed snapshot bytes
              importConfigFileCore snapshot cfg.leanOpts
  error "package configuration attempt ended without a result"
