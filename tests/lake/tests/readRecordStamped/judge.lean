import Lake.Build.ModuleReads
import Lean.Util.ReadRecord
/-!
Lake's verdict on read records that `lean --reads` wrote (`test.sh`), for the toolchain this `lean` runs and for a
request that names another toolchain (`Lake.ReadInputs.ranFrom`). `JUDGE_RECORDS` names the records, separated by `:`.
For each record one line: `<record> own <known> <first> other <known> <first>`, where `<first>` is the observation or
directory that gives no key, as `<path>|<operation>`, or `-`.
-/
open Lake System Lean

def verdict (file : FilePath) (ranFrom : Array String) (dir : FilePath) : IO ModuleReads := do
  let v ← ModuleReads.ofLeanRecord file {stage := some (dir / "stage").toString, stageId := some ("", ""), ranFrom}
  return v.reads

def first (r : ModuleReads) : String :=
  (r.first?.map fun (p, op) => s!"{p}|{op}").getD "-"

#eval show IO Unit from do
  let some files ← IO.getEnv "JUDGE_RECORDS" | throw <| IO.userError "JUDGE_RECORDS is not set"
  let some sysroot := (← IO.appPath).parent.bind (·.parent) | throw <| IO.userError "no sysroot"
  -- The toolchain this `lean` runs, by its real paths, as Lake passes them
  let own := #[(← IO.FS.realPath sysroot).toString, (← IO.FS.realPath (sysroot / "lib" / "lean")).toString]
  let dir := (← IO.currentDir) / "work" / "judge"
  IO.FS.createDirAll (dir / "other" / "lib" / "lean")
  let other := #[(← IO.FS.realPath (dir / "other")).toString,
    (← IO.FS.realPath (dir / "other" / "lib" / "lean")).toString]
  for f in files.splitOn ":" do
    let a ← verdict f own dir
    let b ← verdict f other dir
    IO.println s!"{f} own {a.known} {first a} other {b.known} {first b}"
