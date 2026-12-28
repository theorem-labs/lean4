module
public import Init.System.IO
import all Lake.Build.Module
import all Lake.Build.RemoteExec
/-!
The answers of a decision's files (`Lake.heldDecideFiles`) from the selections of a compile's imports: by module and
part, none for a part or a module that no selection names, and `conflict` where two selections of one module, or two
slots of one part, differ.
-/
open Lake Lake.Usage Lean System

def hashOf (c : Char) : String := String.ofList (List.replicate 64 c)

def out (c : Char) : PartEvidence := .service {digest := {hash := hashOf c, size := 1}}

def slot (ext : String) (evidence : PartEvidence) : ImportSlot :=
  {row := 0, ext, path := s!"/{ext}", rel := ext, evidence}

def text : Option HeldPart → String
  | none => "disk"
  | some (.service sha256 size) => s!"service {sha256.hex.take 2} {size}"
  | some (.unavailable why) => s!"unavailable: {why}"
  | some (.conflict why) => s!"conflict: {why}"

public def main : IO UInt32 := do
  let failures ← IO.mkRef 0
  let row (what want : String) (got : Option HeldPart) : IO Unit := do
    unless text got == want do failures.modify (· + 1)
    IO.println s!"{if text got == want then "row" else "failed"}: {what}: {text got}, expected {want}"
  let a : ImportSelection := {
    module := `A, rows := 1, contrib := out '1'
    slots := #[slot "olean" (out '2'), slot "ir" .onDisk, slot "ilean" (.heldUnavailable "no record")]}
  let b : ImportSelection := {module := `B, rows := 1, slots := #[slot "olean" (out '3')]}
  let files := heldDecideFiles #[a, b]
  row "a part that the service holds" "service 22 1" (files.held `A "olean")
  row "the same part of another module" "service 33 1" (files.held `B "olean")
  row "a part on disk" "disk" (files.held `A "ir")
  row "a part with no evidence" "unavailable: no record" (files.held `A "ilean")
  row "a part that the selection does not name" "disk" (files.held `A "olean.private")
  row "a module that no selection names" "disk" (files.held `C "olean")
  row "a record that the service holds" "service 11 1" (files.heldContrib `A)
  row "a record on disk" "disk" (files.heldContrib `B)
  row "the record of a module that no selection names" "disk" (files.heldContrib `C)
  let twice := heldDecideFiles #[a, b, a]
  row "a part selected twice, the same" "service 22 1" (twice.held `A "olean")
  row "a record selected twice, the same" "service 11 1" (twice.heldContrib `A)
  let other := {a with contrib := out '4', slots := #[slot "olean" (out '5')]}
  for (order, sels) in #[("first", #[other, b, a]), ("last", #[a, b, other])] do
    let differ := heldDecideFiles sels
    row s!"a part selected twice, differently, the other one {order}"
      "conflict: the olean of A is selected twice, differently" (differ.held `A "olean")
    row s!"a record selected twice, differently, the other one {order}"
      "conflict: the record of A is selected twice, differently" (differ.heldContrib `A)
    row s!"another module beside the conflict, the other one {order}" "service 33 1" (differ.held `B "olean")
  let slots := heldDecideFiles #[{a with slots := #[slot "olean" (out '2'), slot "olean" .onDisk]}]
  row "two slots of one part, one of them on disk" "conflict: the olean of A is selected twice, differently"
    (slots.held `A "olean")
  return (← failures.get).toUInt32
