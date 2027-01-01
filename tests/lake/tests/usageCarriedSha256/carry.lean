import Lake

/-!
`lean --run carry.lean DIR`: a SHA-256 that the stamp file `sha256.stamps` carries from an earlier build answers for a
path only while a `stat` now gives the stamp it was kept with (`Lake.Usage.FileMemo.find?`). On `DIR/p.olean`, 64 KiB,
settled, whose SHA-256 the stamp file holds with its stamp, as a build keeps it (`FileMemo.remember`). Each row is a
later build, with a memo of its own that has read nothing: while the file is unchanged, it takes the carried SHA-256
(so the last row can fail); with `--rehash` (the stamp file not consulted), it takes none; after `b`'s bytes are written
over the file in place and its modification time is set back (same path, inode and size), it takes none. The rows
of test.sh do not reach this test of the stamp: a Lake that skips it passes them all. The stamp file is built here as
the build's view of it (`Lake.StampView`), since `lean --run` cannot run the process-wide state that `Lake.openStamps`
uses, and nothing here reads a file into a memo that keeps what it reads (`FileMemo.remember` would write the stamp
file through that state).
-/

open Lean Lake

def main (args : List String) : IO UInt32 := do
  let [dir] := args | throw <| IO.userError "usage: carry.lean DIR"
  let dir : System.FilePath := dir
  let p := dir / "p.olean"
  let store := dir / "b"
  let stamps := store / "sha256.stamps"
  let size := 65536
  let bytesA := ByteArray.mk (Array.replicate size (97 : UInt8))
  let bytesB := ByteArray.mk (Array.replicate size (98 : UInt8))
  let shaA := Lake.sha256Bytes bytesA
  IO.FS.createDirAll store
  IO.FS.writeBinFile p bytesA
  -- A build keeps a stamp once its status-change time has settled (`stampSettled`: at most 2 s)
  IO.sleep 3000
  let some s ← Lean.ModuleUsage.fileStamp p | throw <| IO.userError s!"UNKNOWN: no stamp of {p}"
  -- The record that `FileMemo.remember` keeps (`FileDigest.carryValue`): the SHA-256, no Lake hash, the stamp's fields
  writeStampFile stamps #[(p.toString,
    s!"{shaA.hex} - {s.dev} {s.ino} {s.size} {s.mtimeSec} {s.mtimeNsec} {s.ctimeSec} {s.ctimeNsec} {s.kind}")]
  let data : StampData := {bytes := ← IO.FS.readBinFile stamps, count := 1}
  let view : StampView := {files := ({} : Std.HashMap System.FilePath (Task StampData)).insert stamps (Task.pure data)}
  unless (← view.find? stamps p.toString).isSome do
    throw <| IO.userError s!"UNKNOWN: the view of {stamps} holds no record of {p}"
  let mut bad := false
  let row (label : String) (ok : Bool) : IO Bool := do
    IO.println s!"{if ok then "ok" else "FAILURE"}: {label}"
    return !ok
  -- A later build: a memo of its own, with the stamp file as that build found it
  let later (consult : Bool) : IO Lake.Usage.FileMemo := do
    let m ← Lake.Usage.FileMemo.new
    m.carryInto stamps view consult
    return m
  let d1 ← (← later true).find? p
  bad := (← row "the file unchanged: a later build takes the carried SHA-256"
    (d1.map (·.sha256) == some shaA)) || bad
  let d2 ← (← later false).find? p
  bad := (← row "with --rehash: a later build takes none" d2.isNone) || bad
  let mtime := (← p.metadata).modified
  let ns := toString mtime.nsec.toNat
  let old := s!"@{mtime.sec}.{"".pushn '0' (9 - ns.length)}{ns}"
  let h ← IO.FS.Handle.mk p .readWrite
  h.write bytesB
  h.flush
  discard <| IO.Process.run {cmd := "touch", args := #["-m", "-d", old, p.toString]}
  let some s' ← Lean.ModuleUsage.fileStamp p | throw <| IO.userError s!"UNKNOWN: no stamp of {p}"
  unless s'.ino == s.ino && s'.size == s.size && s'.mtimeSec == s.mtimeSec && s'.mtimeNsec == s.mtimeNsec do
    throw <| IO.userError "UNKNOWN: the rewrite changed the inode, the size or the modification time"
  let d3 ← (← later true).find? p
  bad := (← row "after an in-place rewrite with the modification time set back: a later build takes none"
    d3.isNone) || bad
  return if bad then 1 else 0
