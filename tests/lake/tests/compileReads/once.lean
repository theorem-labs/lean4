import Lake.Build.ModuleReads
import Lean.Util.ReadRecord
/-!
A build reads a file that its read checks name once (`Lake.Usage.FileMemo`), however many checks and modules name it,
and every check still speaks of the file that is at the path when it is made. The bytes this process read are counted
from `/proc/self/io` (`rchar`). The changes are made between two checks through one memo, to a file of the same size,
after a check of the first bytes was made and its digests kept (`settled`: a digest is kept only of a file whose last
change is old enough that a later one shows in its stamp). On a file system whose stamps do not show every change (NFS,
FUSE; here `/proc` stands for them) nothing is kept: each check reads the file, as every check did before the memo.
-/
open Lake Lake.Usage System Lean

def fnv (b : ByteArray) (n : Nat) : String :=
  String.ofList ((Nat.toDigits 16 (Lean.ReadRecord.digest b n.toUSize).toNat).leftpad 16 '0')

/-- The bytes that read calls of this process gave so far. -/
def bytesRead : IO Nat := do
  let some n := (← IO.FS.readFile "/proc/self/io").splitOn "\n" |>.head? |>.bind (·.dropPrefix? "rchar: ") |>.bind
      (·.toString.toNat?) | throw <| IO.userError "/proc/self/io does not begin with rchar"
  return n

/-- Waits until the file at `path` is one whose digests a check keeps. -/
def settled (path : FilePath) : IO Unit := do
  for _ in [0:300] do
    if (← Lean.ModuleUsage.readFileStamped path).2.isSome then return
    IO.sleep 20
  throw <| IO.userError s!"failed: {path} never settles, so no row can tell a kept digest from a new read"

def cmd (c : String) (args : Array String) : IO Unit := discard <| IO.Process.run {cmd := c, args}

#eval show IO Unit from do
  let failures ← IO.mkRef 0
  let row (ok : Bool) (what : String) : IO Unit := do
    unless ok do
      failures.modify (· + 1)
      IO.println s!"failed: {what}"
  let dir := (← IO.currentDir) / "once"
  if ← dir.pathExists then IO.FS.removeDirAll dir
  IO.FS.createDirAll dir
  let roots : ReadRoots := {workspace := dir, toolchain := dir / "tc"}
  let of (path : FilePath) (expect : String) (op := "dlopen") : ReadCheck := {path := path.toString, op, expect}
  let whole (b : ByteArray) := s!"bytes:{b.size}:{fnv b b.size}"
  let sha (b : ByteArray) := s!"sha256:{Lean.Toolchain.hex (Lean.ModuleUsage.sha256 b)}"
  let holds (files : FileMemo) (c : ReadCheck) : IO Bool := return (← c.check files roots).isNone

  -- The file systems whose stamps a read check trusts, by the `statfs` type that the kernel gives (`stampSettled`'s
  -- fine rule, by which `stampsFine` answers): a stamp one second old, with a clock that ticks every 4 ms
  for (name, type, fine) in [("ext4", 0xEF53, true), ("XFS", 0x58465342, true), ("Btrfs", 0x9123683E, true),
      ("tmpfs", 0x01021994, true), ("NFS", 0x6969, false), ("FUSE", 0x65735546, false), ("CIFS", 0xFF534D42, false),
      ("Ceph", 0x00C36400, false), ("9p", 0x01021997, false), ("overlayfs", 0x794C7630, false)] do
    row (Lean.ModuleUsage.stampSettled true type 1 4000000 1000000000 == fine)
      s!"{name}: a read check {if fine then "trusts" else "does not trust"} its stamps"
  row (!(← Lean.ModuleUsage.stampsFine "/proc/self/comm")) "/proc: a read check does not trust its stamps"
  unless ← Lean.ModuleUsage.stampsFine dir do
    IO.println s!"SKIPPED: the reads and the changes: {dir} is on a file system whose stamps a read check does not trust"
    if (← failures.get) == 0 then IO.println "ok"
    return

  -- The reads. A plugin's three checks (`dlopen` by its bytes and by its SHA-256, `dlsearch`), as each of 40 modules
  -- that load it makes them
  let mb := 1000000
  let big := ByteArray.mk (Array.replicate (8 * mb) 7)
  let lib := dir / "libplugin.so"
  IO.FS.writeBinFile lib big
  settled lib
  let checks := #[of lib (whole big), of lib (sha big), of lib (whole big) "dlsearch"]
  let files ← FileMemo.new
  let before ← bytesRead
  for _ in [0:40] do
    for c in checks do
      row (← holds files c) s!"an unchanged file: {c.op} {c.expect} holds"
  let n := (← bytesRead) - before
  row (n ≥ big.size) s!"the count sees a read of the file: {n} bytes"
  row (n < big.size + mb) s!"120 checks of one file of {big.size} bytes read it once: {n} bytes"
  -- Sixteen jobs that need it at once
  let files ← FileMemo.new
  let before ← bytesRead
  let tasks ← (List.range 16).mapM fun _ => IO.asTask (prio := .dedicated) (checks.allM (holds files))
  for t in tasks do row ((← IO.ofExcept t.get)) "an unchanged file, checked by sixteen jobs at once: its checks hold"
  let n := (← bytesRead) - before
  row (n ≥ big.size && n < big.size + mb) s!"sixteen jobs that check one file at once read it once: {n} bytes"
  -- A new build reads it again
  let before ← bytesRead
  row (← holds (← FileMemo.new) checks[0]!) "an unchanged file in the next build: its check holds"
  row ((← bytesRead) - before ≥ big.size) "the next build reads the file again"

  -- The changes. Each: the first bytes' checks hold and are kept, the change, the checks fail; with it undone they hold
  let a := "the first bytes".toUTF8
  let b := "the other bytes".toUTF8
  let change (what : String) (path : FilePath) (make undo : IO Unit) : IO Unit := do
    settled path
    let files ← FileMemo.new
    let checks := #[of path (whole a), of path (sha a)]
    for _ in [0:2] do row (← checks.allM (holds files)) s!"{what}: the checks hold before it"
    make
    for c in checks do row (!(← holds files c)) s!"{what}: {c.expect} fails after it"
    row (← holds files (of path (whole b))) s!"{what}: a check of the other bytes holds after it"
    undo
    row (← checks.allM (holds files)) s!"{what}: the checks hold once it is undone"
  let f := dir / "f"
  let put (bytes : ByteArray) : IO Unit := do
    IO.FS.writeBinFile (dir / "new") bytes
    IO.FS.rename (dir / "new") f
  IO.FS.writeBinFile f a
  change "a file replaced by a rename" f (put b) (put a)
  -- Written in place, on its own inode, with its modification time put back
  cmd "touch" #["-r", f.toString, (dir / "time").toString]
  let inPlace (bytes : ByteArray) : IO Unit := do
    IO.FS.writeBinFile f bytes
    cmd "touch" #["-r", (dir / "time").toString, f.toString]
  inPlace a
  change "a file written in place, its modification time put back" f (inPlace b) (inPlace a)
  -- A link, and a directory link on the path, that lead to another file, whose own stamp does not change
  for (d, bytes) in [("d1", a), ("d2", b)] do
    IO.FS.createDirAll (dir / d)
    IO.FS.writeBinFile (dir / d / "g") bytes
  settled (dir / "d2" / "g")
  let link (target : String) (name : String) : IO Unit := cmd "ln" #["-sfn", target, (dir / name).toString]
  link "d1/g" "l"
  change "a link that leads to another file" (dir / "l") (link "d2/g" "l") (link "d1/g" "l")
  link "d1" "d"
  change "a directory link that leads to another directory" (dir / "d" / "g") (link "d2" "d") (link "d1" "d")
  -- Written again at once: the stamp of a file just written may not show it, so its digests are not kept
  let files ← FileMemo.new
  let mut wrong := 0
  for i in [0:400] do
    let (now, other) := if i % 2 == 0 then (a, b) else (b, a)
    IO.FS.writeBinFile f now
    if !(← holds files (of f (whole now))) || (← holds files (of f (whole other))) then wrong := wrong + 1
  row (wrong == 0) s!"a file written again right after its check: {wrong} of 400 checks were of the earlier bytes"
  -- A file whose bytes change under one stamp, on a file system whose stamps a read check does not trust. Its stamp says
  -- that it has no bytes, so a kept stamp fails every `bytes:` check of it: only the check of the new bytes and the
  -- `sha256:` check of the old ones tell a kept digest from a new read
  let comm : FilePath := "/proc/self/comm"
  let name ← IO.FS.readFile comm
  let old := "delta-a\n".toUTF8
  let new := "delta-b\n".toUTF8
  let files ← FileMemo.new
  IO.FS.writeFile comm "delta-a"
  IO.sleep 2100
  for e in [whole old, sha old] do row (← holds files (of comm e)) s!"a file of /proc: its check {e} holds"
  IO.FS.writeFile comm "delta-b"
  for e in [whole old, sha old] do
    row (!(← holds files (of comm e))) s!"a file of /proc whose bytes changed: the check {e} of the old bytes fails"
  for e in [whole new, sha new] do
    row (← holds files (of comm e)) s!"a file of /proc whose bytes changed: the check {e} of the new bytes holds"
  IO.FS.writeFile comm name.trimAscii.copy

  -- The first bytes of a file, at two lengths; one longer than the file; and what cannot be read
  IO.FS.writeBinFile f a
  settled f
  let files ← FileMemo.new
  let first (n : Nat) (bytes : ByteArray) := s!"prefix:{n}:{fnv bytes n}"
  for n in [4, 9, 4, a.size] do row (← holds files (of f (first n a))) s!"the first {n} bytes: the check holds"
  row (!(← holds files (of f (first 9 b)))) "the first 9 bytes of another file: the check fails"
  row (!(← holds files (of f s!"prefix:{a.size + 1}:{fnv a a.size}"))) "more bytes than the file has: the check fails"
  row (!(← holds files (of f s!"bytes:9:{fnv a 9}"))) "a whole file of 9 bytes, which has more: the check fails"
  row (← holds files (of f (first 4 b))) "the first 4 bytes, which the other file shares: the check holds"
  row ((← (of dir (sha a)).check files roots) == some "cannot be read") "a directory: cannot be read"
  -- What is not there, or cannot be read, is asked again each time
  IO.FS.removeFile f
  for _ in [0:2] do
    for c in [of f (whole a), of f (sha a)] do
      row ((← c.check files roots) == some "cannot be read") s!"a file that is gone: {c.expect} cannot be read"
    row (← holds files (of f "absent")) "a file that is gone: it is absent"
  IO.FS.writeBinFile f a
  row ((← (of f "absent").check files roots) == some "exists now") "a file made after its absence was checked: exists now"
  for c in [of f (whole a), of f (sha a)] do
    row (← holds files c) s!"a file made after a check could not read it: {c.expect} holds"
  -- A file larger than the memo reads
  let huge := dir / "huge"
  cmd "truncate" #["-s", "257M", huge.toString]
  let zeros ← IO.FS.readBinFile huge
  row (zeros.size > 256 * 1024 * 1024) s!"the large file has {zeros.size} bytes"
  let c := of huge (whole zeros)
  for _ in [0:2] do row (← holds files c) "a file of 257 MB: its check holds"
  cmd "sh" #["-c", s!"printf x | dd of={huge} bs=1 seek=100 conv=notrunc 2> /dev/null"]
  row ((← c.check files roots) == some "has other bytes") "a file of 257 MB, one byte changed: its check fails"
  IO.FS.removeFile huge
  if (← failures.get) == 0 then IO.println "ok"
