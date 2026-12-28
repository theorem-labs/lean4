/-
Compares the key record of a compile (`.qkeys`, `lean --qkeys`) with the question trace that a full recording of the
same compile wrote (`.qtrace`): `lean --run keys.lean FULL.qtrace KEYS.qkeys`.

Holds (exit 0) when the key record asks every question of the trace, asks no other but those named below, and agrees
with the trace's header, flags and answers about namespaces. Fails (exit 1) otherwise, with the first questions that are
missing or too many. Exit 2 when a record cannot be read.

A question that only the key record has may be (`Lean.Util.ModuleUsage.KeysWriter`):
- `twin`: `const n sig` through one constant map, where the trace asks `n`'s statement, or more of it, through either;
- `unprovided`: `const n` of a derived name whose `resolve` question the trace answers with "none".
Neither can change a decision: a change of the one is a change of the other.
-/
import Lean.Util.ModuleUsage.Keys

open Lean ModuleUsage

/-- A question as a key record can tell it: its shape, its extension, and its key's hash. -/
structure Row where
  kind : QKind
  field : Field
  selector : Selector
  ext : Name
  key : UInt64
  deriving BEq, Hashable

def Row.ofQuestion (q : Question) : Row :=
  let (ext, key) := q.sectionKey
  { kind := q.kind, field := q.field, selector := q.selector, ext, key }

def Row.show (r : Row) : String :=
  s!"{r.kind.label} {r.field.label} @{r.selector.label} {r.ext} key {r.key}"

/-- The questions the record's sections stand for. -/
def rowsOf (k : Keys) : Array Row := Id.run do
  let mut out := #[]
  for s in k.sections do
    for x in s.shapes do
      for i in [0:s.keys.size / 8] do
        let h := keyAt s.keys i
        out := out.push { kind := x.kind, field := x.field, selector := x.selector, ext := s.ext
                          key := if x.suffix.isEmpty then h else mixHash h (hash x.suffix) }
  return out

def read (α : Type) (decode? : ByteArray → Except String α) (path : String) : IO α := do
  match decode? (← IO.FS.readBinFile path) with
  | .ok a => return a
  | .error e => IO.eprintln s!"UNKNOWN: {path}: {e}"; IO.Process.exit 2

/-- Prints `what` with the first of `lines` when there are any; whether there are none. -/
def none? (what : String) (lines : Array String) : IO Bool := do
  if lines.isEmpty then return true
  IO.println s!"{what}: {lines.size}"
  for l in lines[0:12] do IO.println s!"  {l}"
  return false

def main (args : List String) : IO UInt32 := do
  let [full, keys] := args | IO.eprintln "usage: keys.lean FULL.qtrace KEYS.qkeys"; return 2
  let t ← read Trace Trace.decode? full
  let k ← read Keys Keys.decode? keys
  if t.questions.size < 10 then IO.eprintln s!"UNKNOWN: {full} holds {t.questions.size} questions"; return 2
  unless (`a.b).hash == mixHash (`a).hash (hash "b") do
    IO.eprintln "UNKNOWN: the hash of a name is not what a section with a suffix takes it for"; return 2
  let missing := t.questions.filterMap fun (q, _) => if k.asks q then none else some q.render
  let mut answers : Std.HashMap Row Digest := {}
  for (q, a) in t.questions do answers := answers.insert (.ofQuestion q) a
  let rows := (rowsOf k).foldl (init := ({} : Std.HashSet Row)) (·.insert ·)
  let mut extra := #[]
  let mut twins := 0
  let mut unprovided := 0
  for r in rows do
    if answers.contains r then continue
    let asksConst (field : Field) :=
      #[Selector.publicConst, .privateConst].any fun selector => answers.contains { r with selector, field }
    if r.kind == .const && r.field == .sig && #[Field.sig, .exact, .semantic].any asksConst then twins := twins + 1
    else if r.kind == .const &&
        answers[({ r with kind := .resolve, field := .none, selector := .provider } : Row)]? == some .absent then
      unprovided := unprovided + 1
    else extra := extra.push r.show
  -- the answer of each namespace, the one kind whose answers the key record holds
  let namespaces := t.questions.filterMap fun (q, a) =>
    if q.kind != .ns || k.nsAnswer? q.names[0]! == some a then none else some q.render
  let labels (flags : Array (TraceFlag × String)) := flags.map fun (f, s) => (f.label, s)
  let differ (what : String) (same : Bool) := if same then #[] else #[what]
  let head := differ "module" (t.module == k.module) ++ differ "identity" (t.identity == k.identity) ++
    differ "runtimeDigest" (t.runtimeDigest == k.runtimeDigest) ++ differ "searchFree" (t.searchFree == k.searchFree) ++
    differ s!"flags {labels t.flags} {labels k.flags}" (t.flags == k.flags)
  IO.println s!"{t.module}: {t.questions.size} questions, {rows.size} in the key record, {twins} twins, {
    unprovided} unprovided, {(← IO.FS.readBinFile full).size} and {(← IO.FS.readBinFile keys).size} bytes"
  let ok ← none? "missing" missing
  let ok := (← none? "too many" extra) && ok
  let ok := (← none? "namespace answers" namespaces) && ok
  let ok := (← none? "header" head) && ok
  return if ok then 0 else 1
