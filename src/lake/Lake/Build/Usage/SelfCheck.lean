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
  for the import has a read record that is not known (`ReadVerdict.checkImports`), so it gets no entry.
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

/--
The self-check of a fresh compile of `spec` that wrote the key record `asked`, has the file checks `checks` and loaded
`searchLoads` through the search path, over the closure `decide` would read for it, against the toolchain's admission as
a decision is (`admission`); with `bindFiles`, the closure's parts too, their digests from `files` (`checkClosure`). A
toolchain that is not admitted, a closure or a loaded library whose records do not bind, a load that the setup does not
name and an item that no digest vouches for are reasons not to write the entry (`.error`). The answers of `trace?` are
compared.
-/
public def SelfCheck.run (admission : Except (FilePath × String) Admission) (spec : CompileSpec) (store : Store)
    (asked : Asked) (checks : Array ReadCheck) (searchLoads : Array Name) (trace? : Option Trace := none)
    (files : DecideFiles := .disk) (bindFiles := true) : IO (Except Reason SelfCheck) := do
  let adm ← match Admission.check admission spec.toolchainRoot with
    | .ok adm => pure adm
    | .error reason => return .error reason
  let failure ← IO.mkRef none
  let seen ← IO.mkRef ({} : Std.HashMap Name LoadedContrib)
  spec.preload store adm
  -- The memo as the preload left it, read once for the whole closure rather than once for each module (`Memo.view`).
  let view ← store.memo.view
  let contrib (spec : CompileSpec) : ContribSource :=
    ContribSource.once (contribSource spec store failure files (view? := some view)) seen
  let (spec, closure) ← match ← (spec.closure store.memo adm.root adm.exact? contrib).toBaseIO with
    | .ok r => pure r
    | .error e => return .error ((← failure.get).getD {rule := .binding, detail := toString e})
  let consumerStrict ← mayBeStrict spec
  if let .error r ← (checkClosure spec store adm closure files consumerStrict bindFiles).run then return .error r
  if let some r := loadsRefusal? "this compile" spec (store.readRoots spec) checks then return .error r
  if let .error r ← (checkNatives spec store closure consumerStrict).run then return .error r
  match ← (store.memo.unvouched? closure asked).run with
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
