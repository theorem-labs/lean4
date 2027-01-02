module
import all Lake.Build.StampStore

/-!
One stamp writer of `test.sh` (`Lake.writeStampChanges`). Under its lock, a writer merges into its own last write of a
file without reading the file again where the file still has the signature of that write (`stampWritten`,
`stampFileSig?`); another process's write renames another file into place, so it is read.
* `a FILE DIR plain|plant`: sets `K1`, writes, says so in `DIR/a1`, waits for `DIR/b1`, sets `K3` and writes. With
  `plant` it first makes its own last records of `FILE` look current (the signature of the file there now), as a writer
  without the signature test would take them: the control, which must lose `K2`.
* `b FILE DIR`: waits for `DIR/a1`, sets `K2`, writes, says so in `DIR/b1`.
Exit 3 (UNKNOWN) where the first write kept nothing of its own, since its lock was not taken: the case did not run.
-/

open Lake System

def waitFor (p : FilePath) : IO Unit := do
  for _ in [0:600] do
    if ← p.pathExists then return
    IO.sleep 100
  throw <| IO.userError s!"{p} did not come in 60 s"

public def main : List String → IO UInt32
  | ["a", file, dir, mode] => do
    let f : FilePath := file
    setStamp f "K1" "v1"
    writeStamps
    let some (_, own) := (← stampWritten.get)[f]? | do
      IO.println "UNKNOWN: the first write kept no records of its own (no lock taken)"
      return 3
    IO.FS.writeFile (dir / "a1" : FilePath) ""
    waitFor (dir / "b1")
    if mode == "plant" then
      let some sig ← stampFileSig? f | do IO.println "UNKNOWN: no signature of the file"; return 3
      stampWritten.modify (·.insert f (sig, own))
    setStamp f "K3" "v3"
    writeStamps
    return 0
  | ["b", file, dir] => do
    waitFor (dir / "a1")
    setStamp file "K2" "v2"
    writeStamps
    IO.FS.writeFile (dir / "b1" : FilePath) ""
    return 0
  | _ => do IO.eprintln "usage: Writer.lean a FILE DIR plain|plant, or b FILE DIR"; return 2
