/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Util.ModuleUsage.Contrib
public import Lean.Data.PersistentHashMap
public import Lean.Data.PersistentHashSet
public import Lean.Data.PersistentArray
public import Std.Data.HashMap

/-!
# The names that several records declare

An import refuses two declarations of one name that do not merge (`checkImportConflicts` in Lean.Environment). A
closure declares some 270,000 names and only a few hundred of them twice, so a build keeps one table of the names its
closure modules declare, made from the headers of their records alone (`ContribHead.declared`, `ContribHead.merges`),
and a decision looks only at the names with two holders or more (`NameTable.suspects`).
-/

open Lean Lean.ModuleUsage

namespace Lake.Usage

/-- A record that declares a name: its number in the table, and what its header says of the declaration. -/
public structure NameHolder where
  record : Nat
  row : HeadMerges.Row
  deriving Inhabited

/-- A name that two records or more declare. -/
public structure SharedName where
  holders : Array NameHolder
  /-- Whether any two of the declarations merge, in any order and any views, if their statement is a proposition for
  the import (`isPropCheap`) or no view shows an axiom: each header says what the import compares, every view shows a
  theorem or an axiom, and they state the same. -/
  agree : Bool
  /-- Whether some view shows an axiom, as the exported view of a theorem does. -/
  anyAxiom : Bool := false

/-- The names that the records of a build's closure modules declare for the kernel, each by its hash. A value of this
type never changes: a decision reads the one it took. -/
public structure NameTable where
  /-- Each record's number, by its SHA-256 (hex). -/
  numbers : PersistentHashMap String Nat := {}
  heads : PersistentArray ContribHead := {}
  /-- The first record that declared each name, but for those in `later`. -/
  first : Std.HashMap UInt64 Nat := {}
  /-- The same for names that came with a few records after `first` was made: `first` is one array, which a change
  copies. -/
  later : PersistentHashMap UInt64 Nat := {}
  shared : PersistentHashMap UInt64 SharedName := {}
  /-- The names of `shared` that do not agree. -/
  apart : PersistentHashSet UInt64 := {}
  /-- For each constant that a statement starts with and the number of its arguments: the names of `shared` that agree
  if this constant gives a proposition with so many. -/
  stated : PersistentHashMap (UInt64 × Nat) (Array UInt64) := {}

/-- Whether every view that has the declaration shows a theorem or an axiom, as its header says. -/
def mayMerge (r : HeadMerges.Row) : Bool :=
  let ok (k : MergeKind) : Bool := k == .thm || k == .axiom
  r.said && ok r.own && r.exported?.all ok

/-- `s` with one more holder. -/
def SharedName.push (s : SharedName) (h : NameHolder) : SharedName :=
  let isAxiom := h.row.own == .axiom || h.row.exported? == some .axiom
  let same := match s.holders[0]? with
    | some x => x.row.key == h.row.key
    | none => true
  { holders := s.holders.push h, anyAxiom := s.anyAxiom || isAxiom
    -- an axiom whose statement starts with no constant merges with no other axiom
    agree := s.agree && mayMerge h.row && same && (!isAxiom || h.row.head?.isSome) }

/-- `s` in the table, as the name of hash `h`. -/
def NameTable.putShared (t : NameTable) (h : UInt64) (s : SharedName) : NameTable := Id.run do
  let t := {t with shared := t.shared.insert h s}
  unless s.agree do return {t with apart := t.apart.insert h}
  unless s.anyAxiom do return t
  let some key := s.holders.findSome? (·.row.head?) | return {t with apart := t.apart.insert h}
  let hs := (t.stated.find? key).getD #[]
  if hs.contains h then return t
  return {t with stated := t.stated.insert key (hs.push h)}

/-- The table with `records` in it, each by its SHA-256 (hex) and header, and the number of each. -/
public def NameTable.add (t : NameTable) (records : Array (String × ContribHead)) : NameTable × Array Nat := Id.run do
  let mut t := t
  let mut numbers := Array.mkEmpty records.size
  let mut fresh := #[]
  for (sha, head) in records do
    if let some n := t.numbers.find? sha then
      numbers := numbers.push n
    else
      let n := t.heads.size
      numbers := numbers.push n
      fresh := fresh.push (n, head)
      t := {t with numbers := t.numbers.insert sha n, heads := t.heads.push head}
  if fresh.isEmpty then return (t, numbers)
  let count := fresh.foldl (fun s (_, head) => s + head.declared.size) 0
  -- many names go into `first`, whose one copy is then a small part of the work
  let many := 16 * count ≥ t.first.size
  let mut first := if t.first.isEmpty then .emptyWithCapacity count else t.first
  let mut later := t.later
  -- the names that a record declared before: each with that record, and with the new one and its place there
  let mut again : Array (UInt64 × Nat × Nat × Nat) := #[]
  for (n, head) in fresh do
    for i in [0:head.declared.size] do
      let h := head.declared.get i
      if let some n' := later.find? h then
        again := again.push (h, n', n, i)
      else if many then
        let (held?, first') := first.getThenInsertIfNew? h n
        first := first'
        if let some n' := held? then again := again.push (h, n', n, i)
      else if let some n' := first.get? h then
        again := again.push (h, n', n, i)
      else
        later := later.insert h n
  t := {t with first, later}
  for (h, n', n, i) in again do
    let s : SharedName := match t.shared.find? h with
      | some s => s
      | none =>
        let row := match t.heads[n']? with
          | some head => (head.declared.find? h).elim {said := false} head.merges.get
          | none => {said := false}
        ({holders := #[], agree := true} : SharedName).push {record := n', row}
    let row := (t.heads[n]?).elim {said := false} (·.merges.get i)
    t := t.putShared h (s.push {record := n, row})
  return (t, numbers)

/-- The records that declare the name of hash `h`, in the order they came into the table. -/
public def NameTable.holders (t : NameTable) (h : UInt64) : Array NameHolder := Id.run do
  if let some s := t.shared.find? h then return s.holders
  let some n := t.first.get? h <|> t.later.find? h | return #[]
  let some head := t.heads[n]? | return #[{record := n, row := {said := false}}]
  return #[{record := n, row := (head.declared.find? h).elim {said := false} head.merges.get}]

end Lake.Usage
