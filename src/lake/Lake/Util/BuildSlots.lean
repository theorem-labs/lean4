/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Util.Log
import Lake.Util.IO
import Lake.Util.Proc
import Std.Sync.Mutex
import Init.System.Platform
import Init.Data.String.TakeDrop
import Init.Data.String.Search

/-! # Build Slots

How many commands of a build run at once: one slot for each worker of Lean's task pool
(`LEAN_NUM_THREADS`, or the machine's processors). A slot is held by `lean`, `leanir`, the C
compiler, the archiver (`ar`, or `libtool` on macOS), the shared-library and executable linkers,
`leantar` (packing and unpacking an archive), `tar` (unpacking a package's release) and the
hashing of a downloaded artifact. A command that a package's own target runs takes none, as it
did before.

A job used to hold its worker for as long as it ran, so the pool's size bounded the commands by
itself. A job that waits for the shared remote cache no longer holds one (see
`Lake.ReadBroker.send`): the build then reads at the rate of the network instead of the rate of
its workers, and many more jobs run at once. The slots keep the commands of those jobs bounded as
the workers used to: a build that misses in the cache and compiles everything runs no more
compiles at once than it did before.

A slot that comes free goes to the waiting job of highest priority, and among jobs of one priority
to the one that asked first. A module's compile asks at the priority its job was scheduled with
(`JobState.slotPrio`); every other command asks at `Task.Priority.max`, so it goes before any
module compile that waits for a slot. When Lake's other jobs run at `Task.Priority.max` and module
compiles at their own priority (as with the module-times record), this is the order in which the
task pool would have started them.

In service mode, the job that hashes or saves module outputs acquires its slot without holding a
pool worker. Its slot's work runs on a dedicated thread so that a slot cannot sit idle waiting for
a worker when every worker is waiting for a slot (`MonadWaitTask.waitHolding`).

Requests to the shared remote cache or build service enable `Lake.lendingWorkers`. A job whose
command holds a slot lends its pool worker while waiting for the command. Slot waits themselves
lend workers up to `maxLentSlotWaits`. The same slot bound applies while the pool starts other
ready jobs, including trace checks and reuse decisions.
-/

namespace Lake

/--
How many commands of a build run at once: `LEAN_NUM_THREADS` if it names a number above zero, and
otherwise the number of processors that Lean's task pool uses (`get_lean_num_threads` in the
runtime takes the same two).
-/
public def buildSlotCount : BaseIO Nat := do
  let n? := (← IO.getEnv "LEAN_NUM_THREADS").bind (·.trimAscii.toNat?)
  if let some n := n? then
    if n > 0 then
      return n
  return max 1 (System.Platform.Internal.getHardwareConcurrency ()).toNat

/-- The state of a set of slots: the build slots, or the turns of `withRequestTurn`. -/
structure BuildSlotState where
  /-- How many slots are free. -/
  free : Nat
  /-- The jobs that wait for a slot, each with its priority, in the order in which they asked. -/
  waiting : Array (Task.Priority × IO.Promise Unit) := #[]

builtin_initialize buildSlots : Std.Mutex (Option BuildSlotState) ← Std.Mutex.new none

/-- The turns of the requests to the build service (`withRequestTurn`). -/
builtin_initialize requestTurns : Std.Mutex (Option BuildSlotState) ← Std.Mutex.new none

/--
How many jobs wait for a slot with their worker lent to the task pool at once (see
`takeBuildSlot`): `LAKE_MAX_LENT_SLOT_WAITS` if it names a number, and otherwise as many as the
read broker lends for reads (`Lake.ReadBroker.send`).
-/
builtin_initialize maxLentSlotWaits : Nat ←
  return ((← IO.getEnv "LAKE_MAX_LENT_SLOT_WAITS").bind (·.trimAscii.toNat?)).getD 1024

/-- How many jobs wait for a slot with their worker lent (see `takeBuildSlot`). -/
builtin_initialize lentSlotWaits : IO.Ref Nat ← IO.mkRef 0

/--
Takes a slot of `slots` if one is free, and otherwise queues for one, without waiting for it: the
task ends when the caller has its slot and holds how long it waited for it (in milliseconds). With a
slot free, it is a finished task holding 0. `count` says how many slots there are, at the first use.
-/
def takeSlotTask (slots : Std.Mutex (Option BuildSlotState)) (count : BaseIO Nat)
    (prio : Task.Priority) : BaseIO (Task Nat) := do
  let wait? ← slots.atomically do
    let s ← match ← get with
      | some s => pure s
      | none =>
        let s : BuildSlotState := {free := ← count}
        pure s
    if s.free > 0 then
      set (some {s with free := s.free - 1})
      return none
    let promise ← IO.Promise.new
    set (some {s with waiting := s.waiting.push (prio, promise)})
    return some promise
  let some promise := wait?
    | return .pure 0
  let start ← IO.monoMsNow
  -- `sync`: the thread that gives the slot ends the task, so a wait for it (`takeBuildSlot`, which
  -- may hold its worker) needs no free worker of the task pool
  BaseIO.mapTask (t := promise.result?) (sync := true) fun _ => do
    return (← IO.monoMsNow) - start

/-- `takeSlotTask` for a build slot. -/
def takeBuildSlotTask (prio : Task.Priority) : BaseIO (Task Nat) :=
  takeSlotTask buildSlots buildSlotCount prio

/--
Takes a slot, waiting for one if none is free; returns how long it waited (in milliseconds). This
is the wait's blocking form (see `MonadWaitTask`): the job's thread waits.

Once the build reads a remote cache or sends a request to the build service (`Lake.lendingWorkers`),
the wait lends this job's worker to the task pool (`IO.wait` adds a worker to the pool's limit while
it waits), as the command of a slot holder does (`Lake.outputLending`): after a burst of remote-cache
reads more jobs run than the pool has workers, and a wait that held its worker would keep the pool
from starting any queued job (the next module's reads, a job on the critical path) until every
waiting compile had run. Only `maxLentSlotWaits` jobs wait that way at once; a job beyond them waits
holding its worker (`IO.waitAny` adds none), so waiting jobs cannot take an unbounded number of
threads. Before that, the wait keeps its worker.
-/
def takeBuildSlot (prio : Task.Priority) : BaseIO Nat := do
  let waited ← takeBuildSlotTask prio
  if ← IO.hasFinished waited then
    return waited.get
  let lend ← if ← lendingWorkers.get then
      lentSlotWaits.modifyGet fun n => if n < maxLentSlotWaits then (true, n + 1) else (false, n)
    else pure false
  if lend then
    try IO.wait waited finally lentSlotWaits.modify (· - 1)
  else
    IO.waitAny [waited]

/--
Gives a slot back: to the waiting job of highest priority, and among those to the one that asked
first, if any job waits.
-/
def giveSlot (slots : Std.Mutex (Option BuildSlotState)) : BaseIO Unit := do
  let wake? ← slots.atomically do
    let some s ← get
      | return none
    let top := s.waiting.foldl (fun top (prio, _) => max top prio) 0
    if let some i := s.waiting.findFinIdx? (·.1 == top) then
      let promise := s.waiting[i].2
      set (some {s with waiting := s.waiting.eraseIdx i})
      return some promise
    set (some {s with free := s.free + 1})
    return none
  if let some promise := wake? then
    promise.resolve ()

/-- `giveSlot` for a build slot. -/
def giveBuildSlot : BaseIO Unit :=
  giveSlot buildSlots

/--
How a monad's code waits for a task, given the wait in two forms: `start` makes the task, and
`blocking` waits for it on the calling thread. By default the code runs `blocking`; a monad whose
code can continue on the task (`Lake.JobK`) waits for it holding no thread.
-/
public class MonadWaitTask (m : Type → Type u) where
  waitTask {α : Type} (start : BaseIO (Task α)) (blocking : BaseIO α) : m α
  /--
  Waits as `waitTask` does, then runs `hold` on the task's value: code that holds what the wait got
  (a build slot) until it gives it back. In `Lake.JobK`, `hold` never waits for a worker of the
  task pool (`Lake.JobK.waitHolding`).
  -/
  waitHolding {α β : Type} (start : BaseIO (Task α)) (blocking : BaseIO α) (hold : α → m β) : m β

export MonadWaitTask (waitTask)

public instance (priority := low) [Bind m] [MonadLiftT BaseIO m] : MonadWaitTask m :=
  ⟨fun _ blocking => liftM blocking, fun _ blocking hold => liftM blocking >>= hold⟩

/--
Runs `act`, a command of the build, in a slot of this build (see `buildSlotCount`): it waits
until one is free (`MonadWaitTask.waitHolding`), and gives it back when `act` ends, also when it
fails. A waiting command gets the next slot before those of lower `prio`. `waited` receives how
long it waited (in milliseconds) before `act` runs.
-/
@[inline] public def withBuildSlot [Monad m] [MonadFinally m] [MonadLiftT BaseIO m] [MonadWaitTask m]
    (act : m α) (prio := Task.Priority.max) (waited : Nat → m PUnit := fun _ => pure ()) : m α :=
  MonadWaitTask.waitHolding (takeBuildSlotTask prio) (takeBuildSlot prio) fun ms => do
    try
      waited ms
      act
    finally
      liftM giveBuildSlot

/--
Runs `request` as `withRequestTurn` does, as a task: it waits for its turn holding no thread, and
then runs on a thread of its own (`Task.Priority.dedicated`), never on a worker of the task pool.
Requests that block their thread on a process and must run at the same time start this way: two
tasks queued back to back can get one pool worker between them when one worker is idle (the
runtime's `enqueue_core` starts a worker only when none is idle). The turns bound these threads:
at most `most` run at once.
-/
public def requestTurnTask (most : Nat) (prio : Task.Priority) (request : BaseIO α) :
    BaseIO (Task α) := do
  BaseIO.bindTask (sync := true) (← takeSlotTask requestTurns (pure most) prio) fun _ =>
    BaseIO.asTask (prio := .dedicated) do
      let a ← request
      giveSlot requestTurns
      return a

/--
Runs `request`, which waits for the build service, as one of at most `most` such requests of this
process at once. A request holds a process of the client and two threads while it waits, and it
takes no build slot, so without this bound a build would have one of them for each module whose
imports are ready. A request that waits for its turn holds neither: in `Lake.JobK` it holds no
thread at all (`requestTurnTask`), and otherwise the caller's. The next turn goes to the request of
highest `prio`, and among those to the one that asked first.

`request` must not wait for another request's turn.
-/
@[inline] public def withRequestTurn [MonadWaitTask m] (most : Nat) (prio : Task.Priority)
    (request : BaseIO α) : m α :=
  let run : BaseIO α := do
    let a ← request
    giveSlot requestTurns
    return a
  waitTask (requestTurnTask most prio request)
    (do discard <| IO.wait (← takeSlotTask requestTurns (pure most) prio); run)

/--
Takes a turn of `withRequestTurn` before the caller makes its request, so that the request exists only once it can go
out: the first sends of modules' own compiles that wait for a turn hold no made request, not one for each module whose
imports are ready. Promotions, replays and the resends after a lost input still make their requests first. It waits as
`withRequestTurn` does, and in `Lake.JobK` holds no thread meanwhile. The caller sends the request under this turn with
`withHeldRequestTurn`, which gives it back, and gives it back with `giveRequestTurn` on every way out that sends
nothing. While it holds the turn it must not wait for another one.
-/
public def takeRequestTurn [MonadWaitTask m] (most : Nat) (prio : Task.Priority := .default) : m Nat :=
  waitTask (takeSlotTask requestTurns (pure most) prio) (do IO.wait (← takeSlotTask requestTurns (pure most) prio))

/-- Gives back a turn that `takeRequestTurn` took. -/
public def giveRequestTurn : BaseIO Unit :=
  giveSlot requestTurns

/--
`withRequestTurn` for a caller that can hold a turn already (`takeRequestTurn`), which `held` says: then `request` runs
under that turn, and clears `held` as it gives the turn back; else it takes a turn first, as `withRequestTurn` does.
Either way it runs on a thread of its own in `Lake.JobK`, so that no worker of the task pool waits for the service.
-/
@[inline] public def withHeldRequestTurn [MonadWaitTask m] (most : Nat) (held : IO.Ref Bool) (prio : Task.Priority)
    (request : BaseIO α) : m α :=
  let take : BaseIO (Task Nat) := do
    if ← held.get then return .pure 0 else takeSlotTask requestTurns (pure most) prio
  let run : BaseIO α := do
    let a ← request
    held.set false
    giveSlot requestTurns
    return a
  waitTask
    (do BaseIO.bindTask (sync := true) (← take) fun _ =>
      BaseIO.asTask (prio := .dedicated) run)
    (do discard <| IO.wait (← take); run)

end Lake
