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

/-- How the key at byte `o` of a section's `keys` compares with `h`, by byte `b` of both, then the bytes below it. The
keys are little-endian (`Lean.ModuleUsage.keyAt`), so byte 7 is the most significant, and two keys compare as their
bytes do from byte 7 down. -/
def keyCompareFrom (keys : ByteArray) (o : Nat) (h : UInt64) : (b : Nat) → Ordering
  | 0 =>
    let x := keys.get! o
    let y := h.toUInt8
    if x < y then .lt else if y < x then .gt else .eq
  | b + 1 =>
    let x := keys.get! (o + (b + 1))
    let y := (h >>> (8 * (b + 1)).toUInt64).toUInt8
    if x < y then .lt else if y < x then .gt else keyCompareFrom keys o h b

/-- The search of `sectionHasKey` between key `lo` and key `hi`, for at most `fuel` more steps. -/
def sectionSearch (keys : ByteArray) (h : UInt64) (lo hi : Nat) : (fuel : Nat) → Bool
  | 0 => false
  | fuel + 1 =>
    if lo ≥ hi then false else
      let mid := (lo + hi) / 2
      match keyCompareFrom keys (8 * mid) h 7 with
      | .eq => true
      | .lt => sectionSearch keys h (mid + 1) hi fuel
      | .gt => sectionSearch keys h lo mid fuel

/-- Whether a section's `keys` hold `h`: the answer of `Lean.ModuleUsage.hasKey` for every `keys` and `h`. Each step
looks at the same key as `hasKey`'s and gets the same order, but it reads the key from its most significant byte and
stops at the first byte that differs from `h`'s. The keys are hashes, so most steps read one byte, where `keyAt` reads
eight. -/
def sectionHasKey (keys : ByteArray) (h : UInt64) : Bool :=
  -- each step halves `hi - lo`, which is below 2^64, as in `hasKey`
  sectionSearch keys h 0 (keys.size / 8) 65

/-- Whether section `s` holds question `q`, whose `Question.sectionKey` is `(ext, h)`: `KeySection.asks`, with the
search of `sectionHasKey`. -/
def sectionAsks (s : KeySection) (q : Question) (ext : Name) (h : UInt64) : Bool :=
  s.ext == ext && s.shapes.any fun x =>
    x.kind == q.kind && x.field == q.field && x.selector == q.selector &&
      if x.suffix.isEmpty then sectionHasKey s.keys h
      else match q.names with
        | #[.str p sfx] => sfx == x.suffix && sectionHasKey s.keys p.hash
        | _ => false

/-- Key `i` of a section's `keys`, as `Lean.ModuleUsage.keyAt` reads it, in one expression. -/
def sectionKeyAt (keys : ByteArray) (i : Nat) : UInt64 :=
  let o := 8 * i
  (keys.get! o).toUInt64 ||| ((keys.get! (o + 1)).toUInt64 <<< 8) ||| ((keys.get! (o + 2)).toUInt64 <<< 16) |||
    ((keys.get! (o + 3)).toUInt64 <<< 24) ||| ((keys.get! (o + 4)).toUInt64 <<< 32) |||
    ((keys.get! (o + 5)).toUInt64 <<< 40) ||| ((keys.get! (o + 6)).toUInt64 <<< 48) |||
    ((keys.get! (o + 7)).toUInt64 <<< 56)

/-- The keys of all sections of a key record, as a bit array: each key sets two bits, chosen by its low bits and by its
bits from bit 32 on. A key that no section holds may find both its bits set, but a key that a section holds always
does (`KeyFilter.mayHold`). -/
public structure KeyFilter where
  bits : ByteArray
  /-- The number of bits less one, a power of two less one. -/
  mask : UInt64

/-- Whether bit `i` of `bits` is set. -/
@[inline] def KeyFilter.bit (bits : ByteArray) (i : UInt64) : Bool :=
  (bits.get! (i >>> 3).toNat) &&& ((1 : UInt8) <<< (i &&& 7).toUInt8) != 0

/-- Whether a section may hold key `h`: true for each key of each section. -/
public def KeyFilter.mayHold (f : KeyFilter) (h : UInt64) : Bool :=
  KeyFilter.bit f.bits (h &&& f.mask) && KeyFilter.bit f.bits ((h >>> 32) &&& f.mask)

/-- The filter of the keys of `sections`: sixteen bits for each key, and at least 4096, so that about one key in seventy
that no section holds finds its two bits set. -/
public def KeyFilter.of (sections : Array KeySection) : KeyFilter := Id.run do
  let count := sections.foldl (init := 0) fun n s => n + s.keys.size / 8
  let size := max 4096 (Nat.nextPowerOfTwo (16 * count))
  -- zeros, doubled until they fill the array
  let mut bits := ByteArray.empty.push 0
  while bits.size < size / 8 do bits := bits ++ bits
  let mask := (size - 1).toUInt64
  let set (bits : ByteArray) (i : UInt64) : ByteArray :=
    let at_ := (i >>> 3).toNat
    bits.set! at_ (bits.get! at_ ||| ((1 : UInt8) <<< (i &&& 7).toUInt8))
  for s in sections do
    for i in [0:s.keys.size / 8] do
      let h := sectionKeyAt s.keys i
      bits := set (set bits (h &&& mask)) ((h >>> 32) &&& mask)
  return {bits, mask}

/-- A key record with its sections by what they ask: each section once for each of its shapes, under the shape's kind,
field and selector, holding that shape alone. -/
public structure Asked where
  keys : Keys
  sections : Std.HashMap (UInt8 × UInt8 × UInt8) (Array KeySection)
  /-- The filter of the keys of all sections (`Asked.mayRead`), made when a comparison first needs it. -/
  filter : Thunk KeyFilter
  /-- How many keys the sections hold together. -/
  keyCount : Nat

public def Asked.of (keys : Keys) : Asked where
  keys
  sections := keys.sections.foldl (init := {}) fun m s => s.shapes.foldl (init := m) fun m x =>
    let slot := (x.kind.tag, x.field.tag, x.selector.tag)
    m.insert slot ((m.getD slot #[]).push {s with shapes := #[x]})
  filter := Thunk.mk fun _ => KeyFilter.of keys.sections
  keyCount := keys.sections.foldl (init := 0) fun n s => n + s.keys.size / 8

/-- The sections that ask questions of kind `k` with field `f` through selector `s`. -/
def Asked.sectionsOf (a : Asked) (k : QKind) (f : Field) (s : Selector) : Array KeySection :=
  a.sections.getD (k.tag, f.tag, s.tag) #[]

/-- Whether the compile asked a question of kind `k`. -/
public def Asked.asksKind (a : Asked) (k : QKind) : Bool :=
  a.keys.sections.any fun s => s.keys.size > 0 && s.shapes.any (·.kind == k)

/-- Whether the compile asked `q` (`Keys.asks`), with the search of `sectionHasKey`. -/
public def Asked.asks (a : Asked) (q : Question) : Bool :=
  let sections := a.sectionsOf q.kind q.field q.selector
  if sections.isEmpty then false else
    let (ext, key) := q.sectionKey
    sections.any (sectionAsks · q ext key)

/-- The answer to `ns` of `n` that the record holds (`Keys.nsAnswer?`), with the search of `sectionHasKey`. -/
public def Asked.nsAnswer? (a : Asked) (n : Name) : Option Lean.ModuleUsage.Digest :=
  match sectionHasKey a.keys.nsPublic n.hash, sectionHasKey a.keys.nsPrivate n.hash with
  | true, true => none
  | true, false => some (Lean.ModuleUsage.Answer.visibility .public)
  | false, true => some (Lean.ModuleUsage.Answer.visibility .private)
  | false, false => some Lean.ModuleUsage.Digest.absent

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
            if sectionAsks x q x.ext n.hash then out := out.push q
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

/-- Whether a question of the compile may read `key` through some selector: false only where `readers` gives no
question for `key` through any selector, so that a comparison can pass over the key. Each question that `readers`
gives is looked up in the sections under the key of `key` (`Question.sectionKey`; a selector or field does not change
it, and a `resolve` key's is its name's, as is the key of each question about the name), or, in a section with a
suffix, under the prefix of its one name. A search of an extension's array is looked up by the sections alone. -/
public def Asked.mayRead (a : Asked) (key : Question) : Bool :=
  if key.kind == .entry && key.field == .mapFind then true else
    let f := a.filter.get
    f.mayHold key.sectionKey.2 || match key.names with
      | #[.str p _] => f.mayHold p.hash
      | _ => false

/-- Whether `q` is one of `qs`, questions that `Asked.readers` gave, where a search stands for each search of its
extension. -/
public def isAmong (qs : Std.HashSet Question) (q : Question) : Bool :=
  qs.contains q || (q.kind == .entry && (q.field == .mapFind || q.field == .mapContains) &&
    qs.contains {q with names := #[q.names[0]!, .anonymous]})

end Lake.Usage
