import Lake.Build.ModuleReads
import Lake.Build.Common
import Lean.Util.ReadRecord
/-!
A removal, rename or hard link frees or moves its object, whose inode a later allocation of the same compile can get
back (LINUX-2693). Each record here holds that reuse outright: the removal of `data/flag`, which the compile did not
create, has the device and inode of a file the compile allocated at a random name. The removal must give no key; the
compile's removal of its own file at the name it allocated it at, and a failed removal in the stage, stay scratch.
So must a create at a fixed name outside the stage whose inode, once the file is gone, a scratch output got back (a
service compile's create of `data/made.txt` was keyed that way in CacheHitPerf's main-94e9b81d0235.ZUsJg4), and an open
of a file the compile did not create whose inode is that of a file it allocated at a random name. And the identity Lake
takes around a hash (`withFileId`) must be none when the file changed in place while it was read, and an import
artifact's open is keyed only by the object Lake hashed, by its state as well as its device and inode, and only when
the import loader made it: the key holds an import's answers to the compile's questions, not its bytes. A file put back
with its old size and modification time (as `cp -p`, `tar` and `rsync -t` do) still has another status-change time,
which both the identity around a hash and the state count; and Lake's state of a file (`stateOf`) is the one the
runtime's read record writes for it.
-/
open Lake System Lean

def check (ok : Bool) (what : String) : IO Unit :=
  unless ok do throw <| IO.userError s!"failed: {what}"

/-- The read verdict on a record of `reads` whose import artifacts are `imports`. -/
def verdictWith (dir : FilePath) (reads : Array (Array String))
    (imports : Std.HashMap String (Option (String × String × String)))
    (importHashes : Std.HashMap String Hash := {}) : IO ReadVerdict := do
  let some sysroot := (← IO.appPath).parent.bind (·.parent) | throw <| IO.userError "no sysroot"
  let real := (← IO.FS.realPath sysroot).toString
  let ranFrom := #[real, (← IO.FS.realPath (sysroot / "lib" / "lean")).toString]
  let file := dir / "reads.json"
  IO.FS.writeFile file <| Json.compress <| Json.mkObj [("version", toJson Lean.ReadRecord.version),
    ("cwd", toJson dir.toString), ("sysroot", toJson real), ("libDir", toJson s!"{real}/lib/lean"),
    ("reads", toJson reads)]
  ModuleReads.ofLeanRecord file
    {stage := some (dir / "stage").toString, stageId := some ("", ""), ranFrom, imports,
      importHashes}

/-- The verdict on a record of the entries `reads` (`#[spelling, op, phases, state, dev, ino, created, read]`) of a
compile of the toolchain this `lean` runs from (by its real paths, as Lake passes them). -/
def verdict (dir : FilePath) (reads : Array (Array String)) : IO ModuleReads := do
  let some sysroot := (← IO.appPath).parent.bind (·.parent) | throw <| IO.userError "no sysroot"
  let real := (← IO.FS.realPath sysroot).toString
  let ranFrom := #[real, (← IO.FS.realPath (sysroot / "lib" / "lean")).toString]
  let file := dir / "reads.json"
  IO.FS.writeFile file <| Json.compress <| Json.mkObj [("version", toJson Lean.ReadRecord.version),
    ("cwd", toJson dir.toString), ("sysroot", toJson real), ("libDir", toJson s!"{real}/lib/lean"),
    ("reads", toJson reads)]
  let v ← ModuleReads.ofLeanRecord file
    {stage := some (dir / "stage").toString, stageId := some ("", ""), ranFrom}
  return v.reads

#eval show IO Unit from do
  let dir := (← IO.currentDir) / "reuse"
  IO.FS.createDirAll dir
  let tmp := (dir / "tmp" / "lean-1a2b3c").toString
  let flag := (dir / "data" / "flag").toString
  -- The file the compile allocated at a random name, with the device and inode 7 and 42
  let made := #[tmp, "mktemp", "c", "file", "7", "42", "1", ""]
  for op in ["remove", "rename", "link"] do
    let r ← verdict dir #[made, #[flag, op, "c", "file", "7", "42", "", ""]]
    check (!r.known) s!"a {op} of a file the compile did not create, whose inode came back as its own: no key"
    check (r.first? == some (flag, op)) s!"the verdict names the {op}"
    let r ← verdict dir #[made, #[tmp, op, "c", "file", "7", "42", "", ""]]
    check r.known s!"a {op} of the file the compile allocated, at the name it allocated it at: scratch"
  let r ← verdict dir #[#[(dir / "stage" / "x").toString, "remove", "c", "absent", "", "", "", ""]]
  check r.known "a failed removal in the stage: scratch"
  let made := (dir / "data" / "made.txt").toString
  let output := #[(dir / "stage" / "N.ilean").toString, "create", "c", "file", "7", "43", "1", ""]
  let r ← verdict dir #[#[made, "create", "c", "file", "7", "43", "1", ""], output]
  check (!r.known) "a create at a fixed name outside the stage, whose inode came back as a scratch output: no key"
  check (r.first? == some (made, "create")) "the verdict names the create"
  let r ← verdict dir #[output]
  check r.known "the scratch output alone: scratch"
  let other := (dir / "data" / "other.txt").toString
  let r ← verdict dir #[#[tmp, "mktemp", "c", "file", "7", "44", "1", ""],
    #[other, "open", "c", "file:2:1.0", "7", "44", "", "2:0000000000000000"]]
  check (!r.known) "an open of a file the compile did not create, whose inode is that of its scratch file: no key"
  check (r.first? == some (other, "open")) "the verdict names the open"
  -- A file changed in place while its hash was taken keeps its device and inode: an identity is only that of the
  -- bytes hashed (a read that saw the change has none; one at rest after it, the new bytes')
  let f := dir / "inplace.txt"
  IO.FS.writeFile f "one"
  let (bytes, id?) ← withFileId f (do let b ← IO.FS.readBinFile f; IO.FS.writeFile f "changed"; pure b)
  check (id?.isNone || bytes == (← IO.FS.readBinFile f))
    "a file changed in place while hashed: no identity of other bytes"
  -- Racily clean (git's term): a file whose status changed within a timestamp tick of the read may change again within
  -- the same tick with no change of its state, so it has no identity yet; it has one once the tick is past. Whether a
  -- read lands within the tick depends on the machine's load, so each check first settles which side it is on
  -- (`racyFor`): a read whose window is still open after it ran inside the window, and one taken after the window
  -- closed is at rest. A write and its read are tried up to 50 times until the read lands inside the window
  let mut inside := false
  for _ in [0:50] do
    IO.FS.writeFile f "fresh"
    let (_, id?) ← withFileId f (IO.FS.readBinFile f)
    if (← racyFor (← f.metadata)) > 0 then
      check id?.isNone "a file read within a timestamp tick of its last change has no identity (racily clean)"
      inside := true
      break
  check inside "a read landed within the timestamp tick of its file's write (50 tries), so the racy case was checked"
  -- At rest: the window is waited out before the read, so the read is after it
  let left ← racyFor (← f.metadata)
  if left > 0 then IO.sleep (left / 1000000 + 1).toNat.toUInt32
  check ((← racyFor (← f.metadata)) ≤ 0) "the read below comes after its file's timestamp tick"
  let (_, id?) ← withFileId f (IO.FS.readBinFile f)
  check id?.isSome "a file read at rest has its identity"
  -- An import artifact whose inode came back as a later file's: the same device and inode, another state
  let imp := (dir / "lib" / "A.olean").toString
  let hashed : Std.HashMap String _ :=
    ({} : Std.HashMap String _).insert imp (some ("7", "50", "file:100:1.000000001:5.000000005"))
  let v ← verdictWith dir #[#[imp, "mmap", "h", "file:100:2.000000002:6.000000006", "7", "50", "", ""]] hashed
  check (v.changed? == some imp) "an import's open of another object at its device and inode: not the key's file"
  let v ← verdictWith dir #[#[imp, "mmap", "h", "file:100:1.000000001:5.000000005", "7", "50", "", ""]] hashed
  check (v.changed?.isNone && v.reads.known) "an import's open of the object Lake hashed: keyed"
  -- The same load by compile-time code, alone or beside the import loader's
  for phases in #["c", "hc"] do
    let v ← verdictWith dir #[#[imp, "mmap", phases, "file:100:1.000000001:5.000000005", "7", "50", "", ""]] hashed
    check (!v.reads.known && v.reads.first? == some (imp, "mmap")) s!"an import's load in phases {phases}: no key"
  -- The same object at another status-change time alone (a link or an unlink since): its bytes are looked at again
  let h := Hash.ofByteArray "olean bytes".toUTF8
  let v ← verdictWith dir #[#[imp, "mmap", "h", "file:100:1.000000001:7.000000007", "7", "50", "", ""]] hashed
    (({} : Std.HashMap String Hash).insert imp h)
  check (v.changed?.isNone && v.restat.map (·.1) == #[imp]) "a status-only change of an import: hashed again"
  let v ← verdictWith dir #[#[imp, "mmap", "h", "file:100:1.000000001:7.000000007", "7", "50", "", ""]] hashed
  check (v.changed? == some imp) "a status-only change with no hash held for the import: not the key's file"
  let v ← verdictWith dir #[#[imp, "mmap", "h", "file:100:3.000000003:7.000000007", "7", "50", "", ""]] hashed
    (({} : Std.HashMap String Hash).insert imp h)
  check (v.changed? == some imp) "another modification time: not the key's file, with no second look"
  -- The second look: the bytes at the path, at rest on that device and inode, are the ones hashed or not
  let g0 := dir / "restat.olean"
  IO.FS.writeFile g0 "olean bytes"
  let m0 ← g0.metadata
  let entry (hash : Hash) : String × String × String × Hash :=
    (g0.toString, toString m0.device, toString m0.inode, hash)
  let (bad?, kept) ← ReadVerdict.checkImports
    {reads := .unknown, changed? := none, rehash := #[], restat := #[entry h]}
  check (bad?.isNone && kept.map (·.1) == #[g0.toString]) "the same bytes after a status-only change: kept"
  let (bad?, _) ← ReadVerdict.checkImports
    {reads := .unknown, changed? := none, rehash := #[], restat := #[entry (Hash.ofByteArray "other bytes".toUTF8)]}
  check (bad? == some g0.toString) "other bytes after a status-only change: not the key's file"
  -- A file rewritten with its old size and modification time put back (`cp -p`, `touch -r`): another status-change time
  let g := dir / "putback.txt"
  IO.FS.writeFile g "one"
  discard <| IO.Process.run {cmd := "cp", args := #["-p", g.toString, (dir / "putback.saved").toString]}
  let before ← g.metadata
  let putBack : IO ByteArray := do
    let b ← IO.FS.readBinFile g
    IO.sleep 20
    IO.FS.writeFile g "two"
    discard <| IO.Process.run {cmd := "touch", args := #["-r", (dir / "putback.saved").toString, g.toString]}
    pure b
  let (_, id?) ← withFileId g putBack
  let after ← g.metadata
  check (before.byteSize == after.byteSize && before.modified == after.modified)
    "the stand-in kept the file's size and modification time"
  check id?.isNone "a file put back with its old size and modification time while it was hashed has no identity"
  check (stateOf before != stateOf after) "a file put back with its old size and modification time has another state"
  -- Lake's state of a file is the one the read record writes for its open
  Lean.ReadRecord.start
  discard <| IO.FS.readBinFile g
  let rec_ ← Lean.ReadRecord.take
  let some e := rec_.find? (fun e => e[0]! == g.toString && e[1]! == "open")
    | throw <| IO.userError s!"failed: no open of {g} in the read record"
  check (e[3]! == stateOf (← g.metadata)) s!"the read record's state {e[3]!} is Lake's {stateOf (← g.metadata)}"
  IO.println "ok"
