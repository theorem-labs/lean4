/-!
A pool task's wait makes the task pool grow while more tasks are queued than workers are idle, also
when a worker is idle. With `LEAN_NUM_THREADS=2` (`taskPoolWaitGrow.lean.init.sh`), two tasks that
spin until both have started leave the pool with 2 workers, both idle. Then a pool task queues `x`
and `y` and at once waits for `y`; `x` spins until `y` has started, and gives up after 2 s. The wait
raises the pool's limit to 3 and tells the idle worker, which takes `x`; `y` runs beside `x` only if
the wait also starts a third worker. A wait that starts a worker only while no worker is idle leaves
`y` queued until `x` gives up. The case runs once, in a process of its own, so that its pool starts
empty: a third worker, once started, stays.
-/

def main : IO UInt32 := do
  -- two workers, both idle
  let n ← IO.mkRef 0
  let warm ← (List.range 2).mapM fun _ => IO.asTask do
    n.modify (· + 1)
    let t0 ← IO.monoMsNow
    while (← n.get) < 2 && (← IO.monoMsNow) - t0 < 5000 do
      pure ()
  for t in warm do
    let _ ← IO.wait t
  IO.sleep 5
  let started ← IO.mkRef false
  let p ← IO.asTask do
    let x ← IO.asTask do
      let t0 ← IO.monoMsNow
      while !(← started.get) && (← IO.monoMsNow) - t0 < 2000 do
        pure ()
      return (← started.get)
    let y ← IO.asTask (started.set true)
    let _ ← IO.wait y
    IO.ofExcept (← IO.wait x)
  let ok ← IO.ofExcept (← IO.wait p)
  IO.println (if ok then "x and y ran beside each other" else "serialized: y waited for x")
  return if ok then 0 else 1
