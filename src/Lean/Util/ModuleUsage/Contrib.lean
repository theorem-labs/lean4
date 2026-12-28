/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.Trace
public import Lean.Setup
import Init.Data.Array.BinSearch
public section

/-!
A module's contribution record, the `.qcontrib` record (`lean --qcontrib`; C2): what the module's own outputs give
each question's answer, per view (R6), so that Lake answers questions without loading an `.olean`. A function of the
module's own outputs only: its size grows with the module, never with its closure.

Version 9, in `Enc`'s encoding (`Enc.uvar` for counts and ids): the magic `QCTB`; the version; the module's name
(`Enc.name`); its flag bits (1 `isModule`, 2 `isPrelude`, 4 `sealedRead`, 8 `sealedInternals`, 16 `complete`, 32
`reconstructed`, 64 `searchFree`, 128 `readsGithash`); its search loads (`Enc.name` each, in `Name.quickLt` order, each
once); the sealed readers its compile named (`Enc.name` each, in `Name.quickLt` order, each once); its direct
imports in header order, each its module (`Enc.name`) and flag bits (1 `all`, 2 exported, 4 `meta`); the output
binding, each part's name (`Enc.str`) and SHA-256 (`Enc.bytes`, 32 bytes) in order of name; the views the record holds,
each its tag and its `moduleDigest` (`Enc.digest`, the digest of `Contrib.viewBytes`), in order of tag, each once; the
names that its `consts` declare for the kernel as `NameHashes` (`Enc.bytes`), and what the import compares of each
(`HeadMerges`, its four fields as `Enc.bytes`); the declarations of its `inits` and the extensions whose searches it does
not answer, each set as `NameHashes`, which end the header (`ContribHead`: a reader needs nothing after them to know that
the module cannot declare a name, or that the import accepts its declaration beside others); then the name table (`Enc.nameTable`) and the sections in the order of `Contrib`'s fields, each row its
view's tag first, sorted by (view tag, key), each key once per view, names as ids: `consts` (name, kinds bits (1 kernel
constant, 2 compiled name), the `semantic`, `exact`, `value` and `sig` digests, what the import compares
(`Merge.encode`)), `namespaces` (name, visibility), `entries` (extension, declaration, digest, its `Selected`
(`Enc.selected`)), `arrays`
(extension, whether searches of its array are answered as `Enc.bool`), `scopedEntries` (extension, namespace, digest),
`modEntries` (extension, digest), `index` (extension, words, digest), `instances` (class, digest), `code` (name, digest),
`spec` (two words, digest), `whole` (extension, digest), `tables` (a digest), `inits` (declaration, initializer, their
digests, and `meta` as `Enc.bool`), `header` (a digest); and `byCommand`, per command that set any key, its index and
its rows (section tag, view tag, names, words, `Enc.opt` of the new value's digest, `none` for a removal), in order of
index and of row. No compile writes a `byCommand` row: the section stays in the format, empty, so that a record's bytes
are the same whether or not its compile recorded its commands (LINUX-2693).
-/

namespace Lean.ModuleUsage

/-- What the import can merge a constant's declaration with (`subsumesInfo` in Lean.Environment): a theorem with a theorem
or an axiom, an axiom with one of the same safety, any `other` with none. -/
inductive MergeKind where
  | thm | «axiom» | unsafeAxiom | other
  deriving BEq, Inhabited, Repr

def MergeKind.tag : MergeKind → UInt8
  | .thm => 1 | .axiom => 2 | .unsafeAxiom => 3 | .other => 4

def MergeKind.ofTag? : UInt8 → Option MergeKind
  | 1 => some .thm | 2 => some .axiom | 3 => some .unsafeAxiom | 4 => some .other | _ => none

def MergeKind.isAxiom (k : MergeKind) : Bool := k == .axiom || k == .unsafeAxiom

def MergeKind.label : MergeKind → String
  | .thm => "theorem" | .axiom => "axiom" | .unsafeAxiom => "unsafe axiom" | .other => "other"

/-- What the import compares of a constant's declaration with another module's declaration of the name. -/
structure Merge where
  kind : MergeKind := .other
  /-- A theorem's or axiom's universe parameters, type as `Expr.eqv` compares it, and a theorem's `all` (for an axiom its
  own name), as one digest: two declarations merge only when these are equal. `Digest.absent` for any other constant. -/
  key : Digest := Digest.absent
  /-- `(p, n)` for an axiom that states `∀ …, p a₁ … aₙ` with `p` a constant. Two axioms merge only when `p`'s type is
  `∀ (x₁ … xₙ), Prop`. -/
  head? : Option (Name × Nat) := none
  /-- `n` for a constant other than a theorem whose type is `∀ (x₁ … xₙ), Prop`. -/
  propArity? : Option Nat := none
  deriving BEq, Inhabited, Repr

/-- `m?` as a `consts` row holds it, with names written by `name`: 0 for none, else the kind's tag (`Enc.u8`); a theorem's
or axiom's `key`; an axiom's `head?` (`Enc.opt` of its name and `Enc.uvar`); and, but for a theorem, `Enc.uvar` of 0 for no
`propArity?` or of one more than it. -/
def Merge.encode (name : Enc → Name → Enc) (e : Enc) (m? : Option Merge) : Enc :=
  match m? with
  | none => e.u8 0
  | some m =>
    let e := e.u8 m.kind.tag
    let e := if m.kind == .other then e else e.digest m.key
    let e := if m.kind.isAxiom then e.opt m.head? fun e (p, n) => (name e p).uvar n else e
    if m.kind == .thm then e else e.uvar (m.propArity?.elim 0 (· + 1))

/-- `m` for people (`lake usage dump`). -/
def Merge.text (m : Merge) : String :=
  m.kind.label ++ (if m.kind == .other then "" else s!" {m.key.hex}") ++
    m.head?.elim "" (fun (p, n) => s!" of {p} with {n}") ++ m.propArity?.elim "" (fun n => s!" to Prop after {n}")

/-- A constant as a view of the module shows it: its kinds byte, its digest per field (`Digest.absent` when the view holds
none), and what the import compares of it when it has the kernel bit. -/
structure ConstRow where
  view : View
  name : Name
  kinds : UInt8
  semantic : Digest := Digest.absent
  exact : Digest := Digest.absent
  value : Digest := Digest.absent
  sig : Digest := Digest.absent
  merge? : Option Merge := none
  deriving BEq, Inhabited, Repr

/-- A section of a contribution record, as a `byCommand` row names it. -/
inductive Section where
  | consts | namespaces | entries | scopedEntries | modEntries | index | instances | code | spec | whole | tables
  | inits | header
  deriving BEq, Hashable, Inhabited, Repr

def Section.tag : Section → UInt8
  | .consts => 1 | .namespaces => 2 | .entries => 3 | .scopedEntries => 4 | .modEntries => 5 | .index => 6
  | .instances => 7 | .code => 8 | .spec => 9 | .whole => 10 | .tables => 11 | .inits => 12 | .header => 13

def Section.ofTag? : UInt8 → Option Section
  | 1 => some .consts | 2 => some .namespaces | 3 => some .entries | 4 => some .scopedEntries
  | 5 => some .modEntries | 6 => some .index | 7 => some .instances | 8 => some .code | 9 => some .spec
  | 10 => some .whole | 11 => some .tables | 12 => some .inits | 13 => some .header | _ => none

/-- A key a command set in one section and view, with the new value's digest, `none` when the command removed it (C1
R4: the local part of an answer is a fold of these). -/
structure DeltaRow where
  sec : Section
  view : View
  names : Array Name := #[]
  words : Array UInt64 := #[]
  value : Option Digest
  deriving BEq, Inhabited, Repr

/-- The keys one command set, in order of section tag, view tag, names and words, each once. -/
structure CommandDelta where
  idx : Nat
  rows : Array DeltaRow
  deriving BEq, Inhabited, Repr

/-- How a contribution record was written: by the module's own compile, or by the toolchain build's readback of the
module's written parts and source header (C3 step 4), for a toolchain module, which stage 0's `lean` compiles. -/
inductive Provenance where
  | compiled | reconstructed
  deriving BEq, Inhabited, Repr

/-- What a binary search of a view's array for the key of an `entries` row returns, when the row's extension is certified
as a sorted map. `none` for any other extension: its row answers no `mapFind` and no `mapContains` question. -/
inductive Selected where
  | none
  /-- The key has one entry, whose digest the row holds. -/
  | only
  /-- The key has two entries or more: the digest of the one the search returns, taken as a single entry's is. -/
  | among (winner : Digest)
  deriving BEq, Inhabited

def Enc.selected (e : Enc) : Selected → Enc
  | .none => e.u8 0
  | .only => e.u8 1
  | .among winner => e.u8 2 |>.digest winner

private def Dec.selected : Dec Selected := do
  match ← Dec.u8 with
  | 0 => return .none
  | 1 => return .only
  | 2 => return .among (← Dec.digest)
  | t => throw s!"unknown selection {t}"

/-- What a module's contribution record says before its sections: the module, how its compile ended, its imports, its
outputs and its views. -/
structure ContribHeader where
  module : Name
  provenance : Provenance := .compiled
  isModule : Bool
  isPrelude : Bool
  /-- The direct imports in header order, as Lean's header parse gives them, the implicit `Init` included. -/
  imports : Array Import
  /-- Each part an importer loads (`olean`, `olean.server`, `olean.private`, `ir.sig`, `ir`) with its SHA-256, in
  order of part name; written by the compile before this record. -/
  outputs : Array (String × ByteArray)
  /-- The module's compile read past the seal, or was refused a descriptor. -/
  sealedRead : Bool := false
  /-- An `import all` of the module reaches imported data past the recording readers (`Lean.sealedDataModules`). -/
  sealedInternals : Bool := false
  /-- The module's recording was complete: false unless its writer showed it (`ContribInputs.recorded`). -/
  complete : Bool := false
  /-- The compile loaded its imports with `importArtsComplete`, by its own header phase, and nothing through the search
  path: the `.qtrace`'s `searchFree` (version 4). -/
  searchFree : Bool := false
  /-- Each module the header phase loaded through the search path (`headerSearchLoads?`), in `Name.quickLt` order, each
  once; empty when `searchFree` (version 4). -/
  searchLoads : Array Name := #[]
  /-- The process read the toolchain's githash, through the recorder's hook (`toolchainInfo`) or before it was installed
  (`Lean.githashReadUnhooked`): true unless its writer showed otherwise (version 4). -/
  readsGithash : Bool := true
  /-- The readers past the seal that the compile named (`sealedReadsOf`, with `refusedDescriptor.<ext>` for each
  refused descriptor), in `Name.quickLt` order, each once; empty unless `sealedRead`. -/
  sealedReaders : Array Name := #[]
  /-- The views the record holds, in order of tag, each with its `moduleDigest`: the digest of that view's section rows
  (`Contrib.viewBytes`), the answer of an `extra` question through it. -/
  moduleDigest : Array (View × Digest) := #[]
  deriving BEq, Inhabited

/-- A module's contribution record (C2). Every row carries its view (R6), and each view the record lists in
`moduleDigest` has a complete row set: a key a view lacks has no row in it, whatever another view holds. Each section is
sorted by (view tag, key), each key once per view. -/
structure Contrib extends ContribHeader where
  consts : Array ConstRow := #[]
  namespaces : Array (View × Name × NsVisibility) := #[]
  /-- Per (extension, declaration): the digest of the module's entries for that declaration, and what a search of the
  extension's array for it returns. -/
  entries : Array (View × Name × Name × Digest × Selected) := #[]
  /-- Per extension with entries in the view: whether the record answers searches of its array, which a certified sorted
  map gave. Every such extension is here but those whose policy says `moduleEntries := false`, no process's sorted map;
  so an extension that a view does not list has no entry there, and one listed `false` answers no search, a miss
  included. A toolchain module outside the compiler's identity lists none: `Answer.outside` binds its bytes. -/
  arrays : Array (View × Name × Bool) := #[]
  /-- Per (extension, namespace): the digest of the module's scoped entries for that namespace. -/
  scopedEntries : Array (View × Name × Name × Digest) := #[]
  /-- Per extension: the digest of the module's entries. -/
  modEntries : Array (View × Name × Digest) := #[]
  /-- Per (extension, key words): the digest of the module's entries at that index key. -/
  index : Array (View × Name × Array UInt64 × Digest) := #[]
  /-- Per class: the digest of the module's instances of it. -/
  instances : Array (View × Name × Digest) := #[]
  code : Array (View × Name × Digest) := #[]
  /-- Per specialization key (two words): the digest of the module's entry. -/
  spec : Array (View × Array UInt64 × Digest) := #[]
  whole : Array (View × Name × Digest) := #[]
  /-- The digest of the module's cross-module compiler tables, less the derived constants of its own declarations;
  no row in a view where they are empty (C1 R2). -/
  tables : Array (View × Digest) := #[]
  /-- The module's `[init]` declarations, per view: each declaration with its initializer (anonymous for an `IO Unit`
  initializer), their digests (in the `ir` view the digests of their IR declarations, in the others their node
  digests; `Digest.absent` where there is none), and whether the declaration is `meta` (its IR phases are not
  `runtime`), in order of declaration. -/
  inits : Array (View × Name × Name × Digest × Digest × Bool) := #[]
  /-- The digest of the module's header. -/
  header : Array (View × Digest) := #[]
  byCommand : Array CommandDelta := #[]
  deriving BEq, Inhabited

/-- A set of names, each by its `Name.hash`: the hashes in ascending order, each once, 8 bytes each (`Enc.u64`). A name
that is not in it is not in the set; one that is may be another name of the same hash. -/
structure NameHashes where
  bytes : ByteArray := .empty
  deriving BEq, Inhabited

def NameHashes.ofNames (names : Array Name) : NameHashes := Id.run do
  let mut e : Enc := {}
  let mut last? : Option UInt64 := none
  for h in (names.map (·.hash)).qsort (· < ·) do
    unless last? == some h do e := e.u64 h
    last? := some h
  return ⟨e.buf⟩

def NameHashes.size (s : NameHashes) : Nat := s.bytes.size / 8

/-- The `i`th hash, from 0, of the `size` there are. -/
def NameHashes.get (s : NameHashes) (i : Nat) : UInt64 :=
  let b (k : Nat) : UInt64 := s.bytes[8 * i + k]!.toUInt64
  b 0 ||| (b 1 <<< 8) ||| (b 2 <<< 16) ||| (b 3 <<< 24) ||| (b 4 <<< 32) ||| (b 5 <<< 40) ||| (b 6 <<< 48) |||
    (b 7 <<< 56)

/-- The place of `h` among the hashes, by binary search over `[lo, hi)`. Each step halves `hi - lo`, and `size` is below
2^64, so 64 steps (`fuel`) always end the search. Recursion on `fuel`, as `while` (`Lean.Loop`) is not imported here. -/
def NameHashes.find? (s : NameHashes) (h : UInt64) : Option Nat :=
  go 64 0 s.size
where
  go : Nat → Nat → Nat → Option Nat
    | 0, _, _ => none
    | fuel + 1, lo, hi =>
      if lo < hi then
        let mid := (lo + hi) / 2
        let x := s.get mid
        if x == h then some mid
        else if x < h then go fuel (mid + 1) hi
        else go fuel lo mid
      else none

def NameHashes.contains (s : NameHashes) (h : UInt64) : Bool := (s.find? h).isSome

/-- What the import compares of each declaration that a header lists (`Merge`), as an importer of either kind sees it: a
`module` file loads the exported view, where a theorem is an axiom, and another file the module's own view (`plain` or
`private`). -/
structure HeadMerges where
  /-- A byte per hash of `ContribHead.declared`, in its order. Bits 0 and 1: the kind in the own view, as its tag or 0
  for `other`. Bits 2 to 4: the tag in the exported view, 0 when that view does not have it. Bit 5: `arities` has its
  byte. Bit 6: its views state other types, so its arity is not known. Bit 7: the header does not say what the import
  compares of it, and bits 0 and 1 are 0; a reader takes it from the record's `consts`. -/
  kinds : ByteArray := .empty
  /-- `statementSize` bytes per hash whose own kind is not `other`: `Merge.key` (`Enc.digest`), the place of the
  statement's head constant in `heads` (2 bytes, the lower first; `noHead` for none) and its number of arguments. -/
  statements : ByteArray := .empty
  /-- `Merge.propArity?` of each hash with bit 5. -/
  arities : ByteArray := .empty
  /-- The constants that the exported or own axioms' statements start with (`Merge.head?`). -/
  heads : NameHashes := {}
  deriving BEq, Inhabited

namespace HeadMerges

def statementSize : Nat := 19
def noHead : Nat := 0xffff
def arityBit : UInt8 := 32
def noArityBit : UInt8 := 64
def unsaidBit : UInt8 := 128

/-- What a header says of one declaration (`HeadMerges.get`). -/
structure Row where
  /-- Whether the rest says what the import compares of it. -/
  said : Bool
  own : MergeKind := .other
  /-- `none` when the exported view does not have it. -/
  exported? : Option MergeKind := none
  key : Digest := Digest.absent
  head? : Option (UInt64 × Nat) := none
  propArity? : Option Nat := none
  deriving Inhabited

/-- What the header says of the `i`th declaration. It counts the statements and arities before it, so a reader that
wants them all should not ask one by one. -/
def get (m : HeadMerges) (i : Nat) : Row := Id.run do
  let k := m.kinds[i]!
  let mut (statement, arity) := (0, 0)
  for j in [0:i] do
    let x := m.kinds[j]!
    if x &&& 3 != 0 then statement := statement + 1
    if x &&& arityBit != 0 then arity := arity + 1
  let tag := (k >>> 2) &&& 7
  let row : Row := {
    said := k &&& unsaidBit == 0, own := (MergeKind.ofTag? (k &&& 3)).getD .other
    exported? := if tag == 0 then none else some ((MergeKind.ofTag? tag).getD .other)
    propArity? := if k &&& arityBit == 0 then none else some m.arities[arity]!.toNat }
  if k &&& 3 == 0 then return row
  let start := statementSize * statement
  let word (at_ : Nat) : UInt64 := (NameHashes.mk (m.statements.extract (start + at_) (start + at_ + 8))).get 0
  let place := m.statements[start + 16]!.toNat + 256 * m.statements[start + 17]!.toNat
  return {row with
    key := ⟨word 0, word 8⟩
    head? := if place == noHead then none else some (m.heads.get place, m.statements[start + 18]!.toNat) }

end HeadMerges


/-- The start of a contribution record, which `Contrib.decodeHead?` reads without the sections: enough for a reader
that asks what the module imports, which files it gave, whether it can declare a name, and whether the import refuses
that beside another module's declaration. -/
structure ContribHead extends ContribHeader where
  /-- The names with the kernel bit in a `consts` row of any view (`Contrib.declared`). -/
  declared : NameHashes
  /-- What the import compares of each of them (`Contrib.merges`). -/
  merges : HeadMerges
  /-- The declarations of the `inits` rows of any view (`Contrib.initialized`). -/
  initialized : NameHashes
  /-- The extensions whose searches the record does not answer in some view (`Contrib.unsearched`). -/
  unsearched : NameHashes
  deriving BEq, Inhabited

/-- Version 3 gave each `entries` row its `Selected`, and each view its `arrays`; version 4 the header's `searchFree`,
`searchLoads` and `readsGithash`; version 5 the header's `declared` and `initialized`; version 6 its `unsearched`;
version 9 its `merges`, and the compiled names and the header of the IR part in the `ir` view. Versions 7 and 8 had one of
the two each, in private builds alone. -/
def Contrib.version : Nat := 9

def Contrib.magic : ByteArray := "QCTB".toUTF8

/-- The version of a `.qcontrib` record (`recordVersion?`). -/
def Contrib.version? (bytes : ByteArray) : Option Nat := recordVersion? Contrib.magic bytes

/-- The `moduleDigest` of view `v`, if the record holds that view. -/
def ContribHeader.moduleDigest? (c : ContribHeader) (v : View) : Option Digest :=
  (c.moduleDigest.find? (·.1 == v)).map (·.2)

def Contrib.declared (c : Contrib) : NameHashes :=
  .ofNames <| c.consts.filterMap fun r => if r.kinds &&& 1 != 0 then some r.name else none

/-- `ContribHead.merges` for the hashes `declared` (`c.declared`), from the `consts` rows. What the bytes cannot hold
is left unsaid: two names of one hash, a constant that one view merges and the other does not (a definition that the
exported view shows as an axiom), a view that states it otherwise, a number that is too large. -/
def Contrib.mergesOf (c : Contrib) (declared : NameHashes) : HeadMerges := Id.run do
  let mut rows : Std.HashMap UInt64 (Option Merge × Option Merge × Bool) := .emptyWithCapacity declared.size
  let mut stated := #[]
  for r in c.consts do
    if r.kinds &&& 1 == 0 then continue
    let m := r.merge?.getD {}
    if let some (p, _) := m.head? then stated := stated.push p
    let (own?, exported?, odd) := (rows.get? r.name.hash).getD (none, none, false)
    rows := rows.insert r.name.hash <| match r.view with
      | .exported => (own?, some m, odd || exported?.isSome)
      | .ir => (own?, exported?, true)
      | _ => (some m, exported?, odd || own?.isSome)
  let heads := NameHashes.ofNames stated
  let mut kinds := ByteArray.empty
  let mut statements : Enc := {}
  let mut arities := ByteArray.empty
  for i in [0:declared.size] do
    let (own?, exported?, odd) := (rows.get? (declared.get i)).getD (none, none, true)
    let own := own?.getD {}
    let exported := exported?.getD own
    let tag : UInt8 := (exported?.elim 0 (·.kind.tag)) <<< 2
    let arity? := own.propArity? <|> exported.propArity?
    -- a theorem's row has no arity, for none states `Prop`
    let arityBits : UInt8 := match arity? with
      | none => 0
      | some n =>
        if odd || n ≥ 256 || (own?.isSome && own.kind != .thm && own.propArity? != exported.propArity?) then
          HeadMerges.noArityBit else HeadMerges.arityBit
    if arityBits == HeadMerges.arityBit then arities := arities.push (arity?.getD 0).toUInt8
    let head? := own.head? <|> exported.head?
    let place? : Option (Nat × Nat) := match head? with
      | none => some (HeadMerges.noHead, 0)
      | some (p, n) => do
        let k ← heads.find? p.hash
        guard (k < HeadMerges.noHead && n < 256)
        return (k, n)
    let said := !odd && own?.isSome && (own.kind == .other) == (exported.kind == .other) && own.key == exported.key &&
      (exported.kind == .thm || exported.head? == head?) && place?.isSome
    if !said then
      kinds := kinds.push (HeadMerges.unsaidBit ||| tag ||| arityBits)
      continue
    let ownKind : UInt8 := if own.kind == .other then 0 else own.kind.tag
    kinds := kinds.push (ownKind ||| tag ||| arityBits)
    if ownKind != 0 then
      let (k, n) := place?.getD (HeadMerges.noHead, 0)
      statements := statements.digest own.key |>.u8 (k % 256).toUInt8 |>.u8 (k / 256).toUInt8 |>.u8 n.toUInt8
  return {kinds, statements := statements.buf, arities, heads}

def Contrib.merges (c : Contrib) : HeadMerges := c.mergesOf c.declared

def Contrib.initialized (c : Contrib) : NameHashes := .ofNames <| c.inits.map (·.2.1)

def Contrib.unsearched (c : Contrib) : NameHashes :=
  .ofNames <| c.arrays.filterMap fun (_, x, answered) => if answered then none else some x

/-- The start of `c`, as `Contrib.decodeHead?` reads it from `c`'s bytes. -/
def Contrib.head (c : Contrib) : ContribHead :=
  let declared := c.declared
  { toContribHeader := c.toContribHeader, declared, merges := c.mergesOf declared, initialized := c.initialized
    unsearched := c.unsearched }

/-- Every name the sections refer to. -/
def Contrib.sectionNames (c : Contrib) : Array Name :=
  let ns := c.consts.map (·.name) ++ c.consts.filterMap (fun r => (r.merge? >>= (·.head?)).map (·.1)) ++
    c.namespaces.map (·.2.1)
  let ns := c.entries.foldl (fun acc (_, x, y, _) => acc.push x |>.push y) ns
  let ns := c.scopedEntries.foldl (fun acc (_, x, y, _) => acc.push x |>.push y) ns
  let ns := ns ++ c.modEntries.map (·.2.1) ++ c.index.map (·.2.1) ++ c.instances.map (·.2.1) ++ c.code.map (·.2.1) ++
    c.whole.map (·.2.1) ++ c.arrays.map (·.2.1)
  let ns := c.inits.foldl (fun acc (_, n, f, _) => acc.push n |>.push f) ns
  c.byCommand.foldl (fun acc d => d.rows.foldl (fun acc r => acc ++ r.names) acc) ns

/-- The bytes `moduleDigest` covers for view `v`, in `Enc`'s encoding: `v`'s tag (`Enc.u8`); then, for each section in
the order of `Contrib`'s fields from `consts` to `header`, the count of `v`'s rows in it (`Enc.uvar`) and each of those
rows in the section's order, without its view tag, names written whole (`Enc.name`, not as ids of the name table) and
digests as `Enc.digest` (the high, then the low 64 bits, each `Enc.u64`): `consts` (name, kinds byte (`Enc.u8`), the
`semantic`, `exact`, `value` and `sig` digests, `Merge.encode`), `namespaces` (name, visibility tag (`Enc.u8`)), `entries`
(extension, declaration, digest, its `Selected` as `Enc.selected`), `arrays` (extension, whether searches of it are
answered as `Enc.bool`), `scopedEntries` (extension, namespace, digest), `modEntries` (extension, digest), `index`
(extension, its words (`Enc.uvar` count, each `Enc.u64`), digest), `instances` (class, digest), `code` (name, digest),
`spec` (its words, as `index`'s, digest), `whole` (extension, digest), `tables` (digest), `inits` (declaration,
initializer, their two digests, `meta` as `Enc.bool`), `header` (digest). Not `byCommand`, whose command indices move
with every command added before them in any view, and which no importer reads (R4): an exported view's digest must not
move with a private declaration's command. -/
def Contrib.viewBytes (c : Contrib) (v : View) : ByteArray :=
  let rows {α : Type} (xs : Array α) (view : α → View) : Array α := xs.filter (view · == v)
  (({} : Enc).u8 v.tag
    |>.varray (rows c.consts (·.view)) (fun e r => Merge.encode Enc.name (e.name r.name |>.u8 r.kinds
      |>.digest r.semantic |>.digest r.exact |>.digest r.value |>.digest r.sig) r.merge?)
    |>.varray (rows c.namespaces (·.1)) (fun e (_, n, vis) => e.name n |>.u8 vis.tag)
    |>.varray (rows c.entries (·.1)) (fun e (_, x, y, d, s) => e.name x |>.name y |>.digest d |>.selected s)
    |>.varray (rows c.arrays (·.1)) (fun e (_, x, b) => e.name x |>.bool b)
    |>.varray (rows c.scopedEntries (·.1)) (fun e (_, x, y, d) => e.name x |>.name y |>.digest d)
    |>.varray (rows c.modEntries (·.1)) (fun e (_, x, d) => e.name x |>.digest d)
    |>.varray (rows c.index (·.1)) (fun e (_, x, w, d) => e.name x |>.varray w Enc.u64 |>.digest d)
    |>.varray (rows c.instances (·.1)) (fun e (_, x, d) => e.name x |>.digest d)
    |>.varray (rows c.code (·.1)) (fun e (_, x, d) => e.name x |>.digest d)
    |>.varray (rows c.spec (·.1)) (fun e (_, w, d) => e.varray w Enc.u64 |>.digest d)
    |>.varray (rows c.whole (·.1)) (fun e (_, x, d) => e.name x |>.digest d)
    |>.varray (rows c.tables (·.1)) (fun e (_, d) => e.digest d)
    |>.varray (rows c.inits (·.1)) (fun e (_, n, f, dn, df, m) => e.name n |>.name f |>.digest dn |>.digest df |>.bool m)
    |>.varray (rows c.header (·.1)) (fun e (_, d) => e.digest d)).buf

/-- Every digest of view `v`'s rows, in `viewBytes`'s order. -/
def Contrib.viewDigests (c : Contrib) (v : View) : Array Digest := Id.run do
  let mut ds : Array Digest := #[]
  for r in c.consts do if r.view == v then ds := ds.push r.semantic |>.push r.exact |>.push r.value |>.push r.sig
  for (w, _, _, d, s) in c.entries do
    if w == v then
      ds := ds.push d
      if let .among winner := s then ds := ds.push winner
  for (w, _, _, d) in c.scopedEntries do if w == v then ds := ds.push d
  for (w, _, d) in c.modEntries do if w == v then ds := ds.push d
  for (w, _, _, d) in c.index do if w == v then ds := ds.push d
  for (w, _, d) in c.instances do if w == v then ds := ds.push d
  for (w, _, d) in c.code do if w == v then ds := ds.push d
  for (w, _, d) in c.spec do if w == v then ds := ds.push d
  for (w, _, d) in c.whole do if w == v then ds := ds.push d
  for (w, d) in c.tables do if w == v then ds := ds.push d
  for (w, _, _, dn, df, _) in c.inits do if w == v then ds := ds.push dn |>.push df
  for (w, d) in c.header do if w == v then ds := ds.push d
  return ds

/-- View `v`'s `moduleDigest`: the digest of its rows (`viewBytes`), or the unvouched marker when any of its rows'
digests is (a value that holds a reference, which `objDigest` cannot see into): the default `extra` item and every
answer built from it then never holds, as an unvouched row's own answers never do. -/
def Contrib.viewDigest (c : Contrib) (v : View) : Digest :=
  if Answer.anyUnvouched (c.viewDigests v) then unvouchedDigest else Digest.ofBytes (c.viewBytes v)

/-- `c` holding views `vs`, each with its `moduleDigest` computed from its rows (`viewDigest`). -/
def Contrib.withViews (c : Contrib) (vs : Array View) : Contrib :=
  let c := { c with moduleDigest := #[] }
  { c with moduleDigest := (vs.qsort (·.tag < ·.tag)).map fun v => (v, c.viewDigest v) }

/-- `c` bound to `outputs`, each part's name and SHA-256, put in order of name: the output binding replaced, nothing
else, so the views' `moduleDigest` stays as it is. -/
def Contrib.rebind (c : Contrib) (outputs : Array (String × ByteArray)) : Contrib :=
  { c with outputs := outputs.qsort (·.1 < ·.1) }

/-- The bytes of `c`. Each field is written as given: a record whose sections are not sorted and unique, whose rows
name a view it does not list, or whose `moduleDigest` is not its views' (`withViews`), encodes to bytes `decode?`
refuses. -/
def Contrib.encode (c : Contrib) : ByteArray :=
  let flags : UInt8 := (if c.isModule then 1 else 0) ||| (if c.isPrelude then 2 else 0) |||
    (if c.sealedRead then 4 else 0) ||| (if c.sealedInternals then 8 else 0) ||| (if c.complete then 16 else 0) |||
    (if c.provenance == .reconstructed then 32 else 0) ||| (if c.searchFree then 64 else 0) |||
    (if c.readsGithash then 128 else 0)
  let names := nameTableOf c.sectionNames
  let ids := nameIds names
  let nid (e : Enc) (n : Name) : Enc := e.uvar ids[n]!
  let declared := c.declared
  let merges := c.mergesOf declared
  let e := ((⟨Contrib.magic⟩ : Enc).uvar Contrib.version).name c.module |>.u8 flags
    |>.varray c.searchLoads Enc.name
    |>.varray c.sealedReaders Enc.name
    |>.varray c.imports (fun e i => e.name i.module |>.u8 ((if i.importAll then 1 else 0) |||
      (if i.isExported then 2 else 0) ||| (if i.isMeta then 4 else 0)))
    |>.varray c.outputs (fun e (p, h) => e.str p |>.bytes h)
    |>.varray c.moduleDigest (fun e (v, d) => e.u8 v.tag |>.digest d)
    |>.bytes declared.bytes |>.bytes merges.kinds |>.bytes merges.statements |>.bytes merges.arities
    |>.bytes merges.heads.bytes |>.bytes c.initialized.bytes |>.bytes c.unsearched.bytes
    |>.nameTable names
    |>.varray c.consts (fun e r => Merge.encode nid ((nid (e.u8 r.view.tag) r.name).u8 r.kinds
      |>.digest r.semantic |>.digest r.exact |>.digest r.value |>.digest r.sig) r.merge?)
    |>.varray c.namespaces (fun e (v, n, vis) => (nid (e.u8 v.tag) n).u8 vis.tag)
    |>.varray c.entries (fun e (v, x, y, d, s) => (nid (nid (e.u8 v.tag) x) y).digest d |>.selected s)
    |>.varray c.arrays (fun e (v, x, b) => (nid (e.u8 v.tag) x).bool b)
    |>.varray c.scopedEntries (fun e (v, x, y, d) => (nid (nid (e.u8 v.tag) x) y).digest d)
    |>.varray c.modEntries (fun e (v, x, d) => (nid (e.u8 v.tag) x).digest d)
    |>.varray c.index (fun e (v, x, w, d) => (nid (e.u8 v.tag) x).varray w Enc.u64 |>.digest d)
    |>.varray c.instances (fun e (v, x, d) => (nid (e.u8 v.tag) x).digest d)
    |>.varray c.code (fun e (v, x, d) => (nid (e.u8 v.tag) x).digest d)
    |>.varray c.spec (fun e (v, w, d) => (e.u8 v.tag).varray w Enc.u64 |>.digest d)
    |>.varray c.whole (fun e (v, x, d) => (nid (e.u8 v.tag) x).digest d)
    |>.varray c.tables (fun e (v, d) => e.u8 v.tag |>.digest d)
    |>.varray c.inits (fun e (v, n, f, dn, df, m) => (nid (nid (e.u8 v.tag) n) f).digest dn |>.digest df |>.bool m)
    |>.varray c.header (fun e (v, d) => e.u8 v.tag |>.digest d)
    |>.varray c.byCommand fun e d => e.uvar d.idx |>.varray d.rows fun e r =>
      e.u8 r.sec.tag |>.u8 r.view.tag |>.varray r.names nid |>.varray r.words Enc.u64 |>.opt r.value Enc.digest
  e.buf

/-- Reads `count` rows with `row`, refusing a row that does not come after the one before it by `cmp`; `what` names
the section. -/
private def Dec.sortedRows {α : Type} (what : String) (cmp : α → α → Ordering) (row : Dec α) : Dec (Array α) := do
  let n ← Dec.uvar
  let mut rows := #[]
  for _ in [0:n] do
    let r ← row
    if let some p := rows.back? then
      match cmp p r with
      | .lt => pure ()
      | .eq => throw s!"{what} holds a key twice"
      | .gt => throw s!"{what} is not sorted by key"
    rows := rows.push r
  return rows

/-- A view tag, which must name one of `views`. -/
private def Dec.view (views : Array View) : Dec View := do
  let t ← Dec.u8
  let some v := View.ofTag? t | throw s!"unknown view {t}"
  unless views.contains v do throw s!"a row of view {v.label}, which the record does not list"
  return v

/-- `Merge.encode`'s row part, its head constant by `name`'s id. -/
private def Dec.merge (name : Dec Nat) : Dec (Option (MergeKind × Digest × Option (Nat × Nat) × Option Nat)) := do
  let t ← Dec.u8
  if t == 0 then return none
  let some kind := MergeKind.ofTag? t | throw s!"unknown merge kind {t}"
  let key ← if kind == .other then pure Digest.absent else Dec.digest
  let head? ← if kind.isAxiom then
      match ← Dec.u8 with
      | 0 => pure none
      | 1 => pure (some (← name, ← Dec.uvar))
      | b => throw s!"unknown option tag {b}"
    else pure none
  let arity ← if kind == .thm then pure 0 else Dec.uvar
  return some (kind, key, head?, if arity == 0 then none else some (arity - 1))

/-- What the `entries` and `arrays` rows of `c` say differently, if anything: a row has a `Selected` exactly when its view
lists its extension's array as one that searches are answered of, and such an array has a row. -/
private def Contrib.arraysMismatch? (c : Contrib) : Option String := Id.run do
  let listed : Std.HashMap (View × Name) Bool := c.arrays.foldl (fun m (v, x, b) => m.insert (v, x) b) {}
  let mut held : Std.HashMap (View × Name) Unit := {}
  for (v, x, y, _, s) in c.entries do
    if (s != .none) != listed.getD (v, x) false then
      return some s!"the entries row of {x} and {y} in view {v.label} is not what the view's arrays say of {x}"
    held := held.insert (v, x) ()
  for (v, x, b) in c.arrays do
    if b && !held.contains (v, x) then return some s!"view {v.label} lists the array of {x}, and no entry of it"
  return none

/-- The names of a header's set, whose order `Contrib.decode?` checks against the sections. -/
private def Dec.nameHashes (what : String) : Dec NameHashes := do
  let bytes ← Dec.bytes
  unless bytes.size % 8 == 0 do throw s!"{what} has {bytes.size} bytes, no whole number of hashes"
  return ⟨bytes⟩

/-- `HeadMerges` of `count` declarations. -/
private def Dec.headMerges (count : Nat) : Dec HeadMerges := do
  let kinds ← Dec.bytes
  let statements ← Dec.bytes
  let arities ← Dec.bytes
  let heads ← Dec.nameHashes "the statements' head constants"
  let mut (stated, withArity) := (0, 0)
  for k in kinds do
    if k &&& 3 != 0 then stated := stated + 1
    if k &&& HeadMerges.arityBit != 0 then withArity := withArity + 1
  unless kinds.size == count && statements.size == HeadMerges.statementSize * stated && arities.size == withArity do
    throw s!"what the import compares of {count} declared names has {kinds.size} kinds, {statements.size} bytes of \
      {stated} statements and {arities.size} of {withArity} arities"
  return {kinds, statements, arities, heads}

private def Dec.contribHead : Dec ContribHead := do
  Dec.recordStart Contrib.magic ".qcontrib" Contrib.version
  let module ← Dec.name
  let flags ← Dec.u8
  let mut searchLoads : Array Name := #[]
  for _ in [0:(← Dec.uvar)] do
    let n ← Dec.name
    if let some p := searchLoads.back? then
      unless Name.quickLt p n do throw "the search loads are not in Name.quickLt order, or one is twice"
    searchLoads := searchLoads.push n
  if flags &&& 64 != 0 && !searchLoads.isEmpty then throw "a searchFree record names search loads"
  let mut sealedReaders : Array Name := #[]
  for _ in [0:(← Dec.uvar)] do
    let n ← Dec.name
    if let some p := sealedReaders.back? then
      unless Name.quickLt p n do throw "the sealed readers are not in Name.quickLt order, or one is twice"
    sealedReaders := sealedReaders.push n
  let mut imports : Array Import := #[]
  for _ in [0:(← Dec.uvar)] do
    let m ← Dec.name
    let b ← Dec.u8
    unless b &&& ~~~7 == 0 do throw s!"the import of {m} has unknown flag bits {b}"
    imports := imports.push
      { module := m, importAll := b &&& 1 != 0, isExported := b &&& 2 != 0, isMeta := b &&& 4 != 0 }
  let outputs ← Dec.sortedRows "the output binding" (fun (a b : String × ByteArray) => compare a.1 b.1) do
    return (← Dec.str, ← Dec.bytesOf 32 "an output's SHA-256")
  let views ← Dec.sortedRows "the views" (fun (a b : View × Digest) => compare a.1.tag b.1.tag) do
    let t ← Dec.u8
    let some v := View.ofTag? t | throw s!"unknown view {t}"
    return (v, ← Dec.digest)
  let declared ← Dec.nameHashes "the declared names"
  let merges ← Dec.headMerges declared.size
  return {
    module, imports, outputs, moduleDigest := views, sealedReaders
    isModule := flags &&& 1 != 0, isPrelude := flags &&& 2 != 0, sealedRead := flags &&& 4 != 0,
    sealedInternals := flags &&& 8 != 0, complete := flags &&& 16 != 0,
    provenance := if flags &&& 32 != 0 then .reconstructed else .compiled,
    searchFree := flags &&& 64 != 0, searchLoads, readsGithash := flags &&& 128 != 0
    declared, merges, initialized := ← Dec.nameHashes "the initialized names"
    unsearched := ← Dec.nameHashes "the unsearched extensions" }

private def Contrib.decodeM : Dec Contrib := do
  let head ← Dec.contribHead
  let vs := head.moduleDigest.map (·.1)
  let names ← Dec.nameTable
  let nm (i : Nat) : Name := names[i]!
  let nid := Dec.nameId names.size
  let vw := Dec.view vs
  let consts ← Dec.sortedRows "consts"
    (fun (a b : View × Nat × UInt8 × Digest × Digest × Digest × Digest ×
        Option (MergeKind × Digest × Option (Nat × Nat) × Option Nat)) =>
      (compare a.1.tag b.1.tag).then (compare a.2.1 b.2.1)) do
    let v ← vw
    let n ← nid
    let kinds ← Dec.u8
    unless kinds &&& ~~~3 == 0 do throw s!"a consts row has unknown kind bits {kinds}"
    let semantic ← Dec.digest
    let exact ← Dec.digest
    let value ← Dec.digest
    let sig ← Dec.digest
    let merge? ← Dec.merge nid
    let kernel := kinds &&& 1 != 0
    unless kernel == merge?.isSome do
      throw "a consts row says what the import compares of it exactly when it has the kernel bit"
    -- an answer about a name finds its kernel declarers through their digests, so a row without one would hide its own
    if kernel && (semantic == .absent || exact == .absent || value == .absent || sig == .absent) then
      throw "a consts row has the kernel bit and lacks a digest"
    return (v, n, kinds, semantic, exact, value, sig, merge?)
  let namespaces ← Dec.sortedRows "namespaces"
    (fun (a b : View × Nat × NsVisibility) => (compare a.1.tag b.1.tag).then (compare a.2.1 b.2.1)) do
    let v ← vw
    let n ← nid
    let t ← Dec.u8
    let some vis := NsVisibility.ofTag? t | throw s!"unknown visibility {t}"
    return (v, n, vis)
  let pairs (what : String) : Dec (Array (View × Nat × Nat × Digest)) :=
    Dec.sortedRows what
      (fun a b => (compare a.1.tag b.1.tag).then <| (compare a.2.1 b.2.1).then (compare a.2.2.1 b.2.2.1)) do
      return (← vw, ← nid, ← nid, ← Dec.digest)
  let singles (what : String) : Dec (Array (View × Nat × Digest)) :=
    Dec.sortedRows what (fun a b => (compare a.1.tag b.1.tag).then (compare a.2.1 b.2.1)) do
      return (← vw, ← nid, ← Dec.digest)
  let perView (what : String) : Dec (Array (View × Digest)) :=
    Dec.sortedRows what (fun a b => compare a.1.tag b.1.tag) do
      return (← vw, ← Dec.digest)
  let entries ← Dec.sortedRows "entries"
    (fun (a b : View × Nat × Nat × Digest × Selected) =>
      (compare a.1.tag b.1.tag).then <| (compare a.2.1 b.2.1).then (compare a.2.2.1 b.2.2.1)) do
    return (← vw, ← nid, ← nid, ← Dec.digest, ← Dec.selected)
  let arrays ← Dec.sortedRows "arrays"
    (fun (a b : View × Nat × Bool) => (compare a.1.tag b.1.tag).then (compare a.2.1 b.2.1)) do
    let v ← vw
    let x ← nid
    let b ← Dec.u8
    unless b ≤ 1 do throw s!"an arrays row's flag is {b}"
    return (v, x, b == 1)
  let scopedEntries ← pairs "scopedEntries"
  let modEntries ← singles "modEntries"
  let index ← Dec.sortedRows "index"
    (fun (a b : View × Nat × Array UInt64 × Digest) =>
      (compare a.1.tag b.1.tag).then <| (compare a.2.1 b.2.1).then (cmpArrays compare a.2.2.1 b.2.2.1)) do
    return (← vw, ← nid, ← Dec.words, ← Dec.digest)
  let instances ← singles "instances"
  let code ← singles "code"
  let spec ← Dec.sortedRows "spec"
    (fun (a b : View × Array UInt64 × Digest) => (compare a.1.tag b.1.tag).then (cmpArrays compare a.2.1 b.2.1)) do
    let v ← vw
    let w ← Dec.words
    unless w.size == 2 do throw s!"a spec key has {w.size} words, not 2"
    return (v, w, ← Dec.digest)
  let whole ← singles "whole"
  let tables ← perView "tables"
  let inits ← Dec.sortedRows "inits"
    (fun (a b : View × Nat × Nat × Digest × Digest × Bool) => (compare a.1.tag b.1.tag).then (compare a.2.1 b.2.1)) do
    let v ← vw
    let n ← nid
    let f ← nid
    let dn ← Dec.digest
    let df ← Dec.digest
    let m ← Dec.u8
    unless m ≤ 1 do throw s!"an inits row's meta flag is {m}"
    return (v, n, f, dn, df, m == 1)
  let header ← perView "header"
  let mut byCommand : Array CommandDelta := #[]
  for _ in [0:(← Dec.uvar)] do
    let idx ← Dec.uvar
    if let some p := byCommand.back? then
      unless p.idx < idx do throw "byCommand is not in order of command index"
    let rows ← Dec.sortedRows s!"command {idx}'s delta"
      (fun (a b : Section × View × Array Nat × Array UInt64 × Option Digest) =>
        (compare a.1.tag b.1.tag).then <| (compare a.2.1.tag b.2.1.tag).then <|
          (cmpArrays compare a.2.2.1 b.2.2.1).then (cmpArrays compare a.2.2.2.1 b.2.2.2.1)) do
      let t ← Dec.u8
      let some s := Section.ofTag? t | throw s!"unknown section {t}"
      let v ← vw
      let n ← Dec.uvar
      let mut ns := #[]
      for _ in [0:n] do ns := ns.push (← nid)
      return (s, v, ns, ← Dec.words, ← Dec.optDigest)
    if rows.isEmpty then throw s!"command {idx} has an empty delta"
    byCommand := byCommand.push
      { idx, rows := rows.map fun (sec, view, ns, words, value) => { sec, view, names := ns.map nm, words, value } }
  Dec.done
  let c : Contrib := {
    toContribHeader := head.toContribHeader
    consts := consts.map fun (view, n, kinds, semantic, exact, value, sig, m?) =>
      { view, name := nm n, kinds, semantic, exact, value, sig
        merge? := m?.map fun (kind, key, head?, propArity?) =>
          { kind, key, head? := head?.map fun (p, n) => (nm p, n), propArity? } },
    namespaces := namespaces.map fun (v, n, vis) => (v, nm n, vis),
    entries := entries.map fun (v, x, y, d, s) => (v, nm x, nm y, d, s),
    arrays := arrays.map fun (v, x, b) => (v, nm x, b),
    scopedEntries := scopedEntries.map fun (v, x, y, d) => (v, nm x, nm y, d),
    modEntries := modEntries.map fun (v, x, d) => (v, nm x, d),
    index := index.map fun (v, x, w, d) => (v, nm x, w, d),
    instances := instances.map fun (v, x, d) => (v, nm x, d),
    code := code.map fun (v, x, d) => (v, nm x, d),
    whole := whole.map fun (v, x, d) => (v, nm x, d),
    inits := inits.map fun (v, n, f, dn, df, m) => (v, nm n, nm f, dn, df, m),
    spec, tables, header, byCommand }
  checkNamesUsed names c.sectionNames
  if let some e := c.arraysMismatch? then throw e
  unless c.declared == head.declared do throw "the header's declared names are not those of the consts rows"
  unless c.mergesOf head.declared == head.merges do
    throw "what the header says the import compares is not what the consts rows say"
  unless c.initialized == head.initialized do throw "the header's initialized names are not those of the inits rows"
  unless c.unsearched == head.unsearched do throw "the header's unsearched extensions are not those of the arrays rows"
  for (v, d) in head.moduleDigest do
    unless c.viewDigest v == d do throw s!"the moduleDigest of view {v.label} is not its rows' digest"
  return c

/-- Reads the bytes `Contrib.encode` writes, refusing any others: another magic or version, a record over 256 MiB, a
view's `moduleDigest` that is not the digest of its rows, a header's set of names that is not its rows', a row of a view
the record does not list, a section out of order or with a key twice in a view, sealed readers out of order or twice, a
tag or flag byte the format does not define (a view, a visibility, a section, a name component, an option, a constant's
kinds bit other than 1 and 2), search loads beside `searchFree` or out of order, and trailing bytes. -/
def Contrib.decode? (bytes : ByteArray) : Except String Contrib :=
  Dec.run Contrib.decodeM bytes

/-- The start of a contribution record, read from the start of its bytes, where `Contrib.encode` writes it, so that a
prefix of the record that holds it is enough: how Lake walks a closure and finds the toolchain modules a compile loads
without reading a record's sections or an `.olean`. It checks nothing against the sections. -/
def Contrib.decodeHead? (bytes : ByteArray) : Except String ContribHead := Dec.run Dec.contribHead bytes

/-- The module and the direct imports a contribution record names (`Contrib.decodeHead?`). -/
def Contrib.decodeImports? (bytes : ByteArray) : Except String (Name × Array Import) :=
  (Contrib.decodeHead? bytes).map fun h => (h.module, h.imports)

/-- The `allConsts` item of view `v` of `c` (C1 row 13): every constant of the view with a `semantic` digest, in the
record's order, with its `semantic` and `exact` digests; `none` when the view has none (R2). `Contrib.items` gives it, and
the trace writer answers a toolchain module's `allConsts` with it from the toolchain's record of the module. -/
def Contrib.allConstsItem? (c : Contrib) (v : View) : Option Digest :=
  let rows := c.consts.filter fun r => r.view == v && r.semantic != .absent
  if rows.isEmpty then none else some (Answer.allConstsItem (rows.map fun r => (r.name, r.semantic, r.exact)))

/-- `q` as `Contrib.items` keys it: its kind, key and field, whatever its selector, which chooses the view the item
comes from (R6) rather than the item. An `entry` question's field `none` or `providers` chooses which holders count (C1
row 4), never the item, so its key has none; `mapFind` and `mapContains` are items of their own. -/
def Question.itemKey (q : Question) : Question :=
  { q with selector := .closure, field := if q.kind == .entry && q.field == .providers then .none else q.field }

/-- The key under which a view holds the unvouched marker when it has an array of extension `ext` that the record does
not answer searches of (`Contrib.arrays`). Each `mapFind` and `mapContains` question of `ext` reads it beside its own
key, so that a declaration such an array may hold is not taken as absent from it. No compile asks it. -/
def mapSupportKey (ext : Name) : Question :=
  { kind := .entry, names := #[ext, .anonymous], field := .mapFind }

/-- Each question view `v` of `c` holds an item under, with the item, keyed by `Question.itemKey`: what `c` gives the
answer of each question that `Question.combine` answers (C1, R2: a view with no item under a key gives nothing, and no
other view's row stands in for it). A constant gives each `const` field whose digest it holds and its `resolve` item
(`Answer.resolve` of this module and its kinds); a namespace its `nsItem`, which depends on whether `c`'s effective
import is exported (`isExported`); the `allConsts` item covers every constant of the view with a `semantic` digest and
the `allResolved` item every constant of the view, in `Name.quickLt` order; `extra` gives the view's `moduleDigest` of a
`compiled` record, and its field `decl` each constant's `semantic` digest (its node digest), while a `reconstructed`
record's module is bound by the compile identity or by `Answer.outside`. -/
def Contrib.items (c : Contrib) (v : View) (isExported : Bool) : Array (Question × Digest) := Id.run do
  let consts := c.consts.filter (·.view == v)
  let mut out := #[]
  for r in consts do
    for (f, d) in #[(Field.semantic, r.semantic), (.exact, r.exact), (.value, r.value), (.sig, r.sig)] do
      unless d == .absent do out := out.push ({ kind := .const, names := #[r.name], field := f }, d)
    out := out.push ({ kind := .resolve, names := #[r.name] }, Answer.resolve c.module r.kinds)
  for (w, n, _) in c.namespaces do
    if w == v then out := out.push ({ kind := .ns, names := #[n] }, Answer.nsItem isExported)
  for (w, x, y, d, s) in c.entries do
    if w == v then
      out := out.push ({ kind := .entry, names := #[x, y] }, d)
      let winner? : Option Digest := match s with
        | .none => Option.none
        | .only => some d
        | .among winner => some winner
      if let some winner := winner? then
        out := out.push ({ kind := .entry, names := #[x, y], field := .mapFind }, winner)
          |>.push ({ kind := .entry, names := #[x, y], field := .mapContains }, Answer.mapContains)
  for (w, x, b) in c.arrays do if w == v && !b then out := out.push (mapSupportKey x, unvouchedDigest)
  for (w, x, y, d) in c.scopedEntries do if w == v then out := out.push ({ kind := .scope, names := #[x, y] }, d)
  for (w, x, d) in c.modEntries do
    if w == v then out := out.push ({ kind := .modEntries, names := #[x, c.module] }, d)
  for (w, x, ws, d) in c.index do if w == v then out := out.push ({ kind := .index, names := #[x], words := ws }, d)
  for (w, x, d) in c.instances do if w == v then out := out.push ({ kind := .inst, names := #[x] }, d)
  for (w, x, d) in c.code do if w == v then out := out.push ({ kind := .code, names := #[x] }, d)
  for (w, ws, d) in c.spec do if w == v then out := out.push ({ kind := .spec, words := ws }, d)
  for (w, x, d) in c.whole do if w == v then out := out.push ({ kind := .whole, names := #[x] }, d)
  if let some d := c.allConstsItem? v then out := out.push ({ kind := .allConsts }, d)
  unless consts.isEmpty do
    out := out.push ({ kind := .allResolved }, Answer.allResolvedItem (consts.map fun r => (r.name, r.kinds)))
  for (w, d) in c.tables do if w == v then out := out.push ({ kind := .tables }, d)
  for (w, d) in c.header do if w == v then out := out.push ({ kind := .header, names := #[c.module] }, d)
  if c.provenance == .compiled then
    if let some d := c.moduleDigest? v then out := out.push ({ kind := .extra, names := #[c.module] }, d)
    for r in consts.filter (·.semantic != .absent) do
      out := out.push ({ kind := .extra, names := #[c.module, r.name], field := .decl }, r.semantic)
  return out

/-- The `inits` rows of `c` that the runner of an importer reads (`runInitAttrForMod`): those of view `loadedView`, then
those of view `irView` whose declaration and initializer `loadedView` lacks. -/
def Contrib.initsRows (c : Contrib) (loadedView irView : View) : Array (Name × Name × Digest × Digest × Bool) :=
  let rows (v : View) := (c.inits.filter (·.1 == v)).map fun (_, n, f, dn, df, m) => (n, f, dn, df, m)
  let l := rows loadedView
  if irView == loadedView then l else
    l ++ (rows irView).filter fun r => !l.any fun x => x.1 == r.1 && x.2.1 == r.2.1

/-- C1 row 16 for a contributor all of whose initializers run: in the server, or when its effective `irPhases` are not
`runtime`. For any other the runner asks the phases of each declaration (`getIRPhases`), which the closure decides, not
the record alone (`Lake.Usage.Answerer.gatedInits?`). -/
def Contrib.initsItem? (c : Contrib) (loadedView irView : View) : Option Digest :=
  Answer.initsItem? <| (c.initsRows loadedView irView).map fun (n, f, dn, df, _) => (n, f, dn, df, some true)

/-- The row of `n` in view `v` of `c`, whose rows are in the record's order. -/
def Contrib.constRow? (c : Contrib) (v : View) (n : Name) : Option ConstRow :=
  c.consts.binSearch { view := v, name := n, kinds := 0 } fun a b =>
    a.view.tag < b.view.tag || (a.view.tag == b.view.tag && Name.quickLt a.name b.name)

/-- C1 row 33: the kernel names with declarations that the import refuses together (`checkImportConflicts`), in
`Name.quickLt` order, each with every declarer in import order and what the import compares of it; `Digest.absent` when
there is none, as in every compile that gets as far as its trace. -/
def Answer.importConflicts (conflicts : Array (Name × Array (Name × Merge))) : Digest :=
  if conflicts.isEmpty then .absent
  else Answer.tagged "importConflicts" (·.varray conflicts fun e (n, ds) =>
    e.name n |>.varray ds fun e (m, x) => Merge.encode Enc.name (e.name m) (some x))

/-- The item view `v` of `c` holds under `q`'s key (`Contrib.items`), if any. -/
def Contrib.item? (c : Contrib) (v : View) (isExported : Bool) (q : Question) : Option Digest :=
  let k := q.itemKey
  ((c.items v isExported).find? (·.1 == k)).map (·.2)

/-- `c` for people (`lake usage dump`): a line per header field, import, output part, sealed reader and view, and a
line per row of every section, each with its view, and per `byCommand` row. -/
def Contrib.dumpLines (c : Contrib) : Array String := Id.run do
  let mut out := #[s!"qcontrib version {Contrib.version}", s!"module {c.module}",
    s!"provenance {if c.provenance == .reconstructed then "reconstructed" else "compiled"}", s!"isModule {c.isModule}",
    s!"isPrelude {c.isPrelude}", s!"sealedRead {c.sealedRead}", s!"sealedInternals {c.sealedInternals}",
    s!"complete {c.complete}", s!"searchFree {c.searchFree}", s!"readsGithash {c.readsGithash}",
    s!"declared {c.declared.size}", s!"initialized {c.initialized.size}", s!"unsearched {c.unsearched.size}"]
  for n in c.searchLoads do out := out.push s!"search load {n}"
  for i in c.imports do out := out.push s!"import {i}"
  for (p, h) in c.outputs do out := out.push s!"output {p} {bytesHex h}"
  for n in c.sealedReaders do out := out.push s!"sealed reader {n}"
  for (v, d) in c.moduleDigest do out := out.push s!"view {v.label} moduleDigest {d.hex}"
  for r in c.consts do
    out := out.push s!"const [{r.view.label}] {r.name} {kindsLabel r.kinds}: semantic {r.semantic.hex}, exact {r.exact.hex}, value {r.value.hex}, sig {r.sig.hex}{r.merge?.elim "" fun m => ", merge " ++ m.text}"
  for (v, n, vis) in c.namespaces do
    out := out.push s!"namespace [{v.label}] {n} {if vis == .public then "public" else "private"}"
  for (v, x, y, d, s) in c.entries do
    let searched := match s with
      | .none => ""
      | .only => ", search returns it"
      | .among winner => s!", search returns {winner.hex} of several"
    out := out.push s!"entry [{v.label}] {x} {y}: {d.hex}{searched}"
  for (v, x, b) in c.arrays do
    out := out.push s!"arrays [{v.label}] {x}: searches {if b then "answered" else "not answered"}"
  for (v, x, y, d) in c.scopedEntries do out := out.push s!"scoped [{v.label}] {x} {y}: {d.hex}"
  for (v, x, d) in c.modEntries do out := out.push s!"modEntries [{v.label}] {x}: {d.hex}"
  for (v, x, w, d) in c.index do out := out.push s!"index [{v.label}] {x} {w}: {d.hex}"
  for (v, x, d) in c.instances do out := out.push s!"instances [{v.label}] {x}: {d.hex}"
  for (v, x, d) in c.code do out := out.push s!"code [{v.label}] {x}: {d.hex}"
  for (v, w, d) in c.spec do out := out.push s!"spec [{v.label}] {w}: {d.hex}"
  for (v, x, d) in c.whole do out := out.push s!"whole [{v.label}] {x}: {d.hex}"
  for (v, d) in c.tables do out := out.push s!"tables [{v.label}]: {d.hex}"
  for (v, n, f, dn, df, m) in c.inits do
    out := out.push s!"init [{v.label}] {n} {f}{if m then " (meta)" else ""}: {dn.hex} {df.hex}"
  for (v, d) in c.header do out := out.push s!"header [{v.label}]: {d.hex}"
  for d in c.byCommand do
    for r in d.rows do
      out := out.push s!"command {d.idx} sets [{r.view.label}] section {r.sec.tag} {r.names} {r.words}: {r.value.elim "removed" (·.hex)}"
  return out

end Lean.ModuleUsage
