/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Decide

/-!
# The self-check (D8)

What a compile must show before its entry is written (`SelfCheck.run`), so that a later decision can trust the entry:

- The decision's closure check (C5 steps 3 and 4) holds over the closure that the compile was handed, as far as the
  records' headers say: each record is its module's, whole, and the one that the module's trace names, it names each part
  that the compile loads, and nothing read past the seal. That the parts hold the bytes that their records bind is what
  the build knows without reading one again: a module's trace holds the hashes of its outputs and of its record, all of
  one compile; no build takes the module's outputs, or restores any, with other bytes than its trace's
  (`Module.outputsAtRest`, `Module.unchangedOutputs?`); and a compile that opened another file than the one Lake hashed
  for the import has a read record that is not known (`ReadVerdict.checkImports`), so it gets no entry. On the same
  ground a workspace module's record is the one its producer recorded, with the header the build decoded from those
  bytes, and no file of it is looked at again (`producedContribSource`): a record that is gone, or has other bytes,
  when the entry puts it into the store costs that entry (`Store.putRecords`), and every decision that could keep a
  module by the entry reads the records again.
  `LAKE_USAGE_SELF_CHECK=1` (`UsageContext.selfCheck`), for tests, reads them: it hashes each part of the closure's
  workspace modules, and compares each toolchain module's files with the admitted manifest. The decision of a module
  that has an entry always does. A fault is a
  `selfCheck` record (DECISION.json's `record`, no verdict) with that closure rule and the module it names
  (`SelfCheck.closureRecord?`). The decision looks its entries up before it reads the closure, so on a first build, with
  no entry, this is the only closure check.
- The compile loaded nothing through the search path (its contribution record's `searchLoads`): Lake compares the records
  that `importArts` names, which such a compile did not load.
- The compile read no item that no digest vouches for (`Memo.unvouched?`).

A build whose compiles record their answers too (`UsageContext.fullTrace`, for tests and measurements) also compares
them: the compile records the answer it saw, from its environment, and Lake computes it from the closure's contribution
records. A difference is a fault in one of the two definitions or in a record, so the entry is not written, and the
difference is a `selfCheck` record with rule `selfCheckMiss`. The comparison checks only the answers that the trace
recorded, each computed on both sides by the one definition they share. A question the compile never recorded, or one
whose definition does not describe what the compile read, agrees on both sides; the comparison of a keep's outputs with a
fresh compile's (the fault suite's clean build, the sampled recompile, the clean rebuild of merged commits) is what
catches those.
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/-- The self-check of one compile: how many answers it compared, each question whose recorded answer differs from
the computed one, with both, the modules its loader found through the search path, and the closure it was built against
with its list, which the compile's entry names. -/
public structure SelfCheck where
  module : Name
  checked : Nat
  misses : Array (Question × Answer × Answer)
  searchLoads : Array Name := #[]
  closure? : Option (Closure × ClosureList) := none

public def SelfCheck.ok (s : SelfCheck) : Bool := s.misses.isEmpty && s.searchLoads.isEmpty

/-- Compares each answer `trace` recorded with the answer the closure's records give (`answerer`), digest for digest:
the check is whether the two evaluations agree. The unvouched marker is a miss on either side and on both: a compile that
read such an item gets no entry before this (`Memo.unvouched?`). Only a compile without flags is compared so: one with a
flag is kept by no decision, and its trace may hold the marker for what the flag names. -/
public def SelfCheck.compare (trace : Trace) (answerer : Answerer) : BaseIO SelfCheck := do
  let mut misses := #[]
  for (q, d) in trace.questions do
    let now ← answerer.answer q
    unless now.digest == d && (d != unvouchedDigest || !trace.flags.isEmpty) do
      misses := misses.push (q, Answer.ofDigest d, now)
  return {module := trace.module, checked := trace.questions.size, misses}

/-- `c` with the fault `plant` in the header of its first module that `c.telling?` leaves out. -/
def Closure.planted (c : Closure) (plant : DeltaPlant) (asked : Asked) : Closure := Id.run do
  let told : Std.HashSet Name := (c.telling?.map (·.modules)).getD c.modules |>.foldl (init := {}) (·.insert ·.name)
  let some i := c.modules.findIdx? (!told.contains ·.name) | return c
  let edit (h : ContribHead) : ContribHead := match plant with
    | .untoldName => {h with module := .str h.module "planted"}
    | .untoldIncomplete => {h with complete := false}
    | .untoldSealed => {h with sealedRead := true, sealedReaders := #[`planted]}
    | .untoldUnvouched => {h with moduleDigest := h.moduleDigest.map fun (v, _) => (v, unvouchedDigest)}
    | .untoldUnsearched => {h with unsearched := .ofNames asked.keys.searchedMaps}
    | _ => h
  return {c with modules := c.modules.modify i fun cm => {cm with loaded.head := edit cm.loaded.head}}

/-- Plants a `clean` fault: the first record of the libraries that `spec` loads gets a header, in `memo` alone, that can
refuse a compile, and is taken for clean. -/
def Memo.plantClean (memo : Memo) (spec : CompileSpec) (plant : DeltaPlant) : ExceptT Reason IO Unit := do
  let some (m, record, sha256) := (spec.natives.flatMap (·.modules))[0]? | return
  let edit? : Option (ContribHead → ContribHead) := match plant with
    | .cleanIncomplete => some fun h => {h with complete := false}
    | .cleanSealed => some fun h => {h with sealedRead := true, sealedReaders := #[`planted]}
    | .cleanOpens => some fun h => {h with
      imports := h.imports.push {module := Lean.sealedDataModules[0]!, importAll := true}}
    | _ => none
  let some edit := edit? | return
  let l ← memo.loadContrib record
  memo.heads.modify (·.insert l.sha256.hex (edit l.head))
  memo.cleanNatives.modify (·.insert sha256.hex m)

/--
Compares, for tests alone (`DeltaOpts.check`), each step of a self-check that leaves a module out with the same step over
every module: both pass, or both refuse with one rule, module and text. A step passes over a module that it should not
leave out where this compile asks nothing that shows it, so each module that is left out is also tested here, against its
header. The first difference is kept in `Memo.compared`: a store entry's own error fails no build
(`Lake.Module.writeEntryBehind`). A record of a loaded library that is replaced during the build is a difference.
`plant` is a control's defect.
-/
def SelfCheck.compareForms (spec : CompileSpec) (store : Store) (adm : Admission) (closure : Closure) (asked : Asked)
    (files : DecideFiles) (consumerStrict : Bool) (plant : DeltaPlant) : IO Unit := do
  let fault (what : String) : IO Unit := store.memo.compared.modify fun c =>
    {c with fault? := c.fault? <|> some s!"LAKE_USAGE_DELTA_CHECK: {spec.module}: the self-check leaves out what it has to \
      look at: {what}"}
  let same (step : String) (every some' : Except Reason Unit) : IO Unit := do
    let text : Except Reason Unit → String
      | .ok () => "no refusal"
      | .error r => s!"{r.rule.label}, {r.provider?.getD .anonymous}, {r.render}"
    if text every != text some' then
      fault s!"{step} gives {text some'}, and over every module {text every}"
  -- what a record that is left out must not say, whoever loads the module
  let quiet (m : Name) (head : ContribHead) : IO Unit := do
    if head.module != m then fault s!"the record of {m} is {head.module}'s"
    if !head.complete then fault s!"the record of {m} is incomplete"
    if head.sealedRead then fault s!"the compile of {m} read past the seal"
  if let some telling := closure.telling? then
    let closure := closure.planted plant asked
    let searched := asked.keys.searchedMaps
    let short := !searched.any (telling.unsearched.contains ·.hash)
    let mut told := 0
    for cm in closure.modules do
      if telling.modules[told]?.any (·.name == cm.name) then
        told := told + 1
        continue
      let head := cm.loaded.head
      if cm.place?.isNone then fault s!"{cm.name} is no module of the toolchain's table"
      quiet cm.name head
      if cm.views.any fun v => head.moduleDigest? v == some unvouchedDigest then
        fault s!"no digest vouches for a view of {cm.name}"
      if short then
        if let some x := searched.find? (head.unsearched.contains ·.hash) then
          fault s!"the record of {cm.name} answers no search of {x}"
    if told != telling.modules.size then
      fault s!"{telling.modules.size} modules, of which {told} in the closure's order"
    same "checkClosure" (← (checkClosure spec store adm closure files consumerStrict false).run)
      (← (checkClosure spec store adm closure files consumerStrict false (some telling.modules)).run)
    let refusal (x : Except Reason (Option Reason)) : Except Reason Unit := x.bind fun r? => r?.elim (.ok ()) .error
    same "unvouched?" (refusal (← (store.memo.unvouched? closure asked).run))
      (refusal (← (store.memo.unvouched? closure asked (some telling)).run))
    let left := closure.modules.size - telling.modules.size
    store.memo.compared.modify fun c => {c with
      tabled := c.tabled + 1, untold := c.untold + left, unsearched := c.unsearched + if short then left else 0
      short := c.short + if short then 1 else 0}
  discard <| (store.memo.plantClean spec plant).run
  let clean ← store.memo.cleanNatives.get
  let mut natives := 0
  for f in spec.natives do
    for (m, record, sha256) in f.modules do
      unless clean.find? sha256.hex == some m do continue
      natives := natives + 1
      match ← (store.memo.loadContrib record).run with
      | .error r => fault s!"the record of {m}: {r.render}"
      | .ok l =>
        if l.sha256 != sha256 then fault s!"{record} is another record of {m} than the build's"
        quiet m l.head
        if let some i := l.head.imports.find? (·.importAll) then fault s!"{m} opens {i.module} with `import all`"
  same "checkNatives" (← (checkNatives spec store closure consumerStrict).run)
    (← (checkNatives spec store closure consumerStrict (once := true)).run)
  store.memo.compared.modify fun c => {c with checks := c.checks + 1, natives := c.natives + natives}

/--
The self-check of a fresh compile of `spec` that wrote the key record `asked`, has the file checks `checks` and loaded
`searchLoads` through the search path, over the closure `decide` would read for it, against the toolchain's admission as
a decision is (`admission`); with `bindFiles`, the closure's parts too, their digests from `files` (`checkClosure`). A
toolchain that is not admitted, a closure or a loaded library whose records do not bind, a load that the setup does not
name and an item that no digest vouches for are reasons not to write the entry (`.error`). The answers of `trace?` are
compared. Without `bindFiles`, the check goes over the modules that `Closure.telling?` names, takes each workspace
module's record by the SHA-256 its producer recorded (`producedContribSource`), and looks at the record of a library's
module once a build (`checkNatives`). `delta` can ask for its comparison with the check that looks at every module
(`SelfCheck.compareForms`).
-/
public def SelfCheck.run (admission : Except (FilePath × String) Admission) (spec : CompileSpec) (store : Store)
    (asked : Asked) (checks : Array ReadCheck) (searchLoads : Array Name) (trace? : Option Trace := none)
    (files : DecideFiles := .disk) (bindFiles := true) (delta : DeltaOpts := {}) : IO (Except Reason SelfCheck) := do
  let adm ← match Admission.check admission spec.toolchainRoot with
    | .ok adm => pure adm
    | .error reason => return .error reason
  let failure ← IO.mkRef none
  let seen ← IO.mkRef ({} : Std.HashMap Name LoadedContrib)
  let contrib (spec : CompileSpec) : ContribSource :=
    ContribSource.once (if bindFiles then contribSource spec store failure files
      else producedContribSource spec store failure files) seen
  let (spec, closure) ← match ← (spec.closure store.memo adm.root adm.exact? contrib).toBaseIO with
    | .ok r => pure r
    | .error e => return .error ((← failure.get).getD {rule := .binding, detail := toString e})
  let consumerStrict ← mayBeStrict spec
  let telling? := if bindFiles then none else closure.telling?
  if delta.check && !bindFiles then
    SelfCheck.compareForms spec store adm closure asked files consumerStrict delta.plant
  let checked ← (checkClosure spec store adm closure files consumerStrict bindFiles (telling?.map (·.modules))).run
  if let .error r := checked then return .error r
  if let some r := loadsRefusal? "this compile" spec (store.readRoots spec) checks then return .error r
  if let .error r ← (checkNatives spec store closure consumerStrict (once := !bindFiles)).run then return .error r
  match ← (store.memo.unvouched? closure asked telling?).run with
  | .error r | .ok (some r) => return .error r
  | .ok none => pure ()
  let mut check : SelfCheck := {module := spec.module, checked := 0, misses := #[]}
  if let some trace := trace? then
    let records ← match ← (store.memo.wholeClosure closure).run with
      | .ok records => pure records
      | .error reason => return .error reason
    check ← SelfCheck.compare trace <|
      ← Answerer.ofClosure closure records spec.toolchainGithash store.memo adm.exact?
  return .ok {check with searchLoads, closure? := some (closure, closure.list (closure.outside? adm.exact?))}

/-- The record of a self-check that found a difference, a diagnostic and no decision (`record: selfCheck`, no verdict):
rule `selfCheckMiss`, its first question with the recorded (`old`) and the computed (`new`) answer, or, for a compile
that loaded through the search path, the question `searchLoads` with the first such module as `new`; `none` if it found
neither. -/
public def SelfCheck.record? (s : SelfCheck) (spec : CompileSpec) : Option DecisionRecord :=
  let base : DecisionRecord := {
    record := .selfCheck, module := s.module, identity := some (compileIdentity spec), verdict := none
    rule := some .selfCheckMiss, questions := s.checked }
  match s.misses[0]?, s.searchLoads[0]? with
  | some (q, recorded, computed), _ => some {base with
      question := some q.render, old := some recorded.text, new := some computed.text, provider := computed.provider?}
  | none, some m => some {base with question := some "searchLoads", old := some "none", new := some m.toString}
  | none, none => none

/-- The record of a self-check whose own closure check (C5 steps 3 and 4) refused the compile's closure (`r`, a closure
rule): a `selfCheck` record with that rule and the closure module it names as `provider`, no question and no verdict;
`none` for a reason that is no closure rule (an unadmitted toolchain, which the decision already reported). With the
lookup first, a first build's closure fault shows only here. -/
public def SelfCheck.closureRecord? (spec : CompileSpec) (r : Reason) : Option DecisionRecord :=
  if r.rule.isClosure then
    some {
      record := .selfCheck
      module := spec.module
      identity := some (compileIdentity spec)
      verdict := none
      rule := some r.rule
      provider := r.provider? }
  else none

end Lake.Usage
