/-!
One pool task queues 2000 tasks of 1 ms and waits for each in order, in an unpaced pool (as `lean` and compiled programs
run it) with `LEAN_NUM_THREADS=8` (`taskPoolOrderedGets.lean.init.sh`). Each wait raises the pool's limit by one while
it lasts (`task_manager::wait_for` in src/runtime/object.cpp). The pool may start a worker for a wait while no worker is
idle, or while queued tasks lack a worker within the limit (`starved`), but it must not start one at every wait while
more tasks are queued than workers are idle: that adds up to one thread per wait, hundreds here. The process must stay
at most 2 x 8 + 1 threads: the main thread and 8 workers, the waiting task's worker and one started while no worker was
idle, and room for workers that start late. The thread count comes from `/proc/self/status`, read after each wait. On
Linux a run that reads no count fails; elsewhere (no `/proc`) the bound is not checked.
-/

/-- The number of threads of this process, if `/proc/self/status` tells. -/
def threadCount? : IO (Option Nat) := do
  let .ok status ← (IO.FS.readFile "/proc/self/status").toBaseIO
    | return none
  let some line := (status.splitOn "\n").find? (·.startsWith "Threads:")
    | return none
  return (line.drop 8).trimAscii.toNat?

def main : IO UInt32 := do
  let peak ← IO.mkRef 0
  let counted ← IO.mkRef 0
  let parent ← IO.asTask do
    let children ← (List.range 2000).mapM fun _ => IO.asTask (IO.sleep 1)
    for t in children do
      let _ ← IO.ofExcept (← IO.wait t)
      if let some n ← threadCount? then
        peak.modify (max · n)
        counted.modify (· + 1)
  let _ ← IO.ofExcept (← IO.wait parent)
  let n ← peak.get
  if System.Platform.isLinux && (← counted.get) == 0 then
    IO.println "ordered waits from one pool task: no thread count from /proc/self/status"
    return 1
  if n ≤ 2 * 8 + 1 then
    IO.println "ordered waits from one pool task: ok"
    return 0
  IO.println s!"ordered waits from one pool task: {n} threads"
  return 1
