/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Trace
public import Lake.Util.Sha256
public import Lean.Util.ModuleUsage.Basic
public import Lean.Data.PersistentHashMap
public import Std.Sync.Mutex
public import Init.System.Promise
public import Lake.Build.StampStore
import Init.Data.String.Legacy
import Init.Data.String.Search
import Lean.Util.ReadRecord

/-!
# The files one build read

A build asks for the bytes of the same files many times: every importer's decision hashes the parts of its closure, and
every module that loads a plugin has read checks of it (`Lake.ReadCheck`). A `FileMemo` holds what each file's bytes gave
when they were read, for as long as the file is the one that was read, so that they are read once.

**What it trusts.** Digests answer for a path only while a `stat` made for that question gives the stamp of the open file
their bytes came from: one that the question made, or one that began after the question began and gave that stamp
(`FileMemo.find?` with `since`), which saw the file as the question's own would have, at a moment of the question. So a
change that ended before the question began is seen, as before. The path is resolved again each time, so another file
there, by a rename, a link or a directory that leads elsewhere, is another stamp. A write sets the file's status-change
time, which a writer cannot set back, so a file written since is another stamp too. A stamp is kept only if it was the
same before and after the read and its status-change time had settled when the read began
(`Lean.ModuleUsage.stampSettled`); else the next question reads again.
Three changes can go unseen, for the parts and for the read checks alike: the bytes that one write in place still copies
after it stalled for longer than a stamp takes to settle; a write through a shared memory map to a page that is dirty
already, until the system writes the page out; and, after the realtime clock was set back, a change that lands on exactly
the kept status-change time.

A failed read is not kept, nor is it that a file is absent.

**Carried between builds.** A build keeps the SHA-256 (and Lake's hash) that a read gave, with the stamp that stood for
it, in the root package's stamp file `sha256.stamps` (`FileMemo.remember`, `Lake.setStamp`), and a later build takes it
from there for a path that it has not read itself, under the same test: a `stat` now gives that stamp
(`FileMemo.find?`). Only a stamp that can stand for the same bytes in a later process is kept: one with a nonzero
status-change nanosecond field, on a file system that `Lean.ModuleUsage.stampsFine` names (ext4, XFS, Btrfs, tmpfs,
whose kernel sets the status-change time at every change). Its status-change time lay more than `max 50 ms (4 * tick)`
before the read began (`stampSettled`'s rule there), the rule that a build output's stamp follows on those file systems
too (`Lake.racyForAt`). The three changes above can then go unseen between builds too, the clock's for as long as the
file keeps its stamp. A copy of the tree, a restore, or any rename over the file gives another inode or status-change
time, so its file is read again. `--rehash` takes nothing from the file and keeps what it reads; `--no-build` and a
reader's run keep nothing.
-/

open System Lean Lean.ModuleUsage

namespace Lake.Usage

/-- What the bytes of a file gave when they were read: the stamp of the open file they came from, their SHA-256, the
FNV-1a 64 of the first `n` of them (`Lean.ReadRecord.digest`) for each `n` that a read check named, and Lake's own hash
of them, which the trace of a build output records. An entry without the hash, or without some `n`, says nothing of it.
`seen?`, of an entry the memo holds, is the start of the latest `stat` that gave `stamp` (`FileMemo.find?`). -/
public structure FileDigest where
  stamp : FileStamp
  sha256 : Sha256
  fnvs : Array (Nat × UInt64) := #[]
  hash? : Option Hash := none
  seen? : Option ObservedAt := none

/-- Where a build keeps the digests it read for later builds (`FileMemo.remember`), with the view of that stamp file as
the build found it (`Lake.openStamps`). Without `consult` (`--rehash`), lookups take nothing from it. -/
public structure FileCarry where
  file : FilePath
  view : StampView
  consult : Bool

/-- See the module docstring. -/
public structure FileMemo where
  digests : IO.Ref (PersistentHashMap String FileDigest)
  /-- A lock for each path, held while its file is read: one job reads it, and the jobs that need it meanwhile wait. -/
  locks : IO.Ref (PersistentHashMap String (Std.Mutex Unit))
  /-- Where the build keeps what it reads for later builds, if it keeps it ("Carried between builds" above). -/
  carry : IO.Ref (Option FileCarry)
  /-- Whether each file system, by device number, is one whose stamps stand in a later process (`stampsFine`). -/
  fineDevs : IO.Ref (Std.HashMap UInt64 Bool)
  /-- How many digests the build took from `carry`'s file, and how many it put there. -/
  carried : IO.Ref Nat
  kept : IO.Ref Nat

public def FileMemo.new : BaseIO FileMemo :=
  return {
    digests := ← IO.mkRef {}, locks := ← IO.mkRef {}, carry := ← IO.mkRef none, fineDevs := ← IO.mkRef {}
    carried := ← IO.mkRef 0, kept := ← IO.mkRef 0 }

/-- Makes the build take digests from the stamp file `file`, as `view` holds it, and keep there what it reads
("Carried between builds" in the module docstring); with `consult` false (`--rehash`), only keep. -/
public def FileMemo.carryInto (m : FileMemo) (file : FilePath) (view : StampView) (consult : Bool) : BaseIO Unit :=
  m.carry.set (some {file, view, consult})

/-- A digest as a record of the stamp file: the SHA-256 and Lake's hash (`-` for none) in hex, then the stamp's fields
in decimal, separated by spaces. The FNV-1a 64 values are not kept. -/
def FileDigest.carryValue (d : FileDigest) : String :=
  let s := d.stamp
  s!"{d.sha256.hex} {(d.hash?.map (·.hex)).getD "-"} {s.dev} {s.ino} {s.size} {s.mtimeSec} {s.mtimeNsec} \
    {s.ctimeSec} {s.ctimeNsec} {s.kind}"

/-- The digest of a record that `FileDigest.carryValue` wrote; `none` for any other value. -/
def FileDigest.ofCarryValue? (v : String) : Option FileDigest := do
  let [sha, hash, dev, ino, size, ms, mns, cs, cns, kind] := v.splitOn " " | none
  let n (x : String) : Option UInt64 := x.toNat?.bind fun k => if k < UInt64.size then some k.toUInt64 else none
  let sha256 ← Sha256.ofHex? sha
  let hash? ← if hash == "-" then some none else (Hash.ofHex? hash).map some
  let stamp : FileStamp := {
    dev := (← n dev), ino := (← n ino), size := (← n size), mtimeSec := (← n ms), mtimeNsec := (← n mns)
    ctimeSec := (← n cs), ctimeNsec := (← n cns), kind := (← n kind) }
  return {stamp, sha256, hash?}

/-- Whether the read of the carry file has ended, so that a lookup in it waits for no task: a lookup can run while its
file's lock in the memo is held, and a worker of the thread pool that waits for a task lends the pool another. Before
then, lookups find nothing and `remember` writes what it keeps without comparing it first. -/
def FileCarry.ready (c : FileCarry) : BaseIO Bool := do
  let some t := c.view.files[c.file]? | return true
  IO.hasFinished t

/-- The digest that the carry file holds for `key`, where lookups take it. -/
def FileMemo.carriedDigest? (m : FileMemo) (key : String) : BaseIO (Option FileDigest) := do
  let some c ← m.carry.get | return none
  unless c.consult && (← c.ready) do return none
  return (← c.view.find? c.file key).bind FileDigest.ofCarryValue?

/-- What is held of the file at `path`, if the file there now is the one that was read, in this build or, for a path
this build has not read, in one whose digest is carried ("Carried between builds" in the module docstring). With `since`,
the start of a question (`Lean.ModuleUsage.monoNow`), a `stat` of this build that began after it and gave the stamp
answers, and none is made. -/
public def FileMemo.find? (m : FileMemo) (path : FilePath) (since : UInt64 := 0) : BaseIO (Option FileDigest) := do
  let key := path.toString
  let held? := (← m.digests.get).find? key
  if since != 0 then
    if let some {seen? := some o, ..} := held? then
      if ← o.after since then return held?
  let carried? ← if held?.isSome then pure none else m.carriedDigest? key
  let some d := held? <|> carried? | return none
  let t ← monoNow
  let .ok (some now) ← (fileStamp path).toBaseIO | return none
  unless now == d.stamp do return none
  if let some o := d.seen? then o.raise t
  if carried?.isSome then
    let o ← ObservedAt.new
    o.raise t
    let d := {d with seen? := some o}
    let fresh ← m.digests.modifyGet fun ds => if ds.contains key then (false, ds) else (true, ds.insert key d)
    if fresh then m.carried.modify (· + 1)
  return some d

/-- Whether stamps on the file system of the file at `path`, whose device number is `dev`, stand for the same bytes in a
later process (`stampsFine`), asked once per device. -/
def FileMemo.fine (m : FileMemo) (path : FilePath) (dev : UInt64) : BaseIO Bool := do
  if let some b := (← m.fineDevs.get)[dev]? then return b
  let b := (← (stampsFine path).toBaseIO).toOption.getD false
  m.fineDevs.modify (·.insert dev b)
  return b

/-- Holds `d`, which a read of the file at `path` gave with a stamp that stood for its bytes, and keeps it for later
builds where that stamp can stand for them in a later process too ("Carried between builds" in the module docstring). -/
public def FileMemo.remember (m : FileMemo) (path : FilePath) (d : FileDigest) : BaseIO Unit := do
  let d ← if d.seen?.isSome then pure d else do pure {d with seen? := some (← ObservedAt.new)}
  m.digests.modify (·.insert path.toString d)
  let some c ← m.carry.get | return
  if d.stamp.ctimeNsec == 0 then return
  unless ← m.fine path d.stamp.dev do return
  let value := d.carryValue
  if (← c.ready) && (← c.view.find? c.file path.toString) == some value then return
  setStamp c.file path.toString value
  m.kept.modify (· + 1)

/-- How many digests the build took from its carry file and put there, for its verbose log; `none` if it keeps none. -/
public def FileMemo.carrySummary? (m : FileMemo) : BaseIO (Option String) := do
  let some c ← m.carry.get | return none
  let carried ← m.carried.get
  let kept ← m.kept.get
  return some s!"usage: {carried} files' SHA-256 taken from {c.file}, {kept} kept there for later builds"

/-- `act`, which reads the file at `path`, while no other job does. -/
def FileMemo.reading (m : FileMemo) (path : FilePath) (act : IO α) : IO α := do
  let new ← Std.Mutex.new ()
  let lock ← m.locks.modifyGet fun locks =>
    match locks.find? path.toString with
    | some lock => (lock, locks)
    | none => (new, locks.insert path.toString new)
  lock.atomically do act

/-- The SHA-256 of the file at `path` now, for a question that began at `since` if it is not 0 (`FileMemo.find?`). A
file not held is streamed, not read whole. -/
public def FileMemo.sha256File (m : FileMemo) (path : FilePath) (since : UInt64 := 0) : IO Sha256 := do
  if let some d ← m.find? path since then return d.sha256
  m.reading path do
    if let some d ← m.find? path since then return d.sha256
    let (hex, stamp?) ← fileSha256Stamped path
    let some sha256 := Sha256.ofHex? hex | throw <| IO.userError s!"{path}: {hex} is not a SHA-256"
    if let some stamp := stamp? then
      m.remember path {stamp, sha256}
    return sha256

/-- The SHA-256 and Lake's hash of the file at `path` now. What one read gives is held, with the FNV-1a 64 of all the
bytes, which the read check of a loaded library names. A file of more than 256 MB, which `readFileStamped` does not take,
is read twice. -/
public def FileMemo.digestFile (m : FileMemo) (path : FilePath) : IO (Sha256 × Hash) := do
  let held? : BaseIO (Option (Sha256 × Hash)) := do
    let some {sha256, hash? := some hash, ..} ← m.find? path | return none
    return some (sha256, hash)
  if let some r ← held? then return r
  m.reading path do
    if let some r ← held? then return r
    let (bytes, sha256, stamp?) ← match ← (readFileStamped path).toBaseIO with
      | .ok (bytes, stamp?) => pure (bytes, sha256Bytes bytes, stamp?)
      | .error _ =>
        let (hex, stamp?) ← fileSha256Stamped path
        let some sha256 := Sha256.ofHex? hex | throw <| IO.userError s!"{path}: {hex} is not a SHA-256"
        let bytes ← IO.FS.readBinFile path
        pure (bytes, sha256, if (← fileStamp path) == stamp? then stamp? else none)
    let hash := Hash.ofByteArray bytes
    if let some stamp := stamp? then
      let all := (bytes.size, Lean.ReadRecord.digest bytes bytes.size.toUSize)
      -- The file's lock is held (`reading`), so no other job changes its entry meanwhile
      let fnvs := (((← m.digests.get).find? path.toString).filter (·.stamp == stamp)).elim #[] (·.fnvs)
      let fnvs := if fnvs.any (·.1 == all.1) then fnvs else fnvs.push all
      m.remember path {stamp, sha256, fnvs, hash? := some hash}
    return (sha256, hash)

/-!
## Read checks

They name files that a module's parts never are: a system library, a user's file. So they are answered only for a file on
a file system whose kernel sets the status-change time at every change (`stampsFine`: ext4, XFS, Btrfs and tmpfs). On any
other, a network file system above all, whose client can answer a `stat` from its cache after another host changed the
file, each check opens and reads the file (`Lake.ReadCheck.check`).
-/

/-- The SHA-256 of the file at `path` now, for a read check; `none` where the check must read the file. -/
public def FileMemo.checkedSha256? (m : FileMemo) (path : FilePath) : IO (Option Sha256) := do
  unless ← stampsFine path do return none
  return (← (m.sha256File path).toBaseIO).toOption

/-- The size of the file at `path` now, with the FNV-1a 64 of its first `n` bytes if it has as many, for a read check;
`none` where the check must read the file. A file not held is read here in one pass, whose bytes give its other digests too;
`readFileStamped` takes none of more than 256 MB. -/
public def FileMemo.checkedPrefix? (m : FileMemo) (path : FilePath) (n : Nat) :
    IO (Option (Nat × Option UInt64)) := do
  unless ← stampsFine path do return none
  let held? : BaseIO (Option (Nat × Option UInt64)) := do
    let some d ← m.find? path | return none
    let size := d.stamp.size.toNat
    if n > size then return some (size, none)
    return (d.fnvs.find? (·.1 == n)).map fun (_, fnv) => (size, some fnv)
  if let some r ← held? then return some r
  m.reading path do
    if let some r ← held? then return some r
    let .ok (bytes, stamp?) ← (readFileStamped path).toBaseIO | return none
    let fnv? := if n ≤ bytes.size then some (Lean.ReadRecord.digest bytes n.toUSize) else none
    if let some stamp := stamp? then
      let hash? := some (Hash.ofByteArray bytes)
      let d : FileDigest := match (← m.digests.get).find? path.toString with
        | some d => if d.stamp == stamp then {d with hash?} else {stamp, sha256 := sha256Bytes bytes, hash?}
        | none => {stamp, sha256 := sha256Bytes bytes, hash?}
      let d := match fnv? with
        | some fnv => {d with fnvs := d.fnvs.push (n, fnv)}
        | none => d
      m.remember path d
    return some (bytes.size, fnv?)

/-!
## Values that one build computes once

The decisions of one build ask many of the same questions of the same records: each importer of a module that changed
walks the same closure modules and compares the same pairs of records. A `OnceTable` holds what such a question gave,
so that the build computes it once and every later decision reads it.

- **Key.** A key holds all that the value depends on: the SHA-256 of each record or file that the computation reads
  (both SHA-256 of a pair), and any view or selector that it takes. Never a module's name alone: two modules of one name
  with other bytes, or a module that the build compiles again, have other keys. A table cannot see what its computation
  reads, so each table's key is its author's argument; each table has a test with a second module of the same name and
  other bytes, and one with a module that is compiled again in the middle of the build.
- **Lifetime.** A table belongs to one build's `Lake.Usage.Memo` (`Memo.new`), so it lives exactly as long as that
  build. Nothing of it is written to disk.
- **Who fills it.** The first job that asks for a key computes its value, in that job; a table has no worker of its own.
- **Two jobs at once.** The first job puts a promise under the key in one step (`IO.Ref.modifyGet`), so only one job
  computes. A job that asks meanwhile waits for that promise. If the computation fails, its key is removed, each job that
  waited computes the value itself, and the next job that asks computes it again: a failure, such as a file that changed
  while it was read, is never kept.
- **Check.** With `check` (`LAKE_USAGE_ONCE_CHECK=1`, `Memo.onceCheck`), a job that finds a value computes it again,
  gives the value that it computed, and reports each difference through `fault`, which fails the build at its end.
-/

/-- One build's values by key, each computed once (see this section's documentation). -/
public structure OnceTable (κ : Type) (α : Type) [BEq κ] [Hashable κ] where
  cells : IO.Ref (PersistentHashMap κ (Task (Except String α)))

/-- What a table did in one build: keys computed, keys found, computations that failed. -/
public structure OnceCounts where
  computed : Nat := 0
  found : Nat := 0
  failed : Nat := 0
  deriving Inhabited, Repr

public def OnceTable.new [BEq κ] [Hashable κ] : BaseIO (OnceTable κ α) :=
  return {cells := ← IO.mkRef {}}

/--
The value of `key`: the one that the build computed, or `compute`'s, which the table then keeps. `what` names the value
in a fault. See this section's documentation for the rules.
-/
public def OnceTable.get [BEq κ] [Hashable κ] [BEq α] (t : OnceTable κ α) (key : κ) (compute : IO α)
    (check := false) (fault : String → BaseIO Unit := fun _ => pure ()) (what : String := "a value")
    (counts? : Option (IO.Ref OnceCounts) := none) : IO α := do
  let note (f : OnceCounts → OnceCounts) : BaseIO Unit := do
    if let some c := counts? then c.modify f
  let found (task : Task (Except String α)) : IO α := do
    match ← IO.wait task with
    | .ok a =>
      note fun c => {c with found := c.found + 1}
      unless check do return a
      let b ← compute
      unless a == b do
        fault ("usage: " ++ what ++ " that the build computed once differs from the one computed again")
      return b
    | .error _ => compute
  if let some task := (← t.cells.get).find? key then
    return ← found task
  let promise ← IO.Promise.new
  let mine := promise.resultD (.error "the value was not computed")
  let other? ← t.cells.modifyGet fun m =>
    match m.find? key with
    | some task => (some task, m)
    | none => (none, m.insert key mine)
  if let some task := other? then
    return ← found task
  match ← compute.toBaseIO with
  | .ok a =>
    note fun c => {c with computed := c.computed + 1}
    promise.resolve (.ok a)
    return a
  | .error e =>
    note fun c => {c with failed := c.failed + 1}
    t.cells.modify (·.erase key)
    promise.resolve (.error (toString e))
    throw e

end Lake.Usage
