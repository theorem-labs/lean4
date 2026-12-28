import Lake

/-!
`lean --run parts.lean DIR`: the build's memo of part hashes (`Lake.Usage.Memo.sha256File`) keeps a stamp only where it
stood for the bytes hashed, so it never gives the hash of bytes a file no longer holds. A file rewritten in place within
one tick of the file system's clock can keep its stamp (device, inode, size, modification and status-change times), so
the memo must not keep a stamp whose status-change time has not settled. Such a rewrite cannot be made on demand (a file
system with fine status-change times gives each write its own, as the test Jobs' does), so the rows check the rule
that excludes it. On `DIR/p.olean`, 64 KiB, with one memo: a file just written is hashed again on each call (its
stamp is not kept); once it has settled, a second call reads nothing and gives the same hash; after `b`'s bytes are
written over it in place and its modification time is set back (same path, inode and size), a call gives `b`'s hash.
Each read is counted with this thread's `rchar` (`/proc/thread-self/io`).
-/

open Lean Lake

def rchar : IO Nat := do
  for l in (← IO.FS.readFile "/proc/thread-self/io").splitOn "\n" do
    match l.splitOn ": " with
    | ["rchar", v] => return v.toNat?.getD 0
    | _ => pure ()
  throw <| IO.userError "UNKNOWN: /proc/thread-self/io has no rchar"

def main (args : List String) : IO UInt32 := do
  let [dir] := args | throw <| IO.userError "usage: parts.lean DIR"
  let p : System.FilePath := dir / "p.olean"
  let size := 65536
  let bytesA := ByteArray.mk (Array.replicate size (97 : UInt8))
  let bytesB := ByteArray.mk (Array.replicate size (98 : UInt8))
  let shaA := Lake.sha256Bytes bytesA
  let shaB := Lake.sha256Bytes bytesB
  let memo ← Lake.Usage.Memo.new
  let mut bad := false
  let row (label : String) (ok : Bool) : IO Bool := do
    IO.println s!"{if ok then "ok" else "FAILURE"}: {label}"
    return !ok
  -- The first call must begin before the write has settled (50 ms on the file systems with fine stamps)
  let mut (r0, r1, h1) := (0, 0, shaA)
  for _ in [0:50] do
    IO.FS.writeBinFile p bytesA
    let start ← IO.monoMsNow
    r0 ← rchar
    h1 ← memo.sha256File p
    r1 ← rchar
    if (← IO.monoMsNow) - start < 40 then break
  let h2 ← memo.sha256File p
  let r2 ← rchar
  bad := (← row s!"a part just written is hashed on each call ({r1 - r0} then {r2 - r1} bytes read)"
    (r1 - r0 ≥ size && r2 - r1 ≥ size && h1 == shaA && h2 == shaA)) || bad
  -- A stamp stands for the bytes once its status-change time has settled (`stampSettled`: at most 2 s)
  IO.sleep 3000
  let r3 ← rchar
  let h3 ← memo.sha256File p
  let r4 ← rchar
  let h4 ← memo.sha256File p
  let r5 ← rchar
  bad := (← row s!"once settled, a part is hashed once ({r4 - r3} then {r5 - r4} bytes read)"
    (r4 - r3 ≥ size && r5 - r4 < 1024 && h3 == shaA && h4 == shaA)) || bad
  let mtime := (← p.metadata).modified
  let ns := toString mtime.nsec.toNat
  let stamp := s!"@{mtime.sec}.{"".pushn '0' (9 - ns.length)}{ns}"
  let h ← IO.FS.Handle.mk p .readWrite
  h.write bytesB
  h.flush
  discard <| IO.Process.run {cmd := "touch", args := #["-m", "-d", stamp, p.toString]}
  let h5 ← memo.sha256File p
  bad := (← row "after an in-place rewrite with the modification time set back, a call gives the new bytes' hash"
    (h5 == shaB)) || bad
  return if bad then 1 else 0
