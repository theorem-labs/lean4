/-!
A burst of tasks makes the task pool grow while more tasks are queued than workers are idle, also
when a worker is idle (leanprover/lean4#17184). Three tasks first run one at a time, so that the
pool has one idle worker; then each task of a burst of 4 spins until all 4 have started, without
blocking (a blocking `Task.get` would add a worker by itself), and gives up after a limit. Each case
runs in a process of its own, so that its pool starts empty, with `LEAN_NUM_THREADS=8`
(`taskPoolBurst.lean.init.sh`), so that the pool may grow past 4 workers on any machine:
* unpaced, the default;
* paced as Lake paces its pool (`lean_task_pool_set_growth`, 4 eager workers, 5 ms): the burst
  needs no worker past the eager ones;
* paced with 1 eager worker, five times: the pacer starts the burst's other workers, so it must
  count a queued task that the idle worker was told of, but has not taken, as one without a worker;
* the same up to 100 times with the main thread polling `IO.hasFinished` instead of waiting on the
  burst's tasks, and a limit of 2 s: the first burst that does not start at once ends the case and
  fails it. A pacer that took the told worker as serving the queue sleeps with the burst queued
  when it checks before that worker takes its first task. That race shows in some of 100 polled
  bursts, and has not shown while the main thread waits.
-/

@[extern "lean_task_pool_set_growth"]
opaque setTaskPoolGrowth (eager spawnDelayUs : UInt32) : BaseIO Unit

/-- Runs three tasks one at a time, then a burst of `n` tasks that each spin until all `n` have
started or `limitMs` have passed; `true` if every task saw all `n` start. With `polled`, the main
thread polls the burst's tasks until they have finished instead of waiting on them. -/
def burst (n limitMs : Nat) (polled : Bool) : IO Bool := do
  for _ in [0:3] do
    let _ ← IO.wait (← IO.asTask (pure ()))
  let started ← IO.mkRef 0
  let tasks ← (List.range n).mapM fun _ => IO.asTask (prio := .default) do
    started.modify (· + 1)
    let deadline := (← IO.monoMsNow) + limitMs
    while (← started.get) < n && (← IO.monoMsNow) < deadline do
      pure ()
    return decide ((← started.get) ≥ n)
  if polled then
    while !(← tasks.allM fun t => IO.hasFinished t) do
      IO.sleep 1
  let results ← tasks.mapM fun t => IO.ofExcept t.get
  return results.all id

/-- Each case: its name, the eager workers and the delay in microseconds (`0`: unpaced). -/
def cases : List (String × Nat × Nat) :=
  [("unpaced", 0, 0), ("paced", 4, 5000)] ++
  (List.range 5).map fun i => (s!"paced, 1 eager worker, run {i + 1}", 1, 5000)

/-- The most bursts of the polled case. -/
def polledBursts : Nat := 100

def main (args : List String) : IO UInt32 := do
  if let name :: eager :: delay :: rest := args then
    if delay.toNat! > 0 then
      setTaskPoolGrowth eager.toNat!.toUInt32 delay.toNat!.toUInt32
    let polled := rest == ["polled"]
    let ok ← burst 4 (if polled then 2000 else 5000) polled
    IO.println s!"{name}: {if ok then "ran in parallel" else "serialized"}"
    return if ok then 0 else 1
  let mut code : UInt32 := 0
  for (name, eager, delay) in cases do
    let out ← IO.Process.output
      { cmd := (← IO.appPath).toString, args := #[name, toString eager, toString delay] }
    IO.print out.stdout
    IO.eprint out.stderr
    if out.exitCode != 0 then
      code := 1
  -- The polled case prints one line, or the output of its first burst that did not start at once
  let mut polledOk := true
  for i in [0:polledBursts] do
    let out ← IO.Process.output
      { cmd := (← IO.appPath).toString,
        args := #[s!"paced, 1 eager worker, polled, burst {i + 1}", "1", "5000", "polled"] }
    if out.exitCode != 0 then
      IO.print out.stdout
      IO.eprint out.stderr
      polledOk := false
      break
  if polledOk then
    IO.println s!"paced, 1 eager worker, polled: {polledBursts} bursts ran in parallel"
  else
    code := 1
  return code
