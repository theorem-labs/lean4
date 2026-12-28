/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sebastian Ullrich
-/
module

prelude
public import Lean.ResolveName
import Init.Data.Array.QSort

namespace Lean

/-!
Maps keyed by declarations whose imported part is assembled from per-module data without inserting
every entry: an entry about a constant declared in the module that added it is looked up in that
module's sorted array, found using the imported constants, and only the remaining entries are kept
in a hash map. Several modules may declare the same theorem, and each of them owns its entries about
it, so an entry that the first of them does not have is looked for in the arrays of all modules.
-/

/-- Keys of an `ImportedDeclKeyedMap`: a declaration name plus possibly more data. -/
public class ImportedDeclKeyedMap.Key (κ : Type) where
  declName : κ → Name
  /-- A strict total order compatible with `==`, for binary search. -/
  lt : κ → κ → Bool

public instance : ImportedDeclKeyedMap.Key Name where
  declName := id
  lt := Name.quickLt

/-- The imported part of a `DeclKeyedMap`. -/
public structure ImportedDeclKeyedMap (κ α : Type) [BEq κ] [Hashable κ] where
  /-- The imported constants, used to find the module declaring a constant. -/
  consts  : ImportedConsts ConstantInfo := .empty
  /-- Per module index, the keys of the entries owned by the module (see `isOwned`), sorted. -/
  ownedKeys : Array (Array κ) := #[]
  /--
  Per module index, the values of the owned entries, in the order of `ownedKeys`, or no values if
  they are all `default`.
  -/
  ownedVals : Array (Array α) := #[]
  /-- One bit for the hash of each owned key; no module owns a key whose bit is unset. -/
  ownedBits : Thunk ByteArray := .pure .empty
  /-- The entries not owned by the module declaring their constant; they override owned entries. -/
  foreign : PHashMap κ α := {}
  deriving Inhabited

namespace ImportedDeclKeyedMap

variable {κ α : Type} [BEq κ] [Hashable κ] [Key κ] [Inhabited α]

/--
Whether the current module owns an entry about constant `n`: it declares `n`, which does not have
a reserved name. Constants with reserved names, such as equational theorems, may be realized by
several modules.
-/
public def isOwned (env : Environment) (n : Name) : Bool :=
  -- consult the private view, which `ImportedDeclKeyedMap.ofModules` looks names up in
  ((env.setExporting false).getModuleIdxFor? n).isNone && !isReservedName env n

/--
Sorts the entries a module owns by key, keeping the last entry of each key, and returns their keys
and values.
-/
public def sortOwned (es : Array (κ × α)) : Array κ × Array α :=
  let es := es.mapIdx fun i e => (i, e)
  let es := es.qsort fun (i₁, k₁, _) (i₂, k₂, _) => Key.lt k₁ k₂ || (k₁ == k₂ && i₁ > i₂)
  es.foldl (init := (#[], #[])) fun (ks, vs) (_, k, v) =>
    if ks.back?.any (· == k) then (ks, vs) else (ks.push k, vs.push v)

/-- The index of `k` in the sorted array `ks`. -/
def findIdx? (ks : Array κ) (k : κ) : Option Nat :=
  go 0 ks.size
where
  go (lo hi : Nat) : Option Nat :=
    if _ : lo < hi then
      let mid := (lo + hi) / 2
      if h : mid < ks.size then
        let k' := ks[mid]
        if Key.lt k' k then go (mid + 1) hi
        else if Key.lt k k' then go lo mid
        else some mid
      else
        none
    else
      none
  termination_by hi - lo

/-- The value at index `j` of values given for some keys, or `default` if `vs` is empty. -/
@[inline] def valAt (vs : Array α) (j : Nat) : α :=
  if vs.isEmpty then default else vs[j]!

/-- The byte and the mask of `k`'s bit in `ownedBits` of `size` bytes. -/
def bitOf (size : Nat) (k : κ) : Nat × UInt8 :=
  let h := hash k
  ((h >>> 3).toNat % size, 1 <<< (h &&& 7).toUInt8)

/-- `ownedBits` for the given keys, with 32 bits for each key. -/
def mkOwnedBits (ownedKeys : Array (Array κ)) : ByteArray := Id.run do
  let size := 4 * ownedKeys.foldl (fun n ks => n + ks.size) 0
  let mut bits := ByteArray.emptyWithCapacity size
  for _ in [0:size] do
    bits := bits.push 0
  for ks in ownedKeys do
    for k in ks do
      let (i, b) := bitOf size k
      bits := bits.set! i (bits.get! i ||| b)
  return bits

/-- The last module that owns an entry about `k`, and the index of `k` in its keys. -/
def findOwner? (m : ImportedDeclKeyedMap κ α) (k : κ) : Option (Nat × Nat) :=
  let bits := m.ownedBits.get
  let (i, b) := bitOf bits.size k
  if bits.isEmpty || bits.get! i &&& b == 0 then none else go m.ownedKeys.size
where
  go : Nat → Option (Nat × Nat)
    | 0     => none
    | i + 1 => match findIdx? m.ownedKeys[i]! k with
      | some j => some (i, j)
      | none   => go i

/-- Whether some module owns an entry about `k`: mostly the first one that declares its constant. -/
def isOwnedKey (m : ImportedDeclKeyedMap κ α) (k : κ) : Bool :=
  !m.ownedKeys.isEmpty &&
    ((m.consts.findConstModIdxCached? (Key.declName k)).any (fun i => (findIdx? m.ownedKeys[i]! k).isSome) ||
      (findOwner? m k).isSome)

/--
Assembles the imported entries of all modules, given in module order as keys and values (or no
values if they are all `default`): those owned by a module, as returned by `sortOwned`, at the
module's index, and the remaining ones, of which later ones override earlier ones.
-/
public def ofModules (consts : ImportedConsts ConstantInfo) (owned : Array (Array κ × Array α))
    (foreign : Array (Array κ × Array α)) : ImportedDeclKeyedMap κ α := Id.run do
  let mut m : ImportedDeclKeyedMap κ α := {
    consts, ownedKeys := owned.map (·.1), ownedVals := owned.map (·.2)
    ownedBits := mkUncountedThunk fun _ => mkOwnedBits (owned.map (·.1)) }
  for (ks, vs) in foreign do
    for h : j in [0:ks.size] do
      m := { m with foreign := m.foreign.insert ks[j] (valAt vs j) }
  return m

public def find? (m : ImportedDeclKeyedMap κ α) (k : κ) : Option α :=
  -- the last module's entry, as if the entries had been inserted in module order
  m.foreign.find? k <|> (findOwner? m k).map fun (i, j) => valAt m.ownedVals[i]! j

public def contains (m : ImportedDeclKeyedMap κ α) (k : κ) : Bool :=
  m.foreign.contains k || isOwnedKey m k

@[specialize] public def foldM [Monad m] (f : β → κ → α → m β) (init : β)
    (d : ImportedDeclKeyedMap κ α) : m β := do
  let mut b := init
  -- from the last module to the first, as the last entry about a key that several modules own counts
  let mut seen : PHashSet κ := {}
  for i' in [0:d.ownedKeys.size] do
    let i := d.ownedKeys.size - 1 - i'
    let ks := d.ownedKeys[i]!
    let vs := d.ownedVals[i]!
    for h : j in [0:ks.size] do
      let k := ks[j]
      unless d.foreign.contains k || seen.contains k do
        seen := seen.insert k
        b ← f b k (valAt vs j)
  d.foreign.foldlM f b

end ImportedDeclKeyedMap

/--
A map keyed by declarations, consisting of entries imported as an `ImportedDeclKeyedMap` and the
changes made since.
-/
public structure DeclKeyedMap (κ α : Type) [BEq κ] [Hashable κ] where
  imported   : ImportedDeclKeyedMap κ α := {}
  /-- The erased imported keys not in `added`. -/
  removed  : PHashSet κ := {}
  /-- The entries added since the import, overriding imported ones. -/
  added    : PHashMap κ α := {}
  deriving Inhabited

namespace DeclKeyedMap

variable {κ α : Type} [BEq κ] [Hashable κ] [ImportedDeclKeyedMap.Key κ] [Inhabited α]

public def find? (m : DeclKeyedMap κ α) (k : κ) : Option α :=
  m.added.find? k <|> if m.removed.contains k then none else m.imported.find? k

public def contains (m : DeclKeyedMap κ α) (k : κ) : Bool :=
  m.added.contains k || !m.removed.contains k && m.imported.contains k

public def insert (m : DeclKeyedMap κ α) (k : κ) (v : α) : DeclKeyedMap κ α :=
  { m with added := m.added.insert k v, removed := m.removed.erase k }

public def erase (m : DeclKeyedMap κ α) (k : κ) : DeclKeyedMap κ α :=
  { m with
    added := m.added.erase k
    removed := if m.imported.contains k then m.removed.insert k else m.removed }

@[specialize] public def foldM [Monad m] (f : β → κ → α → m β) (init : β) (d : DeclKeyedMap κ α) :
    m β := do
  let b ← d.imported.foldM (init := init) fun b k v =>
    if d.removed.contains k || d.added.contains k then pure b else f b k v
  d.added.foldlM f b

@[inline] public def fold (f : β → κ → α → β) (init : β) (d : DeclKeyedMap κ α) : β :=
  Id.run <| d.foldM (pure <| f · · ·) init

public def toList (d : DeclKeyedMap κ α) : List (κ × α) :=
  d.fold (init := []) fun l k v => (k, v) :: l

/-- Whether the map is empty, by visiting entries up to the first one. -/
public def isEmpty (d : DeclKeyedMap κ α) : Bool :=
  d.foldM (m := Except Unit) (fun _ _ _ => throw ()) () matches .ok _

end DeclKeyedMap

end Lean
