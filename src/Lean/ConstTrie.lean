/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sebastian Ullrich
-/
module

prelude
public import Lean.Declaration
public import Lean.Data.PersistentHashMap
public import Lean.Util.UsedByChecks
import Std.Data.HashMap.Basic
import Std.Data.HashSet.Basic
import Init.Data.Array.QSort
import Init.While

namespace Lean

/-!
Prefix trees over constant names, stored per module in its olean parts and merged at import time.

Each olean part carries a prefix tree over its constant names whose nodes live in the memory-mapped
compacted region. `finalizeImport` merges the per-module trees into an `ImportedConsts` view on
demand, allocating fresh nodes only for name prefixes that occur in more than one module and
sharing all single-module subtrees directly with the olean regions.
-/

/--
A prefix tree over the constant names of a single module, keyed on name components. As all children
of a node extend its `key` by one component, comparing that final component suffices to
disambiguate equal hashes.
-/
public structure ConstTrie (α : Type) where
  /-- The full name prefix represented by the node. -/
  key : Name
  val? : Option α
  /-- Sorted by the (cached) hash of the child keys. -/
  children : Array (ConstTrie α)
  /-- Accelerates hash lookups into `children`; see the child-index layout note. -/
  childIndex : ByteArray

public instance : Inhabited (ConstTrie α) := ⟨⟨.anonymous, none, #[], .empty⟩⟩

/--
Checks whether the final components of two names agree, assuming their prefixes are already known
to be equal.
-/
@[inline] def lastPartEq : Name → Name → Bool
  | .str _ s₁, .str _ s₂ => s₁ == s₂
  | .num _ n₁, .num _ n₂ => n₁ == n₂
  | .anonymous, .anonymous => true
  | _, _ => false

/-!
A trie node's `childIndex` field has the layout
`[header : 1 byte][2^k + 1 offsets : u16 or u32 LE each][one fingerprint byte per child, in child order]`
where the header's low 5 bits hold `k` and its top bit is set iff offsets are `u32`, which is only
the case for nodes with at least `2^16 - 1` children, such as the merged root of a large import.
The children are sorted by key hash; offset `s` is the first child index whose key hash's top `k`
bits are at least `s`, so the query hash's top `k` bits select a window of on average at most one
child (`2^k ≥ #children`). Window candidates are filtered by a fingerprint byte (a further hash
byte) and confirmed by comparing the final name component, which is sound on its own: siblings
always differ in their final component. A lookup thus costs O(1) contiguous byte reads per level,
works inside memory-mapped compacted regions, and adds no per-entry heap objects.
-/

/-- Upper bound on the number of slot bits `k`, keeping the slot bits clear of `fingerprint`. -/
def maxSlotBits : UInt64 := 24

@[inline] def getU16 (bs : ByteArray) (o : Nat) : Nat :=
  ((bs.get! o).toUInt32 ||| ((bs.get! (o + 1)).toUInt32 <<< 8)).toNat

@[inline] def getU32 (bs : ByteArray) (o : Nat) : Nat :=
  ((bs.get! o).toUInt32 ||| ((bs.get! (o + 1)).toUInt32 <<< 8) |||
    ((bs.get! (o + 2)).toUInt32 <<< 16) ||| ((bs.get! (o + 3)).toUInt32 <<< 24)).toNat

/-- The top `bits` bits of `h`, for `1 ≤ bits ≤ maxSlotBits`. -/
@[inline] def topBits (h : UInt64) (bits : UInt64) : Nat :=
  (h >>> (64 - bits)).toNat

/-- The fingerprint byte of a key hash: a byte below the (up to `maxSlotBits`) slot bits. -/
@[inline] def fingerprint (h : UInt64) : UInt8 :=
  (h >>> 32).toUInt8

def pushU16 (bs : ByteArray) (v : Nat) : ByteArray :=
  let v := v.toUInt32
  (bs.push v.toUInt8).push (v >>> 8).toUInt8

def pushU32 (bs : ByteArray) (v : Nat) : ByteArray :=
  let v := v.toUInt32
  (((bs.push v.toUInt8).push (v >>> 8).toUInt8).push (v >>> 16).toUInt8).push (v >>> 24).toUInt8

/-- Builds the child index for `cs` (sorted by key hash); see the layout note above. -/
@[specialize] def buildChildIndex [Inhabited β] (cs : Array β) (keyOf : β → Name) : ByteArray := Id.run do
  let n := cs.size
  if n == 0 then
    return .empty
  -- offsets range over `0..n`
  let wide := n ≥ 0xFFFF
  let mut bits : UInt64 := 1
  while ((1 : UInt64) <<< bits).toNat < n && bits < maxSlotBits do
    bits := bits + 1
  let slots := ((1 : UInt64) <<< bits).toNat + 1
  let width := if wide then 4 else 2
  let mut bs := ByteArray.emptyWithCapacity (1 + width * slots + n)
  bs := bs.push (if wide then bits.toUInt8 ||| 0x80 else bits.toUInt8)
  let mut j := 0
  let mut s := 0
  while s < slots do
    while j < n && topBits (keyOf cs[j]!).hash bits < s do
      j := j + 1
    bs := if wide then pushU32 bs j else pushU16 bs j
    s := s + 1
  for c in cs do
    bs := bs.push (fingerprint (keyOf c).hash)
  return bs

/--
Finds the index of the element of `cs` with key `k`, where `index` is the child index built by
`buildChildIndex` and all keys are `k`'s prefix extended by one component. Elements are only
dereferenced to confirm the final component.
-/
@[specialize] partial def findHashIdx? [Inhabited β] (index : ByteArray) (cs : Array β)
    (keyOf : β → Name) (k : Name) : Option Nat :=
  if index.size == 0 then
    none
  else
    let h := k.hash
    let header := index.get! 0
    let bits := (header &&& 0x1F).toUInt64
    let slot := topBits h bits
    if header &&& 0x80 == 0 then
      let lo := getU16 index (1 + 2 * slot)
      let hi := getU16 index (3 + 2 * slot)
      let fpOff := (3 + 2 * ((1 : UInt64) <<< bits)).toNat
      scanWindow (fingerprint h) fpOff lo hi
    else
      let lo := getU32 index (1 + 4 * slot)
      let hi := getU32 index (5 + 4 * slot)
      let fpOff := (5 + 4 * ((1 : UInt64) <<< bits)).toNat
      scanWindow (fingerprint h) fpOff lo hi
where
  @[specialize] scanWindow (fp : UInt8) (fpOff j hi : Nat) : Option Nat :=
    if j < hi then
      if index.get! (fpOff + j) == fp && lastPartEq (keyOf cs[j]!) k then
        some j
      else
        scanWindow fp fpOff (j + 1) hi
    else
      none

/-- The name and its prefixes, innermost first, excluding the anonymous root. -/
def prefixesOf (n : Name) (acc : Array Name := .mkEmpty 8) : Array Name :=
  match n with
  | .anonymous   => acc
  | n@(.str p _) => prefixesOf p (acc.push n)
  | n@(.num p _) => prefixesOf p (acc.push n)

namespace ConstTrie

/-- Walks from `t`, the node for `path[i]` (or the root for `i = path.size`), to `path[0]`. -/
partial def findAux (t : ConstTrie α) (path : Array Name) (i : Nat) : Option α :=
  if i == 0 then
    t.val?
  else
    match findHashIdx? t.childIndex t.children key path[i - 1]! with
    | some j => findAux t.children[j]! path (i - 1)
    | none   => none

public def find? (t : ConstTrie α) (n : Name) : Option α :=
  let path := prefixesOf n
  t.findAux path path.size

public partial def foldlM [Monad m] (t : ConstTrie α) (f : σ → Name → α → m σ) (init : σ) :
    m σ := do
  let mut s := init
  if let some v := t.val? then
    s ← f s t.key v
  t.children.foldlM (fun s c => c.foldlM f s) s

/-- Intermediate state for constructing a `ConstTrie`, mapping each prefix to its data. -/
structure Builder (α : Type) where
  values   : Std.HashMap Name α := {}
  /-- Prefixes for which the edge from their parent has been recorded already. -/
  seen     : Std.HashSet Name := {}
  children : Std.HashMap Name (Array Name) := {}

def parentOf : Name → Name
  | .anonymous => .anonymous
  | .str p _   => p
  | .num p _   => p

def Builder.addName (b : Builder α) (n : Name) : Builder α := Id.run do
  let mut b := b
  let mut cur := n
  while cur != .anonymous && !b.seen.contains cur do
    b := { b with
      seen     := b.seen.insert cur
      children := b.children.alter (parentOf cur) fun cs? => some ((cs?.getD #[]).push cur) }
    cur := parentOf cur
  return b

partial def Builder.toTrie (b : Builder α) (key : Name) : ConstTrie α :=
  let children := b.children[key]?.getD #[] |>.map (b.toTrie ·)
  let children := children.qsort fun c₁ c₂ => c₁.key.hash < c₂.key.hash
  ⟨key, b.values[key]?, children, buildChildIndex children ConstTrie.key⟩

/-- Creates a trie mapping `names[i]` to `vals[i]`. -/
public def ofArrays (names : Array Name) (vals : Array α) : ConstTrie α := Id.run do
  let mut b : Builder α := {}
  for n in names, v in vals do
    b := { b with values := b.values.insert n v }
    b := b.addName n
  return b.toTrie .anonymous

/-- Creates a trie containing `names` as keys. -/
public def ofNames (names : Array Name) : ConstTrie Unit := Id.run do
  let mut b : Builder Unit := {}
  for n in names do
    b := { b with values := b.values.insert n () }
    b := b.addName n
  return b.toTrie .anonymous

end ConstTrie

opaque LookupCacheImpl : NonemptyType.{0}

/--
A lock-free cache for lookups in one imported view, implemented in C++
(`src/library/const_cache.cpp`) and freed together with the view.
-/
public def LookupCache : Type := LookupCacheImpl.type

public instance : Nonempty LookupCache := by exact LookupCacheImpl.property

@[extern "lean_imported_consts_cache_new"]
public opaque LookupCache.new : BaseIO LookupCache

/-- The number of `LookupCache`s not yet freed, for diagnostics. -/
@[extern "lean_imported_consts_cache_num_live"]
public opaque LookupCache.numLive : BaseIO Nat

opaque SealedDataImpl (α : Type) : NonemptyType.{0}

/--
An `α` that only this module, and the precise readers that `SealedData.get` names (in `Lean.Environment` and
`Lean.Util.ModuleUsage`, through `import all`), can read back: imported data whose every other read goes through a
function that records it for the usage data. The type is opaque, so that
neither a projection nor `cases` takes a stored value apart. A private field type would not do: `cases` takes a value
of any inductive type apart in any file, private or not.
-/
public def SealedData (α : Type) : Type := (SealedDataImpl α).type

public instance : Nonempty (SealedData α) := (SealedDataImpl α).property

@[inline] unsafe def SealedData.mkUnsafe (a : α) : SealedData α := unsafeCast a

/-- Seals `a`. -/
@[implemented_by SealedData.mkUnsafe]
public opaque SealedData.mk (a : α) : SealedData α

public instance [Inhabited α] : Inhabited (SealedData α) := ⟨.mk default⟩

@[inline] unsafe def SealedData.getUnsafe [Inhabited α] (s : SealedData α) : α := unsafeCast s

/--
The value that `s` seals.

A read through this records nothing. Only the usage writers, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: the module-data and extension-entry readers of `Lean.Environment`
(`EnvironmentHeader.moduleData`, `ModuleData.entriesRaw`), and the trace writer (`Lean.Util.ModuleUsage.Writer`) and
the contribution writer's exported view (`ModuleUsage.exportedTables`), after the trace writer's snapshot of the
recorded reads.
-/
@[implemented_by SealedData.getUnsafe]
opaque SealedData.get [Inhabited α] (s : SealedData α) : α

/--
The toolchain modules through whose `import all` a module can read imported data past the recording readers. First the
modules whose private part reads `SealedData` (or reads natively under the seal) without a record: `Lean.ConstTrie`,
`Lean.Environment`, `Lean.Util.ModuleUsage` and its `Basic`, `ContribWriter`, `Writer` and `KeysWriter` (the writers, which
read after the compile's reads are taken), and `LeanIR` (its private `mkIRData` calls `ModuleData.entriesRaw`,
src/LeanIR.lean:49, on the module data it builds from the module being compiled, but an `import all LeanIR` would reach
that unrecorded reader). Then every toolchain module whose header `import all`s a listed module, since the loader passes
private access along a chain of `import all` edges (`importModulesCore`, Environment.lean): `import all Lean.Attributes`
reaches `Lean.Environment`'s private part, and through it `Lean.ConstTrie`'s. A workspace module that reaches a listed
module through `import all` (directly, or through workspace modules that `import all` one another) is unsealed, and
Lake never keeps a module whose import closure holds one (`Lake.UsageDecide.sealBreach?`).

The census (`tests/elab/sealedDataCensus.lean`, over every module the toolchain ships) checks that every private
declaration that unseals lies in a listed module, that every public declaration that calls one is an allowed reader,
that every native boundary over a sealed type is inventoried, and that the list is closed under `import all`.
-/
public def sealedDataModules : Array Name := #[
  -- the modules that read under the seal
  `Lean.ConstTrie, `Lean.Environment, `Lean.Util.ModuleUsage, `Lean.Util.ModuleUsage.Basic,
  `Lean.Util.ModuleUsage.ContribWriter, `Lean.Util.ModuleUsage.Writer, `Lean.Util.ModuleUsage.KeysWriter, `LeanIR,
  -- the modules that `import all` a listed module
  `Lean.Attributes, `Lean.Class, `Lean.Compiler.IR.CompilerM, `Lean.Compiler.InitAttr, `Lean.Compiler.LCNF.Basic,
  `Lean.Compiler.LCNF.ElimDeadBranches, `Lean.Compiler.LCNF.PhaseExt, `Lean.Compiler.LCNF.SpecInfo,
  `Lean.Compiler.LCNF.Specialize, `Lean.Compiler.MetaAttr, `Lean.Compiler.ModPkgExt, `Lean.Elab.Frontend,
  `Lean.Elab.Tactic.BVDecide, `Lean.Elab.Tactic.Conv.Simp, `Lean.Elab.Tactic.Grind.Main, `Lean.Elab.Tactic.SimpByKey,
  `Lean.Elab.Tactic.SimpTrace,
  `Lean.Elab.Tactic.Simpa,
  `Lean.EnvExtension, `Lean.ExtraModUses, `Lean.Meta.Basic, `Lean.Meta.Instances, `Lean.Meta.Match.MatcherInfo,
  `Lean.Meta.SynthInstance, `Lean.Meta.GetUnfoldableConst, `Lean.Meta.Tactic.Grind.KeyedReads,
  `Lean.Meta.Tactic.Grind.Main, `Lean.Meta.Tactic.Simp.KeyedReads, `Lean.Meta.Tactic.Simp.Rewrite,
  `Lean.Meta.Tactic.Simp.Types, `Lean.Namespace, `Lean.ReducibilityAttrs,
  `Lean.ScopedEnvExtension, `Lean.Structure, `Lean.Util.CollectAxioms, `Lean.Util.ModuleUsage.Compiled]

-- `Thunk` fields have no `sizeOf` theorems
set_option genSizeOfSpec false in
/--
A node of an `ImportedConsts` view. Node keys and lookup work like in `ConstTrie`; subtrees whose
prefix occurs in only a single module are borrowed directly from that module's (usually
region-resident) tree.
-/
inductive ImportedNode (α : Type) where
  /-- A subtree containing entries of only a single module: the module's own tree. -/
  | mod (modIdx : Nat) (tree : ConstTrie α)
  /--
  A node whose prefix occurs in several modules, allocated at import time. `entry?` holds the value
  together with the index of the first module declaring it.
  -/
  | merged (key : Name) (entry? : Option (α × Nat)) (children : Array (ImportedNode α))
      (childIndex : ByteArray)
  /--
  Like `merged`, but with the entry and children computed on first access from the candidate
  subtrees sharing the prefix, one level at a time; the entry resolution rule is fixed at merge
  time (see `mergeModuleTreesLazy`). Thunk forcing is thread-safe and supported on persistent
  objects, so lazy nodes are safe to share across elaboration threads. Force the thunks with
  `forceShared` only.
  -/
  | lazy (key : Name) (entry : Thunk (Option (α × Nat)))
      (expanded : Thunk (Array (ImportedNode α) × ByteArray))
  /--
  The root of a view, owning the cache used by `findEntryCached?` and `modIdxCached?`; see
  `withCache`. Views without a cache, including ones whose cache was emptied by `dropCache`, are
  cached in a process-global table instead, which keeps them alive. The C++ cache identifies this
  constructor by its index, so it must stay the fourth one.
  -/
  | cached (cache : Option LookupCache) (tree : ImportedNode α)

instance : Inhabited (ImportedNode α) := ⟨.merged .anonymous none #[] .empty⟩

/--
Merged view of the per-module constant prefix trees of all imported modules. For each name, the
view also stores the index of the first module declaring it. Its nodes and every function reading
that index are private, so that code outside the environment learns the module of an imported name
only through `Kernel.Environment.getModuleHandleFor?`; the root is sealed (`SealedData`), so that `cases` on a view
does not reveal its nodes either. A view is represented by its root node at runtime, as the structure has a single
field and `SealedData` is a cast; `src/library/const_cache.cpp` relies on that.
-/
public structure ImportedConsts (α : Type) where
  private mk ::
  private root : SealedData (ImportedNode α)

/-- The root node of `t`. -/
@[inline] def ImportedConsts.node (t : ImportedConsts α) : ImportedNode α := t.root.get

/-- The view whose root is `n`. -/
@[inline] def ImportedConsts.ofNode (n : ImportedNode α) : ImportedConsts α := ⟨.mk n⟩

namespace ImportedConsts

public def empty : ImportedConsts α := .ofNode default

public instance : Inhabited (ImportedConsts α) := ⟨empty⟩

/--
`t.get`, except that the allocations computing `t`'s value are not counted as heartbeats of the
current thread. A lazily merged node is shared by all threads of a process and computed by whichever
thread needs it first, so counting that work would make the heartbeats of a computation, and with
them whether it stays within a heartbeat limit, depend on what other threads happened to do before.
-/
@[extern "lean_imported_consts_force_shared"]
public def forceShared (t : @& Thunk β) : β := t.get

def key : ImportedNode α → Name
  | .mod _ t     => t.key
  | .merged k .. => k
  | .lazy k ..   => k
  | .cached _ t  => key t

/--
Creates a view consisting of a `merged` node, computing the child index; `children` must be sorted
by key hash.
-/
@[noinline]
public def mkMerged (key : Name) (entry? : Option (α × Nat))
    (children : Array (ImportedConsts α)) : ImportedConsts α :=
  let children := children.map (·.node)
  .ofNode (.merged key entry? children (buildChildIndex children ImportedConsts.key))

/-- Wraps `t` in a `cached` root with a fresh lookup cache, freed together with the result. -/
@[noinline]
public def withCache (t : ImportedConsts α) : BaseIO (ImportedConsts α) := do
  return .ofNode (.cached (some (← LookupCache.new)) t.node)

/--
Empties the cache field of a `cached` root in place, so that the view can be compacted; lookups
then use the process-global cache. The emptied cache is leaked, as concurrent lookups may still use
it.
-/
@[extern "lean_imported_consts_drop_cache"]
public opaque dropCache (t : @& ImportedConsts α) : BaseIO Unit

/-- Walks from `t`, the node for `path[i]` (or the root for `i = path.size`), to `path[0]`. -/
partial def findValAux : ImportedNode α → Array Name → Nat → Option α
  | .mod _ tr, path, i => tr.findAux path i
  | .lazy _ entry expanded, path, i =>
    if i == 0 then
      (forceShared entry).map (·.1)
    else
      let (cs, hs) := forceShared expanded
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findValAux cs[j]! path (i - 1)
      | none   => none
  | .cached _ t, path, i => findValAux t path i
  | .merged _ e? cs hs, path, i =>
    if i == 0 then
      match e? with
      | some (v, _) => some v
      | none        => none
    else
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findValAux cs[j]! path (i - 1)
      | none   => none

partial def findModIdxAux : ImportedNode α → Array Name → Nat → Option Nat
  | .mod modIdx tr, path, i =>
    match tr.findAux path i with
    | some _ => some modIdx
    | none   => none
  | .lazy _ entry expanded, path, i =>
    if i == 0 then
      (forceShared entry).map (·.2)
    else
      let (cs, hs) := forceShared expanded
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findModIdxAux cs[j]! path (i - 1)
      | none   => none
  | .cached _ t, path, i => findModIdxAux t path i
  | .merged _ e? cs hs, path, i =>
    if i == 0 then
      match e? with
      | some (_, modIdx) => some modIdx
      | none             => none
    else
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findModIdxAux cs[j]! path (i - 1)
      | none   => none

partial def findEntryAux : ImportedNode α → Array Name → Nat → Option (α × Nat)
  | .mod modIdx tr, path, i =>
    match tr.findAux path i with
    | some v => some (v, modIdx)
    | none   => none
  | .lazy _ entry expanded, path, i =>
    if i == 0 then
      forceShared entry
    else
      let (cs, hs) := forceShared expanded
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findEntryAux cs[j]! path (i - 1)
      | none   => none
  | .cached _ t, path, i => findEntryAux t path i
  | .merged _ e? cs hs, path, i =>
    if i == 0 then
      e?
    else
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findEntryAux cs[j]! path (i - 1)
      | none   => none

/-- Finds the value for `n` together with the index of the first module declaring it. -/
def findEntry? (t : ImportedConsts α) (n : Name) : Option (α × Nat) :=
  let path := prefixesOf n
  -- usage selector: publicConst, privateConst; class: exact
  noteFoundIn t n (findEntryAux t.node path path.size)

/--
`findEntry?` for the constants view, memoized in a lock-free cache: the one owned by a `cached`
root, or else a process-global one; sound because the imported view is immutable per import set.
Implemented in C++ (`src/library/const_cache.cpp`) where cache hits can avoid reference counting
on the view and key, and a miss walks the view natively, as `findEntry?` does.
-/
@[extern "lean_imported_consts_find_entry_cached"]
opaque findEntryCached? (t : @& ImportedConsts ConstantInfo) (n : @& Name) :
    Option (ConstantInfo × Nat)

/--
`findEntryCached?` without its record of a by-name read (`noteFoundIn`).

A read through this records nothing. Only the usage writers, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `Environment.getKernelDeclarersIfOther?` and
`findConstModIdxCached?`, which record the name as resolved (`noteResolved`, `noteResolvedIn`).
-/
@[extern "lean_imported_consts_find_entry_cached_raw"]
def findEntryCachedRaw? (t : @& ImportedConsts ConstantInfo) (n : @& Name) :
    Option (ConstantInfo × Nat) :=
  let path := prefixesOf n
  findEntryAux t.node path path.size

/-- `find?` for the constants view, memoized like `findEntryCached?`. -/
@[noinline]
public def findConstCached? (t : ImportedConsts ConstantInfo) (n : Name) : Option ConstantInfo :=
  match t.findEntryCached? n with
  | some (c, _) => some c
  | none        => none

/-- `findConstCached?` for a reader of `n`'s statement alone: records the read as `noteSigIn` (C1 row 1 field `sig`),
not as a read of the whole constant, though the constant it returns holds the value. A member of the sealed set S
(`sealedDataReaders`): only these precise readers, which `import all` this file, may call it: `Environment.findConstSig?`,
`findConstVal?`, `findConstSigData`, `findConstHead` and `findConstKind?`, whose results hold no value, and the kernel's
lookups and `Environment.findUnfoldable?`, which record each read of the value they make (the kernel's unfold,
`noteBodyRead`). Not inlined and never extracted, so that no caller holds a copy
of its unrecorded body read. -/
@[noinline, never_extract]
def findConstSig? (t : ImportedConsts ConstantInfo) (n : Name) : Option ConstantInfo :=
  -- usage selector: publicConst, privateConst; class: exact
  noteSigIn t n <| match t.findEntryCachedRaw? n with
    | some (c, _) => some c
    | none        => none

/--
The index of the first module that declares `n`, memoized like `findEntryCached?`: the form of
upstream's `findConstModIdxCached?` (#14362) on this tree's lookup cache. Its answer holds nothing else of
the constant, so it records that `n` was resolved (`noteResolvedIn`), not a read of `n`'s whole `ConstantInfo`.
-/
@[noinline]
public def findConstModIdxCached? (t : ImportedConsts ConstantInfo) (n : Name) : Option Nat :=
  -- usage selector: publicConst, privateConst; class: exact
  noteResolvedIn t n <| match t.findEntryCachedRaw? n with
    | some (_, i) => some i
    | none        => none

/--
Like `findModIdxAux`, but only finds a first module before `bound`: nothing below a subtree of a
single module at or after `bound` is visited.
-/
partial def findModIdxBelowAux (bound : Nat) : ImportedNode α → Array Name → Nat → Option Nat
  | .mod modIdx tr, path, i =>
    if modIdx < bound && (tr.findAux path i).isSome then some modIdx else none
  | .lazy _ entry expanded, path, i =>
    if i == 0 then
      match forceShared entry with
      | some (_, modIdx) => if modIdx < bound then some modIdx else none
      | none             => none
    else
      let (cs, hs) := forceShared expanded
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findModIdxBelowAux bound cs[j]! path (i - 1)
      | none   => none
  | .cached _ t, path, i => findModIdxBelowAux bound t path i
  | .merged _ e? cs hs, path, i =>
    if i == 0 then
      match e? with
      | some (_, modIdx) => if modIdx < bound then some modIdx else none
      | none             => none
    else
      match findHashIdx? hs cs key path[i - 1]! with
      | some j => findModIdxBelowAux bound cs[j]! path (i - 1)
      | none   => none

/--
The index of the first module that has `n` as a constant or as an extra constant, given the
constants view's entry for `n` and the view of the extra constants. This is the index stock Lean's
`const2ModHandle` gives: it inserts each module's constants and then its extra constants, in module
order, and keeps the first insertion of each name. `modIdxCached?` computes it natively; this is the
reference its tests compare with.
-/
def modIdxCore (entry : Option (ConstantInfo × Nat)) (extras : ImportedConsts Unit) (n : Name) :
    Option Nat :=
  let path := prefixesOf n
  match entry with
  | some (_, i) =>
    match findModIdxBelowAux i extras.node path path.size with
    | some j => some j
    | none   => some i
  | none => findModIdxAux extras.node path path.size

/--
`modIdxCore` for `n`, with the entry of the constants view `consts`, memoized in the entry for `n`
of the cache that `findEntryCached?` uses for `consts`, so that a repeated lookup costs a single
probe. Implemented in C++ (`src/library/const_cache.cpp`).
-/
@[extern "lean_imported_consts_find_mod_idx_cached"]
opaque modIdxCached? (consts : @& ImportedConsts ConstantInfo)
    (extras : @& ImportedConsts Unit) (n : @& Name) : Option Nat

/--
Empties the process-global lookup cache used for views without a `cached` root, e.g. after
persisting the environment when the cache contents are not expected to be useful anymore. Entries are leaked, as concurrent readers may still
hold them; clearing merely reopens their slots.
-/
@[extern "lean_imported_consts_cache_reset"]
public opaque resetCache : IO Unit

/--
`find?` without its record of a by-name read (`noteFoundIn`).

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `find?`; `finalizeImport`, whose view resolves the entries of a
name several imported modules declare inside the lookup of that name, which records its own read; and
`checkImportConflicts`, for which every compile asks `importConflicts`.
-/
def findRaw? (t : ImportedConsts α) (n : Name) : Option α :=
  let path := prefixesOf n
  findValAux t.node path path.size

@[noinline]
public def find? (t : ImportedConsts α) (n : Name) : Option α :=
  -- usage selector: publicConst, privateConst; class: exact
  noteFoundIn t n (t.findRaw? n)

public def contains (t : ImportedConsts α) (n : Name) : Bool :=
  t.find? n |>.isSome

/-- `containsResolved` in Lean, run where the compiler has no native code for `lean_imported_consts_contains`. -/
def containsResolvedImpl (t : @& ImportedConsts α) (n : @& Name) : Bool :=
  let path := prefixesOf n
  -- usage selector: publicConst, privateConst; class: exact
  noteResolvedIn t n (findModIdxAux t.node path path.size).isSome

-- borrowed, as `lean_imported_consts_contains` takes them: an owned argument would leak a reference per call
@[extern "lean_imported_consts_contains"]
public def containsResolvedNative (t : @& ImportedConsts α) (n : @& Name) : Bool :=
  containsResolvedImpl t n

/--
Whether some imported module declares `n`. Unlike `contains`, which reads `n`'s value through `find?`, this records
only that `n` was resolved (`noteResolved`).
-/
@[noinline]
public def containsResolved (t : @& ImportedConsts α) (n : @& Name) : Bool :=
  -- the stage0 compiler, which interprets this while building stage1, lacks the native symbol
  if Internal.isStage0 () then containsResolvedImpl t n else containsResolvedNative t n

/-- A constant name declared by more than one module; see `collectDuplicates`. -/
structure Duplicate (α : Type) where
  name : Name
  /-- The declared values with their module indices, in module order. -/
  entries : Array (α × Nat)

/--
Folds over the children of `cands`, the nodes of several modules for one name prefix, grouped by
key in key hash order. `single` receives a child whose key occurs in only one of the modules,
`multi` the children sharing a key, with their module indices in module order.
-/
@[inline] def foldChildGroups (cands : Array (Nat × ConstTrie α)) (init : σ)
    (single : σ → Nat → ConstTrie α → σ) (multi : σ → Array (Nat × ConstTrie α) → σ) : σ :=
    Id.run do
  -- Flatten the candidates' children with their key hashes so that sort comparisons stay within
  -- the flattened elements, then sort by (hash, module order).
  let mut total := 0
  for (_, t) in cands do
    total := total + t.children.size
  let mut all : Array (UInt64 × Nat × ConstTrie α) := .mkEmpty total
  for (i, t) in cands do
    for c in t.children do
      all := all.push (c.key.hash, i, c)
  let sorted := all.qsort fun (h₁, i₁, _) (h₂, i₂, _) => h₁ < h₂ || (h₁ == h₂ && i₁ < i₂)
  let mut s := init
  let mut idx := 0
  while idx < sorted.size do
    let (hash₀, i, c) := sorted[idx]!
    idx := idx + 1
    if idx == sorted.size || sorted[idx]!.1 != hash₀ then
      s := single s i c
    else
      -- gather the run of children with the same key hash, partitioned by actual key in case of
      -- hash collisions
      let mut groups : Array (Array (Nat × ConstTrie α)) := #[#[(i, c)]]
      while idx < sorted.size && sorted[idx]!.1 == hash₀ do
        let (_, i, c) := sorted[idx]!
        match groups.findIdx? fun g => lastPartEq g[0]!.2.key c.key with
        | some gi => groups := groups.modify gi (·.push (i, c))
        | none    => groups := groups.push #[(i, c)]
        idx := idx + 1
      for g in groups do
        s := if g.size == 1 then single s g[0]!.1 g[0]!.2 else multi s g
  return s

partial def collectDupsAux (covered : Array UInt64) (key : Name)
    (cands : Array (Nat × ConstTrie α)) (acc : Array (Duplicate α)) : Array (Duplicate α) :=
    Id.run do
  -- Modules jointly covered by one direct import (a common mask bit) are pairwise
  -- conflict-checked already; nothing below this prefix needs visiting.
  unless covered.isEmpty do
    let mut common : UInt64 := 0xFFFFFFFFFFFFFFFF
    for (i, _) in cands do
      common := common &&& covered[i]!
    if common != 0 then
      return acc
  let mut acc := acc
  let entries := cands.filterMap fun (i, t) => t.val?.map ((·, i))
  if entries.size > 1 then
    acc := acc.push { name := key, entries }
  -- no duplicate can hide below a single-module subtree, so those are skipped without a visit
  return foldChildGroups cands acc (fun acc _ _ => acc)
    (fun acc g => collectDupsAux covered g[0]!.2.key g acc)

/--
Collects the names declared by more than one of the given modules, with their declarations in
module order, without building a merged view: only name prefixes occurring in several modules are
walked. `covered` gives each module a bitmask of covering direct imports (`#[]`: none); subtrees
whose modules share a mask bit are skipped, as their pairs are conflict-checked already (see
`checkImportConflicts`).

Implemented natively (`lean_imported_consts_collect_duplicates` in `src/library/const_cache.cpp`) by
the walk of `collectDupsAux`: the same duplicates in the same order, except among sibling keys of one
module with equal hashes, which neither sort orders. `covered` has no default value: a compiler
without the `optParam` fix of `isMarkedBorrowed` (stage0, until its next update) drops the `@&`
mark under an `optParam`, and the native side, which borrows it, would leak it.
-/
@[extern "lean_imported_consts_collect_duplicates"]
def collectDuplicates (trees : @& Array (Nat × ConstTrie α))
    (covered : @& Array UInt64) : Array (Duplicate α) :=
  if trees.size < 2 then #[]
  else collectDupsAux covered .anonymous trees #[]

partial def mergeLazy (resolve : Array (α × Nat) → Option (α × Nat)) (key : Name)
    (cands : Array (Nat × ConstTrie α)) : ImportedNode α :=
  if cands.size == 1 then
    let (i, t) := cands[0]!
    .mod i t
  else
    .lazy key
      (Thunk.mk fun _ => resolve <| cands.filterMap fun (i, t) => t.val?.map ((·, i)))
      (Thunk.mk fun _ => expandLazy cands)
where
  expandLazy (cands : Array (Nat × ConstTrie α)) : Array (ImportedNode α) × ByteArray :=
    -- single-module children are borrowed as they are
    let children := foldChildGroups cands #[] (fun cs i c => cs.push (.mod i c))
      (fun cs g => cs.push (mergeLazy resolve g[0]!.2.key g))
    (children, buildChildIndex children ImportedConsts.key)

/--
Merges per-module trees, given in module order, into a single view, merging each node's entry and
children on first access. Only name prefixes occurring in more than one module get fresh nodes;
single-module subtrees are shared with the given trees. `resolve` picks the entry stored for a name
declared by several modules from the candidate entries, given in module order. Conflicting
declarations must have been ruled out beforehand, e.g. using `collectDuplicates`.
-/
public def mergeModuleTreesLazy (trees : Array (Nat × ConstTrie α))
    (resolve : Array (α × Nat) → Option (α × Nat) := (·[0]?)) : ImportedConsts α :=
  .ofNode (mergeLazy resolve .anonymous trees)

partial def modifyAtAux (t : ImportedNode α) (n : Name) (f : ImportedNode α → ImportedNode α) :
    ImportedNode α :=
  match n with
  | .anonymous   => f t
  | n@(.str p _) => modifyAtAux t p (modifyChild n f)
  | n@(.num p _) => modifyAtAux t p (modifyChild n f)
where
  @[inline] modifyChild (n : Name) (f : ImportedNode α → ImportedNode α) :
      ImportedNode α → ImportedNode α
    | t@(.mod ..)       => t
    | .cached _ t       => modifyChild n f t
    | .lazy k e exp =>
      -- force the node so the modification is not lost on re-expansion
      let (cs, hs) := forceShared exp
      modifyChild n f (.merged k (forceShared e) cs hs)
    | .merged k e? cs hs =>
      match findHashIdx? hs cs key n with
      | some i => .merged k e? (cs.modify i f) hs
      | none   => .merged k e? cs hs

/--
Replaces the subview for `n` using `f`. `n` must be a prefix shared by several modules, such as a
`Duplicate` name; single-module subtrees are never modified.
-/
@[noinline]
public def modifyAt (t : ImportedConsts α) (n : Name)
    (f : ImportedConsts α → ImportedConsts α) : ImportedConsts α :=
  .ofNode (modifyAtAux t.node n fun node => (f (.ofNode node)).node)

partial def forceExpandedAux : ImportedNode α → ImportedNode α
  | .lazy k entry expanded =>
    let (cs, hs) := forceShared expanded
    .merged k (forceShared entry) (cs.map forceExpandedAux) hs
  | .merged k e? cs hs => .merged k e? (cs.map forceExpandedAux) hs
  -- caches cannot be compacted
  | .cached _ t        => forceExpandedAux t
  | t                  => t

/--
Recursively forces all lazily merged nodes into `merged` nodes. Compacting an environment, such
as for `--incr-header-save`, forces the thunks anyway; doing so eagerly instead avoids running
merges in the middle of compaction and compacting the thunk wrappers themselves.
-/
@[noinline]
public def forceExpanded (t : ImportedConsts α) : ImportedConsts α :=
  .ofNode (forceExpandedAux t.node)

partial def foldlMAux [Monad m] (t : ImportedNode α) (f : σ → Name → α → m σ) (init : σ) :
    m σ := do
  match t with
  | .mod _ tr => tr.foldlM f init
  | .merged k e? cs _ =>
    let mut s := init
    if let some (v, _) := e? then
      s ← f s k v
    cs.foldlM (fun s c => foldlMAux c f s) s
  | .lazy k entry expanded =>
    let mut s := init
    if let some (v, _) := forceShared entry then
      s ← f s k v
    (forceShared expanded).1.foldlM (fun s c => foldlMAux c f s) s
  | .cached _ t => foldlMAux t f init

@[noinline, nospecialize]
public def foldlM [Monad m] (t : ImportedConsts α) (f : σ → Name → α → m σ) (init : σ) : m σ :=
  -- usage selector: publicConst, privateConst, provider; class: wholeRead
  foldlMAux t.node f (noteFoundAll init)

public def foldl (t : ImportedConsts α) (f : σ → Name → α → σ) (init : σ) : σ :=
  t.foldlM (m := Id) f init

partial def foldlEntriesMAux [Monad m] (t : ImportedNode α) (f : σ → Name → α × Nat → m σ)
    (init : σ) : m σ := do
  match t with
  | .mod modIdx tr => tr.foldlM (fun s n v => f s n (v, modIdx)) init
  | .merged k e? cs _ =>
    let mut s := init
    if let some e := e? then
      s ← f s k e
    cs.foldlM (fun s c => foldlEntriesMAux c f s) s
  | .lazy k entry expanded =>
    let mut s := init
    if let some e := forceShared entry then
      s ← f s k e
    (forceShared expanded).1.foldlM (fun s c => foldlEntriesMAux c f s) s
  | .cached _ t => foldlEntriesMAux t f init

/--
`foldlEntriesM` without its record of an all-at-once read (`noteFoundAll`).

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `Environment.mkConst2ModIdx`, whose result `const2ModHandle` records
as a read of every name's module (`noteAllResolved`).
-/
def foldlEntriesMRaw [Monad m] (t : ImportedConsts α) (f : σ → Name → α × Nat → m σ)
    (init : σ) : m σ :=
  foldlEntriesMAux t.node f init

/-- Like `foldlM`, but also passing the index of the first module declaring each name. -/
def foldlEntriesM [Monad m] (t : ImportedConsts α) (f : σ → Name → α × Nat → m σ) (init : σ) :
    m σ :=
  -- usage selector: publicConst, privateConst, provider; class: wholeRead
  foldlEntriesMAux t.node f (noteFoundAll init)

public def forM [Monad m] (t : ImportedConsts α) (f : Name → α → m PUnit) : m PUnit :=
  t.foldlM (fun _ n v => f n v) ⟨⟩

public def size (t : ImportedConsts α) : Nat :=
  t.foldl (fun n _ _ => n + 1) 0

@[inherit_doc foldlM]
public def fold (t : ImportedConsts α) (f : σ → Name → α → σ) (init : σ) : σ :=
  t.foldl f init

@[inherit_doc foldlM]
public def foldM [Monad m] (t : ImportedConsts α) (f : σ → Name → α → m σ) (init : σ) : m σ :=
  t.foldlM f init

public def toList (t : ImportedConsts α) : List (Name × α) :=
  t.foldl (fun l n v => (n, v) :: l) []

public def toArray (t : ImportedConsts α) : Array (Name × α) :=
  t.foldl (fun l n v => l.push (n, v)) #[]

public def keys (t : ImportedConsts α) : List Name :=
  t.foldl (fun l n _ => n :: l) []

public def values (t : ImportedConsts α) : List α :=
  t.foldl (fun l _ v => v :: l) []

public instance [Inhabited α] : GetElem? (ImportedConsts α) Name α (fun _ _ => True) where
  getElem? t n := t.find? n
  getElem t n _ := (t.find? n).get!

public instance [Monad m] : ForM m (ImportedConsts α) (Name × α) where
  forM t f := t.forM fun n v => f (n, v)

public instance [Monad m] : ForIn m (ImportedConsts α) (Name × α) := ⟨ForM.forIn⟩

end ImportedConsts

/--
The constants of an environment: the imported constants merged from the per-olean prefix trees
plus the constants declared in the current module.
-/
public structure ConstMap where
  /-- Constants from imported modules. -/
  map₁ : ImportedConsts ConstantInfo := .empty
  /-- Constants declared in the current module. -/
  map₂ : PHashMap Name ConstantInfo := {}

public instance : Inhabited ConstMap := ⟨{}⟩

namespace ConstMap

public def find? (m : ConstMap) (n : Name) : Option ConstantInfo :=
  match m.map₂.find? n with
  | r@(some _) => r
  | none       => m.map₁.findConstCached? n

/--
Similar to `find?`, but searches the imported constants first. So, the result is correct only if
imported constants are never overwritten.
-/
public def find?' (m : ConstMap) (n : Name) : Option ConstantInfo :=
  match m.map₁.findConstCached? n with
  | r@(some _) => r
  | none       => m.map₂.find? n

/-- `find?'` for the kernel's lookups, which record a read of the statement (`findConstSig?`): the kernel reads a
constant's value only where it unfolds it, and that unfold records itself. A member of the sealed set S. -/
@[noinline, never_extract]
def findSig?' (m : ConstMap) (n : Name) : Option ConstantInfo :=
  match m.map₁.findConstSig? n with
  | r@(some _) => r
  | none       => m.map₂.find? n

public def contains (m : ConstMap) (n : Name) : Bool :=
  m.map₂.contains n || m.map₁.containsResolved n

public def insert (m : ConstMap) (n : Name) (v : ConstantInfo) : ConstMap :=
  { m with map₂ := m.map₂.insert n v }

/-- Folds over the constants declared in the current module. -/
@[inline] public def foldStage2 (f : σ → Name → ConstantInfo → σ) (s : σ) (m : ConstMap) : σ :=
  m.map₂.foldl f s

public def foldM {m : Type → Type} [Monad m] (f : σ → Name → ConstantInfo → m σ) (init : σ)
    (map : ConstMap) : m σ := do
  map.map₂.foldlM f (← map.map₁.foldlM f init)

public def fold (f : σ → Name → ConstantInfo → σ) (init : σ) (m : ConstMap) : σ :=
  m.map₂.foldl f (m.map₁.foldl f init)

public def forM {m : Type → Type} [Monad m] (map : ConstMap) (f : Name → ConstantInfo → m PUnit) :
    m PUnit := do
  map.map₁.forM f
  map.map₂.forM f

public instance {m : Type → Type} [Monad m] : ForM m ConstMap (Name × ConstantInfo) where
  forM map f := map.forM fun n v => f (n, v)

public instance {m : Type → Type} [Monad m] : ForIn m ConstMap (Name × ConstantInfo) :=
  ⟨ForM.forIn⟩

public def toList (m : ConstMap) : List (Name × ConstantInfo) :=
  m.fold (init := []) fun es n v => (n, v) :: es

end ConstMap

/--
The primitives only the toolchain's own code may run, each `(module, name, kind)` (a private name when `module` is
not anonymous): each reads what its observed twin reads, or hides or moves reads (a command's attribution, an
extension's registrar), without a record or a strict-mode report. A strict module's own declaration that names one is
a strict-mode error of
`kind` (`Lean.addDecl`), and a compile whose terms or interpreted code name or run one (`evalConst` by name included)
writes it in its usage record (`sealedReads`, as `toolchainOnly.<name>`), so that Lake keeps neither it nor any
importer (LINUX-2693).
-/
public def toolchainOnlyPrimitives : Array (Name × Name × String) := #[
  (.anonymous, `IO.monoNanosNowUnobserved, "clock"),
  (.anonymous, `IO.getNumHeartbeatsUnobserved, "heartbeats"),
  (.anonymous, `IO.beginBoundaryExemption, "unsafe"),
  (.anonymous, `IO.withoutBoundaryObservation, "unsafe"),
  (.anonymous, `Lean.usageSetCommand, "unsafe"),
  (.anonymous, `Lean.withUsageCommand, "unsafe"),
  (.anonymous, `Lean.withInitializingModule, "unsafe"),
  (`Lean.Util.UsedByChecks, `Lean.usageSetCommandNative, "unsafe")]

/--
The private definitions through which code gets import data without a record (V2 requires a record for every read code
makes of an import), each `(module, name)`: the census's set S (`tests/elab/sealedDataCensus.lean`), which equals this
list. Constructors and theorems are not members: a constructor builds a value and reads none, and a theorem has no code.
A compile whose terms or interpreted code name one of them, or that runs one (the IR interpreter records each
declaration it resolves, `evalConst`'s included), writes it in its usage record (`sealedReads`), and Lake keeps neither
that module nor any importer of it. A reader the compile only finds by name, reading its declaration, is no sealed read.
Each entry's name is written in the source: the initializer that a `builtin_initialize` block makes is named by a hash
of its code, and an entry with such a name would match nothing after the next change of that code. So an extension whose
registration is a member registers through a named definition (`Lean.registerNamespacesExt`).
`tests/elab/sealedListsExist.lean` checks that each entry, and each of `sealedDataSymbols`, exists.
-/
public def sealedDataReaders : Array (Name × Name) := #[
  (`Lean.Compiler.IR.CompilerM, `Lean.IR.exportIREntries),
  (`Lean.Compiler.IR.CompilerM, `Lean.IR.findInterpDecl),
  (`Lean.Compiler.IR.CompilerM, `Lean.IR.findInterpDeclBoxed),
  (`Lean.Compiler.InitAttr, `Lean.getRegularInitAttrModIdxsRaw),
  (`Lean.Compiler.InitAttr, `Lean.runInitAttrForMod),
  (`Lean.Compiler.InitAttr, `Lean.runInitAttrs),
  (`Lean.Compiler.LCNF.Basic, `Lean.Compiler.LCNF.findExtEntryByName?),
  (`Lean.Compiler.LCNF.PhaseExt, `Lean.Compiler.LCNF.getDigestedDeclCore?),
  (`Lean.Compiler.LCNF.PhaseExt, `Lean.Compiler.LCNF.getDigestedSigCore?),
  (`Lean.Compiler.LCNF.Specialize, `Lean.Compiler.LCNF.Specialize.specCacheEntries),
  (`Lean.Compiler.MetaAttr, `Lean.declMetaEntriesRaw),
  (`Lean.Compiler.ModPkgExt, `Lean.Environment.getModulePackageByIdxRaw?),
  (`Lean.ConstTrie, `Lean.ConstMap.findSig?'),
  (`Lean.ConstTrie, `Lean.ImportedConsts.containsResolvedImpl),
  (`Lean.ConstTrie, `Lean.ImportedConsts.findConstSig?),
  (`Lean.ConstTrie, `Lean.ImportedConsts.findEntry?),
  (`Lean.ConstTrie, `Lean.ImportedConsts.findEntryCached?),
  (`Lean.ConstTrie, `Lean.ImportedConsts.findEntryCachedRaw?),
  (`Lean.ConstTrie, `Lean.ImportedConsts.findRaw?),
  (`Lean.ConstTrie, `Lean.ImportedConsts.foldlEntriesM),
  (`Lean.ConstTrie, `Lean.ImportedConsts.foldlEntriesMRaw),
  (`Lean.ConstTrie, `Lean.ImportedConsts.mk._flat_ctor),
  (`Lean.ConstTrie, `Lean.ImportedConsts.mk.noConfusion),
  (`Lean.ConstTrie, `Lean.ImportedConsts.modIdxCached?),
  (`Lean.ConstTrie, `Lean.ImportedConsts.modIdxCore),
  (`Lean.ConstTrie, `Lean.ImportedConsts.node),
  (`Lean.ConstTrie, `Lean.ImportedConsts.root),
  (`Lean.ConstTrie, `Lean.SealedData.get),
  (`Lean.ConstTrie, `Lean.SealedData.getUnsafe),
  (`Lean.ConstTrie, `Lean.SealedData.mkUnsafe),
  (`Lean.Elab.Tactic.Grind.Main, `Lean.Elab.Tactic.mkGrindParamsCore),
  (`Lean.Elab.Tactic.SimpByKey, `Lean.Elab.Tactic.mkSimpContextByKey),
  (`Lean.Elab.Tactic.Simpa, `Lean.Elab.Tactic.Simpa.evalSimpaCore),
  (`Lean.Environment, `Lean.AsyncConst.exts?),
  (`Lean.Environment, `Lean.EnvExtension.getStateExts),
  (`Lean.Environment, `Lean.EnvExtension.getStateImpl),
  (`Lean.Environment, `Lean.EnvExtension.getStateRaw),
  (`Lean.Environment, `Lean.EnvExtension.getStateRawUnsafe),
  (`Lean.Environment, `Lean.EnvExtension.modifyStateCore),
  (`Lean.Environment, `Lean.EnvExtension.modifyStateRaw),
  (`Lean.Environment, `Lean.EnvExtension.registerUsageDescriptorNative),
  (`Lean.Environment, `Lean.registerUsageExtensionNative),
  (`Lean.Environment, `Lean.Environment.ConstPromiseVal.exts),
  (`Lean.Environment, `Lean.Environment.const2ModHandleCacheRef),
  (`Lean.Environment, `Lean.Environment.const2ModHandleMemo),
  (`Lean.Environment, `Lean.Environment.const2ModHandleMemoUnsafe),
  (`Lean.Environment, `Lean.Environment.displayStats),
  (`Lean.Environment, `Lean.Environment.findUnfoldable?),
  (`Lean.Environment, `Lean.Environment.forceLazyImportedViews.unsafe_impl_2),
  (`Lean.Environment, `Lean.Environment.importedPublicModuleDataRaw),
  (`Lean.Environment, `Lean.Environment.importedPublicModuleDataRaw.unsafe_1),
  (`Lean.Environment, `Lean.Environment.importedPublicModuleDataRaw.unsafe_impl_2),
  (`Lean.Environment, `Lean.Environment.getKernelDeclarersIfOther?),
  (`Lean.Environment, `Lean.Environment.getKernelDeclarersIfOther?.unsafe_1),
  (`Lean.Environment, `Lean.Environment.getKernelDeclarersIfOther?.unsafe_impl_2),
  (`Lean.Environment, `Lean.Environment.mkConst2ModIdx),
  (`Lean.Environment, `Lean.Environment.replayConsts.replayKernel),
  (`Lean.Environment, `Lean.Environment.serverBaseExts),
  (`Lean.Environment, `Lean.Environment.serverBaseExts._default),
  (`Lean.Environment, `Lean.EnvironmentHeader.importAllModulesRaw),
  (`Lean.Environment, `Lean.EnvironmentHeader.mk._flat_ctor),
  (`Lean.Environment, `Lean.EnvironmentHeader.mk.noConfusion),
  (`Lean.Environment, `Lean.EnvironmentHeader.moduleDataSealed),
  (`Lean.Environment, `Lean.EnvironmentHeader.moduleDataSealed._default),
  (`Lean.Environment, `Lean.EnvironmentHeader.moduleIdxAt!),
  (`Lean.Environment, `Lean.EnvironmentHeader.moduleIdxRaw?),
  (`Lean.Environment, `Lean.EnvironmentHeader.moduleIdxsRaw),
  (`Lean.Environment, `Lean.EnvironmentHeader.moduleName2Idx),
  (`Lean.Environment, `Lean.EnvironmentHeader.moduleNamesRaw),
  (`Lean.Environment, `Lean.EnvironmentHeader.modulesRaw),
  (`Lean.Environment, `Lean.EnvironmentHeader.regions),
  (`Lean.Environment, `Lean.Kernel.Environment.findForKernel?),
  (`Lean.Environment, `Lean.Kernel.Environment.extensions),
  (`Lean.Environment, `Lean.Kernel.Environment.irBaseExts),
  (`Lean.Environment, `Lean.Kernel.Environment.modHandleCached?),
  (`Lean.Environment, `Lean.ModuleHandle.idx),
  (`Lean.Environment, `Lean.ModuleData.entriesRaw),
  (`Lean.Environment, `Lean.PersistentEnvExtension.exportedEntriesRaw),
  (`Lean.Environment, `Lean.PersistentEnvExtension.getModuleEntriesRaw),
  (`Lean.Environment, `Lean.PersistentEnvExtension.getModuleEntriesRaw.unsafe_1),
  (`Lean.Environment, `Lean.PersistentEnvExtension.getModuleEntriesRaw.unsafe_impl_2),
  (`Lean.Environment, `Lean.PersistentEnvExtension.getModuleIREntriesRaw),
  (`Lean.Environment, `Lean.PersistentEnvExtension.getModuleIREntriesRaw.unsafe_1),
  (`Lean.Environment, `Lean.PersistentEnvExtension.getModuleIREntriesRaw.unsafe_impl_2),
  (`Lean.Environment, `Lean.PersistentEnvExtension.getStateRaw),
  (`Lean.Environment, `Lean.PersistentEnvExtension.modifyStateRaw),
  (`Lean.Environment, `Lean.ToolchainMark.mk),
  (`Lean.Environment, `Lean.ToolchainMark.mk._flat_ctor),
  (`Lean.Environment, `Lean.ToolchainMark.mk.sizeOf_spec),
  (`Lean.Environment, `Lean.checkImportConflicts),
  (`Lean.Environment, `Lean.exportIREntries),
  (`Lean.Environment, `Lean.ensureExtensionsArraySize),
  (`Lean.Environment, `Lean.finalizePersistentExtensions.loop._unsafe_rec),
  (`Lean.Environment, `Lean.importModulesCore.go._unsafe_rec),
  (`Lean.Environment, `Lean.importModulesCore.loadIR),
  (`Lean.Environment, `Lean.mkIRData),
  (`Lean.Environment, `Lean.writeModuleWith),
  (`Lean.Environment, `Lean.readIRPartsOfFile),
  (`Lean.Environment, `Lean.readIRPartsOfMod),
  (`Lean.Environment, `Lean.readModuleData.unsafe_impl_2),
  (`Lean.Environment, `Lean.readModuleDataRegion),
  (`Lean.Environment, `Lean.readModuleDataParts.unsafe_impl_2),
  (`Lean.Environment, `Lean.runInitAttrs),
  (`Lean.Environment, `Lean.saveModuleData.unsafe_impl_2),
  (`Lean.Environment, `Lean.saveModuleDataRegion),
  (`Lean.Environment, `Lean.setImportedEntries),
  (`Lean.Environment, `Lean.setImportedEntries.unsafe_impl_2),
  (`Lean.Environment, `Lean.setImportedIREntries),
  (`Lean.Environment, `Lean.setImportedIREntries.unsafe_impl_2),
  (`Lean.ExtraModUses, `Lean.IndirectModUseIdxs.positions),
  (`Lean.ExtraModUses, `Lean.indirectModUseIdxs),
  (`Lean.Meta.Tactic.Grind.KeyedReads, `Lean.Meta.Grind.Extension.getStateByKey),
  (`Lean.Meta.Tactic.Grind.Main, `Lean.Meta.Grind.getLiaExtensionsByKey),
  (`Lean.Meta.Tactic.Grind.Main, `Lean.Meta.Grind.mkParamsByKey),
  (`Lean.Meta.Tactic.Simp.KeyedReads, `Lean.Meta.Simp.getSimprocsByKey),
  (`Lean.Meta.Tactic.Simp.KeyedReads, `Lean.Meta.SimpExtension.getTheoremsByKey),
  (`Lean.Meta.Tactic.Simp.KeyedReads, `Lean.Meta.getSimpTheoremsByKey),
  (`Lean.Meta.Tactic.Simp.Types, `Lean.Meta.Simp.Context.mk._flat_ctor),
  (`Lean.Meta.Tactic.Simp.Types, `Lean.Meta.Simp.Context.mk.noConfusion),
  (`Lean.Meta.Tactic.Simp.Types, `Lean.Meta.Simp.Context.modifyFirst),
  (`Lean.Meta.Tactic.Simp.Types, `Lean.Meta.Simp.Context.simpTheoremsRaw),
  (`Lean.Meta.Tactic.Simp.Types, `Lean.Meta.Simp.Context.simpTheoremsRaw._default),
  (`Lean.Meta.Tactic.Simp.Types, `Lean.Meta.Simp.Context.simpTheoremsUnsealed),
  (`Lean.Meta.Tactic.Simp.Types, `Lean.Meta.Simp.getSimpTheoremsRaw),
  -- `namespacesExt`'s import callback reads each import's `isExported` from the header's module list
  (`Lean.Namespace, `Lean.registerNamespacesExt),
  (`Lean.ScopedEnvExtension, `Lean.ScopedEnvExtension.getStateRaw),
  (`Lean.ScopedEnvExtension, `Lean.ScopedEnvExtension.modifyScopes),
  (`Lean.Structure, `Lean.structureState),
  (`Lean.Util.CollectAxioms, `Lean.ExportedAxiomsState.find?),
  (`Lean.Util.CollectAxioms, `Lean.ExportedAxiomsState.importedModuleEntries),
  (`Lean.Util.CollectAxioms, `Lean.exportedAxiomsState),
  -- the extension's callbacks index the imports' axiom tables by a handle's position
  (`Lean.Util.CollectAxioms, `Lean.registerExportedAxiomsExt),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.ExportedState.importedModuleEntries),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.State.digestOf),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.State.importedModuleEntries),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.State.usedNodes),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.TableEntries.ofExports),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.TableEntries.ofModule),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.TableRecord.ofExports),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.declarersSig),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.entryDigest),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.entryDigestAt),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.mapSearchesAt),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.setLocalDigests),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.winnersOf),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.exportedDigestOf),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.exportedLocal),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.exportedNodes),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.exportedOwnRows),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.exportedSigOf),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.exportedTables),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.exportedUsedNodes),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.importedExportedProvides?),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.importedOwnProvides),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.importedSigOf),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.localDigestsOf),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.ownNodes),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.ownReadDigestsAt),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.ownSpecKeys),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.sigTableDigests),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.specCacheEntries),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.state),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.tableDigest),
  (`Lean.Util.ModuleUsage, `Lean.ModuleUsage.tableRecord?),
  (`Lean.Util.ModuleUsage.Basic, `Lean.ModuleUsage.objDigest),
  (`Lean.Util.ModuleUsage.Basic, `Lean.ModuleUsage.objDigests),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.Contrib.ofEnvironment),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.Contrib.ofOwnData),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.entryItem),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.entryRows),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.initRowsOwn),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.instRows),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.modEntriesItem),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.ofModuleData),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.scopeRows),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.OwnData.tablesItem),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.importedModuleDigest?),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.indexRows),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.indexRowsAt),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.irRows),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.localNamespaces),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.ownInits),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.ownRows),
  (`Lean.Util.ModuleUsage.ContribWriter, `Lean.ModuleUsage.valueDigest),
  (`Lean.Util.ModuleUsage.KeysWriter, `Lean.ModuleUsage.importsClosure),
  (`Lean.Util.ModuleUsage.KeysWriter, `Lean.ModuleUsage.irArrayKeys),
  (`Lean.Util.ModuleUsage.KeysWriter, `Lean.ModuleUsage.keysOf),
  (`Lean.Util.ModuleUsage.KeysWriter, `Lean.ModuleUsage.nsAnswers),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.answer),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.constAnswer),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.digestsIn?),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.declarers),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.entriesIn),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.entryAnswer),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.fold),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.idx),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.inIRPart),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.indirectAnswer),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.initRowsIn),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.initsItem?),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.instRowsOf),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.irArrayQuestions),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.keyedEntriesAnswer),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.keyedEntryItemIn),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.mapArraysOf),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.mapEntries),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.mapSearchAnswer),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.modEntriesIn),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.name),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.ownIn?),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.providesIn?),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.reads?),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.resolveAnswer),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.SigTableRows.state),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.Closure.scopeRowsOf),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.askWithoutReads),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.commandInfosOf),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.commandStateDigest),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.exportedState),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.localPart),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.ownEntriesByKey?),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.ownEntriesDigest?),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.reconstructedOf),
  (`Lean.Util.ModuleUsage.Writer, `Lean.ModuleUsage.traceOf),
  (`LeanIR, `mkIRData)]

/-- The C symbols of the members of `sealedDataReaders` (symbol stems, boxed stems, export and extern names): a module
whose own `@[extern]` declaration binds one of them names it in its usage record (`sealedReads`). The census checks that
this list equals the symbols of S. -/
public def sealedDataSymbols : Array String := #[
  "l___private_LeanIR_0__mkIRData", "l___private_LeanIR_0__mkIRData___boxed",
  "l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries",
  "l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___boxed",
  "l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findInterpDecl",
  "l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findInterpDeclBoxed",
  "l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findInterpDeclBoxed___boxed",
  "l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findInterpDecl___boxed",
  "l___private_Lean_Compiler_InitAttr_0__Lean_getRegularInitAttrModIdxsRaw",
  "l___private_Lean_Compiler_InitAttr_0__Lean_getRegularInitAttrModIdxsRaw___boxed",
  "l___private_Lean_Compiler_InitAttr_0__Lean_runInitAttrForMod",
  "l___private_Lean_Compiler_InitAttr_0__Lean_runInitAttrForMod___boxed",
  "l___private_Lean_Compiler_InitAttr_0__Lean_runInitAttrs",
  "l___private_Lean_Compiler_InitAttr_0__Lean_runInitAttrs___boxed",
  "l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_findExtEntryByName_x3f",
  "l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_findExtEntryByName_x3f___boxed",
  "l___private_Lean_Compiler_LCNF_PhaseExt_0__Lean_Compiler_LCNF_getDigestedDeclCore_x3f",
  "l___private_Lean_Compiler_LCNF_PhaseExt_0__Lean_Compiler_LCNF_getDigestedDeclCore_x3f___boxed",
  "l___private_Lean_Compiler_LCNF_PhaseExt_0__Lean_Compiler_LCNF_getDigestedSigCore_x3f",
  "l___private_Lean_Compiler_LCNF_PhaseExt_0__Lean_Compiler_LCNF_getDigestedSigCore_x3f___boxed",
  "l___private_Lean_Compiler_LCNF_Specialize_0__Lean_Compiler_LCNF_Specialize_specCacheEntries",
  "l___private_Lean_Compiler_LCNF_Specialize_0__Lean_Compiler_LCNF_Specialize_specCacheEntries___boxed",
  "l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaEntriesRaw",
  "l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaEntriesRaw___boxed",
  "l___private_Lean_Compiler_ModPkgExt_0__Lean_Environment_getModulePackageByIdxRaw_x3f",
  "l___private_Lean_Compiler_ModPkgExt_0__Lean_Environment_getModulePackageByIdxRaw_x3f___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ConstMap_findSig_x3f_x27",
  "l___private_Lean_ConstTrie_0__Lean_ConstMap_findSig_x3f_x27___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_containsResolvedImpl",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_containsResolvedImpl___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findConstSig_x3f",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findConstSig_x3f___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findEntryCachedRaw_x3f",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findEntryCachedRaw_x3f___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findEntryCached_x3f",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findEntryCached_x3f___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findEntry_x3f",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findEntry_x3f___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findRaw_x3f",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findRaw_x3f___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldlEntriesM",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldlEntriesMRaw",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldlEntriesMRaw___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldlEntriesM___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mk___flat__ctor",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mk___flat__ctor___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mk_noConfusion",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mk_noConfusion___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_modIdxCached_x3f",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_modIdxCached_x3f___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_modIdxCore",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_modIdxCore___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_node",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_node___boxed",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_root",
  "l___private_Lean_ConstTrie_0__Lean_ImportedConsts_root___boxed",
  "l___private_Lean_ConstTrie_0__Lean_SealedData_get", "l___private_Lean_ConstTrie_0__Lean_SealedData_getUnsafe",
  "l___private_Lean_ConstTrie_0__Lean_SealedData_getUnsafe___boxed",
  "l___private_Lean_ConstTrie_0__Lean_SealedData_get___boxed",
  "l___private_Lean_ConstTrie_0__Lean_SealedData_mkUnsafe",
  "l___private_Lean_ConstTrie_0__Lean_SealedData_mkUnsafe___boxed",
  "l___private_Lean_Elab_Tactic_Grind_Main_0__Lean_Elab_Tactic_mkGrindParamsCore",
  "l___private_Lean_Elab_Tactic_Grind_Main_0__Lean_Elab_Tactic_mkGrindParamsCore___boxed",
  "l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey",
  "l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___boxed",
  "l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore",
  "l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___boxed",
  "l___private_Lean_Environment_0__Lean_AsyncConst_exts_x3f",
  "l___private_Lean_Environment_0__Lean_AsyncConst_exts_x3f___boxed",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateExts",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateExts___boxed",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateImpl",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateImpl___boxed",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateRaw",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateRawUnsafe",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateRawUnsafe___boxed",
  "l___private_Lean_Environment_0__Lean_EnvExtension_getStateRaw___boxed",
  "l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore",
  "l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___boxed",
  "l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateRaw",
  "l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateRaw___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_importAllModulesRaw",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_importAllModulesRaw___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_mk___flat__ctor",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_mk___flat__ctor___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_mk_noConfusion",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_mk_noConfusion___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleDataSealed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleDataSealed___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleDataSealed___default",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleDataSealed___default___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxAt_x21",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxAt_x21___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxRaw_x3f",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxRaw_x3f___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxsRaw",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxsRaw___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleName2Idx",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleName2Idx___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleNamesRaw",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleNamesRaw___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_modulesRaw",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_modulesRaw___boxed",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_regions",
  "l___private_Lean_Environment_0__Lean_EnvironmentHeader_regions___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_ConstPromiseVal_exts",
  "l___private_Lean_Environment_0__Lean_Environment_ConstPromiseVal_exts___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_const2ModHandleCacheRef",
  "l___private_Lean_Environment_0__Lean_Environment_const2ModHandleCacheRef___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_const2ModHandleMemo",
  "l___private_Lean_Environment_0__Lean_Environment_const2ModHandleMemoUnsafe",
  "l___private_Lean_Environment_0__Lean_Environment_const2ModHandleMemoUnsafe___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_const2ModHandleMemo___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_displayStats",
  "l___private_Lean_Environment_0__Lean_Environment_displayStats___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_forceLazyImportedViews_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_Environment_forceLazyImportedViews_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_findUnfoldable_x3f",
  "l___private_Lean_Environment_0__Lean_Environment_findUnfoldable_x3f___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f",
  "l___private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f_unsafe__1",
  "l___private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f_unsafe__1___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_Environment_getKernelDeclarersIfOther_x3f_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_importedPublicModuleDataRaw",
  "l___private_Lean_Environment_0__Lean_Environment_importedPublicModuleDataRaw___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_importedPublicModuleDataRaw_unsafe__1",
  "l___private_Lean_Environment_0__Lean_Environment_importedPublicModuleDataRaw_unsafe__1___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_importedPublicModuleDataRaw_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_Environment_importedPublicModuleDataRaw_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_mkConst2ModIdx",
  "l___private_Lean_Environment_0__Lean_Environment_mkConst2ModIdx___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_replayConsts_replayKernel",
  "l___private_Lean_Environment_0__Lean_Environment_replayConsts_replayKernel___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_serverBaseExts",
  "l___private_Lean_Environment_0__Lean_Environment_serverBaseExts___boxed",
  "l___private_Lean_Environment_0__Lean_Environment_serverBaseExts___default",
  "l___private_Lean_Environment_0__Lean_Environment_serverBaseExts___default___boxed",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_findForKernel_x3f",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_findForKernel_x3f___boxed",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_extensions",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_extensions___boxed",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_irBaseExts",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_irBaseExts___boxed",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_modHandleCached_x3f",
  "l___private_Lean_Environment_0__Lean_Kernel_Environment_modHandleCached_x3f___boxed",
  "l___private_Lean_Environment_0__Lean_ModuleHandle_idx",
  "l___private_Lean_Environment_0__Lean_ModuleHandle_idx___boxed",
  "l___private_Lean_Environment_0__Lean_ModuleData_entriesRaw",
  "l___private_Lean_Environment_0__Lean_ModuleData_entriesRaw___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_exportedEntriesRaw",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_exportedEntriesRaw___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw_unsafe__1",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw_unsafe__1___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw_unsafe__1",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw_unsafe__1___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___boxed",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_modifyStateRaw",
  "l___private_Lean_Environment_0__Lean_PersistentEnvExtension_modifyStateRaw___boxed",
  "l___private_Lean_Environment_0__Lean_ToolchainMark_mk",
  "l___private_Lean_Environment_0__Lean_ToolchainMark_mk___boxed",
  "l___private_Lean_Environment_0__Lean_ToolchainMark_mk___flat__ctor",
  "l___private_Lean_Environment_0__Lean_ToolchainMark_mk___flat__ctor___boxed",
  "l___private_Lean_Environment_0__Lean_ToolchainMark_mk_sizeOf__spec",
  "l___private_Lean_Environment_0__Lean_ToolchainMark_mk_sizeOf__spec___boxed",
  "l___private_Lean_Environment_0__Lean_checkImportConflicts",
  "l___private_Lean_Environment_0__Lean_checkImportConflicts___boxed",
  "l___private_Lean_Environment_0__Lean_ensureExtensionsArraySize",
  "l___private_Lean_Environment_0__Lean_ensureExtensionsArraySize___boxed",
  "l___private_Lean_Environment_0__Lean_exportIREntries",
  "l___private_Lean_Environment_0__Lean_exportIREntries___boxed",
  "l___private_Lean_Environment_0__Lean_finalizePersistentExtensions_loop___unsafe__rec",
  "l___private_Lean_Environment_0__Lean_finalizePersistentExtensions_loop___unsafe__rec___boxed",
  "l___private_Lean_Environment_0__Lean_importModulesCore_go___unsafe__rec",
  "l___private_Lean_Environment_0__Lean_importModulesCore_go___unsafe__rec___boxed",
  "l___private_Lean_Environment_0__Lean_importModulesCore_loadIR",
  "l___private_Lean_Environment_0__Lean_importModulesCore_loadIR___boxed",
  "l___private_Lean_Environment_0__Lean_mkIRData",
  "l___private_Lean_Environment_0__Lean_mkIRData___boxed",
  "l___private_Lean_Environment_0__Lean_writeModuleWith",
  "l___private_Lean_Environment_0__Lean_writeModuleWith___boxed",
  "l___private_Lean_Environment_0__Lean_readIRPartsOfFile",
  "l___private_Lean_Environment_0__Lean_readIRPartsOfFile___boxed",
  "l___private_Lean_Environment_0__Lean_readIRPartsOfMod",
  "l___private_Lean_Environment_0__Lean_readIRPartsOfMod___boxed",
  "l___private_Lean_Environment_0__Lean_readModuleDataParts_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_readModuleDataParts_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_readModuleDataRegion",
  "l___private_Lean_Environment_0__Lean_readModuleDataRegion___boxed",
  "l___private_Lean_Environment_0__Lean_readModuleData_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_readModuleData_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_runInitAttrs",
  "l___private_Lean_Environment_0__Lean_runInitAttrs___boxed",
  "l___private_Lean_Environment_0__Lean_saveModuleDataRegion",
  "l___private_Lean_Environment_0__Lean_saveModuleDataRegion___boxed",
  "l___private_Lean_Environment_0__Lean_saveModuleData_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_saveModuleData_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_setImportedEntries",
  "l___private_Lean_Environment_0__Lean_setImportedEntries___boxed",
  "l___private_Lean_Environment_0__Lean_setImportedEntries_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_setImportedEntries_unsafe__impl__2___boxed",
  "l___private_Lean_Environment_0__Lean_setImportedIREntries",
  "l___private_Lean_Environment_0__Lean_setImportedIREntries___boxed",
  "l___private_Lean_Environment_0__Lean_setImportedIREntries_unsafe__impl__2",
  "l___private_Lean_Environment_0__Lean_setImportedIREntries_unsafe__impl__2___boxed",
  "l___private_Lean_ExtraModUses_0__Lean_IndirectModUseIdxs_positions",
  "l___private_Lean_ExtraModUses_0__Lean_IndirectModUseIdxs_positions___boxed",
  "l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs",
  "l___private_Lean_ExtraModUses_0__Lean_indirectModUseIdxs___boxed",
  "l___private_Lean_Meta_Tactic_Grind_KeyedReads_0__Lean_Meta_Grind_Extension_getStateByKey",
  "l___private_Lean_Meta_Tactic_Grind_KeyedReads_0__Lean_Meta_Grind_Extension_getStateByKey___boxed",
  "l___private_Lean_Meta_Tactic_Grind_Main_0__Lean_Meta_Grind_getLiaExtensionsByKey",
  "l___private_Lean_Meta_Tactic_Grind_Main_0__Lean_Meta_Grind_getLiaExtensionsByKey___boxed",
  "l___private_Lean_Meta_Tactic_Grind_Main_0__Lean_Meta_Grind_mkParamsByKey",
  "l___private_Lean_Meta_Tactic_Grind_Main_0__Lean_Meta_Grind_mkParamsByKey___boxed",
  "l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey",
  "l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___boxed",
  "l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey",
  "l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___boxed",
  "l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey",
  "l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_mk___flat__ctor",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_mk___flat__ctor___boxed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_mk_noConfusion",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_mk_noConfusion___boxed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_modifyFirst",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_modifyFirst___boxed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_simpTheoremsRaw",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_simpTheoremsRaw___boxed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_simpTheoremsRaw___default",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_simpTheoremsRaw___default___boxed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_simpTheoremsUnsealed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_Context_simpTheoremsUnsealed___boxed",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_getSimpTheoremsRaw",
  "l___private_Lean_Meta_Tactic_Simp_Types_0__Lean_Meta_Simp_getSimpTheoremsRaw___boxed",
  "l___private_Lean_Namespace_0__Lean_registerNamespacesExt",
  "l___private_Lean_Namespace_0__Lean_registerNamespacesExt___boxed",
  "l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw",
  "l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___boxed",
  "l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes",
  "l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___boxed",
  "l___private_Lean_Structure_0__Lean_structureState", "l___private_Lean_Structure_0__Lean_structureState___boxed",
  "l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f",
  "l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed",
  "l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_importedModuleEntries",
  "l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_importedModuleEntries___boxed",
  "l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsState",
  "l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsState___boxed",
  "l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt",
  "l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ExportedState_importedModuleEntries",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ExportedState_importedModuleEntries___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_State_digestOf",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_State_digestOf___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_State_importedModuleEntries",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_State_importedModuleEntries___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_State_usedNodes",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_State_usedNodes___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_TableEntries_ofExports",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_TableEntries_ofExports___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_TableEntries_ofModule",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_TableEntries_ofModule___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_TableRecord_ofExports",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_TableRecord_ofExports___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_entryDigest",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_entryDigest___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_entryDigestAt",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_entryDigestAt___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_mapSearchesAt",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_mapSearchesAt___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_setLocalDigests",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_setLocalDigests___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_winnersOf",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_winnersOf___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedDigestOf",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedDigestOf___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedLocal",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedLocal___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedNodes",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedNodes___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedOwnRows",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedOwnRows___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedSigOf",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedSigOf___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedTables",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedTables___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedUsedNodes",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_exportedUsedNodes___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_importedExportedProvides_x3f",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_importedExportedProvides_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_importedOwnProvides",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_importedOwnProvides___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_declarersSig",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_declarersSig___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_importedSigOf",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_importedSigOf___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_localDigestsOf",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_localDigestsOf___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownNodes",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownNodes___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownReadDigestsAt",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownReadDigestsAt___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownSpecKeys",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownSpecKeys___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_sigTableDigests",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_sigTableDigests___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_specCacheEntries",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_specCacheEntries___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_state",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_state___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_tableDigest",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_tableDigest___boxed",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_tableRecord_x3f",
  "l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_tableRecord_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigest",
  "l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigest___boxed",
  "l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigests",
  "l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigests___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_Contrib_ofEnvironment",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_Contrib_ofEnvironment___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_Contrib_ofOwnData",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_Contrib_ofOwnData___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_entryItem",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_entryItem___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_entryRows",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_entryRows___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_initRowsOwn",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_initRowsOwn___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_instRows",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_instRows___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_modEntriesItem",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_modEntriesItem___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_ofModuleData",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_ofModuleData___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_scopeRows",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_scopeRows___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_tablesItem",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_OwnData_tablesItem___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_importedModuleDigest_x3f",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_importedModuleDigest_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_indexRows",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_indexRows___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_indexRowsAt",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_indexRowsAt___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_irRows",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_irRows___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_localNamespaces",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_localNamespaces___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_ownInits",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_ownInits___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_ownRows",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_ownRows___boxed",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_valueDigest",
  "l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_valueDigest___boxed",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___boxed",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___boxed",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___boxed",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers",
  "l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_answer",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_answer___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_constAnswer",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_constAnswer___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_digestsIn_x3f",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_digestsIn_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_entriesIn",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_entriesIn___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_declarers",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_declarers___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_entryAnswer",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_entryAnswer___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_mapArraysOf",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_mapArraysOf___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_mapEntries",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_mapEntries___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_mapSearchAnswer",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_mapSearchAnswer___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_fold",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_fold___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_idx",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_idx___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_inIRPart",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_inIRPart___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_indirectAnswer",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_indirectAnswer___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_initRowsIn",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_initRowsIn___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_initsItem_x3f",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_initsItem_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_instRowsOf",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_instRowsOf___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_irArrayQuestions",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_irArrayQuestions___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_keyedEntriesAnswer",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_keyedEntriesAnswer___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_keyedEntryItemIn",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_keyedEntryItemIn___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_modEntriesIn",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_modEntriesIn___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_name",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_name___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_ownIn_x3f",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_ownIn_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_providesIn_x3f",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_providesIn_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_reads_x3f",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_reads_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_resolveAnswer",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_resolveAnswer___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_SigTableRows_state",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_SigTableRows_state___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_scopeRowsOf",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_scopeRowsOf___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_askWithoutReads",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_askWithoutReads___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_commandInfosOf",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_commandInfosOf___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_commandStateDigest",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_commandStateDigest___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_exportedState",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_exportedState___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_localPart",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_localPart___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_ownEntriesByKey_x3f",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_ownEntriesByKey_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_ownEntriesDigest_x3f",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_ownEntriesDigest_x3f___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_reconstructedOf",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_reconstructedOf___boxed",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf",
  "l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf___boxed",
  "lean_environment_find_sig", "lean_imported_consts_find_entry_cached", "lean_imported_consts_find_entry_cached_raw",
  "lean_imported_consts_find_mod_handle_cached", "lean_imported_consts_find_mod_idx_cached", "lean_ir_export_entries", "lean_ir_find_env_decl",
  "lean_ir_find_env_decl_boxed", "lean_run_init_attrs", "lean_spec_cache_entries",
  "lean_usage_obj_digest",
  "lean_usage_obj_digests", "lean_usage_register_descriptor", "lean_usage_register_extension",
  "l___private_Lean_Environment_0__Lean_EnvExtension_registerUsageDescriptorNative",
  "l___private_Lean_Environment_0__Lean_EnvExtension_registerUsageDescriptorNative___boxed",
  "l___private_Lean_Environment_0__Lean_registerUsageExtensionNative",
  "l___private_Lean_Environment_0__Lean_registerUsageExtensionNative___boxed"]

/-- `f ()` as a step of its own, out of line, so that the compiler cannot move it past the restore in `uncounted`. -/
@[noinline] def runStep {β : Type} (f : Unit → β) : BaseIO β := pure (f ())

unsafe def uncountedUnsafe {β : Type} (f : Unit → β) : β := unsafeBaseIO do
  let heartbeats ← IO.getNumHeartbeatsUnobserved
  let b ← runStep f
  IO.setNumHeartbeats heartbeats
  return b

@[noinline, implemented_by uncountedUnsafe] def uncounted {β : Type} (f : Unit → β) : β := f ()

/--
`Thunk.mk f`, except that computing the value costs the thread that forces it no heartbeats, by whichever function it is
forced. For state that an import leaves to its first reader: it is shared by all threads of a process and grows with every
imported module, and heartbeats count from the end of the import, so neither which reader came first nor a module that
nothing uses may show in a count (see `ImportedConsts.forceShared`). `f` is a closure made here, not in the thunk's own
code, as making it there would be counted.
-/
@[noinline] public def mkUncountedThunk {β : Type} (f : Unit → β) : Thunk β := .mk fun _ => uncounted f

end Lean
