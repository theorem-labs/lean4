import Lean.Util.ModuleUsage.Trace

/-!
`lean --run qtrace.lean FILE`: the question trace FILE (`.qtrace`) as the fault suite reads it, decoded by the
toolchain's own codec: one line per command and question it asked, tab-separated: the command's index, the question
(`Question.render`) and the command's local answer (C1 R4, `absent` when the command's local part is absent). The
decoder refuses a question id outside the question table.
-/

open Lean.ModuleUsage

def printTrace (t : Trace) : IO Unit := do
  for c in t.commands do
    for id in c.questions do
      let loc? := (c.localAnswers.find? (·.1 == id)).map (·.2.hex)
      IO.println s!"{c.idx}\t{t.questions[id]!.1.render}\t{loc?.getD "absent"}"

def main : List String → IO UInt32
  | [file] => do
    match Trace.decode? (← IO.FS.readBinFile file) with
    | .error e =>
      IO.eprintln s!"UNKNOWN: {file} does not decode: {e}"
      return 1
    | .ok t =>
      printTrace t
      return 0
  | _ => do
    IO.eprintln "usage: lean --run qtrace.lean FILE"
    return 2
