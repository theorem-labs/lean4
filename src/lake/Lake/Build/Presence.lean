/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Job.Monad
import Lake.Build.RemoteExec
import Lake.Config.Monad
import Lake.Util.IO
import Init.Data.String.Legacy
import Init.Data.String.Search
import Init.While
import Lean.Data.NameMap.Basic

/-! # Whether the Build Service Still Holds What a Kept Module Stands On

A kept module's outputs can be on the build service alone, and the service can lose them. A build that acts, one that
sends an action or decides a keep itself, therefore asks a worker for all of them again: one confirmation serves one
build. A build that only finds its saved traces good asks nothing. If an output is lost then, its next reader finds that
out, and the build that needs it repairs the module (`noteHeldLoss`).

A module does not wait for its answers. It is handed out at once (`confirmHeldFiles`), and the questions go in batches,
several at a time (`sendHeldBatches`): a full batch at once, the rest when someone waits for it. Kept modules import one
another, so a build that waited for each would send one action for each step of the longest import chain.

* Before any result of the build is committed or reported, every keep handed out has its answers (`settleHeldKeeps`).
* When a keep that was handed out does not stand, the build starts no further job (`cancelRefusedPass`), discards what
  it made since its last commit and starts over, once (`Workspace.runPasses`). The second pass has the first one's
  answers, and its keeps wait for theirs.
* A request that needs a lost output fails as `Module.heldKeepReplay` says, and in the first pass the build then starts
  over too (`noteHeldLoss`).
-/

open System Lean

namespace Lake

/-- The bound on one presence action's outputs; `LAKE_TEST_HELD_BATCH` sets it for tests. -/
def heldBatchBound : BaseIO Nat := do
  match (← IO.getEnv "LAKE_TEST_HELD_BATCH").bind String.toNat? with
  | some n => return if n > 0 then n else 256
  | none => return 256

/-- The most batches that the service has at once. -/
def heldSenders : Nat := 8

/-- Runs `f` on the queue of `st`. What the cell held counts as shared, so `f` copies an array of it before it adds to
it: what grows with the number of keeps is a list, a persistent array or a persistent map, since a build hands out tens
of thousands of keeps, and a copy for each would cost the square of that. -/
def updateHeld (st : Std.Mutex HeldQueue) (f : HeldQueue → BaseIO (α × HeldQueue)) : BaseIO α :=
  st.atomically (m := BaseIO) do
    let q ← get
    set ({} : HeldQueue)
    let (a, q) ← f q
    set q
    return a

/-- Notes the service's answers and gives them to whoever waits for them. A loss stands: the answer of a batch that a
worker had before a request met the loss does not replace it. -/
def answerHeld (st : Std.Mutex HeldQueue) (answers : Array (String × HeldAnswer)) : BaseIO Unit :=
  updateHeld st fun queue => do
    let mut q := queue
    for (k, a) in answers do
      if let some w := q.waiting.find? k then
        q ← ({q with waiting := q.waiting.erase k} : HeldQueue).resolve w a
      unless q.answers.find? k matches some .lost do
        q := {q with answers := q.answers.insert k a}
    return ((), q)

/-- Notes that the service gives no answer that proves anything: every output still asked for is unproved, and the build
asks for no other. -/
def failHeldQueue (st : Std.Mutex HeldQueue) (why : String) : BaseIO Unit :=
  updateHeld st fun queue => do
    let mut q := queue
    for w in queue.waiting.foldl (fun (ws : Array HeldWait) _ w => ws.push w) #[] do
      q ← q.resolve w (.unproved why)
    return ((), {q with outage? := some why, pending := {}, waiting := {}})

/-- Cancels the rest of the pass once the answers refuse a keep that it handed out: no job starts any more, and the
running ones end, as after a failure under `--fail-fast`. The pass is discarded (`Workspace.runPasses`), so its further
compiles would only run a second time. A refusal stays in the queue, so `settleHeldKeeps` finds it. -/
def cancelRefusedPass (st : Std.Mutex HeldQueue) : JobM Unit := do
  let some tk := (← getBuildContext).cancelTk? | return
  unless ← st.atomically (m := BaseIO) (return (← get).refused.isEmpty) do tk.set

/--
Sends the queue's batches, at most `heldSenders` at once: a full batch at once, and what is left once someone waits for
it (`due`). Each batch calls this again when its answer is there (`askHeldBatch`). Nothing goes before the build acts
(`HeldQueue.asks`, `actionSent?`).
-/
def sendHeldBatches (st : Std.Mutex HeldQueue) (due := false) : BaseIO Unit := do
  let acted ← actionSent?
  let (send, batches) ← updateHeld st fun queue => do
    let mut q ← if queue.asks || acted then queue.act else pure queue
    q := {q with due := q.due || (due && q.asks)}
    let mut batches : Array (Array HeldFile × IO.Promise Unit) := #[]
    if q.asks && !q.closed then
      for _ in [q.sending:heldSenders] do
        if q.pending.isEmpty || !(q.due || q.pending.size ≥ q.bound) then break
        let (batch, rest) := q.takeBatch
        let ended : IO.Promise Unit ← IO.Promise.new
        q := {rest with sending := rest.sending + 1, sent := rest.sent.push ended}
        batches := batches.push (batch, ended)
      if q.pending.isEmpty then q := {q with due := false}
    return ((q.send, batches), q)
  for (batch, ended) in batches do send batch ended

/--
Asks a worker for the outputs of `batch`, past the action cache (`hashHeldBatch`), gives the queue the answers, and
sends what is due then. An answer that names lost outputs proves nothing of the batch's others, which are asked for
again.
-/
def askHeldBatch (s : RemoteSession) (st : Std.Mutex HeldQueue) (batch : Array HeldFile)
    (ended : IO.Promise Unit) : JobM Unit := do
  try
    match ← hashHeldBatch s batch with
    | .hashed hs =>
      answerHeld st <| batch.map fun f =>
        let answer := match hs.get? (heldKey f) with
          | some h => HeldAnswer.hash h
          | none => .unproved s!"the worker's answer names no hash for {f.1}"
        (heldKey f, answer)
    | .lost ds =>
      answerHeld st <| ds.map fun k => (k, HeldAnswer.lost)
      updateHeld st fun q => do
        if q.closed || q.outage?.isSome then return ((), q)
        let rest := batch.filter fun f => !ds.contains (heldKey f)
        let rest : PersistentArray HeldFile := rest.foldl (·.push ·) {}
        return ((), {q with due := true, pending := rest ++ q.pending})
    | .unproved why => failHeldQueue st why
  catch _ =>
    -- A batch that throws leaves no one waiting
    failHeldQueue st "the presence check failed"
  updateHeld st fun q => return ((), {q with sending := q.sending - 1})
  cancelRefusedPass st
  sendHeldBatches st
  ended.resolve ()

/-- The queue's `send`. It takes the job's context with it, so that code that is no job can send too: a checkpoint, the
build's end (`settleHeldKeeps`). `closeHeldQueue` drops it. -/
def heldSend (s : RemoteSession) (st : Std.Mutex HeldQueue) :
    JobM (Array HeldFile → IO.Promise Unit → BaseIO Unit) :=
  .ofFn fun fetch pkg? stack store ctx state => do
    let send (batch : Array HeldFile) (ended : IO.Promise Unit) : BaseIO Unit := do
      let job : SpawnM (Job Unit) := Job.async (prio := .dedicated) (askHeldBatch s st batch ended)
      discard <| job.toFn fetch pkg? stack store ctx state.trace
    return .ok send state

/-- Notes that a request of the build met the lost output `key` (`heldKey`) of the keep that `r` names. In the first
pass the build then starts over without that keep, as after an answer that names it. It first asks for the held outputs
of all its other keeps (`settleHeldKeeps`), since a service that lost one can have lost more. A second pass fails: there
is no third. So the loss is an answer too, which the second pass takes over: without it, one from before the loss would
let that pass hand out another keep that stands on the same output. -/
public def noteHeldLoss (r : HeldRefusal) (key : String) : JobM Unit := do
  let st := (← getBuildContext).presence
  -- The keeps handed out so far wait for answers before this one comes: it refuses each that stands on the output
  updateHeld st fun q => do return ((), ← q.act)
  answerHeld st #[(key, .lost)]
  updateHeld st fun queue => do
    -- No batch asks for it any more: its answer would only name the loss again
    let q : HeldQueue := {queue with pending := queue.pending.filter (heldKey · != key)}
    return ((), if q.second then q else {q with refused := q.refused.push r})
  cancelRefusedPass st

/-- Prints what a person must know of the refusal `r`: the build's outage, once, and each output with a wrong hash,
which no sound service gives. -/
def noteHeldRefusal (st : Std.Mutex HeldQueue) (r : HeldRefusal) : JobM Unit := do
  if r.wrongHash then
    logWarning s!"{r.module}: {r.why}; the module is not kept in this build"
  let outage? ← st.atomically (m := BaseIO) do
    let q ← get
    if q.outageNoted || q.outage?.isNone then return none
    set {q with outageNoted := true}
    return q.outage?
  if let some why := outage? then
    logWarning s!"the build service gave no answer that confirms held outputs ({why}); every kept module whose outputs \
      it holds is compiled again in this build"

/--
Whether a keep of `module`, from the store entry `entry?`, that stands on the held outputs `files` with the hashes
`expected` may be handed out. An output is asked for once in a build. In the first pass the keep is handed out unless an
answer that is already here refuses it, and the build's end waits for the others (`settleHeldKeeps`); in the second the
keep waits. After an outage a keep whose outputs have no answer is refused without a request. A `standing` keep is one
that the module's own good trace hands out. It is no reason to ask; any other keep is a decision of this build.

`--no-build` sends no request. A standing keep is up to date all the same, since `lake build` would not ask either. Any
other keep is not, and one line per build says why, naming the first such module. The gather of
`lake usage audit sample` (`BuildConfig.auditGather?`) asks nothing either, and goes on: it builds and restores nothing,
so it hands no held file to anyone, and the audit stages none: `Lake.Usage.bindPick` refuses a module with a held
import, by name. The guard holds for no other build, and comes before the `--no-build` refusal.
-/
public def confirmHeldFiles (module : Name) (entry? : Option Sha256) (files : Array HeldFile)
    (expected : Array Hash) (standing := false) : JobM (Except HeldRefusal Unit) := do
  if files.isEmpty then return .ok ()
  let refuse (why : String) : Except HeldRefusal Unit := .error {module, entry?, why}
  let cfg ← getBuildConfig
  if cfg.auditGather?.isSome && cfg.noBuild && cfg.noRestore then return .ok ()
  let st := (← getBuildContext).presence
  if cfg.noBuild then
    if standing && (← remoteSession?).isSome then return .ok ()
    let first ← st.atomically (m := BaseIO) do
      let q ← get
      set {q with noBuildNoted := true}
      return !q.noBuildNoted
    if first then
      logWarning s!"{module}: its kept outputs are held on the build service, and --no-build sends no request to \
        confirm them, so it and every such module count as not up to date"
    return refuse "--no-build sends no request to confirm held outputs"
  let some s ← remoteSession? | return refuse "its outputs are held by the build service, and this build has none"
  let uses : Array HeldUse := (files.zip expected).map fun (f, h) =>
    {module, entry?, rel := f.1, digest := heldKey f, expected := h}
  let send ← heldSend s st
  let bound ← heldBatchBound
  let acts ← if standing then actionSent? else pure true
  let asked ← updateHeld (α := Option HeldRefusal × Array (HeldUse × IO.Promise HeldAnswer)) st fun q => do
    unless acts || q.asks do
      return ((none, #[]), {q with send, bound, standing := (files, uses) :: q.standing})
    let q ← q.act
    for u in uses do
      if let some a := q.answers.find? u.digest then
        if let some r := u.refusal? a then return ((some r, #[]), q)
      else if let some why := q.outage? then
        return ((u.refusal? (.unproved why), #[]), q)
    let q ← ({q with send, bound} : HeldQueue).ask files
    unless q.second do return ((none, #[]), q.hand uses)
    let due : Array (HeldUse × IO.Promise HeldAnswer) :=
      uses.filterMap fun (u : HeldUse) => (q.waiting.find? u.digest).map fun w => (u, w.promise)
    return ((none, due), q)
  let (refused?, waits) := asked
  if let some r := refused? then
    noteHeldRefusal st r
    return .error r
  if waits.isEmpty then
    sendHeldBatches st
    return .ok ()
  -- Keeps that wait at the same moment share an action
  IO.sleep 50
  sendHeldBatches st (due := true)
  for (u, p) in waits do
    let answer := (← IO.wait p.result?).getD (.unproved "the presence check ended with no answer")
    if let some r := u.refusal? answer then
      noteHeldRefusal st r
      return .error r
  return .ok ()

/-- Waits until each keep handed out so far has its answers, and gives those that do not stand, one refusal for each
module. In a build that has not acted no answer is due (`sendHeldBatches`). -/
public def settleHeldKeeps (st : Std.Mutex HeldQueue) : BaseIO (Array HeldRefusal) := do
  let acted ← actionSent?
  -- Read before the send: a question that comes in after it can wait for a full batch. Whether the build asks is read
  -- with them: an action sent after this read makes questions of the standing keeps, which are not among these
  let waits? : Option (Array HeldWait) ← updateHeld st fun queue => do
    unless queue.asks || acted do return (none, queue)
    let q ← queue.act
    return (some <| q.waiting.foldl (fun (ws : Array HeldWait) _ w => if w.uses.isEmpty then ws else ws.push w) #[], q)
  let some waits := waits? | return #[]
  sendHeldBatches st (due := true)
  let mut unanswered : Array HeldRefusal := #[]
  for w in waits do
    if (← IO.wait w.promise.result?).isNone then
      let why := "the presence check ended with no answer"
      unanswered := unanswered ++ (w.uses.filterMap fun u => u.refusal? (.unproved why)).toArray
  let q ← st.atomically (m := BaseIO) get
  let mut modules : NameSet := {}
  let mut refused : Array HeldRefusal := #[]
  for r in q.refused ++ unanswered do
    unless modules.contains r.module do
      modules := modules.insert r.module
      refused := refused.push r
  return refused

/-- Ends the queue: it sends no further batch, and those that a worker has are waited for, so that no request of this
build outlives the client's shutdown. After `settleHeldKeeps` none is left, unless a keep was refused. -/
public def closeHeldQueue (st : Std.Mutex HeldQueue) : BaseIO Unit := do
  let sent ← st.atomically (m := BaseIO) do
    let q ← get
    set {q with closed := true, standing := [], pending := {}, send := fun _ ended => ended.resolve ()}
    return q.sent
  for ended in sent do
    discard <| IO.wait ended.result?

end Lake
