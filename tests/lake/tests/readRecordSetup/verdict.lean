import Lake.Build.ModuleReads
import Lean.Util.ReadRecord
/-!
The verdict on a read record by the setup it names (`setup`), against the setup Lake wrote for the compile
(`Lake.ReadInputs.setupSha?`), and the name of a file that Lake hands a compile (`Lake.handedName`).
-/
open Lake System Lean

/-- Whether a record of format `version` that names the setup `setup?` gives a key, and what it names first if not. -/
def keyed (root : String) (inp : ReadInputs) (setup? : Option String) (version := Lean.ReadRecord.version) :
    IO (Bool × Option String) := do
  let j := Json.mkObj <|
    [("version", toJson version), ("cwd", toJson root), ("sysroot", toJson root),
     ("libDir", toJson s!"{root}/lib/lean"), ("filtered", toJson #["libDir", "sysroot"]),
     ("reads", toJson (#[] : Array (Array String)))] ++
    (setup?.map fun s => [("setup", toJson s)]).getD []
  let v ← ModuleReads.classify j inp
  return (v.reads.known, v.reads.first?.map (·.1))

#eval show IO Unit from do
  let some bin := (← IO.appPath).parent | throw <| IO.userError "no directory of `lean`"
  let some root := bin.parent | throw <| IO.userError "no sysroot"
  let root := (← IO.FS.realPath root).toString
  let lib := (← IO.FS.realPath (FilePath.mk root / "lib" / "lean")).toString
  let knows : ReadInputs := {ranFrom := #[root, lib], setupSha? := some "aa"}
  let mut bad := 0
  let mut n := 0
  for (what, got, want) in [
      ("the setup Lake wrote", ← keyed root knows (some "aa"), (true, none)),
      ("another setup", ← keyed root knows (some "bb"), (false, some "setup")),
      ("no setup", ← keyed root knows none, (false, some "setup")),
      ("a reader that knows no setup", ← keyed root {knows with setupSha? := none} (some "aa"), (true, none))] do
    n := n + 1
    unless got == want do
      IO.println s!"failed: {what}: {got}, not {want}"
      bad := bad + 1
  n := n + 1
  if (← keyed root knows (some "aa") (version := 9)).1 then
    IO.println "failed: a record of format version 9 gives a key"
    bad := bad + 1
  -- The name of a handed file (`handedName`): an absolute path stays itself in any working directory, as the files of a
  -- Buck action's input root are handed; a relative one is under the working directory
  for (p, want) in [("/root/d/f", "/root/d/f"), ("/root/./d/../f", "/root/f"), ("d/f", "/here/d/f")] do
    n := n + 1
    let got := handedName "/here" (FilePath.mk p)
    unless got == want do
      IO.println s!"failed: the handed file {p}: {got}, not {want}"
      bad := bad + 1
  unless bad == 0 do throw <| IO.userError s!"{bad} of {n} verdicts are wrong"
  IO.println s!"{n} verdicts as expected"
