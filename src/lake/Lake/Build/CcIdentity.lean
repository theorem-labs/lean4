/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Build.Job.Monad
public import Lake.Build.ModuleReads
import Lake.Build.StampStore
import Init.While
import Init.Data.Array.QSort
import Init.Data.String.Search
import Init.Data.String.TakeDrop
import Init.Data.String.Legacy
import Std.Data.HashMap
import Lake.Util.IO
import Lake.Util.Proc
import Lake.Util.BuildSlots
import Lake.Build.Actions

/-! # C Compiler, Linker and Archiver Identity

The same C source and flags give different object bytes under another compiler, or under the same
compiler configured for another default target (e.g., a `gcc` whose default is
`-march=x86-64-v3`). So the trace of a C object includes an identity of the compiler that builds
it: its `--version` text, the bytes of its driver, the bytes of every program the driver runs for the
compile, and the macros it predefines for the arguments of the compile, which show the effective
target (`__AVX2__`, `__OPTIMIZE__`, ...). Likewise the trace of a link includes an identity of what
links it: the driver's `--version` text and bytes, and the bytes of every program the driver runs
for the link, with, for `gcc`'s `collect2`, every linker that `collect2` can run.

The driver itself says which programs it runs, and with which arguments: its `-###` output prints
each command it would run, with its specs files (`-specs=`), configuration files (Clang's `--config`,
and the ones it reads by default), `-B`, a target and any other option applied, and runs none of them
(`driverCommands`). Lake hashes the file of each command's program and of each plugin it loads, and
the command's arguments (`commandHash`), so that a specs file that keeps the programs and changes a
flag changes the identity. The arguments are the effective ones but for three kinds of path, which
are normalized (`normalizeProbeArgs`): the probe's temporary files and working directory (the probe
runs in a directory of its own, which is its temporary directory too, so every such path is under
it: `probeDir`), the file that stands for a link's inputs, and the toolchain's directory, which no
trace holds (the toolchain's files are in the trace by their bytes). A driver, program or plugin
whose file Lake cannot tell (a bare name on Windows, where the spawn searches other directories
before `PATH`, a name on no directory of `PATH`, or a file that does not exist) fails the identity,
and so the build: no trace holds a tool by its name alone. An identity does not depend on where the
compiler is installed or on the name it is run by. The trace of a static library includes the bytes
of the archiver that builds it (`addArchiverTrace`).

A Lake process computes a compiler's identity once per compiler, language, set of arguments and
toolchain directory, the macros once per set of arguments without the macro arguments, a linker's
once per driver, set of link options and toolchain directory, a driver's version and bytes once, and
the hash of each program file once. Probes for service mode's plain-key lookup have a time limit
(`runCompiler`) and their own memo entries.
-/

open System

namespace Lake

/-- The first of `files` that exists and is not a directory. -/
def findFile? (files : Array FilePath) : BaseIO (Option FilePath) := do
  for file in files do
    if (← file.pathExists) && !(← file.isDir) then
      return some file
  return none

/-- The file of the program `prog`, a bare name, on the search path `path` (`PATH`'s syntax), as `execvp` looks it
up. -/
def findOnPath? (prog : FilePath) (path : String) : BaseIO (Option FilePath) :=
  -- An empty `PATH` entry is the working directory
  findFile? <| (SearchPath.parse path).toArray.map fun dir =>
    if dir.toString.isEmpty then prog else dir / prog

/--
The file that the process spawn runs for the program `prog`, where Lake can tell: a name with a
directory part names a file (on Windows, with `.exe` added when it has no extension), and on POSIX
a bare name is looked up on Lake's own `PATH`, as `posix_spawnp` does for the spawn of a native
action. On Windows, a bare name is not resolved, because the spawn searches other directories before
`PATH`.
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
  findOnPath? prog path

/--
The `PATH` on which a C compiler driver looks up the bare name of a program it runs: the one a native
action gets (`nativeSpawnArgs`), the `PATH` that `LAKE_CC_ENV` names, else `defaultNativePath`.
-/
def nativeSearchPath : BaseIO String := do
  return ((← ccEnv).find? (·.1 == "PATH")).elim defaultNativePath (·.2)

/--
The file of the program `prog` that a C compiler driver runs (a command of its `-###` output): a
name with a directory part names a file, and a bare name is looked up on the driver's `PATH`
(`nativeSearchPath`). Fails when Lake cannot tell the file: a bare name on Windows, or no such file.
-/
def resolveDriverProgram (prog : String) : ExceptT String BaseIO FilePath := do
  let path : FilePath := prog
  if path.components.length > 1 then
    let names := if Platform.isWindows && path.extension.isNone then
      #[path.addExtension FilePath.exeExtension, path] else #[path]
    match ← findFile? names with
    | some file => return file
    | none => throw s!"the program '{prog}' that the driver runs does not exist"
  if Platform.isWindows then
    throw s!"the driver runs '{prog}' by its bare name, whose file Lake cannot tell on Windows"
  match ← findOnPath? path (← nativeSearchPath) with
  | some file => return file
  | none => throw s!"the driver runs '{prog}', which is on no directory of its PATH"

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
compiler command of a build, it runs in a build slot (`withBuildSlot`), and with a native action's
environment (`nativeSpawnArgs`), so that the identity is the compiler's as a compile runs it. With
`probeDir?`, it runs in that directory, which is its temporary directory too (`TMPDIR`, `TMP`,
`TEMP`), so that every temporary file and working-directory path a `-###` output names is under it
(`probeDir`, `normalizeProbeArgs`). With `timeLimited`, it runs with `outputWithin` and
`ccLookupTimeLimitMs`, whose time starts once it holds the slot. (Because of its own session,
a Ctrl-C that stops Lake does not reach it.)
-/
def runCompiler
  (cc : FilePath) (args : Array String) (probeDir? : Option FilePath := none) (timeLimited := false)
: BaseIO (Except IO.Error IO.Process.Output) := do
  let more := match probeDir? with
    | some d => #[("TMPDIR", some d.toString), ("TMP", some d.toString), ("TEMP", some d.toString)]
    | none => #[]
  let spawnArgs ← nativeSpawnArgs {cmd := cc.toString, args, cwd := probeDir?} more
  withBuildSlot (m := IO) (do
    if timeLimited then
      let spawnArgs ← if Platform.isWindows || cc.components.length > 1 then pure spawnArgs else do
        -- The shell would otherwise look up the driver on the child's PATH instead of Lake's.
        let some driver ← findProgram? cc
          | throw <| IO.userError s!"cannot tell which file the driver '{cc}' runs"
        let driver ← if driver.isAbsolute then pure driver else (· / driver) <$> IO.Process.getCurrentDir
        pure {spawnArgs with cmd := driver.toString}
      return ← outputWithin spawnArgs ccLookupTimeLimitMs
    if (← lendingWorkers.get) then outputLending spawnArgs else outputProc spawnArgs) |>.toBaseIO

/-- Runs the compiler `cc` with `args` (see `runCompiler`) and returns its standard output. -/
def captureCompiler
  (cc : FilePath) (args : Array String) (timeLimited : Bool)
: ExceptT String BaseIO String := do
  let cmd := " ".intercalate (cc.toString :: args.toList)
  match (← runCompiler cc args (timeLimited := timeLimited)) with
  | .error e =>
    throw s!"failed to execute '{cmd}': {e}"
  | .ok out =>
    if out.exitCode == 0 then
      return out.stdout
    let stderr := out.stderr.trimAscii
    let stderr := if stderr.isEmpty then "" else s!"\nstderr:\n{stderr}"
    throw s!"'{cmd}' exited with code {out.exitCode}{stderr}"

/-- The state of `parseDriverLine` after a prefix of a line. -/
structure DriverLineState where
  args : Array String := #[]
  cur : String := ""
  inArg : Bool := false
  quoted : Bool := false
  escaped : Bool := false

/-- `parseDriverLine`'s step for the next character `c`. -/
def DriverLineState.step (s : DriverLineState) (c : Char) : DriverLineState :=
  if s.escaped then
    {s with cur := s.cur.push c, escaped := false}
  else if s.quoted then
    if c == '\\' then {s with escaped := true}
    else if c == '"' then {s with quoted := false}
    else {s with cur := s.cur.push c}
  else if c == ' ' || c == '\t' || c == '\r' then
    if s.inArg then {s with args := s.args.push s.cur, cur := "", inArg := false} else s
  else if c == '"' then
    {s with quoted := true, inArg := true}
  else
    {s with cur := s.cur.push c, inArg := true}

/--
The arguments of one command line of a C compiler driver's `-###` output: each bare, or in double
quotes, inside which `\` escapes the next character (GCC quotes an argument with other characters
than letters, digits, `_`, `/`, `-` and `.`; Clang quotes every one).
-/
public def parseDriverLine (line : String) : Array String :=
  let s := line.foldl DriverLineState.step {}
  if s.inArg then s.args.push s.cur else s.args

/--
The commands of a C compiler driver's `-###` output `out`, each as its arguments: each line that
starts with a space (the driver's own lines do not), but Clang's ` (in-process)`, which marks the
next command as run inside the driver.
-/
public def parseDriverCommands (out : String) : Array (Array String) := Id.run do
  let mut cmds := #[]
  let lines := out.crlfToLf.split '\n' |>.toStringArray
  for line in lines do
    unless line.startsWith " " do continue
    if line.trimAscii.copy == "(in-process)" then continue
    let argv := parseDriverLine line
    unless argv.isEmpty do
      cmds := cmds.push argv
  return cmds

builtin_initialize probeDirRef : IO.Ref (Option FilePath) ← IO.mkRef none

/--
The directory of the driver's `-###` probes (`driverCommands`): `lake-cc-probe` in the system's temporary directory
(`TMPDIR`, else `TEMP`, else `TMP`, else `/tmp`), made once per Lake process. A probe writes no file into it; it only
names files there.
-/
def probeDir : ExceptT String BaseIO FilePath := do
  if let some d ← probeDirRef.get then return d
  let base := (← IO.getEnv "TMPDIR").getD <| (← IO.getEnv "TEMP").getD <| (← IO.getEnv "TMP").getD "/tmp"
  let dir := FilePath.mk base / "lake-cc-probe"
  match ← (IO.FS.createDirAll dir).toBaseIO with
  | .ok _ => probeDirRef.set (some dir); return dir
  | .error e => throw s!"failed to make the directory of the C compiler's probes '{dir}': {e}"

/-- Whether `c` can be part of a temporary file's name that a driver makes. -/
def isTempNameChar (c : Char) : Bool :=
  c.isAlphanum || c == '.' || c == '_' || c == '-' || c == '+'

/-- The state of `splitTempName` after a prefix of the text that follows the probe directory. -/
structure TempNameState where
  name : String := ""
  rest : String := ""
  inName : Bool := true
  first : Bool := true

/--
The text `part` that follows the probe directory in an argument, split after its separator into the temporary file's
name (the longest run of `isTempNameChar`) and the rest of the argument.
-/
def splitTempName (part : String) : String × String :=
  let s := part.foldl (init := ({} : TempNameState)) fun s c =>
    if s.first then {s with first := false}
    else if s.inName && isTempNameChar c then {s with name := s.name.push c}
    else {s with rest := s.rest.push c, inName := false}
  (s.name, s.rest)

/--
`s` with each path under the probe directory `dir` (`probeDir`) replaced by `<tmp>/N`, `N` the index of that path in
`seen` (a path met for the first time is added), and `dir` alone (the working directory) by `<tmp>`: the names of a
probe's temporary files differ from one run to the next, and its directory from one machine to the next, but which
arguments name the same temporary file is kept.
-/
def normalizeTempPaths (dir : String) (seen : Array String) (s : String) : String × Array String := Id.run do
  let parts := s.splitOn dir
  let some first := parts.head?
    | return (s, seen)
  let mut out := first
  let mut seen := seen
  for part in parts.drop 1 do
    if part.startsWith "/" || part.startsWith "\\" then
      let (name, rest) := splitTempName part
      let idx := match seen.idxOf? name with
        | some i => i
        | none => seen.size
      if idx == seen.size then
        seen := seen.push name
      out := out ++ s!"<tmp>/{idx}" ++ rest
    else
      out := out ++ "<tmp>" ++ part
  return (out, seen)

/--
The commands `cmds` of a probe's `-###` output, each with its arguments but the program normalized: every path under
the probe's directory `dir` made `<tmp>` (`normalizeTempPaths`), then every occurrence of each `(path, name)` of
`roots` made `name`, in their order (the file that stands for a link's inputs, then the toolchain's directory).
Nothing else is changed.
-/
def normalizeProbeArgs (dir : String) (roots : Array (String × String)) (cmds : Array (Array String)) :
    Array (Array String × Array String) := Id.run do
  let mut seen : Array String := #[]
  let mut out := #[]
  for argv in cmds do
    let mut args := #[]
    for arg in argv.extract 1 argv.size do
      let (arg, seen') := normalizeTempPaths dir seen arg
      seen := seen'
      args := args.push (roots.foldl (fun a (path, name) => if path.isEmpty then a else a.replace path name) arg)
    out := out.push (argv, args)
  return out

/--
The commands that the C compiler driver `cc` runs with the arguments `args`, from its `-###`
output, which applies its specs and configuration files and every option, and runs no command.
The driver runs in the probe's directory, which is its temporary directory too (`probeDir`). Each
command as its arguments and its arguments but the program normalized (`normalizeProbeArgs` with
`roots`). Fails if the driver fails or prints no command.
-/
def driverCommands (cc : FilePath) (args : Array String) (roots : Array (String × String))
    (timeLimited : Bool) : ExceptT String BaseIO (Array (Array String × Array String)) := do
  let dir ← probeDir
  let args := #["-###"] ++ args
  let cmd := " ".intercalate (cc.toString :: args.toList)
  match (← runCompiler cc args (some dir) timeLimited) with
  | .error e => throw s!"failed to execute '{cmd}': {e}"
  | .ok out =>
    unless out.exitCode == 0 do
      throw s!"'{cmd}' exited with code {out.exitCode}\nstderr:\n{out.stderr.trimAscii}"
    let cmds := parseDriverCommands (out.stdout ++ "\n" ++ out.stderr)
    if cmds.isEmpty then
      throw s!"'{cmd}' printed no command"
    return normalizeProbeArgs dir.toString roots cmds

/-- A table of results that each Lake process computes once per key. -/
abbrev IdentityMemo (κ : Type) [BEq κ] [Hashable κ] (α : Type := Hash) :=
  IO.Ref (Std.HashMap κ (Task (Except String α)))

/--
The task of the memoized result for `key`. The first caller of a missing key starts `compute` on a
dedicated thread, and no caller waits for it: a task-pool thread that waited would make Lean's task
manager start another worker, and every C object job of a build can ask before the first
computation ends.
-/
def IdentityMemo.task [BEq κ] [Hashable κ]
  (memo : IdentityMemo κ α) (key : κ) (compute : ExceptT String BaseIO α)
: BaseIO (Task (Except String α)) := do
  if let some task := (← memo.get)[key]? then
    return task
  let promise ← IO.Promise.new
  let new := promise.resultD (.error "the identity was not computed")
  let task? ← memo.modifyGet fun m =>
    match m[key]? with
    | some task => (some task, m)
    | none => (none, m.insert key new)
  if let some task := task? then
    return task
  discard <| BaseIO.asTask (prio := .dedicated) do
    let r ← compute.run
    -- A failure is not remembered. One probe that could not answer — a time limit, a compiler that could not start —
    -- would otherwise stand for the rest of this process: every later step with those arguments would be built, kept
    -- out of every store and asked of no service. The key goes before the answer is given, so that a caller which
    -- wakes on the error and asks again starts a new probe.
    if r matches .error _ then memo.modify (·.erase key)
    promise.resolve r
  return new

builtin_initialize programMemo : IdentityMemo (String × Bool) ← IO.mkRef {}

builtin_initialize libraryMemo : IdentityMemo String ← IO.mkRef {}

/-- The shared libraries the program `file` loads, as the dynamic loader resolves them with a native action's
environment (`nativeSpawnArgs`): the loader's own listing (`LD_TRACE_LOADED_OBJECTS=1`, which runs no `main`), each
as the path it resolves to, or the listing line itself for one it cannot find. None for a program that is no dynamic
executable, which the listing runs: with `timeLimited`, one that reaches `ccLookupTimeLimitMs` fails
(`outputWithin`). -/
def loadedLibraries (file : FilePath) (timeLimited : Bool) : ExceptT String BaseIO (Array String) := do
  let var := "LD_TRACE_LOADED_OBJECTS"
  let out ← if timeLimited then
      let spawnArgs ← if Platform.isWindows then
          nativeSpawnArgs {cmd := file.toString, args := #[], stdin := .null} #[(var, some "1")]
        else
          -- `outputWithin` starts a shell, which would list its own libraries if it had the variable: a second shell
          -- sets it
          let script := s!"export {var}=1; exec \"$0\""
          nativeSpawnArgs {cmd := "/bin/sh", args := #["-c", script, file.toString], stdin := .null}
      match ← (withBuildSlot (outputWithin spawnArgs ccLookupTimeLimitMs)).toBaseIO with
      | .ok out => pure out
      | .error e => throw s!"failed to list the libraries that '{file}' loads: {e}"
    else
      let spawnArgs ← nativeSpawnArgs {cmd := file.toString, args := #[], stdin := .null} #[(var, some "1")]
      let .ok out ← (withBuildSlot (outputProc spawnArgs)).toBaseIO | return #[]
      pure out
  if out.exitCode != 0 then return #[]
  let mut libs := #[]
  for line in out.stdout.splitOn "\n" do
    let l := line.trimAscii.copy
    if l.isEmpty then continue
    match l.splitOn " => " with
    | [_, rest] => libs := libs.push ((rest.splitOn " (").headD rest)
    | _ => if l.startsWith "/" then libs := libs.push ((l.splitOn " (").headD l)
  return libs

/-- The interpreter that a script's first line (`#!`) names, if the file at `file` is a script. -/
def scriptInterpreter? (file : FilePath) : BaseIO (Option FilePath) := do
  let .ok h ← (IO.FS.Handle.mk file .read).toBaseIO | return none
  let .ok head ← (h.read 256).toBaseIO | return none
  let some text := String.fromUTF8? head | return none
  unless text.startsWith "#!" do return none
  let line := ((text.drop 2).copy.splitOn "\n").headD ""
  match (line.trimAscii.copy.splitOn " ").filter (!·.isEmpty) with
  | prog :: _ => return some prog
  | [] => return none

/-- Whether a file that starts with the bytes `head` is machine code: ELF, Mach-O (of one architecture or of several) or
PE. -/
def isMachineCode (head : ByteArray) : Bool :=
  let magics : Array (Array UInt8) := #[#[0x7f, 0x45, 0x4c, 0x46], #[0xcf, 0xfa, 0xed, 0xfe], #[0xce, 0xfa, 0xed, 0xfe],
    #[0xca, 0xfe, 0xba, 0xbe], #[0xca, 0xfe, 0xba, 0xbf], #[0x4d, 0x5a]]
  magics.any (·.isPrefixOf head.data)

builtin_initialize machineCodeMemo : IO.Ref (Std.HashMap String Bool) ← IO.mkRef {}

/--
Whether the program file `file` is machine code (`isMachineCode`), read once per Lake process. The identity of such a
tool holds what it runs and loads as far as the loader and a driver's `-###` output tell it. That of a script does not:
the programs that a script runs are named in its text alone, which Lake does not interpret. A file that cannot be read is
no machine code.
-/
public def isMachineCodeProgram (file : FilePath) : BaseIO Bool := do
  if let some known := (← machineCodeMemo.get)[file.toString]? then
    return known
  let head? ← (do (← IO.FS.Handle.mk file .read).read 4 : IO ByteArray).toBaseIO
  let is := match head? with
    | .ok head => isMachineCode head
    | .error _ => false
  machineCodeMemo.modify (·.insert file.toString is)
  return is

/--
The hash of the bytes of the program file `file`, of every shared library it loads (`loadedLibraries`), and, for a
script, of the program its first line names, read once per Lake process and real path (a symbolic link and its target,
e.g., `/usr/bin/clang` and the `clang-21` it names, are read once). A library that the loader does not find counts by
its listing line. So the identity of a tool outside the toolchain holds what the tool runs and loads: another binary,
or another library under the same path, gives another identity.
-/
def programHash (file : FilePath) (timeLimited : Bool) : ExceptT String BaseIO Hash := do
  let real := (← (IO.FS.realPath file).toBaseIO).toOption.getD file
  ExceptT.mk <| IO.wait (← programMemo.task (real.toString, timeLimited) do
    let mut hash ← binaryHash real
    if let some interp ← scriptInterpreter? real then
      let interpReal := (← (IO.FS.realPath interp).toBaseIO).toOption.getD interp
      hash := hash.mix (← binaryHash interpReal)
    return hash)
where
  /-- The bytes of the file `real` and of every shared library the loader resolves for it. -/
  binaryHash (real : FilePath) : ExceptT String BaseIO Hash := do
    let mut hash ← hashExecutable real
    for lib in ← loadedLibraries real timeLimited do
      let path : FilePath := lib
      if path.isAbsolute then
        let libReal := (← (IO.FS.realPath path).toBaseIO).toOption.getD path
        hash := hash.mix (← ExceptT.mk <| IO.wait (← libraryMemo.task libReal.toString (hashExecutable libReal)))
      else
        hash := hash.mix (.ofString lib)
    return hash

builtin_initialize dirTreeMemo : IdentityMemo String (Hash × Std.HashMap String Hash) ← IO.mkRef {}

/-- **For internal use only.** A stamp file (`Lake.Build.StampStore`) with the hashes of the headers that a build read,
and whether this build writes it. -/
public structure HeaderStamps where
  file : FilePath
  write : Bool := true

/-- **For internal use only.** The record of a header in `HeaderStamps.file`: its hash and the object that was read. -/
public def headerStamp (hash : Hash) (obj : FileObj) : String :=
  s!"{hash} {obj.1.1} {obj.1.2} {obj.2}"

/--
The hash of the bytes of the header `file`, `none` if it cannot be read. A file that is still the object of its record
in `known`, as git's index checks a file, is not read. Any other is, and gets a record if it was at rest around the
read (`withFileObj`): one changed a moment ago can change again with no change of its stamp.
-/
def headerHash (stamps? : Option HeaderStamps) (known : Std.HashMap String String) (file : FilePath) :
    BaseIO (Option Hash) := do
  let key := file.toString
  if let some value := known[key]? then
    if let some hash := Hash.ofString? (value.takeWhile (· != ' ')).copy then
      if let .ok m ← file.metadata.toBaseIO then
        if value == headerStamp hash ((m.device, m.inode), stateOf m) && !(← isRacy m) then
          return some hash
  let (read, obj?) ← withFileObj (m := BaseIO) file (hashFileChunked file).toBaseIO
  let .ok hash := read | return none
  if let (some {file := stampFile, write := true}, some obj) := (stamps?, obj?) then
    setStamp stampFile key (headerStamp hash obj)
  return some hash

/-- **For internal use only.** The hash of every file under the directory `real` (`headerTreeHash`), with the hash of
each file by its path relative to `real`. -/
def headerTreeFiles (real : FilePath) (stamps? : Option HeaderStamps) :
    ExceptT String BaseIO (Hash × Std.HashMap String Hash) := do
  unless ← real.isDir do return (Hash.ofString s!"no directory {real}", {})
  let .ok paths ← (real.walkDir).toBaseIO
    | throw s!"failed to list '{real}'"
  let known : Std.HashMap String String ← match stamps? with
    | some stamps => pure <| (← readStampFile stamps.file).foldl (init := {}) fun known (k, v) => known.insert k v
    | none => pure {}
  let rel (p : FilePath) := (p.toString.drop (real.toString.length + 1)).copy
  let mut hash := Hash.nil
  let mut files : Std.HashMap String Hash := {}
  for p in paths.qsort (fun a b => a.toString < b.toString) do
    if ← p.isDir then continue
    match ← headerHash stamps? known p with
    | some h =>
      hash := hash.mix (.ofString (rel p)) |>.mix h
      files := files.insert (rel p) h
    | none => hash := hash.mix (.ofString s!"{rel p}: unreadable")
  return (hash, files)

/-- **For internal use only.** The hash of every file under the directory `real`, by its path relative to `real` and its
bytes, in the order of those paths. The directory is listed each time; `stamps?` saves reads of its files only
(`headerHash`), and the hash is the same without it. -/
public def headerTreeHash (real : FilePath) (stamps? : Option HeaderStamps) : ExceptT String BaseIO Hash :=
  (·.1) <$> headerTreeFiles real stamps?

/-- The header stamps of the build that runs (`setHeaderStamps`). -/
builtin_initialize headerStampsRef : IO.Ref (Option HeaderStamps) ← IO.mkRef none

/-- **For internal use only.** Sets where the build that starts keeps the stamps of the headers it reads: beside its
workspace, since a device and an inode name a file on one machine only. `none` reads each header. -/
public def setHeaderStamps (stamps? : Option HeaderStamps) : BaseIO Unit :=
  headerStampsRef.set stamps?

/-- The hash of every file under the directory `dir` (`headerTreeHash`), taken once per Lake process and real path. A
directory that does not exist hashes as such. -/
def dirTreeHash (dir : FilePath) : ExceptT String BaseIO Hash := do
  let real := (← (IO.FS.realPath dir).toBaseIO).toOption.getD dir
  let task ← dirTreeMemo.task real.toString do headerTreeFiles real (← headerStampsRef.get)
  let (hash, _) ← ExceptT.mk (IO.wait task)
  return hash

/--
Whether the hash of the directory `dir` that this Lake process takes once (`dirTreeHash`) holds `file` with the bytes it
has now. The compiler's identity holds that one hash, whichever asks first, this or the identity (`searchDirsHash`): a
header that a job of this build writes into `dir` after the hash was taken is not in it. `false` where `file` is not
under `dir` as walked, or cannot be read.
-/
def dirTreeHolds (dir file : FilePath) : BaseIO Bool := do
  let real := (← (IO.FS.realPath dir).toBaseIO).toOption.getD dir
  let task ← dirTreeMemo.task real.toString do headerTreeFiles real (← headerStampsRef.get)
  let .ok (_, files) ← IO.wait task | return false
  let fileReal := (← (IO.FS.realPath file).toBaseIO).toOption.getD file
  let some rel := (fileReal.toString.dropPrefix? (real.toString ++ FilePath.pathSeparator.toString)).map (·.copy)
    | return false
  let some held := files[rel]? | return false
  match ← (hashFileChunked fileReal).toBaseIO with
  | .ok now => return now == held
  | .error _ => return false

/-- Whether `path` is under the directory `root` (both as given, after resolving symbolic links where they exist). -/
def isUnder (path root : FilePath) : BaseIO Bool := do
  if root.toString.isEmpty then return false
  let r := (← (IO.FS.realPath root).toBaseIO).toOption.getD root
  let p := (← (IO.FS.realPath path).toBaseIO).toOption.getD path
  return p == r || p.toString.startsWith (r.toString ++ FilePath.pathSeparator.toString)

/-- The include directories of a preprocessor's `-v` report `out`: the lines between `#include "..." search starts
here:` or `#include <...> search starts here:` and `End of search list.`, in their order (GCC and Clang both print
them, with the directories that `-I`, `-isystem`, `CPATH`, `C_INCLUDE_PATH`, their configuration and their built-in
lists give; a framework directory's ` (framework directory)` suffix is dropped). -/
def parseSearchDirs (out : String) : Array FilePath := Id.run do
  let mut dirs := #[]
  let mut inList := false
  for line in out.crlfToLf.splitOn "\n" do
    let l := line.trimAscii.copy
    if l.startsWith "#include" && l.endsWith "search starts here:" then inList := true; continue
    if l == "End of search list." then inList := false; continue
    if inList && !l.isEmpty then
      dirs := dirs.push (FilePath.mk ((l.splitOn " (framework directory)").headD l))
  return dirs

/-- The directories of `dirs` whose files a compile's identity holds (`searchDirsHash`): those outside the toolchain's
directory `sysroot` and the working directory. -/
def heldDirs (dirs : Array FilePath) (sysroot : FilePath) : BaseIO (Array FilePath) := do
  let cwd := ((← (IO.currentDir).toBaseIO).toOption).getD ""
  dirs.filterM fun dir => return !(← isUnder dir sysroot) && !(← isUnder dir cwd)

/-- Every flag by which a step asks for a dependency file of its own, which ours would overwrite. -/
public def depFlags : Array String :=
  #["-M", "-MM", "-MD", "-MMD", "-MF", "-MG", "-MP", "-MT", "-MQ", "-MJ"]

/-- The flags that take the next argument as their value where the preprocessor reads them itself, handed on by
`-Wp,` or `-Xpreprocessor` (where `-MD file` and `-MMD file` name the list's file), or by `-Xclang` to clang's own front
end (`-dependency-file file`). -/
def handedDepValueFlags : Array String :=
  #["-MD", "-MMD", "-MF", "-MT", "-MQ", "-MJ", "-dependency-file"]

/--
`args` without any flag that makes the compiler WRITE a dependency file.

A probe of the compiler's identity runs with the step's own arguments (`cc <args> -E -v -x c -` for the search order),
whether or not the allow-list knows them (`unknownNativeArg?`). With the step's `-MD -MF path` among them, the PROBE
writes its own list to that path, over the one the real compile wrote: the user's file then names `<stdin>` and
nothing else. A probe must leave the step's files alone.

`-MF`, `-MT`, `-MQ` and `-MJ` take a value in the next argument or in the same one (`-MQtarget`), and the value is
dropped with the flag: a value left behind is an input to the probe, and `gcc dep.json -dM -E -x c -` fails, as do
`gcc -MQtarget -dM -E -x c -` (a target with no `-M`) and `gcc -Xpreprocessor x.d -dM -E -x c -` (two inputs; all three
measured with gcc 14.2). A flag handed on by `-Xpreprocessor` or `-Xclang` is one unit with its hand, and its value is
the next unit (`-Xpreprocessor -MF -Xpreprocessor x.d`). In a `-Wp,` list only the dependency flags and their values are
dropped, and the rest stays (`-Wp,-MD,x.d,-include,cfg.h` keeps `-Wp,-include,cfg.h`), so the probe still reads the
header that the list names.
-/
public def withoutDepFlags (args : Array String) : Array String := Id.run do
  let takesValue := #["-MF", "-MT", "-MQ", "-MJ"]
  let isDep (a : String) := depFlags.contains a || takesValue.any (a.startsWith ·)
  -- the parts of a `-Wp,` list without the dependency flags and their values
  let keptParts (parts : List String) : List String := Id.run do
    let mut kept := #[]
    let mut skip := false
    for p in parts do
      if skip then
        skip := false
      else if handedDepValueFlags.contains p then
        skip := true
      else if !depFlags.contains p then
        kept := kept.push p
    return kept.toList
  let mut out : Array String := #[]
  let mut i := 0
  while h : i < args.size do
    let a := args[i]
    if (a == "-Xpreprocessor" || a == "-Xclang") && i + 1 < args.size then
      let x := args[i + 1]!
      if handedDepValueFlags.contains x then
        i := i + (if args[i + 2]? == some a then 4 else 2)
      else if isDep x then
        i := i + 2
      else
        out := out.push a |>.push x
        i := i + 2
    else if takesValue.contains a then
      i := i + 2
    else if isDep a then
      i := i + 1
    else if let some rest := (a.dropPrefix? "-Wp,").map (·.copy) then
      let kept := keptParts (rest.splitOn ",")
      unless kept.isEmpty do out := out.push ("-Wp," ++ ",".intercalate kept)
      i := i + 1
    else
      out := out.push a
      i := i + 1
  return out

/--
The hash of the include directories that the C compiler `cc` searches for a source of language `lang` compiled with
`args`, outside the toolchain's directory `sysroot` (whose files the toolchain's traces hold) and the working directory
(the workspace, whose headers a package's own traces hold): each by its path and every file in it (`dirTreeHash`), in
the compiler's search order (`cc <args> -E -v -x <lang> -`, `parseSearchDirs`). So a system header added, removed or
changed changes the identity, whichever header a compile reads or finds first. Fails if the compiler reports no search
list, since no identity holds a compiler whose headers it cannot tell.
-/
def searchDirsHash (cc : FilePath) (lang : String) (args : Array String) (sysroot : FilePath) (timeLimited : Bool) :
    ExceptT String BaseIO Hash := do
  -- Without the step's own dependency flags: with their `-MD -MF path` among them, this probe writes ITS list to
  -- that path, over the one the real compile wrote (measured with gcc 14.2: the file then reads
  -- `-: /usr/include/stdc-predef.h`, which is not empty, so a check that the file exists passes, and names none of
  -- the headers). A probe must leave the step's own files alone
  let probeArgs := withoutDepFlags args ++ #["-E", "-v", "-x", lang, "-"]
  let out ← match ← runCompiler cc probeArgs (timeLimited := timeLimited) with
    | .ok out => pure out
    | .error e => throw s!"failed to execute '{cc} {" ".intercalate probeArgs.toList}': {e}"
  let dirs := parseSearchDirs (out.stdout ++ "\n" ++ out.stderr)
  if dirs.isEmpty then
    throw s!"'{cc} {" ".intercalate probeArgs.toList}' reports no include search list"
  let mut hash := Hash.nil
  for dir in ← heldDirs dirs sysroot do
    hash := hash.mix (.ofString dir.toString) |>.mix (← dirTreeHash dir)
  return hash

builtin_initialize fileMemo : IdentityMemo String ← IO.mkRef {}

/--
The hash of the bytes of the file `file`, read now: no memo of this process stands for it. The files a native step's
own arguments name are read this way (`argInputsHash`), since they are the files whose change the step's key is there
to see, and a build that changes one and puts it back must not be answered from a hash that was taken before.
-/
public def freshFileHash (file : FilePath) : ExceptT String BaseIO Hash := do
  let real := (← (IO.FS.realPath file).toBaseIO).toOption.getD file
  ExceptT.mk (hashExecutable real)

/-- The hash of the bytes of the file `file`, read once per Lake process and real path. -/
def fileHash (file : FilePath) : ExceptT String BaseIO Hash := do
  let real := (← (IO.FS.realPath file).toBaseIO).toOption.getD file
  ExceptT.mk <| IO.wait (← fileMemo.task real.toString (hashExecutable real))

/-- The absolute paths that a linker script `text` names in its `INPUT`, `GROUP` and `AS_NEEDED` lists (as a C
library's `libc.so` names `libc.so.6` and `libc_nonshared.a`). -/
def linkerScriptInputs (text : String) : Array FilePath := Id.run do
  let mut out := #[]
  for word in (text.replace "(" " ").replace ")" " " |>.splitOn " " do
    let w := word.trimAscii.copy
    if w.startsWith "/" then out := out.push (FilePath.mk w)
  return out

/-- The hash of a library file `file` that a link reads: its bytes, and when it is a linker script (text, not an
archive or an ELF object), the bytes of every absolute path it names. -/
def linkInputHash (file : FilePath) (fresh := false) : ExceptT String BaseIO Hash := do
  let mut hash ← if fresh then freshFileHash file else fileHash file
  if let .ok h ← (IO.FS.Handle.mk file .read).toBaseIO then
    if let .ok head ← (h.read 4096).toBaseIO then
      if let some text := String.fromUTF8? head then
        unless text.startsWith "\x7fELF" || text.startsWith "!<arch>" do
          for p in linkerScriptInputs text do
            if ← p.pathExists then hash := hash.mix (.ofString p.toString) |>.mix (← fileHash p)
  return hash

/--
The hash of the files that the linker command `argv` of a link's `-###` output reads outside the toolchain's directory
`sysroot` and the working directory (whose files the link's own inputs and the toolchain's traces hold): each existing
absolute file argument (the C runtime's start files), each library a `-l` names, as the linker finds it in the `-L`
directories in their order (`lib<name>.so`, else `lib<name>.a`; `-l:<file>` by that name), with what a linker script
names, and, for each such `-L` directory, the names it holds, so that a library added in an earlier directory changes the
identity too.
-/
def linkInputsHash (argv : Array String) (sysroot input : FilePath) : ExceptT String BaseIO Hash := do
  let cwd := ((← (IO.currentDir).toBaseIO).toOption).getD ""
  let outside (p : FilePath) : BaseIO Bool := do
    return p != input && !(← isUnder p input) && !(← isUnder p sysroot) && !(← isUnder p cwd)
  let mut dirs : Array FilePath := #[]
  let mut libs : Array String := #[]
  let mut files : Array FilePath := #[]
  let mut i := 1
  while h : i < argv.size do
    let arg := argv[i]
    if arg == "-L" && i + 1 < argv.size then
      dirs := dirs.push (FilePath.mk argv[i + 1]!); i := i + 2; continue
    if arg == "-l" && i + 1 < argv.size then
      libs := libs.push argv[i + 1]!; i := i + 2; continue
    if let some d := (arg.dropPrefix? "-L").map (·.copy) then
      unless d.isEmpty do dirs := dirs.push (FilePath.mk d)
    else if let some l := (arg.dropPrefix? "-l").map (·.copy) then
      unless l.isEmpty do libs := libs.push l
    else if (FilePath.mk arg).isAbsolute then
      let p := FilePath.mk arg
      if (← p.pathExists) && !(← p.isDir) then files := files.push p
    i := i + 1
  let mut hash := Hash.nil
  for p in files do
    if ← outside p then hash := hash.mix (.ofString p.toString) |>.mix (← linkInputHash p)
  for d in dirs do
    if (← outside d) && (← d.isDir) then
      let .ok entries ← (d.readDir).toBaseIO | continue
      let names := (entries.map (·.fileName)).qsort (· < ·)
      hash := hash.mix (.ofString s!"{d}: {"\n".intercalate names.toList}")
  for l in libs do
    let names : Array String := match (l.dropPrefix? ":").map (·.copy) with
      | some f => #[f]
      | none => #[s!"lib{l}.so", s!"lib{l}.a"]
    let mut found := false
    for d in dirs do
      if found then break
      for n in names do
        let p := d / n
        if ← p.pathExists then
          found := true
          if ← outside p then hash := hash.mix (.ofString s!"-l{l}: {p}") |>.mix (← linkInputHash p)
          break
    unless found do hash := hash.mix (.ofString s!"-l{l}: not found")
  return hash

/--
The endings of a source that the C compiler driver does not preprocess: assembly that is already expanded, a
preprocessed C or C++ file, and LLVM's own files. For such a source `cc -M` writes no list and exits 0, which reads
as "the files are unknown" and would leave every build of the step in place and out of every store. Such a source
includes no header of its own, so its step reads no file besides it. `.S` IS preprocessed and is not here.
-/
def unpreprocessedExtensions : Array String :=
  #["s", "i", "ii", "ll", "bc"]

/-! ### The arguments that Lake knows

Lake reads the native arguments that a package wrote by an allow-list of exact forms (`unknownNativeArg?`), and guesses
at no other. The list holds what our own tree and Lake itself write, and nothing more. A step with an argument that is
not on it is built in every build: it runs here, no store, no local artifact cache and no `-o` file keeps its result,
and Lake makes no list of the files it reads (`Internal.nativeArgFiles`).

A pattern would let in more than it means: many options name a file, and their spelling does not tell them apart from
the ones that do not (`-fprofile-use=`, `-fplugin=`, `-gsplit-dwarf`, `-Wl,@file`). A spelling that names a file, or
that hands arguments to another tool which may, is left off the list rather than read: `-include`, `-isystem`,
`@file`, `-Wl,`, `-Xlinker`, `-o`, `-MD`, an `-L` outside the toolchain and the rest make the step always built, which
is right whatever they mean.

`tests/lake/tests/nativeArgAllow` holds both directions of this, and every option that `gcc` and `clang` list.
-/

/-- The flags that take no value and name no file, by their exact names. The build types give `-O0`, `-O3`, `-Os`, `-g`
and `-DNDEBUG` (`BuildType.leancArgs`), an executable that loads plugins `-rdynamic`, and Lean's own `moreLeancArgs`
the `-f` names below. -/
public def plainArgs : Array String :=
  #["-c", "-shared", "-rdynamic", "-pthread", "-w",
    "-O", "-O0", "-O1", "-O2", "-O3", "-Os", "-Oz", "-Og", "-Ofast",
    "-g", "-g0", "-g1", "-g2", "-g3",
    "-fPIC", "-fpic", "-fPIE", "-fpie", "-fexceptions", "-fno-exceptions", "-fwrapv", "-fno-strict-aliasing",
    "-fomit-frame-pointer", "-fno-omit-frame-pointer", "-fvisibility=hidden", "-fvisibility=default", "-fno-common",
    "-fdata-sections", "-ffunction-sections", "-fstack-clash-protection", "-ffp-contract=off"]

/-- The stems of the flags whose value is a number, in the same argument (`-fbracket-depth=500`). -/
public def numberArgStems : Array String :=
  #["-fbracket-depth="]

/-- The stems of the flags whose value is a name and no path: `-fuse-ld=lld` names the flavour of the linker, which the
driver then finds by its own rules, and the link's identity holds the program it ran (`addLinkerTrace`;
`collect2Linkers` for gcc's). A value with a `/` is a path, which `-fuse-ld=` also takes, and no name: such an argument
is not one of these. -/
public def nameArgStems : Array String :=
  #["-fuse-ld="]

/-- Whether `s` is the value of a stem of `nameArgStems`: letters, digits, `.`, `-` and `_`, and no path. -/
def isNameValue (s : String) : Bool :=
  -- each character written out: this toolchain's `String.contains` does not take a `Char`
  !s.isEmpty && s.all fun c => c.isAlphanum || c == '.' || c == '-' || c == '_'

/-- Whether `s` is a name of the C preprocessor: a letter or `_`, then letters, digits and `_`. -/
def isMacroName (s : String) : Bool :=
  match s.toList with
  | c :: cs => (c.isAlpha || c == '_') && cs.all fun c => c.isAlphanum || c == '_'
  | [] => false

/-- Whether `s` is a language standard of `-std=`: letters, digits and `+`. -/
def isStandardName (s : String) : Bool :=
  !s.isEmpty && s.all fun c => c.isAlphanum || c == '+'

/-- Whether `s` is a warning of `-W`: a letter or digit, then letters, digits and `-_=+.`. A comma would hand arguments
to another tool (`-Wl,`, `-Wa,`, `-Wp,`), which reads them its own way, and is no warning. -/
def isWarningName (s : String) : Bool :=
  match s.toList with
  | c :: cs => c.isAlphanum && cs.all fun c =>
    c.isAlphanum || c == '-' || c == '_' || c == '=' || c == '+' || c == '.'
  | [] => false

/--
Whether the directory `dir` of a search flag is one Lake knows: it exists now, and it lies under one of `roots`. A
directory that is not there yet is not known, since a target of this build may write a header or a library into it
after the probe; nor is a value that the compiler reads otherwise than as a path: an empty one, one that begins with
`=` (the sysroot), with `-` or with `@` (a response file).

For `-I` the roots are the package's own directory and the toolchain's directory `sysroot`: the compiler reads the
headers of a directory of the package for a source Lake reads and names them to Lake itself (`probeArgHeaders`), so
the step keys each of them, and the toolchain's traces hold every file under `sysroot` (`-I (← getLeanIncludeDir)`,
as an FFI object is compiled).

For `-L` the root is `sysroot` alone (`-L (← getLeanLibDir)`, as an FFI library is linked). A `-L` of the package's
own tree names the directory that another job of this build writes a library into, and which library the linker then
takes is read by nothing Lake keys.
-/
def knownSearchDir (dir : FilePath) (roots : Array FilePath) : BaseIO Bool := do
  let s := dir.toString
  if s.isEmpty || s.startsWith "=" || s.startsWith "-" || s.startsWith "@" then return false
  let cwd := ((← (IO.currentDir).toBaseIO).toOption).getD ""
  let full := if dir.isAbsolute then dir else cwd / dir
  return (← full.isDir) && (← roots.anyM (isUnder full ·))

/--
Why Lake does not know the native arguments `args` that the package in `pkgDir` wrote, if it does not. The forms it
knows, and no other:

* a flag of `plainArgs`, which names no file;
* a stem of `numberArgStems` with a number (`-fbracket-depth=500`) or of `nameArgStems` with a name (`-fuse-ld=lld`);
* `-D<name>[=<definition>]`, `-U<name>`, `-D <name>…`, `-U <name>`, which name a macro;
* `-std=<name>` and `-W<warning>` with no comma;
* `-I<dir>` and `-I <dir>`, where the directory exists now and lies in the package's own directory or under the
  toolchain's directory `sysroot`, and `-L<dir>` and `-L <dir>`, where it exists now and lies under `sysroot`
  (`knownSearchDir`);
* `-l<name>` and `-l <name>`, where the name is one of `libNames`: Lake's own libraries and the libraries that this
  workspace builds, each of which is keyed where it is built.

Every other spelling, in any form, leaves the step always built: a search directory elsewhere (`-L` of the package's
own tree, `-isystem`, `--sysroot`), a file by name (`-include`, a bare path), a response file (`@file`), a flag that
hands arguments to another tool (`-Wl,`, `-Xlinker`, `-Wp,`), a dependency file (`-MD`, `-MF`, `-MT`), an output
(`-o`), and a joined or `=` form of any of them.
-/
public def unknownNativeArg? (args : Array String) (pkgDir sysroot : FilePath) (libNames : Array String) :
    BaseIO (Option String) := do
  let no (arg : String) (why : String) : Option String :=
    some s!"Lake does not know the native argument '{arg}': {why}"
  let includeWhy :=
    "a directory to search for headers must exist now and lie in the package's own directory or under the toolchain's"
  let libraryWhy := "a directory to search for libraries must exist now and lie under the toolchain's directory"
  let libWhy := "a library must be one of Lake's own or one that this workspace builds"
  let knownDir (v : String) (lib : Bool) : BaseIO Bool :=
    knownSearchDir (FilePath.mk v) (if lib then #[sysroot] else #[pkgDir, sysroot])
  let mut i := 0
  while h : i < args.size do
    let arg := args[i]
    -- a flag whose value is the next argument: `-I dir`, `-L dir`, `-l name`, `-D name`, `-U name`
    if #["-I", "-L", "-l", "-D", "-U"].contains arg then
      let some v := args[i + 1]?
        | return no arg "it takes a value, and no argument follows it"
      if arg == "-I" || arg == "-L" then
        unless ← knownDir v (arg == "-L") do
          return no s!"{arg} {v}" (if arg == "-L" then libraryWhy else includeWhy)
      else if arg == "-l" then
        unless libNames.contains v do
          return no s!"{arg} {v}" libWhy
      else
        unless isMacroName ((v.splitOn "=").headD "") do
          return no s!"{arg} {v}" "a macro of the preprocessor must be a name"
      i := i + 2
      continue
    i := i + 1
    if plainArgs.contains arg then continue
    if numberArgStems.any fun stem =>
        (arg.dropPrefix? stem).any fun n => !n.copy.isEmpty && n.copy.all Char.isDigit then
      continue
    if nameArgStems.any fun stem => (arg.dropPrefix? stem).any (isNameValue ·.copy) then continue
    if let some d := (arg.dropPrefix? "-I").map (·.copy) then
      unless ← knownDir d false do return no arg includeWhy
      continue
    if let some d := (arg.dropPrefix? "-L").map (·.copy) then
      unless ← knownDir d true do return no arg libraryWhy
      continue
    if let some l := (arg.dropPrefix? "-l").map (·.copy) then
      unless libNames.contains l do return no arg libWhy
      continue
    if let some m := (arg.dropPrefix? "-D").map (·.copy) then
      unless isMacroName ((m.splitOn "=").headD "") do return no arg "a macro of the preprocessor must be a name"
      continue
    if let some m := (arg.dropPrefix? "-U").map (·.copy) then
      unless isMacroName m do return no arg "a macro of the preprocessor must be a name"
      continue
    if let some s := (arg.dropPrefix? "-std=").map (·.copy) then
      unless isStandardName s do return no arg "a language standard must be a name"
      continue
    if let some w := (arg.dropPrefix? "-W").map (·.copy) then
      unless isWarningName w do return no arg "a warning must be a name, and a comma hands arguments to another tool"
      continue
    return no arg "it is no form of the allow-list"
  return none

/--
The files a dependency list of a compiler's `-M` names (`make` syntax): the targets up to the first `:` are dropped,
a line ends with `\` and a newline, and a name holds a space as `\ `, a `#` as `\#` and a `$` as `$$`.
-/
def parseMakeDeps (text : String) : Array FilePath := Id.run do
  let body := match text.splitOn ":" with
    | _ :: rest => ":".intercalate rest
    | [] => text
  let mut out : Array FilePath := #[]
  let mut cur := ""
  let mut cs := body.toList
  while !cs.isEmpty do
    match cs with
    | '\\' :: '\n' :: rest => cs := rest
    | '\\' :: c :: rest =>
      if c == ' ' || c == '#' || c == '\\' then
        cur := cur.push c
      else
        cur := cur.push '\\' |>.push c
      cs := rest
    | '$' :: '$' :: rest => cur := cur.push '$'; cs := rest
    | c :: rest =>
      if c == ' ' || c == '\t' || c == '\n' || c == '\r' then
        unless cur.isEmpty do
          out := out.push (FilePath.mk cur)
        cur := ""
      else
        cur := cur.push c
      cs := rest
    | [] => cs := []
  unless cur.isEmpty do
    out := out.push (FilePath.mk cur)
  return out

/--
The files that the compiler `cc` reads to compile the source `src` with `args`, as it names them itself
(`cc <args> -v -M <src>`): the source and every header it includes, through every search directory, and every header
those include in turn; and the compiler's search list (`-v`), which says which of them the identity of the compiler
already holds (`searchDirsHash`, `heldDirs`). Not remembered: a build runs one probe for each source, because a
remembered list would keep a header that a new one of the same name now shadows.

An error leaves the answer empty and is the caller's to weigh: a step whose files Lake cannot tell is always built
(`Internal.nativeArgFiles`).
-/
def probeRawHeaders (cc : FilePath) (args : Array String) (timeLimited : Bool) (src : FilePath) :
    BaseIO (Except String (Array FilePath × Array FilePath)) := ExceptT.run do
  let probeArgs := args ++ #["-v", "-M", src.toString]
  let out ← match ← runCompiler cc probeArgs (timeLimited := timeLimited) with
    | .ok out => pure out
    | .error e => throw s!"failed to execute '{cc} -M': {e}"
  if out.exitCode != 0 then
    throw s!"'{cc} -M' exited with {out.exitCode}: {out.stderr.trimAscii}"
  -- A list goes to Lake, or the files stay unknown. A compiler that writes nothing would otherwise read as "the source
  -- includes no header", which is the answer of a step that reads a header and of a step that reads none alike
  if out.stdout.trimAscii.isEmpty || !out.stdout.any (· == ':') then
    throw s!"'{cc} -M' wrote no list of files to read"
  let files := (parseMakeDeps out.stdout).filter fun p => p.toString != "-" && !p.toString.isEmpty
  return (files, parseSearchDirs out.stderr)

/--
The assembler directive by which the text of `file` names a file of its own, if it holds one: `.include`, which the
assembler reads as a source, and `.incbin`, whose bytes it puts into the object. The compiler's list of the files a
step reads (`cc -M`) names neither, since both are the assembler's and not the preprocessor's: an assembler source
holds them, and so can a C source, in the text of an `__asm__` of its own. A word that an identifier continues
(`.included`) is no directive. `.error` where the file cannot be read as text, which is no answer either way.
-/
def assemblerFileWord? (file : FilePath) : BaseIO (Except String (Option String)) := do
  match ← (IO.FS.readFile file).toBaseIO with
  | .error e => return .error s!"{file} cannot be read as text: {e}"
  | .ok text =>
    for word in #[".include", ".incbin"] do
      for part in (text.splitOn word).drop 1 do
        if (part.takeWhile fun c => c.isAlphanum || c == '_').copy.isEmpty then
          return .ok (some word)
    return .ok none

/--
The headers that a compile of the source `src` reads besides the ones already keyed: what the compiler names for it,
less what the identity of the compiler already holds. The headers of the toolchain are in `addCcTrace`, and every
search directory outside the toolchain and outside the working directory is held by its path and all its files
(`searchDirsHash`, `heldDirs`). What remains is every header the source includes, **wherever it lies**: beside the
source, in a directory of an `-I`, in a package elsewhere on the disk, behind a symbolic link out of the tree.

`src` is a source that the project owns and Lake reads (`buildO`, `Internal.buildLeanO`); a C file that Lean wrote is
asked about by no probe (`Internal.nativeArgFiles`).

The source and every file of the answer are read for an assembler directive that names a file of their own
(`assemblerFileWord?`), which no compiler names: such a step is unknown, as is one whose source cannot be read.

An empty answer means the compile reads no file besides those, which is the ordinary case and keeps the step's key
and its place in every store as they were.
-/
public def probeArgHeaders (cc : FilePath) (args : Array String) (timeLimited : Bool) (src : FilePath)
    (sysroot : FilePath := "") : BaseIO (Except String (Array FilePath)) := do
  -- A source that names a file with `.include` or `.incbin` leaves the step unknown: it is built here and kept out of
  -- every store, and its object follows that file, which no key of this step holds
  match ← assemblerFileWord? src with
  | .error e => return .error e
  | .ok (some word) =>
    return .error s!"{src} names a file of its own with `{word}`, which the compiler does not list"
  | .ok none => pure ()
  -- An assembly or an already preprocessed source reads no header of its own, and the compiler writes no list for
  -- it (`unpreprocessedExtensions`)
  if unpreprocessedExtensions.contains (src.extension.getD "") then
    return .ok #[]
  -- A file is left out only where something else already holds it: under the toolchain, or under a search directory
  -- whose files the compiler's identity hashed, with the bytes it hashed (`dirTreeHolds`). A header that a job of this
  -- build wrote into such a directory after that hash is held by nothing, so it stays in the list and the step keys it
  -- itself. The question is never where the file lies: a header beside a source in a package elsewhere on the disk, or
  -- behind a symbolic link out of the tree, belongs to no search directory and is this step's own.
  let (ofSrc, dirs) ← match ← probeRawHeaders cc args timeLimited src with
    | .ok r => pure r
    | .error e => return .error e
  let held ← heldDirs dirs sysroot
  let answer ← ofSrc.filterM fun f => do
    if ← isUnder f sysroot then return false
    return !(← held.anyM fun dir => return (← isUnder f dir) && (← dirTreeHolds dir f))
  -- A header can hold an `__asm__` with the same directives as a source, and the compiler names no file of one
  for f in answer do
    match ← assemblerFileWord? f with
    | .error _ => pure ()
    | .ok (some word) =>
      return .error s!"{f}, which this step reads, names a file of its own with `{word}`, which the compiler does \
        not list"
    | .ok none => pure ()
  return .ok answer

/--
The plugins that a command `argv` of a driver's `-###` output loads: the files that `-plugin` (the
linker's), `-load` (Clang's compiler's), `-fplugin=` and `-fpass-plugin=` name, and the absolute
paths that `-plugin-opt=` names (`gcc`'s `lto-wrapper`).
-/
def pluginArgs (argv : Array String) : Array String × Array String := Id.run do
  let mut plugins := #[]
  let mut opts := #[]
  let mut i := 1
  while h : i < argv.size do
    let arg := argv[i]
    if (arg == "-plugin" || arg == "-load") && i + 1 < argv.size then
      plugins := plugins.push argv[i + 1]!
      i := i + 2
    else
      if let some p := arg.dropPrefix? "-fplugin=" then
        plugins := plugins.push p.copy
      else if let some p := arg.dropPrefix? "-fpass-plugin=" then
        plugins := plugins.push p.copy
      else if let some p := arg.dropPrefix? "-plugin-opt=" then
        if (FilePath.mk p.copy).isAbsolute then
          opts := opts.push p.copy
      i := i + 1
  return (plugins, opts)

/--
The hash of the command `argv` of a driver's `-###` output, with its arguments but the program
normalized as `args` (`normalizeProbeArgs`): the bytes of its program (`resolveDriverProgram`), the
arguments, and the bytes of each plugin it loads (`pluginArgs`; a plugin's path must name a file,
and an absolute `-plugin-opt=` value is hashed when it names a file). With the files it hashed: the
tools of the command, which a native step's reuse checks against the toolchain's bundle.
-/
def commandHash (argv args : Array String) (timeLimited : Bool) :
    ExceptT String BaseIO (Hash × Array FilePath) := do
  let some prog := argv[0]?
    | throw "an empty command"
  let progFile ← resolveDriverProgram prog
  let mut hash ← programHash progFile timeLimited
  let mut tools := #[progFile]
  hash := hash.mix (.ofString ("\n".intercalate args.toList))
  let (plugins, opts) := pluginArgs argv
  for plugin in plugins do
    let path : FilePath := plugin
    unless path.components.length > 1 do
      throw s!"'{prog}' loads the plugin '{plugin}' by its bare name, whose file Lake cannot tell"
    let some file ← findFile? #[path]
      | throw s!"'{prog}' loads the plugin '{plugin}', which does not exist"
    hash := hash.mix (← programHash file timeLimited)
    tools := tools.push file
  for opt in opts do
    if let some file ← findFile? #[FilePath.mk opt] then
      hash := hash.mix (← programHash file timeLimited)
      tools := tools.push file
  return (hash, tools)

/--
The file that a `gcc`-style driver runs as `tool` (`-print-prog-name`), given its option arguments
`opts`. Such a driver prints the bare name of a tool it looks up on its `PATH` (with `bare`, Lake
looks it up there too: `nativeSearchPath`). Fails if the driver cannot be run.
-/
def findDriverTool?
  (cc : FilePath) (tool : String) (bare : Bool) (opts : Array String) (timeLimited : Bool)
: ExceptT String BaseIO (Option FilePath) := do
  let out ← match (← runCompiler cc (opts.push s!"-print-prog-name={tool}") (timeLimited := timeLimited)) with
    | .ok out => pure out
    | .error e => throw s!"failed to execute '{cc} -print-prog-name={tool}': {e}"
  let path : FilePath := out.stdout.trimAscii.copy
  if out.exitCode != 0 || path.toString.isEmpty || (!bare && path.components.length ≤ 1) then
    return none
  if path.components.length > 1 then
    return ← findFile? #[path]
  if Platform.isWindows then
    return none
  findOnPath? path (← nativeSearchPath)

/-- Whether the command `argv` of a driver's `-###` output runs `gcc`'s `collect2`. -/
def isCollect2 (argv : Array String) : Bool :=
  match argv[0]? >>= fun prog => (FilePath.mk prog).fileName with
  | some name => name == "collect2" || name == "collect2.exe"
  | none => false

/--
Every program that `gcc`'s `collect2`, run as the command `argv`, can run as the linker, as it looks
for one (`gcc/collect2.cc`), each with its role: the program that its last `--ld-path=` names; else
`real-ld` and `collect-ld` in the driver's program directories, the linker that its last `-fuse-ld=`
chooses (`ld.bfd`, `ld.gold`, `ld.lld`, `ld.mold`, else `ld`) there or on the `PATH`, each as the
driver `cc` with the link's options `opts` finds it (`-print-prog-name`), and, for a driver built
with a default linker (`-print-prog-name=ld` names a file), that file with the flavor's suffix. The
identity holds every one that exists, so that it holds the one `collect2` runs. Fails if none exists.
-/
def collect2Linkers
  (cc : FilePath) (opts argv : Array String) (timeLimited : Bool)
: ExceptT String BaseIO (Array (String × FilePath)) := do
  let mut ldPath? : Option String := none
  let mut flavor? : Option String := none
  for arg in argv do
    if let some p := arg.dropPrefix? "--ld-path=" then
      ldPath? := some p.copy
    else if let some f := arg.dropPrefix? "-fuse-ld=" then
      flavor? := some f.copy
  if let some p := ldPath? then
    return #[("ld-path", ← resolveDriverProgram p)]
  let ld := (flavor?.filter (!·.isEmpty)).elim "ld" fun flavor => s!"ld.{flavor}"
  let mut found := #[]
  for (role, bare) in #[("real-ld", false), ("collect-ld", false), (ld, true)] do
    if let some file ← findDriverTool? cc role bare opts timeLimited then
      found := found.push (role, file)
  if let some flavor := flavor?.filter (!·.isEmpty) then
    if let some default ← findDriverTool? cc "ld" (bare := false) opts timeLimited then
      if let some file ← findFile? #[FilePath.mk s!"{default}.{flavor}"] then
        found := found.push (s!"default.{flavor}", file)
  if found.isEmpty then
    throw s!"'{cc}' runs collect2, which finds no linker '{ld}'"
  return found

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

/--
The hash of the `--version` text of the driver `cc` and of its file (`findProgram?`), with that file.
Fails when Lake cannot tell the file (a bare name on Windows, a name on no directory of Lake's `PATH`,
no such file), as it fails for a program the driver runs: no identity holds a driver by its version
text alone.
-/
def computeDriverHash (cc : FilePath) (timeLimited : Bool) : ExceptT String BaseIO (Hash × Array FilePath) := do
  let version ← captureCompiler cc #["--version"] timeLimited
  let hash := Hash.ofString (normalizeVersion cc version)
  match ← findProgram? cc with
  | some file => return (hash.mix (← programHash file timeLimited), #[file])
  | none => throw s!"cannot tell which file the driver '{cc}' runs"

builtin_initialize driverMemo : IdentityMemo (String × Bool) (Hash × Array FilePath) ← IO.mkRef {}

/-- `computeDriverHash`, once per Lake process, driver and time limit mode. -/
def driverHash (cc : FilePath) (timeLimited : Bool) : ExceptT String BaseIO (Hash × Array FilePath) := do
  ExceptT.mk <| IO.wait (← driverMemo.task (cc.toString, timeLimited) (computeDriverHash cc timeLimited))

/--
The hash of the compiler `cc` for a source of language `lang` compiled with `args` (all of them but
the input and output files): the driver's (`driverHash`), and that of each command the driver runs
for the compile (`commandHash`), as its `-###` output gives them for the source on standard input,
with the toolchain's directory `sysroot` normalized (`normalizeProbeArgs`); with the tools it hashed.
-/
def computeCompilerHash (cc : FilePath) (lang : String) (args : Array String) (sysroot : FilePath)
    (timeLimited : Bool) : ExceptT String BaseIO (Hash × Array FilePath) := do
  let (driver, driverFiles) ← driverHash cc timeLimited
  let mut hash := driver
  let mut tools := driverFiles
  let roots := #[(sysroot.toString, "<sysroot>")]
  for (argv, cmdArgs) in ← driverCommands cc (args ++ #["-x", lang, "-c", "-"]) roots timeLimited do
    let (h, files) ← commandHash argv cmdArgs timeLimited
    hash := hash.mix h
    tools := tools ++ files
  return (hash.mix (← searchDirsHash cc lang args sysroot timeLimited), tools)

/--
The hash of what the C compiler driver `cc` runs to link with the options `opts` (all of the link's
arguments but its inputs and output file), for the input `input`, a file that stands for the link's
inputs in the driver's `-###` output (which names no output file): the driver's (`driverHash`), that
of each command the driver runs (`commandHash`, with `input` and the toolchain's directory `sysroot`
normalized), and, for `gcc`'s `collect2`, the bytes of every linker it can run (`collect2Linkers`);
with the tools it hashed.
-/
def computeLinkerHash (cc : FilePath) (opts : Array String) (input sysroot : FilePath)
    (timeLimited : Bool) : ExceptT String BaseIO (Hash × Array FilePath) := do
  let (driver, driverFiles) ← driverHash cc timeLimited
  let mut hash := driver
  let mut tools := driverFiles
  let roots := #[(input.toString, "<input>"), (sysroot.toString, "<sysroot>")]
  for (argv, cmdArgs) in ← driverCommands cc (opts.push input.toString) roots timeLimited do
    let (h, files) ← commandHash argv cmdArgs timeLimited
    hash := hash.mix h |>.mix (← linkInputsHash argv sysroot input)
    tools := tools ++ files
    if isCollect2 argv then
      for (role, file) in ← collect2Linkers cc opts argv timeLimited do
        hash := hash.mix (.ofString role) |>.mix (← programHash file timeLimited)
        tools := tools.push file
  return (hash, tools)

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
  -- Without the step's own dependency flags (`withoutDepFlags`): this probe preprocesses, so with `-MD -MF path`
  -- among the arguments it writes ITS list of files to that path, over the one the real compile wrote; and where the
  -- path's directory is not there yet, the compiler stops with `opening dependency file ...: No such file or
  -- directory` and the step fails, which is what a project that asks for its own dependency file met.
  -- `-` reads the (empty) standard input of `IO.Process.output`
  let out ← captureCompiler cc (withoutDepFlags args ++ #["-dM", "-E", "-x", lang, "-"]) timeLimited
  let lines := out.crlfToLf.split '\n' |>.filter (!·.isEmpty) |>.toStringArray
  return .ofString ("\n".intercalate (lines.qsort (· < ·)).toList)

builtin_initialize compilerMemo :
    IdentityMemo (String × String × Array String × String × Bool) (Hash × Array FilePath) ← IO.mkRef {}

builtin_initialize macrosMemo : IdentityMemo (String × String × Array String × Bool) ← IO.mkRef {}

builtin_initialize linkerMemo :
    IdentityMemo (String × Array String × String × String × Bool) (Hash × Array FilePath) ← IO.mkRef {}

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
(see the module docstring), with the toolchain's directory `sysroot` normalized in the commands'
arguments, and the tools it hashed, computed once per Lake process and `timeLimited` (`runCompiler`).
-/
def ccIdentityTask
  (cc : FilePath) (args : Array String) (lang : String) (sysroot : FilePath) (timeLimited : Bool)
: BaseIO (Task (Except String (Hash × Array FilePath))) := do
  let compiler ← compilerMemo.task (cc.toString, lang, args, sysroot.toString, timeLimited)
    (computeCompilerHash cc lang args sysroot timeLimited)
  let args := withoutMacroArgs args
  let macros ← macrosMemo.task (cc.toString, lang, args, timeLimited) (computeMacrosHash cc lang args timeLimited)
  return compiler.bind (sync := true) fun c =>
    macros.map (sync := true) fun m => do
      let (h, tools) ← c
      return (h.mix (← m), tools)

/--
**For internal use only.**
`job`, which produces the source file of a compile by the C compiler `cc` with the arguments
`args`, made to finish only once the identity of `cc` for that source is known, so that
`addCcTrace` (or `ccTrace` with the same `timeLimited`) in a job that continues it does not wait.
Its result, state and trace are `job`'s.
-/
public def withCcIdentity
  (cc : FilePath) (args : Array String) (sysroot : FilePath) (job : Job FilePath) (timeLimited := false)
: BaseIO (Job FilePath) := do
  let task ← BaseIO.bindTask (sync := true) job.task fun r => do
    let .ok srcFile _ := r | return .pure r
    return (← ccIdentityTask cc args (ccLanguage cc srcFile) sysroot timeLimited).map (sync := true) fun _ => r
  return {job with task}

/--
The trace that `addCcTrace` mixes in, with the tools it identifies, or why it could not identify the
C compiler. With `timeLimited`, a run that reaches `ccLookupTimeLimitMs` (`runCompiler`) fails.
-/
public def ccTrace (cc : FilePath) (args : Array String) (lang : String) (sysroot : FilePath)
    (timeLimited := false) : BaseIO (Except String (BuildTrace × Array FilePath)) := do
  return (← IO.wait (← ccIdentityTask cc args lang sysroot timeLimited)).map fun (hash, tools) =>
    (.ofHash hash s!"C compiler: {cc}", tools)

/--
Mixes the identity of the C compiler `cc` into the current job's trace, for a compile of a source
of language `lang` (see `ccLanguage`) with the arguments `args` (all of them but the input and
output files), with the toolchain's directory `sysroot`, and returns the tools it holds (the driver,
the programs it runs, their plugins), whose reuse `Internal.nativeReuse` decides (a file of the toolchain's native-tool
bundle, or machine code). The identity covers the programs the driver runs for those arguments and
their effective arguments (the driver's `-###` output, with only the probe's temporary and
working-directory paths and the toolchain's directory normalized: `normalizeProbeArgs`), and the
effect of `args` on the compiler's predefined macros (other than those `-D` and `-U` name), so an
argument kept out of the trace (e.g., a weak one) changes the trace when it changes those, as
`-march`, `-O0` or `-specs=` can. The build fails if the compiler cannot report its version, its
commands and its predefined macros, or if Lake cannot tell the file of the driver or of a program it
runs. The job should continue one made by `withCcIdentity`: then the identity is known and this does
not wait. Otherwise it waits for the identity on its thread.
-/
public def addCcTrace (cc : FilePath) (args : Array String) (lang : String) (sysroot : FilePath) :
    JobM (Array FilePath) := do
  match ← ccTrace cc args lang sysroot with
  | .ok (trace, tools) =>
    addTrace trace
    return tools
  | .error e => error s!"failed to identify the C compiler: {e}"

/--
The trace that `addLinkerTrace` mixes in, with the tools it identifies, or why it could not identify
the linker (`computeLinkerHash`). With `timeLimited`, a run that reaches `ccLookupTimeLimitMs`
(`runCompiler`) fails.
-/
public def linkerTrace (cc : FilePath) (opts : Array String) (input sysroot : FilePath)
    (timeLimited := false) : BaseIO (Except String (BuildTrace × Array FilePath)) := do
  let task ← linkerMemo.task (cc.toString, opts, input.toString, sysroot.toString, timeLimited)
    (computeLinkerHash cc opts input sysroot timeLimited)
  return (← IO.wait task).map fun (hash, tools) => (.ofHash hash s!"linker: {cc}", tools)

/--
Mixes the identity of what the C compiler driver `cc` runs to link with the options `opts` into the
current job's trace (see `computeLinkerHash`), and returns the tools it holds (the driver, the
programs it runs and their plugins, `collect2`'s linkers). `opts` is every argument of the link but
its inputs (objects and libraries) and its output file, `-shared` included for a shared library.
`input` is any file that exists, which stands for the link's inputs in the driver's probe: the link's
own inputs need not exist when the job replays its output. The identity holds the effective arguments
of each command the driver runs, with `input`, the toolchain's directory `sysroot` and the probe's
temporary paths normalized (`normalizeProbeArgs`): a specs file that changes a linker flag alone
changes it. The build fails if the driver cannot report its version and commands, or if Lake cannot
tell the file of the driver or of a program it runs, or `collect2` finds no linker.
-/
public def addLinkerTrace (cc : FilePath) (opts : Array String) (input sysroot : FilePath) :
    JobM (Array FilePath) := do
  match ← linkerTrace cc opts input sysroot with
  | .ok (trace, tools) =>
    addTrace trace
    return tools
  | .error e => error s!"failed to identify the linker: {e}"

/--
The first of a native job's arguments `args` that may add code its inputs do not name, such as a file, a library or a plugin
of the compiler. The arguments of the build types and of Lake add none, nor does another option of the compiler's
optimization, debug information or code generation. A directory to search (`-I`, `-L`) adds none only if it is under the
toolchain's directory `sysroot`, whose files the toolchain's traces hold. The linker searches any other before the
toolchain's, and the compiler before the system's, so it can replace a library or a header that Lean's own flags and C
name, and no trace holds the files of one in the workspace. The same goes for the variables of `LAKE_CC_ENV` that name such
directories. With `c := true`, for C that is no module's, the headers are `leanCodeInC?`'s to judge, which lists them under
the same arguments, so the language, warning, target and macro options add none either; one with a comma (`-Wl,`, `-Wa,`)
passes options on, and may.
-/
public def codeArg? (sysroot : FilePath) (c : Bool) (args : Array String) : BaseIO (Option String) := do
  unless c do
    for (var, _) in ← ccEnv do
      if #["CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH", "LIBRARY_PATH"].contains var then return some var
  let mut option := "" -- `-I` or `-L`, whose directory is the next argument
  for arg in args do
    let arg := option ++ arg
    option := ""
    if arg == "-I" || arg == "-L" then
      option := arg
    else if arg.startsWith "-I" || arg.startsWith "-L" then
      unless (c && arg.startsWith "-I") || (← isUnder (arg.drop 2).copy sysroot) do return some arg
    else if #["-fplugin", "-fpass-plugin", "-fmodule"].any (arg.startsWith ·) then
      return some arg
    else if c && #["-D", "-U", "-W", "-m", "-std="].any (arg.startsWith ·) && !arg.contains ',' then
      continue
    else unless arg == "-DNDEBUG" || arg == "-DLEAN_EXPORTING" || #["-O", "-g", "-f"].any (arg.startsWith ·) do
      return some arg
  return none

builtin_initialize cSourceMemo : IdentityMemo (String × Array String × String × Array UInt64) (Option String) ←
  IO.mkRef {}

/-- Whether `file` starts as each C file that Lean writes does (`emitFileHeader`), or cannot be read. -/
def isLeanC (file : FilePath) : BaseIO Bool := do
  let .ok h ← (IO.FS.Handle.mk file .read).toBaseIO | return true
  let .ok head ← (h.read 23).toBaseIO | return true
  return String.fromUTF8? head == some "// Lean compiler output"

/--
Why the object of `c`, a C file that no module's job made, may hold code that Lake does not know, if it may: Lean wrote the
C file or a file that it includes, or the object's trace does not hold the bytes of one of them. The trace holds the C file
if the job that gives it does (`CSource.held`), the toolchain's headers (`sysroot`), and each directory outside the
workspace that the compiler searches (`searchDirsHash`). It holds no header in the workspace. The compiler itself says
which files it reads (`-M`) and which directories it searches (`-v`), as they are now: an object made while the workspace had
a header that hid one of the same name elsewhere, and that is gone since, is not told apart. Asked once per Lake process and
C file, and only for a library that a compile loads (`Lake.nativeFact`).
-/
public def leanCodeInC? (c : CSource) (sysroot : FilePath) : BaseIO (Task (Option String)) := do
  let task ← cSourceMemo.task (c.cc.toString, c.args, c.src.toString, c.held.map (·.val)) do
    let text ← (computeTextFileHash c.src).toBaseIO
    let bin ← (computeBinFileHash c.src).toBaseIO
    unless #[text, bin].any (·.toOption.any (c.held.contains ·)) do
      return some s!"the trace of its object does not hold the bytes of {c.src}"
    -- Without the step's own dependency flags: with their `-MF`, this probe's own list goes to THEIR file and its
    -- standard output is empty, so the answer read below is not there at all (measured with gcc 14.2)
    let out ← match ← runCompiler c.cc (withoutDepFlags c.args ++ #["-v", "-M", "-MT", "o", c.src.toString]) with
      | .ok out => pure out
      | .error e => throw s!"failed to execute '{c.cc}': {e}"
    unless out.exitCode == 0 do throw s!"'{c.cc}' does not say which files {c.src} includes"
    -- A path with a space gives words that are no such file, which no trace holds
    let words := (out.stdout.crlfToLf.replace "\\\n" " " |>.replace "\n" " " |>.splitOn " ").filter (!·.isEmpty)
    let "o:" :: files := words | throw s!"'{c.cc}' does not say which files {c.src} includes"
    let dirs ← heldDirs (parseSearchDirs out.stderr) sysroot
    for file in files do
      if ← isUnder file sysroot then continue
      -- By the file and not its name: a compiler drops the leading `./` that a file of the root package has
      unless (← isUnder file c.src) || (← dirs.anyM (isUnder file ·)) do
        return some s!"{c.src} includes {file}, whose bytes the trace of its object does not hold"
      if ← isLeanC file then return some s!"Lean wrote {file}, which no module's job of this build made"
    return none
  return task.map (sync := true) fun
    | .ok why? => why?
    | .error e => some e

/--
Mixes the bytes of the archiver `ar` into the current job's trace, and returns its file: the file
that the spawn of a static library's archive runs for it (`findProgram?`). The build fails if Lake
cannot tell that file (a bare name on Windows, or no such file), so that no trace holds an archiver
by its name alone.
-/
public def addArchiverTrace (ar : FilePath) : JobM (Array FilePath) := do
  let some file ← findProgram? ar
    | error s!"failed to identify the archiver: cannot tell which file '{ar}' runs"
  match ← (programHash file (timeLimited := false)).run with
  | .ok hash =>
    addTrace (.ofHash hash s!"archiver: {ar}")
    return #[file]
  | .error e => error s!"failed to identify the archiver: {e}"
