/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Module
public import Lake.Build.Usage.Contracts
public import Lake.Build.Usage.Manifest
public import Lake.Build.Usage.DecisionFile
public import Lake.Config.Workspace
import Lake.Util.RemoteExec
import Lake.Build.RemoteExec
import Lake.Build.Usage.Messages
import Lake.Config.LeanExe
import Std.Data.HashMap
import Std.Data.HashSet
import Lake.Build.Common
import Lake.Util.Sha256
import Lake.Util.Proc
import Init.Data.Random
import Lake.Util.IO
import Init.Data.String.Legacy
import Init.While
import Lake.Build.Usage.Decide
import Lean.Util.ModuleUsage.Contrib
import Lean.Util.ModuleUsage.Keys

/-!
# The audits and the control's writes

A keep claims that the module's outputs are the ones a fresh compile would make. The sampled recompile (`lake usage
audit sample`) takes that claim at its word for a sample of the workspace's kept modules: a build that builds nothing and
takes no lock gathers each one's compile (`Module.sampledPlan`, `SamplePick.ofPlan`); each compile then runs from copies
of its inputs into a scratch directory (`auditSampled`), and every output part it makes is compared with the keep's
store entry. A keep of the build service is compiled there, by the request that a build would send, and nothing it makes
is downloaded or stored. A difference is compiled twice more from clean: two that agree with each other and differ from
the entry confirm it, where the first did not give the entry's file either (`confirmAgainstFirst`); otherwise the module
is nondeterministic.

A confirmed wrong keep turns the cutoff off (`disableControl`): `ctl/cutoff` goes off one generation later, through a
write conditional on the control the writer read, so that two writers never lose each other's change.
-/

open Lean System

namespace Lake.Usage

/-! ## The sampled audit: what the build gathers -/

/-- The modules among `mods` whose Lake trace a keep wrote, each with that keep (`SavedTrace.usageKeep?`), sorted by
name. -/
public def keptModules (mods : Array Module) : LogIO (Array (Module × UsageKeep)) := do
  let kept ← mods.filterMapM fun mod => return (← readTraceFile mod.traceFile).usageKeep?.map (mod, ·)
  return kept.qsort (·.1.name.toString < ·.1.name.toString)

/-- `n` of `xs` (all of them when it holds no more), chosen by the generator seeded with `seed`, in the order chosen. -/
public def sampleOf (xs : Array α) (n seed : Nat) : Array α := Id.run do
  let mut pool := xs
  let mut out := #[]
  let mut gen := mkStdGen seed
  while out.size < n && !pool.isEmpty do
    let (i, g) := randNat gen 0 (pool.size - 1)
    gen := g
    if h : i < pool.size then out := out.push pool[i]
    pool := pool.eraseIdxIfInBounds i
  return out

/-- A sample's seed from a digest (`lake usage audit sample --decisions FILE`: the SHA-256 of `FILE`): its first 15
hexadecimal digits as a number. -/
public def seedOfDigest (d : Sha256) : Nat :=
  (d.hex.toList.take 15).foldl (init := 0) fun acc c =>
    acc * 16 + if c.isDigit then c.toNat - '0'.toNat else c.toNat - 'a'.toNat + 10

/--
One sampled kept module as the audit gathered it (`SamplePick.ofPlan`): its keep, as its build's decision line gives it,
and its compile (`Module.sampledPlan`), or why there is none to compare: an input of it changed (`GatherStop.stale`), or
it cannot be shown to be the compile the keep was decided on.
-/
public structure SamplePick where
  module : Name
  keep : DecisionLine
  plan : Except GatherStop CompilePlan

/--
The modules of the workspace that `keeps` names (`BuildDecisions.keeps`), of its libraries and the roots of its
executables, by name, whatever their traces say now (a later build may have compiled one again). One whose source is gone
is none. Each name is looked up as an import is, and no library is walked: a source that cannot be read, of a module that
the build did not keep, is no concern of the audit.
-/
public def auditKeptModules (ws : Workspace) (keeps : NameMap DecisionLine) : BaseIO (NameMap Module) := do
  let mut mods : NameMap Module := {}
  for (n, _) in keeps do
    let some mod := ws.findModule? n <|> ws.findTargetModule? n | continue
    if ← mod.leanFile.pathExists then mods := mods.insert n mod
  return mods

/--
The sampled keep `keep` of `module` as the audit takes it: with its compile plan (`Module.sampledPlan`), or, when the
gather gave none, with why the modules named in `stops` stopped it. One changed input makes it stale; else each cause is
named. A gather that failed and names none (a native library to build) needs a build.
-/
public def SamplePick.ofPlan (module : Name) (keep : DecisionLine) (plan? : Option CompilePlan)
    (stops : Array GatherStop) : SamplePick :=
  let plan : Except GatherStop CompilePlan := match plan? with
    | some plan => .ok plan
    | none =>
      let changed := stops.filter (·.stale)
      let named := ((if changed.isEmpty then stops else changed).map (·.why)).toList.eraseDups
      if named.isEmpty then
        .error {module, stale := true, why := "its compile cannot be gathered without building: an input is not up to date"}
      else .error {module, stale := !changed.isEmpty, why := "; ".intercalate named}
  {module, keep, plan}

/-! ## The control, as a command reads and writes it -/

/--
The store's control as a command reads it, with the token that a conditional write over it compares (`writeControlIf`):
the shared backend's `ctl/cutoff` and its object generation when the store has one, else the local file and the hex of
the SHA-256 of its bytes. A store without one has `{}` (enabled, generation 0, no identity) and token `"0"`; a read
creates nothing (`updateControl` does).
-/
public def readControlAt (s : Store) : IO (Except String (Control × String)) := do
  if let some sh := s.shared? then
    return ← sh.readControl
  match ← (IO.FS.readBinFile s.ctlPath).toBaseIO with
  | .error (.noFileOrDirectory ..) => return .ok ({}, "0")
  | .error e => return .error s!"{s.ctlPath}: {e}"
  | .ok bytes =>
    let some text := String.fromUTF8? bytes | return .error s!"{s.ctlPath}: not UTF-8"
    match Json.parse text >>= Control.fromJson? with
    | .ok c => return .ok (c, (sha256Bytes bytes).hex)
    | .error e => return .error s!"{s.ctlPath}: {e}"

/--
Writes the control `c` only over the one read with `token` (`readControlAt`): `false`, writing nothing, if another writer
changed it since. The shared backend compares its object generation (HTTP 412); the local file is compared under an
exclusive lock of `ctl/cutoff.lock`, which every write here holds.
-/
public def writeControlIf (s : Store) (c : Control) (token : String) : IO (Except String Bool) := do
  if let some sh := s.shared? then
    return ← sh.setControl c token
  let write : IO Bool := do
    createParentDirs s.ctlPath
    let h ← IO.FS.Handle.mk (s.ctlPath.addExtension "lock") .append
    h.lock (exclusive := true)
    try
      let now ← match ← (IO.FS.readBinFile s.ctlPath).toBaseIO with
        | .error (.noFileOrDirectory ..) => pure "0"
        | .error e => throw e
        | .ok bytes => pure (sha256Bytes bytes).hex
      if now != token then return false
      writeBinAtomic s.ctlPath (canonicalJson c.toJson).toUTF8
      s.memo.control.atomically (set (none : Option (Except String Control)))
      return true
    finally
      h.unlock
  match ← write.toBaseIO with
  | .ok b => return .ok b
  | .error e => return .error s!"{s.ctlPath}: {e}"

/-- Creates the control `c` only if the store has none (`x-goog-if-generation-match: 0`, or `O_CREAT|O_EXCL` locally,
`Store.createLocalControl`): `false`, writing nothing, when one is there. -/
def createControl (s : Store) (c : Control) : IO (Except String Bool) := do
  if let some sh := s.shared? then
    return ← sh.setControl c "0"
  match ← (s.createLocalControl c).toBaseIO with
  | .ok created =>
    s.memo.control.atomically (set (none : Option (Except String Control)))
    return .ok created
  | .error e => return .error s!"{s.ctlPath}: {e}"

/-- What an update of the control did (`updateControl`). Only `written` wrote anything. -/
public inductive ControlUpdate where
  /-- It wrote the control `c`. -/
  | written (c : Control)
  /-- There was nothing to write: the control is `c`, as `why` says. -/
  | unchanged (c : Control) (why : String)
  /-- The control is not the one the caller expected, or moved while this writer read it. -/
  | stale (why : String)
  /-- The request names a store identity other than the control's, or asks for what the control does not allow. -/
  | refused (why : String)
  /-- The control could not be read. -/
  | unreadable (why : String)

/--
The one path every write of `ctl/cutoff` takes (C4): disable, enable and initialization. It reads the control. When
there is none, the new object gets a fresh store identity and is created only if there is still none
(`createControl`); a writer that loses that race reads again and goes on under the winner's identity. When there is
one, its identity stays: a requested identity (`expectedStore?`) that differs refuses before any write, and `step`'s
control is written with the identity read, conditionally on the control read (`writeControlIf`). `step` gets the
control and whether it is the new object, and gives the control to write, or what to report without writing. With
`retryLost`, a write that another writer's change made lose is tried again on the control read anew (a step that holds
whatever the generation, such as a disable that expects none); else it reports `stale`. An error when the store refuses
the write (an identity that may not write `ctl/`).
-/
public def updateControl (s : Store) (expectedStore? : Option String)
    (step : Control → Bool → Except ControlUpdate Control) (retryLost := false) :
    IO (Except String ControlUpdate) := do
  for _ in [0:4] do
    let (c, token) ← match ← readControlAt s with
      | .ok r => pure r
      | .error e => return .ok (.unreadable e)
    if token == "0" then
      if let some e := expectedStore? then
        return .ok (.refused s!"the store has no ctl/cutoff, so no store identity {e}")
      let base : Control := {store := some (← freshStoreId)}
      match step base true with
      | .error u => return .ok u
      | .ok new =>
        let new := {new with store := base.store}
        match ← createControl s new with
        | .ok true => return .ok (.written new)
        | .ok false => continue
        | .error e => return .error e
    else
      if let some e := expectedStore? then
        unless c.store == some e do
          return .ok (.refused s!"ctl/cutoff names store {c.store.getD "(none)"}, not {e}; nothing written")
      match step c false with
      | .error u => return .ok u
      | .ok new =>
        match ← writeControlIf s {new with store := c.store} token with
        | .ok true => return .ok (.written {new with store := c.store})
        | .ok false => if retryLost then continue else
          return .ok (.stale "another writer changed ctl/cutoff meanwhile; nothing written")
        | .error e => return .error e
  return .ok (.stale "ctl/cutoff was created and changed again while this writer read it; nothing written")

/--
Turns the cutoff off (`Control.disable`) with `reason`, the commit and the toolchain githash of the wrong keep, at the
wall clock's time, through `updateControl`: only while the control is on, and, given `expected?`, only while its
generation is the one the caller read, so that a claim made under another generation (a replay, or one the store has
already acted on) changes nothing.
-/
public def disableControl (s : Store) (reason : String) (commit toolchain : Option String)
    (expected? : Option Nat := none) (expectedStore? : Option String := none) : IO (Except String ControlUpdate) := do
  let now := rfc3339OfSecs (← wallClockSecs).toNat
  updateControl s expectedStore? (retryLost := expected?.isNone) fun c _ => do
    if let some g := expected? then
      unless c.generation == g do
        throw (.stale s!"the generation is {c.generation}, not {g}; nothing written")
    unless c.enabled do
      throw (.unchanged c s!"already disabled, generation {c.generation}: {c.reason.getD "no reason given"}")
    return c.disable reason commit toolchain now

/-- Creates the store's control if it has none (`updateControl`): enabled at generation 0 with a fresh identity. -/
public def initControl (s : Store) (expectedStore? : Option String := none) : IO (Except String ControlUpdate) :=
  updateControl s expectedStore? fun c new => if new then .ok c else .error (.unchanged c "it exists")

/-- The line an update prints, and the exit code of the command that ran it: 0 when the control is as asked, 2 when it
could not be read, 3 when nothing was written because it moved, 4 when the request was refused. -/
public def ControlUpdate.report : ControlUpdate → String × UInt32
  | .written c => (c.line, 0)
  | .unchanged _ why => (s!"usage control: {why}", 0)
  | .stale why => (s!"usage control: stale: {why}", 3)
  | .refused why => (s!"usage control: refused: {why}", 4)
  | .unreadable why => (s!"usage control: UNKNOWN: {why}", 2)

/--
Re-enables the cutoff (`Control.enable`) on the audit `r` of run `run`, through `updateControl`: only while
`AuditRecord.enableRefusal?` finds nothing against the control read there (the store at `target`, whose shared store's
root is `shared?`), which the write is conditional on.
-/
public def enableControl (s : Store) (r : AuditRecord) (run target : String) (shared? : Option String) :
    IO (Except String ControlUpdate) := do
  let now := rfc3339OfSecs (← wallClockSecs).toNat
  updateControl s none fun c _ =>
    match r.enableRefusal? run target shared? c with
    | some why => .error (.refused s!"ctl/audits/{run}: {why}; nothing written")
    | none => .ok (c.enable run r.commit r.toolchain now)

/-! ## Objects under the store's root -/

/-- The root of `s` as an audit record names it (`AuditRecord.target`, `staging`): the shared store's URL root when `s`
has a shared backend, else its local directory. -/
public def Store.rootName (s : Store) : String :=
  match s.shared? with
  | some sh => sh.root
  | none => s.root.toString

/-- Creates the object `path` under the store's root with `bytes` only if there is none (`x-goog-if-generation-match:
0`, or a link of a file of its own locally, which fails if the name exists): `false`, writing nothing, when one is
there. -/
public def Store.createObject (s : Store) (path : String) (bytes : ByteArray) : IO (Except String Bool) := do
  if let some sh := s.shared? then
    let url := sh.service.remoteUsageUrl path
    let some text := String.fromUTF8? bytes | return .error s!"{url}: not UTF-8"
    return ← tryLog do
      let r ← sh.service.putRemoteObjectIf url text "0"
      if r.code == 200 || r.code == 201 then return true
      if r.code == 412 then return false
      error s!"{url}: the write got HTTP {r.code}"
  let file := s.root / path
  let create : IO Bool := do
    createParentDirs file
    let tmp : FilePath := s!"{file}.new.{← IO.Process.getPID}.{(← IO.getRandomBytes 8).foldl (· * 256 + ·.toNat) 0}"
    try
      IO.FS.writeBinFile tmp bytes
      match ← (IO.FS.hardLink tmp file).toBaseIO with
      | .ok () => return true
      | .error (.alreadyExists ..) => return false
      | .error e => throw e
    finally
      discard <| (removeFileIfExists tmp).toBaseIO
  match ← create.toBaseIO with
  | .ok b => return .ok b
  | .error e => return .error s!"{file}: {e}"

/-- The manifest that a command's argument names: a shared store's object (`<root>/usage/v1/<path>`, read with that
store's token), or a file. With its bytes, which `AuditRecord.manifestSha256` names. -/
public def loadManifestArg (arg : String) : IO (Manifest × ByteArray) := do
  let bytes ← if isStoreUrl arg then
      match arg.splitOn ("/" ++ storeLayout ++ "/") with
      | [pre, path] =>
        let sh ← IO.ofExcept (SharedStore.ofUrl (pre ++ "/" ++ storeLayout))
        match ← sh.getObject? path with
        | .ok (some b) => pure b
        | .ok none => throw <| IO.userError s!"{arg}: there is no such manifest"
        | .error e => throw <| IO.userError s!"{arg}: {e}"
      | _ => throw <| IO.userError s!"{arg}: a manifest URL names an object under a store's `/{storeLayout}/`"
    else IO.FS.readBinFile arg
  match Manifest.ofBytes? bytes with
  | .ok m => return (m, bytes)
  | .error e => throw <| IO.userError s!"{arg}: {e}"

/-! ## The clean audit, and the ingestion of the merge-queue sample -/

/-- One compile of a module as an audit compares it: the compile identity it is of, if known, and each output part with
its SHA-256 (`none`: the compile did not make it). -/
public structure CompileParts where
  identity : Option Sha256
  parts : Array (String × Option Sha256)

/-- A manifest row's compile: its identity, each output part, and its contribution record as the part `qcontrib`. -/
public def CompileParts.ofManifest (m : ManifestModule) : CompileParts :=
  {identity := some m.identity,
   parts := m.parts.map (fun (p, d?) => (p, d?.map (·.sha256))) |>.push ("qcontrib", m.contrib.map (·.sha256))}

/-- An entry's compile: its identity, each output part, and its contribution record as the part `qcontrib`. -/
public def CompileParts.ofEntry (e : Entry) : CompileParts :=
  {identity := some e.identity, parts := e.outputs.push ("qcontrib", some e.contrib)}

/-- The output parts an audit compares: every part but the log, which no importer reads and which names paths of the
machine that compiled. -/
public def auditedParts : Array String := outputParts.filter (· != "log")

/-- The parts a Lake-mode audit compares (`lake usage audit clean` in a workspace): `auditedParts` and the contribution
record `qcontrib`, which the clean build's entries and the fresh compiles both make; the record is what the importers'
decisions read, and what a postponed module's code-generation job reads. -/
public def lakeAuditedParts : Array String := auditedParts.push "qcontrib"

def partOf (parts : Array (String × Option Sha256)) (p : String) : Option Sha256 :=
  (parts.findSome? fun (q, d?) => if q == p then some d? else none).join

/-- The parts among `among` on which `a` and `b` differ: made by one and not the other, or with other bytes. -/
public def partsDiffering (among : Array String) (a b : Array (String × Option Sha256)) : Array String :=
  among.filter fun p => partOf a p != partOf b p

/-- What is said of the modules whose difference is unconfirmed. -/
public def differenceLeft : String := "difference found, not confirmed"

/-- What an audit found for one kept module (`CleanModule`). -/
public inductive CleanOutcome where
  /-- Its clean compile made what the cutoff build kept. -/
  | same
  /-- Its clean compile is of another identity, or there is none, as `why` says: nothing to compare. -/
  | notComparable (why : String)
  /-- Its clean compile differs on `parts`; no fresh compiles were given to confirm it. -/
  | needsConfirmation (parts : Array String)
  /-- Its clean compile differs on `parts`, and the two more fresh compiles that would confirm or clear the difference
  could not be had, or are of another identity, as `why` says (`differenceLeft`): the keep is neither confirmed nor
  cleared, so the audit does not pass, and it disables nothing. -/
  | unconfirmed (parts : Array String) (why : String)
  /-- Two more fresh compiles agree with each other and differ from the kept outputs on `parts`, where the clean compile
  differs from them too (`confirmAgainstFirst`): a wrong keep. Fresh compiles differ from each other on `unstable`, which
  hides none of `parts`. -/
  | confirmed (parts : Array String) (unstable : Array String := #[])
  /-- Fresh compiles of it differ from each other on `parts` (or agree with the kept outputs where the clean one did
  not, or the clean one gave the kept part where the two more agree on another), and agree with each other and with the
  kept outputs on every other part: the compile is not deterministic, so its keep is neither confirmed nor cleared. -/
  | nondeterministic (parts : Array String)

/-- One kept module of a cutoff build (`source` names its manifest) and what the audit found. -/
public structure CleanModule where
  module : Name
  source : String
  outcome : CleanOutcome

/--
The first step for one kept module: its clean compile `clean?` against what the cutoff build in `source` kept (`kept`),
over the parts `among`: `.error why` when there is nothing to compare (no clean compile, an unknown or another
identity), else the parts that differ (none: the same).
-/
public def compareClean (kept : CompileParts) (clean? : Option CompileParts) (among : Array String) (source : String) :
    Except String (Array String) :=
  match clean? with
  | none => .error "it has no clean compile"
  | some c =>
    match c.identity, kept.identity with
    | some ci, some ki =>
      if ci != ki then .error s!"identity {ci} here, {ki} in {source}" else .ok (partsDiffering among kept.parts c.parts)
    | _, _ => .error "its compile identity is not known"

/--
Two fresh compiles `f1` and `f2` of a kept module against its kept outputs `kept`, over the parts `made`: the parts on
which they agree with each other and differ from `kept` (a wrong keep), and the parts on which they differ from each
other (unstable). A part that is another one in every compile is set aside, and the others decide: so it hides no wrong
part beside it.
-/
public def confirmOnStable (kept f1 f2 : Array (String × Option Sha256)) (made : Array String) :
    Array String × Array String :=
  let unstable := partsDiffering made f1 f2
  (partsDiffering (made.filter (!unstable.contains ·)) kept f1, unstable)

/--
The rule by which the sampled audit (`SampleOutcome.ofThree`) and the clean audit (`confirmMismatch`) confirm a file. Of
`agreed`, the parts on which two more fresh compiles agree with each other and differ from the keep, a file is a wrong
keep only when no fresh compile gave it as the keep holds it: the first compile (the sample's first, the clean audit's
clean one) differs there from the keep too (`first`, the parts on which it does), or gave no file (`exit` in `first`: it
or the keep's side rejected the source). A file that the first gave as the keep holds is a result that a fresh compile
does give, so it is no wrong keep: the fresh compiles differ on it. `exit` and the messages are never set aside here:
the messages keep their own rule, and a rejection of the source that the two more agree on, where the first gave every
file of the keep, `ofThree` sets aside itself (`exit` is no part of `parts`). Gives the wrong parts, and the parts on
which fresh compiles differ: those of `between` (the two more), with the files set aside, in the order of `parts`.
-/
public def confirmAgainstFirst (parts agreed between first : Array String) : Array String × Array String :=
  let (wrong, gave) := agreed.partition fun q =>
    q == "exit" || q == "messages" || first.contains "exit" || first.contains q
  (wrong, if gave.isEmpty then between else parts.filter fun q => between.contains q || gave.contains q)

/--
The outcome of a kept module whose clean compile differs on `differs`, given two more fresh compiles of it. Fresh
compiles of another identity than the keep's say nothing of it: the difference stays unconfirmed. Only the
parts of `among` that a fresh compile made (a digest, not `none` and not left out) are compared: a part that the fresh
path does not make (in Lake mode, the code-generation outputs of a module that postpones code generation, its IR record
`ir.qcontrib` included, which its code-generation job writes, not its compile) can be neither confirmed nor cleared, so
a mismatch on such parts alone is not comparable, never a disable. The parts on which the two agree decide first
(`confirmOnStable`): a wrong `.olean` beside an `.ilean` that is another one in every compile is confirmed. A part is
confirmed only where the clean compile differs too (`confirmAgainstFirst`): one that the clean compile gave as the kept
outputs hold it is a result that a fresh compile gives, and the module is nondeterministic on it.
-/
public def confirmMismatch (kept : CompileParts) (differs : Array String) (f1 f2 : CompileParts) (among : Array String) :
    CleanOutcome :=
  if f1.identity != kept.identity || f2.identity != kept.identity then
    .unconfirmed differs "a fresh compile is of another identity"
  else
    let made := among.filter fun p => (partOf f1.parts p).isSome || (partOf f2.parts p).isSome
    if !differs.any made.contains then
      .notComparable s!"its fresh compiles do not make {", ".intercalate differs.toList}"
    else
      let (agreed, unstable) := confirmOnStable kept.parts f1.parts f2.parts made
      let (wrong, varied) := confirmAgainstFirst made agreed unstable differs
      if !wrong.isEmpty then .confirmed wrong varied
      else if !varied.isEmpty then .nondeterministic varied
      else .nondeterministic differs

/--
The outcome of one module of the merge-queue sample's evidence: its kept entry's outputs `kept` against its two fresh
compiles `f1` and `f2`. Only the parts of `auditedParts` that a fresh compile made are compared: one neither made
(listed `null` or left out), such as the IR record of a module that postpones code generation, can be neither confirmed
nor cleared. The parts on which the two agree decide first, as in `confirmMismatch`.
-/
public def judgeIngested (kept f1 f2 : Array (String × Option Sha256)) : CleanOutcome :=
  let made := auditedParts.filter fun p => (partOf f1 p).isSome || (partOf f2 p).isSome
  if made.isEmpty then .notComparable "its fresh compiles made no part"
  else
    let (wrong, unstable) := confirmOnStable kept f1 f2 made
    if !wrong.isEmpty then .confirmed wrong unstable
    else if !unstable.isEmpty then .nondeterministic unstable
    else .same

/--
The clean audit's comparison: each kept module (`kept`, with the name of the manifest that says so) against
its clean compile (`clean`), over the parts `among`; each mismatch against two more fresh compiles (`confirm`, which
gives `.error why` when they cannot be had for the module: the difference stays unconfirmed), or, without `confirm`,
left for confirmation.
-/
public def auditKept (kept : Array (String × Name × CompileParts)) (clean : Name → IO (Option CompileParts))
    (confirm? : Option (Name → IO (Except String (CompileParts × CompileParts)))) (among : Array String) :
    IO (Array CleanModule) :=
  kept.mapM fun (source, module, k) => do
    let outcome : CleanOutcome ← match compareClean k (← clean module) among source with
      | .error why => pure (.notComparable why)
      | .ok differs =>
        if differs.isEmpty then pure .same
        else match confirm? with
          | none => pure (.needsConfirmation differs)
          | some confirm =>
            match ← confirm module with
            | .ok (f1, f2) => pure (confirmMismatch k differs f1 f2 among)
            | .error why => pure (.unconfirmed differs s!"its fresh compiles: {why}")
    return {module, source, outcome}

/-- An audit's counts: kept modules, those compared (with a result: the same, confirmed, nondeterministic or left for
confirmation), not comparable, confirmed mismatches, nondeterministic modules, those whose difference is unconfirmed,
and those left for confirmation. -/
public structure CleanCounts where
  kept : Nat
  compared : Nat
  notComparable : Nat
  differ : Nat
  nondeterministic : Nat
  unconfirmed : Nat := 0
  confirm : Array Name

public def CleanCounts.of (ms : Array CleanModule) : CleanCounts :=
  let init : CleanCounts :=
    {kept := ms.size, compared := 0, notComparable := 0, differ := 0, nondeterministic := 0, confirm := #[]}
  ms.foldl (init := init) fun c m =>
    match m.outcome with
    | .same => {c with compared := c.compared + 1}
    | .notComparable _ => {c with notComparable := c.notComparable + 1}
    | .needsConfirmation _ => {c with compared := c.compared + 1, confirm := c.confirm.push m.module}
    | .unconfirmed .. => {c with unconfirmed := c.unconfirmed + 1}
    | .confirmed .. => {c with compared := c.compared + 1, differ := c.differ + 1}
    | .nondeterministic _ => {c with compared := c.compared + 1, nondeterministic := c.nondeterministic + 1}

/-- `; nondeterministic: <parts>` for the parts on which a confirmed module's fresh compiles differ, else nothing. -/
public def unstableSuffix (unstable : Array String) : String :=
  if unstable.isEmpty then "" else s!"; nondeterministic: {", ".intercalate unstable.toList}"

/-- The lines an audit prints: one per kept module that is not the same (`usage audit: differs: <Module>: <parts>
(confirmed)`, followed by `; nondeterministic: <parts>` when its fresh compiles differ from each other on other parts,
`nondeterministic: <Module>: <parts>`, `difference found, not confirmed: <Module>: <parts>; <why>`, `not comparable:
<Module>: <why>`, `needs confirmation: <Module>`), then `usage audit: <N> kept modules recompiled, <D> differ`, or
`UNKNOWN` when it compared nothing. With no confirmed difference, a module not comparable or whose difference is
unconfirmed adds `usage audit: UNKNOWN: <X> not comparable, <U> difference found, not confirmed`: the audit does not
pass. The JSON (`CleanCounts.json`) names the manifest each module came from. -/
public def CleanCounts.lines (c : CleanCounts) (ms : Array CleanModule) : Array String := Id.run do
  let mut out := #[]
  for m in ms do
    match m.outcome with
    | .same => pure ()
    | .notComparable why => out := out.push s!"usage audit: not comparable: {m.module}: {why}"
    | .needsConfirmation _ => out := out.push s!"usage audit: needs confirmation: {m.module}"
    | .unconfirmed ps why =>
      out := out.push s!"usage audit: {differenceLeft}: {m.module}: {", ".intercalate ps.toList}; {why}"
    | .confirmed ps us =>
      out := out.push s!"usage audit: differs: {m.module}: {", ".intercalate ps.toList} (confirmed){unstableSuffix us}"
    | .nondeterministic ps => out := out.push s!"usage audit: nondeterministic: {m.module}: {", ".intercalate ps.toList}"
  let left := if c.unconfirmed == 0 then "" else s!", {c.unconfirmed} {differenceLeft}"
  if c.compared == 0 then
    out := out.push s!"usage audit: UNKNOWN: no kept module could be compared ({c.kept} kept, {c.notComparable} not \
      comparable{left})"
  else
    out := out.push s!"usage audit: {c.compared} kept modules recompiled, {c.differ} differ"
    if c.differ == 0 && (c.notComparable > 0 || c.unconfirmed > 0) then
      out := out.push s!"usage audit: UNKNOWN: {c.notComparable} not comparable, {c.unconfirmed} {differenceLeft}"
  return out

/-- The audit as one JSON object (`--json`). A confirmed module whose fresh compiles differ from each other on other
parts names them as `unstable`; an unconfirmed one has the parts its clean compile differs on and why, as the sampled
audit's `unconfirmed` has them. -/
public def CleanCounts.json (c : CleanCounts) (ms : Array CleanModule) : Json :=
  let outcomeJson (o : CleanOutcome) : String × Json × Array String := match o with
    | .same => ("same", .null, #[])
    | .notComparable why => ("notComparable", .str why, #[])
    | .needsConfirmation ps => ("needsConfirmation", Lean.toJson ps, #[])
    | .unconfirmed ps why => ("unconfirmed", Json.mkObj [("parts", Lean.toJson ps), ("why", .str why)], #[])
    | .confirmed ps us => ("confirmed", Lean.toJson ps, us)
    | .nondeterministic ps => ("nondeterministic", Lean.toJson ps, #[])
  Json.mkObj [("kept", Lean.toJson c.kept), ("compared", Lean.toJson c.compared),
    ("notComparable", Lean.toJson c.notComparable), ("differ", Lean.toJson c.differ),
    ("nondeterministic", Lean.toJson c.nondeterministic), ("unconfirmed", Lean.toJson c.unconfirmed),
    ("confirm", Lean.toJson (c.confirm.map (·.toString))),
    ("modules", Lean.toJson <| ms.map fun m =>
      let (o, detail, unstable) := outcomeJson m.outcome
      Json.mkObj <| [("module", Json.str m.module.toString), ("source", Json.str m.source), ("outcome", Json.str o),
        ("detail", detail)] ++ (if unstable.isEmpty then [] else [("unstable", Lean.toJson unstable)]))]

/-- The exit code of an audit: 1 on a confirmed mismatch; 2 (`UNKNOWN`) when it compared nothing; 3 when mismatches
wait for confirmation; 2 when a module is not comparable or its difference is unconfirmed (the audit compared less than
every kept module, and its record's verdict is `unknown`, `auditVerdict`); 6 when a module is nondeterministic (its keep
is neither confirmed nor cleared, so the audit does not pass); else 0. -/
public def CleanCounts.exitCode (c : CleanCounts) : UInt32 :=
  if c.differ > 0 then 1 else if c.compared == 0 then 2 else if !c.confirm.isEmpty then 3
  else if c.notComparable > 0 || c.unconfirmed > 0 then 2
  else if c.nondeterministic > 0 then 6 else 0

/-- The reason a disable gives for the confirmed mismatches of `ms`, found by `what` (an audit of a commit, or an
ingested sample). -/
public def confirmedReason (what : String) (ms : Array CleanModule) : String :=
  let confirmed := ms.filterMap fun m => match m.outcome with
    | .confirmed ps us => some s!"{m.module} ({", ".intercalate ps.toList}{unstableSuffix us})"
    | _ => none
  s!"{what}: {confirmed.size} kept module(s) differ from two fresh compiles that agree: {", ".intercalate confirmed.toList}"

/-! ## The sampled audit: the compiles, from copies of their inputs -/

/--
Whether a process holds the `flock` of `lockFile` now (a `lake build` of the workspace holds `.lake/build.lock` while it
runs, `Workspace.withBuildLock`), as Linux's `/proc/locks` lists every process's locks; `none` where it cannot tell (no
`/proc/locks`). The audit only reads it: it never takes the lock, so it never makes a build wait.
-/
public def lockHeld? (lockFile : FilePath) : BaseIO (Option Bool) := do
  let .ok text ← (IO.FS.readFile "/proc/locks").toBaseIO | return none
  let .ok md ← lockFile.metadata.toBaseIO | return some false
  let suffix := s!":{md.inode}"
  return some <| (text.splitOn "\n").any fun line =>
    let ws := (line.splitOn " ").filter (· != "")
    ws.contains "FLOCK" && ws.any fun w => w.endsWith suffix && (w.splitOn ":").length == 3

/--
Whether `lockHeld?` can see a build's lock at all, by a control that fails as it would: this process takes the `flock`
of `probe` (a file of its own on the file system of the build's lock) and looks for it in `/proc/locks`. `false` where
`/proc/locks` is missing or does not list it (no `/proc`, or a file system whose locks it does not show): the audit then
could not yield to a build, so it does not run. Even when it is `true`, Linux lists only the locks of processes in the
reader's process ID namespace, so a build in another one is not seen; the audit's report says so (`yieldsTo`).
-/
public def lockVisible (probe : FilePath) : IO Bool := do
  createParentDirs probe
  let h ← IO.FS.Handle.mk probe .append
  h.lock (exclusive := true)
  try return (← lockHeld? probe) == some true
  finally
    h.unlock
    discard <| (removeFileIfExists probe).toBaseIO

/-- What a sampled audit yields to, as its report says: the builds whose lock `lockHeld?` can see. -/
public def yieldsTo : String :=
  "a lake build of this workspace in this process ID namespace (its flock of .lake/build.lock, as /proc/locks lists \
    it); a build with LAKE_NO_BUILD_LOCK=1 takes no lock, so the audit does not yield to it"

/--
`src` at `dst`, its parents created, as the bytes read from `src` once: they are hashed and those same bytes are written,
so an edit of `src` after the read does not reach the copy, and the copy is exactly the bytes checked. When `want?`
names a SHA-256 (hex) the bytes must have it; else, or when `src` is gone, why not.
-/
def stageChecked (src dst : FilePath) (want? : Option String) : IO (Except String ByteArray) := do
  let bytes ← match ← (IO.FS.readBinFile src).toBaseIO with
    | .ok b => pure b
    | .error _ => return .error s!"{src} is gone"
  if let some w := want? then
    unless (sha256Bytes bytes).hex == w do
      return .error s!"{src} is not the file its keep was decided on"
  createParentDirs dst
  IO.FS.writeBinFile dst bytes
  return .ok bytes

/-- Test hook, which only waits: with `LAKE_TEST_HOLD_STAGE`, the audit of a module whose `<dir>/<module>.<point>.hold`
exists writes `<dir>/<module>.<point>` and waits until the hold file is gone; `point` is `gather` (before its compile is
gathered), `stage` (its imports are staged, its observed files and source are not; for a keep of the build service: its
request is gathered, and none of its inputs is checked), `compile` (all is staged, nothing
compiled), `place` (its first compile differs from its keep, and its own place is not compiled), `send` (for a keep of the
build service: its inputs are checked again, and its third compile is not sent) or `placed` (its own place is compiled, and
its inputs are not checked again). -/
def holdAt (m : Name) (point : String) : IO Unit := do
  let some dir := (← IO.getEnv "LAKE_TEST_HOLD_STAGE").map FilePath.mk | return
  let hold := dir / s!"{m}.{point}.hold"
  unless ← hold.pathExists do return
  IO.FS.writeFile (dir / s!"{m}.{point}") ""
  while (← hold.pathExists) do IO.sleep 50

/--
Stages the object that the checks `cs` of the kept entry (all of one path: observations of its compile that its
identity does not hold) observed, under `wsDir`, the staged workspace, so that the fresh compiles observe the copy: the
path is read once and every check is made on that read (`ReadCheck.checkRead`), and what was read is what is staged. A
workspace object (`ws:`) is staged at its path in the workspace: a file's bytes, a directory (whose observed listing is
made in the copy at the end, `stageListings`), and an object observed absent is absent from the copy. A toolchain
file (`tc:`), and a file of the build service's image (every check of the path expects `image:<hex>`), is checked and
not staged: the compile reads the admitted toolchain, and a check of an image holds only where a compile would run on
that image (`ReadCheck.byPlace?`). Any other observation, or another kind of object, cannot be frozen. An error, the
module stale, when a check does not hold or the object cannot be frozen.
-/
def stageObserved (roots : ReadRoots) (wsDir : FilePath) (cs : Array ReadCheck) : IO (Except String Unit) := do
  let some c := cs[0]? | return .ok ()
  -- A toolchain file, and a file of the build service's image (`expect` `image:<hex>`, whose path is the image's and
  -- no path here): checked, and not staged. The compile reads the admitted toolchain; a check of an image holds only
  -- where a compile would run on that image (`ReadCheck.byPlace?`), and the module is stale where it would not.
  if c.path.startsWith "tc:" || cs.all (·.expect.startsWith "image:") then
    return match ← ReadCheck.checkRead roots cs with
      | .ok _ => .ok ()
      | .error (c, what) => .error s!"the toolchain file {c.path} its compile observed {what}"
  unless c.path.startsWith "ws:" do
    return .error s!"its compile observed {c.path}, outside the workspace and the toolchain: it cannot be staged"
  let dst := wsDir / (c.path.drop 3).toString
  match ← ReadCheck.checkRead roots cs (bytes := true) with
  | .error (c, what) => return .error s!"{c.path}, which its compile observed, {what}"
  | .ok .absent => return .ok ()
  | .ok (.file (some bytes)) =>
    createParentDirs dst
    IO.FS.writeBinFile dst bytes
    return .ok ()
  | .ok (.file none) => return .error s!"{c.path}, which its compile observed, cannot be read"
  | .ok (.dir _) =>
    IO.FS.createDirAll dst
    return .ok ()
  | .ok (.other k) => return .error s!"{c.path}, which its compile observed, is a {k}: it cannot be staged"

/-- The checks `checks` (in the canonical order, `ReadCheck.canonical`) grouped by path. -/
def checksByPath (checks : Array ReadCheck) : Array (Array ReadCheck) :=
  checks.foldl (init := #[]) fun acc c =>
    match acc.back? with
    | some g => if g[0]?.map (·.path) == some c.path then acc.pop.push (g.push c) else acc.push #[c]
    | none => acc.push #[c]

/-- Makes each listing that the checks `checks` observed (`names:`) in the staged workspace `wsDir`: an entry not staged
otherwise is an empty file (only its name was observed), and the copy must list exactly the names observed. -/
def stageListings (wsDir : FilePath) (checks : Array ReadCheck) : IO (Except String Unit) := do
  for c in checks do
    let ["names", names] := c.expect.splitOn ":" | continue
    unless c.path.startsWith "ws:" do continue
    let dst := wsDir / (c.path.drop 3).toString
    let want := if names.isEmpty then [] else names.splitOn "/"
    for n in want do
      unless ← (dst / n).pathExists do IO.FS.writeFile (dst / n) ""
    let es ← dst.readDir
    let now := "/".intercalate (es.map (·.fileName) |>.qsort (fun a b => compare a b == .lt)).toList
    unless now == names do
      return .error s!"the listing of {c.path} cannot be staged: the copy lists {now}"
  return .ok ()

/--
The inputs of `plan` staged under `dir` (`stageChecked`), each checked against `spec`, the COMPILE.json its keep was
decided on, or against the kept entry's file checks `checks`, and its setup naming the copies, with the directory the
compile runs in: each import's files of the workspace (each `importArts` entry that is not the toolchain's) under
`dir / "imports" / <module>`, its contribution record against `spec.contribDigests` and each part against that record's
output binding; then, under `dir / "ws"`, a copy of the workspace (`roots.workspace`) that holds each object the kept
compile observed (`stageObserved`, `stageListings`) and the source, at the path the compile names it by in its package's
directory (the compile's directory), against `spec.source`. An error, the module stale, when an input is gone or is not
the one `spec` or `checks` names, or cannot be staged.
-/
def snapshotInputs (plan : CompilePlan) (spec : CompileSpec) (roots : ReadRoots) (checks : Array ReadCheck)
    (dir : FilePath) : IO (Except String (ModuleSetup × FilePath)) := do
  let mut arts := plan.setup.importArts
  for (n, a) in plan.setup.importArts.toList do
    if a.origin? matches some .toolchain then continue
    let base := dir / "imports" / n.toString
    let place (f : FilePath) : FilePath := base / (f.fileName.getD f.toString)
    let some c := a.contrib? | return .error s!"its import {n} names no contribution record"
    let some d := spec.contribDigests.find? n
      | return .error s!"its COMPILE.json binds no contribution record of its import {n}"
    let bytes ← match ← stageChecked c (place c) (some d.hex) with
      | .ok b => pure b
      | .error why => return .error why
    let .ok contrib := Lean.ModuleUsage.Contrib.decodeHead? bytes
      | return .error s!"the contribution record of its import {n} does not decode"
    let mut toArrays := #[]
    for (row, i) in a.toArrays.zipIdx do
      let names := handedPartNames[i]?.getD #[]
      let mut placed := #[]
      for (f, j) in row.zipIdx do
        let part := names[j]?.getD f.toString
        let some want := boundOutput? contrib part
          | return .error s!"the contribution record of its import {n} binds no {part}"
        if let .error why ← stageChecked f (place f) (some want) then return .error why
        placed := placed.push (place f)
      toArrays := toArrays.push placed
    arts := arts.insert n {a with toArrays, contrib? := some (place c)}
  holdAt plan.module "stage"
  let wsDir := dir / "ws"
  let some ws := normalizePath (← IO.FS.realPath roots.workspace)
    | return .error s!"the workspace {roots.workspace} has no normal path"
  let some pkg := normalizePath (← IO.FS.realPath plan.pkgDir)
    | return .error s!"the package directory {plan.pkgDir} has no normal path"
  let pkgRel ← if pkg == ws then pure "" else if pkg.startsWith (ws ++ "/") then pure (pkg.drop (ws.length + 1)).toString
    else return .error s!"its package directory {pkg} is outside the workspace {ws}: it cannot be staged"
  let cwd := if pkgRel.isEmpty then wsDir else wsDir / pkgRel
  IO.FS.createDirAll cwd
  for cs in checksByPath checks do
    if let .error why ← stageObserved roots wsDir cs then return .error why
  if let .error why ← stageChecked plan.srcFile (cwd / plan.srcName) (some spec.source.sha256.hex) then
    return .error why
  if let .error why ← stageListings wsDir checks then return .error why
  -- the libraries and plugins the compile loads, each checked against COMPILE.json and loaded from its copy
  let underToolchain (p : FilePath) : Bool := p.toString.startsWith (spec.toolchainRoot.toString ++ "/")
  -- A library of the workspace is loaded from its own place in the copy: it finds the libraries beside it by where it is
  -- (`$ORIGIN`), and those that the kept compile loaded are staged at their places too (`stageObserved`)
  let libPlace (i : Nat) (p : FilePath) : IO FilePath := do
    let name := p.fileName.getD p.toString
    if let some parent := p.parent then
      if let .ok real ← (IO.FS.realPath parent).toBaseIO then
        if let some d := normalizePath real then
          if d == ws then return wsDir / name
          if d.startsWith (ws ++ "/") then return wsDir / (d.drop (ws.length + 1)).toString / name
    return dir / "libs" / toString i / name
  let stageLib (i : Nat) (p : FilePath) (want? : Option Sha256) : IO (Except String FilePath) := do
    let some want := want? | return .error s!"{p}, which its compile loads, is not in its COMPILE.json"
    if underToolchain p then
      return if (← sha256File p) == want then .ok p else .error s!"{p} is not the library its keep was decided on"
    let dst ← libPlace i p
    return (← stageChecked p dst (some want.hex)).map fun _ => dst
  let mut dynlibs := #[]
  for (p, i) in plan.setup.dynlibs.zipIdx do
    match ← stageLib i p (spec.dynlibs[i]?.filter (·.path == p) |>.map (·.sha256)) with
    | .ok q => dynlibs := dynlibs.push q
    | .error why => return .error why
  let mut plugins := #[]
  for (pl, i) in plan.setup.plugins.zipIdx do
    match ← stageLib (plan.setup.dynlibs.size + i) pl.path
        (spec.plugins[i]?.filter (·.path == pl.path) |>.map (·.sha256)) with
    | .ok q => plugins := plugins.push {pl with path := q}
    | .error why => return .error why
  holdAt plan.module "compile"
  return .ok ({plan.setup with importArts := arts, dynlibs, plugins}, cwd)

/--
Runs `plan`'s compile as `compileLeanModule` runs it, with the setup `setup` in the directory `cwd`, into `out`. From the
copies of its inputs (`snapshotInputs`), `cwd` is the staged package directory, and `LEAN_PATH` names only the toolchain's
`lib/lean`, so the compile reads no file of the workspace but the copies the setup names and those staged under `cwd`;
with `leanPath?`, that is its `LEAN_PATH`. Every 100 ms it asks `yield?`; when it says a build of the workspace started,
it kills the compile. Gives what the compile printed, both streams read at once and to their ends, with its exit code, or
`none` when it yielded.
-/
def runPlan (plan : CompilePlan) (setup : ModuleSetup) (cwd out : FilePath) (yield? : BaseIO Bool)
    (leanPath? : Option System.SearchPath := none) : IO (Option LeanStreams) := do
  IO.FS.createDirAll out
  let place (f : FilePath) := out / (f.fileName.getD f.toString)
  let setupFile := out / "setup.json"
  writeSetupFile setup setupFile
  let mut args := plan.leanArgs
  if let some spec := plan.spec? then
    args := args ++ #[s!"--qkeys={out / plan.qkeysName}", s!"--qcontrib={out / plan.qcontribName}",
      s!"--qtimes={out / plan.qtimesName}", s!"--qtrace-identity={(compileIdentity spec).hex}"]
  args := args.push plan.srcName.toString
  if let some f := plan.finals.olean? then args := args ++ #["-o", (place f).toString]
  if let some f := plan.finals.ilean? then args := args ++ #["-i", (place f).toString]
  if !plan.postponeCompile then
    if let some f := plan.finals.c? then args := args ++ #["-c", (place f).toString]
  if let some f := plan.finals.bc? then args := args ++ #["-b", (place f).toString]
  args := args ++ #["--setup", setupFile.toString, "--json"]
  let leanPath := leanPath?.getD ((plan.lean.parent.bind (·.parent)).map (· / "lib" / "lean")).toList
  let env : Array (String × Option String) :=
    #[("LEAN_PATH", some leanPath.toString)] ++
    (if plan.leanEnv.any (·.1 == "PATH") then #[] else #[("PATH", some (leanCompilePath plan.lean))]) ++
    plan.leanEnv.map fun (n, v) => (n, some v)
  let wait {cfg : IO.Process.StdioConfig} (child : IO.Process.Child cfg) : IO (Option UInt32) := do
    repeat
      if let some code ← child.tryWait then return some code
      if ← yield? then
        try child.kill catch _ => pure ()
        discard <| child.wait
        return none
      IO.sleep 100
    return none
  let child ← spawnProc {
    cmd := plan.lean.toString, args, cwd := some cwd, env, inheritEnv := Platform.isWindows
    stdin := .null, stdout := .piped, stderr := .piped }
  let stdout ← IO.asTask child.stdout.readBinToEnd .dedicated
  let stderr ← IO.asTask child.stderr.readBinToEnd .dedicated
  let some exit ← wait child | return none
  return some {stdout := ← IO.ofExcept (← IO.wait stdout), stderr := ← IO.ofExcept (← IO.wait stderr), exit}

/-- Each part of `parts` that the compile into `out` made (the contribution record as the part `qcontrib`), with the
SHA-256 of its file; a part it did not make is left out. -/
def freshDigests (plan : CompilePlan) (out : FilePath) (parts : Array String) :
    IO (Array (String × Option Sha256)) :=
  (plan.partNames.push ("qcontrib", plan.qcontribName)).filterMapM fun (p, n) => do
    unless parts.contains p do return none
    let f := out / n
    if ← f.pathExists then return some (p, some (← sha256File f)) else return none

/-- What the sampled audit found for one kept module (`auditPick`). -/
public inductive SampleOutcome where
  /-- Its fresh compile made what its keep's entry holds. -/
  | same
  /-- Two more fresh compiles, one from copies of its inputs and one in its own place, agree with each other and differ
  from its keep's entry on `parts`, where the first fresh compile differs from it too (`confirmAgainstFirst`): a wrong
  keep. Fresh compiles differ from each other on `unstable`, which hides none of `parts`. -/
  | confirmed (parts : Array String) (unstable : Array String := #[])
  /-- The same, on its messages alone: its files are right, and it replays what no compile of its inputs prints today. A wrong
  keep, or a module that prints a date or a time (`messagesWrong`). -/
  | messagesConfirmed
  /-- Fresh compiles of the same inputs differ from each other on `parts` (`dependsOn`). -/
  | nondeterministic (parts : Array String)
  /-- Its first fresh compile differs from its keep's entry on `parts`, and two more could not be had, as `why` says: the
  difference is neither confirmed nor cleared. `yielded`: a build of the workspace started. -/
  | unconfirmed (parts : Array String) (why : String) (yielded : Bool)
  /-- Nothing to compare, as `why` says. -/
  | notComparable (why : String)
  /-- An input of the compile its keep was decided on changed or is gone, as `why` says, before any difference was seen:
  neither a difference nor a pass. -/
  | stale (why : String)
  /-- A build of the workspace started while the audit ran: it stopped, as `why` says. -/
  | interrupted (why : String)

public def SampleOutcome.verdict : SampleOutcome → String
  | .same => "same"
  | .confirmed .. => "confirmed"
  | .messagesConfirmed => "messagesConfirmed"
  | .nondeterministic _ => "nondeterministic"
  | .unconfirmed .. => "unconfirmed"
  | .notComparable _ => "notComparable"
  | .stale _ => "stale"
  | .interrupted _ => "interrupted"

public def SampleOutcome.detail : SampleOutcome → Json
  | .same => .null
  | .confirmed ps _ => Lean.toJson ps
  | .messagesConfirmed => Lean.toJson #["messages"]
  | .nondeterministic ps => Lean.toJson ps
  | .unconfirmed ps why _ => Json.mkObj [("parts", Lean.toJson ps), ("why", .str why)]
  | .notComparable why => .str why
  | .stale why => .str why
  | .interrupted why => .str why

/-- One sampled module's audit: its outcome, its keep's decision record (DECISION.json, as the keep wrote it), and each
part shown: the digest the keep's entry holds, and each fresh compile's (`none`: not made). -/
public structure SampledModule where
  module : Name
  outcome : SampleOutcome
  keep? : Option Json
  digests : Array (String × Option Sha256 × Array (Option Sha256))
  /-- Whether Lake retired the kept entry: the build service lost an output that only it held. -/
  retired : Bool := false
  /-- Why its messages were not compared: what its keep replays cannot be read. Its files are compared all the same, and
  the sample does not pass (`SampleCounts.verdict`). -/
  messagesNotCompared? : Option String := none
  /-- Whether its fresh compiles ran on the build service. -/
  onService : Bool := false

/-- What is said of a keep of the build service that is confirmed wrong: no answer of the service names the node. -/
public def anotherNode : String :=
  "its fresh compiles ran on the build service, perhaps on another kind of node than its keep's"

/-- What is said of a nondeterministic module. -/
public def dependsOn : String := "its result depends on where it is compiled or on something its record does not name"

/-- What is said of a module whose keep is confirmed on its messages alone. -/
public def messagesWrong : String := "a wrong keep, or a module that prints a date or a time"

def digestJson : Option Sha256 → Json
  | some d => .str d.hex
  | none => .null

/-- The JSON line of a sampled module: `{"module","verdict","detail","keep","entryRetired","parts":{part:{"kept",
"fresh":[…]}}}`, and `"unstable"`, the parts on which its fresh compiles differ from each other, for a confirmed module
whose fresh compiles do. -/
public def SampledModule.toJson (m : SampledModule) : Json :=
  let unstable : List (String × Json) := match m.outcome with
    | .confirmed _ us => if us.isEmpty then [] else [("unstable", Lean.toJson us)]
    | _ => []
  Json.mkObj <| [("module", .str m.module.toString), ("verdict", .str m.outcome.verdict), ("detail", m.outcome.detail)] ++
    unstable ++ [("keep", m.keep?.getD .null), ("entryRetired", .bool m.retired),
    ("parts", Json.mkObj <| m.digests.toList.map fun (p, k, fs) =>
      (p, Json.mkObj [("kept", digestJson k), ("fresh", .arr (fs.map digestJson))]))]

/-- What the pilot compares a keep's fresh compiles with: the source as every compile of it names it, what the compile
of its entry printed, as Lake logs it, and what the keep replayed. -/
structure KeptMessages where
  accepted : ByteArray
  replayed : ByteArray

/-- The facts of the keep `keep` of `entry` (named `name`) from the evidence in `dir`, or which one is not proved. -/
def keptMessages (dir : FilePath) (keep : DecisionLine) (name : EntryName) (entry : Entry) (srcName : FilePath) :
    IO (Except String KeptMessages) := do
  let (streams, source) ← match ← readAccepted dir name entry with
    | .ok r => pure r
    | .error e => return .error e
  unless source == srcName do
    return .error s!"the compile of its entry named its source {source}, and this one names it {srcName}"
  let accepted ← match ← streams.messages srcName with
    | .ok bytes => pure bytes
    | .error e => return .error s!"the compile of its entry: {e}"
  match ← readReplayed dir keep.sha256 entry.module name with
  | .ok replayed => return .ok {accepted, replayed}
  | .error e => return .error e

/-- A `lean` that rejected the module's source: how it ended (`LeanStreams.ending`), its exit code, and what it printed,
as Lake logs it. -/
public structure RejectedCompile where
  ending : String
  exit : UInt32
  messages : ByteArray

/-- What a keep of `entry` replays (`Module.keepFromStore`), as a store entry holds messages, or why that cannot be read. An
entry that names no messages replays none. -/
def replayOf (store : Store) (entry : Entry) (srcName : FilePath) : IO (Except String ByteArray) := do
  let some h := entry.output? "log" | return .ok (canonicalMessages {})
  let bytes ← match ← store.readBlob h with
    | .ok b => pure b
    | .error e => return .error s!"the messages of its entry cannot be read: {e}"
  if entry.writer == "buck" then
    let printed : LeanStreams := {stdout := bytes, stderr := .empty, exit := 0}
    return ← printed.messages srcName
  let log? : Except String Lake.Log := do
    let some text := String.fromUTF8? bytes | throw "they are not UTF-8"
    fromJson? (← Json.parse text)
  match log? with
  | .ok log => return .ok (canonicalMessages log)
  | .error e => return .error s!"the messages of its entry cannot be read: {e}"

/-- What a fresh compile gave: its parts with their digests, what it printed as the part `messages`, or its rejection of the
source. -/
public abbrev CompileResult := Except RejectedCompile (Array (String × Option Sha256))

def CompileResult.parts : CompileResult → Array (String × Option Sha256)
  | .ok parts => parts
  | .error _ => #[]

/-- Those of `parts` on which two results differ, a part that only one has included; `exit` for a compile that rejected its
source against one that made its parts, and for two rejections, unless they ended and printed the same. -/
public def CompileResult.differ (parts : Array String) (x y : CompileResult) : Array String :=
  match x, y with
  | .error x, .error y => if x.exit == y.exit && x.messages == y.messages then #[] else #["exit"]
  | .ok x, .ok y => parts.filter fun q => partOf x q != partOf y q
  | _, _ => #["exit"]

/--
What three fresh compiles say of the keep `kept`, whose first, `r1`, differs from it on `parts` (R6). The two more decide. The
files on which they agree come first, so that a part that is another one in every compile (a message, or a file) hides no
wrong file:
- the two agree with each other on a file and differ there from the keep, and the first did not give the keep's file
  either (it differs there too, or it rejected the source): confirmed, on each part where that holds, with the parts on
  which fresh compiles differ named beside it (`confirmAgainstFirst`). When one of the two rejects the source and the
  other does not, or both reject it and end or print otherwise, they agree on no file. When both reject it alike, the
  rejection (`exit`) is confirmed in the same way: only when the first did not give every file of the keep;
- else they differ from each other on a file, agree on one that the first gave as the keep holds it (a result that a
  fresh compile gives is no wrong keep), reject the source alike where the first gave every file of the keep (the same
  rule, on `exit`), or give the files of the keep where the first did not: nondeterministic, on each part where fresh
  compiles differ;
- all three give the keep's files. The messages alone differ, and they are confirmed in the same way.
-/
public def SampleOutcome.ofThree (parts : Array String) (kept r1 r2 r3 : CompileResult) : SampleOutcome :=
  let files (ps : Array String) := ps.filter (· != "messages")
  let found := kept.differ parts r1
  let between := r2.differ parts r3
  let again := kept.differ parts r2
  let agreed := if between.contains "exit" then #[] else again.filter (!between.contains ·)
  let (wrong, varied) := confirmAgainstFirst parts agreed between found
  -- the two more reject the source alike, and the first gave every file of the keep: no wrong keep, as for a file. This
  -- is decided here: `exit` is no part of `parts`, so setting it aside in `confirmAgainstFirst` would give
  -- `messagesConfirmed`
  if again.contains "exit" && !between.contains "exit" && (files found).isEmpty then .nondeterministic #["exit"]
  else if !(files wrong).isEmpty then .confirmed wrong varied
  else if !(files varied).isEmpty then .nondeterministic varied
  else if !(files found).isEmpty || !between.isEmpty || again.isEmpty then .nondeterministic found
  else .messagesConfirmed

/-- A sampled module whose compile, gathered again, is the one its keep was decided on (`bindPick`). -/
structure BoundPick where
  name : EntryName
  entry : Entry
  plan : CompilePlan
  spec : CompileSpec
  /-- The kept entry's own file checks (`Entry.reads`): what its compile observed that its identity does not hold. -/
  checks : Array ReadCheck

/-- The parts of the kept entry, with their digests. -/
def BoundPick.kept (b : BoundPick) : Array (String × Option Sha256) :=
  b.entry.outputs.push ("qcontrib", some b.entry.contrib)

/--
The SHA-256 that the contribution record of an import binds for each of `parts` (the import's module and the part), where
that record is the one that `spec`, the COMPILE.json of the keep, names. Else why not.
-/
def boundParts (plan : CompilePlan) (spec : CompileSpec) (parts : Array (Name × String)) :
    IO (Except String (Array String)) := do
  let mut records : NameMap Lean.ModuleUsage.ContribHead := {}
  let mut bound : Array String := #[]
  for (m, part) in parts do
    let contrib ← match records.find? m with
      | some contrib => pure contrib
      | none =>
        let some file := (plan.setup.importArts.find? m).bind (·.contrib?)
          | return .error s!"its import {m} names no contribution record"
        let bytes ← match ← (IO.FS.readBinFile file).toBaseIO with
          | .ok b => pure b
          | .error e => return .error s!"the contribution record of its import {m} cannot be read: {e}"
        unless spec.contribDigests.find? m == some (sha256Bytes bytes) do
          return .error s!"{file} is not the contribution record of {m} that its keep was decided on"
        let .ok contrib := Lean.ModuleUsage.Contrib.decodeHead? bytes
          | return .error s!"the contribution record of its import {m} does not decode"
        records := records.insert m contrib
        pure contrib
    let some want := boundOutput? contrib part
      | return .error s!"the contribution record of its import {m} binds no {part}"
    bound := bound.push want
  return .ok bound

/-- Checks the parts of imports that a request hands by the digests of their service records: each must be the one that the
import's contribution record binds (`boundParts`). Else why not. -/
def checkHandedParts (plan : CompilePlan) (spec : CompileSpec) (parts : Array HeldInput) : IO (Except String Unit) := do
  let bound ← match ← boundParts plan spec (parts.map fun h => (h.module, h.part)) with
    | .ok bound => pure bound
    | .error why => return .error why
  for (h, want) in parts.zip bound do
    unless h.sha256 == want do
      return .error s!"the service record of {h.module} names {h.sha256} as its {h.part}, and its contribution record binds \
        another"
  return .ok ()

/--
Binds a sampled module to the build that kept it, or says why it cannot be compared. Its keep's line (`SamplePick.keep`,
from that build's decision file) names the store entry it kept and the compile binding it was decided on
(`DecisionRecord.compile`, `compileBinding`). The module's COMPILE.json is computed again (`SamplePick.plan`): the module
is stale unless its binding is the same. It is not comparable when its evidence is not whole, or when the runtime of the
compile is not the one the kept entry was compiled under. An entry that Lake retired (`retired`) is compared like any
other while it, its key record and its messages are all in the store: only the service lost something.
-/
def bindPick (store : Store) (p : SamplePick) (retired : Bool) : IO (Except SampleOutcome BoundPick) := do
  let record := p.keep.record
  let nc (why : String) : Except SampleOutcome BoundPick := .error (.notComparable why)
  let stale (why : String) : Except SampleOutcome BoundPick := .error (.stale why)
  unless record.verdict == some "keep" do return nc "its record is not a keep"
  let (some name, some identity) := (record.entry, record.identity) | return nc "its keep's record names no entry"
  let some decided := record.compile | return nc "its keep's record names no COMPILE.json"
  let entry ← match ← store.readEntry name with
    | .ok e => pure e
    | .error _ => return nc s!"its entry {name} cannot be read from the store"
  unless entry.module == p.module && entry.identity == identity do
    return nc s!"its entry {name} is not of {p.module} with identity {identity}"
  if retired then
    let some log := entry.output? "log" | return nc s!"its retired entry {name} names no messages"
    if let .error e ← store.readBlob log then
      return nc s!"the messages of its retired entry {name} cannot be read: {e}"
  let plan ← match p.plan with
    | .ok plan => pure plan
    | .error stop => return if stop.stale then stale stop.why else nc stop.why
  if let some why := plan.refusal? then return nc why
  let some spec := plan.spec? | return stale "it has no usage spec now"
  let entryRuntime? ← match ← store.readBlob entry.keys with
    | .ok b => pure ((Lean.ModuleUsage.Keys.decode? b).toOption.map (·.runtimeDigest.map hexOfBytes))
    | .error _ => pure none
  let some entryRuntime := entryRuntime? | return nc s!"the key record of its entry {name} cannot be read"
  unless entryRuntime == spec.runtimeDigest.map (·.hex) do
    let whose := if spec.launcher?.isSome then "runtime of its keep's route" else "local runtime"
    return nc s!"the {whose} ({(spec.runtimeDigest.map (·.hex)).getD "unmeasured"}) is not the one its kept \
      entry was compiled under ({entryRuntime.getD "unmeasured"})"
  unless compileBinding spec == some decided do
    return stale "its compile binding is not the one its keep was decided on: an input changed after that build"
  unless compileIdentity spec == identity do
    return nc "its keep's record names another identity than its COMPILE.json has"
  -- An import's part that is not in this tree: the digest its service record gives must be the one that the import's
  -- contribution record binds, which the binding above names. A compile on this machine would need its bytes, which only a
  -- request brings, and this audit fetches nothing; one on the build service takes it by that digest
  unless plan.held.isEmpty do
    if let .error why ← checkHandedParts plan spec plan.held then return nc why
  unless plan.held.isEmpty || spec.launcher?.isSome do
    let parts := plan.held.map fun h => s!"{h.module}'s service record names {h.part} {h.sha256}/{h.size}"
    return nc s!"bound to its keep, and not staged: {", ".intercalate parts.toList}, not in this tree; this audit sends \
      no request, so whether the service still has it is not known"
  -- (the binding above has the digest that each one's service record gives)
  unless plan.heldLibs.isEmpty || spec.launcher?.isSome do
    let libs := plan.heldLibs.map (·.toString)
    return nc s!"bound to its keep, and not staged: {", ".intercalate libs.toList}, which only the build service has; \
      this audit sends no request, so whether the service still has it is not known"
  let checks ← match entry.reads with
    | none => pure #[]
    | some h =>
      let bytes ← match ← store.readBlob h with
        | .ok b => pure b
        | .error e => return nc s!"the file checks of its entry {name} cannot be read: {e}"
      match ((String.fromUTF8? bytes).elim (.error "not UTF-8") Json.parse) >>= ReadCheck.fromJsonSet? with
      | .ok cs => pure cs
      | .error e => return nc s!"the file checks of its entry {name} cannot be read: {e}"
  return .ok {name, entry, plan, spec, checks}

/-- The inputs of the bound module staged under `dir` (`snapshotInputs`): its setup, and the directory it compiles in. -/
def BoundPick.stage (b : BoundPick) (store : Store) (dir : FilePath) :
    IO (Except SampleOutcome (ModuleSetup × FilePath)) := do
  match ← (snapshotInputs b.plan b.spec (store.readRoots b.spec) b.checks dir).toBaseIO with
  | .ok (.ok staged) => return .ok staged
  | .ok (.error why) => return .error (.stale why)
  | .error e => return .error (.notComparable s!"its inputs cannot be copied: {e}")

/--
What a fresh compile of the bound module that ended and printed `printed` gave, with the parts `made` when it succeeded. A
compile that fails is a result only when Lean rejected the source (`LeanStreams.rejects`). One that a signal killed (exit
code 128 and above), or that failed over anything else says nothing about the keep: a full disk, a library that does not load
from its copy, a runtime that `lean` refuses.
-/
def BoundPick.result (b : BoundPick) (printed : LeanStreams) (made : IO (Array (String × Option Sha256))) :
    IO (Except SampleOutcome CompileResult) := do
  let nc (why : String) : Except SampleOutcome CompileResult := .error (.notComparable why)
  if printed.exit ≥ 128 then return nc s!"its fresh compile was killed ({printed.ending})"
  unless printed.exit == 0 || printed.rejects b.plan.srcName do
    return nc s!"its fresh compile failed, and not because Lean rejected its source ({printed.ending})"
  let messages ← match ← printed.messages b.plan.srcName with
    | .ok messages => pure messages
    | .error e => return nc s!"its fresh compile: {e}"
  unless printed.exit == 0 do return .ok (.error {ending := printed.ending, exit := printed.exit, messages})
  return .ok (.ok ((← made).push ("messages", some (sha256Bytes messages))))

/-- A compile of the bound module with the setup `setup` in the directory `cwd` into `out` (`runPlan`), and what it printed.
One that cannot start gives no result, and `yield?` interrupts it. -/
def BoundPick.compile (b : BoundPick) (setup : ModuleSetup) (cwd out : FilePath) (yield? : BaseIO Bool)
    (leanPath? : Option System.SearchPath := none) : IO (Except SampleOutcome (CompileResult × LeanStreams)) := do
  let nc (why : String) : Except SampleOutcome (CompileResult × LeanStreams) := .error (.notComparable why)
  match ← (runPlan b.plan setup cwd out yield? leanPath?).toBaseIO with
  | .error e => return nc s!"its fresh compile could not run: {e}"
  | .ok none => return .error (.interrupted "a build of the workspace started, so the audit stopped")
  | .ok (some printed) =>
    return (← b.result printed (freshDigests b.plan out lakeAuditedParts)).map (·, printed)

/-- The files that a request sends by path, each with the digest of its bytes as they were checked. -/
abbrev SentFiles := Array (String × RemoteExec.Digest)

/-- The inputs of the request `service`, as its JSON lists them. -/
def requestInputs (service : ServiceCompile) : Array Json :=
  ((service.params.getObjVal? "inputs").bind Json.getArr?).toOption.getD #[]

/-- The texts that the request `service` holds itself (the module's source, `Module.sourceText?`, and its setup). -/
def requestTexts (service : ServiceCompile) : Array String :=
  (((service.params.getObjVal? "files").bind Json.getArr?).toOption.getD #[]).filterMap fun f =>
    (f.getObjValAs? String "contents").toOption

/-- Whether `raw`, the digest that a request demands of a file that it sends by path (`expectedDigest`), names the
bytes whose SHA-256 is `want`, those that the keep was decided on. A digest that does not read as one names no bytes. -/
public def demandsKeptBytes (raw : Json) (want : String) : Bool :=
  match fromJson? (α := RemoteExec.Digest) raw with
  | .ok demanded => demanded.hash == want
  | .error _ => false

/--
Checks the inputs of the request `service` where a build takes them, against the binding of the keep (an import's part
against its contribution record, `boundParts`) and the kept entry's file checks, and gives the files that it sends by path (`SentFiles`): each is read once, and the request then demands the
digest of those bytes (`BoundPick.send`), so that no other bytes are sent. The source's text is in the request itself: it must
be the one that the keep was decided on, and so must the file in the workspace. Else the module is stale.
An import that the request sends by path already demands the bytes that the build's key holds (`importRequestDigest`):
those must be the ones that the keep was decided on (`demandsKeptBytes`), and the file is read as well.

Bytes alone are compared: a file's executable bit is part of the action, and shows as another action (`BoundPick.onService`).
A `needs` file that Lean was not seen to read is sent too, as a build sends it, and no record of the build names its bytes: an
edit of it after the build is not noticed here.
-/
def BoundPick.sentFiles (b : BoundPick) (store : Store) (service : ServiceCompile) :
    IO (Except SampleOutcome SentFiles) := do
  let nc (why : String) : Except SampleOutcome SentFiles := .error (.notComparable why)
  let stale (why : String) : Except SampleOutcome SentFiles := .error (.stale why)
  if let .error why ← checkHandedParts b.plan b.spec service.imports then return nc why
  let digest (bytes : ByteArray) : RemoteExec.Digest := {hash := (sha256Bytes bytes).hex, size := bytes.size}
  let real (p : FilePath) : IO FilePath := return (← (IO.FS.realPath p).toBaseIO).toOption.getD p
  let roots := store.readRoots b.spec
  let mut observed : Array (FilePath × RemoteExec.Digest) := #[]
  for cs in checksByPath b.checks do
    let some c := cs[0]? | continue
    let inWorkspace := c.path.startsWith "ws:"
    -- A check of a file of the build service's image (`expect` `image:<hex>`) carries the path that file has in the
    -- image, which is no path of this machine and under no root of this workspace. Its place decides it
    -- (`ReadCheck.byPlace?`, through `ReadCheck.checkRead` below): it holds on the keep's own image and makes the
    -- module stale on any other, and no request sends such a file, as none sends a toolchain file.
    let ofImage := cs.all (·.expect.startsWith "image:")
    unless inWorkspace || c.path.startsWith "tc:" || ofImage do
      return nc s!"its compile observed {c.path}, outside the workspace and the toolchain: no request sends it"
    match ← ReadCheck.checkRead roots cs (bytes := inWorkspace) with
    | .error (c, what) => return stale s!"{c.path}, which its compile observed, {what}"
    | .ok (.file (some bytes)) => observed := observed.push (← real (roots.workspace / (c.path.drop 3).toString), digest bytes)
    | .ok _ => pure ()
  let bound ← match ← boundParts b.plan b.spec (service.importFiles.map fun (m, part, _) => (m, part)) with
    | .ok bound => pure bound
    | .error why => return nc why
  let mut named : Std.HashMap String String := {}
  for l in b.spec.dynlibs do named := named.insert l.path.toString l.sha256.hex
  for l in b.spec.plugins do named := named.insert l.path.toString l.sha256.hex
  for ((_, _, file), want) in service.importFiles.zip bound do named := named.insert file.toString want
  -- The request holds the source's text, so no input names its file; the file must still be the one a build would send
  let source := b.spec.source.sha256
  unless (requestTexts service).any (sha256Bytes ·.toUTF8 == source) do
    return nc "the request of its compile does not hold the source that its keep was decided on"
  match ← (IO.FS.readBinFile b.plan.srcFile).toBaseIO with
  | .ok bytes => unless sha256Bytes bytes == source do
      return stale s!"{b.plan.srcFile} is not the file its keep was decided on"
  | .error _ => return stale s!"{b.plan.srcFile} is gone"
  let mut sent : SentFiles := #[]
  let mut checked : Std.HashSet String := {}
  for i in requestInputs service do
    let .ok path := i.getObjValAs? String "path" | continue
    if let .ok raw := i.getObjVal? "expectedDigest" then
      -- A file whose bytes the request demands and that no part of the keep names, such as the launcher: as a build
      -- sends it
      let some want := named[path]? | continue
      -- An import by path goes with the digest of the bytes that the build's key holds (`importRequestDigest`): the
      -- client sends those or nothing, so they must be those that the keep was decided on. The file is read below too
      unless demandsKeptBytes raw want do
        return stale s!"{path} is not the file its keep was decided on: its request demands {raw.compress}"
    let file ← real path
    let d ← match observed.find? (·.1 == file) with
      | some (_, d) => pure d
      | none => match ← (IO.FS.readBinFile path).toBaseIO with
        | .ok bytes => pure (digest bytes)
        | .error _ => return stale s!"{path} is gone"
    if let some want := named[path]? then
      unless d.hash == want do return stale s!"{path} is not the file its keep was decided on"
      checked := checked.insert path
    sent := sent.push (path, d)
  for file in service.importFiles.map (·.2.2) ++ service.libFiles do
    unless checked.contains file.toString do
      return nc s!"the request of its compile hands it {file}, and no input that it sends was checked under that path"
  return .ok sent

/--
One fresh compile of the bound module on the build service: the request `service`, which must send the bytes of `sent`. Gives
its result, by the digests in the answer (nothing is downloaded), and the action that ran. It runs again when a worker
refuses the runtime of the keep (exit code 78) or has another compiler (`RemoteExec.RunResult.otherCompiler`),
`runtimeProbeAttempts` times in all, and takes no other runtime or compiler. An answer from the service's cache is no
fresh compile. `yield?` is asked every 100 ms. With `log?` (`LAKE_REMOTE_EXEC_LOG`), each run writes its own line of
kind `lean` for the module there, as a build's compile does (`RemoteOutcome.ofRun`: `executed` or `cached`; a run that
gives no result writes its error): the clean audit's confirming compiles (`confirmOnService`) show there that they ran.
A line that cannot be written leaves no result.
-/
def BoundPick.send (b : BoundPick) (service : ServiceCompile) (sent : SentFiles) (yield? : BaseIO Bool)
    (log? : Option FilePath := none) : IO (Except SampleOutcome (CompileResult × String)) := do
  let nc (why : String) : Except SampleOutcome (CompileResult × String) := .error (.notComparable why)
  let digests : Std.HashMap String RemoteExec.Digest := .ofList sent.toList
  let demanded (i : Json) : Json :=
    match (i.getObjValAs? String "path").toOption.bind (digests[·]?) with
    | some d => i.setObjVal! "expectedDigest" (Lean.toJson d)
    | none => i
  let params := service.params.setObjVal! "inputs" (.arr ((requestInputs service).map demanded))
  let target := b.plan.module.toString
  for _ in [0:runtimeProbeAttempts] do
    let start ← RemoteLogStart.now
    -- the run's line, or why it could not be written
    let logged (o : RemoteOutcome) : IO (Option String) := do
      let some path := log? | return none
      match ← (appendRemoteLog path "lean" target start o).toBaseIO with
      | .ok () => return none
      | .error e => return some (remoteLineAppendFailure target e)
    let run ← BaseIO.asTask (prio := .dedicated) (RemoteExec.execute service.client params)
    while !(← IO.hasFinished run) do
      if ← yield? then return .error (.interrupted "a build of the workspace started, so the audit stopped")
      IO.sleep 100
    let r ← match run.get with
      | .ok r => pure r
      | .error e =>
        if let some why ← logged (RemoteOutcome.ofError e) then return nc why
        if e.message.startsWith "staged input " then
          return .error (.stale s!"the client refused to send other bytes than those checked: {e.message}")
        return nc s!"the build service gave no result of its compile: {e.codeText}: {e.message}"
    let outputs := service.outputs.filterMap fun (ext, rel) => (r.outputs.find? (·.rel == rel)).map (ext, ·.digest)
    if let some why ← logged (RemoteOutcome.ofRun r outputs) then return nc why
    if r.exitCode == 78 || r.otherCompiler then continue
    if r.cached then return nc "the build service answered its compile from its cache, so nothing ran"
    let printed : LeanStreams :=
      {stdout := r.stdout.toUTF8, stderr := r.stderr.toUTF8, exit := UInt32.ofNat r.exitCode.natAbs}
    let returned (ext : String) : Option Sha256 :=
      (service.outputs.find? (·.1 == ext)).bind fun (_, rel) =>
        (r.outputs.find? (·.rel == rel)).bind fun o => Sha256.ofHex? o.digest.hash
    if r.exitCode == 0 then
      if let some ext := service.required.find? fun ext => (returned ext).isNone then
        return nc s!"the build service returned no .{ext} of its compile"
    let made := lakeAuditedParts.filterMap fun part => (returned part).map fun d => (part, some d)
    return (← b.result printed (pure made)).map (·, r.action)
  return nc s!"no worker of the build service ran its compile with this compiler and under the runtime of its keep, in \
    {runtimeProbeAttempts} attempts"

/-- How the fresh compiles of a bound module run (`BoundPick.fresh`). -/
structure FreshCompiles where
  first : IO (Except SampleOutcome CompileResult)
  second : IO (Except SampleOutcome CompileResult)
  /-- The third one, in the module's own place. -/
  place : IO (Except SampleOutcome CompileResult)
  /-- Checks the inputs against the binding again; its argument names the check. -/
  recheck : String → IO (Except SampleOutcome Unit)
  /-- What is said when the second one, or the third one, gives no result. -/
  secondLost : String
  placeLost : String

/-- The fresh compiles of a keep that was decided on this machine: two from one copy of its inputs under `dir`
(`BoundPick.stage`), and one in the module's own place, from its own inputs as a build runs it. -/
def BoundPick.onCopies (b : BoundPick) (store : Store) (dir : FilePath) (yield? : BaseIO Bool) :
    IO (Except SampleOutcome FreshCompiles) := do
  let (setup, cwd) ← match ← b.stage store (dir / "inputs") with
    | .ok staged => pure staged
    | .error o => return .error o
  let copied (k : String) : IO (Except SampleOutcome CompileResult) :=
    return (← b.compile setup cwd (dir / k) yield?).map (·.1)
  return .ok {
    first := copied "1", second := copied "2"
    place := return (← b.compile b.plan.setup b.plan.pkgDir (dir / "place") yield? (some b.plan.leanPath)).map (·.1)
    recheck := fun k => return (← b.stage store (dir / k)).map fun _ => ()
    secondLost := "the second compile from copies gave no result", placeLost := "its own place gave no result"}

/--
The fresh compiles of a keep of the build service, each the request that a build would send from the workspace
(`BoundPick.send`): that is the module's own place there, since the client copies every input under fixed names. A request from
copies would be another action: a copy has no executable bit, and holds no `needs` file that the compile was not seen to
read. The three must be one action, so a changed executable bit leaves the difference unconfirmed. With `log?`, each
compile writes its line of `LAKE_REMOTE_EXEC_LOG` (`BoundPick.send`).
-/
def BoundPick.onService (b : BoundPick) (store : Store) (yield? : BaseIO Bool) (log? : Option FilePath := none) :
    IO (Except SampleOutcome FreshCompiles) := do
  let nc (why : String) : Except SampleOutcome FreshCompiles := .error (.notComparable why)
  let service ← match b.plan.service? with
    | some (.ok service) => pure service
    | some (.error why) => return nc why
    | none => return nc "the request of its compile was not gathered"
  holdAt b.plan.module "stage"
  unless compileBinding service.spec == compileBinding b.spec && compileIdentity service.spec == compileIdentity b.spec do
    return nc "the request of its compile names another COMPILE.json than its keep's"
  let checked : IO (Except SampleOutcome SentFiles) := do
    match ← (b.sentFiles store service).toBaseIO with
    | .ok r => return r
    | .error e => return .error (.notComparable s!"its inputs cannot be checked: {e}")
  let sent ← match ← checked with
    | .ok sent => pure sent
    | .error o => return .error o
  let ran ← IO.mkRef (none : Option String)
  let send : IO (Except SampleOutcome CompileResult) := do
    let (r, action) ← match ← b.send service sent yield? log? with
      | .ok r => pure r
      | .error o => return .error o
    let first := (← ran.get).getD action
    ran.set (some first)
    if action.isEmpty then return .error (.notComparable "the build service named no action of its compile")
    unless action == first do
      return .error (.notComparable s!"it was another action ({action}) than the first compile ({first})")
    return .ok r
  let recheck (_ : String) : IO (Except SampleOutcome Unit) := do
    match ← checked with
    | .error o => return .error o
    | .ok now => return if now == sent then .ok () else .error (.stale "a file that its request sends has other bytes now")
  return .ok {
    first := send, second := send, recheck
    place := do
      holdAt b.plan.module "send"
      send
    secondLost := "the second compile gave no result", placeLost := "the third compile gave no result"}

/--
The two confirming compiles of the clean audit in Lake mode (`lake usage audit clean`) for a kept module whose keep was
decided for the build service: `plan` is its compile under the pin of that route (`Module.sampledPlan`), and each compile
is the request that a build would send, run past the service's cache and stored nowhere (`BoundPick.onService`); the two
must be one action. A compile on this machine could not confirm such a keep: a service compile's identity binds the
launcher and the runtime of its route (`CompileSpec.launcher?`), so a local one is always of another identity. The entry
`name` of `store` is the clean build's entry of the module, of the keep's identity: its file checks say which files the
request sends. With `log?` (`LAKE_REMOTE_EXEC_LOG`), each compile writes its own line there, `executed` or `cached`, so
that a reader of the log sees that both ran (an answer from the service's cache confirms nothing). Gives both results,
or why there are none.
-/
public def confirmOnService (store : Store) (name : EntryName) (plan : CompilePlan) (log? : Option FilePath := none) :
    IO (Except String (CompileResult × CompileResult)) := do
  let some spec := plan.spec? | return .error "it has no usage spec now"
  let entry ← match ← store.readEntry name with
    | .ok e => pure e
    | .error _ => return .error s!"its clean entry {name} cannot be read from the store"
  let checks ← match entry.reads with
    | none => pure #[]
    | some h =>
      let bytes ← match ← store.readBlob h with
        | .ok b => pure b
        | .error e => return .error s!"the file checks of its clean entry {name} cannot be read: {e}"
      match ((String.fromUTF8? bytes).elim (.error "not UTF-8") Json.parse) >>= ReadCheck.fromJsonSet? with
      | .ok cs => pure cs
      | .error e => return .error s!"the file checks of its clean entry {name} cannot be read: {e}"
  let b : BoundPick := {name, entry, plan, spec, checks}
  let said (o : SampleOutcome) : String := match o with
    | .notComparable why | .stale why | .interrupted why => why
    | o => s!"it ended as {o.verdict}"
  let fresh ← match ← b.onService store (pure false) log? with
    | .ok fresh => pure fresh
    | .error o => return .error (said o)
  let r1 ← match ← fresh.first with
    | .ok r => pure r
    | .error o => return .error (said o)
  let r2 ← match ← fresh.second with
    | .ok r => pure r
    | .error o => return .error s!"{fresh.secondLost}: {said o}"
  return .ok (r1, r2)

/--
The audit of one sampled module, bound to the build that kept it (`bindPick`). It is stale unless each input is the file
that its COMPILE.json names (`snapshotInputs`; `BoundPick.sentFiles` for a keep of the build service). The compile then
runs from copies of them under `dir` (`BoundPick.onCopies`), or on the service (`BoundPick.onService`), and each part
(`lakeAuditedParts`) is compared both ways with the kept entry's blobs, never with the files at the module's output paths,
and what it printed with what the keep replays (`replayOf`), as the part `messages`. A rejection of the source is a result too, which differs from the entry's. A compile that gives no
result is not comparable, and `yield?` interrupts it when a build of the workspace starts.

A difference is then found, and only two more fresh compiles say what it is (R6): one from the same copies, and one in the
module's own place, from its own inputs as a build runs it. The copies hold the recorded
inputs alone, and the own place is where a build compiles, so what no record names (a file beside a library, the directory a
compile runs in) shows as a difference between the two. A keep of the build service has no such copies: a file that no
record names was not in the input root of its kept compile either. The inputs are checked against the binding again
before and after the compile in the module's own place. Then (`SampleOutcome.ofThree`):
- the two agree with each other and differ from the entry, and the first did not give the entry's file either:
  confirmed, or confirmed on the messages alone;
- they differ from each other, also when one gives what the entry holds, or they agree where the first gave the entry's
  file: nondeterministic (`dependsOn`);
- one gives no result, or an input changed: the difference stays unconfirmed, and no other module takes this one's place.

When what the keep replays cannot be read, its files alone are compared, and the module is named
(`SampledModule.messagesNotCompared?`): the sample is `UNKNOWN` then. A compile in the module's own place writes its
outputs under `dir`; a module whose elaboration writes files writes them in its package's directory, as in a build.
-/
def auditBound (store : Store) (p : SamplePick) (dir : FilePath) (yield? : BaseIO Bool) (retired : Bool) :
    IO SampledModule := do
  let ret (outcome : SampleOutcome) (digests : Array (String × Option Sha256 × Array (Option Sha256)) := #[]) :
      SampledModule :=
    {module := p.module, outcome, keep? := some p.keep.json, digests}
  let b ← match ← bindPick store p retired with
    | .ok b => pure b
    | .error o => return ret o
  if ← yield? then return ret (.interrupted "a build of the workspace started, so the audit stopped")
  let onService := b.spec.launcher?.isSome
  let fresh ← match ← if onService then b.onService store yield? else b.onCopies store dir yield? with
    | .ok fresh => pure fresh
    | .error o => return ret o
  let replayed ← replayOf store b.entry b.plan.srcName
  let parts : Array String := if replayed matches .ok _ then lakeAuditedParts.push "messages" else lakeAuditedParts
  let kept := match replayed with
    | .ok bytes => b.kept.push ("messages", some (sha256Bytes bytes))
    | .error _ => b.kept
  let shown (rs : Array CompileResult) :=
    parts.filterMap fun q =>
      let k := partOf kept q
      let fv := rs.map fun r => partOf r.parts q
      if k.isNone && fv.all Option.isNone then none else some (q, k, fv)
  let messagesNotCompared? : Option String := match replayed with
    | .ok _ => none
    | .error why => some why
  let r1 ← match ← fresh.first with
    | .ok r => pure r
    | .error o => return ret o
  let ret (outcome : SampleOutcome) (rs : Array CompileResult) : SampledModule :=
    {ret outcome (shown rs) with messagesNotCompared?, onService}
  if let .ok f1 := r1 then
    if (lakeAuditedParts.filter fun q => (partOf f1 q).isSome).isEmpty then
      return ret (.notComparable "its fresh compile made no part") #[r1]
  let kept : CompileResult := .ok kept
  let found := kept.differ parts r1
  if found.isEmpty then return ret .same #[r1]
  -- what is left of the difference when a compile or a check that should confirm it ends with `o`
  let left (what : String) (o : SampleOutcome) (rs : Array CompileResult) : SampledModule :=
    let parts := match r1 with
      | .ok _ => found
      | .error rejected => #[s!"exit ({rejected.ending})"]
    match o with
    | .interrupted why => ret (.unconfirmed parts why true) rs
    | .stale why => ret (.unconfirmed parts s!"an input changed during the check: {why}" false) rs
    | .notComparable why => ret (.unconfirmed parts s!"{what}: {why}" false) rs
    | o => ret o rs
  let r2 ← match ← fresh.second with
    | .ok r => pure r
    | .error o => return left fresh.secondLost o #[r1]
  holdAt p.module "place"
  if let .error o ← fresh.recheck "before" then
    return left "its inputs could not be checked again" o #[r1, r2]
  let r3 ← match ← fresh.place with
    | .ok r => pure r
    | .error o => return left fresh.placeLost o #[r1, r2]
  holdAt p.module "placed"
  if let .error o ← fresh.recheck "after" then
    return left "its inputs could not be checked again" o #[r1, r2, r3]
  return ret (.ofThree parts kept r1 r2 r3) #[r1, r2, r3]

/--
What the pilot of the messages' comparison would report of a keep that the audit compared, as a JSON line (`evidence`: its
evidence, `messagesDir?`). It runs after every sample has reported, so it can change none: it binds the module again and
runs compiles of its own under `scratch`, each from staged inputs of its own, under a path of its own, checked when it
is staged, since compiles that share one directory agree on what they print of it. The first is compared with the kept
entry's parts and with what the keep replayed; when anything differs, two more say whether that comes back
(`judgeMessages`). A fact that is not proved, or a compile that gives no result, is not comparable, with its reason.
-/
public def pilotMessages (store : Store) (p : SamplePick) (evidence scratch : FilePath) (yield? : BaseIO Bool) :
    IO Json := do
  let line (verdict : String) (more : List (String × Json)) : Json :=
    Json.mkObj ([("audit", .str "messages"), ("module", .str p.module.toString), ("entry", Lean.toJson p.keep.record.entry),
      ("decision", Lean.toJson p.keep.sha256), ("verdict", .str verdict)] ++ more)
  let nc (why : String) : Json := line "notComparable" [("class", .str "notComparable"), ("detail", .str why)]
  let stopped (o : SampleOutcome) : Json := nc s!"a fresh compile gave no result: {o.verdict}: {o.detail.compress}"
  let b ← match ← bindPick store p false with
    | .ok b => pure b
    | .error o => return stopped o
  if b.spec.launcher?.isSome then return nc "the pilot compiles on this machine only, and its keep is of the build service"
  let facts ← match ← keptMessages evidence p.keep b.name b.entry b.plan.srcName with
    | .ok facts => pure facts
    | .error why => return nc why
  let view (parts : Array (String × Option Sha256)) (messages : ByteArray) (exit : UInt32) : MessagesResult :=
    (lakeAuditedParts.map fun q => (q, partOf parts q)) ++ #[("messages", some (sha256Bytes messages)), exitPart exit]
  let compile (k : String) : IO (Except Json MessagesResult) := do
    holdAt p.module s!"messages-{k}"
    let dir := scratch / k
    let (setup, cwd) ← match ← b.stage store (dir / "inputs") with
      | .ok staged => pure staged
      | .error o => return .error (stopped o)
    let (result, printed) ← match ← b.compile setup cwd (dir / "out") yield? with
      | .ok r => pure r
      | .error o => return .error (stopped o)
    match ← printed.messages b.plan.srcName with
    | .ok messages => return .ok (view result.parts messages printed.exit)
    | .error e => return .error (nc s!"a fresh compile: {e}")
  let kept := view b.kept facts.replayed 0
  let first ← match ← compile "1" with
    | .ok r => pure r
    | .error j => return j
  let mut more? : Option (MessagesResult × MessagesResult) := none
  unless (kept.differ first).isEmpty do
    let second ← match ← compile "2" with
      | .ok r => pure r
      | .error j => return j
    let third ← match ← compile "3" with
      | .ok r => pure r
      | .error j => return j
    more? := some (second, third)
  let (verdict, parts) := judgeMessages kept first more?
  let replay := if facts.accepted == facts.replayed then "as its entry's compile printed"
    else "differs from what its entry's compile printed"
  let cause : Json := match messagesCause? verdict parts (facts.accepted == facts.replayed) with
    | some why => .str why
    | none => .null
  return line verdict [("class", .str (messagesClass verdict parts)), ("parts", Lean.toJson parts), ("cause", cause),
    ("replay", .str replay), ("accepted", Lean.toJson (sha256Bytes facts.accepted)),
    ("replayed", Lean.toJson (sha256Bytes facts.replayed)), ("compiles", Lean.toJson (if more?.isSome then 3 else 1 : Nat))]

/-- The audit of one sampled module (`auditBound`), and whether Lake retired the entry it was kept from. -/
def auditPick (store : Store) (p : SamplePick) (dir : FilePath) (yield? : BaseIO Bool) : IO SampledModule := do
  let retired ← match p.keep.record.entry with
    | some name => (retiredHeldEntryFile store name).pathExists
    | none => pure false
  return {← auditBound store p dir yield? retired with retired}

/-- Whether the audit compared a module's fresh compile with its keep's entry (a recompiled, checked module). -/
public def SampleOutcome.compared : SampleOutcome → Bool
  | .same | .confirmed .. | .messagesConfirmed | .nondeterministic _ => true
  | _ => false

/--
The sampled audit's compiles (`auditPick`), one module after another in the seeded order `order` (each named by
`nameOf` and picked by `pick`, which gathers its compile), each in its own directory under `dir` (made absolute: each
compile runs in a directory of its staged inputs), until `target` modules were taken: a module that is stale or not
comparable is reported, and the next one in the order takes its place. One whose difference is unconfirmed keeps its place,
so that no other module's result stands for it. It asks `yield?` before each gather too, and a build of the workspace that
started stops it.
-/
public def auditSampled (store : Store) (order : Array α) (nameOf : α → Name) (pick : α → IO SamplePick)
    (target : Nat) (dir : FilePath) (yield? : BaseIO Bool) : IO (Array SampledModule) := do
  IO.FS.createDirAll dir
  let dir ← IO.FS.realPath dir
  let mut out := #[]
  let mut taken := 0
  for a in order do
    if taken ≥ target then break
    holdAt (nameOf a) "gather"
    if ← yield? then
      let why := "a build of the workspace started before its compile was gathered, so the audit stopped"
      out := out.push {module := nameOf a, keep? := none, digests := #[], outcome := .interrupted why}
      break
    let p ← pick a
    let m ← auditPick store p (dir / p.module.toString) yield?
    out := out.push m
    if m.outcome.compared || (m.outcome matches .unconfirmed ..) then taken := taken + 1
    if m.outcome matches .interrupted _ | .unconfirmed _ _ true then break
  return out

/-- A sampled audit's counts: kept modules, the full count it must compare (`target`: N, or every kept module when
fewer), the modules it audited (`sampled`, replacements included), and each outcome's. -/
public structure SampleCounts where
  kept : Nat
  target : Nat := 0
  sampled : Nat
  same : Nat
  confirmed : Nat
  nondeterministic : Nat
  /-- The modules whose first fresh compile differs from their keep's entry, with no two more to say what the difference is. -/
  unconfirmed : Array Name := #[]
  notComparable : Nat
  /-- Each module that was not comparable, with why (`SampleOutcome.notComparable`): the `--json` report's reason,
  which the summary line does not hold. -/
  notComparableModules : Array (Name × String) := #[]
  stale : Nat := 0
  /-- Each stale module, with why (`SampleOutcome.stale`): an input of the compile its keep was decided on changed or
  is gone, and which one. -/
  staleModules : Array (Name × String) := #[]
  interrupted : Nat
  /-- Why the sample cannot pass though it may have compared its full count: lines of the decision file that cannot be
  read, each of which can hold a keep that no sample then sees. -/
  incomplete : Array String := #[]
  /-- The modules whose keep is confirmed on its messages alone (`messagesWrong`): the cutoff stays on, and a person has to look. -/
  messagesConfirmed : Array Name := #[]
  /-- The recompiled modules whose messages could not be compared with what their keep replays. -/
  messagesNotCompared : Array Name := #[]
  /-- The modules whose fresh compiles differ from each other (`dependsOn`). -/
  nondeterministicModules : Array Name := #[]
  /-- Those of the nondeterministic modules whose files are right: their fresh compiles differ on their messages alone. -/
  messagesVary : Nat := 0

/-- The modules recompiled (checked): those whose inputs were their keep's and whose fresh compile was compared. -/
public def SampleCounts.recompiled (c : SampleCounts) : Nat :=
  c.same + c.confirmed + c.messagesConfirmed.size + c.nondeterministic

/-- The recompiled modules whose fresh compile made another file than their keep's entry holds, or none. A module whose messages
alone differ is not one of them: it is named by itself. -/
public def SampleCounts.differ (c : SampleCounts) : Nat := c.confirmed + (c.nondeterministic - c.messagesVary)

public def SampleCounts.of (kept target : Nat) (ms : Array SampledModule) : SampleCounts :=
  let n (f : SampleOutcome → Bool) := (ms.filter (f ·.outcome)).size
  {kept, target, sampled := ms.size, same := n (· matches .same), confirmed := n (· matches .confirmed ..),
   nondeterministic := n (· matches .nondeterministic _), notComparable := n (· matches .notComparable _),
   stale := n (· matches .stale _), interrupted := n (· matches .interrupted _ | .unconfirmed _ _ true),
   notComparableModules := ms.filterMap fun m =>
     match m.outcome with | .notComparable why => some (m.module, why) | _ => none,
   staleModules := ms.filterMap fun m =>
     match m.outcome with | .stale why => some (m.module, why) | _ => none,
   messagesConfirmed := ms.filterMap fun m => if m.outcome matches .messagesConfirmed then some m.module else none,
   messagesNotCompared := ms.filterMap fun m => m.messagesNotCompared?.map fun _ => m.module,
   messagesVary := n fun | .nondeterministic ps => ps == #["messages"] | _ => false,
   unconfirmed := ms.filterMap fun m => if m.outcome matches .unconfirmed .. then some m.module else none,
   nondeterministicModules := ms.filterMap fun m => if m.outcome matches .nondeterministic _ then some m.module else none}

/-- Whether the audit compared fewer modules than its full count (`target`), stale and not comparable ones replaced
while the kept modules lasted. -/
public def SampleCounts.short (c : SampleCounts) : Bool := c.recompiled < c.target

/-- The audit's verdict: `confirmed`; `UNKNOWN` with a difference that no two more compiles confirmed or cleared;
`interrupted`; `UNKNOWN` when it compared fewer than its full count (`short`), nothing at all (no kept module), or could not
see every keep (`incomplete`); `messagesConfirmed`; `nondeterministic`; `UNKNOWN` when it could not compare the messages of
a module (`messagesNotCompared`), whose files alone were compared; else `pass`: never a pass on fewer than the full count,
with a keep that is confirmed wrong on its messages alone, or with a keep whose messages were not compared. -/
public def SampleCounts.verdict (c : SampleCounts) : String :=
  if c.confirmed > 0 then "confirmed"
  else if !c.unconfirmed.isEmpty then "UNKNOWN"
  else if c.interrupted > 0 then "interrupted"
  else if c.short || !c.incomplete.isEmpty then "UNKNOWN"
  else if !c.messagesConfirmed.isEmpty then "messagesConfirmed"
  else if c.nondeterministic > 0 then "nondeterministic"
  else if !c.messagesNotCompared.isEmpty then "UNKNOWN"
  else if c.same > 0 then "pass"
  else "UNKNOWN"

/-- The exit code of a verdict whose disable, if any, was written: `pass` 0, `confirmed` 1, `UNKNOWN` 2, `interrupted`
3, `nondeterministic` 6, `messagesConfirmed` 7. -/
public def SampleCounts.exitCode (c : SampleCounts) : UInt32 :=
  match c.verdict with
  | "pass" => 0
  | "confirmed" => 1
  | "interrupted" => 3
  | "nondeterministic" => 6
  | "messagesConfirmed" => 7
  | _ => 2

/-- The summary line: `usage audit: N kept modules recompiled, D differ, S stale, X not comparable`; for a sample that is
`UNKNOWN`, `usage audit: UNKNOWN: compared N of T kept modules (S stale, X not comparable, D differ)`. The modules that a person has to look at
follow, counted and named: those whose difference is unconfirmed, those confirmed on their messages alone, the
nondeterministic ones, and those whose messages were not compared. What the sample could not see (`incomplete`) comes last. -/
public def SampleCounts.line (c : SampleCounts) : String :=
  let line := if c.verdict == "UNKNOWN" then
      s!"usage audit: UNKNOWN: compared {c.recompiled} of {c.target} kept modules ({c.stale} stale, \
        {c.notComparable} not comparable, {c.differ} differ)"
    else s!"usage audit: {c.recompiled} kept modules recompiled, {c.differ} differ, {c.stale} stale, \
      {c.notComparable} not comparable"
  let named (what : String) (ms : Array Name) : List String :=
    if ms.isEmpty then [] else [s!"{what}: {ms.size} ({", ".intercalate (ms.map toString).toList})"]
  "; ".intercalate <| [line] ++ named differenceLeft c.unconfirmed ++ named messagesAlone c.messagesConfirmed ++
    named "nondeterministic" c.nondeterministicModules ++ named "messages not compared" c.messagesNotCompared ++
    c.incomplete.toList

/-- The modules of one outcome with why, as the `--json` report holds them: `[{"module": ..., "why": ...}]`. -/
def withWhy (ms : Array (Name × String)) : Json :=
  Json.arr <| ms.map fun (m, why) => Json.mkObj [("module", .str m.toString), ("why", .str why)]

public def SampleCounts.toJson (c : SampleCounts) (seed : Nat) : Json :=
  Json.mkObj [("audit", .str "sample"), ("verdict", .str c.verdict), ("seed", Lean.toJson seed),
    ("kept", Lean.toJson c.kept), ("target", Lean.toJson c.target), ("sampled", Lean.toJson c.sampled),
    ("same", Lean.toJson c.same), ("recompiled", Lean.toJson c.recompiled), ("differ", Lean.toJson c.differ),
    ("stale", Lean.toJson c.stale), ("confirmed", Lean.toJson c.confirmed),
    ("nondeterministic", Lean.toJson c.nondeterministic), ("notComparable", Lean.toJson c.notComparable),
    ("interrupted", Lean.toJson c.interrupted), ("incomplete", Lean.toJson c.incomplete),
    ("unconfirmed", Lean.toJson c.unconfirmed.size), ("unconfirmedModules", Lean.toJson (c.unconfirmed.map toString)),
    ("nondeterministicModules", Lean.toJson (c.nondeterministicModules.map toString)),
    ("messagesConfirmed", Lean.toJson (c.messagesConfirmed.map toString)),
    ("messagesNotCompared", Lean.toJson (c.messagesNotCompared.map toString)),
    -- Why each module was not comparable or stale: the summary line counts them and names none, and the recorder
    -- reads this report alone (`--json`)
    ("notComparableModules", withWhy c.notComparableModules),
    ("staleModules", withWhy c.staleModules)]

end Lake.Usage
