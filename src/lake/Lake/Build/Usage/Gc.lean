/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Store
public import Lake.Build.Usage.Manifest
import Lake.Build.Usage.Delta
import Lake.Util.IO
import Lake.Util.Url
import Init.Data.String.Legacy
import Std.Data.HashMap

/-!
# Store retention (`lake cache usage-gc`)

A blob is referenced when an index (`idx/`) names it as an entry, when an entry an index names names it, or when a
manifest (`manifests/`) younger than 30 days names it. A collection (`collect`) first lists `cas/`, then reads every
index and manifest. It marks each blob nothing references (`gc/unreferenced/<sha256>`, `Mark`) with the time it first saw
it so and the generation and metageneration it had then, removes the mark of a blob referenced again, starts the time
again for a blob that has another generation or metageneration since, and deletes a blob only when its mark is older than
the limit (7 days), and only if the blob still has the generation and metageneration it listed. So a blob that loses its
last reference stays at least the limit, whatever its age, and a writer that reuses a marked blob refreshes it first
(`SharedStore.refresh`, `Store.putBytes`), which changes one of those two numbers: a refresh before the listing starts
the mark's time again, and one after it fails the deletion's precondition. The mark holds both numbers because Cloud
Storage keeps the generation of an object that is copied onto itself, the shared refresh: such a copy updates the
object's metadata, which raises the metageneration alone. It also deletes each manifest older than 30 days.

The shared backend is a Cloud Storage bucket: the listing is its XML API's, from the usage endpoint's origin and bucket
(`<origin>/<bucket>[/<prefix>]`, the path-style URL Lake's services use). The local backend keeps its marks in the
store's own directory, compares a blob's inode and modification time where the shared one compares its generation and
metageneration, and holds the store's collection lock (`gc.lock`); Lake runs it at a build's start at most once a day,
or once a file that stopped the last one has changed (`dailyLocalCollection`).
-/

open Lean System

namespace Lake.Usage

/--
One object a listing names (`Backend.list`): its name below the listed directory, its generation and metageneration
(in the local backend: its inode and its modification time), its size, and when it was last written, in seconds since
the epoch.
-/
public structure Listed where
  name : String
  generation : String
  metageneration : String
  size : Nat
  written : Int

/--
The mark of a blob nothing references (`gc/unreferenced/<sha256>`): when a collection first saw it so, in seconds since
the epoch, and the generation and metageneration the blob had then (`Listed`). A blob that has another of either since
was refreshed by a writer that reuses it, so its time starts again. A mark of version 1 held the generation alone, which
a shared refresh does not change: it counts as none, so the blob is marked again, which only delays its deletion.
-/
public structure Mark where
  first : Int
  generation : String
  metageneration : String

/-- The mark of the listed blob `l`, first seen so at `now`. -/
def Mark.ofListed (now : Int) (l : Listed) : Mark :=
  {first := now, generation := l.generation, metageneration := l.metageneration}

/-- Whether the blob `l` is as it was when it was marked: the same generation and the same metageneration. -/
def Mark.holds (m : Mark) (l : Listed) : Bool :=
  m.generation == l.generation && m.metageneration == l.metageneration

def Mark.toJson (m : Mark) : Json :=
  Json.mkObj [("v", Lean.toJson 2), ("first", Lean.toJson m.first), ("generation", Lean.toJson m.generation),
    ("metageneration", Lean.toJson m.metageneration)]

def Mark.fromJson? (j : Json) : Except String Mark := do
  checkVersion "mark" j 2
  exactKeys "mark" j #["first", "generation", "metageneration", "v"]
  return {first := ← j.getObjValAs? Int "first", generation := ← j.getObjValAs? String "generation",
          metageneration := ← j.getObjValAs? String "metageneration"}

/-- What a collection lists, reads and changes of one backend of a store. -/
public structure Backend where
  /-- Every object below the directory `dir` (`cas`, `idx`, `manifests`, `gc/unreferenced`), by its name below it. -/
  list : (dir : String) → IO (Except String (Array Listed))
  /-- The bytes of the object at `path` below the store's root; `none` if there is none. -/
  read : (path : String) → IO (Except String (Option ByteArray))
  /-- Creates the mark of the blob `name` (`gc/unreferenced/<name>`); one that is there is left as it is. -/
  putMark : (name : String) → Mark → IO (Except String Unit)
  /-- Removes the mark of the blob `name`, if there is one. -/
  removeMark : (name : String) → IO (Except String Unit)
  /-- Deletes the object at `path` only if it is still `listed`, both generations: `false` if it changed or is gone. -/
  delete : (path : String) → (listed : Listed) → IO (Except String Bool)

/-- What one collection did. -/
public structure GcReport where
  listed : Nat := 0
  listedBytes : Nat := 0
  referenced : Nat := 0
  marked : Nat := 0
  unmarked : Nat := 0
  deleted : Nat := 0
  freed : Nat := 0
  kept : Nat := 0
  /-- The marks whose read failed: their blobs are left as they are, marks and times too (`collect`). -/
  unread : Nat := 0
  manifestsDeleted : Nat := 0

public def GcReport.line (r : GcReport) : String :=
  s!"usage-gc: listed {r.listed} blobs ({r.listedBytes} bytes), {r.referenced} referenced; marked {r.marked}, \
    unmarked {r.unmarked}; deleted {r.deleted} ({r.freed} bytes freed); {r.kept} kept by their preconditions; \
    {r.manifestsDeleted} manifests older than 30 days deleted" ++
    if r.unread == 0 then "" else s!"; {r.unread} marks not read, their blobs left as they are"

/--
Why a collection stopped, and each file that `error` names: its path below the store's root and its stamp (`stampOf`) when
the collection listed it, before it read it, so that any later change of the file changes the stamp.
-/
public structure GcFailure where
  error : String
  files : Array (String × String) := #[]

/--
The record of a daily collection that stopped (`gc/last-failure`); `time` is in seconds since the epoch. `reads` is
`retainedVersions`: a Lake that reads other versions may finish where this one stopped, so it does not go by this record.
-/
def GcFailure.toJson (f : GcFailure) (time : Int) : Json :=
  Json.mkObj [("v", Lean.toJson 1), ("time", Lean.toJson time), ("error", Lean.toJson f.error),
    ("files", Lean.toJson f.files), ("reads", Lean.toJson retainedVersions)]

def GcFailure.fromJson? (j : Json) : Except String (Int × GcFailure) := do
  checkVersion "failure" j 1
  exactKeys "failure" j #["error", "files", "reads", "time", "v"]
  let reads ← j.getObjValAs? (List Nat) "reads"
  unless reads == retainedVersions do throw s!"failure: of a Lake that reads the versions {reads}"
  let time ← j.getObjValAs? Int "time"
  let error ← j.getObjValAs? String "error"
  let files ← j.getObjValAs? (Array (String × String)) "files"
  return (time, {error, files})

/-- What a rewrite of a listed file changes. -/
def stampOf (l : Listed) : String := s!"{l.generation}/{l.metageneration}/{l.size}"

/-- The stamp of a file that is not there. -/
def missingStamp : String := "missing"

/-- The file `name` of the directory `dir`, as `GcFailure.files` holds it, from the listing `all` of `dir`. -/
def stampIn (dir : String) (all : Array Listed) (name : String) : String × String :=
  (s!"{dir}/{name}", ((all.find? (·.name == name)).map stampOf).getD missingStamp)

/-- How long a manifest names the blobs it names, in seconds: 30 days. -/
public def manifestLifetime : Int := 30 * 86400

/--
The digests a manifest's row names: its entry, each blob the row names, and each blob its inline entry names
(`Entry.blobNames`, the `commands` record included).
-/
public def ManifestModule.blobs (m : ManifestModule) : Array Sha256 :=
  let named := (#[m.entry, m.trace, m.contrib, m.times, m.reads] ++ m.parts.map (·.2)).filterMap (·.map (·.sha256))
  match m.entryBytes.map (Json.parse · >>= Entry.fromJson?) with
  | some (.ok entry) => named ++ entry.blobNames
  | _ => named

/-- How many reads of a backend a collection runs at once (`mapBounded`). Each task parses what it read, so that a
collection parses the store's files side by side: in a store of twenty thousand entries, one thread parsing every
entry after the reads took about 25 s. -/
def readWidth : Nat := 16

/-- `f` of each element of `xs`, in order, running at most `width` of them at once. -/
def mapBounded (xs : Array α) (f : α → IO β) (width : Nat := readWidth) : IO (Array β) := do
  let mut out := #[]
  let mut i := 0
  while i < xs.size do
    let tasks ← (xs.extract i (i + width)).mapM fun x => IO.asTask (f x)
    for t in tasks do out := out.push (← IO.ofExcept (← IO.wait t))
    i := i + width
  return out

/--
The end of the error for a file that is there to stay and cannot be used: `path`, an index or a manifest, is the one file
to remove. That is safe while builds and collections run: these files only name blobs, so a build that finds no index
compiles, and what `path` alone named is marked and stays the limit.
-/
def goOnWithout (path : String) : String :=
  s!"; to go on without it, remove {path} alone: a build compiles again what only it names"

/--
A collection of `b` at the time `now` (seconds since the epoch) that deletes what was marked more than
`unreferencedFor` seconds before (module doc). With `hold?`, it waits, once it has listed and read everything and
before it changes anything, until that file exists, having created `<hold>.waiting`: a test changes the store there,
as a writer can while a collection runs. What it cannot read stops it before it changes a mark or deletes anything, since
it could not tell what is unreferenced: an index, a young manifest or a listed entry that is gone, whose bytes are not
those that its name or its row names, that is of a version outside `retainedVersions`, or that is of another identity
than its index. It keeps what the list of an entry's closure names too (`listBlobs?`), and a list that it cannot read stops
it as well. The error names the file and what lists it, and, unless the read itself failed, the one file to remove
(`goOnWithout`). An entry of an older version keeps its blobs as any other does (`RetainedEntry`). A mark whose read
fails leaves its blob as it is, with the mark and its time, and the report counts it (`GcReport.unread`).
-/
public def collect (b : Backend) (now unreferencedFor : Int) (hold? : Option FilePath := none) :
    IO (Except GcFailure GcReport) := do
  let fail (e : String) : IO (Except GcFailure GcReport) := return .error {error := e}
  let cas ← match ← b.list "cas" with
    | .ok l => pure l
    | .error e => return ← fail s!"cas/: {e}"
  let idx ← match ← b.list "idx" with
    | .ok l => pure l
    | .error e => return ← fail s!"idx/: {e}"
  -- each entry that an index lists, with the names of its indexes
  let mut entries : Std.HashMap String (Sha256 × Array String) := {}
  let parseIdx (bytes : ByteArray) : Except String (Array Sha256) :=
    (String.fromUTF8? bytes).elim (.error "not UTF-8") Json.parse >>= fromJson? (α := Array Sha256)
  for (i, read) in (← mapBounded idx (fun i => do return (i, (← b.read s!"idx/{i.name}").map (·.map parseIdx)))) do
    let path := s!"idx/{i.name}"
    let stop (error : String) : Except GcFailure GcReport := .error {error, files := #[(path, stampOf i)]}
    let parsed ← match read with
      | .ok (some parsed) => pure parsed
      | .ok none => return stop s!"{path}: gone since it was listed"
      | .error e => return stop s!"{path}: {e}"
    match parsed with
    | .ok names =>
      for n in names do
        entries := entries.insert n.hex (n, ((entries[n.hex]?.map (·.2)).getD #[]).push i.name)
    | .error e => return stop s!"{path}: {e}{goOnWithout path}"
  let manifests ← match ← b.list "manifests" with
    | .ok l => pure l
    | .error e => return ← fail s!"manifests/: {e}"
  let mut refs : Std.HashSet String := {}
  -- the list of each kept entry's closure, with the failure of a collection that cannot read it, given why
  let mut lists : Std.HashMap String (String → GcFailure) := {}
  let old := manifests.filter fun m => now - m.written > manifestLifetime
  let young := manifests.filter fun m => now - m.written ≤ manifestLifetime
  for (m, read) in (← mapBounded young fun m => do
      return (m, (← b.read s!"manifests/{m.name}").map (·.map Manifest.ofBytes?))) do
    let path := s!"manifests/{m.name}"
    let stop (error : String) : Except GcFailure GcReport := .error {error, files := #[(path, stampOf m)]}
    let parsed ← match read with
      | .ok (some parsed) => pure parsed
      | .ok none => return stop s!"{path}: gone since it was listed"
      | .error e => return stop s!"{path}: {e}"
    match parsed with
    | .ok manifest =>
      for (name, row) in manifest.rows do
        -- the row's own digests, and what its entry keeps beside them (its `commands`)
        match row.retained? name with
        | .ok e? =>
          for h in row.blobs ++ (e?.map (·.named.map (·.2))).getD #[] do refs := refs.insert h.hex
          if let some h := e? >>= (·.digest? "closure") then
            lists := lists.insert h.hex fun why => {
              error := s!"{path}: the closure's list {h} of {name}: {why}{goOnWithout path}"
              files := #[(path, stampOf m), stampIn "cas" cas h.hex] }
        | .error e => return stop s!"{path}: {e}{goOnWithout path}"
    | .error e => return stop s!"{path}: {e}{goOnWithout path}"
  for ((e, _, ids), read) in (← mapBounded entries.toArray fun x => do
      return (x, (← b.read s!"cas/{x.1}").map (·.map (RetainedEntry.ofBytes? x.2.1)))) do
    refs := refs.insert e
    -- the entry cannot be used, which the index `i` lists: `why`, and with `unusable` reading it again cannot help
    let stop (i why : String) : Except GcFailure GcReport :=
      .error {error := s!"entry cas/{e}, which idx/{i} lists: {why}", files := #[stampIn "cas" cas e, stampIn "idx" idx i]}
    let unusable (i why : String) : Except GcFailure GcReport := stop i (why ++ goOnWithout ("idx/" ++ i))
    let i := ids[0]?.getD ""
    let parsed ← match read with
      | .ok (some parsed) => pure parsed
      | .ok none => return unusable i "missing"
      | .error why => return stop i why
    match parsed with
    | .ok kept =>
      if let some i := ids.find? (· != kept.identity.hex) then return unusable i s!"of identity {kept.identity}"
      for (_, h) in kept.named do refs := refs.insert h.hex
      if let some h := kept.digest? "closure" then
        lists := lists.insert h.hex fun why => {
          error := s!"entry cas/{e}, which idx/{i} lists: its closure's list {h}: {why}{goOnWithout ("idx/" ++ i)}"
          files := #[stampIn "cas" cas h.hex, stampIn "idx" idx i] }
    | .error why => return unusable i why
  -- (each task checks that its list's bytes have the SHA-256 that names it, and reads the blobs the list names)
  let checkList (h : String) (bytes : ByteArray) := ((sha256Bytes bytes).hex == h, listBlobs? bytes)
  for ((_, stop), read) in (← mapBounded lists.toArray fun x => do
      return (x, (← b.read s!"cas/{x.1}").map (·.map (checkList x.1)))) do
    let (named, blobs?) ← match read with
      | .ok (some checked) => pure checked
      | .ok none => return .error (stop "missing")
      | .error why => return .error (stop why)
    unless named do return .error (stop "its bytes do not have the SHA-256 that names it")
    let some blobs := blobs? | return .error (stop "it is not a closure's list")
    for r in blobs do refs := refs.insert r.hex
  let markList ← match ← b.list "gc/unreferenced" with
    | .ok l => pure l
    | .error e => return ← fail s!"gc/unreferenced/: {e}"
  let mut marks : Std.HashMap String Mark := {}
  -- the marks whose bytes were read and cannot be used, those of version 1 among them: each counts as none, so its blob
  -- is marked again, which only delays its deletion
  let mut unreadable : Std.HashSet String := {}
  -- the marks whose read failed (a network error): what they hold is not known, so their blobs are left as they are,
  -- marks and times too, until a collection reads them
  let mut unread : Std.HashSet String := {}
  for (l, read) in (← mapBounded markList (fun l => do return (l, ← b.read s!"gc/unreferenced/{l.name}"))) do
    match read with
    | .ok (some bytes) =>
      match (String.fromUTF8? bytes).elim (.error "not UTF-8") Json.parse >>= Mark.fromJson? with
      | .ok m => marks := marks.insert l.name m
      | .error _ => unreadable := unreadable.insert l.name
    -- removed since the listing: there is none
    | .ok none => pure ()
    | .error _ => unread := unread.insert l.name
  if let some hold := hold? then
    IO.FS.writeFile (hold.toString ++ ".waiting") ""
    let deadline := (← IO.monoMsNow) + 600000
    while !(← hold.pathExists) do
      if (← IO.monoMsNow) > deadline then return ← fail s!"{hold} did not appear within 10 minutes"
      IO.sleep 50
  let mut r : GcReport := {listed := cas.size, listedBytes := cas.foldl (· + ·.size) 0}
  for blob in cas do
    let mark? := marks[blob.name]?
    if refs.contains blob.name then
      r := {r with referenced := r.referenced + 1}
      -- its mark goes, also one that cannot be read or whose read failed: a writer refreshes each marked blob it reuses
      if mark?.isSome || unreadable.contains blob.name || unread.contains blob.name then
        if let .error e ← b.removeMark blob.name then return ← fail e
        r := {r with unmarked := r.unmarked + 1}
      continue
    if unread.contains blob.name then
      r := {r with unread := r.unread + 1}
      continue
    match mark? with
    | none =>
      -- a mark that is there and cannot be read is replaced, since `putMark` leaves a mark that is there as it is
      if unreadable.contains blob.name then
        if let .error e ← b.removeMark blob.name then return ← fail e
        r := {r with unmarked := r.unmarked + 1}
      if let .error e ← b.putMark blob.name (Mark.ofListed now blob) then return ← fail e
      r := {r with marked := r.marked + 1}
    | some m =>
      if !m.holds blob then
        -- refreshed since it was marked, or rewritten: a writer reused it, so its time starts again
        if let .error e ← b.removeMark blob.name then return ← fail e
        if let .error e ← b.putMark blob.name (Mark.ofListed now blob) then return ← fail e
        r := {r with unmarked := r.unmarked + 1, marked := r.marked + 1}
      else if now - m.first > unreferencedFor then
        match ← b.delete s!"cas/{blob.name}" blob with
        | .ok true =>
          if let .error e ← b.removeMark blob.name then return ← fail e
          r := {r with deleted := r.deleted + 1, freed := r.freed + blob.size}
        | .ok false => r := {r with kept := r.kept + 1}
        | .error e => return ← fail e
  let listedNames : Std.HashSet String := cas.foldl (·.insert ·.name) {}
  for l in markList do
    unless listedNames.contains l.name do
      if let .error e ← b.removeMark l.name then return ← fail e
  for m in old do
    match ← b.delete s!"manifests/{m.name}" m with
    | .ok true => r := {r with manifestsDeleted := r.manifestsDeleted + 1}
    | .ok false => pure ()
    | .error e => return ← fail e
  return .ok r

/-! ## The shared backend -/

/-- Seconds since the epoch of a Cloud Storage time, `YYYY-MM-DDTHH:MM:SS[.fff]Z`. -/
def parseUtcTime? (s : String) : Option Int := do
  let s := (s.splitOn ".")[0]!
  let s := if s.endsWith "Z" then (s.dropEnd 1).toString else s
  let [date, time] := s.splitOn "T" | none
  let [y, mo, d] := date.splitOn "-" | none
  let [h, mi, se] := time.splitOn ":" | none
  let (y, mo, d, h, mi, se) := (← y.toNat?, ← mo.toNat?, ← d.toNat?, ← h.toNat?, ← mi.toNat?, ← se.toNat?)
  -- days from the civil date (Howard Hinnant's algorithm), for years after 0
  let (y, mo, d, h, mi, se) : Int × Int × Int × Int × Int × Int := (y, mo, d, h, mi, se)
  let y := if mo ≤ 2 then y - 1 else y
  let era := y / 400
  let yoe := y - era * 400
  let mp := if mo > 2 then mo - 3 else mo + 9
  let doy := (153 * mp + 2) / 5 + d - 1
  let doe := yoe * 365 + yoe / 4 - yoe / 100 + doy
  let days := era * 146097 + doe - 719468
  return days * 86400 + h * 3600 + mi * 60 + se

/-- The text of each element `tag` in `xml`, in order. -/
def xmlValues (xml tag : String) : Array String :=
  ((xml.splitOn s!"<{tag}>").drop 1).toArray.map fun part => (part.splitOn s!"</{tag}>")[0]!

/--
The listing URL of the shared store's bucket and the key prefix of its root (`usage/v1/` below the usage endpoint's
path in the bucket), from a path-style usage endpoint `<origin>/<bucket>[/<prefix>]`.
-/
def SharedStore.bucket? (s : SharedStore) : Option (String × String) := do
  let endpoint ← s.service.usageEndpoint?
  let origin ← urlOrigin? endpoint
  let parts := ((endpoint.drop origin.length).toString.splitOn "/").filter (!·.isEmpty)
  let bucket ← parts[0]?
  let sub := "/".intercalate (parts.drop 1)
  return (s!"{origin}/{bucket}", (if sub.isEmpty then "" else sub ++ "/") ++ storeLayout ++ "/")

/-- Every object of the shared store below `dir`, from the bucket's listing, page by page. -/
public def SharedStore.list (s : SharedStore) (dir : String) : IO (Except String (Array Listed)) := do
  let some (bucketUrl, root) := s.bucket? | return .error s!"{s.root}: no bucket to list"
  let keyPrefix := s!"{root}{dir}/"
  let mut out := #[]
  let mut marker := ""
  repeat
    let url := s!"{bucketUrl}?prefix={uriEncode keyPrefix}&marker={uriEncode marker}"
    let page ← IO.FS.withTempFile fun _ tmp => do
      match ← tryLog (s.getFile url tmp fun _ => pure ()) with
      | .ok true => return Except.ok (← IO.FS.readFile tmp)
      | .ok false => return .error s!"{url}: HTTP 404"
      | .error e => return .error e
    let xml ← match page with
      | .ok xml => pure xml
      | .error e => return .error e
    for c in xmlValues xml "Contents" do
      let some key := (xmlValues c "Key")[0]? | return .error s!"{url}: a listed object has no key"
      let some name := key.dropPrefix? keyPrefix | continue
      out := out.push {
        name := name.toString, generation := ((xmlValues c "Generation")[0]?).getD ""
        metageneration := ((xmlValues c "MetaGeneration")[0]?).getD ""
        size := (((xmlValues c "Size")[0]?).bind String.toNat?).getD 0
        written := (((xmlValues c "LastModified")[0]?).bind parseUtcTime?).getD 0 }
    unless xml.contains "<IsTruncated>true</IsTruncated>" do break
    let next := ((xmlValues xml "NextMarker")[0]?).getD ((out.back?.map (keyPrefix ++ ·.name)).getD "")
    if next.isEmpty || next == marker then return .error s!"{url}: a truncated listing names no next marker"
    marker := next
  return .ok out

/-- The names of the blobs a collection marked (`gc/unreferenced/`), which a writer refreshes when it reuses them. -/
public def SharedStore.marked (s : SharedStore) : IO (Except String (Std.HashSet String)) := do
  return (← s.list "gc/unreferenced").map fun l => l.foldl (·.insert ·.name) {}

/-- The shared store as a collection reads and changes it (`collect`). -/
public def SharedStore.backend (s : SharedStore) : Backend where
  list := s.list
  read := s.getObject?
  putMark name m := do return ← tryLog do
    let url := s.service.remoteUsageUrl s!"gc/unreferenced/{name}"
    let r ← s.service.putRemoteObjectIf url (canonicalJson m.toJson) "0"
    unless r.code == 200 || r.code == 201 || r.code == 412 do error s!"{url}: HTTP {r.code}"
  removeMark name := do return ← tryLog do
    let url := s.service.remoteUsageUrl s!"gc/unreferenced/{name}"
    let r ← s.service.deleteRemoteObjectIf url none none
    unless r.code == 200 || r.code == 204 || r.code == 404 do error s!"{url}: HTTP {r.code}"
  delete path listed := do return ← tryLog do
    let url := s.service.remoteUsageUrl path
    let r ← s.service.deleteRemoteObjectIf url (some listed.generation) (some listed.metageneration)
    if r.code == 200 || r.code == 204 then return true
    if r.code == 412 || r.code == 404 then return false
    error s!"{url}: HTTP {r.code}"

/-! ## The local backend -/

/-- An object of the local store as a listing gives it: its inode and modification time stand for its generations. -/
def listedOf (name : String) (m : IO.FS.Metadata) : Listed :=
  { name, generation := toString m.inode, metageneration := s!"{m.modified.sec}.{m.modified.nsec}"
    size := m.byteSize.toNat, written := m.modified.sec }

/-- The local store at `root` as a collection reads and changes it (`collect`). -/
public def localBackend (root : FilePath) : Backend where
  list dir := do
    let base := root / dir
    unless (← base.isDir) do return .ok #[]
    match ← (base.walkDir).toBaseIO with
    | .error e => return .error s!"{base}: {e}"
    | .ok files =>
      let mut out := #[]
      for f in files do
        let some rel := (f.toString.dropPrefix? (base.toString ++ "/")).map (·.toString) | continue
        -- a blob or a mark is named by its SHA-256, a manifest by `<commit>/<builder>.json`: anything else is a
        -- temporary file of a write in progress
        unless (Sha256.ofHex? rel).isSome || (dir == "manifests" && rel.endsWith ".json") do continue
        match ← f.metadata.toBaseIO with
        | .ok m => if m.type matches .file then out := out.push (listedOf rel m)
        | .error (.noFileOrDirectory ..) => pure ()
        | .error e => return .error s!"{f}: {e}"
      return .ok out
  read path := do
    match ← (IO.FS.readBinFile (root / path)).toBaseIO with
    | .ok bytes => return .ok (some bytes)
    | .error (.noFileOrDirectory ..) => return .ok none
    | .error e => return .error s!"{root / path}: {e}"
  putMark name m := do
    let file := root / "gc" / "unreferenced" / name
    if ← file.pathExists then return .ok ()
    return (← (writeBinAtomic file (canonicalJson m.toJson).toUTF8).toBaseIO).mapError toString
  removeMark name := do
    return (← (removeFileIfExists (root / "gc" / "unreferenced" / name)).toBaseIO).mapError toString
  -- The check and the removal are one step for a writer: the file moves to a tomb name first, and the tomb (what was
  -- moved, whatever the path held at the moment of the move) is checked; a writer's file that is not the listed one is
  -- put back, unless a writer has put a fresh copy at the path since, which then stays
  delete path listed := do
    let file := root / path
    let tomb := root / s!"{path}.gc-tomb"
    match ← (IO.FS.rename file tomb).toBaseIO with
    | .error (.noFileOrDirectory ..) => return .ok false
    | .error e => return .error s!"{file}: {e}"
    | .ok _ =>
      let m ← match ← tomb.metadata.toBaseIO with
        | .ok m => pure m
        | .error e => return .error s!"{tomb}: {e}"
      let moved := listedOf listed.name m
      if moved.generation == listed.generation && moved.metageneration == listed.metageneration then
        match ← (IO.FS.removeFile tomb).toBaseIO with
        | .ok _ =>
          -- a held entry's service record (`service/<E>`) goes with its entry `cas/<E>`
          if let some name := path.dropPrefix? "cas/" then
            discard <| (removeFileIfExists (root / "service" / name.toString)).toBaseIO
          return .ok true
        | .error e => return .error s!"{tomb}: {e}"
      -- not the listed file: a writer's, which goes back unless a fresher copy is at the path already
      let back ← if (← file.pathExists) then (IO.FS.removeFile tomb).toBaseIO else (IO.FS.rename tomb file).toBaseIO
      match back with
      | .ok _ => return .ok false
      | .error e => return .error s!"{file}: {e}"

/--
Runs `act` holding the local store's collection lock (`gc.lock` in `root`), which one collection of the store holds at
a time: `none` without running it when another holds it and `wait` is false.
-/
public def withCollectionLock (root : FilePath) (wait : Bool) (act : IO α) : IO (Option α) := do
  IO.FS.createDirAll root
  let h ← IO.FS.Handle.mk (root / "gc.lock") .append
  unless (← h.tryLock) do
    unless wait do return none
    h.lock
  try some <$> act finally h.unlock

/-- How long a blob that nothing references stays, in seconds, by default: 7 days. -/
public def defaultUnreferencedFor : Int := 7 * 86400

/-- The record of the last daily collection of the local store at `root` that stopped (`GcFailure.toJson`). -/
def failurePath (root : FilePath) : FilePath := root / "gc" / "last-failure"

/--
Puts back what a collection killed between a blob's move to its tomb and the check left (`localBackend.delete`): a tomb
`cas/<x>.gc-tomb` goes back to `cas/<x>` by a hard link, since it can be a writer's refreshed, referenced blob that no
listing names. The link fails when a writer has put a fresh `cas/<x>` meanwhile, which then stays; the tomb goes either
way. A tomb that cannot be linked or removed is left for the next collection and stops none. The caller holds the
collection lock.
-/
def recoverTombs (root : FilePath) : IO Unit := do
  let cas := root / "cas"
  unless (← cas.isDir) do return
  for f in (← cas.readDir) do
    let some name := f.fileName.dropSuffix? ".gc-tomb" | continue
    match ← (IO.FS.hardLink f.path (cas / name.toString)).toBaseIO with
    | .ok _ | .error (.alreadyExists ..) => discard <| (IO.FS.removeFile f.path).toBaseIO
    | .error _ => pure ()

/--
A collection (`collect`) of the local store at `root`, whose lock the caller holds, after the tombs of a killed one are
put back (`recoverTombs`). One that finishes, by hand or daily, removes the record of a daily one that stopped, so that
no build reports a problem that is gone.
-/
public def collectLocal (root : FilePath) (now unreferencedFor : Int) (hold? : Option FilePath := none) :
    IO (Except GcFailure GcReport) := do
  recoverTombs root
  let result ← collect (localBackend root) now unreferencedFor hold?
  if result matches .ok _ then removeFileIfExists (failurePath root)
  return result

/--
The error of a daily collection that stopped less than a day before `now`, if each file that it names still has the stamp
that it had then. A record that cannot be read, of a time to come, or of a Lake that reads other versions counts as none.
-/
def standingError? (root : FilePath) (now : Int) : IO (Option String) := do
  let .ok text ← (IO.FS.readFile (failurePath root)).toBaseIO | return none
  let .ok (time, failure) := Json.parse text >>= GcFailure.fromJson? | return none
  unless time ≤ now && now - time < 86400 do return none
  for (path, stamp) in failure.files do
    let found ← match ← (root / path).metadata.toBaseIO with
      | .ok m => pure (stampOf (listedOf path m))
      | .error _ => pure missingStamp
    unless found == stamp do return none
  return some failure.error

/--
The collection of the local store at `root` that a build runs at its start (`lake cache usage-gc --local`): only for a
store that holds blobs, at most once a day, and only when no other collection of the store runs. A reader's fetch and a
`--no-build` run do not collect (`Lake.mkUsageContext`). It changes nothing a build reads before the build's decisions,
and a failure fails no build. The marker `gc/last-run` (its modification time) says when one last finished. One that
stops leaves the marker and writes `gc/last-failure` instead: for a day, each build prints that error and does not
collect, unless a file that the error names has changed (`standingError?`) or a collection by hand has finished
(`collectLocal`).
-/
public def dailyLocalCollection (root : FilePath) : BaseIO Unit := do
  let marker := root / "gc" / "last-run"
  let warn (why : String) : IO Unit :=
    IO.eprintln s!"warning: the daily collection of the usage store {root} stopped: {why}"
  let run : IO Unit := do
    unless (← (root / "cas").isDir) do return
    let due : IO Bool := do
      let now ← wallClockSecs
      if let .ok m ← marker.metadata.toBaseIO then
        if now - m.modified.sec < 86400 then return false
      if let some error ← standingError? root now then
        warn s!"{error} (found by an earlier build; Lake tries again once a file named here changes, or after a day)"
        return false
      return true
    unless (← due) do return
    discard <| withCollectionLock root (wait := false) do
      -- another build's collection can have run between that look and the lock
      unless (← due) do return
      let now ← wallClockSecs
      let stopped (failure : GcFailure) : IO Unit := do
        let failure := {failure with error := " ".intercalate (failure.error.splitOn "\n")}
        warn failure.error
        -- every failure is recorded, one that names no file too, so that a lasting fault runs no collection more than
        -- once a day
        writeBinAtomic (failurePath root) (canonicalJson (failure.toJson now)).toUTF8
      match ← (collectLocal root now defaultUnreferencedFor).toBaseIO with
      | .ok (.ok _) => writeBinAtomic marker (toString now).toUTF8
      | .ok (.error failure) => stopped failure
      | .error e => stopped {error := toString e}
  if let .error e ← run.toBaseIO then
    discard <| (IO.eprintln s!"warning: the daily collection of the usage store {root} failed: {e}").toBaseIO

end Lake.Usage
