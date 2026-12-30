import Lake

/-!
`lean --run view.lean DIR A B`: a self-check reads each closure module's record through one view of the build's memo
(`Lake.Usage.Memo.view`, `MemoView.loaded?`), taken once, and still sees a record that changed after it was read. `A`
and `B` are two different records of the same size. Rows: a record the memo holds when the view is taken is answered
by the view, reading none of its bytes; the view answers from what it holds, with the memo's own maps emptied after it
was taken; a record first read after the view was taken is not answered by it; after `B`'s bytes are written over a
record in place and its modification time is set back (same path, inode and size), the view does not answer for it,
and the memo's load gives `B`'s SHA-256; after `B`'s bytes replace a record by a rename (a new inode, the same size and
modification time), the view does not answer for it either.
-/

open Lean Lake

open Lean Elab Term in
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)

def load (m : Lake.Usage.Memo) (p : System.FilePath) : IO Lake.Usage.LoadedContrib := do
  match ← ((private% Lake.Build.Usage.Decide Lake.Usage.Memo.loadContrib) m p).run with
  | .ok l => return l
  | .error r => throw <| IO.userError r.render

def viewed? (v : Lake.Usage.MemoView) (p : System.FilePath) : BaseIO (Option Lake.Usage.LoadedContrib) :=
  v.loaded? p

/-- This thread's bytes read so far (`/proc/thread-self/io`). -/
def rchar : IO Nat := do
  for l in (← IO.FS.readFile "/proc/thread-self/io").splitOn "\n" do
    match l.splitOn ": " with
    | ["rchar", v] => return v.toNat?.getD 0
    | _ => pure ()
  throw <| IO.userError "UNKNOWN: /proc/thread-self/io has no rchar"

/-- `p`'s modification time as `touch -d` takes it. -/
def mtimeArg (p : System.FilePath) : IO String := do
  let mtime := (← p.metadata).modified
  let ns := toString mtime.nsec.toNat
  return s!"@{mtime.sec}.{"".pushn '0' (9 - ns.length)}{ns}"

def main (args : List String) : IO UInt32 := do
  let [dir, a, b] := args | throw <| IO.userError "usage: view.lean DIR A B"
  let bytesA ← IO.FS.readBinFile a
  let bytesB ← IO.FS.readBinFile b
  unless bytesA.size == bytesB.size && bytesA != bytesB && bytesA.size ≥ 4096 do
    throw <| IO.userError s!"{a} and {b} must be different records of one size, at least 4096 bytes"
  let shaA := Lake.sha256Bytes bytesA
  let shaB := Lake.sha256Bytes bytesB
  let r : System.FilePath := dir / "vr.qcontrib"
  let s : System.FilePath := dir / "vs.qcontrib"
  let u : System.FilePath := dir / "vu.qcontrib"
  IO.FS.writeBinFile r bytesA
  IO.FS.writeBinFile s bytesA
  IO.FS.writeBinFile u bytesA
  -- A stamp stands for a file's bytes once its status-change time has settled (`readFileStamped`: 50 ms on the file
  -- systems with a fine rule, 2 s on others)
  IO.sleep 3000
  let memo ← Lake.Usage.Memo.new
  let mut bad := false
  let row (label : String) (ok : Bool) : IO Bool := do
    IO.println s!"{if ok then "ok" else "FAILURE"}: {label}"
    return !ok
  let l1 ← load memo r
  let l1u ← load memo u
  unless l1.sha256 == shaA && l1u.sha256 == shaA do
    throw <| IO.userError "UNKNOWN: the memo's first loads did not give the records' SHA-256"
  let view ← memo.view
  let r0 ← rchar
  let v1 ← viewed? view r
  let r1 ← rchar
  bad := (← row s!"a record the memo holds is answered by the view ({r1 - r0} bytes read)"
    (r1 - r0 < 1024 && (v1.map (·.sha256)) == some shaA)) || bad
  -- The view's answers are its own: the memo's maps, emptied now, are not read again
  let digests ← memo.files.digests.get
  let heads ← memo.heads.get
  memo.files.digests.set {}
  memo.heads.set {}
  let v2 ← viewed? view r
  bad := (← row "the view answers with the memo's maps emptied after it was taken"
    ((v2.map (·.sha256)) == some shaA)) || bad
  memo.files.digests.set digests
  memo.heads.set heads
  let l2 ← load memo s
  let v3 ← viewed? view s
  bad := (← row "a record first read after the view was taken is not answered by it"
    (l2.sha256 == shaA && v3.isNone)) || bad
  -- In place: the same path, inode and size, the modification time set back; only the status-change time moves
  let stamp ← mtimeArg r
  let ino0 := (← IO.Process.run {cmd := "stat", args := #["-c", "%i %s", r.toString]}).trimAscii.copy
  let h ← IO.FS.Handle.mk r .readWrite
  h.write bytesB
  h.flush
  discard <| IO.Process.run {cmd := "touch", args := #["-m", "-d", stamp, r.toString]}
  let ino1 := (← IO.Process.run {cmd := "stat", args := #["-c", "%i %s", r.toString]}).trimAscii.copy
  bad := (← row s!"the rewrite kept the inode and size ({ino0} -> {ino1})" (ino0 == ino1)) || bad
  let v4 ← viewed? view r
  let l4 ← load memo r
  bad := (← row "after an in-place rewrite with the modification time set back, the view does not answer and a load \
    gives the new bytes' SHA-256" (v4.isNone && l4.sha256 == shaB)) || bad
  -- Replaced by a rename, the writers' discipline: a new inode, the same size and modification time
  let uStamp ← mtimeArg u
  let tmp : System.FilePath := dir / "vu.qcontrib.new"
  IO.FS.writeBinFile tmp bytesB
  discard <| IO.Process.run {cmd := "touch", args := #["-m", "-d", uStamp, tmp.toString]}
  IO.FS.rename tmp u
  let v5 ← viewed? view u
  bad := (← row "after a replacement by rename with the same size and modification time, the view does not answer"
    v5.isNone) || bad
  return if bad then 1 else 0
