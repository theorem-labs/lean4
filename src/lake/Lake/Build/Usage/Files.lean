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
import Lean.Util.ReadRecord

/-!
# The files one build read

A build asks for the bytes of the same files many times: every importer's decision hashes the parts of its closure, and
every module that loads a plugin has read checks of it (`Lake.ReadCheck`). A `FileMemo` holds what each file's bytes gave
when they were read, for as long as the file is the one that was read, so that they are read once.

**What it trusts.** Digests answer for a path only while a `stat` made for that question gives the stamp of the open file
their bytes came from. The path is resolved again each time, so another file there, by a rename, a link or a directory
that leads elsewhere, is another stamp. A write sets the file's status-change time, which a writer cannot set back, so a
file written since is another stamp too. A stamp is kept only if it was the same before and after the read and its
status-change time had settled when the read began (`Lean.ModuleUsage.stampSettled`); else the next question reads again.
Three changes can go unseen, for the parts and for the read checks alike: the bytes that one write in place still copies
after it stalled for longer than a stamp takes to settle; a write through a shared memory map to a page that is dirty
already, until the system writes the page out; and, after the realtime clock was set back, a change that lands on exactly
the kept status-change time.

A failed read is not kept, nor is it that a file is absent. No later build takes any of it.
-/

open System Lean Lean.ModuleUsage

namespace Lake.Usage

/-- What the bytes of a file gave when they were read: the stamp of the open file they came from, their SHA-256, the
FNV-1a 64 of the first `n` of them (`Lean.ReadRecord.digest`) for each `n` that a read check named, and Lake's own hash
of them, which the trace of a build output records. An entry without the hash, or without some `n`, says nothing of it. -/
public structure FileDigest where
  stamp : FileStamp
  sha256 : Sha256
  fnvs : Array (Nat × UInt64) := #[]
  hash? : Option Hash := none

/-- See the module docstring. -/
public structure FileMemo where
  digests : IO.Ref (PersistentHashMap String FileDigest)
  /-- A lock for each path, held while its file is read: one job reads it, and the jobs that need it meanwhile wait. -/
  locks : IO.Ref (PersistentHashMap String (Std.Mutex Unit))

public def FileMemo.new : BaseIO FileMemo :=
  return {digests := ← IO.mkRef {}, locks := ← IO.mkRef {}}

/-- What `digests`, a value of `FileMemo.digests` read before, holds of the file at `path`, if the file there now is the
one that was read: the file's stamp is compared now, so a file changed since it was read is not answered from `digests`,
however old the map is. A file read after `digests` was taken is not in it. -/
public def FileMemo.findIn? (digests : PersistentHashMap String FileDigest) (path : FilePath) :
    BaseIO (Option FileDigest) := do
  let some d := digests.find? path.toString | return none
  let .ok (some now) ← (fileStamp path).toBaseIO | return none
  return if now == d.stamp then some d else none

/-- What is held of the file at `path`, if the file there now is the one that was read. -/
public def FileMemo.find? (m : FileMemo) (path : FilePath) : BaseIO (Option FileDigest) := do
  FileMemo.findIn? (← m.digests.get) path

/-- `act`, which reads the file at `path`, while no other job does. -/
def FileMemo.reading (m : FileMemo) (path : FilePath) (act : IO α) : IO α := do
  let new ← Std.Mutex.new ()
  let lock ← m.locks.modifyGet fun locks =>
    match locks.find? path.toString with
    | some lock => (lock, locks)
    | none => (new, locks.insert path.toString new)
  lock.atomically do act

/-- The SHA-256 of the file at `path` now. A file not held is streamed, not read whole. -/
public def FileMemo.sha256File (m : FileMemo) (path : FilePath) : IO Sha256 := do
  if let some d ← m.find? path then return d.sha256
  m.reading path do
    if let some d ← m.find? path then return d.sha256
    let (hex, stamp?) ← fileSha256Stamped path
    let some sha256 := Sha256.ofHex? hex | throw <| IO.userError s!"{path}: {hex} is not a SHA-256"
    if let some stamp := stamp? then
      m.digests.modify (·.insert path.toString {stamp, sha256})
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
      m.digests.modify fun digests =>
        let fnvs := ((digests.find? path.toString).filter (·.stamp == stamp)).elim #[] (·.fnvs)
        let fnvs := if fnvs.any (·.1 == all.1) then fnvs else fnvs.push all
        digests.insert path.toString {stamp, sha256, fnvs, hash? := some hash}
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
      m.digests.modify (·.insert path.toString d)
    return some (bytes.size, fnv?)

end Lake.Usage
