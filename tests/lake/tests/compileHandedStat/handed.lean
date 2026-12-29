module
public import Init.System.IO
import all Lake.Build.Module
/-!
A file Lake hands compiles (a dynlib, a plugin, a `needs` file) is read once per build: the check before and after each
compile is one stat of it (`Lake.handedHolds`), as long as that is the stat of the object whose hash the key holds. The
bytes this process read are counted from `/proc/self/io` (`rchar`). Each change below keeps the file's size and puts its
modification time back.
-/
open Lake System

def bytesRead : IO Nat := do
  let some n := (← IO.FS.readFile "/proc/self/io").splitOn "\n" |>.head? |>.bind (·.dropPrefix? "rchar: ") |>.bind
      (·.toString.toNat?) | throw <| IO.userError "/proc/self/io does not begin with rchar"
  return n

def cmd (c : String) (args : Array String) : IO Unit := discard <| IO.Process.run {cmd := c, args}

public def main (args : List String) : IO UInt32 := do
  let failures ← IO.mkRef 0
  let row (ok : Bool) (what : String) : IO Unit := do
    unless ok do failures.modify (· + 1)
    IO.println s!"{if ok then "row" else "failed"}: {what}"
  let some dir := args.head?.map FilePath.mk | throw <| IO.userError "no directory"
  row (!(← statTellsBytes "/proc/filesystems")) "a file on /proc: its stat does not tell its bytes"
  unless ← statTellsBytes dir do
    IO.println s!"SKIPPED: the reads and the changes: {dir} is on a file system whose stats do not tell"
    return (← failures.get).toUInt32
  let mb := 1000000
  let bytes (b : UInt8) := ByteArray.mk (Array.replicate (4 * mb) b)
  let file := dir / "lib.so"
  let keep := dir / "keep.so"
  let hash : IO (Option Hash) := handedFileHash file
  -- A new file with the bytes `7`, a copy with its times, and its hash, once Lake keeps one
  let fresh : IO (Option Hash) := do
    for p in #[file, keep, dir / "link.so"] do
      if ← p.pathExists then IO.FS.removeFile p
    IO.FS.writeBinFile file (bytes 7)
    cmd "cp" #["-p", file.toString, keep.toString]
    for _ in [0:300] do
      let h ← hash
      if (← handedHashes.get).contains file.toString then return h
      IO.sleep 20
    throw <| IO.userError s!"failed: Lake never keeps the hash of {file}, so no row can tell a stat from a read"
  let readBy {α : Type} (act : IO α) : IO (α × Nat) := do
    let n ← bytesRead
    let a ← act
    return (a, (← bytesRead) - n)
  let oldTime := cmd "touch" #["-r", keep.toString, file.toString]

  let h ← fresh
  let (ok, n) ← readBy <| (Array.range 200).allM fun _ => handedHolds file h
  row ok "200 checks of an unchanged file hold"
  row (n < mb) s!"200 checks of an unchanged file of {4 * mb} bytes read {n} bytes"
  let (ok, n) ← readBy do
    cmd "ln" #[file.toString, (dir / "link.so").toString]
    handedHolds file h
  row (ok && n ≥ 4 * mb) s!"a new hard link to it: the check reads it again ({n} bytes) and holds"
  let h ← fresh
  IO.FS.writeBinFile (dir / "other.so") (bytes 8)
  cmd "touch" #["-r", keep.toString, (dir / "other.so").toString]
  IO.FS.rename (dir / "other.so") file
  row (!(← handedHolds file h)) "replaced by a file of the same size and time: refused"
  let h ← fresh
  IO.FS.writeBinFile file (bytes 8)
  oldTime
  row (!(← handedHolds file h)) "changed in place, its time put back: refused"
  let h ← fresh
  cmd "ln" #[file.toString, (dir / "link.so").toString]
  row (← handedHolds file h) "a hard link to it, before a change: holds"
  IO.FS.writeBinFile (dir / "link.so") (bytes 8)
  oldTime
  row (!(← handedHolds file h)) "changed in place through the hard link, its time put back: refused"
  let h ← fresh
  IO.FS.removeFile file
  row (!(← handedHolds file h)) "removed: refused"
  row (← handedHolds file none) "absent, as the key holds it: holds"
  let _ ← fresh
  row (!(← handedHolds file none)) "present where the key holds that it was absent: refused"

  -- Two writes within one tick of the file system's clock leave the same stat, so a hash taken between them is not kept.
  -- A file system whose clock is finer than two writes leaves no such pair: then no change can hide behind one stat, the
  -- row shows nothing and is SKIPPED, unless a change was missed all the same
  let small := dir / "small"
  let mut same := 0
  let mut wrong := 0
  for _ in [0:400] do
    IO.FS.writeFile small "AAAA"
    let obj? ← fileObj? small
    let h ← handedFileHash small
    IO.FS.writeFile small "BBBB"
    if (← fileObj? small) == obj? then same := same + 1
    if ← handedHolds small h then wrong := wrong + 1
  if same == 0 && wrong == 0 then
    IO.println s!"SKIPPED: a file changed again within one tick: none of 400 pairs of writes to {small} left one stat \
      (the file system's clock is finer than two writes), so no change could hide behind one"
  else
    if same > 0 then row true s!"{same} of 400 pairs of writes left one stat"
    row (wrong == 0) s!"a file changed again within one tick: {wrong} of 400 changes missed"
  return (← failures.get).toUInt32
