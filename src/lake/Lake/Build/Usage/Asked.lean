/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Util.ModuleUsage.Keys
public import Lake.Build.Usage.Answer

/-!
# What a compile asked, from its key record

A compile after a module's first writes the keys of the questions it asked of its imports, without their answers
(`lean --qkeys`, `Lean.ModuleUsage.Keys`). A decision starts from the other side: it knows which items of the closure
changed (`Lake.Usage.DeltaPlan`), and asks which questions of the compile read them (`Asked.readers`).

A key is a 64-bit hash of its name, so a question that `readers` gives may be one that the compile did not ask, but every
one that it asked and that reads the item is there.
-/

open Lean Lean.ModuleUsage

namespace Lake.Usage

/-- The selectors that a question answered from items can have (`Question.selector`). -/
public def itemSelectors : Array Selector := #[.publicConst, .privateConst, .provider, .loaded, .ir]

/-- A key record with its sections by what they ask: each section once for each of its shapes, under the shape's kind,
field and selector, holding that shape alone. -/
public structure Asked where
  keys : Keys
  sections : Std.HashMap (UInt8 × UInt8 × UInt8) (Array KeySection)

public def Asked.of (keys : Keys) : Asked where
  keys
  sections := keys.sections.foldl (init := {}) fun m s => s.shapes.foldl (init := m) fun m x =>
    let slot := (x.kind.tag, x.field.tag, x.selector.tag)
    m.insert slot ((m.getD slot #[]).push {s with shapes := #[x]})

/-- The sections that ask questions of kind `k` with field `f` through selector `s`. -/
def Asked.sectionsOf (a : Asked) (k : QKind) (f : Field) (s : Selector) : Array KeySection :=
  a.sections.getD (k.tag, f.tag, s.tag) #[]

/-- Whether the compile asked a question of kind `k`. -/
public def Asked.asksKind (a : Asked) (k : QKind) : Bool :=
  a.keys.sections.any fun s => s.keys.size > 0 && s.shapes.any (·.kind == k)

/-- Whether the compile asked `q` (`Keys.asks`). -/
public def Asked.asks (a : Asked) (q : Question) : Bool :=
  let sections := a.sectionsOf q.kind q.field q.selector
  if sections.isEmpty then false else
    let (ext, key) := q.sectionKey
    sections.any (·.asks q ext key)

/-- How many questions the record stands for. -/
public def Asked.size (a : Asked) : Nat :=
  a.keys.sections.foldl (init := 0) fun n s => n + s.shapes.size * (s.keys.size / 8)

/-- The questions of the compile that read what a closure module holds under `key` (a key as `Contrib.items` gives it,
`Question.itemKey`) in the view that selector `s` chooses for it: the inverse of `reads`, which says the keys that a
question reads.
- `resolve n` is read by itself, by each `const` question of `n` (`ItemReads.declarers?`), and through `provider` by each
  question about the entry of an extension for `n` (`ItemReads.declarer?`).
- The support key of an extension (`mapSupportKey`) is read by each search of its array (`ItemReads.support?`). A search
  is given without the name it searched for, `anonymous`: any would do.
- Any other key is read by the question of that key, and an entry also by the one about all its holders. -/
public def Asked.readers (a : Asked) (key : Question) (s : Selector) : Array Question := Id.run do
  let mut out := #[]
  let own := {key with selector := s}
  match key.kind, key.names with
  | .resolve, #[n] =>
    if a.asks own then out := out.push own
    for field in QKind.const.fields do
      let q : Question := {kind := .const, names := #[n], field, selector := s}
      if a.asks q then out := out.push q
    if s == .provider then
      for field in QKind.entry.fields do
        if field == .providers then continue
        for selector in itemSelectors do
          for x in a.sectionsOf .entry field selector do
            let q : Question := {kind := .entry, names := #[x.ext, n], field, selector}
            if x.asks q x.ext n.hash then out := out.push q
  | .entry, #[ext, n] =>
    if key.field == .mapFind && n.isAnonymous then
      for field in #[Field.mapFind, .mapContains] do
        if (a.sectionsOf .entry field s).any fun x => x.ext == ext && x.keys.size > 0 then
          out := out.push {own with field}
    else
      if a.asks own then out := out.push own
      if key.field == .none then
        let all := {own with field := .providers}
        if a.asks all then out := out.push all
  | _, _ => if a.asks own then out := out.push own
  return out

/-- Whether `q` is one of `qs`, questions that `Asked.readers` gave, where a search stands for each search of its
extension. -/
public def isAmong (qs : Std.HashSet Question) (q : Question) : Bool :=
  qs.contains q || (q.kind == .entry && (q.field == .mapFind || q.field == .mapContains) &&
    qs.contains {q with names := #[q.names[0]!, .anonymous]})

end Lake.Usage
