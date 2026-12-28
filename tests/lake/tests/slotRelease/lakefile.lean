import Lake
open Lake DSL

/-!
Fixture for the build slots, in the `lake` process itself. Each step takes a slot with `withBuildSlot` in `JobK`, the
form of a module's waits, and runs through `runWithClaimWaits`, the runner of a module's steps, at a module job's
priority (`moduleStep`). A holder (`holder`) takes a slot in the blocking form on a thread of its own and keeps it
until it is released.

`probe`, with two slots (`LEAN_NUM_THREADS=2`), checks that a slot comes back after a failure inside it:

1. a success control: while two holders keep both slots, the step suspends at its wait for a slot, and once a holder
   gives its slot back, the step runs in it;
2. a failure inside the slot that the step got from a holder, caught outside the slot;
3. the same failure in the blocking form (`JobK.block`), in a job on a thread of its own;
4. two holders enter their slots at once only if steps 1 to 3 gave their slots back.

Each wait of `probe` ends after 30 s at most, so a lost slot fails `probe` (`slot lost: ...`) within 30 s. Where a step
or a holder still waits for that slot, Lake does not exit until the test's `timeout` stops it.

`grant`, with one slot and one worker of the task pool (`LEAN_NUM_THREADS=1`), checks that the code that holds a slot
needs no worker. As in service mode, a blocking wait for a slot lends its worker (`lendingWorkers`), but only up to
`LAKE_MAX_LENT_SLOT_WAITS`, which the test sets to 0. A holder keeps the slot while a step and then a job of the pool
wait for it, and the step, which asked first, gets it when the holder gives it back. The job waits beyond the lending
cap, so it holds the only worker. Were the step's code in the slot to wait for a worker, the slot would never come
back: `grant` fails after 30 s, and Lake, whose worker still waits, does not exit.

Each job is read with `IO.waitAny`, so that its log stays out of the target's.
-/

package test

/-- A task that ends after 30 s, or at once when it is cancelled. -/
def deadline : BaseIO (Task (Except IO.Error Unit)) :=
  IO.asTask (prio := .dedicated) do
    for _ in [0:300] do
      if ← IO.checkCanceled then return
      IO.sleep 100

/-- Waits for `p` until `timer` ends: whether `p` was resolved first. -/
def waitOr (p : IO.Promise Unit) (timer : Task (Except IO.Error Unit)) : BaseIO Bool :=
  IO.waitAny [p.result?.map (sync := true) fun _ => true, timer.map (sync := true) fun _ => false]

/-- Waits for `job` until `timer` ends: the job's result, or `none` if `timer` ended first. -/
def waitJob (job : Job Unit) (timer : Task (Except IO.Error Unit)) : BaseIO (Option (JobResult Unit)) :=
  IO.waitAny [job.task.map (sync := true) some, timer.map (sync := true) fun _ => none]

/--
A job that takes a slot in the blocking form on a thread of its own, resolves `held`, and keeps the slot until
`release` is resolved.
-/
def holder (held release : IO.Promise Unit) : SpawnM (Job Unit) :=
  Job.async (prio := .dedicated) do
    withBuildSlot do
      held.resolve ()
      discard <| IO.wait release.result?

/--
A job of the task pool that resolves `asking` and then takes a slot in the blocking form: beyond the lending cap, it
holds its worker while it waits for one.
-/
def blockingWaiter (asking : IO.Promise Unit) : SpawnM (Job Unit) :=
  Job.async (prio := Task.Priority.default) do
    asking.resolve ()
    withBuildSlot (pure ())

/-- Runs `step` as a module's job runs its steps, at a module job's priority: its code after a wait runs in the pool. -/
def moduleStep (step : JobK Unit (ClaimLoop Unit)) : JobM (Job Unit) := do
  modify ({· with slotPrio := Task.Priority.default})
  runWithClaimWaits fun _ => step

/--
A step that takes a slot and, with `fail`, fails in it without an error entry; the failure is caught outside the slot,
and `caught` records it.
-/
def inSlot {ρ : Type} (step : String) (fail : Bool) (caught : IO.Ref Bool) : JobK ρ (ClaimLoop Unit) := do
  try
    withBuildSlot do
      if fail then
        logInfo s!"slotRelease: failing inside the slot ({step})"
        throw (← getLogPos)
  catch _ =>
    caught.set true
  return .done ()

target probe : Unit := Job.async (prio := .dedicated) do
  let timer ← deadline
  -- 1. Two holders keep both slots: the step suspends at its wait, and runs in the slot that one of them gives back
  let held1 : IO.Promise Unit ← IO.Promise.new
  let release1 : IO.Promise Unit ← IO.Promise.new
  let held2 : IO.Promise Unit ← IO.Promise.new
  let release2 : IO.Promise Unit ← IO.Promise.new
  discard <| holder held1 release1
  discard <| holder held2 release2
  unless (← waitOr held1 timer) && (← waitOr held2 timer) do
    error "slotRelease: the holders did not get both slots"
  let caught ← IO.mkRef false
  let job ← moduleStep (inSlot "success" false caught)
  if ← IO.hasFinished job.task then error "slotRelease: step 1 did not suspend at its wait for a slot"
  release1.resolve ()
  unless (← waitJob job timer) matches some (.ok ..) do error "slotRelease: step 1's job failed"
  -- 2. A holder keeps the slot that step 1 gave back: the step suspends at its wait, gets the slot from the holder,
  -- fails in it and catches the failure outside it
  let held3 : IO.Promise Unit ← IO.Promise.new
  let release3 : IO.Promise Unit ← IO.Promise.new
  discard <| holder held3 release3
  unless ← waitOr held3 timer do error "slotRelease: the holder of step 2 did not get a slot"
  let caught ← IO.mkRef false
  let job ← moduleStep (inSlot "continuation" true caught)
  if ← IO.hasFinished job.task then error "slotRelease: step 2 did not suspend at its wait for a slot"
  release3.resolve ()
  unless (← waitJob job timer) matches some (.ok ..) do error "slotRelease: step 2's job failed"
  unless ← caught.get do error "slotRelease: step 2's failure was not caught"
  -- 3. The same failure in the blocking form, in the slot that step 2 gave back
  let caught ← IO.mkRef false
  let job ← Job.async (prio := .dedicated) do discard <| JobK.block (inSlot "blocking" true caught)
  match ← waitJob job timer with
  | some (.ok ..) => unless ← caught.get do error "slotRelease: step 3's failure was not caught"
  | some (.error ..) => error "slotRelease: step 3's job failed"
  | none => error "slotRelease: slot lost: step 3 got no slot within 30 s"
  -- 4. Every slot came back: two holders hold both at once
  release2.resolve ()
  let held4 : IO.Promise Unit ← IO.Promise.new
  let held5 : IO.Promise Unit ← IO.Promise.new
  let release : IO.Promise Unit ← IO.Promise.new
  discard <| holder held4 release
  discard <| holder held5 release
  let in4 ← waitOr held4 timer
  let in5 ← waitOr held5 timer
  release.resolve ()
  IO.cancel timer
  if in4 && in5 then
    logInfo "slotRelease: 2 of 2 slots back after 2 failures"
  else
    error s!"slotRelease: slot lost: {(if in4 then 1 else 0) + (if in5 then 1 else 0)} of 2 entered"

target grant : Unit := Job.async (prio := .dedicated) do
  lendingWorkers.set true
  let timer ← deadline
  let held : IO.Promise Unit ← IO.Promise.new
  let release : IO.Promise Unit ← IO.Promise.new
  discard <| holder held release
  unless ← waitOr held timer do error "slotRelease: the holder did not get the slot"
  let caught ← IO.mkRef false
  let step ← moduleStep (inSlot "grant" false caught)
  if ← IO.hasFinished step.task then error "slotRelease: the step did not suspend at its wait for a slot"
  let asking : IO.Promise Unit ← IO.Promise.new
  discard <| blockingWaiter asking
  unless ← waitOr asking timer do error "slotRelease: the job of the pool did not start"
  release.resolve ()
  match ← waitJob step timer with
  | some (.ok ..) =>
    IO.cancel timer
    logInfo "slotRelease: the step ran in its slot while the only worker waited for a slot"
  | some (.error ..) => error "slotRelease: the step's job failed"
  | none => error "slotRelease: the step got the slot, but no worker ran it: the only worker waits for that slot"
