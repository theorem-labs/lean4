/-
Copyright (c) 2017 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Gabriel Ebner, Sebastian Ullrich, Mac Malone, Siddharth Bhat
-/
module

prelude
public import Lake.Util.Log
import Lake.Util.Proc
import Lake.Util.FilePath
public import Lake.Util.IO
import Lake.Util.BuildSlots
public import Lake.Util.Url
import Lake.Util.CacheToken
import Init.Data.String.Search
import Init.Data.String.TakeDrop
import Init.System.Platform
import Lean.CoreM
import Lean.Compiler.Options
import Lean.Util.Path

/-! # Common Build Actions
Low level actions to build common Lean artifacts via the Lean toolchain.
-/

open System
open Lean hiding SearchPath

namespace Lake

public def compileLeanIRTo
  (setupFile irFile cFile : FilePath)
  (leanPath : SearchPath) (leanir : FilePath)
: LogIO Unit := do
  createParentDirs irFile
  createParentDirs cFile
  withBuildSlot do
  proc (lend := true) {
    cmd := leanir.toString
    args := #[setupFile.toString, irFile.toString, cFile.toString]
    env := #[("LEAN_PATH", leanPath.toString)]
  }

public def compileLeanIR
  (setupFile irFile cFile : FilePath)
  (leanPath : SearchPath := [])
  (leanir : FilePath := "leanir")
: LogIO Unit := do
  withStagedFiles #[irFile, cFile] fun stage => do
    compileLeanIRTo setupFile (stage irFile) (stage cFile) leanPath leanir
    for file in #[irFile.addExtension "sig", irFile, cFile] do
      publishStagedFile (stage file) file

/--
Replays the stdout and stderr of a Lean module compile into the build log and fails on a bad
exit, exactly as a local compile does. Shared by `compileLeanModule` and the build service's
`fetchRemote`, so a module compiled on the service reports as a local compile would.
-/
public def logLeanOutput (out : IO.Process.Output) (relLeanFile : FilePath) : LogIO Unit := do
  let outLogPos ← getLogPos
  unless out.stdout.isEmpty do
    let txt ← out.stdout.split '\n' |>.foldM (init := "") fun (txt : String) ln => do
      let ln := ln.copy
      if let .ok (msg : SerialMessage) := Json.parse ln >>= fromJson? then
        unless txt.isEmpty do
          logInfo s!"stdout:\n{txt}"
        let msg := {msg with fileName := mkRelPathString relLeanFile}
        logSerialMessage msg
        return txt
      else if txt.isEmpty && ln.isEmpty then
        return txt
      else
        return txt ++ ln ++ "\n"
    unless txt.isEmpty do
      logInfo s!"stdout:\n{txt}"
  unless out.stderr.isEmpty do
    logInfo s!"stderr:\n{out.stderr.trimAscii}"
  -- Elide the generic "Lean exited with code 1" when Lean already
  -- reported errors (the usual compiler-failure case). Keep it for other
  -- nonzero codes, for code 1 without diagnostics, and for the anomalous
  -- case where Lean logs errors but exits successfully.
  -- See https://github.com/leanprover/lean4/issues/10825
  let hasErrors := (← getLog).takeFrom outLogPos |>.any (·.level matches .error)
  if out.exitCode = 1 && hasErrors then
    failure
  else if out.exitCode ≠ 0 || hasErrors then
    error s!"Lean exited with code {out.exitCode}"

public def compileLeanModuleTo
  (leanFile relLeanFile : FilePath)
  (setup : ModuleSetup) (setupFile privateSetupFile : FilePath)
  (arts : ModuleArtifacts)
  (leanArgs : Array String := #[])
  (leanPath : SearchPath := [])
  (lean : FilePath := "lean")
  (takeSlot := true)
  (source? : Option String := none)
: LogIO Unit := do
  if privateSetupFile == setupFile then
    error s!"{setupFile}: expected a separate path for the compiler setup"
  let leanArgs := if source?.isSome then leanArgs.push "--stdin" else leanArgs
  let mut args := leanArgs.push leanFile.toString
  if let some oleanFile := arts.olean? then
    createParentDirs oleanFile
    args := args ++ #["-o", oleanFile.toString]
  if let some ileanFile := arts.ilean? then
    createParentDirs ileanFile
    args := args ++ #["-i", ileanFile.toString]
  let opts := setup.options.toOptions
  let postponeCompile := setup.isModule && Compiler.compiler.postponeCompile.get opts
  if !postponeCompile then
    if let some cFile := arts.c? then
      createParentDirs cFile
      args := args ++ #["-c", cFile.toString]
  if let some bcFile := arts.bc? then
    createParentDirs bcFile
    args := args ++ #["-b", bcFile.toString]
  createParentDirs privateSetupFile
  writeFileFlushed privateSetupFile (toJson setup).pretty
  args := args ++ #["--setup", privateSetupFile.toString]
  args := args.push "--json"
  withLogErrorPos do
  let run := rawProc (lend := true) (input? := source?) {
    args
    cmd := lean.toString
    env := #[
      ("LEAN_PATH", leanPath.toString)
    ]
  }
  let out ← if takeSlot then withBuildSlot run else run
  logLeanOutput out relLeanFile

public def stageModuleOutputs (arts : ModuleArtifacts) (stage : FilePath → FilePath) :
    ModuleArtifacts :=
  {arts with
    olean? := arts.olean?.map stage
    ilean? := arts.ilean?.map stage
    c? := arts.c?.map stage
    bc? := arts.bc?.map stage}

def oleanCompanions (file : FilePath) : Array FilePath :=
  #[file.addExtension "server", file.addExtension "private", file.withExtension "ir.sig", file.withExtension "ir"]

def leanOutputPaths (args : Array String) :
    Array (Nat × String × FilePath) × Array FilePath := Id.run do
  -- Match the argument arity in util/shell.cpp so operands of other options are skipped.
  let longArgs := #[
    ("--o", 'o', false), ("--i", 'i', false), ("--c", 'c', false), ("--bc", 'b', false),
    ("--usage", 'U', true), ("--incr-save", 'Y', true), ("--incr-header-save", 'H', true),
    ("--root", 'R', true), ("--memory", 'M', true), ("--trust", 't', true),
    ("--threads", 'j', true), ("--tstack", 's', true), ("--timeout", 'T', false),
    ("--plugin", 'p', true), ("--load-dynlib", 'l', true), ("--setup", 'u', true),
    ("--error", 'E', true), ("--incr-load", 'Z', true), ("--debug", 'B', true), ("--run", 'r', false)]
  let shortArgs := #['D', 'o', 'i', 'U', 'b', 'c', 'C', 't', 'j', 'R', 'M', 'T', 'p', 'E', 'Y', 'Z', 'H', 's']
  let outputOpts := #['o', 'i', 'U', 'b', 'c', 'Y', 'H', 'D']
  let mut paths : Array (Nat × String × FilePath) := #[]
  let mut companions : Array FilePath := #[]
  let mut next := 0
  for i in [:args.size] do
    if i < next then continue
    let arg := args[i]!
    if arg == "--" then break
    let parsed : Option (Char × Nat × String × String) := do
      if arg.startsWith "--" then
        let eq := arg.find '='
        let name := (arg.sliceTo eq).copy
        let candidates := longArgs.filter fun (flag, _, _) => flag.startsWith name
        let exact := candidates.find? (·.1 == name)
        let (_, opt, separate) ← exact <|>
          if !Platform.isWindows && candidates.size == 1 then candidates[0]? else none
        unless eq.IsAtEnd do
          return (opt, i, name ++ "=", (arg.drop (name.length + 1)).toString)
        if separate then
          return (opt, i + 1, "", args[i + 1]?.getD "")
        return (opt, i, "", "")
      else
        let short ← arg.dropPrefix? "-"
        let short := short.toString
        let leading :=
          if Platform.isWindows then ""
          else (short.takeWhile fun c => c != 'r' && !shortArgs.contains c).toString
        let option := (short.drop leading.length).toString
        let opt := option.front
        if opt == 'r' then return (opt, i, "", "")
        unless shortArgs.contains opt do none
        let value := (option.drop 1).toString
        if value.isEmpty then
          return (opt, i + 1, "", args[i + 1]?.getD "")
        return (opt, i, "-" ++ leading ++ String.singleton opt, value)
    let some (opt, index, argPrefix, value) := parsed | continue
    if opt == 'r' then break
    next := index + 1
    if index ≥ args.size || !outputOpts.contains opt then continue
    let (argPrefix, value) := if opt == 'D' then
        match value.dropPrefix? "trace.profiler.output=" with
        | some value => (argPrefix ++ "trace.profiler.output=", value.toString)
        | none => (argPrefix, "")
      else (argPrefix, value)
    if value.isEmpty then continue
    let file := FilePath.mk value
    paths := paths.push (index, argPrefix, file)
    companions := companions ++
      (match opt with
       | 'o' => oleanCompanions file
       | 'U' => #[file.withExtension "resolved"]
       | 'Y' | 'H' => #[file.addExtension "deps"]
       | _ => #[])
  return (paths, companions)

/-- Lean arguments supplied by callers can request outputs outside Lake's artifact layout. -/
public def withLeanOutputArgs [Monad m] [MonadFinally m] [MonadLiftT IO m] [MonadLiftT BaseIO m]
    (args : Array String) (act : Array String → m α) (excludeRoots : SearchPath := []) : m α := do
  let (paths, companions) := leanOutputPaths args
  if paths.isEmpty then return ← act args
  withStagedFilesOutside (paths.map (·.2.2)) excludeRoots fun stage => do
    let args := paths.foldl (fun args (i, argPrefix, file) => args.set! i (argPrefix ++ (stage file).toString)) args
    let result ← act args
    for file in companions ++ paths.map (·.2.2) do
      if ← (stage file).pathExists then
        publishStagedFile (stage file) file
    return result

/-- Compiles a Lean module, publishing its output files after Lean exits successfully. -/
public def compileLeanModule
  (leanFile relLeanFile : FilePath)
  (setup : ModuleSetup) (setupFile : FilePath)
  (arts : ModuleArtifacts)
  (leanArgs : Array String := #[])
  (leanPath : SearchPath := [])
  (lean : FilePath := "lean")
  (takeSlot := true)
: LogIO Unit := do
  let direct := #[arts.olean?, arts.ilean?, arts.c?, arts.bc?].filterMap id
  let implicit := arts.olean?.elim #[] oleanCompanions
  let roots := leanPath ++ (← Lean.searchPathRef.get)
  withStagedFilesOutside (direct.push setupFile) roots fun stage => do
    withLeanOutputArgs leanArgs (excludeRoots := roots) fun leanArgs => do
      compileLeanModuleTo leanFile relLeanFile setup setupFile (stage setupFile)
        (stageModuleOutputs arts stage) leanArgs leanPath lean takeSlot
      for file in implicit ++ direct do
        if ← (stage file).pathExists then
          publishStagedFile (stage file) file
    IO.FS.rename (stage setupFile) setupFile

public def compileOTo
  (oFile srcFile : FilePath)
  (moreArgs : Array String := #[]) (compiler : FilePath := "cc")
: LogIO Unit := do
  createParentDirs oFile
  withBuildSlot do
  proc (lend := true) {
    cmd := compiler.toString
    args := #["-c", "-o", oFile.toString, srcFile.toString] ++ moreArgs
  }

public def compileO
  (oFile srcFile : FilePath)
  (moreArgs : Array String := #[]) (compiler : FilePath := "cc")
: LogIO Unit := do
  withStagedFiles #[oFile] fun stage => do
    compileOTo (stage oFile) srcFile moreArgs compiler
    publishStagedFile (stage oFile) oFile

/-- The contents of a response file (`@file`) that holds `args`: each argument quoted on a line of its own. -/
public def rspContents (args : Array String) : String :=
  args.foldl (init := "") fun text arg =>
    -- Escape special characters
    let arg := arg.foldl (init := "") fun s c =>
      if c == '\\' || c == '"' then
        s.push '\\' |>.push c
      else
        s.push c
    text ++ s!"\"{arg}\"\n"

public def mkArgs (basePath : FilePath) (args : Array String) : LogIO (Array String) := do
  -- Use response file to avoid potentially exceeding CLI length limits.
  -- On Windows this is always needed; on macOS/Linux this is needed for large
  -- projects like Mathlib where the number of object files exceeds ARG_MAX.
  let rspFile := basePath.addExtension "rsp"
  writeBinFileReplacing rspFile (rspContents args).toUTF8
  return #[s!"@{rspFile}"]

def withResponseFile (file : FilePath) (args : Array String)
    (act : Array String → LogIO Unit) : LogIO Unit := do
  withStagedFile (file.addExtension "rsp") fun rsp => do
    writeFileFlushed rsp (rspContents args)
    act #[s!"@{rsp}"]

public def compileStaticLibTo
  (libFile : FilePath) (oFiles : Array FilePath)
  (ar : FilePath := "ar") (thin := false)
: LogIO Unit := do
  withResponseFile libFile (oFiles.map toString) fun rsp => do
    let args := if thin then #["rcs", "--thin"] else #["rcs"]
    let args := args.push libFile.toString ++ rsp
    withBuildSlot <| proc (lend := true) {cmd := ar.toString, args}

public def compileStaticLib
  (libFile : FilePath) (oFiles : Array FilePath)
  (ar : FilePath := "ar") (thin := false)
: LogIO Unit := do
  -- Thin archives store member paths relative to the archive's directory.
  withStagedFile libFile fun tmp => do
    compileStaticLibTo tmp oFiles ar thin
    publishStagedFile tmp libFile

public def compileSharedLibTo
  (libFile : FilePath) (linkArgs : Array String)
  (linker : FilePath := "cc") (macosxDeploymentTarget? : Option String := none)
  (installName? : Option FilePath := none)
: LogIO Unit := do
  let installArgs := if Platform.isOSX then
    installName?.elim #[] fun name => #["-Xlinker", "-install_name", "-Xlinker", name.toString]
    else #[]
  withResponseFile libFile (installArgs ++ linkArgs) fun rsp => do
    withBuildSlot <| proc (lend := true) {
      cmd := linker.toString
      args := #["-shared", "-o", libFile.toString] ++ rsp
      env := macosxDeploymentTarget?.elim #[] fun ver => #[("MACOSX_DEPLOYMENT_TARGET", some ver)]
    }

public def compileSharedLib
  (libFile : FilePath) (linkArgs : Array String)
  (linker : FilePath := "cc") (macosxDeploymentTarget? : Option String := none)
: LogIO Unit := do
  withStagedFiles #[libFile] fun stage => do
    compileSharedLibTo (stage libFile) linkArgs linker macosxDeploymentTarget? (some libFile)
    publishStagedFile (stage libFile) libFile

public def compileExeTo
  (binFile : FilePath) (linkArgs : Array String)
  (linker : FilePath := "cc") (macosxDeploymentTarget? : Option String := none)
: LogIO Unit := do
  withResponseFile binFile linkArgs fun rsp => do
    withBuildSlot <| proc (lend := true) {
      cmd := linker.toString
      args := #["-o", binFile.toString] ++ rsp
      env := macosxDeploymentTarget?.elim #[] fun ver => #[("MACOSX_DEPLOYMENT_TARGET", some ver)]
    }

public def compileExe
  (binFile : FilePath) (linkArgs : Array String)
  (linker : FilePath := "cc") (macosxDeploymentTarget? : Option String := none)
: LogIO Unit := do
  withStagedFiles #[binFile] fun stage => do
    compileExeTo (stage binFile) linkArgs linker macosxDeploymentTarget?
    publishStagedFile (stage binFile) binFile

/--
Download a file using `curl`, replacing any existing file.

`curl` writes to a temporary file next to `file`, unique to this download, which `check`
vets before it is renamed into place. Thus, `file` never holds a partial download, and a
failed download (whose temporary file is removed) leaves it as it was. The download gives up and
tries again as `limits` says (see `TransferLimits.args`; by default, it gives up on a stall and is
not tried again); with `maxFileSize?`, a larger file fails, and each try is bounded by the time
such a file may take.

With `cacheToken`, the request carries the cache token, ignores the user's `.curlrc` and does not
follow redirects (see `withCacheTokenRequest`); a redirect is an error that names it.
-/
public def download
  (url : String) (file : FilePath) (headers : Array String := #[])
  (cacheToken := false) (maxFileSize? : Option Nat := none)
  (check : FilePath → LogIO PUnit := fun _ => pure ())
  (limits : TransferLimits := {retries := 0})
: LogIO PUnit := do
  createParentDirs file
  let tmp ← uniqueTmpPath file
  try
    let (code, out, token) ← withCacheTokenRequest url cacheToken fun _ args => do
      let args := args ++ #["-s", "-S", "-f", "-o", tmp.toString, "-w", "%{http_code}"]
      let args := args ++ limits.args maxFileSize?
      let args := headers.foldl (init := args) (· ++ #["-H", ·])
      let out ← rawProc {cmd := ← Internal.getCurl, args := args.push url}
      return (out.stdout.trimAscii.toNat?.getD 0, out)
    -- The standard output is the status code that `-w` reports
    let out := {out with stdout := ""}
    if out.exitCode = 0 then
      logOutput out logVerbose
    else
      logOutput out logInfo
      -- With `-f`, `curl` fails on an HTTP error status, which its exit code does not name
      let status := if code == 0 then "" else s!" (HTTP {code})"
      error s!"external command '{← Internal.getCurl}' exited with code {out.exitCode}{status}"
    -- Without `-L`, `curl` succeeds on a redirect, having written the redirect's body
    if 300 ≤ code && code < 400 then
      if token then
        error s!"{url}: the server redirected the download (status {code}), and a request \
          that carries the token of `{CacheToken.cmdVar}` does not follow redirects"
      else
        error s!"{url}: the server answered the download with a redirect (status {code}) \
          that `curl` could not follow"
    check tmp
    IO.FS.rename tmp file
  finally
    -- After a successful download, the temporary file is already gone
    discard <| (removeFileIfExists tmp).toBaseIO

/-- Unpack an archive `file` using `tar` into the directory `dir`. -/
public def untar (file : FilePath) (dir : FilePath) (gzip := true) : LogIO PUnit := do
  IO.FS.createDirAll dir
  let mut opts := "-xvv"
  if gzip then
    opts := opts.push 'z'
  withBuildSlot do
  proc (quiet := true) (lend := true) {
    cmd := "tar",
    args := #[opts, "-f", file.toString, "-C", dir.toString]
  }

/-- Pack a directory `dir` using `tar` into the archive `file`. -/
public def tar
  (dir : FilePath) (file : FilePath)
  (gzip := true) (excludePaths : Array FilePath := #[])
: LogIO PUnit := do
  createParentDirs file
  let mut args := #["-cvv"]
  if gzip then
    args := args.push "-z"
  for path in excludePaths do
    args := args.push s!"--exclude={path}"
  proc (quiet := true) {
    cmd := "tar"
    args := args ++ #["-f", file.toString, "-C", dir.toString, "."]
    -- don't pack `._` files on MacOS
    env := if Platform.isOSX then #[("COPYFILE_DISABLE", "true")] else #[]
  }
