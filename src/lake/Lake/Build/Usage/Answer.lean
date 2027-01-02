/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Util.ModuleUsage.Question
public import Lean.Util.ModuleUsage.Contrib
public import Lean.Util.ModuleUsage.Trace
public import Lake.Build.Usage.Closure
public import Lake.Build.Usage.Store
import Init.Data.Array.QSort.Basic

/-!
# Answers from contribution records

Lake answers each recorded question from the closure's `.qcontrib` records, never from an `.olean` (D8). One
definition per answer kind is shared with the compile's writer: what a module holds under a question in one of its
views (`Contrib.items`, `Contrib.initsItem?`) and how the holders fold into an answer (`Question.combine`,
`Question.closureAnswer`), so that the self-check compares like with like.

A question's selector, the accessor class its read went through, chooses each closure module's view first (C1 R6):
`publicConst` the public constants, which only modules with an exported import give; `privateConst`, `provider` and
`loaded` the view the loader builds the module's constants and extension arrays from; `ir` the view its IR comes from.
Then the module's item under the question's key in that view alone counts: a view without the key gives nothing (R2),
and no other view's item stands in for it. The holders fold in the closure's import order (R3: only their relative
order counts). The build keeps one index from item key to holders over every record view it has read (`Memo.index`);
a decision filters it by its closure (the module, the record it reads, the view the selector chooses) and memoizes its
answers.
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/-- An answer: its digest, which alone is compared, and what people read. -/
public structure Answer where
  digest : Digest
  /-- The answer as a reason prints it, made only when a reason or a record prints it (`Answer.text`): a decision and
  a self-check compute thousands of answers and print at most one. -/
  textThunk : Thunk String
  /-- The module that gives this answer, if one does. -/
  provider? : Option Name := none
  /-- For a `const` or `resolve` question, why its name's declarers are ambiguous (`ambiguousIn`):
  a decision whose trace asks such a question compiles, whatever the digests say. -/
  ambiguous? : Option String := none

/-- The answer as a reason prints it. -/
public def Answer.text (a : Answer) : String := a.textThunk.get

/-- `d` as people read it when nothing else is known of it: `absent`, or its hex. -/
public def Answer.ofDigest (d : Digest) : Answer :=
  {digest := d, textThunk := Thunk.mk fun _ => if d == Digest.absent then "absent" else d.hex}

/-- Whether a current answer holds a recorded one. The unvouched marker never holds, on either side. -/
public def Answer.holds (now : Answer) (recorded : Digest) : Bool := now.digest.vouchedEq recorded

/-- An answer this Lake cannot compute: it holds no recorded answer. -/
public def Answer.unanswered (why : String) : Answer :=
  {digest := unvouchedDigest, textThunk := Thunk.mk fun _ => s!"unanswered ({why})"}

/-- A closure module's whole `EffectiveImport` as people read it (C1 row 19): each modifier that holds, then its IR
phases, such as `exported, data, IR, runtime`. -/
public def entryText (e : ClosureEntry) : String :=
  let flags := (if e.importAll then ["all"] else []) ++ (if e.isExported then ["exported"] else []) ++
    (if e.isMeta then ["meta"] else []) ++ (if e.hasData then ["data"] else []) ++ (if e.hasIR then ["IR"] else [])
  let phases := match e.irPhases with | .runtime => "runtime" | .comptime => "comptime" | .all => "all phases"
  ", ".intercalate (flags ++ [phases])

/-- The `EffectiveImport` of module `m` whose `module` answer (`Answer.closureEntry`) is `d`, found among every
combination of its fields (96); `none` when none gives `d`, such as an answer with another digest mixed in
(`Answer.mixOutside`). -/
public def entryOfAnswer? (m : Name) (d : Digest) : Option ClosureEntry := Id.run do
  for importAll in [false, true] do
    for isExported in [false, true] do
      for isMeta in [false, true] do
        for hasData in [false, true] do
          for hasIR in [false, true] do
            for irPhases in [IRPhases.runtime, .comptime, .all] do
              let e : ClosureEntry := {module := m, importAll, isExported, isMeta, irPhases, hasData, hasIR}
              if Lean.ModuleUsage.Answer.closureEntry e == d then return some e
  return none

/-- A recorded answer `d` to `q` as people read it: for a `module` question, the `EffectiveImport` it answers
(`entryOfAnswer?`), so that a reason names the modifier that changed; else `Answer.ofDigest`. -/
public def Answer.ofRecorded (q : Question) (d : Digest) : Answer :=
  if q.kind != .module || d == Digest.absent then Answer.ofDigest d else
    {digest := d, textThunk := Thunk.mk fun _ =>
      match entryOfAnswer? q.names[0]! d with
      | some e => s!"({entryText e})"
      | none => (Answer.ofDigest d).text}

/-- Whether `cm` runs the initializers of its non-`meta` declarations (`runInitAttrForMod`'s `initRuntime`). -/
public def ClosureModule.initRuntime (cm : ClosureModule) (inServer : Bool) : Bool :=
  inServer || cm.irPhases != .runtime

/-- The eight items keys, by view tag and whether the import is exported (`itemsKey`). A decision names the keys of
every closure module, so the strings are made once for the process, not once per module and decision. -/
def itemsKeys : Array String := Id.run do
  let mut out := #[]
  for t in [0, 1, 2, 3] do
    for e in [false, true] do out := out.push s!"{t}:{e}"
  return out

/-- The thirty-two `inits` keys, by loaded view tag, IR view tag and whether the initializers run (`initsKey`). -/
def initsKeys : Array String := Id.run do
  let mut out := #[]
  for l in [0, 1, 2, 3] do
    for i in [0, 1, 2, 3] do
      for r in [false, true] do out := out.push s!"inits:{l}:{i}:{r}"
  return out

/-- How the index names the items of a record at view `v` for an importer whose import of it is exported or not. -/
public def itemsKey (v : View) (isExported : Bool) : String :=
  itemsKeys[v.tag.toNat * 2 + (if isExported then 1 else 0)]!

/-- How the index names a record's `inits` item for its loaded view, its IR view and whether all of its initializers
run; it holds none where they do not (`Answerer.gatedInits?`). -/
def initsKey (loaded irView : View) (initRuntime : Bool) : String :=
  initsKeys[(loaded.tag.toNat * 4 + irView.tag.toNat) * 2 + (if initRuntime then 1 else 0)]!

/-- One closure module's names in the index, made once per closure (`ModuleKeys.of`), where an answer's holders and
the closure's indexing made them for every question and every contributor: its record's SHA-256 as hex, the items key
of each view for its import (`itemsKey`), and its `inits` item's key (`initsKey`). -/
public structure ModuleKeys where
  hex : String
  plain : String
  exported : String
  priv : String
  ir : String
  inits : String
  deriving Inhabited

public def ModuleKeys.of (cm : ClosureModule) (inServer : Bool) : ModuleKeys where
  hex := cm.loaded.sha256.hex
  plain := itemsKey .plain cm.isExported
  exported := itemsKey .exported cm.isExported
  priv := itemsKey .private cm.isExported
  ir := itemsKey .ir cm.isExported
  inits := initsKey cm.loadedView cm.irView (cm.initRuntime inServer)

/-- The items key of view `v` (`itemsKey v` for the module's import). -/
public def ModuleKeys.view (k : ModuleKeys) : View → String
  | .plain => k.plain | .exported => k.exported | .private => k.priv | .ir => k.ir

/-- The index's name for the item the module of `k`, `cm`, gives to `q`, or `none` when it gives `q` nothing. -/
public def ModuleKeys.keyFor (k : ModuleKeys) (cm : ClosureModule) (q : Question) : Option String :=
  if q.kind == .inits && q.selector == .ir then some k.inits else (cm.viewFor q.selector).map k.view

/-- The question whose holders are a name's declarers, each through its loaded view. -/
def declarerQuestion (n : Name) : Question :=
  {kind := .const, names := #[n], selector := .loaded, field := .exact}

/--
Adds one record view's items to the index, once per record and view, in one update of each shared map. The view's
items (`items ()`) are made only when the view is not indexed yet, and under the memo's index lock, so one job of the
build makes them: every decision and self-check of a build indexes its closure again, and making the items of every
record of `Lean`'s closure (about 3.2 million) took about 20 s per module job, made again by each job that started
before the index existed. The check that the view is not indexed yet and its insertion hold the lock too: without it,
two jobs that index one view at once both added it (each contributor twice, so an ordered answer changed with the jobs'
timing), and a job that skipped a view another job was adding answered from a part of it.

The shared maps are read without the lock (`Answerer.holders`, the check above), so each update reads its map, folds
into it and stores the result (`get`, then `set`), the lock keeping out every other writer. `IO.Ref.modify` takes the
map out of its reference for the whole fold, and every read meanwhile spins in `lean_st_ref_get` until it is back: in a
cold build of MachCSL.WpMmodeBranch, 48 self-checks answered at once, each for 40-50 s, while views were indexed.
-/
def Memo.indexItems (m : Memo) (record : Contrib) (contrib key : String) (items : Unit → Array (Question × Digest))
    (view? : Option View := none) : BaseIO Unit := do
  let slot := s!"{contrib}:{key}"
  -- A view that is indexed stays indexed, so a hit without the lock is final
  if (← m.indexed.get).contains slot then return
  m.indexLock.atomically (m := BaseIO) do
    if (← m.indexed.get).contains slot then return
    let added := contributorsOf record contrib key view? (items ())
    let (dups, idx) := added.foldl (init := (#[], ← m.index.get)) fun (dups, idx) (q, c) =>
      let cs := ((idx.find? q).getD #[]).push c
      let dups := match q.kind == .const && q.field == .exact && declaredByTwoModules cs, q.names[0]? with
        | true, some n => dups.push n
        | _, _ => dups
      (dups, idx.insert q cs)
    m.index.set idx
    unless dups.isEmpty do
      let s ← m.duplicated.get
      m.duplicated.set (dups.foldl (·.insert ·) s)
    let s ← m.indexed.get
    m.indexed.set (s.insert slot)

/--
Adds each closure module's record (`records`, in the closure's order) to the build's index, at every view a selector
can choose for it here (its loaded view, its public view when its import is exported, its IR view, and its `inits`
item), and notes each name that two modules' views declare (`Memo.duplicated`), so that `importConflicts` looks at
those names alone.
-/
def Memo.indexClosure (m : Memo) (c : Closure) (records : Array Contrib) (keys : Array ModuleKeys) :
    BaseIO Unit := do
  for cm in c.modules, contrib in records, k in keys do
    m.indexItems contrib k.hex (k.view cm.loadedView) (fun _ => contrib.items cm.loadedView cm.isExported)
      cm.loadedView
    if let some v := cm.viewFor .publicConst then
      m.indexItems contrib k.hex (k.view v) (fun _ => contrib.items v cm.isExported) v
    m.indexItems contrib k.hex (k.view cm.irView) (fun _ => contrib.items cm.irView cm.isExported) cm.irView
    if cm.initRuntime c.inServer then
      m.indexItems contrib k.hex k.inits (fun _ =>
        (contrib.initsItem? cm.loadedView cm.irView).toArray.map fun d =>
          (({kind := .inits} : Question).itemKey, d))

/-- The closure's `Answer.outside` digest (C1 R2): its toolchain modules (origin `toolchain`) outside the compiler's
identity (`isCompilerModule`) that the toolchain's manifest (`exact?`) lists, in import order, each with its row
(`outsideRow?`: the exact SHA-256 the manifest lists for each of its parts and for its contribution record).
`checkClosure` refuses a closure with a toolchain module the manifest does not list, so no decided closure leaves one
out. -/
public def Closure.outside? (c : Closure) (exact? : String → Option String) : Option Digest :=
  Lean.ModuleUsage.Answer.outside <| c.modules.filterMap fun cm => do
    guard (cm.origin == .toolchain && !isCompilerModule cm.name)
    outsideRow? exact? cm.name

/-- The closure as `Question.closureAnswer` reads it: each module's `EffectiveImport`, in import order. -/
public def Closure.entries (c : Closure) : Array ClosureEntry := c.modules.map (·.entry)

/-- What answers questions over one closure, from the whole record of each of its modules. No decision of a build makes
one: only the tests' switches do (`DeltaOpts`), which compare the comparison's verdicts with the answers. -/
public structure Answerer where
  closure : Closure
  /-- Each module's record, in the closure's order. -/
  records : Array Contrib
  /-- The build githash the compile would read (COMPILE.json's `toolchain_githash`), for `toolchainInfo`. -/
  githash : String
  memo : Memo
  answers : IO.Ref (Std.HashMap Question Answer)
  /-- The closure's `Closure.outside?`, which every answer mixes. -/
  outside? : Option Digest
  /-- Each closure module's names in the index, in the closure's order, with the closure's records indexed under them;
  `none` until the first answer (`Answerer.keys`). A decision that answers nothing, because the delta takes every
  question of its entry as unchanged, neither names nor indexes the thousands of records of its closure. -/
  named : IO.Ref (Option (Array ModuleKeys))
  /-- The closure's entries (`Closure.entries`), made by the first question that the closure itself answers and once: a
  trace asks hundreds of those, and the array is as long as the closure. -/
  entries : Thunk (Array ClosureEntry)

/-- The answerer of closure `c`, whose modules have the records `records`, and whose toolchain's manifest lists the
exact SHA-256 `exact?` of each file. -/
public def Answerer.ofClosure (c : Closure) (records : Array Contrib) (githash : String) (memo : Memo)
    (exact? : String → Option String) : BaseIO Answerer := do
  return {
    closure := c, records, githash, memo, answers := ← IO.mkRef {}, outside? := c.outside? exact?
    named := ← IO.mkRef none
    entries := Thunk.mk fun _ => c.entries }

/-- This closure's modules named for the index, with their records indexed (`Memo.indexClosure`), done on the first
answer and once. Every name a closure of this answerer's needs is counted before any answer of it is given, so a
closure another decision did not index changes no answer of this one (`Answerer.importConflicts` keeps only the names
its own closure declares twice). -/
def Answerer.keys (a : Answerer) : BaseIO (Array ModuleKeys) := do
  if let some keys ← a.named.get then return keys
  let keys := a.closure.modules.map (ModuleKeys.of · a.closure.inServer)
  a.memo.indexClosure a.closure a.records keys
  a.named.set (some keys)
  return keys

/-- The holders of an item under `q` in closure `c`, whose modules are named `keys` in `index`, each through the view
`q`'s selector chooses, in import order, each with the kinds byte the index keeps for it (`Contributor.kinds`). Where `q`
asks for the provider of a name (`asksProvider`), a module also holds what its `ir` view does, after its loaded view's;
for one name (`resolve`) only where the loaded view does not list it. -/
def holdersIn (c : Closure) (keys : Array ModuleKeys) (index : PersistentHashMap Question (Array Contributor))
    (q : Question) : Array (Name × UInt8 × Digest) := Id.run do
  let some cs := index.find? q.itemKey | return #[]
  let held := cs.filterMap fun x => do
    let i ← c.position[x.module]?
    let cm ← c.modules[i]?
    let k ← keys[i]?
    let ofIR := k.keyFor cm q != some x.view
    guard (k.hex == x.contrib && (!ofIR || (asksProvider q.kind q.selector && k.view cm.irView == x.view)))
    return (i, ofIR, x.module, x.kinds, x.digest)
  let held := if held.size ≥ 2 then held.qsort (fun x y => x.1 < y.1 || (x.1 == y.1 && !x.2.1 && y.2.1)) else held
  let mut out := #[]
  let mut last? : Option Nat := none
  for (i, ofIR, m, kinds, d) in held do
    unless ofIR && q.kind == .resolve && last? == some i do out := out.push (m, kinds, d)
    last? := some i
  return out

/-- `holdersIn` of this closure. -/
def Answerer.holdersKinds (a : Answerer) (q : Question) : BaseIO (Array (Name × UInt8 × Digest)) := do
  let keys ← a.keys
  return holdersIn a.closure keys (← a.memo.index.get) q

/-- The holders of an item under `q` in this closure (`holdersKinds`), without their kinds. -/
def Answerer.holders (a : Answerer) (q : Question) : BaseIO (Array (Name × Digest)) := do
  return (← a.holdersKinds q).map fun (m, _, d) => (m, d)

/--
The ambiguous-declarer rule (r27.2, until the compiler's own answer names both declarers) over the holders `held` of
name `n`'s `resolve` key through a question's selector, each with its kinds byte (`ItemReads.declarers?`): why the
name's declarers in this closure are ambiguous, one module listing it with the kernel bit and another only as compiled
code (an IR-only declaration, or a name the compiler made, such as `foo._redArg`). With one kernel declarer
such a question's answer is the first declarer's of either kind, while the kernel reads the one with the kernel bit, so a
change to the kernel declaration can leave the answer as it was (`usageCutoffCompiled` `kern_body` and
`collide_after`). `none` for a name that only compiled-only rows, or only kernel rows, declare.
-/
def ambiguousIn (n : Name) (held : Array (Name × UInt8 × Digest)) : Option String := do
  let (kernel, _, _) ← held.find? fun (_, k, _) => k &&& 1 != 0
  let (compiled, _, _) ← held.find? fun (_, k, _) => k &&& 1 == 0 && k &&& 2 != 0
  return s!"{n}: {kernel} declares it for the kernel, {compiled} only as compiled code"

/-- The keys an item question's answer reads (`reads`): its own, and for some kinds a `resolve` key that another part
of the answer reads. -/
public structure ItemReads where
  /-- The question's own key: the holders `Question.combine` folds. -/
  item : Question
  /-- An `entry` question of any field but `providers` (C1 row 4): the `resolve` key of its key's name through `provider`,
  whose first holder is the declaring module, the one `getModuleHandleFor?` gives the compile, whose entries alone
  count. -/
  declarer? : Option Question := none
  /-- An `entry` question of field `mapFind` or `mapContains`: the key that the declaring module holds if its record does
  not answer searches of the extension's array (`mapSupportKey`); the question is then unanswered, whatever the other
  keys give, so that a declaration the record says nothing of is not taken as absent. -/
  support? : Option Question := none
  /-- A `const` or `resolve` question: its name's `resolve` key through its own selector, whose holders' kinds the
  ambiguous-declarer rule reads (`ambiguousIn`). -/
  declarers? : Option Question := none

/--
What the answer to a question reads of a closure besides its entries (`Closure.entries`), its `outside` digest and the
build's githash, which any answer may read: nothing more (`closure`), the holders of a few keys (`items`), or every
record (`everything`). The full answerer reads holders only through it (`Answerer.compute`), and the delta takes a
question as unchanged when no key it reads changed, so one table serves both and a kind cannot be forgotten in one of
them.
-/
public inductive Reads where
  | closure
  | items (r : ItemReads)
  | everything

/-- The keys that `r` reads, each a question whose holders it reads (`Answerer.holders`); none for `closure` and
`everything`. -/
public def Reads.keys : Reads → Array Question
  | .items r => #[r.item] ++ r.declarer?.toArray ++ r.support?.toArray ++ r.declarers?.toArray
  | _ => #[]

/-- What the answer to `q` reads (`Reads`): `importConflicts` every record (it compares every duplicated kernel name's
declarations), and `inits` too (which module first lists a gated initializer's name decides whether it ran, and the
question does not name it: `Answerer.gatedInits?`); `toolchainInfo` and the kinds `Question.closureAnswer` answers
from the closure's entries nothing more, nor does an item question with no selector, which is never answered; every
other kind its items (`ItemReads`). -/
public def reads (q : Question) : Reads :=
  match q.kind with
  | .importConflicts => .everything
  | .toolchainInfo => .closure
  | k =>
    if k.ofClosure || q.selector == .closure then .closure
    else if k == .inits then .everything
    else .items {
      item := q
      declarer? := if k == .entry && q.field != .providers then
        some {kind := .resolve, names := #[q.names[1]!], selector := .provider} else none
      support? := if k == .entry && (q.field == .mapFind || q.field == .mapContains) then
        some {mapSupportKey q.names[0]! with selector := q.selector} else none
      declarers? := if k == .const || k == .resolve then
        q.names[0]?.map fun n => {kind := .resolve, names := #[n], selector := q.selector} else none }

/-- The `inits` item of `cm`, imported for `runtime` only: its initializers that ran are those the phases of their
declarations allow (`Lean.getIRPhases`), which the first module of the closure that lists the declaration gives. The
first whose record lists it decides here: `cm` by its row's own mark; another module by its effective phases, unless
they are `runtime` too: then only its mark of the name could, which no record holds, and the item is unvouched, as it
is when no record lists the name. Computed per closure, and kept under no record. -/
def Answerer.gatedInits? (a : Answerer) (cm : ClosureModule) (record : Contrib) : BaseIO (Option Digest) := do
  let rows ← (record.initsRows cm.loadedView cm.irView).mapM fun (n, f, dn, df, isMeta) => do
    let held ← a.holders {kind := .resolve, names := #[n], selector := .provider}
    let ran? := (held[0]?.bind (a.closure.find? ·.1)).bind fun p =>
      if p.name == cm.name then some isMeta else if p.irPhases != .runtime then some true else none
    return (n, f, dn, df, ran?)
  return Lean.ModuleUsage.Answer.initsItem? rows

/-- The contributors of `inits` (C1 row 16), in import order: those all of whose initializers run, from the index, and
those whose declarations' phases choose (`gatedInits?`). -/
def Answerer.initsHolders (a : Answerer) (q : Question) : BaseIO (Array (Name × Digest)) := do
  let indexed : Std.HashMap Name Digest := (← a.holders q).foldl (fun m (n, d) => m.insert n d) {}
  let mut held := #[]
  for cm in a.closure.modules, record in a.records do
    if record.inits.isEmpty then continue
    let item? ← if cm.initRuntime a.closure.inServer then pure indexed[cm.name]? else a.gatedInits? cm record
    if let some d := item? then held := held.push (cm.name, d)
  return held

/-- The record of module `m` of the closure. -/
def Answerer.record? (a : Answerer) (m : Name) : Option Contrib := a.closure.position[m]? >>= (a.records[·]?)

/-- Whether the import compares no declarations of `n` (`collectDuplicates` in Lean.ConstTrie, given `covered`): every
closure module that declares `n`, or a name under it, shares one bit. -/
public def Closure.skips (c : Closure) (records : Array Contrib) (covered : Array UInt64) (n : Name) : Bool :=
  let common := c.modules.zipIdx.foldl (init := ~~~(0 : UInt64)) fun common (cm, i) =>
    let holds := records[i]!.consts.any fun r => r.view == cm.loadedView && r.kinds &&& 1 != 0 && n.isPrefixOf r.name
    if holds then common &&& covered[i]! else common
  common != 0

/-- Whether the import refuses the declarations `ds` of one name together, each its kind and its `Merge.key`, in import
order: they are folded with the rule of `subsumesInfo`, and a pair of which neither subsumes the other is a conflict.
`proposition i` says whether the statement of the `i`th is a proposition for the import (`isPropCheap`). -/
public def declarationsConflict (ds : Array (MergeKind × Digest)) (proposition : Nat → Bool) : Bool := Id.run do
  let subsumes (i j : Nat) : Bool := Id.run do
    let (some (k, key), some (k', key')) := (ds[i]?, ds[j]?) | return false
    if k == .other || key != key' then return false
    match k, k' with
    | .thm, .thm | .thm, .axiom => return true
    | .axiom, .axiom | .unsafeAxiom, .unsafeAxiom => return proposition i
    | _, _ => return false
  let mut winner := 0
  for i in [1:ds.size] do
    if subsumes i winner then winner := i
    else unless subsumes winner i do return true
  return false

/-- The names in `names` with declarations that the import refuses together (`declarationsConflict`), each with its
declarers (`declarers`, in import order, each with what the import compares of it). -/
public def conflictsAmong (names : Array Name) (declarers : Name → Array (Name × Merge)) :
    Array (Name × Array (Name × Merge)) :=
  names.filterMap fun n =>
    let ds := declarers n
    -- the statement is a proposition when its head's first declaration here takes just its arguments
    let proposition (i : Nat) : Bool := match ds[i]?.bind (·.2.head?) with
      | some (p, k) => ((declarers p)[0]?.bind (·.2.propArity?)) == some k
      | none => false
    if declarationsConflict (ds.map fun (_, m) => (m.kind, m.key)) proposition then some (n, ds) else none

/-- C1 row 33 (`Answer.importConflicts`): what `checkImportConflicts` finds in this closure, from its records: the
conflicts among the names that two of its modules declare for the kernel (`conflictsAmong`), each in the view this
closure loads, less those that the import skips (`Closure.skips`). -/
def Answerer.importConflicts (a : Answerer) : BaseIO Digest := do
  let c := a.closure
  -- this closure's own records are indexed before the names are read
  let keys ← a.keys
  let index ← a.memo.index.get
  -- the kernel declarers of `n`, `other` where its row does not say what the import compares
  let declarers (n : Name) : Array (Name × Merge) :=
    (holdersIn c keys index (declarerQuestion n)).filterMap fun (m, kinds, _) => do
      guard (kinds &&& 1 != 0)
      let cm ← c.find? m
      return (m, (((← a.record? m).constRow? cm.loadedView n).bind (·.merge?)).getD {})
  let conflicts := conflictsAmong ((← a.memo.duplicated.get).fold (·.push ·) #[]) declarers
  if conflicts.isEmpty then return Lean.ModuleUsage.Answer.importConflicts #[]
  let covered := c.covered
  return Lean.ModuleUsage.Answer.importConflicts <|
    (conflicts.filter fun (n, _) => !c.skips a.records covered n).qsort fun x y => Name.quickLt x.1 y.1

/-- A view as people read it. -/
def viewText : View → String
  | .plain => "plain" | .exported => "exported" | .private => "private" | .ir => "IR only"

/-- What people read for an answer `d` to `q` that module `provider?` gives, in closure `c` of a compile whose build
githash is `githash`, and whose records `record?` gives. It takes these and not the answerer, which an answer's lazy
text would then keep alive through the answerer's own map of answers. -/
def answerText (c : Closure) (record? : Name → Option Contrib) (githash : String) (q : Question) (d : Digest)
    (provider? : Option Name) : String := Id.run do
  if let some label := q.answerLabel? d then return label
  match q.kind, provider? with
  | .resolve, some m =>
    let some cm := c.find? m | return m.toString
    let row (v : View) := (record? m).bind (·.constRow? v q.names[0]!)
    let row? := (cm.viewFor q.selector).bind row <|> if asksProvider q.kind q.selector then row cm.irView else none
    return row?.elim m.toString fun r => s!"{m} ({kindsLabel r.kinds})"
  | .module, _ =>
    return (c.find? q.names[0]!).elim d.hex fun cm => s!"{viewText cm.loadedView} ({entryText cm.entry})"
  | .moduleIdx, _ => return (c.position[q.names[0]!]?).elim d.hex toString
  | .toolchainInfo, _ => return githash
  | _, some m => return s!"{d.hex} ({m})"
  | _, none => return d.hex

/-- Why the declarers of `q`'s name are ambiguous in this closure (`Answer.ambiguous?`), without answering `q`. -/
public def Answerer.ambiguous? (a : Answerer) (q : Question) : BaseIO (Option String) := do
  let .items {declarers? := some d, ..} := reads q | return none
  return ambiguousIn q.names[0]! (← a.holdersKinds d)

/-- The answer to `q` in this closure: every holder it folds comes through `reads q` and nowhere else; an `everything`
question may read any record. -/
def Answerer.compute (a : Answerer) (q : Question) : BaseIO Answer := do
  -- the answer, with the modules that give it (one, or every kernel declarer of a constant that several declare), and
  -- why its declarers are ambiguous
  let (digest, givers, ambiguous?) ← match q.kind, reads q with
    | .importConflicts, _ => pure (← a.importConflicts, #[], none)
    | .toolchainInfo, _ => pure (Lean.ModuleUsage.Answer.toolchainInfo a.githash, #[], none)
    | .inits, .everything =>
      let held ← a.initsHolders q
      pure (Question.combine q (held.map fun (m, d) => (m, 0, d)), (held.extract 0 1).map (·.1), none)
    | _, .items r =>
      let held ← a.holdersKinds r.item
      -- an `entry` question of any field but `providers`: only the declaring module's entries count
      let declaring? ← match r.declarer? with
        | some d => pure <| some ((← a.holders d)[0]?.map (·.1))
        | none => pure none
      let ofDeclarer (held : Array (Name × UInt8 × Digest)) : Array (Name × UInt8 × Digest) := match declaring? with
        | some declarer? => held.filter fun (m, _) => some m == declarer?
        | none => held
      let held := ofDeclarer held
      -- the marker its record holds for an array it answers no search of; no answer that is unvouched holds
      let unsupported ← match r.support? with
        | some s => pure (ofDeclarer (← a.holdersKinds s))
        | none => pure #[]
      let ambiguous? ← a.ambiguous? q
      if let some (m, _, d) := unsupported[0]? then pure (d, #[m], ambiguous?) else
      let kernel := if q.kind == .const then held.filter (·.2.1 &&& 1 != 0) else #[]
      pure (Question.combine q held, (if kernel.size ≥ 2 then kernel else held.extract 0 1).map (·.1), ambiguous?)
    | kind, _ =>
      if kind.ofClosure then pure ((Question.closureAnswer q a.entries.get).getD Digest.absent, #[], none)
      else return Answer.unanswered "an item question with no selector"
  let provider? := if givers.size == 1 then givers[0]? else none
  -- what people read is the answer itself, made only when printed; what is compared is the answer with the closure's
  -- `outside` digest mixed in
  let closure := a.closure
  let records := a.records
  let githash := a.githash
  return {
    digest := Lean.ModuleUsage.Answer.mixOutside digest a.outside?
    provider? := provider?
    textThunk := Thunk.mk fun _ =>
      if givers.size ≥ 2 then s!"{digest.hex} ({", ".intercalate (givers.map toString).toList})"
      else answerText closure (fun m => closure.position[m]? >>= (records[·]?)) githash q digest provider?
    ambiguous? := ambiguous? }

/-- The answer to `q` in this decision's closure, computed once per decision. -/
public def Answerer.answer (a : Answerer) (q : Question) : BaseIO Answer := do
  if let some ans := (← a.answers.get)[q]? then return ans
  let ans ← a.compute q
  a.answers.modify (·.insert q ans)
  return ans

/-- A rule by which the comparison of a decision passes over two holders of a question's key that changed places, where
the question's answer is another one and what the compile read is as it was (`Lake.Usage.PairOrder.unread`). The check
of a decision takes each rule's condition from the whole records (`Answerer.reorderFault?`): it finds a rule used where
its condition fails, not a condition that is too weak. -/
public inductive OrderRule where
  /-- An `inst` question of class `C`: the two holders hold no instance of `C` at one path of the instance tree, the
  view that each gives its item in holds a path of `C`, and neither view holds an instance whose root key names no
  constant (`InstPaths.reached?`). -/
  | instPaths
  deriving BEq, Repr

/-- The rule's name, for people. -/
public def OrderRule.label : OrderRule → String
  | .instPaths => "instPaths"

/-- Why rule `rule` does not hold for `pairs`, holders of `q`'s key in this closure that changed places, each in today's
order; `none` where it holds for every pair. From the whole records of this closure alone. -/
def Answerer.orderRuleFault? (a : Answerer) (rule : OrderRule) (q : Question) (pairs : Array (Name × Name)) :
    Option String := Id.run do
  match rule with
  | .instPaths =>
    unless q.kind == .inst && q.names.size == 1 do
      return some "the rule of the instance paths is for the `inst` question of one class alone"
  let cls := q.names[0]?.getD .anonymous
  -- what the rule compares of a holder, where the view it gives its item in holds it, and what that is called
  let setOf (m : Name) : Option (Std.HashSet (Array UInt64)) := do
    let cm ← a.closure.find? m
    let v ← cm.viewFor q.selector
    let c ← a.record? m
    match rule with
    | .instPaths => (InstPaths.of c).reached? v (hash cls)
  let what := match rule with
    | .instPaths => s!"path of {cls}'s instances"
  -- once per holder
  let mut known : Std.HashMap Name (Option (Std.HashSet (Array UInt64))) := {}
  for (m, n) in pairs do
    for x in [m, n] do
      unless known.contains x do known := known.insert x (setOf x)
    let (some (some x), some (some y)) := (known[m]?, known[n]?)
      | return some s!"{m} and {n} changed places, and the view that one of them gives its item in holds no {what}, \
          or one at the root `*`"
    let (small, large) := if x.size ≤ y.size then (x, y) else (y, x)
    if small.fold (init := false) fun shared k => shared || large.contains k then
      return some s!"{m} and {n} changed places and give one {what}"
  return none

/-- A module of this closure that holds an instance at the root `*` (`InstPaths.rootedIn`) and joined it, or two such
modules that stand in the other order than in the entry's list, with what they did; from the whole records of this
closure and the places of the entry's list alone (`wasAt`). A module that left is not in this closure, and the record
that a module which changed had is not either: the comparison compares those (`Lake.Usage.DeltaPlan.rootMoved`), and not
this check. -/
public def Answerer.rootMoved? (a : Answerer) (wasAt : Std.HashMap Name Nat) : Option String := Id.run do
  -- the module with an instance at the root `*` that stood last in the entry's list of those before this one today
  let mut last : Option (Nat × Name) := none
  for i in [0:a.closure.modules.size] do
    let some cm := a.closure.modules[i]? | continue
    unless (a.records[i]?.map InstPaths.rootedIn).getD true do continue
    let some w := wasAt[cm.name]?
      | return some s!"{cm.name}, which holds an instance at the root `*`, joined the closure"
    if let some (v, m) := last then
      if w < v then
        return some s!"{m} and {cm.name}, which hold instances at the root `*`, changed places"
    if last.all (·.1 < w) then last := some (w, cm.name)
  return none

/--
Why the recorded answer `d` to `q` does not hold for the compile over this closure, where the comparison found that
holders of `q`'s key changed places and its rule `rule` says that the compile's reads are as they were
(`Lake.Usage.PairOrder.unread`); `none` where that is so. `wasAt` gives each module's place in the list of the entry's
closure. It is computed from the whole records of this closure alone, with none of the comparison's steps: today's
holders, put in the order of the entry's list, give `d`, so that their order alone changed; the rule's condition holds
for every two of them whose order is not the one they had (`Answerer.orderRuleFault?`); and for the instance paths, no
module with an instance at the root `*` joined or changed places (`Answerer.rootMoved?`). Only a question whose answer
folds the holders of its own key alone has such a rule.
-/
public def Answerer.reorderFault? (a : Answerer) (q : Question) (rule : OrderRule) (d : Digest)
    (wasAt : Std.HashMap Name Nat) : BaseIO (Option String) := do
  let .items r := reads q | return some "its answer does not fold the holders of one key"
  if r.declarer?.isSome || r.support?.isSome then
    return some "its answer does not fold the holders of its own key alone"
  let held ← a.holdersKinds r.item
  let some placed := held.mapM fun (m, kinds, x) => wasAt[m]?.map (·, m, kinds, x)
    | return some "a module that holds its key is not in the list of the entry's closure"
  let was := placed.qsort (·.1 < ·.1) |>.map (·.2)
  unless (Lean.ModuleUsage.Answer.mixOutside (Question.combine q was) a.outside?).vouchedEq d do
    return some "today's items in the order of the entry's list give another answer: more than their order changed"
  -- `placed` is in today's order: a pair whose places in the entry's list are in the other order changed places
  let mut pairs : Array (Name × Name) := #[]
  for h : i in [0:placed.size] do
    for h' : j in [i + 1:placed.size] do
      if placed[j].1 < placed[i].1 then pairs := pairs.push (placed[i].2.1, placed[j].2.1)
  if let some why := a.orderRuleFault? rule q pairs then return some why
  match rule with
  | .instPaths => return a.rootMoved? wasAt

/-- The first question of `t`'s table (canonical order) whose answer does not hold the one `t` recorded, with the
recorded and the current answer. -/
public def firstChanged (t : Trace) (answer : Question → Answer) : Option (Question × Answer × Answer) :=
  t.questions.findSome? fun (q, d) =>
    let new := answer q
    if new.holds d then none else some (q, Answer.ofRecorded q d, new)

/-- The first question of `t`'s table whose name's declarers are ambiguous (`ambiguousIn`), with why. -/
public def firstAmbiguous (t : Trace) (answer : Question → Answer) : Option (Question × String) :=
  t.questions.findSome? fun (q, _) => (answer q).ambiguous?.map (q, ·)

end Lake.Usage
