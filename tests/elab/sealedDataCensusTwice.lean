import Lean

/-!
Two compiles of `sealedDataCensus.lean` at once, in one directory, as a harness that compiles a test in several arms
in parallel runs it (LINUX-2693, LINUX-4034's c-heartbeats): both must succeed. The census writes the sources of its
scans in a scratch directory of its own, which no other compile of it shares.
-/

#eval show IO Unit from do
  let compile : IO IO.Process.Output :=
    IO.Process.output { cmd := "lean", args := #["--root=..", "sealedDataCensus.lean"] }
  let tasks ← (List.range 2).mapM fun _ => IO.asTask (prio := .dedicated) compile
  let outs ← tasks.mapM fun t => IO.ofExcept t.get
  for o in outs do
    unless o.exitCode == 0 do
      IO.println s!"a compile failed (exit {o.exitCode}):\n{o.stdout}\n{o.stderr}"
  IO.println s!"both compiles succeeded: {outs.all (·.exitCode == 0)}"
