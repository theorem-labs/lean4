import Lean
import UsageProducer
/-! Used-constant capture: without an `.olean` to write (the language server, or `lean` without `-o`) usage recording
is off and nothing is recorded; with recording on, constants of discarded declarations (`example`) are recorded
(`declConstNames`).
`UsageProducer`, which the `lean` under test compiled with the question-trace flags (`.init.sh`), has a contribution
record with a semantic item for `p`. -/
open Lean Elab Command ModuleUsage
example : Nat.pred 1 = 0 := rfl
#eval show CommandElabM Unit from do
  logInfo m!"{(← usageRecordingEnabled)} {(← usedNames).isEmpty && (← declConstNames).isEmpty}"
#eval enableUsageRecording
def a := p
example : Nat.succ 0 = 1 := rfl
#eval show CommandElabM Unit from do
  let some lp ← IO.getEnv "LEAN_PATH" | throwError "UNKNOWN: no LEAN_PATH"
  let some path := (System.SearchPath.parse lp).head? | throwError "UNKNOWN: an empty LEAN_PATH"
  let c ← IO.ofExcept <| Contrib.decode? (← IO.FS.readBinFile (path / "UsageProducer.qcontrib"))
  let hasP := (c.items .plain false).any fun (q, _) =>
    q.kind == .const && q.field == .semantic && q.names[0]? == some `p
  logInfo m!"{(← declConstNames).contains ``Nat.succ} {hasP}"
