import Lake
open Lake DSL

/-!
Fixture for module jobs that fork jobs and then wait for them, the form of the shared-cache fetches of
`fetchModuleOutputs` (src/lake/Lake/Build/Module.lean). The module facet `fork_wait` of each module of `Fan` is a job of
the task pool that, in each of 5 rounds, forks 6 jobs of 2 ms, sleeps 20 ms while they are queued, and then waits for
each in order.
-/

package test

lean_lib Fan where
  globs := #[.submodules `Fan]

/-- `rounds` times: forks `n` jobs of 2 ms, sleeps 20 ms while they are queued, and waits for each in order. -/
def forkAndWait (rounds n : Nat) : JobM Unit := do
  for _ in [0:rounds] do
    let jobs ← (List.range n).mapM fun _ => (Job.async (IO.sleep 2 : JobM Unit) : JobM (Job Unit))
    IO.sleep 20
    for job in jobs do
      let _ ← job.wait

module_facet fork_wait mod : Unit := Job.async do
  logVerbose s!"{mod.name}: fork and wait"
  forkAndWait 5 6
