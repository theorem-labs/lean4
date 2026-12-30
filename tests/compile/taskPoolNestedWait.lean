/-!
A pool task that waits for another task raises the pool's limit by one while it waits, so that one more task may run
(`task_manager::wait_for` in src/runtime/object.cpp). A worker that the limit holds back sleeps, still idle, until it is
told: the wait must tell one, also while more tasks are queued than workers are idle. Without that, in a pool paced as
Lake paces it (`lean_task_pool_set_growth`, 4 eager workers, 5 ms), the pacer starts no worker once the pool has as many
workers as its limit, and the waiting tasks wait for queued tasks that no worker takes. Each case runs in a process of
its own, so that its pool starts empty, with a watchdog that ends it with `hang` after 20 s without progress:
* nested fork and join with `LEAN_NUM_THREADS` 1, 2 and 4: in each of 40 rounds, as many parent tasks as threads start
  together; each queues 4 children of 2 ms, sleeps 20 ms and then waits for its children in order. Each round leaves the
  pool one worker more, idle, until it has as many workers as its raised limit;
* three phases with `LEAN_NUM_THREADS=2`: two tasks each wait for a task of 50 ms that they queue, so the pool grows to
  4 workers; two tasks R1 and R2 then hold both slots while Y1, Y2 and Y3 are queued, so the other two workers sleep at
  the limit; then R1 waits for Y3 and R2 for Y2.
-/

@[extern "lean_task_pool_set_growth"]
opaque setTaskPoolGrowth (eager spawnDelayUs : UInt32) : BaseIO Unit

/-- Ends this process with `name: hang` once `progress` has not moved for 20 s, until `done` is set. -/
def watchdog (name : String) (progress : IO.Ref Nat) (done : IO.Ref Bool) : BaseIO (Task (Except IO.Error Unit)) :=
  IO.asTask (prio := .dedicated) do
    let mut last := 0
    let mut since ← IO.monoMsNow
    while !(← done.get) do
      let now ← IO.monoMsNow
      let p ← progress.get
      if p != last then
        last := p
        since := now
      else if now - since > 20000 then
        IO.println s!"{name}: hang after {p} steps"
        IO.Process.exit 1
      IO.sleep 100

/-- Waits for `t` and rethrows its error. -/
def waitFor (t : Task (Except IO.Error α)) : IO α := do
  IO.ofExcept (← IO.wait t)

/-- `rounds` rounds: `m` parents start together (each spins, at most 5 s, until all `m` have started), each queues `c`
children of 2 ms, sleeps 20 ms and waits for its children in order. -/
def forkJoin (m c rounds : Nat) (progress : IO.Ref Nat) : IO Unit := do
  for _ in [0:rounds] do
    let started ← IO.mkRef 0
    let parents ← (List.range m).mapM fun _ => IO.asTask do
      started.modify (· + 1)
      let t0 ← IO.monoMsNow
      while (← started.get) < m && (← IO.monoMsNow) - t0 < 5000 do
        pure ()
      let children ← (List.range c).mapM fun _ => IO.asTask do
        IO.sleep 2
        progress.modify (· + 1)
      IO.sleep 20
      for t in children do
        waitFor t
      progress.modify (· + 1)
    for p in parents do
      waitFor p

/-- Polls `r` every millisecond until it holds a task. -/
def taskIn (r : IO.Ref (Option (Task (Except IO.Error Unit)))) : IO (Task (Except IO.Error Unit)) := do
  while (← r.get).isNone do
    IO.sleep 1
  let some t ← r.get | throw <| IO.userError "no task"
  return t

/-- The three phases (for two threads). -/
def threePhases (progress : IO.Ref Nat) : IO Unit := do
  -- 1. Each of two tasks waits for a task it queues: each wait starts a worker, and the pool has 4.
  let growers ← (List.range 2).mapM fun _ => IO.asTask do
    waitFor (← IO.asTask (IO.sleep 50))
    progress.modify (· + 1)
  for t in growers do
    waitFor t
  -- 2. R1 and R2 take both slots and poll for the task they are to wait for; Y1, Y2 and Y3 are queued behind them.
  let started ← IO.mkRef 0
  let forR1 ← IO.mkRef (none : Option (Task (Except IO.Error Unit)))
  let forR2 ← IO.mkRef (none : Option (Task (Except IO.Error Unit)))
  let runner (r : IO.Ref (Option (Task (Except IO.Error Unit)))) := IO.asTask do
    started.modify (· + 1)
    waitFor (← taskIn r)
    progress.modify (· + 1)
  let r1 ← runner forR1
  let r2 ← runner forR2
  while (← started.get) < 2 do
    IO.sleep 1
  let ys ← (List.range 3).mapM fun _ => IO.asTask do
    IO.sleep 10
    progress.modify (· + 1)
  -- The two idle workers wake for the queued tasks and find the pool at its limit.
  IO.sleep 20
  -- 3. R1 waits for Y3, R2 for Y2.
  forR1.set (ys[2]? : Option _)
  forR2.set (ys[1]? : Option _)
  waitFor r1
  waitFor r2
  for t in ys do
    waitFor t

/-- Each case: its name, `LEAN_NUM_THREADS`, and the case's arguments. -/
def cases : List (String × Nat × List String) :=
  [("nested fork and join, 1 thread", 1, ["forkjoin", "1"]),
   ("nested fork and join, 2 threads", 2, ["forkjoin", "2"]),
   ("nested fork and join, 4 threads", 4, ["forkjoin", "4"]),
   ("three phases, 2 threads", 2, ["phases"])]

def main (args : List String) : IO UInt32 := do
  if let name :: rest := args then
    setTaskPoolGrowth 4 5000
    let progress ← IO.mkRef 0
    let done ← IO.mkRef false
    let dog ← watchdog name progress done
    match rest with
    | ["forkjoin", m] => forkJoin m.toNat! 4 40 progress
    | ["phases"] => threePhases progress
    | _ => throw <| IO.userError s!"unknown case {rest}"
    done.set true
    waitFor dog
    IO.println s!"{name}: ok"
    return 0
  let mut code : UInt32 := 0
  for (name, threads, caseArgs) in cases do
    let out ← IO.Process.output
      { cmd := (← IO.appPath).toString, args := (name :: caseArgs).toArray,
        env := #[("LEAN_NUM_THREADS", some (toString threads))] }
    IO.print out.stdout
    IO.eprint out.stderr
    if out.exitCode != 0 then
      code := 1
  return code
