/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.System.Promise
public import Lake.Build.Trace
public import Lake.Build.Usage.Store
public import Lake.Util.RemoteRecord
public import Lake.Util.Sha256
public import Lean.Data.PersistentArray
public import Lean.Data.PersistentHashMap
public import Std.Sync.Mutex
import Lake.Util.IO

/-! # The Presence Queue's State

What a build asked the build service about the outputs that only the service holds and that the build's kept modules
stand on, what it answered, and how the questions are sent. `Lake.Build.Presence` holds what asks and reads the answers.
-/

open System

namespace Lake

/-- One held output a keep stands on: its path in the action's input root, its local file, and the service's output. -/
public abbrev HeldFile := String × FilePath × RemoteExec.RecordOutput

/-- What names a held output in the queue: its digest. -/
public def heldKey (f : HeldFile) : String :=
  toString f.2.2.digest

/-- What the build service said of a held output in this build. -/
public inductive HeldAnswer where
  /-- A worker read it: Lake's hash of its bytes. -/
  | hash (h : Hash)
  /-- The service named it as lost. -/
  | lost
  /-- No answer that proves anything: an outage, an answer of the action cache, a malformed result. -/
  | unproved (why : String)

public instance : Inhabited HeldAnswer := ⟨.lost⟩

/-- One output that a held keep of `module` stands on, with the hash that the keep's record gives it. -/
public structure HeldUse where
  module : Lean.Name
  /-- The store entry that was kept. -/
  entry? : Option Sha256
  /-- The output's path in the action's input root. -/
  rel : String
  /-- The output's `heldKey`. -/
  digest : String
  expected : Hash

/-- Why a held keep does not stand. -/
public structure HeldRefusal where
  module : Lean.Name
  entry? : Option Sha256
  why : String
  /-- Whether the service named an output as lost: the entry is then of no use to any build. -/
  lost : Bool := false
  /-- Whether a worker gave an output another hash than the entry's record. -/
  wrongHash : Bool := false

/-- Where the store marks the entry `name` as retired: the build service lost an output that only it held. Each
compile's entry has a name of its own (`Lake.Usage.Entry.createdAt`), so the mark never refuses the entry of a later
compile. -/
public def retiredHeldEntryFile (store : Lake.Usage.Store) (name : Sha256) : FilePath :=
  store.root / "service-retired" / name.hex

/-- Marks the store entry of the refused keep `r` as retired, if the service named an output of it as lost: no later
build hands it out. Any other refusal holds for this build only, since the entry can be good: the service did not
answer. The error, if the mark cannot be written. -/
public def HeldRefusal.retire (r : HeldRefusal) (store : Lake.Usage.Store) : BaseIO (Option IO.Error) := do
  let (true, some name) := (r.lost, r.entry?) | return none
  match ← (writeFileAtomic (retiredHeldEntryFile store name) "" : IO Unit).toBaseIO with
  | .ok () => return none
  | .error e => return some e

/-- Why a keep that stands on `u` does not stand after the answer `a`; `none` where the answer confirms it. -/
public def HeldUse.refusal? (u : HeldUse) (a : HeldAnswer) : Option HeldRefusal :=
  let refusal : HeldRefusal := {module := u.module, entry? := u.entry?, why := ""}
  match a with
  | .hash h =>
    if h == u.expected then none else
      some {refusal with
        wrongHash := true, why := s!"the worker's hash of its held output {u.rel} is not the recorded one"}
  | .lost => some {refusal with lost := true, why := s!"the build service lost its held output {u.rel} ({u.digest})"}
  | .unproved why => some {refusal with why := s!"the build service gave no answer that confirms it: {why}"}

/-- An output asked for and not yet answered. -/
public structure HeldWait where
  promise : IO.Promise HeldAnswer
  /-- What the keeps handed out before the answer stand on, the last one first. -/
  uses : List HeldUse := []

/--
The build's presence queue (`BuildContext.presence`, `Lake.Build.Presence`). In a build's first pass a keep is handed
out while its outputs' answers are due (`HeldWait.uses`), and the build ends only once each has come. In the second pass
(`second`), which a refused keep makes the build start, a keep waits for its answers.
-/
public structure HeldQueue where
  /-- What the keeps stand on that modules' own good traces handed out before the build asks (`asks`), the last keep
  first. Nothing more is made of them until then (`HeldQueue.act`): a build that changes nothing hands out all of its
  kept modules so, and asks nothing. -/
  standing : List (Array HeldFile × Array HeldUse) := []
  /-- The outputs asked for and not yet sent to a worker. No plain array: what lies in a cell that threads share counts
  as shared for good, so each keep would copy the whole of it to add its outputs. -/
  pending : Lean.PersistentArray HeldFile := {}
  /-- Whether the build asks the service at all (`sendHeldBatches`): it decided a keep itself, sent an action, or met a
  lost output. A build that only finds its saved traces good asks nothing. -/
  asks : Bool := false
  /-- Whether someone waits for all of `pending`: then a batch goes even if it is not full. -/
  due : Bool := false
  /-- The most outputs in one batch (`heldBatchBound`). -/
  bound : Nat := 256
  /-- Sends a batch on a thread of its own, which resolves the promise once the queue has the answers (`heldSend`). -/
  send : Array HeldFile → IO.Promise Unit → BaseIO Unit := fun _ ended => ended.resolve ()
  /-- How many batches the service has now. -/
  sending : Nat := 0
  /-- The promise of each batch sent so far. -/
  sent : Array (IO.Promise Unit) := #[]
  /-- Each output asked for and not yet answered, by `heldKey`. -/
  waiting : Lean.PHashMap String HeldWait := {}
  /-- The answers so far, by `heldKey`. -/
  answers : Lean.PHashMap String HeldAnswer := {}
  /-- Why the service could not be asked any more. No output is asked for after that. -/
  outage? : Option String := none
  /-- The keeps that do not stand though they were handed out, one for each output: an answer or a request says so. -/
  refused : Array HeldRefusal := #[]
  /-- Whether this is the build's second pass. -/
  second : Bool := false
  /-- In the second pass, the first one's build id, which the decisions of both name (`appendDecision`): an audit takes
  a build's last decision on a module, so a keep that the second pass withdrew is no keep of the build. -/
  decidedAs? : Option String := none
  /-- Whether the build has ended: no further batch is sent. -/
  closed : Bool := false
  /-- Whether the build already printed its outage. -/
  outageNoted : Bool := false
  /-- Whether this `--no-build` build already said why a held keep is not up to date. -/
  noBuildNoted : Bool := false

/--
Takes the next batch: at most `bound` outputs, each with its own path, since one action stages them all. An output whose
path another one of the batch has, such as an older build's of the same module, waits for the next batch.
-/
public def HeldQueue.takeBatch (q : HeldQueue) : Array HeldFile × HeldQueue := Id.run do
  let mut batch : Array HeldFile := #[]
  let mut rest : Lean.PersistentArray HeldFile := {}
  let mut rels : Lean.PHashMap String Unit := {}
  for f in q.pending do
    if batch.size < q.bound && !rels.contains f.1 then
      batch := batch.push f
      rels := rels.insert f.1 ()
    else
      rest := rest.push f
  return (batch, {q with pending := rest})

/-- Asks for each of `files` that has no answer and is not asked for yet. -/
public def HeldQueue.ask (self : HeldQueue) (files : Array HeldFile) : BaseIO HeldQueue := do
  let mut q := self
  for f in files do
    let k := heldKey f
    if q.answers.contains k || q.waiting.contains k then continue
    let p : IO.Promise HeldAnswer ← IO.Promise.new
    q := {q with waiting := q.waiting.insert k {promise := p}, pending := q.pending.push f}
  return q

/-- Hands out the keep that stands on `uses`: the answers still due to it can refuse it (`HeldQueue.resolve`). -/
public def HeldQueue.hand (q : HeldQueue) (uses : Array HeldUse) : HeldQueue :=
  {q with waiting := uses.foldl (init := q.waiting) fun waiting u =>
    match waiting.find? u.digest with
    | some w => waiting.insert u.digest {w with uses := u :: w.uses}
    | none => waiting}

/-- Notes that the build asks the service from now on (`asks`), and asks for what its `standing` keeps stand on, in the
order in which they were handed out. Before that no output has an answer and there is no outage, so nothing refuses
them here. -/
public def HeldQueue.act (self : HeldQueue) : BaseIO HeldQueue := do
  let standing := self.standing.reverse
  let mut q := {self with asks := true, standing := []}
  for (files, uses) in standing do
    q := (← q.ask files).hand uses
  return q

/-- Gives the answer `a` to whoever waits for the output of `w`, and notes which keeps already handed out it refuses. -/
public def HeldQueue.resolve (q : HeldQueue) (w : HeldWait) (a : HeldAnswer) : BaseIO HeldQueue := do
  w.promise.resolve a
  return {q with refused := q.refused ++ (w.uses.reverse.filterMap fun u => u.refusal? a).toArray}

/-- The queue of the second pass of the build whose first pass had the id `build?`: it keeps the first pass's answers,
which are answers of this build. -/
public def HeldQueue.next (q : HeldQueue) (build? : Option String) : HeldQueue :=
  {asks := true, answers := q.answers, outage? := q.outage?, outageNoted := true, second := true, decidedAs? := build?}

/-- Whether this process sent an action that builds something (`noteActionSent`). -/
builtin_initialize actionSentRef : IO.Ref Bool ← IO.mkRef false

@[inherit_doc actionSentRef]
public def actionSent? : BaseIO Bool := actionSentRef.get

/-- The most batches that the service has at once. -/
def heldSenders : Nat := 8

/-- Runs `f` on the queue of `st`. What the cell held counts as shared, so `f` copies an array of it before it adds to
it: what grows with the number of keeps is a list, a persistent array or a persistent map, since a build hands out tens
of thousands of keeps, and a copy for each would cost the square of that. -/
public def updateHeld (st : Std.Mutex HeldQueue) (f : HeldQueue → BaseIO (α × HeldQueue)) : BaseIO α :=
  st.atomically (m := BaseIO) do
    let q ← get
    set ({} : HeldQueue)
    let (a, q) ← f q
    set q
    return a

/--
Sends the queue's batches, at most `heldSenders` at once: a full batch at once, and what is left once someone waits for
it (`due`). Each batch calls this again when its answer is there (`askHeldBatch`). Nothing goes before the build acts
(`HeldQueue.asks`, `actionSent?`).
-/
public def sendHeldBatches (st : Std.Mutex HeldQueue) (due := false) : BaseIO Unit := do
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

/-- Notes that the build sends an action that builds something (`runPreparedAction`). The first one starts the questions
of the keeps handed out so far, which run beside it: a build that changes only what nothing imports hands out all of its
kept modules before that action, and would otherwise ask only once the action is done. The questions are made on a thread
of their own, since the action does not wait for them. -/
public def noteActionSent (st : Std.Mutex HeldQueue) : BaseIO Unit := do
  unless ← actionSentRef.swap true do
    discard <| BaseIO.asTask (prio := .dedicated) (sendHeldBatches st (due := true))

end Lake
