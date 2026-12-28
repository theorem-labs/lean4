/-
Copyright (c) 2022 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Load.Config
public import Lake.Build.Context
public import Lake.Build.Job.Monad
public import Lake.Util.Exit
import Lake.Build.Run
import Lake.Build.Module
import Lake.Build.Common
import Lake.Load.Package
import Lake.Load.Lean.Elab
import Lake.Load.Workspace
import Lake.Util.FilePath
import Lake.Util.IO
import Lake.Util.Proc

open Lean
open System (FilePath)

namespace Lake

/-- Exit code to return if `setup-file` cannot find the config file. -/
public def noConfigFileCode : ExitCode := 2

/--
Environment variable that is set when `lake serve` cannot parse the Lake configuration file
and falls back to plain `lean --server`.
-/
public def invalidConfigEnvVar := "LAKE_INVALID_CONFIG"

/--
Build the dependencies of a Lean file and print the computed module's setup as JSON.
If `header?` is not `none`, it will be used to determine imports instead of the
file's own header.

Requires a configuration file to succeed. If no configuration file exists, it
will exit silently with `noConfigFileCode` (i.e, 2).

The `setup-file` command is used internally by the Lean server.
-/
public def setupFile
  (loadConfig : LoadConfig) (leanFile : FilePath)
  (header? : Option ModuleHeader := none) (buildConfig : BuildConfig := {})
: BaseIO ExitCode := do
  let path ← resolvePath leanFile
  let configFile ← realConfigFile loadConfig.configFile
  if configFile.toString.isEmpty then
    return noConfigFileCode
  else if configFile == path then do
    let setup : ModuleSetup := {
      name := configModuleName
      plugins :=  #[loadConfig.lakeEnv.lake.sharedLib]
    }
    print! (toJson setup).compress
  else if let some errLog := (← IO.getEnv invalidConfigEnvVar) then
    eprint! errLog
    eprint! "Failed to configure the Lake workspace. \
      Please restart the server after fixing the error above.\n"
    return 1
  else
    let some ws ← loadWorkspace loadConfig |>.toBaseIO buildConfig.toLogConfig
      | eprint! "Failed to load the Lake workspace.\n"
        return 1
    let setup := ws.runBuild (cfg := buildConfig) do
      setupServerModule leanFile.toString path header?
    match (← setup.toBaseIO) with
    | .ok setup =>
      print! (toJson setup).compress
    | .error e =>
      eprint! s!"error: {e}\nFailed to build module dependencies.\n"
      return 1
where
  print! msg := do
    match (← IO.println msg |>.toBaseIO) with
    | .ok _ =>
      return 0
    | .error e =>
      panic! s!"Failed to print `setup-file` result: {e}"
      return 1
  eprint! msg := do
    IO.eprint msg |>.catchExceptions fun e =>
      panic! s!"Failed to print `setup-file` error: {e}\nOriginal error:\n{msg}"

/--
Visit modules with saved traces, including non-default targets, until `visit` returns true. With `skipUnreadable`, a
directory or entry that cannot be read is skipped instead of failing the walk. With `untraced`, each module with no
trace that has its `.olean` or its `.ilean` is visited too: a build that was stopped while it put a module's files in
place leaves it so, since it removes the trace first and writes it last.
-/
partial def Package.anyTracedModuleM [Monad m] [MonadLiftT IO m] [MonadLiftT BaseIO m]
    (pkg : Package) (visit : Module → m Bool) (skipUnreadable := false) (untraced := false) : m Bool := do
  let root := pkg.leanLibDir
  let .ok {type := .dir, ..} ← root.symlinkMetadata.toBaseIO | return false
  let resolved? ← if System.Platform.isWindows then
    some <$> liftM (m := IO) (IO.FS.realPath root)
  else
    pure none
  go root resolved?
where
  go (dir : FilePath) (resolvedParent? : Option FilePath) : m Bool := do
    let entries ← match ← dir.readDir.toBaseIO with
      | .ok entries => pure entries
      | .error e => if skipUnreadable then pure #[] else liftM (m := IO) (throw e : IO (Array IO.FS.DirEntry))
    for entry in entries do
      let path := entry.path
      -- On Windows `symlinkMetadata` follows links. Check the resolved child against its parent.
      match ← path.symlinkMetadata.toBaseIO with
      | .ok {type := .dir, ..} =>
        let mut resolved? := none
        if let some parent := resolvedParent? then
          let .ok resolved ← (IO.FS.realPath path).toBaseIO | continue
          unless resolved == parent / entry.fileName do continue
          resolved? := some resolved
        if (← go path resolved?) then return true
      | .ok {type := .file, ..} =>
        let ext := path.extension.getD ""
        unless ext == "trace" || (untraced && (ext == "olean" || ext == "ilean")) do continue
        let rel := relPathFrom pkg.leanLibDir path
        let name := (rel.withExtension "").components.foldl Name.str .anonymous
        if let some mod := pkg.findTargetModule? name then
          -- An untraced module is visited once: at its `.olean`, or at its `.ilean` where it has no `.olean`
          let visits ← match ext with
            | "trace" => pure (mod.traceFile == path)
            | "olean" => pure (mod.oleanFile == path && !(← mod.traceFile.pathExists))
            | _ => pure (mod.ileanFile == path && !(← mod.traceFile.pathExists) && !(← mod.oleanFile.pathExists))
          if visits && (← visit mod) then return true
      | .ok _ | .error (.noFileOrDirectory ..) => pure ()
      | .error e => unless skipUnreadable do liftM (m := IO) (throw e : IO Unit)
    return false

/-- Check saved module traces without starting a build; with `untraced`, also the modules that have outputs and no trace
(`Package.anyTracedModuleM`). -/
public def Package.anyTracedModule (pkg : Package) (visit : Module → LogIO Bool) (untraced := false) : LogIO Bool :=
  pkg.anyTracedModuleM visit (untraced := untraced)

/-- The modules with saved traces. -/
public def Package.tracedModules (pkg : Package) : JobM (Array Module) := do
  let mods ← IO.mkRef (#[] : Array Module)
  discard <| pkg.anyTracedModuleM fun mod => do
    mods.modify (·.push mod)
    return false
  return (← mods.get)

/--
Start the Lean LSP for the `Workspace` loaded from `config`
with the given additional `args`.
-/
public def serve (config : LoadConfig) (args : Array String) : IO UInt32 := do
  let (extraEnv, moreServerArgs) ← do
    let (ws?, log) ← (loadWorkspace config).captureLog
    log.replay (logger := MonadLog.stderr)
    if let some ws := ws? then
      if ws.lakeEnv.remoteExec?.isSome then
        let cfg : BuildConfig := {verbosity := .quiet, out := .stderr}
        let records := some (commitRecordsDirs ws.lakeDir ws.lakeCache.dir)
        -- As in `lake env`, a trace or directory that this walk cannot read starts no fetch
        let collect : LogIO (Array Module) := do
          let held ← IO.mkRef (#[] : Array Module)
          for pkg in ws.packages do
            discard <| pkg.anyTracedModuleM (skipUnreadable := true) fun mod => do
              unless (← mod.ileanFile.pathExists) do
                if (← (mod.hasMissingRecordedOutputs (· == "ilean") records).run?' {}).getD false then
                  held.modify (·.push mod)
              return false
          held.get
        let some held ← collect.toBaseIO cfg.toLogConfig
          | throw <| IO.userError "build failed"
        unless held.isEmpty do
          ws.runFetchM (cfg := cfg.asReader) (caption := "fetch server indexes") do
            fetchModuleOutputs (held.map fun mod => (mod, #["ilean"], none))
      pure (ws.augmentedEnvVars, ws.root.moreGlobalServerArgs)
    else
      IO.eprintln "warning: package configuration has errors, falling back to plain `lean --server`"
      pure (config.lakeEnv.baseVars.push (invalidConfigEnvVar, log.toString), #[])
  (← spawnProc {
    cmd := config.lakeEnv.lean.lean.toString
    args := #["--server"] ++ moreServerArgs ++ args
    env := extraEnv
  }).wait
