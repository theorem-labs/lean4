/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Config.Cache
public import Lake.Config.Env
import Lake.Util.Proc
import Lake.Util.IO
import Lean.Data.Json.Parser
import Init.Data.String.TakeDrop
import Init.Data.String.Legacy
import Init.Data.String.Search
import Init.While

/-! # Shared caches

With `LAKE_CACHE_PER_MOUNT` true and `LAKE_CACHE_DIR` unset, Lake gives the workspaces of one user on one mount one
artifact cache (`mountCache?`): a workspace hard-links the outputs that another one built, and a hard link crosses no
mount. The cache is `<mount point>/.lake-cache-<uid>`, else `lake-shared` in `$XDG_CACHE_HOME` (else `$HOME/.cache`)
on the same mount. Lake runs code from the cache, so it uses only a directory that no other user can reach or change
(`secureDir?`).

A shared cache holds the lock file `.lake-wrapper.lock`, the file agent-infra's Lake wrapper locks, so that both share
one lock. Each Lake process on a shared cache holds a shared `flock` on it while it runs (`holdCacheLock`), which the
processes it starts inherit (see `spawnProc`). `lake cache evict` (`evictCache`) removes files only under the exclusive
lock, and `lake cache clean` refuses a shared cache.
-/

open System Lean

namespace Lake

/-- The lock file of a shared cache. -/
public def Cache.useLockFile (cache : Cache) : FilePath := cache.dir / ".lake-wrapper.lock"

/-- The file whose exclusive lock an eviction holds, and whose modification time is the start of the last one. -/
public def Cache.evictClaimFile (cache : Cache) : FilePath := cache.dir / ".lake-wrapper.evict"

/-- The file to which a detached eviction writes its output. -/
public def Cache.evictLogFile (cache : Cache) : FilePath := cache.dir / ".lake-wrapper.evict.log"

/-- The file whose exclusive lock an eviction holds while it waits for the lock file's; a Lake start waits for it. -/
public def Cache.gateFile (cache : Cache) : FilePath := cache.dir / ".lake-wrapper.gate"

/-- Whether the cache is a shared cache: one whose lock file exists, also as a symbolic link, as the wrapper reads it. -/
public def Cache.isShared (cache : Cache) : BaseIO Bool := do
  return (← cache.useLockFile.symlinkMetadata.toBaseIO) matches .ok _

/-- Whether `path` exists and is no symbolic link or other special file, or does not exist. -/
def regularOrAbsent (path : FilePath) : BaseIO Bool := do
  match (← path.symlinkMetadata.toBaseIO) with
  | .ok md => return md.type == .file
  | .error _ => return !(← path.pathExists)

/-- The effective user ID of this process, from `/proc/self/status`, or `none` where there is none. -/
def effectiveUid? : BaseIO (Option Nat) := do
  let .ok status ← (IO.FS.readFile "/proc/self/status").toBaseIO
    | return none
  for line in status.splitOn "\n" do
    -- `Uid:` then the real, effective, saved and file-system IDs, each after a tab
    if let "Uid:" :: _ :: euid :: _ := line.splitOn "\t" then
      return euid.toNat?
  return none

/-- Decodes the octal escapes of a field of `/proc/self/mountinfo` (`\040` is a space, `\134` a backslash). -/
def unescapeMountField (field : String) : String :=
  let (out, escape?) := field.foldl (init := ("", (none : Option (Nat × Nat)))) fun (out, escape?) c =>
    match escape? with
    | none => if c == '\\' then (out, some (0, 0)) else (out.push c, none)
    | some (value, digits) =>
      if '0' ≤ c && c ≤ '7' then
        let value := value * 8 + (c.toNat - 48)
        if digits == 2 then (out.push (Char.ofNat value), none) else (out, some (value, digits + 1))
      else
        ((out.push '\\').push c, none)
  if escape?.isSome then out.push '\\' else out

/-- Whether the real path `path` is the real path `dir` or below it. -/
def isAtOrBelow (path dir : FilePath) : Bool :=
  dir.toString == "/" || path == dir || path.toString.startsWith (dir.toString ++ "/")

/--
The mount point and the file system type of the mount that holds the real path `path`, from `/proc/self/mountinfo`
(tests name another table with `LAKE_CACHE_MOUNTINFO`). A mount hides the mounts listed before it at or below its
point; of the visible ones at or above `path`, the longest holds it. A device number does not tell two mounts of one
file system apart.
-/
public def mountOf? (path : FilePath) : BaseIO (Option (FilePath × String)) := do
  let file := (← IO.getEnv "LAKE_CACHE_MOUNTINFO").filter (!·.isEmpty) |>.getD "/proc/self/mountinfo"
  let .ok table ← (IO.FS.readFile file).toBaseIO
    | return none
  let mut visible : Array (FilePath × String) := #[]
  for line in table.splitOn "\n" do
    -- The optional fields end at ` - `, which the type follows
    if let [front, back] := line.splitOn " - " then
      if let _ :: _ :: _ :: _ :: field :: _ := front.splitOn " " then
        let point : FilePath := unescapeMountField field
        let type := (back.splitOn " ").headD ""
        visible := (visible.filter (!isAtOrBelow ·.1 point)).push (point, type)
  return visible.foldl (init := none) fun found mount =>
    if isAtOrBelow path mount.1 &&
        found.all (·.1.toString.utf8ByteSize < mount.1.toString.utf8ByteSize) then
      some mount
    else
      found

/-- The mount point of the mount that holds the real path `path` (`mountOf?`). -/
public def mountPointOf? (path : FilePath) : BaseIO (Option FilePath) := do
  return (← mountOf? path).map (·.1)

/-- Reads the octal digits of a mode, as `stat` prints it. -/
def octal? (s : String) : Option Nat :=
  if s.isEmpty then none else
  s.foldl (init := some 0) fun n? c => do
    let n ← n?
    if '0' ≤ c && c ≤ '7' then some (n * 8 + (c.toNat - 48)) else none

/-- The owner and the mode of each of `paths`, from `stat` (Lean's file metadata has neither). -/
def ownersAndModes? (paths : Array FilePath) : BaseIO (Option (Array (Nat × Nat))) := do
  let some out ← captureProc? {
      cmd := "stat"
      args := #["--printf", "%u %a\\0", "--"] ++ paths.map (·.toString)
    }
    | return none
  let mut stats := #[]
  for entry in out.splitOn "\x00" do
    if entry.isEmpty then continue
    match entry.splitOn " " with
    | [owner, mode] =>
      let some owner := owner.toNat? | return none
      let some mode := octal? mode | return none
      stats := stats.push (owner, mode)
    | _ => return none
  return if stats.size == paths.size then some stats else none

/-- The directory `dir` and each directory above it, up to `/`. -/
partial def selfAndAncestors (dir : FilePath) (acc : Array FilePath := #[]) : Array FilePath :=
  let acc := acc.push dir
  match dir.parent with
  | some parent => if parent == dir then acc else selfAndAncestors parent acc
  | none => acc

/--
The real path of the directory `dir` when only the user `uid` can reach and change what is in it: `dir` is no symbolic
link, and at its real path, which is the same directory (device and inode), it is the user's and no other user can
enter it, and each directory above it is the user's or root's and, where others can write it, has the sticky bit, so
that no other user can rename or replace a directory on the path. Lake uses the real path, which is the one checked.
-/
public def secureDir? (dir : FilePath) (uid : Nat) : BaseIO (Option FilePath) := do
  let .ok md ← dir.symlinkMetadata.toBaseIO
    | return none
  unless md.type == .dir do
    return none
  let .ok real ← (IO.FS.realPath dir).toBaseIO
    | return none
  let .ok realMd ← real.symlinkMetadata.toBaseIO
    | return none
  -- Another user who replaced `dir` between the two lookups made `real` another directory
  unless realMd.type == .dir && realMd.device == md.device && realMd.inode == md.inode do
    return none
  let some stats ← ownersAndModes? (selfAndAncestors real)
    | return none
  let mut own := true
  for (owner, mode) in stats do
    if own then
      unless owner == uid && mode &&& 0o077 == 0 do
        return none
      own := false
    else
      unless (owner == 0 || owner == uid) && (mode &&& 0o022 == 0 || mode &&& 0o1000 != 0) do
        return none
  return some real

/-- Makes `path` as a new empty file when it is absent (`O_EXCL`), so that an existing entry, which may be a FIFO, is not
opened. -/
def makeIfAbsent (path : FilePath) : BaseIO Unit :=
  discard <| (IO.FS.Handle.mk path .writeNew).toBaseIO

/-- Whether `path` is a regular file, through a symbolic link or not, so that it can be opened without blocking. -/
def isRegularFile (path : FilePath) : BaseIO Bool :=
  return (← path.metadata.toBaseIO) matches .ok {type := .file, ..}

/--
Makes the directory `dir` with mode 0700 (`mkdir -m`, so that it is never open to others) when it does not exist, and
returns its real path, with its lock file and gate made where absent, when `secureDir?` accepts it, it is on the mount
`point`, and its lock file is a regular file.
-/
def sharedCacheDir? (dir : FilePath) (uid : Nat) (point : FilePath) : BaseIO (Option FilePath) := do
  discard <| captureProc? {cmd := "mkdir", args := #["-m", "0700", "--", dir.toString]}
  let some real ← secureDir? dir uid
    | return none
  unless (← mountPointOf? real) == some point do
    return none
  makeIfAbsent (real / ".lake-wrapper.lock")
  unless ← isRegularFile (real / ".lake-wrapper.lock") do
    return none
  makeIfAbsent (real / ".lake-wrapper.gate")
  return some real

/-- The path itself if it exists, else the nearest directory above it that does. -/
partial def nearestExisting (path : FilePath) : BaseIO FilePath := do
  if ← path.pathExists then
    return path
  match path.parent with
  | some parent => if parent == path then return path else nearestExisting parent
  | none => return path

/--
The shared cache of the workspaces of this user on the mount of `root` (see the module documentation), made if it does
not exist, or `none` where Lake cannot read the mounts or the user, or finds no directory that only the user can reach.
-/
public def mountCache? (root : FilePath) : BaseIO (Option Cache) := do
  let some uid ← effectiveUid?
    | return none
  let .ok real ← (IO.FS.realPath root).toBaseIO
    | return none
  let some (point, type) ← mountOf? real
    | return none
  -- A cache in memory would keep a removed workspace's outputs in RAM for a day
  if type == "tmpfs" || type == "ramfs" then
    return none
  if let some dir ← sharedCacheDir? (point / s!".lake-cache-{uid}") uid point then
    return some ⟨dir⟩
  let home? : Option FilePath ← do
    if let some dir := (← IO.getEnv "XDG_CACHE_HOME").filter (!·.isEmpty) then
      pure (some (FilePath.mk dir))
    else
      pure <| (← IO.getEnv "HOME").filter (!·.isEmpty) |>.map (FilePath.mk · / ".cache")
  let some home := home?.filter (·.isAbsolute)
    | return none
  -- Makes no directory on another mount
  let .ok probe ← (IO.FS.realPath (← nearestExisting home)).toBaseIO
    | return none
  unless (← mountPointOf? probe) == some point do
    return none
  discard <| (IO.FS.createDirAll home).toBaseIO
  return (← sharedCacheDir? (home / "lake-shared") uid point).map (⟨·⟩)

/--
Takes the lock of `h` (shared or `exclusive`) when it is free, trying every 200 ms until the monotonic time `deadline`
(in milliseconds), so that the wait ends at the deadline.
-/
partial def lockBefore (h : IO.FS.Handle) (deadline : Nat) (exclusive := true) : IO Bool := do
  if ← h.tryLock exclusive then
    return true
  if (← IO.monoMsNow) ≥ deadline then
    return false
  IO.sleep 200
  lockBefore h deadline exclusive

/--
Takes a shared lock on the lock file of `cache`, when it is a shared cache, for the rest of this process, waiting while
an eviction holds the exclusive lock. Throws when it cannot, so that no Lake runs unlocked. First it waits up to 10 s
for a shared lock on the gate, which an eviction holds while it waits for the exclusive lock: Linux grants shared
locks while an exclusive one waits, so without the gate builds that overlap without a gap would starve the eviction.
-/
public def holdCacheLock (cache : Cache) : IO Unit := do
  unless ← cache.isShared do
    return
  if (← cacheLockHandle.get).isSome then
    return
  let gate? ← match (← cache.gateFile.symlinkMetadata.toBaseIO) with
    | .ok {type := .file, ..} =>
      match (← (IO.FS.Handle.mk cache.gateFile .read).toBaseIO) with
      | .ok gate => pure (some gate)
      | .error _ => pure none
    | _ => pure none
  if let some gate := gate? then
    discard <| lockBefore gate ((← IO.monoMsNow) + 10000) (exclusive := false)
  -- Opening a FIFO would block: the lock file is a regular file, through a link or not, as the wrapper reads it
  unless ← isRegularFile cache.useLockFile do
    throw <| .userError s!"'{cache.useLockFile}' is no regular file"
  let h ← IO.FS.Handle.mk cache.useLockFile .read
  unless ← h.tryLock (exclusive := false) do
    IO.eprintln s!"waiting for an eviction of the Lake cache '{cache.dir}' to finish"
    h.lock (exclusive := false)
  h.setInheritable true
  cacheLockHandle.set (some h)
  if let some gate := gate? then
    gate.unlock

/-- Whether this process holds a descriptor of the lock file of `cache` that it inherited or holds already. -/
def holdsCacheLockFile (cache : Cache) : IO Bool := do
  let .ok lock ← (IO.FS.realPath cache.useLockFile).toBaseIO
    | return false
  let .ok fds ← (FilePath.readDir "/proc/self/fd").toBaseIO
    | return false
  fds.anyM fun fd => do
    match (← (IO.FS.realPath fd.path).toBaseIO) with
    | .ok path => return path == lock
    | .error _ => return false

/--
Takes the exclusive lock on `lock` before the monotonic time `deadline` (ms): it holds the exclusive lock on `gate`,
which Lake starts wait for up to 10 s, so that the Lakes that run now can end; a try that gets no lock in 10 s lets the
starts go, and the next is 30 s later. `fails` counts the failed tries of the whole eviction: after 3, a Lake that runs
for long, such as `lake serve`, holds the lock, and it gives up for good, so that starts wait at most 30 s an hour. No
wait passes the deadline. On success both are held.
-/
partial def lockThroughGate (gate lock : IO.FS.Handle) (deadline : Nat) (fails : IO.Ref Nat) : IO Bool := do
  let now ← IO.monoMsNow
  if now ≥ deadline || (← fails.get) ≥ 3 then
    return false
  if ← lockBefore gate (min deadline (now + 10000)) then
    if ← lockBefore lock (min deadline ((← IO.monoMsNow) + 10000)) then
      return true
    gate.unlock
  fails.modify (· + 1)
  let now ← IO.monoMsNow
  if (← fails.get) < 3 && now < deadline then
    IO.sleep (min 30000 (deadline - now)).toUInt32
  lockThroughGate gate lock deadline fails

/-- Each string in the JSON value `json`. -/
partial def jsonStrings (json : Json) (acc : Array String := #[]) : Array String :=
  match json with
  | .str s => acc.push s
  | .arr a => a.foldl (fun acc j => jsonStrings j acc) acc
  | .obj o => o.foldl (fun acc _ j => jsonStrings j acc) acc
  | _ => acc

/-- Whether `path` is a directory and no symbolic link. -/
def isRealDir (path : FilePath) : BaseIO Bool := do
  match (← path.symlinkMetadata.toBaseIO) with
  | .ok md => return md.type == .dir
  | .error _ => return false

/--
Whether the output record (a JSON file) at `path` is one to remove: its `data` names an artifact of `removed` that is
still gone, and neither the build service (`remote`, even one that does not parse) nor a cache service (`service`)
wrote it, as their outputs need not be in this cache.
-/
def staleRecord (cache : Cache) (removed : Std.HashSet String) (path : FilePath) : BaseIO Bool := do
  let .ok text ← (IO.FS.readFile path).toBaseIO
    | return false
  let .ok json := Json.parse text
    | return false
  if json.getObjVal? "remote" matches .ok _ then
    return false
  let .ok (out : CacheOutput) := fromJson? json
    | return false
  unless out.service?.isNone do
    return false
  (jsonStrings out.data).anyM fun (name : String) =>
    return removed.contains name && !(← (cache.artifactDir / name).pathExists)

/-- The output records under `dir` that `staleRecord` accepts, following no symbolic link. -/
partial def staleRecords (cache : Cache) (removed : Std.HashSet String) (dir : FilePath)
    (acc : Array FilePath := #[]) : BaseIO (Array FilePath) := do
  let .ok entries ← dir.readDir.toBaseIO
    | return acc
  entries.foldlM (init := acc) fun acc entry => do
    let .ok md ← entry.path.symlinkMetadata.toBaseIO
      | return acc
    if md.type == .dir then
      staleRecords cache removed entry.path acc
    else if md.type == .file && entry.fileName.endsWith ".json" && (← staleRecord cache removed entry.path) then
      return acc.push entry.path
    else
      return acc

/-- The result of an eviction (`evictCache`). -/
public structure EvictResult where
  listed : Nat
  removed : Nat
  records : Nat
  /-- Whether it stopped before the end: 3 tries of the run got no exclusive lock, or 55 minutes passed. -/
  stopped : Bool

/--
Removes from the shared cache `cache` each artifact that no workspace links (link count 1) and whose links have not
changed for `minutes` (its status-change time: a link into a workspace and the removal of one set it), then the output
records that name one (`staleRecords`). It finds both without the lock, then removes them in batches of 256, each under
the exclusive lock (`lockThroughGate`, with at most 3 failed tries in the whole run), testing each file again; it stops
at the third failed try, and 55 minutes after it starts. One eviction runs at a time: another one returns `none` at
once. It refuses a cache that `secureDir?` does not accept, a
claim or gate that is no regular file, and a process that holds the lock file already (such as one that `lake env`
runs), which would wait on itself, and reads no `artifacts` or `outputs` that is no directory. A later build reads what
it removed as a cache miss.
-/
public def evictCache (cache : Cache) (minutes : Nat) : IO (Option EvictResult) := do
  let some uid ← effectiveUid?
    | throw <| .userError "cannot read this process's user ID"
  unless (← secureDir? cache.dir uid) == some cache.dir do
    throw <| .userError s!"'{cache.dir}' is not the real path of a directory that only this user can reach"
  unless ← isRealDir cache.artifactDir do
    return some {listed := 0, removed := 0, records := 0, stopped := false}
  if ← holdsCacheLockFile cache then
    throw <| .userError "a Lake process that started this one uses the cache; run `lake cache evict` outside it"
  unless (← regularOrAbsent cache.evictClaimFile) && (← regularOrAbsent cache.gateFile) &&
      (← isRegularFile cache.useLockFile) do
    throw <| .userError s!"'{cache.dir}' holds a lock, claim or gate file that is no regular file"
  makeIfAbsent cache.evictClaimFile
  makeIfAbsent cache.gateFile
  -- Made or regular a moment ago; the cache is the user's alone (`secureDir?`)
  let claim ← IO.FS.Handle.mk cache.evictClaimFile .append
  unless ← claim.tryLock do
    return none
  let deadline := (← IO.monoMsNow) + 55 * 60 * 1000
  let gate ← IO.FS.Handle.mk cache.gateFile .append
  let lock ← IO.FS.Handle.mk cache.useLockFile .read
  let fails ← IO.mkRef 0
  -- Removes each file that `stale?` still accepts, in batches of 256 under the exclusive lock
  let removeAll (files : Array FilePath) (stale? : FilePath → BaseIO Bool) : IO (Array FilePath × Bool) := do
    let mut done := #[]
    let mut start := 0
    while start < files.size do
      unless ← lockThroughGate gate lock deadline fails do
        return (done, true)
      for file in files.extract start (start + 256) do
        if ← stale? file then
          if let .ok () ← (IO.FS.removeFile file).toBaseIO then
            done := done.push file
      lock.unlock
      gate.unlock
      start := start + 256
      -- A Lake that waits for the shared lock gets the time to take it before the next batch
      IO.sleep 200
    return (done, false)
  let cutoff := (← wallClockSecs) - minutes * 60
  let unlinked (path : FilePath) : BaseIO Bool := do
    let .ok md ← path.symlinkMetadata.toBaseIO
      | return false
    return md.type == .file && md.numLinks == 1 && md.statusChanged.sec < cutoff
  let entries ← match (← cache.artifactDir.readDir.toBaseIO) with
    | .ok entries => pure entries
    | .error _ => pure #[]
  let listed ← (entries.map (·.path)).filterM fun path => (unlinked path : IO Bool)
  let (gone, stopped) ← removeAll listed unlinked
  let removed : Std.HashSet String := gone.foldl (fun s f => s.insert (f.fileName.getD "")) {}
  let mut records := 0
  let mut stoppedRecords := false
  if !stopped && !removed.isEmpty && (← isRealDir cache.outputsDir) then
    let (done, stop) ← removeAll (← staleRecords cache removed cache.outputsDir) (staleRecord cache removed)
    records := done.size
    stoppedRecords := stop
  claim.unlock
  return some {listed := listed.size, removed := removed.size, records, stopped := stopped || stoppedRecords}

/--
Starts a detached `lake cache evict` of the shared cache `cache` when `LAKE_CACHE_EVICT_MINUTES` is set and the last
eviction started more than an hour ago: the modification time of the claim file, which it reads and sets under the
claim's exclusive lock, so that one starter starts it. A cache without a claim file gets one, and its first eviction an
hour later. It touches only a cache that `secureDir?` accepts, in which no other user can make the claim or the log a
link to elsewhere. The eviction runs at the lowest CPU priority, through the shell of the detached push, which closes
the descriptors it inherits.
-/
public def startCacheEviction (env : Env) (cache : Cache) : BaseIO Unit := do
  let some _ := env.cacheEvictMinutes?
    | return
  unless ← cache.isShared do
    return
  let some uid ← effectiveUid?
    | return
  unless (← secureDir? cache.dir uid) == some cache.dir do
    return
  let .ok now ← wallClockSecs.toBaseIO
    | return
  unless (← regularOrAbsent cache.evictClaimFile) && (← regularOrAbsent cache.evictLogFile) do
    return
  let exists_ ← cache.evictClaimFile.pathExists
  let .ok claim ← (IO.FS.Handle.mk cache.evictClaimFile .append).toBaseIO
    | return
  unless exists_ do
    return
  let .ok true ← claim.tryLock.toBaseIO
    | return
  let .ok md ← cache.evictClaimFile.metadata.toBaseIO
    | discard <| claim.unlock.toBaseIO; return
  if now - md.modified.sec < 60 * 60 then
    discard <| claim.unlock.toBaseIO
    return
  discard <| (IO.FS.writeFile cache.evictClaimFile "").toBaseIO
  discard <| claim.unlock.toBaseIO
  let .ok self ← IO.appPath.toBaseIO
    | return
  let spawn := spawnProc (inheritBuildLock := false) {
    cmd := env.pushShell.toString
    args := #["-c", detachedScript "lake cache evict", "sh", cache.evictLogFile.toString, "nice", "-n", "19",
      self.toString, "cache", "evict"]
    stdin := .null, stdout := .null, stderr := .null
    setsid := true
    env := #[("LAKE_CACHE_DIR", some cache.dir.toString)]
  }
  if let .ok child ← spawn.toBaseIO then
    discard <| child.wait.toBaseIO

end Lake
