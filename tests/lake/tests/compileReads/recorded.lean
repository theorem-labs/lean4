import Lake.Build.ModuleReads
/-!
A read record that says its observations were not recorded (`"recorded": false`) is not a key (LINUX-2693, round 1):
Lake never writes one, and a module whose record is not known gets a trace no other build computes, so neither its
cache entry nor its outputs entry is published under a stable key. Checked: such a record is not known, and its trace
(`ModuleReads.trace?`) differs from one call to the next. The control: the same record that says it was recorded is
known.
-/
open Lake Lean System

#eval show IO Unit from do
  let dir := (← IO.currentDir) / "recorded"
  IO.FS.createDirAll dir
  let file := dir / "reads.json"
  let write (recorded : Bool) : IO Unit :=
    IO.FS.writeFile file <| Json.compress <| Json.mkObj [("version", toJson moduleReadsVersion),
      ("known", toJson true), ("recorded", toJson recorded), ("first", Json.null), ("staged", Json.arr #[]),
      ("checks", Json.arr #[])]
  write true
  unless (← ModuleReads.load file (fresh := false)).known do
    throw <| IO.userError "failed: a known record that was recorded is not known"
  write false
  let r ← ModuleReads.load file (fresh := false)
  unless !r.known do throw <| IO.userError "failed: a record that was not recorded is known"
  let roots : ReadRoots := {workspace := dir, toolchain := dir}
  let files ← Usage.FileMemo.new
  let a ← r.trace? files roots
  let b ← r.trace? files roots
  if a.map (·.hash) == b.map (·.hash) then
    throw <| IO.userError "failed: a record that was not recorded has a stable trace, a key every tree computes"
  IO.println "ok"
