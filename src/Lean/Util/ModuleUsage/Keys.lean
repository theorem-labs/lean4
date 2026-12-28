/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.Trace
public section

/-!
A compile's key record, the `.qkeys` file (`lean --qkeys`; LINUX-2693): the keys of the questions the compile asked of
its imports, each once, without the command that asked, and without an answer but for a namespace's (`Keys.nsAnswer?`):
many modules can add to one namespace, so a module that comes or goes seldom changes what a reader of it saw. Lake
compares two contribution records of an import and asks this record whether the compile read a key that differs
(`Keys.asks`); a `.qtrace` holds the same questions with their answers (`Trace`).

A key is held as the 64-bit hash of its name (`Name.hash`). Two names with one hash make `asks` say yes for a key the
compile did not read, which costs a compile; no hash makes it say no for one it did.

Version 1, in `Enc`'s encoding: the magic `QKEY`; the version; the SHA-256 of the bytes from the public namespaces to
the end (32 bytes, no length); the module's name; the compile identity (`Enc.bytes`, 32 bytes); the runtime digest
(`Enc.opt` of `Enc.bytes`, 32 bytes); `searchFree` (`Enc.bool`); the flags, as in a `.qtrace`; the public and the
private namespaces; and the sections (`Enc.varray`), each its shapes, its first name and its keys. A list of keys or
namespaces is `Enc.bytes`: eight bytes each, little-endian, in increasing order, each once. Two compiles of the same
inputs write the same bytes.
-/

namespace Lean.ModuleUsage

/-- Which questions a section's keys stand for: those of `kind`, `field` and `selector` whose key is the section's, with
`suffix` (when not empty) added to it as one more name component. A name that the compiler derives from every constant
it compiles (`derivedSuffixes`) is asked this way, so that the compile neither builds nor stores it. -/
structure KeyShape where
  kind : QKind
  field : Field := .none
  selector : Selector := .closure
  suffix : String := ""
  deriving BEq, Hashable, Inhabited, Repr

/-- The hashes of the keys that the compile asked of each of `shapes`. -/
structure KeySection where
  shapes : Array KeyShape
  /-- The first name of the questions whose key is a pair led by an extension (`QKind.keyedByExtension`), else
  anonymous. -/
  ext : Name := .anonymous
  keys : ByteArray
  deriving BEq, Inhabited

/-- A compile's key record. -/
structure Keys where
  module : Name
  /-- The compile identity (C3), 32 bytes. -/
  identity : ByteArray
  /-- As `Trace.runtimeDigest`. -/
  runtimeDigest : Option ByteArray
  /-- As `Trace.searchFree`. -/
  searchFree : Bool := false
  /-- As `Trace.flags`, but for three `io` details that only a full recording's answers find: an import whose parts
  hold no digests or no list of names (`no digests`, `no provides`), which was compiled without records, so that it has
  no contribution record to compare; toolchain data the compile did not load (`no own data`), which the compile
  identity or `outsideRow?` binds; and a toolchain module without a row in the manifest (`outsideRow?`). -/
  flags : Array (TraceFlag × String) := #[]
  /-- The hashes of the namespaces the compile asked about (`ns`) that its imports hold as public, and as private. A
  namespace in neither was absent. A hash that two of them with different answers share is in both. -/
  nsPublic : ByteArray := .empty
  nsPrivate : ByteArray := .empty
  sections : Array KeySection
  deriving BEq, Inhabited

/-- The kinds whose first name is an extension, which a section names once for all its keys. -/
def QKind.keyedByExtension : QKind → Bool
  | .entry | .scope | .modEntries => true
  | _ => false

/-- The first name of the section that holds question `q`, and `q`'s key there. A question without a key has key 0; one
with two names of the same sort, or with words, mixes them. -/
def Question.sectionKey (q : Question) : Name × UInt64 :=
  if q.kind.keyedByExtension then (q.names[0]?.getD Name.anonymous, (q.names[1]?.getD Name.anonymous).hash)
  else
    let ns := match q.names with
      | #[] => 0
      | #[n] => n.hash
      | ns => ns.foldl (fun h n => mixHash h n.hash) 7
    (Name.anonymous, if q.words.isEmpty then ns else q.words.foldl mixHash ns)

/-- The hashes `hs` as a section holds them. -/
def keyBytes (hs : Array UInt64) : ByteArray :=
  ((hs.qsort (· < ·)).eraseReps.foldl (fun e h => e.u64 h) ({} : Enc)).buf

/-- Key `i` of a section's `keys`. -/
def keyAt (keys : ByteArray) (i : Nat) : UInt64 :=
  let b (k : Nat) : UInt64 := (keys.get! (8 * i + k)).toUInt64 <<< (8 * k).toUInt64
  b 0 ||| b 1 ||| b 2 ||| b 3 ||| b 4 ||| b 5 ||| b 6 ||| b 7

/-- Whether a section's `keys` hold `h`. -/
def hasKey (keys : ByteArray) (h : UInt64) : Bool := Id.run do
  let mut lo := 0
  let mut hi := keys.size / 8
  -- each step halves `hi - lo`, which is below 2^64
  for _ in [0:65] do
    if lo ≥ hi then return false
    let mid := (lo + hi) / 2
    let k := keyAt keys mid
    if k == h then return true
    if k < h then lo := mid + 1 else hi := mid
  return false

/-- Whether section `s` holds question `q`, whose `Question.sectionKey` is `(ext, h)`. -/
def KeySection.asks (s : KeySection) (q : Question) (ext : Name) (h : UInt64) : Bool :=
  s.ext == ext && s.shapes.any fun x =>
    x.kind == q.kind && x.field == q.field && x.selector == q.selector &&
      if x.suffix.isEmpty then hasKey s.keys h
      else match q.names with
        | #[.str p sfx] => sfx == x.suffix && hasKey s.keys p.hash
        | _ => false

/-- Whether the compile asked `q`; possibly true for a question it did not ask, never false for one it did. -/
def Keys.asks (k : Keys) (q : Question) : Bool :=
  let (ext, h) := q.sectionKey
  k.sections.any (·.asks q ext h)

/-- The answer to `ns` of `n`, for a namespace the compile asked about (`Keys.asks`), as a `.qtrace` holds it
(`Answer.visibility`, or `.absent`); `none` when the record cannot tell. -/
def Keys.nsAnswer? (k : Keys) (n : Name) : Option Digest :=
  match hasKey k.nsPublic n.hash, hasKey k.nsPrivate n.hash with
  | true, true => none
  | true, false => some (Answer.visibility .public)
  | false, true => some (Answer.visibility .private)
  | false, false => some .absent

/-- The sorted maps in whose arrays the compile searched (`mapFind`, `mapContains`), each once. An import whose record
answers no search of one (`Contrib.arrays`) shows no change of what the search returned. -/
def Keys.searchedMaps (k : Keys) : Array Name :=
  k.sections.foldl (init := #[]) fun acc s =>
    if !acc.contains s.ext && s.shapes.any fun x => x.field == .mapFind || x.field == .mapContains then acc.push s.ext
    else acc

/-- Version 1. -/
def Keys.version : Nat := 1

def Keys.magic : ByteArray := "QKEY".toUTF8

/-- The bytes of `k`. -/
def Keys.encode (k : Keys) : ByteArray :=
  let sections := ((({} : Enc).bytes k.nsPublic |>.bytes k.nsPrivate).varray k.sections fun e s =>
    (e.varray s.shapes fun e x => e.u8 x.kind.tag |>.u8 x.field.tag |>.u8 x.selector.tag |>.str x.suffix)
      |>.name s.ext |>.bytes s.keys).buf
  let e : Enc := ⟨((⟨Keys.magic⟩ : Enc).uvar Keys.version).buf ++ sha256 sections⟩
  let e := e.name k.module |>.bytes k.identity |>.opt k.runtimeDigest Enc.bytes |>.bool k.searchFree
    |>.varray k.flags (fun e (f, s) => e.u8 f.tag |>.str s)
  e.buf ++ sections

/-- `tag` as `of?` reads it; `what` names it in the message. -/
private def Dec.tagged {α : Type} (of? : UInt8 → Option α) (what : String) : Dec α := do
  let t ← Dec.u8
  let some a := of? t | throw s!"unknown {what} {t}"
  return a

/-- A list of keys, as `keyBytes` gives it; `what` names it in the message. -/
private def Dec.keys (what : String) : Dec ByteArray := do
  let keys ← Dec.bytes
  unless keys.size % 8 == 0 do throw s!"{what} has {keys.size} bytes of keys, no multiple of 8"
  let mut prev? : Option UInt64 := none
  for j in [0:keys.size / 8] do
    let h := keyAt keys j
    if prev?.any (h ≤ ·) then throw s!"{what}: the keys are not in increasing order at key {j}"
    prev? := some h
  return keys

private def Keys.decodeM : Dec Keys := do
  Dec.recordStart Keys.magic ".qkeys" Keys.version
  let digestAt ← Dec.need 32
  let digest := (← read).extract digestAt (digestAt + 32)
  let module ← Dec.name
  let identity ← Dec.bytesOf 32 "the compile identity"
  let runtimeDigest ← do
    match ← Dec.u8 with
    | 0 => pure none
    | 1 => some <$> Dec.bytesOf 32 "the runtime digest"
    | t => throw s!"unknown option tag {t}"
  let searchFree ← match ← Dec.u8 with
    | 0 => pure false
    | 1 => pure true
    | b => throw s!"searchFree is the byte {b}, not a Boolean"
  let mut flags : Array (TraceFlag × String) := #[]
  for _ in [0:(← Dec.uvar)] do
    let f ← Dec.tagged TraceFlag.ofTag? "trace flag"
    let s ← Dec.str
    if let some (pf, ps) := flags.back? then
      unless pf.tag < f.tag || (pf.tag == f.tag && ps < s) do throw "the flags are not in order, or one is twice"
    flags := flags.push (f, s)
  let start ← get
  let nsPublic ← Dec.keys "the public namespaces"
  let nsPrivate ← Dec.keys "the private namespaces"
  let mut sections : Array KeySection := #[]
  for i in [0:(← Dec.uvar)] do
    let mut shapes : Array KeyShape := #[]
    for _ in [0:(← Dec.uvar)] do
      let kind ← Dec.tagged QKind.ofTag? "question kind"
      let field ← Dec.tagged Field.ofTag? "field"
      let selector ← Dec.tagged Selector.ofTag? "selector"
      let suffix ← Dec.str
      unless kind.fields.contains field do throw s!"section {i}: a {kind.label} question has no field {field.label}"
      shapes := shapes.push { kind, field, selector, suffix }
    if shapes.isEmpty then throw s!"section {i} has no shape"
    let ext ← Dec.name
    let keys ← Dec.keys s!"section {i}"
    sections := sections.push { shapes, ext, keys }
  unless sha256 ((← read).extract start (← get)) == digest do throw "the sections do not match their digest"
  Dec.done
  return { module, identity, runtimeDigest, searchFree, flags, nsPublic, nsPrivate, sections }

/-- Reads the bytes `Keys.encode` writes, refusing any others. -/
def Keys.decode? (bytes : ByteArray) : Except String Keys :=
  Dec.run Keys.decodeM bytes

end Lean.ModuleUsage
