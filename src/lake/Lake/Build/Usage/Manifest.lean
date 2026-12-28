/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Contracts
import Init.Data.String.Legacy

/-!
# A build's manifest (`manifests/<commit>/<builder>.json`)

What one build of one commit made of each module: the compile identity, the entry it recorded or kept, whether it kept
it, and the digest and size of every output part and record. A module with an entry carries the entry's canonical
bytes and its file checks' bytes inline, so that a reader (the gate's lookup, `lake cache usage-entries --manifest`)
gets a module's whole candidate from this one object, and a build service names each other blob by its REAPI digest.
The clean audit (`lake usage audit clean`) compares a clean build's manifest with each cutoff build's, module by
module; `lake cache usage-manifest` uploads one.
-/

open Lean System

namespace Lake.Usage

public def manifestVersion : Nat := 1

/-- A blob's REAPI digest, `<sha256 hex>:<size>`: a build service names a blob by both. -/
public structure BlobDigest where
  sha256 : Sha256
  size : Nat
  deriving BEq

public def BlobDigest.text (d : BlobDigest) : String := s!"{d.sha256.hex}:{d.size}"

public def BlobDigest.ofBytes (bytes : ByteArray) : BlobDigest := {sha256 := sha256Bytes bytes, size := bytes.size}

public def BlobDigest.ofString? (s : String) : Option BlobDigest :=
  match s.splitOn ":" with
  | [hex, size] => do
    let sha256 ← Sha256.ofHex? hex
    let n ← size.toNat?
    -- `toNat?` accepts `_` separators and leading zeros, which would give one digest two spellings
    guard (Nat.repr n == size)
    return {sha256, size := n}
  | _ => none

public instance : ToJson BlobDigest := ⟨(.str ·.text)⟩
public instance : FromJson BlobDigest := ⟨fun j => do
  let s ← j.getStr?
  (BlobDigest.ofString? s).elim (throw s!"expected <64 hex>:<size>, got {s.quote}") pure⟩

/--
One module of a manifest. A module with an entry (`entry`, recorded or kept) carries the entry's canonical bytes
(`entryBytes`) and the bytes of its file checks' blob (`readsBytes`, when it has one) inline; `trace`, `contrib`,
`times`, `reads` and each part are the digests of the blobs that entry names. `ManifestModule.check` binds them. The
entry's key record and its closure's list have no field here: the entry's bytes name them.
-/
public structure ManifestModule where
  identity : Sha256
  kept : Bool
  entry : Option BlobDigest := none
  entryBytes : Option String := none
  trace : Option BlobDigest := none
  contrib : Option BlobDigest := none
  times : Option BlobDigest := none
  reads : Option BlobDigest := none
  readsBytes : Option String := none
  /-- Each of `outputParts` with its digest, or `none` if the build did not make it. -/
  parts : Array (String × Option BlobDigest)

public def ManifestModule.partDigest? (m : ManifestModule) (part : String) : Option BlobDigest :=
  m.parts.findSome? fun (p, d?) => if p == part then d? else none

public def ManifestModule.part? (m : ManifestModule) (part : String) : Option Sha256 :=
  (m.partDigest? part).map (·.sha256)

def manifestModuleKeys : Array String :=
  #["contrib", "entry", "entryBytes", "identity", "kept", "parts", "reads", "readsBytes", "times", "trace"]

public def ManifestModule.toJson (m : ManifestModule) : Json :=
  Json.mkObj [("identity", Lean.toJson m.identity), ("kept", Lean.toJson m.kept), ("entry", optJson m.entry),
    ("entryBytes", optJson m.entryBytes), ("trace", optJson m.trace), ("contrib", optJson m.contrib),
    ("times", optJson m.times), ("reads", optJson m.reads), ("readsBytes", optJson m.readsBytes),
    ("parts", Json.mkObj <| outputParts.toList.map fun p => (p, optJson (m.partDigest? p)))]

public def ManifestModule.fromJson? (what : String) (j : Json) : Except String ManifestModule := do
  exactKeys what j manifestModuleKeys
  let ps ← j.getObjVal? "parts"
  exactKeys s!"{what} parts" ps outputParts
  let m : ManifestModule := {
    identity := ← j.getObjValAs? Sha256 "identity"
    kept := ← j.getObjValAs? Bool "kept"
    entry := ← optField j "entry", entryBytes := ← optField j "entryBytes"
    trace := ← optField j "trace", contrib := ← optField j "contrib", times := ← optField j "times"
    reads := ← optField j "reads", readsBytes := ← optField j "readsBytes"
    parts := ← outputParts.mapM fun p => return (p, ← optField ps p) }
  if m.kept && m.entry.isNone then throw s!"{what}: kept, but names no entry"
  return m

/--
The inline entry of manifest module `name` as `read` reads it, `none` if the row names none, after the checks that bind
the row to what it names (`view`): the inline entry bytes have the SHA-256 and size `entry` names and parse as an entry of
`name` and the row's `identity`; each blob the entry names has the row's digest (`trace`, `contrib`, `times`, `reads`,
each part); the inline file checks' bytes have the SHA-256 and size `reads` names. An error names the first check that
fails.
-/
def ManifestModule.bound (m : ManifestModule) (name : Name) (read : EntryName → ByteArray → Except String α)
    (view : α → RetainedEntry) : Except String (Option α) := do
  let what := s!"module {name}"
  let some entryDigest := m.entry | do
    if m.entryBytes.isSome || m.readsBytes.isSome then throw s!"{what}: entry bytes, but no entry"
    return none
  let some text := m.entryBytes | throw s!"{what}: entry {entryDigest.text}, but no entry bytes"
  unless BlobDigest.ofBytes text.toUTF8 == entryDigest do
    throw s!"{what}: the entry bytes are not entry {entryDigest.text}"
  let entry ← read entryDigest.sha256 text.toUTF8 |>.mapError (s!"{what}: entry {entryDigest.text}: {·}")
  let e := view entry
  unless e.module == name && e.identity == m.identity do
    throw s!"{what}: entry {entryDigest.text} is of {e.module}, identity {e.identity}"
  let same (field : String) (row : Option BlobDigest) : Except String Unit := do
    unless e.digest? field == row.map (·.sha256) do
      throw s!"{what}: the {field} of entry {entryDigest.text} is not the row's"
  same "trace" m.trace
  same "contrib" m.contrib
  same "times" m.times
  same "reads" m.reads
  for p in outputParts do same p (m.partDigest? p)
  match m.reads, m.readsBytes with
  | some d, some bytes =>
    unless BlobDigest.ofBytes bytes.toUTF8 == d do throw s!"{what}: the reads bytes are not blob {d.text}"
  | none, none => pure ()
  | _, _ => throw s!"{what}: a reads digest without its bytes, or bytes without a digest"
  return some entry

/-- The entry of manifest module `name` that a build may use, `none` if it names none, after the checks of `bound`. -/
public def ManifestModule.check (m : ManifestModule) (name : Name) : Except String (Option Entry) :=
  m.bound name (fun _ bytes => (String.fromUTF8? bytes).elim (.error "not UTF-8") Json.parse >>= Entry.fromJson?)
    Entry.retained

/-- What the inline entry of manifest module `name` keeps, after the same checks, for the retention alone. -/
public def ManifestModule.retained? (m : ManifestModule) (name : Name) : Except String (Option RetainedEntry) :=
  m.bound name RetainedEntry.ofBytes? id

/-- `{"v":1,"commit":…,"builder":…,"modules":{name:ManifestModule}}`, canonical JSON. -/
public structure Manifest where
  commit : String
  builder : String
  modules : NameMap ManifestModule := {}

public def Manifest.toJson (m : Manifest) : Json :=
  Json.mkObj [("v", Lean.toJson manifestVersion), ("commit", Lean.toJson m.commit),
    ("builder", Lean.toJson m.builder),
    ("modules", Json.mkObj <| m.modules.foldl (init := []) fun acc n mm => (n.toString, mm.toJson) :: acc)]

public def Manifest.fromJson? (j : Json) : Except String Manifest := do
  checkVersion "manifest" j manifestVersion
  exactKeys "manifest" j #["builder", "commit", "modules", "v"]
  let mods ← (← j.getObjVal? "modules").getObj?
  let modules ← mods.foldlM (init := {}) fun (acc : NameMap ManifestModule) k v => do
    let n := k.toName
    if n.isAnonymous then throw s!"manifest: bad module name {k.quote}"
    return acc.insert n (← ManifestModule.fromJson? s!"manifest module {k}" v)
  return {commit := ← j.getObjValAs? String "commit", builder := ← j.getObjValAs? String "builder", modules}

public def Manifest.bytes (m : Manifest) : ByteArray := (canonicalJson m.toJson).toUTF8

public def Manifest.ofBytes? (bytes : ByteArray) : Except String Manifest := do
  let some text := String.fromUTF8? bytes | throw "manifest: not UTF-8"
  Manifest.fromJson? (← Json.parse text)

/-- The manifest's modules, each with its row. -/
public def Manifest.rows (m : Manifest) : Array (Name × ManifestModule) :=
  m.modules.foldl (init := #[]) fun acc n mm => acc.push (n, mm)

/-- The path of the manifest of `builder`'s build of `commit` under a store's root. -/
public def manifestPath (commit builder : String) : String := s!"manifests/{commit}/{builder}.json"

/-- Whether `s` can be one component of a store path (`manifestPath`): no separator, no `.` or `..`, nothing empty. -/
public def isPathComponent (s : String) : Bool :=
  !s.isEmpty && s != "." && s != ".." && s.all fun c => c.isAlphanum || c == '-' || c == '_' || c == '.'

/-- The schema of the lines `lake cache usage-entries --manifest` writes, one per module with an entry. -/
public def gateEntriesSchema : String := "usage-gate-entries/1"

/--
The line of `usage-gate-entries/1` for module `name` of the manifest of `commit`, whose row `m` names `entry` (checked
by `ManifestModule.check`): the entry's bytes and digest, the digests of the blobs it names, and the bytes of its file
checks.
-/
public def ManifestModule.gateLine (m : ManifestModule) (commit : String) (name : Name) : Option String := do
  let entryDigest ← m.entry
  let entryBytes ← m.entryBytes
  return canonicalJson <| Json.mkObj [
    ("schema", Lean.toJson gateEntriesSchema), ("commit", Lean.toJson commit), ("module", Lean.toJson name.toString),
    ("identity", Lean.toJson m.identity), ("entry", Lean.toJson entryBytes),
    ("entryDigest", Lean.toJson entryDigest), ("trace", optJson m.trace), ("contrib", optJson m.contrib),
    ("times", optJson m.times), ("reads", optJson m.readsBytes), ("readsDigest", optJson m.reads),
    ("outputs", Json.mkObj <| outputParts.toList.map fun p => (p, optJson (m.partDigest? p)))]

end Lake.Usage
