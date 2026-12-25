/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Build.Job.Monad
import Init.While
import Init.Data.Array.QSort
import Init.Data.String.Search
import Init.Data.String.TakeDrop
import Std.Data.HashMap
import Lake.Util.IO
import Lake.Util.Proc
import Lake.Util.BuildSlots

/-! # C Compiler Identity

The same C source and flags give different object bytes under another compiler, or under the same
compiler configured for another default target (e.g., a `gcc` whose default is
`-march=x86-64-v3`). So the trace of a C object includes an identity of the compiler that builds
it: its `--version` text, the bytes of its executables that Lake can find (the driver and, for a
`gcc`-style driver, its compiler proper and assembler), and the macros it predefines for the
arguments of the compile, which show the effective target (`__AVX2__`, `__OPTIMIZE__`, ...).
The identity does not depend on where the compiler is installed or on the name it is run by.
A Lake process computes it once per compiler and language, and the macros once per set of
arguments, and each once more where service mode's lookup asks for it with a time limit
(`runCompiler`).
-/

open System

namespace Lake

/-- The first of `files` that exists and is not a directory. -/
def findFile? (files : Array FilePath) : BaseIO (Option FilePath) := do
  for file in files do
    if (← file.pathExists) && !(← file.isDir) then
      return some file
  return none

/--
The file that the process spawn runs for the program `prog`, where Lake can tell: a name with a
directory part names a file (on Windows, with `.exe` added when it has no extension), and on POSIX
a bare name is looked up on `PATH`, as `execvp` does. On Windows, a bare name is not resolved,
because the spawn searches other directories before `PATH`.
-/
def findProgram? (prog : FilePath) : BaseIO (Option FilePath) := do
  if prog.components.length > 1 then
    if Platform.isWindows && prog.extension.isNone then
      return ← findFile? #[prog.addExtension FilePath.exeExtension, prog]
    return ← findFile? #[prog]
  if Platform.isWindows then
    return none
  let some path ← IO.getEnv "PATH"
    | return none
  -- An empty `PATH` entry is the working directory
  findFile? <| (SearchPath.parse path).toArray.map fun dir =>
    if dir.toString.isEmpty then prog else dir / prog

/-- Hashes a file in chunks, so that a large compiler executable is never in memory whole. -/
def hashFileChunked (file : FilePath) : IO Hash := do
  let h ← IO.FS.Handle.mk file .read
  let mut hash := Hash.nil
  repeat
    let chunk ← h.read 1048576
    if chunk.isEmpty then
      break
    hash := hash.mix (.ofByteArray chunk)
  return hash

/-- Hashes the executable `file`. -/
def hashExecutable (file : FilePath) : ExceptT String BaseIO Hash := do
  match (← (hashFileChunked file).toBaseIO) with
  | .ok hash => return hash
  | .error e => throw s!"failed to read '{file}': {e}"

/--
How long each run of the C compiler with `timeLimited` (`runCompiler`) may take: 10 s, in
milliseconds. Service mode identifies the compiler only to look up a native output under the plain
route's key, so a compiler that does not answer by then makes the lookup a miss. A run that
identifies a compiler reads no source, and the lookup gives up on a shared cache that does not
answer after 7 s (`remoteReadLimits`).
-/
def ccLookupTimeLimitMs : Nat := 10 * 1000

/--
Waits until `child` has exited or the monotonic clock reaches `deadline` (in milliseconds), looking
every 20 ms, and returns its exit code if it has exited. No thread waits for the process: one that
waited for a process that never ends would keep Lake from exiting.
-/
partial def tryWaitUntil {cfg : IO.Process.StdioConfig} (child : IO.Process.Child cfg) (deadline : Nat) :
    IO (Option UInt32) := do
  if let some exitCode ← child.tryWait then
    return some exitCode
  if (← IO.monoMsNow) ≥ deadline then
    return none
  IO.sleep 20
  tryWaitUntil child deadline

/--
The text of `file` up to the size that the file has now, so that a process that still writes to it
cannot make the read go on.
-/
def readCurrentText (file : FilePath) : IO String := do
  let h ← IO.FS.Handle.mk file .read
  let bytes ← h.read (← file.metadata).byteSize.toUSize
  let some text := String.fromUTF8? bytes
    | throw <| IO.userError "its output is not UTF-8"
  return text

/-- `outputWithin` on Windows, with the output read from pipes. -/
def outputWithinPiped (args : IO.Process.SpawnArgs) (timeLimitMs : Nat) : IO IO.Process.Output := do
  let child ← spawnProc (inheritBuildLock := false)
    {args with stdin := .null, stdout := .piped, stderr := .piped}
  let deadline := (← IO.monoMsNow) + timeLimitMs
  let output ← IO.asTask (prio := .dedicated) do
    let stdout ← IO.asTask child.stdout.readToEnd .dedicated
    let stderr ← child.stderr.readToEnd
    let exitCode ← child.wait
    let stdout ← IO.ofExcept stdout.get
    return ({exitCode, stdout, stderr} : IO.Process.Output)
  if ← waitUntil output deadline then
    return ← IO.ofExcept output.get
  try child.kill catch _ => pure ()
  -- Gives the reader a moment to reap the process, but never waits on a process that still holds a pipe
  discard <| waitUntil output ((← IO.monoMsNow) + 1000)
  throw <| IO.userError s!"it did not end within {timeLimitMs / 1000} seconds, so Lake stopped it"

/--
Runs a process to completion as `outputProc` does, with no standard input, and gives up on it if it
has not exited `timeLimitMs` after it started: then Lake kills it and the run fails. It is spawned
without the workspace build lock (`spawnProc` with `inheritBuildLock := false`), which a process
that outlives Lake would keep.

On POSIX, the process runs in a session and process group of its own, and `/bin/sh` (whatever `PATH` holds) sends
its standard output and error to files in a new private temporary directory. Lake looks every 20 ms whether the
process has exited, and then reads the files up to the sizes they have at that time. At the time
limit, Lake sends `SIGKILL` to the process group (`IO.Process.Child.kill`). The run ends with the
process itself: a process that it leaves behind, in its process group or in another, may keep the
files open, but neither the run nor Lake's exit waits for it. However the run ends, Lake removes the
directory.

On Windows, there is no session, and the output is read from pipes (`outputWithinPiped`). At the
time limit, Lake kills the process alone. A process that the run started keeps the pipes open while
it runs: the thread that reads them stays blocked, and Lake's exit waits for it.
-/
def outputWithin (args : IO.Process.SpawnArgs) (timeLimitMs : Nat) : IO IO.Process.Output := do
  if Platform.isWindows then
    return ← outputWithinPiped args timeLimitMs
  let dir ← IO.FS.createTempDir
  try
    -- The directory, the program and its arguments are the script's positional parameters
    let script := "d=$1; shift; exec \"$@\" >\"$d/stdout\" 2>\"$d/stderr\""
    let child ← spawnProc (inheritBuildLock := false) {args with
      cmd := "/bin/sh", args := #["-c", script, "sh", dir.toString, args.cmd] ++ args.args
      stdin := .null, stdout := .null, stderr := .null, setsid := true}
    let deadline := (← IO.monoMsNow) + timeLimitMs
    if let some exitCode ← tryWaitUntil child deadline then
      let stdout ← readCurrentText (dir / "stdout")
      let stderr ← readCurrentText (dir / "stderr")
      return ({exitCode, stdout, stderr} : IO.Process.Output)
    -- Kills the process group (it may have ended in the meantime)
    try child.kill catch _ => pure ()
    -- Reaps the process, unless it does not end at once
    discard <| (tryWaitUntil child ((← IO.monoMsNow) + 1000)).toBaseIO
    throw <| IO.userError s!"it did not end within {timeLimitMs / 1000} seconds, so Lake stopped it"
  finally
    discard <| (removeDirAllIfExists dir).toBaseIO

/--
Runs the compiler `cc` with `args` (with no standard input) and returns its output. As every C
compiler command of a build, it runs in a build slot (`withBuildSlot`). With `timeLimited`, it runs
with `outputWithin` and `ccLookupTimeLimitMs`, whose time starts once it holds the slot. (Because of
its own session, a Ctrl-C that stops Lake does not reach it.)
-/
def runCompiler
  (cc : FilePath) (args : Array String) (timeLimited : Bool)
: BaseIO (Except IO.Error IO.Process.Output) :=
  let spawnArgs : IO.Process.SpawnArgs := {cmd := cc.toString, args}
  withBuildSlot (do
    if timeLimited then return ← outputWithin spawnArgs ccLookupTimeLimitMs
    if (← lendingWorkers.get) then outputLending spawnArgs else outputProc spawnArgs) |>.toBaseIO

/-- Runs the compiler `cc` with `args` (see `runCompiler`) and returns its standard output. -/
def captureCompiler
  (cc : FilePath) (args : Array String) (timeLimited : Bool)
: ExceptT String BaseIO String := do
  let cmd := " ".intercalate (cc.toString :: args.toList)
  match (← runCompiler cc args timeLimited) with
  | .error e =>
    throw s!"failed to execute '{cmd}': {e}"
  | .ok out =>
    if out.exitCode == 0 then
      return out.stdout
    let stderr := out.stderr.trimAscii
    let stderr := if stderr.isEmpty then "" else s!"\nstderr:\n{stderr}"
    throw s!"'{cmd}' exited with code {out.exitCode}{stderr}"

/--
The file that a `gcc`-style driver runs as `tool` (`-print-prog-name`). Such a driver prints the
bare name of a tool it looks up on `PATH` (with `bare`, Lake looks it up too), and Clang prints a
bare `cc1`, which it runs within itself. Fails if the driver cannot be run.
-/
def findDriverTool?
  (cc : FilePath) (tool : String) (bare timeLimited : Bool)
: ExceptT String BaseIO (Option FilePath) := do
  let out ← match (← runCompiler cc #[s!"-print-prog-name={tool}"] timeLimited) with
    | .ok out => pure out
    | .error e => throw s!"failed to execute '{cc} -print-prog-name={tool}': {e}"
  let path : FilePath := out.stdout.trimAscii.copy
  if out.exitCode != 0 || path.toString.isEmpty || (!bare && path.components.length ≤ 1) then
    return none
  findProgram? path

/-- The compiler proper that a `gcc`-style driver runs for a source of language `lang`. -/
def compilerProper (lang : String) : String :=
  match lang with
  | "c++" => "cc1plus"
  | "objective-c" => "cc1obj"
  | "objective-c++" => "cc1objplus"
  | _ => "cc1"

/--
The executables of the compiler `cc` for a source of language `lang` that Lake can find: the driver
and, if its compiler proper is a separate file, that file and the assembler (`as`).
-/
def findCompilerExecutables
  (cc : FilePath) (lang : String) (timeLimited : Bool)
: ExceptT String BaseIO (Array FilePath) := do
  let driver := (← findProgram? cc).toArray
  let some proper ← findDriverTool? cc (compilerProper lang) (bare := false) timeLimited
    | return driver
  return driver.push proper ++ (← findDriverTool? cc "as" (bare := true) timeLimited).toArray

/-- Lines of Clang's `--version` text that name where it is installed. -/
def isInstallPathLine (line : String) : Bool :=
  line.startsWith "InstalledDir:" || line.startsWith "Configuration file:"

/--
The `--version` text of the compiler `cc` without what depends on where it is installed (see
`isInstallPathLine`) or on the name it is run by, with which GCC starts the text
(`cc (GCC) 15.2.0`, `gcc (GCC) 15.2.0`, ...; Clang's `clang version ...` names no invocation).
-/
def normalizeVersion (cc : FilePath) (version : String) : String :=
  let lines := version.crlfToLf.split '\n' |>.toStringArray |>.filter (!isInstallPathLine ·)
  let name := (cc.fileName.getD cc.toString) ++ " "
  let lines := lines.modify 0 fun line =>
    match line.dropPrefix? name with
    | some rest => if rest.copy.startsWith "version " then line else "<cc> " ++ rest.copy
    | none => line
  "\n".intercalate lines.toList

/-- The hash of the compiler `cc` for language `lang`: its `--version` text and executables. -/
def computeCompilerHash (cc : FilePath) (lang : String) (timeLimited : Bool) : ExceptT String BaseIO Hash := do
  let version ← captureCompiler cc #["--version"] timeLimited
  let mut hash := Hash.ofString (normalizeVersion cc version)
  for exe in (← findCompilerExecutables cc lang timeLimited) do
    hash := hash.mix (← hashExecutable exe)
  return hash

/--
Removes the macro definitions and removals (`-D`, `-U`) from compiler arguments.
They change no predefined macro but the one they name.
-/
def withoutMacroArgs (args : Array String) : Array String := Id.run do
  let mut kept := #[]
  let mut skipNext := false
  for arg in args do
    if skipNext then
      skipNext := false
    else if arg == "-D" || arg == "-U" then
      skipNext := true
    else if !(arg.startsWith "-D" || arg.startsWith "-U") then
      kept := kept.push arg
  return kept

/-- The hash of the macros the compiler `cc` predefines for `args` and source language `lang`. -/
def computeMacrosHash
  (cc : FilePath) (lang : String) (args : Array String) (timeLimited : Bool)
: ExceptT String BaseIO Hash := do
  -- `-` reads the (empty) standard input of `IO.Process.output`
  let out ← captureCompiler cc (args ++ #["-dM", "-E", "-x", lang, "-"]) timeLimited
  let lines := out.crlfToLf.split '\n' |>.filter (!·.isEmpty) |>.toStringArray
  return .ofString ("\n".intercalate (lines.qsort (· < ·)).toList)

/-- A table of results that each Lake process computes once per key. -/
abbrev IdentityMemo (κ : Type) [BEq κ] [Hashable κ] :=
  IO.Ref (Std.HashMap κ (Task (Except String Hash)))

/--
The task of the memoized result for `key`. The first caller of a missing key starts `compute` on a
dedicated thread, and no caller waits for it: a task-pool thread that waited would make Lean's task
manager start another worker, and every C object job of a build can ask before the first
computation ends.
-/
def IdentityMemo.task [BEq κ] [Hashable κ]
  (memo : IdentityMemo κ) (key : κ) (compute : ExceptT String BaseIO Hash)
: BaseIO (Task (Except String Hash)) := do
  if let some task := (← memo.get)[key]? then
    return task
  let promise ← IO.Promise.new
  let new := promise.resultD (.error "compiler identity was not computed")
  let task? ← memo.modifyGet fun m =>
    match m[key]? with
    | some task => (some task, m)
    | none => (none, m.insert key new)
  if let some task := task? then
    return task
  discard <| BaseIO.asTask (prio := .dedicated) do promise.resolve (← compute.run)
  return new

builtin_initialize compilerMemo : IdentityMemo (String × String × Bool) ← IO.mkRef {}

builtin_initialize macrosMemo : IdentityMemo (String × String × Array String × Bool) ← IO.mkRef {}

/--
The language (`-x`) in which the C compiler driver `cc` compiles `srcFile`, among C, C++,
Objective-C and Objective-C++: the one its extension names (C for others), and the C++ variant
for a C++ driver (whose name contains `++`, e.g., `g++` or `clang++`).
-/
public def ccLanguage (cc srcFile : FilePath) : String :=
  let lang := match srcFile.extension with
    | some "cc" | some "cp" | some "cxx" | some "cpp" | some "CPP" | some "c++" | some "C" => "c++"
    | some "m" => "objective-c"
    | some "mm" => "objective-c++"
    | _ => "c"
  let name := cc.fileName.getD ""
  if name.replace "++" "" == name then lang
  else if lang == "c" then "c++"
  else if lang == "objective-c" then "objective-c++"
  else lang

/--
The task of the identity of the C compiler `cc` run with `args` on a source of language `lang`
(see the module docstring), computed once per Lake process and `timeLimited` (`runCompiler`).
-/
def ccIdentityTask
  (cc : FilePath) (args : Array String) (lang : String) (timeLimited : Bool)
: BaseIO (Task (Except String Hash)) := do
  let compiler ← compilerMemo.task (cc.toString, lang, timeLimited) (computeCompilerHash cc lang timeLimited)
  let args := withoutMacroArgs args
  let macros ← macrosMemo.task (cc.toString, lang, args, timeLimited) (computeMacrosHash cc lang args timeLimited)
  return compiler.bind (sync := true) fun c =>
    macros.map (sync := true) fun m => return (← c).mix (← m)

/--
**For internal use only.**
`job`, which produces the source file of a compile by the C compiler `cc` with the arguments
`args`, made to finish only once the identity of `cc` for that source is known, so that
`addCcTrace` (or `ccTrace` with the same `timeLimited`) in a job that continues it does not wait.
Its result, state and trace are `job`'s.
-/
public def withCcIdentity
  (cc : FilePath) (args : Array String) (job : Job FilePath) (timeLimited := false)
: BaseIO (Job FilePath) := do
  let task ← BaseIO.bindTask (sync := true) job.task fun r => do
    let .ok srcFile _ := r | return .pure r
    return (← ccIdentityTask cc args (ccLanguage cc srcFile) timeLimited).map (sync := true) fun _ => r
  return {job with task}

/--
The trace that `addCcTrace` mixes in for the C compiler `cc` run with `args` on a source of language
`lang`, or why `cc` could not report its version and predefined macros. With `timeLimited`, that
includes a run of `cc` that did not end within `ccLookupTimeLimitMs` (`runCompiler`).
-/
public def ccTrace (cc : FilePath) (args : Array String) (lang : String) (timeLimited := false) :
    BaseIO (Except String BuildTrace) := do
  return (← IO.wait (← ccIdentityTask cc args lang timeLimited)).map (BuildTrace.ofHash · s!"C compiler: {cc}")

/--
Mixes the identity of the C compiler `cc` into the current job's trace, for a compile of a source
of language `lang` (see `ccLanguage`) with the arguments `args` (all of them but the input and
output files). The identity covers the effect of `args` on the compiler's predefined macros (other
than those `-D` and `-U` name), not their text, so an argument kept out of the trace (e.g., a weak
one) changes the trace only if it changes those macros, as `-march` or `-O0` do. The build fails if
the compiler cannot report its version and predefined macros. The job should continue one made by
`withCcIdentity`: then the identity is known and this does not wait. Otherwise it waits for the
identity on its thread.
-/
public def addCcTrace (cc : FilePath) (args : Array String) (lang : String) : JobM PUnit := do
  match ← ccTrace cc args lang with
  | .ok trace => addTrace trace
  | .error e => error s!"failed to identify the C compiler: {e}"
