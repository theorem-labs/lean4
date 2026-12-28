import Lean
/-!
The IR interpreter records every declaration it resolves as used (`record_used` in `src/library/ir_interpreter.cpp`), a
hit in its caches too. This process runs the frontend twice on the same module: first without an `.olean` to write, so
usage recording stays off while the interpreter resolves `helper` and caches it process-wide; then with an `.olean` and
a question trace, which switches recording on, so that the interpreter finds `helper` in its cache. The second run's
trace must ask `const helper semantic`: no term of that run names it (`#eval` names only `outer`), so only the
interpreter reaches it. `InterpProducer` is compiled with the question-trace flags (`.init.sh`).
-/
open Lean Elab ModuleUsage

namespace ModuleUsageInterpHits

def input : String := "import InterpProducer\n#eval outer 1\n"

unsafe def runTwice : IO Unit := IO.FS.withTempDir fun dir => do
  enableInitializersExecution
  let _ ← runFrontend input {} "InterpHits.lean" `InterpHits
  IO.println s!"first run: recording {← usageRecordingEnabled}, helper used {(← usedNames).contains `helper}"
  enableInitializersExecution
  let _ ← runFrontend input {} "InterpHits.lean" `InterpHits (oleanFileName? := some (dir / "InterpHits.olean"))
    (qtraceFileName? := some (dir / "InterpHits.qtrace")) (qtraceIdentity? := some (ByteArray.mk (.replicate 32 0)))
  IO.println s!"second run: recording {← usageRecordingEnabled}, helper used {(← usedNames).contains `helper}"
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "InterpHits.qtrace"))
  let asked := t.questions.any fun (q, _) =>
    q.kind == .const && q.field == .semantic && q.names[0]? == some `helper
  IO.println s!"second run's trace asks const helper semantic: {asked}"

#eval runTwice

end ModuleUsageInterpHits
