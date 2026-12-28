import Lake

/-!
`lean --run stamp.lean DIR A B`: the build's memo reads a contribution record once while its stamp holds
(`Lake.Usage.Memo.loadContrib`), and reads it again after any change. `A` and `B` are two different records of the same
size. One memo, as one build's decisions share it; the records are written, then left to settle. Rows on
`DIR/r.qcontrib`: the first load reads the file; a second load reads nothing of it and gives the same SHA-256; after
`B`'s bytes are written over the file in place and its modification time is set back (same path, inode and size), a
load gives `B`'s SHA-256. Rows on `DIR/s.qcontrib`, a record replaced between two decisions of one build: it is read
once and gives `A`'s SHA-256; after `B`'s bytes replace the file by a rename (a new inode, the same size, the
modification time set to the old file's), a load gives `B`'s. Row on `DIR/t.qcontrib`: a record just written, whose
stamp has not settled, is read on each load.
-/

open Lean Lake

open Lean Elab Term in
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)

def load (m : Lake.Usage.Memo) (p : System.FilePath) : IO Lake.Usage.LoadedContrib := do
  match ← ((private% Lake.Build.Usage.Decide Lake.Usage.Memo.loadContrib) m p).run with
  | .ok l => return l
  | .error r => throw <| IO.userError r.render

/-- This thread's bytes read so far (`/proc/thread-self/io`). -/
def rchar : IO Nat := do
  for l in (← IO.FS.readFile "/proc/thread-self/io").splitOn "\n" do
    match l.splitOn ": " with
    | ["rchar", v] => return v.toNat?.getD 0
    | _ => pure ()
  throw <| IO.userError "UNKNOWN: /proc/thread-self/io has no rchar"

def main (args : List String) : IO UInt32 := do
  let [dir, a, b] := args | throw <| IO.userError "usage: stamp.lean DIR A B"
  let bytesA ← IO.FS.readBinFile a
  let bytesB ← IO.FS.readBinFile b
  unless bytesA.size == bytesB.size && bytesA != bytesB && bytesA.size ≥ 4096 do
    throw <| IO.userError s!"{a} and {b} must be different records of one size, at least 4096 bytes"
  let shaA := Lake.sha256Bytes bytesA
  let shaB := Lake.sha256Bytes bytesB
  let r : System.FilePath := dir / "r.qcontrib"
  let s : System.FilePath := dir / "s.qcontrib"
  let t : System.FilePath := dir / "t.qcontrib"
  IO.FS.writeBinFile r bytesA
  IO.FS.writeBinFile s bytesA
  -- A stamp stands for a file's bytes once its status-change time has settled (`readFileStamped`: 50 ms on the file
  -- systems with a fine rule, 2 s on others)
  IO.sleep 3000
  let memo ← Lake.Usage.Memo.new
  let mut bad := false
  let row (label : String) (ok : Bool) : IO Bool := do
    IO.println s!"{if ok then "ok" else "FAILURE"}: {label}"
    return !ok
  let r0 ← rchar
  let l1 ← load memo r
  let r1 ← rchar
  bad := (← row s!"the first load reads the record ({r1 - r0} bytes, the file has {bytesA.size})"
    (r1 - r0 ≥ bytesA.size && l1.sha256 == shaA)) || bad
  let l2 ← load memo r
  let r2 ← rchar
  bad := (← row s!"a second load reads none of it ({r2 - r1} bytes) and gives the same SHA-256"
    (r2 - r1 < 1024 && l2.sha256 == shaA)) || bad
  -- In place: the same path, inode and size, the modification time set back; only the status-change time moves
  let mtime := (← r.metadata).modified
  let ns := toString mtime.nsec.toNat
  let stamp := s!"@{mtime.sec}.{"".pushn '0' (9 - ns.length)}{ns}"
  let ino0 := (← IO.Process.run {cmd := "stat", args := #["-c", "%i %s", r.toString]}).trimAscii.copy
  let h ← IO.FS.Handle.mk r .readWrite
  h.write bytesB
  h.flush
  discard <| IO.Process.run {cmd := "touch", args := #["-m", "-d", stamp, r.toString]}
  let ino1 := (← IO.Process.run {cmd := "stat", args := #["-c", "%i %s", r.toString]}).trimAscii.copy
  bad := (← row s!"the rewrite kept the inode and size ({ino0} -> {ino1})" (ino0 == ino1)) || bad
  let l3 ← load memo r
  bad := (← row "after an in-place rewrite with the modification time set back, a load gives the new bytes' SHA-256"
    (l3.sha256 == shaB)) || bad
  -- Replaced between two decisions: the writers' discipline (an exclusive temporary file, then a rename)
  let r3 ← rchar
  let l4 ← load memo s
  let r4 ← rchar
  let l4b ← load memo s
  let r5 ← rchar
  bad := (← row s!"a second record is read once ({r4 - r3} then {r5 - r4} bytes) and gives its SHA-256"
    (r4 - r3 ≥ bytesA.size && r5 - r4 < 1024 && l4.sha256 == shaA && l4b.sha256 == shaA)) || bad
  let sMtime := (← s.metadata).modified
  let sNs := toString sMtime.nsec.toNat
  let sStamp := s!"@{sMtime.sec}.{"".pushn '0' (9 - sNs.length)}{sNs}"
  let tmp : System.FilePath := dir / "s.qcontrib.new"
  IO.FS.writeBinFile tmp bytesB
  discard <| IO.Process.run {cmd := "touch", args := #["-m", "-d", sStamp, tmp.toString]}
  IO.FS.rename tmp s
  let l5 ← load memo s
  bad := (← row "after a replacement by rename with the same size and modification time, a load gives the new file's \
    SHA-256" (l5.sha256 == shaB)) || bad
  -- A record whose status-change time has not settled is read on every load: a change within the same tick of the
  -- file system's clock could keep its stamp
  IO.FS.writeBinFile t bytesA
  let r6 ← rchar
  discard <| load memo t
  let r7 ← rchar
  discard <| load memo t
  let r8 ← rchar
  bad := (← row s!"a record just written is read on each load ({r7 - r6} then {r8 - r7} bytes)"
    (r7 - r6 ≥ bytesA.size && r8 - r7 ≥ bytesA.size)) || bad
  return if bad then 1 else 0
