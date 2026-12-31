/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Expr
public import Lean.Data.Json.FromToJson
public import Lean.Compiler.ExternAttr
public import Lean.CompactedRegion
import Lean.Compiler.BorrowedAnnotation
public section

/-!
The digests and the injective byte encoding that usage data is built from, shared by Lean and Lake.
-/

namespace Lean.ModuleUsage

/-- A 128-bit digest, read big-endian into `hi` then `lo`: a meaning digest is the first 128 bits of a
SHA-256 (`src/library/usage_digest.cpp`), a file's digest the XXH3-128 of its bytes (`fileDigest`). -/
structure Digest where
  hi : UInt64
  lo : UInt64
  deriving BEq, Hashable, Inhabited, Repr

/-- An observation that cannot be vouched for, such as a value containing a reference. Only
selecting this marker disables the cutoff; an unread provider entry does not. -/
def unvouchedDigest : Digest := ⟨0xffffffffffffffff, 0xffffffffffffffff⟩

/-- The answer "there is no such thing" (C1 R1): all zero bytes. -/
def Digest.absent : Digest := ⟨0, 0⟩

/-- Equal, available observations. Two unvouched markers never justify keeping a module. -/
def Digest.vouchedEq (a b : Digest) : Bool :=
  a != unvouchedDigest && b != unvouchedDigest && a == b

/-- The read sites of the indexed extensions' recorder, as `<site rule>.<lookup>`: each a lookup of an indexed
extension whose read the recorder records, and each with a probe command `hbprobe.site.<site>` and its twin in
tests/elab/heartbeatReportProbe.lean, which tests/elab/heartbeatReportProbeCheck.lean holds to this list (the
heartbeat-equality check: recording adds no heartbeat). -/
def recordedReadSites : Array String := #[
  -- simp: the queries of the simp set's tries, the names rewriting asks about (a local definition's among them, in
  -- `isLetDeclToUnfold`), the names erasing asks about (a declaration's equation list in `eraseCore`, the converse
  -- orientation in `addSimpTheorem`'s `eraseIfExists`), rewriting itself (its queries and the entries they return), the
  -- by-key reads of the set, and the running set's whole read and keyed retrieval (the simp set's seal)
  "simp.getMatchWithExtra", "simp.getMatchLiberal", "simp.erased", "simp.toUnfold", "simp.isLetDeclToUnfold",
  "simp.isLemma", "simp.eraseCore", "simp.eraseIfExists", "simp.rewrite", "simp.tactic", "simp.contextWhole",
  "simp.getMatchingSimpTheorems",
  -- simprocs: the queries of their tries (their by-key read is the simp tactic's, `simp.tactic`)
  "simprocs.getMatchWithExtra",
  -- instances: a class's lookup, its unification query and the entries it returns, by synthesis and by the reader for
  -- code outside synthesis
  "inst.getInstances", "inst.getGlobalInstancesByKey",
  -- grind: each theorem of a grind set its E-matching activates
  "grind.activate"]

/-- Per-module observations persisted in the private olean, separate from semantic declaration,
provides and cross-table closure digests. -/
structure ImportReadDigests where
  extMods : Array (Name × Digest) := #[]
  extScopes : Array (Name × Name × Digest) := #[]
  extInsts : Array (Name × Digest) := #[]
  /-- Each own declaration's exact digest for by-name observation: a theorem's whole kernel data, with the
  declaration's own-table entries (`digestedOwnTables`, but not its compiled code: `compiledCodeTables`) when it has
  any, exactly as importers load them. Named for its first use. -/
  ownTheorems : Array (Name × Digest) := #[]
  /-- Each own node's `sig` digest (C1 row 1 field `sig`), sorted by name: what an importer's `sig` questions and its
  own nodes' statement edges read. -/
  ownSigs : Array (Name × Digest) := #[]
  /-- Each own node's `value` digest (C1 row 1 field `value`), sorted by name. -/
  ownValues : Array (Name × Digest) := #[]
  headerDigest : Digest := unvouchedDigest
  deriving Inhabited, BEq

/-- A module's own read digests, with the digests of its declaration-keyed entries (`extDecls`), from which the
contribution writer fills its `.qcontrib`'s `entries` rows. -/
structure OwnReadDigests extends ImportReadDigests where
  /-- The module's `entry` rows: per extension and key (a declaration of a declaration-keyed extension, or a stored
  key of a keyed-entries one), the digest of its entries under that key. -/
  extDecls : Array (Name × Name × Digest) := #[]
  deriving Inhabited, BEq

/-- The order of the usage data's rows keyed by one name, such as `ownTheorems`: by name, each name once. -/
def nameDigestLt (a b : Name × Digest) : Bool := Name.quickLt a.1 b.1

/-- The order of the rows keyed by two names, such as `extDecls`: by the first, then the second, each pair once. -/
def twoNameDigestLt (a b : Name × Name × Digest) : Bool :=
  Name.quickLt a.1 b.1 || (a.1 == b.1 && Name.quickLt a.2.1 b.2.1)

/-- The deterministic digest of an ordinary serializable Lean value, including all constructor
scalar bytes. Deferred values are forced as in module compaction. A value that holds a reference, a closure or an
external object returns `none`: a reference's observable identity, including aliases across separately stored entries,
is not hashed, and no digest holds what the other two do. It never throws, so that no value fails a compile's record.

A read through this records nothing: it digests any value, imported data that no public function hands out included,
such as `SealedData`. Only the usage writer, the recording functions of this file, and these precise readers, which
`import all` this file, may call it: the usage writer (`ModuleUsage.lean`). -/
@[never_extract, extern "lean_usage_obj_digest"]
private opaque objDigest {α : Type} (value : @& α) : Option Digest

/-- The digest `objDigest` gives each element of `values`, taken with one memo for the whole array, so an object
several elements share is hashed once. The memo is keyed by address, which is sound because the array holds every
element alive for the call. A value of another boxed type reaches it through `unsafeCast` to `NonScalar`.

A read through this records nothing, as for `objDigest`. Only the usage writer, the recording functions of this file,
and these precise readers, which `import all` this file, may call it: the usage writer (`ModuleUsage.lean`). -/
@[never_extract, extern "lean_usage_obj_digests"]
private opaque objDigests (values : @& Array NonScalar) : Array (Option Digest)

/-- The SHA-256 of `bytes`, truncated to a `Digest`. -/
@[extern "lean_usage_digest_bytes"]
opaque Digest.ofBytes (bytes : @& ByteArray) : Digest

/-- The SHA-256 of `bytes`, all 32 bytes. -/
@[extern "lean_usage_sha256"]
opaque sha256 (bytes : @& ByteArray) : ByteArray

/-- The XXH3-128 hash of the file's bytes, read in fixed-size chunks: what Lake compares to tell whether
a file it checks for usage cutoff is the one it recorded. -/
@[extern "lean_usage_file_digest"]
opaque fileDigest (path : @& System.FilePath) : IO Digest

/-- `fileDigest` of a file whose bytes are `bytes`. -/
@[extern "lean_usage_file_bytes_digest"]
opaque fileDigestOfBytes (bytes : @& ByteArray) : Digest

/-- What a file system records of a file, besides its bytes, that every write to it, truncation of it or replacement
of its path changes: its device and inode, its size, its modification and status-change times in seconds and
nanoseconds, and its kind (`st_mode & S_IFMT`), as the identity of an import holds it (Lake's `ModuleReads.stateOf`). -/
structure FileStamp where
  dev : UInt64
  ino : UInt64
  size : UInt64
  mtimeSec : UInt64
  mtimeNsec : UInt64
  ctimeSec : UInt64
  ctimeNsec : UInt64
  kind : UInt64
  deriving BEq, Inhabited

/-- The stamp of the file at `path` now, or `none` if it cannot be read (or on Windows). -/
@[extern "lean_usage_file_stamp"]
opaque fileStamp (path : @& System.FilePath) : IO (Option FileStamp)

/-- The permission bits (`st_mode & 0o7777`) of the file at `path`, following symbolic links, or `none` if it cannot
be read (or on Windows). -/
@[extern "lean_usage_file_mode"]
opaque fileMode (path : @& System.FilePath) : IO (Option UInt32)

/-- CLOCK_MONOTONIC, in nanoseconds: never decreasing, on any CPU, and never ahead of real time. -/
@[extern "lean_usage_mono_now"]
opaque monoNow : BaseIO UInt64

/--
Gives the calling thread's empty heap pages back to the process, and the process's free pages back to the system
(`mi_collect(true)`; nothing without mimalloc). mimalloc keeps a thread's last empty page of each size class for that
thread's next allocation, so a thread that made many short-lived maps and arrays and then waits keeps their pages.
-/
@[extern "lean_usage_release_thread_memory"]
opaque releaseThreadMemory : BaseIO Unit

/-- A `monoNow` reading that only ever rises (`ObservedAt.raise`), stored with release order and read with acquire
order (`ObservedAt.after`): Lake's record that every file of a usage-cutoff record had the recorded stamp in a stat that
began after the reading. -/
opaque ObservedAtImpl : NonemptyType := ⟨Unit, inferInstance⟩

abbrev ObservedAt : Type := ObservedAtImpl.type

instance : Nonempty ObservedAt := ObservedAtImpl.property

/-- A new `ObservedAt` whose reading is 0, which no `ObservedAt.after` accepts. -/
@[extern "lean_usage_observed_new"]
opaque ObservedAt.new : BaseIO ObservedAt

/-- Raises `o`'s reading to `t` if it is below `t` (a `compare_exchange` with release order). -/
@[extern "lean_usage_observed_raise"]
opaque ObservedAt.raise (o : @& ObservedAt) (t : UInt64) : BaseIO Unit

/-- Whether `o`'s reading, loaded with acquire order, is strictly greater than `t0`. -/
@[extern "lean_usage_observed_after"]
opaque ObservedAt.after (o : @& ObservedAt) (t0 : UInt64) : BaseIO Bool

/-- `fileDigest`, with the stamp of the file the bytes were read from if it stands for them: the open file's stamp
was the same before and after the read, and its status-change time lay far enough before the read began
(`stampSettled`, against the realtime clock read before the first `fstat`) that any later change to the file shows in
its stamp. `none` if not (or on Windows). -/
@[extern "lean_usage_file_digest_stamped"]
opaque fileDigestStamped (path : @& System.FilePath) : IO (Digest × Option FileStamp)

/-- The SHA-256 of the file's bytes, as 64 lowercase hex digits, read in one pass, with the stamp of the file they were
read from if it stands for them, as for `fileDigestStamped`. -/
@[extern "lean_usage_file_sha256_stamped"]
opaque fileSha256Stamped (path : @& System.FilePath) : IO (String × Option FileStamp)

/-- `CompactedRegion.read` of the file that `stamp` was taken of, unchanged, and of no other, whatever `path` names when
it is opened: the open file is compared with `stamp` before its header is read, and again once it is mapped or copied
whole, before anything of it is interpreted. Fails if it differs. Its result depends on the file's stamp, so it is
recorded as a read of that as well as of the bytes, as `fileStamp` is. Unsafe as `CompactedRegion.read` is. -/
@[extern "lean_compacted_region_read_checked"]
unsafe opaque readRegionChecked {α : Type} (path : @& System.FilePath) (depRegions : @& Array CompactedRegion)
    (stamp : @& FileStamp) : IO (α × CompactedRegion)

/-- Whether a stamp whose status-change time has nanosecond field `ctimeNsec` and lay `ageNs` nanoseconds before its
read began stands for the file's bytes, on a file system whose `statfs` type is `fsType` (`statfsOk`: `statfs`
succeeded) and whose timestamp clock advances every `tickNs` nanoseconds (not positive: unknown): more than
`max 50 ms (4 * tickNs)` on ext4, XFS, Btrfs and tmpfs with a nonzero `ctimeNsec` and a known tick, more than 2 s
otherwise (`src/library/usage_digest.cpp`, `stamp_settled`). -/
@[extern "lean_usage_stamp_settled"]
opaque stampSettled (statfsOk : Bool) (fsType ctimeNsec : UInt64) (tickNs ageNs : Int64) : Bool

/-- Whether the file system holding `path` is one whose stamps `stampSettled` judges by its fine rule (ext4, XFS,
Btrfs and tmpfs on Linux, with a known timestamp tick): its kernel sets a file's status-change time at every change,
so a settled stamp there with a nonzero `ctimeNsec` stands for the same bytes in a later process too. `false` if
`statfs` fails, and off Linux. -/
@[extern "lean_usage_stamps_fine"]
opaque stampsFine (path : @& System.FilePath) : IO Bool

/-- Writes `bytes` to `path` as a new temporary file beside it, created exclusively with a random name, renamed over
`path` (`lean_io_write_file_replacing`): it never changes the file at `path` in place, which a stamp
(`fileDigestStamped`) could not tell from one at rest, a process may hold mapped, or a cache entry may share, and never
writes into another writer's temporary file, whatever its process ID. The read record holds it as one `create` of
`path`. -/
@[extern "lean_io_write_file_replacing"]
opaque writeFileReplacing (path : @& System.FilePath) (bytes : @& ByteArray) : IO Unit

/-- The file's bytes, with the stamp of the file they were read from if it stands for them, as for
`fileDigestStamped`. -/
@[extern "lean_usage_read_file_stamped"]
opaque readFileStamped (path : @& System.FilePath) : IO (ByteArray × Option FileStamp)

/-- `acc` followed by `v` as 16 lowercase hex digits, most significant first. Shifts a `UInt64` rather than converting
it to a `Nat`, which goes through big-number division at 2^63 and above. -/
private def hex16 (acc : String) (v : UInt64) : String := Id.run do
  let mut s := acc
  for i in [0:16] do
    let d := ((v >>> (4 * (15 - i)).toUInt64) &&& 0xf).toUInt8
    s := s.push (Char.ofUInt8 (if d < 10 then '0'.toUInt8 + d else 'a'.toUInt8 - 10 + d))
  return s

/-- `acc` followed by `d.hex`. -/
def Digest.hexInto (acc : String) (d : Digest) : String := hex16 (hex16 acc d.hi) d.lo

/-- 32 lowercase hex digits. -/
def Digest.hex (d : Digest) : String := d.hexInto ""

/-- The order of `hex`, without building the strings. -/
def Digest.lt (a b : Digest) : Bool := a.hi < b.hi || (a.hi == b.hi && a.lo < b.lo)

/-- Parses exactly 32 lowercase hex digits. -/
def Digest.ofHex? (s : String) : Option Digest := do
  let bs := s.toUTF8
  guard (bs.size == 32)
  let digit (b : UInt8) : Option UInt64 :=
    if '0'.toUInt8 ≤ b && b ≤ '9'.toUInt8 then some (b - '0'.toUInt8).toUInt64
    else if 'a'.toUInt8 ≤ b && b ≤ 'f'.toUInt8 then some (b - 'a'.toUInt8 + 10).toUInt64
    else none
  -- Each half in a `UInt64`: a `Nat` fold would pass 2^64 and allocate a big number per digit.
  let half (start : Nat) : Option UInt64 :=
    bs.foldlM (start := start) (stop := start + 16) (init := 0) fun v b => (v <<< 4 ||| ·) <$> digit b
  return ⟨← half 0, ← half 16⟩

instance : ToJson Digest := ⟨fun d => .str d.hex⟩
instance : FromJson Digest := ⟨fun j => do
  let s ← j.getStr?
  (Digest.ofHex? s).elim (throw s!"expected a digest of 32 hex digits, got {s}") pure⟩

/-- An injective byte encoding, hashed by `finish`: every variable-length field is length-prefixed and
every alternative tagged, so different values never encode to the same bytes. -/
structure Enc where
  buf : ByteArray := .emptyWithCapacity 256

namespace Enc
@[inline] def u8 (e : Enc) (v : UInt8) : Enc := ⟨e.buf.push v⟩
def u64 (e : Enc) (v : UInt64) : Enc :=
  ⟨e.buf.push v.toUInt8 |>.push (v >>> 8).toUInt8 |>.push (v >>> 16).toUInt8 |>.push (v >>> 24).toUInt8
    |>.push (v >>> 32).toUInt8 |>.push (v >>> 40).toUInt8 |>.push (v >>> 48).toUInt8 |>.push (v >>> 56).toUInt8⟩
def bool (e : Enc) (v : Bool) : Enc := e.u8 (if v then 1 else 0)
def str (e : Enc) (s : String) : Enc := let b := s.toUTF8; ⟨(e.u64 b.size.toUInt64).buf ++ b⟩
def nat (e : Enc) (n : Nat) : Enc := e.str (toString n)
def digest (e : Enc) (d : Digest) : Enc := e.u64 d.hi |>.u64 d.lo
/-- The component count, then each component root first, tagged string or number. A fold rather than a recursion on
the prefix, whose base case would return the buffer it borrows and make the next push copy the whole buffer. -/
def name (e : Enc) (n : Name) : Enc :=
  n.components.foldl (init := e.nat n.getNumParts) fun e c => match c with
    | .str _ s => e.u8 1 |>.str s
    | .num _ k => e.u8 2 |>.nat k
    | .anonymous => e
def names (e : Enc) (ns : List Name) : Enc := ns.foldl name (e.nat ns.length)
/-- `xs`'s size, then each element encoded by `f`. -/
@[inline] def array {α : Type} (e : Enc) (xs : Array α) (f : Enc → α → Enc) : Enc := xs.foldl f (e.nat xs.size)
def nats (e : Enc) (ns : Array Nat) : Enc := e.array ns nat
def opt {α : Type} (e : Enc) (o : Option α) (f : Enc → α → Enc) : Enc :=
  match o with
  | none => e.u8 0
  | some a => f (e.u8 1) a
/-- `n` as an unsigned LEB128 varint: seven bits a byte, low first, the high bit set on every byte but the last, and
no byte more than the value needs. `n` must be below 2^64. -/
def uvar (e : Enc) (n : Nat) : Enc :=
  go e n.toUInt64 10
where
  go (e : Enc) (v : UInt64) : Nat → Enc
    | 0 => e
    | k + 1 => if v < 0x80 then e.u8 v.toUInt8 else go (e.u8 (v.toUInt8 ||| 0x80)) (v >>> 7) k
/-- `b`'s size (`uvar`), then its bytes. -/
def bytes (e : Enc) (b : ByteArray) : Enc := ⟨(e.uvar b.size).buf ++ b⟩
/-- `xs`'s size (`uvar`), then each element encoded by `f`. -/
@[inline] def varray {α : Type} (e : Enc) (xs : Array α) (f : Enc → α → Enc) : Enc := xs.foldl f (e.uvar xs.size)
def finish (e : Enc) : Digest := Digest.ofBytes e.buf
end Enc

/-- A reader of the bytes `Enc` writes: the bytes, and the position of the next byte to read. Every read fails with a
message, never panics, on bytes that end too early or that `Enc` would not have written. -/
abbrev Dec := ReaderT ByteArray (StateT Nat (Except String))

namespace Dec
@[inline] def need (n : Nat) : Dec Nat := do
  let i ← get
  unless i + n ≤ (← read).size do throw "truncated"
  set (i + n)
  return i
def u8 : Dec UInt8 := do
  let i ← need 1
  return (← read)[i]!
/-- `Enc.u64`: eight bytes, little-endian. -/
def u64 : Dec UInt64 := do
  let i ← need 8
  let b ← read
  return b[i]!.toUInt64 ||| (b[i + 1]!.toUInt64 <<< 8) ||| (b[i + 2]!.toUInt64 <<< 16) |||
    (b[i + 3]!.toUInt64 <<< 24) ||| (b[i + 4]!.toUInt64 <<< 32) ||| (b[i + 5]!.toUInt64 <<< 40) |||
    (b[i + 6]!.toUInt64 <<< 48) ||| (b[i + 7]!.toUInt64 <<< 56)
/-- `Enc.uvar`, refusing a value at or above 2^64 and any byte the value does not need, so that each value has one
encoding. -/
def uvar : Dec Nat := do
  let mut v : Nat := 0
  for k in [0:10] do
    let b ← u8
    let low := (b &&& 0x7f).toNat
    if k == 9 && b > 1 then throw "a varint is 2^64 or more"
    v := v + (low <<< (7 * k))
    if b < 0x80 then
      if b == 0 && k > 0 then throw "a varint has a byte it does not need"
      return v
  throw "a varint is 2^64 or more"
def digest : Dec Digest := return ⟨← u64, ← u64⟩
/-- `Enc.bytes`. -/
def bytes : Dec ByteArray := do
  let n ← uvar
  let i ← need n
  return (← read).extract i (i + n)
/-- `Enc.bytes` of exactly `n` bytes; `what` names the field in the message. -/
def bytesOf (n : Nat) (what : String) : Dec ByteArray := do
  let b ← bytes
  unless b.size == n do throw s!"{what} has {b.size} bytes, not {n}"
  return b
/-- `Enc.str`. -/
def str : Dec String := do
  let n := (← u64).toNat
  let i ← need n
  match String.fromUTF8? ((← read).extract i (i + n)) with
  | some s => return s
  | none => throw "a string is not UTF-8"
/-- `Enc.nat`: the decimal digits `toString` writes, and no others. -/
def nat : Dec Nat := do
  let s ← str
  match s.toNat? with
  | some n => if toString n == s then return n else throw s!"expected a natural number, got {s}"
  | none => throw s!"expected a natural number, got {s}"
/-- `Enc.name`. -/
def name : Dec Name := do
  let mut n := Name.anonymous
  for _ in [0:(← nat)] do
    match ← u8 with
    | 1 => n := .str n (← str)
    | 2 => n := .num n (← nat)
    | t => throw s!"unknown name component tag {t}"
  return n
/-- Fails unless every byte was read. -/
def done : Dec Unit := do
  unless (← get) == (← read).size do throw "trailing bytes"
/-- Reads `bytes` with `d` from the start. -/
def run {α : Type} (d : Dec α) (bytes : ByteArray) : Except String α :=
  (d bytes).run' 0
end Dec

/-- A by-name observation of a declaration retains its semantic interface and, when it has one, its exact row
(`ImportReadDigests.ownTheorems`): a theorem's kernel data and the declaration's own-table entries but its compiled
code. -/
def kernelReadDigest (semantic : Digest) (theorem? : Option Digest) : Digest :=
  theorem?.elim semantic fun exact =>
    if exact == unvouchedDigest then unvouchedDigest else
      (({} : Enc).digest semantic |>.digest exact).finish

/-- A by-name observation of a declaration whose semantic digest a `used` digest already covers: its exact row
alone. Tagged, so that it never equals a `kernelReadDigest`, and a reader that does not know which of the two a row
holds may accept either. -/
def exactReadDigest (exact : Digest) : Digest :=
  if exact == unvouchedDigest then unvouchedDigest else
    (({} : Enc).str "exact" |>.digest exact).finish

/-- All-constant observations include the exact rows (`ImportReadDigests.ownTheorems`) without changing
moduleDigest. -/
def kernelModuleReadDigest (semantic : Digest) (theorems : Array (Name × Digest)) : Digest :=
  if theorems.any (·.2 == unvouchedDigest) then unvouchedDigest else
  if theorems.isEmpty then semantic else
    (({} : Enc).digest semantic |>.array theorems fun e (n, d) => e.name n |>.digest d).finish

/-- Closure observations propagate unvouched providers without changing the shape of their rows. -/
def readClosureDigest (pairs : Array (Name × Digest)) : Digest :=
  if pairs.any (·.2 == unvouchedDigest) then unvouchedDigest else
    (({} : Enc).array pairs fun e (n, d) => e.name n |>.digest d).finish

/-- What of a binder, besides its domain, an expression digest counts. -/
inductive BinderMode where
  /-- Nothing: exactly what `Expr.eqv` compares. -/
  | none
  /-- Binder infos (the compiler reads `instImplicit`), not names. -/
  | infos
  /-- Names and infos: types whose binders steer elaboration downstream. -/
  | namesInfos

/-- What of an `mdata` node an expression digest counts, besides its expression. -/
inductive MDataMode where
  /-- Nothing: the node is invisible. For theorem proofs, which the compiler never reads. -/
  | none
  /-- What the compiler reads: whether the node is a `[borrowed]` annotation (`isMarkedBorrowed`). Other payloads
  are left out; some carry fresh-name counters (proof-mode annotations), which differ between two runs. -/
  | compilerRead
  /-- The whole payload, exactly as `Expr.eqv` compares it (`mdataBytes`). For specialization-cache keys. -/
  | eqv

/-- `s` encoded so that two syntax trees encode alike exactly when `Syntax.structEq` holds: source information
is left out, and an identifier's raw text is the bytes `Substring.Raw.beq` compares.

This is one of the cutoff's two stated exceptions to "a kept module elaborates as a fresh compile would" (the other is
the compiled-code tables, `ModuleUsage.compiledCodeTables`): anything a module derives from source positions inside
imported values (such as `getPos?` of syntax in an imported declaration's `mdata`, or a value copied with that syntax)
may be the positions of the compile it was kept from. Positions move whenever lines move, and no kernel check depends
on them. The test `rf_pos_only` keeps a module across such a change, and `rf_pos_content` rebuilds it when the same
value's content changes. -/
private partial def syntaxEnc (e : Enc) : Syntax → Enc
  | .missing => e.u8 0
  | .node _ k args => args.foldl syntaxEnc (e.u8 1 |>.name k |>.nat args.size)
  | .atom _ v => e.u8 2 |>.str v
  | .ident _ raw v pre =>
    pre.foldl (init := e.u8 3 |>.str raw.repair.toString |>.name v |>.nat pre.length) fun e p => match p with
      | .namespace ns => e.u8 0 |>.name ns
      | .decl n fs => fs.foldl Enc.str (e.u8 1 |>.name n |>.nat fs.length)

/-- An `mdata` payload encoded so that two payloads encode alike exactly when they are `==` (`DataValue`'s derived
`BEq`, which compares syntax with `Syntax.structEq`), as `Expr.eqv` compares them: what `MDataMode.eqv` hashes. -/
@[export lean_usage_mdata_bytes]
private def mdataBytes (m : KVMap) : ByteArray :=
  (m.entries.foldl (init := ({} : Enc).nat m.entries.length) fun e (k, v) => valueEnc (e.name k) v).buf
where
  valueEnc (e : Enc) : DataValue → Enc
    | .ofString s => e.u8 0 |>.str s
    | .ofBool b => e.u8 1 |>.bool b
    | .ofName n => e.u8 2 |>.name n
    | .ofNat n => e.u8 3 |>.nat n
    | .ofInt (.ofNat n) => e.u8 4 |>.nat n
    | .ofInt (.negSucc n) => e.u8 5 |>.nat n
    | .ofSyntax s => syntaxEnc (e.u8 6) s

/-- Whether an `mdata` node with payload `m` is a `[borrowed]` annotation, as the compiler decides it
(`isMarkedBorrowed`): what `MDataMode.compilerRead` hashes. -/
@[export lean_usage_mdata_borrowed]
private def mdataBorrowed (m : KVMap) : Bool :=
  isMarkedBorrowed (.mdata m (.bvar 0))

/-- A Merkle SHA-256 digest of `e`'s structure (`src/library/usage_digest.cpp`), linear in its distinct
subterms, counting of binders what `mode` says and of `mdata` nodes what `mdata` says. -/
@[extern "lean_usage_expr_digest"]
opaque exprDigest (mode : BinderMode) (mdata : MDataMode) (e : @& Expr) : Digest

/-- One digest of `es` in order, by one digester, so subterms they share are digested once. -/
@[extern "lean_usage_exprs_digest"]
opaque exprsDigest (mode : BinderMode) (mdata : MDataMode) (es : @& Array Expr) : Digest

def externEnc (e : Enc) (d : ExternAttrData) : Enc :=
  let ⟨entries⟩ := d
  entries.foldl (init := e.nat entries.length) fun e x => match x with
    | .adhoc b => e.u8 1 |>.name b
    | .inline b p => e.u8 2 |>.name b |>.str p
    | .standard b f => e.u8 3 |>.name b |>.str f
    | .opaque => e.u8 4

def hintsEnc (e : Enc) : ReducibilityHints → Enc
  | .opaque => e.u8 0 | .abbrev => e.u8 1 | .regular h => e.u8 2 |>.u64 h.toUInt64
def safetyEnc (e : Enc) : DefinitionSafety → Enc
  | .safe => e.u8 0 | .unsafe => e.u8 1 | .partial => e.u8 2

/-- A name as the JSON array of its components, root first: each a string or a number. Unlike `toJson Name`
(`Name.toString`), this round-trips macro-scoped names and components containing `»`. -/
def nameToJson (n : Name) : Json :=
  .arr (go n #[])
where
  go : Name → Array Json → Array Json
    | .anonymous, acc => acc
    | .str p s, acc => (go p acc).push (.str s)
    | .num p k, acc => (go p acc).push (.num k)

/-- `acc` followed by `nameToJson n` as `Json.compress` prints it, without building the JSON value. -/
def nameJsonInto (acc : String) (n : Name) : String :=
  (go acc n).push ']'
where
  go (acc : String) : Name → String
    | .anonymous => acc.push '['
    | .str p s => Json.renderString s (sep (go acc p) p)
    | .num p k => sep (go acc p) p ++ toString k
  sep (acc : String) (p : Name) : String := if p.isAnonymous then acc else acc.push ','

/-- `acc` followed by `toJson d` as `Json.compress` prints it. -/
def digestJsonInto (acc : String) (d : Digest) : String := (d.hexInto (acc.push '"')).push '"'

/-- `acc` followed by `xs` as `Json.compress` prints a JSON array, each element printed by `f`. -/
@[inline] def arrayJsonInto {α : Type} (acc : String) (xs : Array α) (f : String → α → String) : String :=
  let acc := acc.push '['
  let acc := if h : 0 < xs.size then f acc xs[0] else acc
  (xs.foldl (start := 1) (init := acc) fun acc x => f (acc.push ',') x).push ']'

end Lean.ModuleUsage
