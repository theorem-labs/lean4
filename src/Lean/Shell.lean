/-
Copyright (c) 2025 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura, Mac Malone
-/
module

prelude
import Lean.Elab.Frontend
import Lean.Elab.ParseImportsFast
import Lean.Server.Watchdog
import Lean.Server.FileWorker
import Lean.Compiler.LCNF.EmitC
import Init.System.Platform
import Init.Data.String.Lossy
import Lean.Compiler.Options
import Std.Async.Process
import Lean.Util.ReadRecord
import Lean.Util.ToolchainDigest
import Lean.Util.RuntimeDigest
import Lean.Util.UsageSlices
import Lean.Util.ModuleUsage.Writer

/-  Lean companion to  `shell.cpp` -/

open System

namespace Lean

/- Runs the `main` function of the module with `args` using the Lean interpreter. -/
@[extern "lean_eval_main"]
opaque runMain (env : @& Environment) (opts : @& Options) (args : @& List String) : BaseIO UInt32

/--
Initializes the LLVM subsystem.
If Lean lacks LLVM support, this function will fail with an assertion violation.
-/
@[extern "lean_init_llvm"]
opaque initLLVM : IO Unit

/--
Emits LLVM bitcode for the module.
Before calling this function, the LLVM subsystem must first be successfully initialized.
-/
@[extern "lean_emit_llvm"]
opaque emitLLVM (env : Environment) (modName : Name) (filepath : FilePath) : IO Unit

/-- Whether Lean was built with an address sanitizer enabled. -/
@[extern "lean_internal_has_address_sanitizer"]
opaque Internal.hasAddressSanitizer (_ : Unit) : Bool

/-- Whether Lean was built with multithread support (i.e., `LEAN_MULTI_THREAD`). -/
@[extern "lean_internal_is_multi_thread"]
opaque Internal.isMultiThread (_ : Unit) : Bool

/-- Whether Lean was built in debug mode (i.e., `LEAN_DEBUG`). -/
@[extern "lean_internal_is_debug"]
opaque Internal.isDebug (_ : Unit) : Bool

/-- Returns the mode Lean was built in (i.e., `LEAN_BUILD_TYPE`). -/
@[extern "lean_internal_get_build_type"]
opaque Internal.getBuildType (_ : Unit) : String

/--
Returns the default max memory (in megabytes) Lean was built with
(i.e., `LEAN_DEFAULT_MAX_MEMORY`).
-/
@[extern "lean_internal_get_default_max_memory"]
opaque Internal.getDefaultMaxMemory (_ : Unit) : Nat

/-- Sets Lean's internal maximum memory (in bytes) for the C runtime. -/
@[extern "lean_internal_set_max_memory"]
opaque Internal.setMaxMemory (max : USize) : BaseIO Unit

/--
Returns the default max heartbeats (in thousands) Lean was built with
(i.e., `LEAN_DEFAULT_MAX_HEARTBEAT`).
-/
@[extern "lean_internal_get_default_max_heartbeat"]
opaque Internal.getDefaultMaxHeartbeat (_ : Unit) : Nat

/-- Sets Lean's internal maximum heartbeats for the C runtime. -/
@[extern "lean_internal_set_max_heartbeat"]
opaque Internal.setMaxHeartbeat (max : USize) : BaseIO Unit

/-- Returns whether Lean was built as verbose by default (i.e., `LEAN_DEFAULT_VERBOSE`). -/
@[extern "lean_internal_get_default_verbose"]
opaque Internal.getDefaultVerbose (_ : Unit) : Bool

/-- Sets whether Lean aborts when a panic occurs. -/
@[extern "lean_internal_set_exit_on_panic"]
opaque Internal.setExitOnPanic (exit : Bool) : BaseIO Unit

/-- Sets the stack size (in bytes) of a Lean thread. -/
@[extern "lean_internal_set_thread_stack_size"]
opaque Internal.setThreadStackSize (sz : USize) : BaseIO Unit

/-- Enables debug assertions with the given tag. -/
@[extern "lean_internal_enable_debug"]
opaque Internal.enableDebug (tag : @& String) : BaseIO Unit

/--
Lean's short version string (i.e., what is printed by `lean --short-version`).

This is the Lean equivalent of of the C++ `LEAN_VERSION_STRING` / `g_short_version_string`.
-/
def shortVersionString : String :=
  if version.specialDesc ≠ "" then
    s!"{versionStringCore}-{version.specialDesc}"
  else if !version.isRelease then
    s!"{versionStringCore}-pre"
  else
    versionStringCore

/-- The full Lean version header (i.e, what is printed by `lean --version`). A function, so that no closed term reads
the githash at initialization, where no command asked for it. -/
@[never_extract, noinline]
def versionHeader (_ : Unit := ()) : String := Id.run do
  let mut ver := shortVersionString
  if Platform.target ≠ "" then
    ver := s!"{ver}, {Platform.target}"
  if githash ≠ "" then
    ver := s!"{ver}, commit {githash}"
  s!"Lean (version {ver}, {Internal.getBuildType ()})"

/--
A string containing the list of additional features Lean was built with.

This is printed by `lean --features`.
-/
def featuresString :=
  if Internal.hasLLVMBackend () then
    "[LLVM]"
  else "[]"

/-- Print the Lean CLI help message. -/
def displayHelp (useStderr : Bool) : IO Unit := do
  let out ← if useStderr then IO.getStderr else IO.getStdout
  out.putStrLn    (versionHeader ())
  out.putStrLn    "Miscellaneous"
  out.putStrLn    "  -h, --help             display this message"
  out.putStrLn    "      --features         display features compiler provides (eg. LLVM support)"
  out.putStrLn    "  -v, --version          display version information"
  out.putStrLn    "  -V, --short-version    display short version number"
  out.putStrLn    "  -g, --githash          display the git commit hash number used to build this binary"
  out.putStrLn    "      --compiler-digest  display the compiler digest of this toolchain (lib/lean/compiler-digest)"
  out.putStrLn    "      --verify-toolchain check every file of this toolchain against its manifest's SHA-256 and"
  out.putStrLn    "                         record their stamps in lib/lean/compiler-digest.verified"
  out.putStrLn    "      --runtime-digest   display the digest of the host files this process mapped at startup"
  out.putStrLn    "      --runtime-stamps-out=file  with the digest: write it and the stamps of its files to file,"
  out.putStrLn    "                         unless a file changed while it was hashed or in the last two seconds"
  out.putStrLn    "      --runtime-stamps=file  take the digest that file holds in place of hashing when this"
  out.putStrLn    "                         process mapped the same files outside the toolchain with the same stamps"
  out.putStrLn    "      --require-runtime=hex  exit with code 78 before anything else runs unless the digest of the"
  out.putStrLn    "                         host files this process mapped at startup is hex (64 hex digits), writing"
  out.putStrLn    "                         the refusal to the file LEAN_RUNTIME_REFUSAL names; give it first"
  out.putStrLn    "      --usage-slices     display the slices of the usage plan compiled into this binary (JSON array)"
  out.putStrLn    "      --run <file>       call the 'main' definition in the given file with the remaining arguments"
  out.putStrLn    "  -o, --o=oname          create olean file"
  out.putStrLn    "  -i, --i=iname          create ilean file"
  out.putStrLn    "      --qtrace=file      with -o and --qtrace-identity, write the questions the compile asked of its imports"
  out.putStrLn    "                         with their answers (the .qtrace record) to file"
  out.putStrLn    "      --qcontrib=file    with -o, write what the module's outputs answer its importers' questions (the"
  out.putStrLn    "                         .qcontrib record) to file"
  out.putStrLn    "      --qkeys=file       with -o and --qtrace-identity, write the keys of those questions, without their"
  out.putStrLn    "                         answers (the .qkeys record), to file"
  out.putStrLn    "      --qtimes=file      with -o, write each command's elaboration time (JSON lines) to file"
  out.putStrLn    "      --qtrace-identity=hex  the compile identity (64 hex digits) the .qtrace and .qkeys records name"
  out.putStrLn    "      --qcontrib-readback=list  for each line MODULE<TAB>SOURCE<TAB>BASE of list, read the toolchain"
  out.putStrLn    "                         module's parts BASE.olean... back into its .qcontrib record BASE.qcontrib"
  out.putStrLn    "      --reads=file       write the paths the compile read through Lean's file functions to file"
  out.putStrLn    "      --reads-handed     with --reads and --setup, on a build service: leave out the header's loads"
  out.putStrLn    "                         of the setup's import artifacts, which the action's input digests hold"
  out.putStrLn    "      --reads-stamps=file with --reads: the objects the import header's loads of handed files are"
  out.putStrLn    "                         expected to reach (lines path, device, inode, state); a load that reached"
  out.putStrLn    "                         its object leaves no entry"
  out.putStrLn    "  -c, --c=fname          name of the C output file"
  out.putStrLn    "  -b, --bc=fname         name of the LLVM bitcode file"
  out.putStrLn    "      --stdin            take input from stdin"
  out.putStrLn    "  -R, --root=dir         set package root directory from which the module name\n"
  out.putStrLn    "                         of the input file is calculated\n"
  out.putStrLn    "                         (default: current working directory)\n";
  out.putStrLn    "  -t, --trust=num        trust level (default: max) 0 means do not trust any macro,\n"
  out.putStrLn    "                         and type check all imported modules\n";
  out.putStrLn    "  -q, --quiet            do not print verbose messages"
  out.putStrLn    "  -M, --memory=num       maximum amount of memory that should be used by Lean"
  out.putStrLn    "                         (in megabytes)"
  out.putStrLn    "  -T, --timeout=num      maximum number of memory allocations per task"
  out.putStrLn    "                         this is a deterministic way of interrupting long running tasks"
  if Internal.isMultiThread () then
    out.putStrLn  "  -j, --threads=num      number of threads used to process lean files"
    out.putStrLn  "  -s, --tstack=num       thread stack size in Kb"
    out.putStrLn  "      --server           start lean in server mode"
    out.putStrLn  "      --worker           start lean in server-worker mode"
  out.putStrLn    "      --plugin=file[=fn] load and initialize Lean shared library for registering linters etc."
  out.putStrLn    "      --load-dynlib=file load shared library to make its symbols available to the interpreter"
  out.putStrLn    "      --setup=file       JSON file with module setup data (supersedes the file's header)"
  out.putStrLn    "      --json             report Lean output (e.g., messages) as JSON (one per line)"
  out.putStrLn    "  -E, --error=kind       report Lean messages of kind as errors"
  out.putStrLn    "      --deps             just print dependencies of a Lean input"
  out.putStrLn    "      --src-deps         just print dependency sources of a Lean input"
  out.putStrLn    "      --print-prefix     print the installation prefix for Lean and exit"
  out.putStrLn    "      --print-libdir     print the installation directory for Lean's built-in libraries and exit"
  out.putStrLn    "      --profile          display elaboration/type checking time for each definition/theorem"
  out.putStrLn    "      --stats            display environment statistics"
  out.putStrLn    "      --incr-save=file   EXPERIMENTAL: save a full incremental snapshot of post-elaboration state at end of run"
  out.putStrLn    "      --incr-load=file   EXPERIMENTAL: reuse a snapshot saved by `--incr-(header-)save` at start of run"
  out.putStrLn    "      --incr-header-save=file"
  out.putStrLn    "                         EXPERIMENTAL: like `--incr-save`, but save only the header (state after importing)"
  if Internal.isDebug () then
    out.putStrLn  "      --debug=tag        enable assertions with the given tag"
  out.putStrLn    "      -D name=value      set a configuration option (see set_option command)"

inductive ShellComponent
| frontend
| watchdog
| worker

builtin_initialize maxMemory : Lean.Option Nat ←
  Lean.Option.register `max_memory {defValue := Internal.getDefaultMaxMemory ()}

builtin_initialize timeout : Lean.Option Nat ←
  Lean.Option.register `timeout {defValue := Internal.getDefaultMaxHeartbeat ()}

builtin_initialize verbose : Lean.Option Bool ←
  Lean.Option.register `verbose {defValue := Internal.getDefaultVerbose ()}

/-- Returns any option overrides Lean was built with (i.e., those set in `stdlib_flags.h`). -/
@[extern "lean_internal_get_option_overrides"]
opaque Internal.getOptionOverrides (_ : Unit) : Options

/--
Returns the believer trust level of the Lean environment (i.e., `LEAN_BELIEVER_TRUST_LEVEL`).

If an environment is created with a trust level greater than this, then we can add declarations
to it without type checking them.
-/
@[extern "lean_internal_get_believer_trust_level"]
opaque Internal.getBelieverTrustLevel (_ : Unit) : UInt32

/-- Returns the shell's default trust level. -/
def defaultTrustLevel : UInt32 :=
  Internal.getBelieverTrustLevel () + 1

/-- Returns the default number of threads for the shell's task manager. -/
def defaultNumThreads : UInt32 :=
  if Internal.isMultiThread () then
    Platform.Internal.getHardwareConcurrency ()
  else 0

structure ShellOptions where
  leanOpts : Options := {}
  forwardedArgs : Array String := #[]
  component : ShellComponent := .frontend
  printPrefix : Bool := false
  printLibDir : Bool := false
  useStdin : Bool := false
  onlyDeps : Bool := false
  onlySrcDeps : Bool := false
  depsJson : Bool := false
  opts : Options := {}
  trustLevel : UInt32 := defaultTrustLevel
  numThreads : UInt32 := defaultNumThreads
  rootDir? : Option System.FilePath := none
  setupFileName? : Option System.FilePath := none
  oleanFileName? : Option System.FilePath := none
  qtraceFileName? : Option System.FilePath := none
  qcontribFileName? : Option System.FilePath := none
  qkeysFileName? : Option System.FilePath := none
  qtimesFileName? : Option System.FilePath := none
  qtraceIdentity? : Option ByteArray := none
  qcontribReadback? : Option System.FilePath := none
  readsFileName? : Option System.FilePath := none
  readsHanded : Bool := false
  readsStampsFileName? : Option System.FilePath := none
  ileanFileName? : Option System.FilePath := none
  cFileName? : Option System.FilePath := none
  bcFileName? : Option System.FilePath := none
  jsonOutput : Bool := false
  errorOnKinds : Array Name := #[]
  printStats : Bool := false
  run : Bool := false
  incrSaveFileName? : Option System.FilePath := none
  incrLoadFileName? : Option System.FilePath := none
  incrHeaderSaveFileName? : Option System.FilePath := none

@[export lean_shell_options_mk]
def mkShellOptions (_ : Unit) : ShellOptions := {}

@[export lean_shell_options_get_run]
def ShellOptions.getRun (opts : ShellOptions) : Bool :=
  opts.run

@[export lean_shell_options_get_profiler]
def ShellOptions.getProfiler (opts : ShellOptions) : Bool :=
  profiler.get opts.leanOpts

@[export lean_shell_options_get_num_threads]
def ShellOptions.getNumThreads (opts : ShellOptions) : UInt32 :=
  opts.numThreads

def checkOptArg (optName : String) (optArg? : Option String) : IO String := do
  if let some arg := optArg? then
    return arg
  else
    throw <| .userError s!"argument missing for option '-{optName}'"

/-- The value of the lowercase hex digit whose ASCII code is `b`. -/
def hexDigit? (b : UInt8) : Option UInt8 :=
  if 48 ≤ b && b ≤ 57 then some (b - 48)
  else if 97 ≤ b && b ≤ 102 then some (b - 87)
  else none

/-- The `n` bytes that the `2 * n` lowercase hex digits `s` spell, if it is that. -/
def hexBytes? (s : String) (n : Nat) : Option ByteArray := Id.run do
  let b := s.toUTF8
  unless b.size == 2 * n do return none
  let mut out := ByteArray.emptyWithCapacity n
  for i in [0:n] do
    let some hi := hexDigit? b[2 * i]! | return none
    let some lo := hexDigit? b[2 * i + 1]! | return none
    out := out.push ((hi <<< 4) ||| lo)
  return some out

def setConfigOption (opts : Options) (arg : String) : IO Options := do
  let pos := arg.find '='
  if h : pos.IsAtEnd then
    throw <| .userError "invalid -D parameter, argument must contain '='"
  else
    let name := arg.sliceTo pos |>.toName
    let val := arg.sliceFrom (pos.next h) |>.copy
    if let some decl := (← getOptionDecls).find? name then
      Language.Lean.setOption opts decl name val
    else
      -- More options may be registered by imports, so we leave validating them to the elaborator.
      -- This (minor) duplication may be resolved later.
      return opts.set name val

/--
Process a command-line option parsed by the C++ shell.

Runs under `IO.initializing` and without a task manager.
-/
@[export lean_shell_options_process]
def ShellOptions.process (opts : ShellOptions)
    (opt : Char) (optArg? : Option String) : EIO UInt32 ShellOptions := do
  have : MonadLift IO (EIO UInt32) := ⟨liftIO⟩
  match opt with
  | 'e' => -- undocumented
    Internal.setExitOnPanic true
    return opts
  | 'j' => -- `-j, --threads=num`
    let arg ← checkOptArg "j" optArg?
    let some numThreads := arg.toNat?
      | throwExpectedNumeric "j"
    if h : numThreads < UInt32.size then
      let numThreads := UInt32.ofNatLT numThreads h
      let forwardedArgs := opts.forwardedArgs.push s!"-j{arg}";
      return {opts with forwardedArgs, numThreads}
    else
      throwTooLarge "j"
  | 'v' => --- `-v, --version`
    IO.println (Lean.versionHeader ())
    throw 0
  | 'V' => --- `-V, --short-version`
    IO.println Lean.shortVersionString
    throw 0
  | 'g' => -- `-g, --githash`
    IO.println Lean.githash
    throw 0
  | 'h' => -- `-h, --help`
    displayHelp (useStderr := false)
    throw 0
  | 'f' => -- `--features`
    IO.println Lean.featuresString
    throw 0
  | 'c' => -- `-c, --c=fname`
    return {opts with cFileName? := ← checkOptArg "c" optArg?}
  | 'b' => -- `-b, --bc=fname`
    return {opts with bcFileName? := ← checkOptArg "b" optArg?}
  | 's' => -- `-s, --tstack=num`
    let arg ← checkOptArg "s" optArg?
    let some stackSize := arg.toNat?
      | throwExpectedNumeric "s"
    let stackSize := stackSize / 4 * 4 * 1024
    if h : stackSize < USize.size then
      let stackSize := USize.ofNatLT stackSize h
      Internal.setThreadStackSize stackSize
      let forwardedArgs := opts.forwardedArgs.push s!"-s{arg}"
      return {opts with forwardedArgs}
    else
      throwTooLarge "s"
  | 'I' => -- `-I, --stdin`
    return {opts with useStdin := true}
  | 'r' => -- `--run`
    return {opts with
      run := true
      -- can't get IR if it's postponed
      leanOpts := Compiler.compiler.postponeCompile.set opts.leanOpts false }
  | 'o' => -- `--o, olean=fname`
    return {opts with oleanFileName? := ← checkOptArg "o" optArg?}
  | 'i' => -- `--i, ilean=fname`
    return {opts with ileanFileName? := ← checkOptArg "i" optArg?}
  | 'm' => -- `--qtrace=file`
    return {opts with qtraceFileName? := ← checkOptArg "qtrace" optArg?}
  | 'n' => -- `--qcontrib=file`
    return {opts with qcontribFileName? := ← checkOptArg "qcontrib" optArg?}
  | '6' => -- `--qkeys=file`
    return {opts with qkeysFileName? := ← checkOptArg "qkeys" optArg?}
  | 'z' => -- `--qtimes=file`
    return {opts with qtimesFileName? := ← checkOptArg "qtimes" optArg?}
  | 'A' => -- `--qtrace-identity=hex`
    let arg ← checkOptArg "qtrace-identity" optArg?
    let some identity := hexBytes? arg 32
      | do eprint "error: --qtrace-identity takes 64 lowercase hex digits\n"; throw 1
    return {opts with qtraceIdentity? := some identity}
  | 'U' => -- `--require-runtime=hex`
    let arg ← checkOptArg "require-runtime" optArg?
    let some want := hexBytes? arg 32
      | do eprint "error: --require-runtime takes 64 lowercase hex digits\n"; throw 1
    -- Checked as the option is read, so that with it first nothing of the compile runs (no plugin loads) on another
    -- runtime, and no output is written; the refusal's record (`writeRuntimeRefusal`) is written only here, before any
    -- code of the compile could run
    match ← liftIO ModuleUsage.runtimeDigestOrUnmatched with
    | .ok d =>
      unless d == want do
        liftIO <| ModuleUsage.writeRuntimeRefusal arg (some (Toolchain.hex d))
        eprint s!"error: this process runs under the runtime {Toolchain.hex d}, not the required {arg}\n"
        throw ModuleUsage.runtimeMismatchExitCode
    | .error e =>
      liftIO <| ModuleUsage.writeRuntimeRefusal arg none
      eprint s!"error: no runtime digest ({e} matches no file at its path), so not the required runtime {arg}\n"
      throw ModuleUsage.runtimeMismatchExitCode
    return opts
  | '5' => -- `--qcontrib-readback=list`
    return {opts with qcontribReadback? := ← checkOptArg "qcontrib-readback" optArg?}
  | 'K' => -- `--reads=file`
    return {opts with readsFileName? := ← checkOptArg "K" optArg?}
  | 'X' => -- `--reads-handed`
    return {opts with readsHanded := true}
  | '7' => -- `--reads-stamps=file`
    return {opts with readsStampsFileName? := ← checkOptArg "7" optArg?}
  | '8' | '9' => -- `--runtime-stamps=file`, `--runtime-stamps-out=file`: the runtime took them before startup
    let _ ← checkOptArg (toString opt) optArg?
    return opts
  | 'R' => -- `-R, --root=dir`
    let arg ← checkOptArg "R" optArg?
    let forwardedArgs := opts.forwardedArgs.push s!"-R{arg}"
    return {opts with forwardedArgs, rootDir? := arg}
  | 'M' => -- `-M, --memory=num`
    let arg ← checkOptArg "M" optArg?
    let some val := arg.toNat?
      | throwExpectedNumeric "M"
    let leanOpts := maxMemory.set opts.leanOpts val
    let forwardedArgs := opts.forwardedArgs.push s!"-M{arg}"
    return {opts with forwardedArgs, leanOpts}
  | 'T' => -- `-T, --timeout=num`
    let arg ← checkOptArg "T" optArg?
    let some val := arg.toNat?
      | throwExpectedNumeric "T"
    let leanOpts := timeout.set opts.leanOpts val
    let forwardedArgs := opts.forwardedArgs.push s!"-T{arg}"
    return {opts with forwardedArgs, leanOpts}
  | 't' => -- `--trust=num`
    let arg ← checkOptArg "t" optArg?
    let some trustLevel := arg.toNat?
      | throwExpectedNumeric "t"
    if h : trustLevel < UInt32.size then
      let trustLevel := UInt32.ofNatLT trustLevel h
      let forwardedArgs := opts.forwardedArgs.push s!"-t{arg}";
      return {opts with forwardedArgs, trustLevel}
    else
      throwTooLarge "t"
  | 'q' =>
    return {opts with leanOpts := verbose.set opts.leanOpts false}
  | 'd' => -- `--deps`
    return {opts with onlyDeps := true}
  | 'O' => -- `--src-deps`
    return {opts with onlySrcDeps := true}
  | 'N' => -- `--deps-json`
    return {opts with onlyDeps := true, depsJson := true}
  | 'J' => -- `--json`
    return {opts with jsonOutput := true}
  | 'a' => -- `--stats`
    return {opts with printStats := true}
  | 'x' =>  -- `--print-prefix`
    return {opts with printPrefix := true}
  | 'L' =>  -- `--print-libdir`
    return {opts with printLibDir := true}
  | 'D' => -- `-D name=value`
    let arg ← checkOptArg "D" optArg?
    let leanOpts ← setConfigOption opts.leanOpts arg
    let forwardedArgs := opts.forwardedArgs.push s!"-D{arg}"
    return {opts with forwardedArgs, leanOpts}
  | 'S' => -- `--server`
    return {opts with component := .watchdog}
  | 'W' => -- `--worker`
    return {opts with component := .worker}
  | 'P' => -- `--profile`
    return {opts with leanOpts := profiler.set opts.leanOpts true}
  | 'B' => -- `--debug=tag`
    if Internal.isDebug () then
      let arg ← checkOptArg "B" optArg?
      Internal.enableDebug arg
      return opts
    -- if not `LEAN_DEBUG`, fall through to unknown option
  | 'p' => -- `--plugin=file[=fn]`
    let arg ← checkOptArg "p" optArg?
    let (path, fn?) :=
      let pos := arg.find '='
      if h : pos.IsAtEnd then
        (FilePath.mk arg, none)
      else
        let path := arg.sliceTo pos
        let initFn := arg.sliceFrom (pos.next h)
        (FilePath.mk path.copy, some initFn.copy)
    Lean.loadPlugin path fn?
    let forwardedArgs := opts.forwardedArgs.push s!"-p{arg}"
    return {opts with forwardedArgs}
  | 'l' => -- `--load-dynlib=file`
    let arg ← checkOptArg "l" optArg?
    Lean.loadDynlib arg
    let forwardedArgs := opts.forwardedArgs.push s!"-l{arg}"
    return {opts with forwardedArgs}
  | 'u' => -- `--setup=file`
    return {opts with setupFileName? := ← checkOptArg "u" optArg?}
  | 'E' => -- `-E, --error=kind`
    let arg ← checkOptArg "E" optArg?
    let errorOnKinds := opts.errorOnKinds.push arg.toName
    return {opts with errorOnKinds}
  | 'Y' => -- `--incr-save=file`
    return {opts with incrSaveFileName? := ← checkOptArg "Y" optArg?}
  | 'Z' => -- `--incr-load=file`
    return {opts with incrLoadFileName? := ← checkOptArg "Z" optArg?}
  | 'H' => -- `--incr-header-save=file`
    return {opts with incrHeaderSaveFileName? := ← checkOptArg "H" optArg?}
  | 'F' => -- `--compiler-digest`
    match ← liftIO do Toolchain.readCompilerDigest (← getBuildDir) with
    | .ok d =>
      IO.println d
      throw 0
    | .error e =>
      eprint s!"error: {e}\n"
      throw 1
  | 'Q' => -- `--verify-toolchain`
    match ← liftIO do Toolchain.verify (← getBuildDir) IO.Process.output with
    | .ok () => throw 0
    | .error (file, why) =>
      eprint s!"error: toolchain not verified: {file}: {why}\n"
      throw 1
  | 'G' => -- `--runtime-digest`
    match ← liftIO ModuleUsage.runtimeDigestOrUnmatched with
    | .ok d =>
      IO.println (Toolchain.hex d)
      throw 0
    | .error e =>
      eprint s!"error: no runtime digest: {e} matches no file at its path\n"
      throw 1
  | 'k' => -- `--usage-slices`
    IO.println (← liftIO ModuleUsage.usageSlicesJson)
    throw 0
  | _ =>
    pure ()
  eprint "Unknown command line option\n"
  displayHelp (useStderr := true)
  throw 1
where
  @[inline] eprint msg := do
    IO.eprint msg |>.catchExceptions fun _ => pure ()
  @[inline] liftIO {α} (x : IO α) := do
    match (← x.toBaseIO) with
    | .ok a =>
      return a
    | .error e =>
      eprint s!"error: "
      eprint (toString e)
      eprint "\n"
      throw 1
  @[inline] throwExpectedNumeric opt := do
    eprint s!"error: expected numeric argument for option '-{opt}'\n"
    throw 1
  @[inline] throwTooLarge opt := do
    eprint s!"error: argument value for '-{opt}' is too large\n"
    throw 1

@[export lean_shell_main]
def shellMain (args : List String) (opts : ShellOptions) : IO UInt32 := do
  let opts := { opts with leanOpts := opts.leanOpts.mergeBy (fun _ _ v => v) (Internal.getOptionOverrides ()) }
  if opts.printPrefix then
    IO.println (← getBuildDir)
    return 0
  if opts.printLibDir then
    IO.println (← getLibDir (← getBuildDir))
    return 0
  let maxMemory := maxMemory.get opts.leanOpts
  if maxMemory != 0 then
    Internal.setMaxMemory (maxMemory.toUSize * 1024 * 1024)
  let timeout := timeout.get opts.leanOpts
  if timeout != 0 then
    Internal.setMaxHeartbeat (timeout.toUSize * 1000)
  match opts.component with
  | .frontend =>
    pure ()
  | .watchdog =>
    return ← Server.Watchdog.watchdogMain opts.forwardedArgs.toList
  | .worker =>
    return ← Server.FileWorker.workerMain opts.leanOpts
  if let some list := opts.qcontribReadback? then
    return if (← ModuleUsage.writeReconstructed list) == 0 then 0 else 1
  if (opts.qtraceFileName?.isSome || opts.qkeysFileName?.isSome || opts.qcontribFileName?.isSome ||
      opts.qtimesFileName?.isSome) && opts.oleanFileName?.isNone then
    IO.eprintln "error: --qtrace, --qkeys, --qcontrib and --qtimes require -o"
    return 1
  if (opts.qtraceFileName?.isSome || opts.qkeysFileName?.isSome) != opts.qtraceIdentity?.isSome then
    IO.eprintln "error: --qtrace or --qkeys and --qtrace-identity go together"
    return 1
  if opts.onlyDeps && opts.depsJson then
    let fns ←
      if opts.useStdin then
        (← IO.getStdin).lines
      else
        pure args.toArray
    printImportsJson fns
    return 0
  let (fileName?, args) :=
    match args with
    | fileName :: args => (some fileName, args)
    | [] => (none, args)
  if !opts.run && !args.isEmpty then
    IO.eprintln "Expected exactly one file name"
    displayHelp (useStderr := true)
    return 1
  let fileName ←
    if let some fileName := fileName? then
      pure fileName
    else if opts.useStdin then
      pure "<stdin>"
    else
      IO.eprintln "Expected exactly one file name"
      displayHelp (useStderr := true)
      return 1
  let contents ← String.fromUTF8Lossy <$> do
    if opts.useStdin then
      (← IO.getStdin).readBinToEnd
    else
      IO.FS.readBinFile fileName
  if opts.onlyDeps then
    Elab.printImports contents fileName
    return 0
  if opts.onlySrcDeps then
    Elab.printImportSrcs contents fileName
    return 0
  -- Quick and dirty `#lang` support
  ---TODO: make it extensible, and add `lean4md`
  let contents ←
    if let some contents := contents.dropPrefix? "#lang" then
      let endLinePos := contents.find '\n'
      let langId := contents.sliceTo endLinePos |>.trimAscii
      if langId == "lean4" then
        pure () -- do nothing for now
      else
        IO.eprintln s!"unknown language '{langId}'\n";
        return 1
      -- Remove up to `\n`
      pure (contents.sliceFrom endLinePos).copy
    else
      pure contents
  -- a toolchain entry of the setup's `importArts` names its files under this `lean`'s own `lib/lean`, and a setup with
  -- `toolchainByName?` has the loader take each module it does not name from there by its name
  let setupText? ← opts.setupFileName?.mapM fun file => return (file, ← IO.FS.readFile file)
  let setupLib? ← setupText?.mapM fun (file, text) => do
    let libDir ← getLibDir (← getBuildDir)
    return (← IO.ofExcept <| (← ModuleSetup.ofText file text).resolveToolchainArts libDir, libDir)
  let setup? := setupLib?.map (·.1)
  let mainModuleName ←
    if let some setup := setup? then
      pure setup.name
    else if let some fileName := fileName? then
      try moduleNameOfFileName fileName opts.rootDir? catch e =>
        if opts.oleanFileName?.isNone && opts.cFileName?.isNone then
          pure `_stdin
        else
          throw e
    else
      pure `_stdin
  -- Runs inside `runFrontend`, before the usage data, which records the names emission resolves.
  let codegen (env : Environment) : IO Unit := do
    if opts.run then return
    if let some c := opts.cFileName? then
      writeFileAtomically c fun out => do
        profileitIO "C code generation" opts.leanOpts do
          let data ← Compiler.LCNF.emitC mainModuleName
            |>.toIO' { fileName, fileMap := default } { env }
          out.write data.toUTF8
    if let some bc := opts.bcFileName? then
      initLLVM
      profileitIO "LLVM code generation" opts.leanOpts do
        emitLLVM env mainModuleName bc
  -- The read record (`--reads`, `Lean.ReadRecord`) covers everything the compile reads from here on, imports
  -- included; it is written after the outputs, as the compile's dependency file. It is started and written here, not
  -- in `runFrontend`, so that `runFrontend`'s signature and code, which other packages call, stay as they were.
  -- The record names the setup this compile read, which it reads before it records anything
  let setupSha? := if opts.readsFileName?.isSome then
      setupText?.map fun (_, text) => Toolchain.hex (ModuleUsage.sha256 text.toUTF8)
    else none
  if opts.readsFileName?.isSome then
    -- Before the record starts, so that neither the stamps' file nor the toolchain's directory is observed; the library
    -- directory as `ReadRecord.write` names it
    let sysroot ← getBuildDir
    ReadRecord.expect ((opts.readsStampsFileName?.map (·.toString)).getD "") sysroot.toString
      ((ReadRecord.normalizePath (← getLibDir sysroot).toString).getD "")
    ReadRecord.start
  let env? ← Elab.runFrontend contents opts.leanOpts fileName mainModuleName
    opts.trustLevel opts.oleanFileName? opts.ileanFileName? opts.jsonOutput opts.errorOnKinds
    #[] opts.printStats setup?
    (incrSaveFileName? := opts.incrSaveFileName?)
    (incrLoadFileName? := opts.incrLoadFileName?)
    (incrHeaderSaveFileName? := opts.incrHeaderSaveFileName?)
    (qtraceFileName? := opts.qtraceFileName?)
    (qcontribFileName? := opts.qcontribFileName?)
    (qkeysFileName? := opts.qkeysFileName?)
    (qtimesFileName? := opts.qtimesFileName?)
    (qtraceIdentity? := opts.qtraceIdentity?)
    (codegen := codegen)
    (toolchainLibDir? := setupLib?.map (·.2))
  if let some readsFileName := opts.readsFileName? then
    -- The import artifacts the setup names: on a build service (`--reads-handed`), the names the request handed
    let imports := setup?.map fun setup =>
      setup.importArts.toList.foldl (fun ps (_, arts) => ps ++ arts.toArrays.flatten) (#[] : Array System.FilePath)
    -- A compile that failed did not reach `runFrontend`'s mark, and the writer looks things up before it takes the record
    if env?.isNone then ReadRecord.mark
    -- A record that cannot be written does not fail the compile: without one, Lake takes the compile's reads as unknown
    try ReadRecord.write readsFileName (imports.getD #[]) opts.readsHanded setupSha? catch e =>
      discard <| (IO.FS.removeFile readsFileName).toBaseIO
      IO.eprintln s!"lean: no read record of this compile is written: {e}"
  if let some env := env? then
    if opts.run then
      return ← runMain env opts.leanOpts args
  displayCumulativeProfilingTimes
  if Internal.hasAddressSanitizer () then
    return if env?.isSome then 0 else 1
  else
    -- When not using the address/leak sanitizer, we interrupt execution without garbage collecting.
    -- This is useful when profiling improvements to Lean startup time.
    IO.Process.exit <| if env?.isSome then 0 else 1
where
  writeFileAtomically (name : FilePath) (f : IO.FS.Handle → IO Unit) : IO Unit := do
    let pid ← Std.IO.Process.getId
    let tempName := name.addExtension s!"tmp{pid.toUInt64}"
    try
      IO.FS.withFile tempName .write fun h => do
        f h
        h.flush
      IO.FS.rename tempName name
    catch e =>
      if ← tempName.pathExists then
        IO.FS.removeFile tempName
      throw e
