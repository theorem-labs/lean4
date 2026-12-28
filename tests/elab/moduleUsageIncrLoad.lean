import Lean.Util.ModuleUsage.Trace
/-! A question trace written by a run that loaded an `--incr-load` snapshot has the trace flag `incrLoaded`: reused
commands never call `addDecl`, so its questions may be incomplete, and no decision keeps the module from it. The same
file built without the snapshot has no such flag. A run that loaded a snapshot but changed every command, so that it
reuses none, has the flag too, while the changed file built without the snapshot has none. -/
open Lean ModuleUsage

def incrLoadedOf (dir : System.FilePath) (args : Array String) : IO Bool := do
  let args := #[s!"--root={dir}"] ++ args ++
    #["-o", "A.olean", "--qtrace=A.qtrace", s!"--qtrace-identity={String.mk (List.replicate 64 '0')}", "A.lean"]
  let out ← IO.Process.output { cmd := "lean", args, cwd := dir }
  unless out.exitCode = 0 do
    throw <| IO.userError s!"lean {args} failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "A.qtrace"))
  return t.flags.any (·.1.tag == TraceFlag.incrLoaded.tag)

#eval IO.FS.withTempDir fun dir => do
  IO.FS.writeFile (dir / "A.lean") "def a := 1\nexample : a = 1 := rfl\n"
  let plain ← incrLoadedOf dir #["--incr-save=A.snap"]
  let loaded ← incrLoadedOf dir #["--incr-load=A.snap"]
  IO.FS.writeFile (dir / "A.lean") "def b := 2\nexample : b = 2 := rfl\n"
  let changedPlain ← incrLoadedOf dir #[]
  let changedLoaded ← incrLoadedOf dir #["--incr-load=A.snap"]
  unless !changedPlain && changedLoaded do
    throw <| IO.userError s!"every command changed: incrLoaded {changedPlain} without the snapshot, {changedLoaded} with it"
  IO.println s!"{plain} {loaded}"
