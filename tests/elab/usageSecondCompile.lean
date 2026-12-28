import Lean
/-!
Usage recording is process-wide and never switched off, and the IR interpreter records a declaration it resolves once
per process (`src/library/ir_interpreter.cpp`, `lookup_symbol`), so one process records one compile: `runFrontend`
refuses a second recorded compile in the same process with an error, never records it silently (LINUX-2693). This
process runs a recorded compile (an `.olean` and a question trace) and then a second one; the second fails, and writes
no trace.
-/
open Lean Elab ModuleUsage

namespace UsageSecondCompile

unsafe def runTwice : IO Unit := IO.FS.withTempDir fun dir => do
  let compile (name : String) : IO String := do
    enableInitializersExecution
    try
      let _ ← runFrontend "def x : Nat := 1\n" {} s!"{name}.lean" name.toName
        (oleanFileName? := some (dir / s!"{name}.olean")) (qtraceFileName? := some (dir / s!"{name}.qtrace"))
        (qtraceIdentity? := some (ByteArray.mk (.replicate 32 0)))
      return s!"compiled, trace written: {← (dir / s!"{name}.qtrace").pathExists}"
    catch e => return s!"refused ({e}), trace written: {← (dir / s!"{name}.qtrace").pathExists}"
  IO.println s!"first: {← compile "First"}"
  IO.println s!"second: {← compile "Second"}"

#eval runTwice

end UsageSecondCompile
