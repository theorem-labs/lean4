/-!
A task of the pool starts its heartbeat count at zero (the task manager's worker, `src/runtime/object.cpp`), so
`IO.getNumHeartbeats` in a task does not count what its worker thread ran before. The command elaboration task of a
file relies on it (`Lean.Elab.processHeaderCore`): otherwise a count that a file prints depends on which worker ran
the file's commands, and what that worker had run.

Tasks spend 50000 heartbeats each on pool threads, 200 in a row, so that the idle workers have spent; then new tasks
read the count until a read runs on a thread that has spent. (A read right after each plant can miss them all: on one
build, 100 such pairs never put a read on a thread that had run a plant.) If no read runs on a thread that has spent,
the test says so instead of passing.
-/

/-- Allocates `n` list cells, a heartbeat each, and returns the heartbeats that this spent on the calling thread. -/
def spend (n : Nat) : IO Nat := do
  let before ← IO.getNumHeartbeats
  let r ← IO.mkRef ([] : List Nat)
  for i in [0:n] do
    r.modify (i :: ·)
  let length := (← r.get).length
  let after ← IO.getNumHeartbeats
  return if length == n then after - before else 0

/-- Runs `act` as a task of the pool and waits for it. -/
def onPool {α : Type} (act : IO α) : IO α := do
  IO.ofExcept (← IO.wait (← IO.asTask act))

/-- info: a task on a worker that spent 50000 heartbeats starts below 10000: true -/
#guard_msgs in
#eval show IO Unit from do
  let mut spent : Array UInt64 := #[]
  for _ in [0:200] do
    let (tid, n) ← onPool do return (← IO.getTID, ← spend 50000)
    unless n ≥ 50000 do
      throw <| IO.userError s!"the plant spent {n} heartbeats, fewer than it allocated"
    unless spent.contains tid do spent := spent.push tid
  for _ in [0:200] do
    let (tid', count) ← onPool do return (← IO.getTID, ← IO.getNumHeartbeats)
    if spent.contains tid' then
      IO.println s!"a task on a worker that spent 50000 heartbeats starts below 10000: \
        {if count < 10000 then "true" else s!"false ({count})"}"
      return
  IO.println s!"UNKNOWN: no task ran on one of the {spent.size} workers that had run the plant"
