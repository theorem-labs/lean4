/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Asked
public import Lake.Build.Usage.Plants

/-!
# The comparison of a decision (C5 step 6)

A compile that records its reads gets an entry, and the entry names the list of the closure it was built against
(`ClosureList`): each module's contribution record and flags, in import order. A later decision of that entry compares
the list with today's closure and answers no question again: for everything that is not as it was, it asks whether the
compile read it, by the entry's key record (`Asked`, `DeltaPlan.moves`). If it did, the module compiles.

A module of both lists with the same flags stays, or it moved: the ones that stay are a longest common subsequence of
the two lists (`stayingModules`). Every other one of the old list left, and every other one of the new list joined; so a
module whose flags changed did both. An answer that reads items is a function of its keys' holders in import order, each
with its name, its kinds and its item (`reads`). Take the modules that left out of the old list one at a time, change
the records of those of both lists, and put the joined ones in: a step moves such an answer only where that module
gives, or gave, another item under one of the keys the question reads, in the view its selector chooses for that module
(`Asked.readers`). What is left is the order. Two modules of which neither moved stand as they stood, so the order of
the holders is the old one unless a holder moved and another holder now stands on its other side (`DeltaPlan.crossed?`).
One kind says more of such a pair (`pairOrder`): the compile reads the instance tree by path, so two holders of an
`inst` question that hold no instance at one path leave what the compile read, though not the answer. A module with
an instance at the root `*` that left, joined, changed or moved moves every `inst` question: the tree gives such an
instance to every lookup, and its module holds no item of the question (`DeltaPlan.rootMoved`). Any other such
question has the answer the compile got. Each search of the compile is one question, or several whose data no one array
mixes, so that the order between the holders of two questions is never read (doc/dev/usage-trace.md, C1; a reader that
takes the order of two modules asks it, `moduleOrder`). The questions that
read more than keys have a rule each:

- those that read the closure's list have the answer they had where that answer, made from the old list, is the one made
  from the new list (`DeltaPlan.listMoves`);
- `toolchainInfo` where today's compile has the githash of the entry's compile;
- `inits` where no module gives other rows of initializers than it did, no module with such rows moved past another one,
  and for no initializer whose module the closure loads for `runtime` alone the declarers of its name changed
  (`Answerer.gatedInits?` reads the first of them);
- `importConflicts`, whose answer is "none" for every compile that ended, where nothing that the import's check reads
  changed, or else where the check, made again from today's records, finds no conflict (`Memo.conflict?`). No rule says
  which names an edit can bring into conflict: a pair that the import never compared, since a direct import had, meets
  when that import drops a line of its own or when any module declares a name under the pair's.

One kind that reads keys has a rule that keeps more: the answer about a namespace is the strongest visibility that a
module gives it, so another holder often leaves it (`DeltaPlan.sameNamespace`).

A decision reads the header of each closure module's record (`LoadedContrib`), and the whole record of a module only
where it changed, joined, left or moved, or where the headers do not settle a name that it declares. The names that two
modules declare come from the headers too, in one table for the build (`NameTable`), made when a comparison first finds
a change.

The differences of the two records of a module that stays are taken once per immutable pair and effective view
(`Memo.viewDiff`) and shared by every reader of that module in the build. A module that left, joined or moved gives all
its items, and the build keeps neither its record nor these (`Memo.wholeOnce`): a decision has a limit for them
(`displacedBytes`), and so have the decisions that a build makes at once (`comparedAtOnce`).

Everything the comparison cannot see compiles: an entry without a readable list, an old record that is not in the store
(or, for a toolchain module, not in the admitted toolchain), another shape, an item that no digest vouches for in a
record that changed, and a question that no rule here names. A compile that read an item that no digest vouches for gets
no entry (`Memo.unvouched?`). Nothing here replaces a check of C5: the admission, the control, the identity, the closure's binding, the entry's runtime, seal and file checks
all run as they did, ahead of the keep they protect.
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/--
Why a module compiles: the rule; for `question`, the question with its recorded and its current answer; for `io`, the
path observed; the module that gives the new answer, or the closure module a closure rule names; and a sentence for
people.
-/
public structure Reason where
  rule : Rule
  question? : Option Question := none
  old? : Option Answer := none
  new? : Option Answer := none
  path? : Option String := none
  provider? : Option Name := none
  detail : String := ""
  deriving Inhabited

/-- The reason as `lake build -v` prints it after `Compiling <M>: `. A changed answer prints as
`<question>: <old> → <new>`, the provider's name with its kind when it gives one (`resolve Demo.helper: absent → N
(def)`); any other rule as `<rule>: <sentence>`. -/
public def Reason.render (r : Reason) : String :=
  match r.rule, r.question?, r.old?, r.new? with
  | .question, some q, some o, some n => s!"{q.render}: {o.text} → {n.text}"
  | .io, _, _, _ => s!"io {r.path?.getD "?"}: {r.detail}"
  | rule, _, _, _ => if r.detail.isEmpty then rule.label else s!"{rule.label}: {r.detail}"

/-! ## The closure's list -/

/-- What chooses how an answer reads closure module `cm`, besides its name and its record's rows, as two bytes: its
effective import (`ClosureModule.entry`), its origin, its record's header kind (which chooses its views, C1 R6), whether
its initializers run, its IR phases and its loaded and IR views. -/
public def ClosureModule.flags (cm : ClosureModule) (inServer : Bool) : UInt16 :=
  let bit (b : Bool) (n : UInt16) : UInt16 := if b then n else 0
  let phases : UInt16 := match cm.irPhases with | .runtime => 0 | .comptime => 1 | .all => 2
  bit cm.importAll 1 + bit cm.isExported 2 + bit cm.isMeta 4 + bit cm.hasData 8 + bit cm.hasIR 16 +
    bit cm.loaded.head.isModule 32 + bit (cm.origin == .toolchain) 64 + bit (cm.initRuntime inServer) 128 +
    (phases + cm.loadedView.tag.toUInt16 * 4 + cm.irView.tag.toUInt16 * 16) * 256

/-- The bit of `ClosureModule.flags` that a toolchain module has. -/
def toolchainFlag : UInt16 := 64

/-- One closure module of a list: its name, its record's SHA-256 and its flags (`ClosureModule.flags`). -/
public structure ListedModule where
  name : Name
  record : Sha256
  flags : UInt16

/-- Everything an answer may read of a closure: its modules in import order, and as one SHA-256, `shape`, what every
answer may read besides them: the closure's `outside` digest (which every answer mixes) and whether the compile runs in
the server. The build's githash is no part of it: the same compiler under another githash keeps every module that did
not ask for it (`toolchainInfo`). -/
public structure ClosureList where
  shape : Sha256
  modules : Array ListedModule

/-- The list of closure `c`, whose `outside` digest is `outside?`. -/
public def Closure.list (c : Closure) (outside? : Option Digest) : ClosureList where
  shape := sha256Bytes s!"outside {outside?.elim "none" (·.hex)}\ninServer {c.inServer}\n".toUTF8
  modules := c.modules.map fun cm => {name := cm.name, record := cm.loaded.sha256, flags := cm.flags c.inServer}

/-! ### The list in the store

A list names no module: a record holds its module's name, and a decision that finds a record it does not know has to
read it anyway. So a module takes 34 bytes: its flags and its record's SHA-256. Of a closure of thousands of modules
most are the toolchain's, and they stand in a few long runs that are the same for almost every module of a workspace.
Each run of at least `runLength` of them is a blob of its own (counted on Daybreak's first commit: a list holds 298
workspace modules on average and names 1.7 runs, so it takes 9.8 KB; 1,500 lists named 6 different runs).

A list is `QLST`, the version, the shape's 32 bytes, then items to the end: the tag 0 and a module, or the tag 1 and a
run's SHA-256. A run is `QRUN`, the version, then modules to the end. -/

def listMagic : ByteArray := "QLST".toUTF8
def runMagic : ByteArray := "QRUN".toUTF8

/-- The version of a list and of a run, one byte. The bytes of another version are no list. -/
def listVersion : UInt8 := 1

/-- The least number of toolchain modules that stand together as a run of their own. -/
def runLength : Nat := 128

/-- The value of the hexadecimal digit `c`, as `Sha256.hex` writes it. -/
def hexValue (c : UInt8) : UInt8 := if c ≤ 57 then c - 48 else c - 87

/-- Appends the 32 bytes of `h`. -/
def pushSha256 (b : ByteArray) (h : Sha256) : ByteArray := Id.run do
  let hex := h.hex.toUTF8
  let mut b := b
  for i in [0:32] do b := b.push (hexValue hex[2 * i]! * 16 + hexValue hex[2 * i + 1]!)
  return b

def pushModule (b : ByteArray) (m : ListedModule) : ByteArray :=
  pushSha256 (b.push (m.flags >>> 8).toUInt8 |>.push m.flags.toUInt8) m.record

/-- The SHA-256 at byte `i` of `b`; `none` where `b` ends before it does. -/
def sha256At? (b : ByteArray) (i : Nat) : Option Sha256 :=
  Sha256.ofBytesAt? b i

/-- The module at byte `i` of `b`: its record's SHA-256 and its flags. -/
def moduleAt? (b : ByteArray) (i : Nat) : Option (Sha256 × UInt16) := do
  let record ← sha256At? b (i + 2)
  return (record, b[i]!.toUInt16 * 256 + b[i + 1]!.toUInt16)

/-- Where the content of the bytes `b` of magic `magic` starts; `none` for other bytes or another version. -/
def headerEnd? (magic b : ByteArray) : Option Nat := do
  guard (b.size > magic.size && b.extract 0 magic.size == magic && b[magic.size]! == listVersion)
  return magic.size + 1

/-- One item of a list's bytes. -/
inductive ListItem where
  | module (record : Sha256) (flags : UInt16)
  | run (sha : Sha256)

/-- The shape and the items of the list whose bytes are `b`; `none` for bytes that are not one: another version, or an
item that is cut short or of no known tag. -/
def listItems? (b : ByteArray) : Option (Sha256 × Array ListItem) := do
  let i ← headerEnd? listMagic b
  let shape ← sha256At? b i
  let mut i := i + 32
  let mut items := #[]
  for _ in [0:b.size] do
    if i == b.size then break
    match b[i]! with
    | 0 =>
      let (record, flags) ← moduleAt? b (i + 1)
      items := items.push (.module record flags)
      i := i + 35
    | 1 =>
      items := items.push (.run (← sha256At? b (i + 1)))
      i := i + 33
    | _ => failure
  guard (i == b.size)
  return (shape, items)

/-- The modules of the run whose bytes are `b`; `none` for bytes that are not one. -/
def runModules? (b : ByteArray) : Option (Array (Sha256 × UInt16)) := do
  let i ← headerEnd? runMagic b
  guard ((b.size - i) % 34 == 0)
  (Array.range ((b.size - i) / 34)).mapM fun k => moduleAt? b (i + 34 * k)

/-- Every blob the list `b` needs in the store: its runs, and the record of each module it holds itself. A cleanup of
the store keeps these for as long as it keeps the entry that names the list. The records of toolchain modules are not in
the store, but in the toolchain. -/
public def listBlobs? (b : ByteArray) : Option (Array Sha256) := do
  let (_, items) ← listItems? b
  return items.filterMap fun
    | .run sha => some sha
    | .module record flags => if flags &&& toolchainFlag != 0 then none else some record

/-- Puts the list `l` into the store, with the runs it names; the list's SHA-256. -/
public def Store.putList (s : Store) (l : ClosureList) : IO Sha256 := do
  let mut b := pushSha256 (listMagic.push listVersion) l.shape
  let mut i := 0
  while i < l.modules.size do
    let mut j := i
    while l.modules[j]?.any (·.flags &&& toolchainFlag != 0) do j := j + 1
    if j - i ≥ runLength then
      let run := (l.modules.extract i j).foldl pushModule (runMagic.push listVersion)
      b := pushSha256 (b.push 1) (← s.putBytes run)
    else
      j := max j (i + 1)
      for m in l.modules.extract i j do b := pushModule (b.push 0) m
    i := j
  s.putBytes b

/-- A list as the store gives it: its shape, and each module's record and flags. -/
public structure StoredList where
  shape : Sha256
  modules : Array (Sha256 × UInt16)

/-- Whether the bytes `b` from `i` to their end are the items of a list (`listItems?`): each of a known tag and whole. -/
def itemsWhole (b : ByteArray) (i : Nat) : Bool := Id.run do
  let mut i := i
  for _ in [0:b.size] do
    if i == b.size then return true
    match b[i]! with
    | 0 => if i + 35 ≤ b.size then i := i + 35 else return false
    | 1 => if i + 33 ≤ b.size then i := i + 33 else return false
    | _ => return false
  return i == b.size

/-- The list of SHA-256 `h`, each run read once per build (`Memo.runs`); or why it cannot be read. A decision reads the
list of each entry it judges, so this makes no item of the list (`listItems?`): it checks the items' bytes first, then
reads each module where it stands, and the runs in their order, as `listItems?` and the runs would give them. -/
public def Store.readList (s : Store) (h : Sha256) : IO (Except String StoredList) := ExceptT.run do
  let bytes ← ExceptT.mk (s.readBlob h)
  let notList := s!"blob {h} is not a closure's list"
  let some start := headerEnd? listMagic bytes | throw notList
  let some shape := sha256At? bytes start | throw notList
  unless itemsWhole bytes (start + 32) do throw notList
  let mut i := start + 32
  let mut modules : Array (Sha256 × UInt16) := Array.emptyWithCapacity ((bytes.size - i) / 35)
  for _ in [0:bytes.size] do
    if i ≥ bytes.size then break
    if bytes[i]! == 0 then
      let some m := moduleAt? bytes (i + 1) | throw notList
      modules := modules.push m
      i := i + 35
    else
      let some sha := sha256At? bytes (i + 1) | throw notList
      if let some ms := (← s.memo.runs.get).find? sha.hex then
        modules := modules ++ ms
      else
        let some ms := runModules? (← ExceptT.mk (s.readBlob sha)) | throw s!"blob {sha} is not a run of a list"
        s.memo.runs.modify (·.insert sha.hex ms)
        modules := modules ++ ms
      i := i + 33
  return {shape, modules}

/-- Puts the record of each workspace module of closure `c` into the store, once per build (`Memo.stored`): an entry of
a compile that `c` was the closure of names them, and a later decision reads those that are no longer a module's. A record
that is there already is written again only if a collection marked it (`Lake.Usage.collect`), which would else delete it
once its mark is old enough. A record's file that cannot be read, or whose bytes are not the ones the closure took it for,
goes to `changed` (by default a failure), before any of its bytes are put: a store entry
(`Lake.Module.recordEntry`) then has no entry, and the store is not taken for one that cannot be written. -/
public def Store.putRecords (s : Store) (c : Closure)
    (changed : String → IO Unit := fun what => throw <| IO.userError what) : IO Unit := do
  for cm in c.modules do
    if cm.origin == .toolchain then continue
    let sha := cm.loaded.sha256
    if (← s.memo.stored.get).contains sha.hex then continue
    if !(← (s.casPath sha).pathExists) || (← (s.markPath sha).pathExists) then
      let bytes ← match ← (IO.FS.readBinFile cm.loaded.path).toBaseIO with
        | .ok bytes => pure bytes
        | .error e =>
          changed s!"{cm.loaded.path} ({e})"
          return
      if sha256Bytes bytes != sha then
        changed s!"{cm.loaded.path} has SHA-256 {sha256Bytes bytes}, not {sha}"
        return
      discard <| s.putBytes bytes
    s.memo.stored.modify (·.insert sha.hex)

/-! ## Whole records -/

/-- The whole record whose header is `l`'s, read from its file. Its bytes must have the SHA-256 that `l` stands for: a
workspace module's header was read from such bytes, and a toolchain module's from a file that the manifest lists with
that SHA-256. -/
def LoadedContrib.readWhole (l : LoadedContrib) : ExceptT Reason IO Contrib := do
  let fail {α : Type} (why : String) : ExceptT Reason IO α :=
    throw {rule := .binding, provider? := l.head.module, detail := s!"{l.path}: {why}"}
  match ← (IO.FS.readBinFile l.path).toBaseIO with
  | .error e => fail (toString e)
  | .ok bytes =>
    unless sha256Bytes bytes == l.sha256 do fail "its bytes are no longer those the decision took it for"
    match Contrib.decode? bytes with
    | .error e => fail e
    | .ok c => return c

def Memo.readWhole (m : Memo) (l : LoadedContrib) : ExceptT Reason IO Contrib := do
  if let some c := (← m.contribs.get).find? l.sha256.hex then return c
  let c ← l.readWhole
  m.contribs.modify (·.insert l.sha256.hex c)
  return c

/-- `LoadedContrib.readWhole`, once per build (`Memo.contribs`). -/
public def Memo.whole (m : Memo) (l : LoadedContrib) : ExceptT Reason IO Contrib := do
  if let some c := (← m.contribs.get).find? l.sha256.hex then return c
  m.contribLock.atomically (m := ExceptT Reason IO) (m.readWhole l)

/-- `Memo.whole` for a module that left a closure, joined it or moved in it: the build does not keep the record. When a
module changes its imports, the closure of every module above it changes, and what each of their decisions may compare
(`displacedBytes`) would add up over the build. -/
def Memo.wholeOnce (m : Memo) (l : LoadedContrib) : ExceptT Reason IO Contrib := do
  if let some c := (← m.contribs.get).find? l.sha256.hex then return c
  l.readWhole

/-- The whole record of each module of closure `c`, in its order: for an `Answerer`. -/
public def Memo.wholeClosure (m : Memo) (c : Closure) : ExceptT Reason IO (Array Contrib) :=
  c.modules.mapM (m.whole ·.loaded)

/-! ## The differences of two records, once per immutable pair and view -/

/-- The items of record `c` in view `v` for an import that is exported or not (`isExported`), by key as the index
names them, each with its digest and, for a `const` or `resolve` item, the kinds byte the record lists its name under
in `v`. -/
def itemsByKey (c : Contrib) (v : View) (isExported : Bool) : Std.HashMap Question (Array (Digest × UInt8)) :=
  let kinds : Std.HashMap Name UInt8 := c.consts.foldl (init := {}) fun s r =>
    if r.view == v then s.insert r.name r.kinds else s
  (c.items v isExported).foldl (init := {}) fun m (q, d) =>
    let k := if q.kind == .const || q.kind == .resolve then (q.names[0]? >>= kinds.get?).getD 0 else 0
    m.insert q (((m.get? q).getD #[]).push (d, k))

/-- The keys under which records `old` and `new` of one module give different items in view `v`, for an import that is
exported or not. An item on one side only counts, and so does another order, another number of items or another kinds
byte, and an item that no digest vouches for, whatever stands on the other side. -/
def recordDiff (old new : Contrib) (v : View) (isExported : Bool) (plant : DeltaPlant) : RecordDiff := Id.run do
  let o := itemsByKey old v isExported
  let n := itemsByKey new v isExported
  let item (xs : Array (Digest × UInt8)) : Digest := (xs[0]?.map (·.1)).getD Digest.absent
  let mut keys : Std.HashMap Question (Digest × Digest) := {}
  for (q, xs) in o do
    match n.get? q with
    | some ys => unless ys == xs && !xs.any (·.1 == unvouchedDigest) do keys := keys.insert q (item xs, item ys)
    | none => unless plant == .missedDeletion do keys := keys.insert q (item xs, Digest.absent)
  unless plant == .droppedAbsent do
    for (q, ys) in n do
      unless o.contains q do keys := keys.insert q (Digest.absent, item ys)
  return {keys}

/-- `recordDiff` of the two records of a module that stays in a closure, taken once per immutable pair and view and
shared by every reader of that module in the build (`Memo.diffs`). -/
public def Memo.viewDiff (m : Memo) (oldSha newSha : String) (old new : Contrib) (v : View) (isExported : Bool)
    (plant : DeltaPlant) : BaseIO RecordDiff := do
  let key := s!"v\t{oldSha}\t{newSha}\t{v.tag}\t{isExported}\t{repr plant}"
  if let some d := (← m.diffs.get).find? key then return d
  let d := recordDiff old new v isExported plant
  m.diffs.modify (·.insert key d)
  return d

/-- The keys under which record `c`, of SHA-256 `sha`, holds an item that no digest vouches for in view `v`, for an import
that is exported or not; taken once per record and view in the build (`Memo.unvouchedSets`). -/
def Memo.unvouchedKeys (m : Memo) (sha : String) (c : Contrib) (v : View) (isExported : Bool) :
    BaseIO (Array Question) := do
  let slot := s!"{sha}:{itemsKey v isExported}"
  if let some s := (← m.unvouchedSets.get).find? slot then return s
  let s := (c.items v isExported).filterMap fun (q, d) => if d == unvouchedDigest then some q else none
  m.unvouchedSets.modify (·.insert slot s)
  return s

/-! ## The plan -/

/-- The record of a module that a closure does not hold: no import, and no row in any view. -/
def noRecord (m : Name) : Contrib :=
  {module := m, isModule := false, isPrelude := true, complete := true, imports := #[], outputs := #[]}

/-- What names `noRecord` in the memo's keys, where a record has its SHA-256. -/
def noRecordSha : String := "none"

/-- The closure module that `m` was, made again from its record `loaded` and its flags, which choose its views and name
its keys (`ModuleKeys.of`), or `none` where no module of this record has these flags. It has no artifacts: no answer
reads them. -/
public def ListedModule.module? (m : ListedModule) (loaded : LoadedContrib) (inServer : Bool) :
    Option ClosureModule := do
  let on (bit : UInt16) : Bool := m.flags &&& bit != 0
  let irPhases ← match (m.flags >>> 8) &&& 3 with
    | 0 => some IRPhases.runtime | 1 => some .comptime | 2 => some .all | _ => none
  let cm : ClosureModule := {
    name := m.name, importAll := on 1, isExported := on 2, isMeta := on 4, irPhases, hasData := on 8, hasIR := on 16
    arts := {toArrays := #[]}, origin := if on toolchainFlag then .toolchain else .workspace, loaded }
  guard (cm.flags inServer == m.flags)
  return cm

/-- The effective import that `m`'s flags say (`ClosureModule.entry`), which the questions of the closure's list read;
`none` for flags no module has. -/
def ListedModule.entry? (m : ListedModule) : Option ClosureEntry := do
  let on (bit : UInt16) : Bool := m.flags &&& bit != 0
  let irPhases ← match (m.flags >>> 8) &&& 3 with
    | 0 => some IRPhases.runtime | 1 => some .comptime | 2 => some .all | _ => none
  return {
    module := m.name, importAll := on 1, isExported := on 2, isMeta := on 4, irPhases, hasData := on 8, hasIR := on 16
    isModule := on 32 }

/-- The modules that stay, each as its position in `old` and its position in `new`, in order: a longest common
subsequence of the two lists over the modules with equal flags. A name stands once in a list (`position` is its place in
`new`), so that is a longest increasing run of positions in `new`. Any common subsequence would do; a longest one leaves
the fewest modules that left and joined. -/
public def stayingModules (old new : Array ListedModule) (position : Std.HashMap Name Nat) :
    Array (Nat × Nat) := Id.run do
  -- the usual case: the same modules with the same flags
  if old.isEqv new fun a b => a.name == b.name && a.flags == b.flags then
    return (Array.range old.size).map fun i => (i, i)
  let mut common : Array (Nat × Nat) := #[]
  -- for each of `common`, the one before it in a longest run that ends with it
  let mut before : Array (Option Nat) := #[]
  -- at `k`, the end of the run of `k + 1` modules that ends first in `new`
  let mut ends : Array Nat := #[]
  for h : i in [0:old.size] do
    let some j := position[old[i].name]? | continue
    unless new[j]?.any (·.flags == old[i].flags) do continue
    let mut lo := 0
    let mut hi := ends.size
    while lo < hi do
      let mid := (lo + hi) / 2
      if common[ends[mid]!]!.2 < j then lo := mid + 1 else hi := mid
    before := before.push (if lo == 0 then none else ends[lo - 1]?)
    ends := if lo < ends.size then ends.set! lo common.size else ends.push common.size
    common := common.push (i, j)
  let mut run := #[]
  let mut last? := ends.back?
  for _ in [0:ends.size] do
    let some last := last? | break
    run := run.push common[last]!
    last? := before[last]!
  return run.reverse

/-- One key under which a module gives another item than when the entry's compile ran, since its record changed, or it
left and gives nothing now, or it joined and gave nothing then: the module (one that left with the import and the views
it had then), the view the item is in, and the item in the old record and in the new one. -/
public structure ChangedItem where
  module : ClosureModule
  view : View
  old : Digest
  new : Digest
  /-- Its record today, none where it left: read where the text of an answer needs it (`DeltaPlan.moves`). -/
  record? : Option LoadedContrib

/-- `compute`, once per build under `key` in table `t` (`OnceTable.get`). A failure is not kept, and each job that gets
it gets its reason. -/
def Memo.once {κ α : Type} [BEq κ] [Hashable κ] [BEq α] (m : Memo) (t : OnceTable κ α) (key : κ) (what : String)
    (compute : ExceptT Reason IO α) : ExceptT Reason IO α := do
  let failed ← IO.mkRef (none : Option Reason)
  let run : IO α := do
    match ← compute.run with
    | .ok a => return a
    | .error r =>
      failed.set (some r)
      throw <| IO.userError r.render
  match ← (t.get key run (check := m.onceCheck) (fault := m.onceFault) (what := what)).toBaseIO with
  | .ok a => return a
  | .error e =>
    match ← failed.get with
    | some r => throw r
    | none => throw {rule := .binding, detail := toString e}

/-- What a comparison takes of closure module `cm`'s record `old?` then and `new?` now (`none` where it was not there,
or is not there now): the keys that differ in each of its views (`recordDiff`), whether its initializers differ, and
whether either record holds an instance at the root `*` (`InstPaths.rootedIn`).
Once per build for the two records and all else that chooses their rows (`ChangeKey`), shared by every decision that
finds this change. A module that stays keeps its records in the build (`Memo.whole`); of one that left or joined, the
build keeps what differs, as `Memo.keysOf` keeps the keys of one that moved, and not the record. -/
def Memo.moduleChange (m : Memo) (cm : ClosureModule) (old? new? : Option LoadedContrib) (plant : DeltaPlant) :
    ExceptT Reason IO ModuleChange := do
  let stays := old?.isSome && new?.isSome
  let shaOf (l? : Option LoadedContrib) : String := (l?.map (·.sha256.hex)).getD noRecordSha
  let key : ChangeKey := {
    old := shaOf old?, new := shaOf new?, name := cm.name, views := cm.views, isExported := cm.isExported
    loadedView := cm.loadedView, irView := cm.irView, plant := toString (repr plant) }
  m.once m.changes key s!"the change of {cm.name}" do
    let record : Option LoadedContrib → ExceptT Reason IO (String × Contrib)
      | some l => return (l.sha256.hex, ← if stays then m.whole l else m.wholeOnce l)
      | none => return (noRecordSha, noRecord cm.name)
    let x ← record old?
    let y ← record new?
    let mut diffs := #[]
    for view in cm.views do
      let d ← if stays then m.viewDiff x.1 y.1 x.2 y.2 view cm.isExported plant
        else pure (recordDiff x.2 y.2 view cm.isExported plant)
      diffs := diffs.push (view, d)
    let initsOf (c : Contrib) := c.initsRows cm.loadedView cm.irView
    let rooted := InstPaths.rootedIn x.2 || InstPaths.rootedIn y.2
    return {diffs, initsChanged := initsOf x.2 != initsOf y.2, rooted}

/-- The initializers of closure module `cm`'s record in the views it is loaded and interpreted from
(`Contrib.initsRows`), once per build for the record and these views (`InitsKey`). With `keep` the build keeps the
record (`Memo.whole`). -/
public def Memo.initsOf (m : Memo) (cm : ClosureModule) (keep : Bool) :
    ExceptT Reason IO (Array (Name × Name × Digest × Digest × Bool)) :=
  m.once m.inits {sha := cm.loaded.sha256.hex, loadedView := cm.loadedView, irView := cm.irView}
    s!"the initializers of {cm.name}" do
    let c ← if keep then m.whole cm.loaded else m.wholeOnce cm.loaded
    return c.initsRows cm.loadedView cm.irView

/-- A module of both lists, with the same flags, that is not one of those that stay (`stayingModules`). -/
public structure MovedModule where
  module : ClosureModule
  /-- The modules of today's closure that now stand on its other side, by their position. -/
  passed : Thunk (Array Nat)

/-- The comparison of an entry's closure with today's: everything that is not as it was. -/
public structure DeltaPlan where
  /-- How many modules left the closure and how many joined it. -/
  left : Nat := 0
  joined : Nat := 0
  /-- The modules that moved. With none that left or joined either, the closure lists the same modules in the same order
  with the same flags. -/
  moved : Array MovedModule := #[]
  /-- The names of the modules that left, joined or moved. -/
  displaced : Array Name := #[]
  /-- Each key that a moved module gives an item under, with the module (its place in `moved`) and the view. -/
  movedKeys : Std.HashMap Question (Array (Nat × View)) := {}
  /-- Today's closure, in which `crossed?` looks for the holders that a moved module passed. -/
  modules : Array ClosureModule := #[]
  /-- Each key that a changed module gives another item under, with those modules. -/
  changed : Std.HashMap Question (Array ChangedItem) := {}
  /-- What the questions of the closure's list read, then and now; empty where the list is the same. -/
  entriesThen : Array ClosureEntry := #[]
  entriesNow : Array ClosureEntry := #[]
  /-- A module that may move the answer to `inits`. -/
  inits? : Option Name := none
  /-- A name whose declarations in today's closure the import refuses together, with the modules that declare it. -/
  conflict? : Option (Name × Array Name) := none
  /-- The githash of the entry's compile and today's, where they differ: what `toolchainInfo` reads. -/
  githash? : Option (String × String) := none
  /-- `DeltaPlant.blind`. -/
  blind : Bool := false
  /-- A module that left, joined or changed and holds an instance at the root `*`, in its old or its new record
  (`DeltaPlan.rootMoved`). -/
  rooted? : Option Name := none
  /-- `DeltaPlant.blindRoots`. -/
  blindRoots : Bool := false
  /-- The entry's list, with each module's name: where the check of a decision (`DeltaOpts.check`) finds the order that
  holders stood in. -/
  listed : Array ListedModule := #[]

/-- Whether the closure lists the modules the entry's compile was built against, in the same order and with the same
flags. -/
public def DeltaPlan.sameList (p : DeltaPlan) : Bool := p.left == 0 && p.joined == 0 && p.moved.isEmpty

/-- What the log says of a plan: `applied`, with the numbers of modules that left the closure, joined it and moved where
the list differs. -/
public def DeltaPlan.text (p : DeltaPlan) : String :=
  if p.sameList then "applied" else s!"applied:{p.left}:{p.joined}:{p.moved.size}"

/-- The first changed item that a read of key `k` finds: a changed key is not enough, since a question reads it only
where its own selector chooses, for the changed module, the view the key changed in. -/
def DeltaPlan.touched? (p : DeltaPlan) (k : Question) : Option ChangedItem :=
  (p.changed.getD k.itemKey #[]).find? fun x => x.module.serves k.kind k.selector x.view

/-- The keys under which closure module `cm` gives an item in view `v`, one of `cm.views`: taken once per record and view
in the build (`Memo.keySets`), by one job, with the record's instance paths (`Memo.instPaths`). The build does not keep
the record. -/
def Memo.keysOf (m : Memo) (cm : ClosureModule) (v : View) : ExceptT Reason IO (Std.HashSet Question) := do
  let slot (v : View) := s!"{cm.loaded.sha256.hex}:{itemsKey v cm.isExported}"
  if let some s := (← m.keySets.get).find? (slot v) then return s
  m.contribLock.atomically (m := ExceptT Reason IO) do
    if let some s := (← m.keySets.get).find? (slot v) then return s
    let c ← m.wholeOnce cm.loaded
    let mut out : Std.HashSet Question := {}
    for w in cm.views do
      let s : Std.HashSet Question := (c.items w cm.isExported).foldl (init := {}) fun s (q, _) => s.insert q
      m.keySets.modify (·.insert (slot w) s)
      if w == v then out := s
    m.instPaths.modify (·.insert cm.loaded.sha256.hex (InstPaths.of c))
    return out

/-- The instance paths of closure module `cm`'s record, once per record in the build (`Memo.instPaths`): most often from
the pass of `Memo.keysOf` over it. The build does not keep the record. -/
def Memo.instPathsOf (m : Memo) (cm : ClosureModule) : ExceptT Reason IO InstPaths := do
  let sha := cm.loaded.sha256.hex
  if let some s := (← m.instPaths.get).find? sha then return s
  m.contribLock.atomically (m := ExceptT Reason IO) do
    if let some s := (← m.instPaths.get).find? sha then return s
    let s := InstPaths.of (← m.wholeOnce cm.loaded)
    m.instPaths.modify (·.insert sha s)
    return s

/-- The size of the file of record `l`; 0 where it cannot be had: such a file cannot be read whole either, and that read
says why. -/
def recordBytes (l : LoadedContrib) : BaseIO Nat := do
  match ← (l.path.metadata : IO _).toBaseIO with
  | .ok m => return m.byteSize.toNat
  | .error _ => return 0

/-- The refusal to compare a closure that changed too much, with why. -/
def largeImportChange (why : String) : Reason where
  rule := .largeImportChange
  detail := why
  old? := some {digest := unvouchedDigest, textThunk := Thunk.mk fun _ => "as compiled"}
  new? := some {digest := unvouchedDigest, textThunk := Thunk.mk fun _ => why}

/-- The most bytes that the records of the modules which moved ones passed can hold together for a decision to look for
holders among them (`DeltaPlan.crossed?`). It is more than `displacedBytes`: the build takes the keys of each of these
records once, and not once for each decision. -/
public def passedBytes : Nat := 64 <<< 20

/-- The modules that a decision looked at because a moved one passed them, by their place in today's closure, and how
many bytes their records hold. -/
structure Passed where
  modules : Std.HashSet Nat := {}
  bytes : Nat := 0

/-- What the order of two holders of what a question reads, which changed places, does to its answer. -/
inductive PairOrder where
  /-- It may change the answer, and the module compiles. -/
  | counts
  /-- The answer is another one, and by rule `rule` what the compile read is what it read. -/
  | unread (rule : OrderRule)

/--
What the order of `a` and `b`, two holders of what question `q` reads that changed places, does to the answer, where a
rule of `q`'s kind says more than that it may change it (`PairOrder.counts`), from today's records of both. A holder
whose item changed moves `q` of its own (`DeltaPlan.changed`), so the items that the rules compare are those the
compile read.
- An `inst` question of class `C`: the imported instance tree keeps the instances of each path in the order of their
  modules, and a reader gets every path it reaches, in an order that the paths alone fix, each path's instances in that
  order. Two holders that hold no instance of `C` at one path leave every read as it was, though the answer, their
  items in order, is another one (`unread`, `OrderRule.instPaths`). The paths are the `index` rows of the instance
  extension in the view that each holder gives its item in, whose first word is `C`'s hash. A holder whose view has no
  row of `C` counts: an older compiler wrote its record, with no paths. So does a holder whose view has a row whose
  first word is `0`: an instance whose root key names no constant (`*`, of a `no_index` type) is at a path that every
  lookup reaches, whatever its class, so its order against such an instance of a module that is no holder of `q`
  reaches the reader too (`InstPaths.reached?`). For that reason a module with such an instance that left, joined,
  changed or moved, holder or not, moves every `inst` question, and this rule passes over no pair
  (`DeltaPlan.rootMoved`).
A `const` question has no rule, though two holders with one item leave its answer: each read of a constant by name also
asks which module declares it (`resolve`), whose answer is its first holder, and that moves with the pair.
A record that cannot be read counts, as any pair did before these rules.
-/
def pairOrder (memo : Memo) (q : Question) (a b : ClosureModule) : IO PairOrder := do
  let both {α : Type} (f : ClosureModule → ExceptT Reason IO (Option α)) : IO (Option (α × α)) := do
    match (← (f a).run, ← (f b).run) with
    | (.ok (some x), .ok (some y)) => return some (x, y)
    | _ => return none
  if q.kind == .inst then
    let some cls := q.names[0]? | return .counts
    let paths (cm : ClosureModule) : ExceptT Reason IO (Option (Std.HashSet (Array UInt64))) := do
      let some v := cm.viewFor q.selector | return none
      return (← memo.instPathsOf cm).reached? v (hash cls)
    let some (x, y) ← both paths | return .counts
    let (small, large) := if x.size ≤ y.size then (x, y) else (y, x)
    return if small.fold (init := false) (fun shared k => shared || large.contains k) then .counts
      else .unread .instPaths
  return .counts

/-- The first moved module that gives an item under one of `keys` and has passed another module that gives one under one
of them, with that one: the holders of these keys no longer stand in the order they stood in. Where the keys are those of
question `q?`, a pair whose order its rule says leaves the compile's reads as they were (`pairOrder`) is passed over, and
`unread?` is set to the rule where its answer is another one (`PairOrder.unread`). `seen` holds what the decision looked
at so far; over `passedBytes` it ends here. -/
def DeltaPlan.crossed? (p : DeltaPlan) (memo : Memo) (seen : IO.Ref Passed) (keys : Array Question)
    (q? : Option Question := none) (unread? : Option (IO.Ref (Option OrderRule)) := none) :
    ExceptT Reason IO (Option (Name × Name)) := do
  for k in keys do
    for (i, view) in p.movedKeys.getD k.itemKey #[] do
      let some m := p.moved[i]? | continue
      unless m.module.serves k.kind k.selector view do continue
      for j in m.passed.get do
        let some cm := p.modules[j]? | continue
        unless (← seen.get).modules.contains j do
          let bytes := (← seen.get).bytes + (← recordBytes cm.loaded)
          if bytes > passedBytes then
            throw <| largeImportChange s!"{m.module.name} moved in its imports since its stored compile, over modules \
              whose records hold more than the {passedBytes >>> 20} MiB that a decision looks at"
          seen.modify fun s => {modules := s.modules.insert j, bytes}
        let mut holds := false
        for k in keys do
          for v in cm.views do
            unless cm.serves k.kind k.selector v do continue
            if (← memo.keysOf cm v).contains k.itemKey then
              holds := true
              break
          if holds then break
        unless holds do continue
        let some q := q? | return some (m.module.name, cm.name)
        match ← pairOrder memo q m.module cm with
        | .counts => return some (m.module.name, cm.name)
        | .unread rule => if let some r := unread? then r.set (some rule)
  return none

/-- A module with an instance at the root `*` (`InstPaths.rooted`) that left, joined, changed (`DeltaPlan.rooted?`) or
moved. The tree keeps the instances of one path in the order of their modules and gives those at the root `*` to every
lookup, whatever its class; a module whose instances of a class are all there holds no item of its question, so neither
a key nor a pair of the question's holders shows such a change. Two such modules change places only where one of them
moved, as a module that passes another moves. Where there is one, every `inst` question that the compile asked counts as
moved (`DeltaPlan.moves`), and the rule of the instance paths (`OrderRule.instPaths`) passes over no pair. -/
def DeltaPlan.rootMoved (p : DeltaPlan) (memo : Memo) : ExceptT Reason IO (Option Name) := do
  if p.blindRoots then return none
  if let some m := p.rooted? then return some m
  for m in p.moved do
    if (← memo.instPathsOf m.module).rooted then return some m.module.name
  return none

/-- The record of SHA-256 `sha` and flags `flags` that an entry's list names and no module of today's closure has, its
header read once per build (`Memo.heads`): a workspace module's from the store's `cas/`, a toolchain module's from the
admitted toolchain, at the path its manifest lists with that SHA-256. An incomplete one is refused, as one of today's
closure is (`checkClosure`): what it leaves out is no difference to find. -/
def oldRecord (store : Store) (adm : Admission) (sha : Sha256) (flags : UInt16) : ExceptT Reason IO LoadedContrib := do
  let missing {α : Type} (why : String) : ExceptT Reason IO α := throw {
    rule := .storeUnreadable, detail := s!"a contribution record the entry's compile was built against: {why}" }
  let toolchain := flags &&& toolchainFlag != 0
  let path ← if !toolchain then pure (store.casPath sha) else
    match adm.records.get.get? sha.hex with
    | some rel => pure (adm.root / rel)
    | none => missing s!"the toolchain has none of SHA-256 {sha}"
  let key := if toolchain then path.toString else sha.hex
  let head ← if let some head := (← store.memo.heads.get).find? key then pure head else
    let read : Except String ContribHead ← if toolchain then
        match ← (decodeFileHead path Contrib.decodeHead?).toBaseIO with
        | .ok r => pure r
        | .error e => pure (.error (toString e))
      else pure ((← store.readBlob sha) >>= Contrib.decodeHead?)
    match read with
    | .ok head =>
      store.memo.heads.modify (·.insert key head)
      pure head
    | .error e => missing s!"{path}: {e}"
  unless head.complete do
    throw {rule := .incompleteClosure, provider? := some head.module, detail := s!"the record of {head.module} that \
      the entry's compile was built against is incomplete"}
  return {head, sha256 := sha, path}

/-- The names of an entry's list `was`: a module whose record is one of today's closure has its name there, any other
one in its record. -/
def StoredList.named (was : StoredList) (now : ClosureList) (store : Store) (adm : Admission) (plant : DeltaPlant) :
    ExceptT Reason IO (Array ListedModule) := do
  let byRecord : Thunk (Std.HashMap String Name) := Thunk.mk fun _ =>
    now.modules.foldl (init := {}) fun s m => s.insert m.record.hex m.name
  let mut out : Array ListedModule := Array.emptyWithCapacity was.modules.size
  for h : i in [0:was.modules.size] do
    let (record, flags) := was.modules[i]
    -- the usual case: the module at this place is the one that was there
    if let some m := now.modules[i]? then
      if m.record == record then
        -- with the entry's flags, today's module is the one the list names: its name, record and flags
        out := out.push (if m.flags == flags then m else {m with flags := flags})
        continue
    if let some name := byRecord.get.get? record.hex then
      out := out.push {name, record, flags}
      continue
    let planted? := if plant == .missingHolds then now.modules[i]? else none
    let read : ExceptT Reason IO ListedModule := do
      return {name := (← oldRecord store adm record flags).head.module, record, flags}
    out := out.push (← match planted? with
      | some m => ExceptT.tryCatch read fun _ => pure m
      | none => read)
  return out

/-- The names, by their hashes, whose declarations in closure `c` the import may refuse together, as the headers of the
records say: those whose declarations conflict (`declarationsConflict`), each in the view the closure loads, and those of
which a header does not say what the import compares. `numbers` is each closure module's number in the table. -/
public def NameTable.suspects (t : NameTable) (c : Closure) (numbers : Array Nat) : Array UInt64 := Id.run do
  -- each record's place in the closure, plus one; 0 for a record of another closure
  let mut places := Array.replicate t.heads.size 0
  for h : i in [0:numbers.size] do places := places.set! numbers[i] (i + 1)
  -- the declarations of a name that the closure loads, in import order, each with its kind there
  let loaded (h : UInt64) : Array (Nat × MergeKind × HeadMerges.Row) :=
    let ds := (t.holders h).filterMap fun x => do
      let place := places[x.record]?.getD 0
      guard (place != 0)
      let cm ← c.modules[place - 1]?
      let kind ← match cm.loadedView with
        | .exported => x.row.exported?
        -- no IR part holds a constant
        | .ir => if x.row.said then none else some .other
        | _ => some x.row.own
      return (place, kind, x.row)
    ds.qsort (·.1 < ·.1)
  let proposition : Option (UInt64 × Nat) → Bool
    | some (p, n) => (loaded p)[0]?.bind (·.2.2.propArity?) == some n
    | none => false
  let conflict (h : UInt64) : Bool :=
    let ds := loaded h
    ds.size ≥ 2 && (ds.any (!·.2.2.said) ||
      declarationsConflict (ds.map fun (_, k, r) => (k, r.key)) fun i => proposition (ds[i]?.bind (·.2.2.head?)))
  let mut out := #[]
  for h in t.apart do
    if conflict h then out := out.push h
  for (head, hs) in t.stated do
    if proposition (some head) then continue
    for h in hs do
      if conflict h then out := out.push h
  return out

/-- A name whose declarations in closure `c` the import refuses together (`checkImportConflicts` in Lean.Environment),
with the modules that declare it: what the import would find, computed again from today's records whatever changed. It
takes the declarations of every name with two holders or more, their order, kinds and statements, the view each module is
loaded in and the constants the statements start with; and, for a conflict, which pairs a direct import's own compile
compared (`Closure.covered`: the import lines of the closure's modules, and whether a direct import is a `module` file)
and what else is declared under the name (`Closure.skips`). The headers answer for nearly every name; where they show a
conflict or do not say, the records decide. -/
def Memo.conflict? (m : Memo) (c : Closure) : ExceptT Reason IO (Option (Name × Array Name)) := do
  let records := c.modules.map fun cm => (cm.loaded.sha256.hex, cm.loaded.head)
  let known (t : NameTable) : Option (Array Nat) := records.mapM fun (sha, _) => t.numbers.find? sha
  let table ← m.names.get
  let (table, numbers) ← match known table with
    | some numbers => pure (table, numbers)
    | none => m.namesLock.atomically (m := BaseIO) do
      let (table, numbers) := (← m.names.get).add records
      m.names.set table
      return (table, numbers)
  let suspects := table.suspects c numbers
  if suspects.isEmpty then return none
  -- each name with one of `hashes`, with its declarers and what the import compares of each
  let declarersOf (hashes : Array UInt64) : ExceptT Reason IO (Std.HashMap Name (Array (Name × Merge))) := do
    let wanted : Std.HashSet UInt64 := hashes.foldl (init := {}) (·.insert ·)
    let mut out := {}
    for cm in c.modules do
      unless wanted.any cm.loaded.head.declared.contains do continue
      for r in (← m.whole cm.loaded).consts do
        if r.view == cm.loadedView && r.kinds &&& 1 != 0 && wanted.contains r.name.hash then
          out := out.insert r.name ((out.getD r.name #[]).push (cm.name, r.merge?.getD {}))
    return out
  let rows ← declarersOf suspects
  -- whether two equal axioms may stand together depends on the constant that their statement starts with
  let heads := rows.fold (init := #[]) fun hs _ ds => ds.foldl (init := hs) fun hs (_, x) => match x.head? with
    | some (p, _) => if rows.contains p || hs.contains p.hash then hs else hs.push p.hash
    | none => hs
  let headRows ← if heads.isEmpty then pure {} else declarersOf heads
  let declarers (n : Name) : Array (Name × Merge) := (rows.get? n <|> headRows.get? n).getD #[]
  let names := (rows.fold (init := #[]) fun ns n _ => ns.push n).qsort Name.quickLt
  let conflicts := conflictsAmong names declarers
  if conflicts.isEmpty then return none
  let covered := c.covered
  let found (x : Name × Array (Name × Merge)) := (x.1, x.2.map (·.1))
  -- the import compares the declarations of a name unless one direct import covers all who declare it or a name under it
  let compared? := conflicts.find? fun (_, ds) =>
    ds.foldl (init := ~~~(0 : UInt64)) (fun common (n, _) => common &&& (c.position[n]?.bind (covered[·]?)).getD 0) == 0
  if let some x := compared? then return some (found x)
  let all ← m.wholeClosure c
  return (conflicts.find? fun (n, _) => !c.skips all covered n).map found

/--
The most bytes that the records of the modules which left a closure, joined it or moved in it can hold together for a
decision to compare them (`planDelta`). For each module that it decides, a comparison makes a map of all items of these
records, where of a module that stays it takes only the items that differ. When a module gains `import Lean`, 246 MB of
records join the closure of each of its importers. Over the limit the module compiles, which is always right; a
comparison must not cost more than the compile that it can save.
-/
public def displacedBytes : Nat := 8 <<< 20

/-- The most bytes of such records that the comparisons of a build hold at once, all together. A build decides every module
whose imports are done at the same time, however many CPUs it has, and each MB of records takes about 7 MiB of memory
while it is compared. -/
public def comparedAtOnce : Nat := 64 <<< 20

/-- Whether `size` bytes more fit beside the `used` ones. A size over the whole room fits when nothing else is there. -/
def fitsComparison (used size : Nat) : Bool :=
  used == 0 || used + size ≤ comparedAtOnce

/-- Takes room for a comparison that reads `size` bytes of records of modules that left, joined or moved, and waits while
the build has none. Those that wait get it in the order in which they asked. A comparison takes its room once, holding no
lock, and then waits for no other task: so each that has it ends, on the thread it has, and gives it back. The wait keeps
the job's worker (`IO.waitAny` adds none to the task pool), as a longer comparison would: a thousand importers of one
module do not take a thousand threads for it. -/
public def Memo.enterComparison (m : Memo) (size : Nat) : BaseIO Unit := do
  let turn? ← m.comparing.atomically do
    let room ← get
    if room.waiting.isEmpty && fitsComparison room.used size then
      set {room with used := room.used + size}
      return none
    let turn ← IO.Promise.new
    set {room with waiting := room.waiting.push (size, turn)}
    return some turn
  if let some turn := turn? then
    discard <| IO.waitAny [turn.result?]

/-- Gives back the room for `size` bytes that a comparison took (`Memo.enterComparison`). -/
public def Memo.endComparison (m : Memo) (size : Nat) : BaseIO Unit := do
  let turns ← m.comparing.atomically do
    let {used, waiting} ← get
    let mut used := used - size
    let mut turns := #[]
    for (size, turn) in waiting do
      unless fitsComparison used size do break
      used := used + size
      turns := turns.push turn
    set {used, waiting := waiting.extract turns.size : ComparisonRoom}
    return turns
  for turn in turns do
    turn.resolve ()

/-- Why a decision does not compare a closure that `joined` joined, `left` modules left and `moved` moved in, if their
records hold more than `displacedBytes` together. It asks the file system for sizes, up to the limit, and reads no
record of `joined` or `moved`; `goneAt i` gives the one that left as number `i`. Else their size. -/
def displacedSize (joined moved : Array ClosureModule) (left : Nat)
    (goneAt : Nat → ExceptT Reason IO LoadedContrib) : ExceptT Reason IO Nat := do
  let mut size := 0
  for i in [0:joined.size + moved.size + left] do
    let record ← if let some cm := joined[i]? then pure cm.loaded
      else if let some cm := moved[i - joined.size]? then pure cm.loaded
      else goneAt (i - joined.size - moved.size)
    size := size + (← recordBytes record)
    if size > displacedBytes then
      throw <| largeImportChange s!"{joined.size} modules joined its imports, {left} left and {moved.size} moved \
        since its stored compile; their records hold more than the {displacedBytes >>> 20} MiB that a decision compares"
  return size

/--
The comparison of the list `was`, which an entry names, with closure `c`, whose list is `now`, for a compile of build
githash `githash`, where the entry's ran under `githashThen`; or why the two cannot be compared, and then the module
compiles: another shape, an old record that cannot be read (`oldRecord`), one that is not a module's with the flags
the list has, or a larger change of the list than a decision compares (`displacedBytes`).
-/
public def planDelta (store : Store) (adm : Admission) (was : StoredList) (c : Closure) (now : ClosureList)
    (githashThen githash : String) (plant : DeltaPlant := .none) (room? : Option (IO.Ref Nat) := none) :
    IO (Except Reason DeltaPlan) := ExceptT.run do
  unless was.shape == now.shape do
    throw {rule := .binding, detail := "the entry's compile ran with other toolchain modules outside the compiler, \
      or in the server"}
  let memo := store.memo
  let old ← was.named now store adm plant
  let mut p : DeltaPlan := {
    blind := plant == .blind, blindRoots := plant == .blindRoots, modules := c.modules, listed := old
    githash? := if githashThen == githash then none else some (githashThen, githash) }
  -- module `cm` changed from record `old?` to `new?`, `none` where it was not there or is not there now
  let change (p : DeltaPlan) (cm : ClosureModule) (old? new? : Option LoadedContrib) :
      ExceptT Reason IO DeltaPlan := do
    let views := cm.views
    -- a view whose rows have one digest in both records gives every question what it gave
    if let (some x, some y) := (old?, new?) then
      let same (v : View) : Bool := match x.head.moduleDigest? v with
        | some d => d != unvouchedDigest && y.head.moduleDigest? v == some d
        | none => false
      if x.head.provenance == y.head.provenance && views.all same then return p
    let change ← memo.moduleChange cm old? new? plant
    -- the map leaves `p` while it grows, and each array leaves the map: one that both hold is copied whole at each step
    let mut changed := p.changed
    let mut p := {p with changed := {}}
    for (view, d) in change.diffs do
      changed := d.keys.fold (init := changed) fun changed key (old, new) =>
        changed.alter key fun items? => some ((items?.getD #[]).push {module := cm, view, old, new, record? := new?})
    p := {p with changed}
    if p.rooted?.isNone && change.rooted then p := {p with rooted? := some cm.name}
    if p.inits?.isNone && change.initsChanged then p := {p with inits? := some cm.name}
    return p
  -- whether something that the import's check for conflicts reads is not as it was: the list, or of a module that stays
  -- what it declares in the view the closure loads, its import lines and whether it is a `module` file
  let mut askConflicts := false
  -- the modules of both lists, each as its place in the old one and in the new one: those that stay, then those that
  -- moved
  let stay := stayingModules old now.modules c.position
  let mut both := stay
  let mut placed := Array.replicate now.modules.size false
  let mut stays := Array.replicate old.size false
  let mut gone := #[]
  for (i, j) in stay do
    placed := placed.set! j true
    stays := stays.set! i true
  for h : i in [0:old.size] do
    if stays[i]! then continue
    let was := old[i]
    if let some j := c.position[was.name]? then
      if now.modules[j]?.any (·.flags == was.flags) then
        both := both.push (i, j)
        placed := placed.set! j true
        continue
    gone := gone.push was
  let joined := (Array.range c.modules.size).filterMap fun j => if placed[j]?.getD true then none else c.modules[j]?
  let moved := (both.extract stay.size both.size).filterMap fun (_, j) => c.modules[j]?
  let size ← displacedSize joined moved gone.size fun i => do
    let some was := gone[i]? | throw {rule := .binding, detail := "no such module"}
    oldRecord store adm was.record was.flags
  -- a closure that lost, gained and moved no module, as after most edits, needs no room and never waits
  if size > 0 then
    if let some room := room? then
      memo.enterComparison size
      room.set size
  for was in gone do
    let record ← oldRecord store adm was.record was.flags
    let some cm := was.module? record c.inServer
      | throw {rule := .binding, provider? := was.name, detail := s!"the entry's list gives {was.name} flags that no \
          module of its record has"}
    let p' ← change p cm (some record) none
    p := {p' with left := p'.left + 1, displaced := p'.displaced.push was.name}
  for cm in joined do
    let p' ← change p cm none (some cm.loaded)
    p := {p' with joined := p'.joined + 1, displaced := p'.displaced.push cm.name}
  for (i, j) in both do
    let (some was, some cm) := (old[i]?, c.modules[j]?) | continue
    if was.record != cm.loaded.sha256 then
      let record ← oldRecord store adm was.record was.flags
      let (x, y) := (record.head, cm.loaded.head)
      let declares (h : ContribHead) := (h.moduleDigest? cm.loadedView).filter (· != unvouchedDigest)
      unless x.imports == y.imports && x.isModule == y.isModule && (declares x).isSome && declares x == declares y do
        askConflicts := true
      p := (← change p cm (some record) (some cm.loaded))
  unless plant == .blindMoves do
    let pairs := both
    for (i, j) in both.extract stay.size both.size do
      let some cm := c.modules[j]? | continue
      let passed := Thunk.mk fun _ => pairs.filterMap fun (i', j') => if (i' < i) != (j' < j) then some j' else none
      let place := p.moved.size
      p := {p with moved := p.moved.push {module := cm, passed}, displaced := p.displaced.push cm.name}
      for view in cm.views do
        let held ← memo.keysOf cm view
        let movedKeys := p.movedKeys
        p := {p with movedKeys := {}}
        let movedKeys := held.fold (init := movedKeys) fun m k =>
          m.alter k fun places? => some ((places?.getD #[]).push (place, view))
        p := {p with movedKeys}
      if p.inits?.isNone && cm.loaded.head.initialized.size != 0 &&
          !(← memo.initsOf cm false).isEmpty then
        for j in passed.get do
          let some x := c.modules[j]? | continue
          if x.loaded.head.initialized.size == 0 then continue
          unless (← memo.initsOf x true).isEmpty do
            p := {p with inits? := some cm.name}
            break
  unless p.sameList do
    let some entriesThen := old.mapM ListedModule.entry?
      | throw {rule := .binding, detail := "the entry's list has flags that no module has"}
    p := {p with entriesThen, entriesNow := c.entries}
  -- an initializer whose module the closure loads for `runtime` alone ran as the first declarer of its name says
  if p.inits?.isNone then
    let changed := p.changed
    let seen ← IO.mkRef ({} : Passed)
    let resolved : Thunk (Std.HashSet UInt64) := Thunk.mk fun _ => changed.fold (init := {}) fun s q _ =>
      if q.kind == .resolve then q.names.foldl (init := s) fun s n => s.insert n.hash else s
    for cm in c.modules do
      let names := cm.loaded.head.initialized
      if names.size == 0 || cm.initRuntime c.inServer then continue
      if p.moved.isEmpty && !(Array.range names.size).any fun i => resolved.get.contains (names.get i) then continue
      for (n, _) in ← memo.initsOf cm true do
        let declarers : Question := {kind := .resolve, names := #[n], selector := .provider}
        let by_? ← match p.touched? declarers with
          | some x => pure (some x.module.name)
          | none => pure ((← p.crossed? memo seen #[declarers]).map (·.1))
        if by_?.isSome then
          p := {p with inits? := by_?}
          break
      if p.inits?.isSome then break
  if plant == .blindInits then p := {p with inits? := none}
  if askConflicts || !p.sameList then
    unless plant == .blindConflicts do
      p := {p with conflict? := ← memo.conflict? c}
  return p

/-! ## The questions it moves -/

/-- Why the answer to a question may not be the one that the entry's compile got: what stood under a key that it reads
and what stands there now, as a reason prints them, and the module that changed it, if one did. -/
public structure Hit where
  provider? : Option Name := none
  old : Answer
  new : Answer

/-- The digest `d` as people read it as an answer to `q`. -/
def itemAnswer (q : Question) (d : Digest) (provider? : Option Name := none) : Answer :=
  {digest := d, provider?, textThunk := Thunk.mk fun _ => (q.answerLabel? d).getD (Answer.ofRecorded q d).text}

/-- A hit whose answers were not computed: `then_` and `now` say what stood and what stands. -/
def Hit.ofText (then_ now : Unit → String) (provider? : Option Name := none) : Hit where
  provider?
  old := {digest := unvouchedDigest, textThunk := Thunk.mk then_}
  new := {digest := unvouchedDigest, provider?, textThunk := Thunk.mk now}

/-- Whether the namespace question `q` still has the answer that the compile got (`Asked.nsAnswer?`), whatever changed
under its key. The answer is the strongest visibility that a module gives the namespace (`Answer.strongestVisibility`),
in no order: another holder that gives no stronger one leaves it, and so does the loss of a holder that gave a weaker
one, or of any holder where a changed module gives the answer now. The last is one edit in a `module` file: a module
does not register a namespace that one of its public imports gives (`Lean.registerNamespace`), so with a new import
that gives it, its own item goes. A new declaration often registers a namespace that other modules already give, and
each reader that opens it asks for it. -/
def DeltaPlan.sameNamespace (p : DeltaPlan) (asked : Asked) (q : Question) : Bool :=
  let give (v : NsVisibility) : Digest := Lean.ModuleUsage.Answer.visibility v
  let items := (p.changed.getD q.itemKey #[]).filter fun x => x.module.viewFor q.selector == some x.view
  match q.names[0]?.bind asked.nsAnswer? with
  | none => false
  | some d =>
    if d == give .public then items.any (·.new == give .public) || items.all (·.old != give .public)
    else d == give .private && items.all (·.new != give .public) &&
      (items.any (·.new == give .private) || items.all (·.old == Digest.absent))

/-- The questions about the closure's list that the compile asked and that the new list answers otherwise. A question
names a module, or a prefix of one, or two: only one that names a module whose entry or place changed can be among them,
or one that names two of which one left, joined or moved. -/
def DeltaPlan.listMoves (p : DeltaPlan) (asked : Asked) : Array (Question × Hit) := Id.run do
  if p.sameList then return #[]
  let compare (out : Array (Question × Hit)) (q : Question) : Array (Question × Hit) :=
    if !asked.asks q then out else
      match q.closureAnswer p.entriesThen, q.closureAnswer p.entriesNow with
      | some x, some y => if x == y then out else out.push (q, {old := itemAnswer q x, new := itemAnswer q y})
      | _, _ => out.push (q, .ofText (fun _ => "asked") fun _ => "unanswered (no rule for the question)")
  let placesOf (es : Array ClosureEntry) : Std.HashMap Name Nat :=
    es.foldl (init := {}) fun m e => m.insert e.module m.size
  let wasAt := placesOf p.entriesThen
  let isAt := placesOf p.entriesNow
  let names := p.entriesThen.map (·.module) ++
    p.entriesNow.filterMap fun e => if wasAt.contains e.module then none else some e.module
  let mut out := #[]
  for field in QKind.modules.fields do out := compare out {kind := .modules, field}
  for n in names do
    let was? := wasAt[n]?
    let is? := isAt[n]?
    if was? != is? then out := compare out {kind := .moduleIdx, names := #[n]}
    if (was?.bind (p.entriesThen[·]?)) != (is?.bind (p.entriesNow[·]?)) then
      for field in QKind.module.fields do out := compare out {kind := .module, names := #[n], field}
  if asked.asksKind .moduleOrder then
    for n in p.displaced do
      for m in names do
        if m == n then continue
        out := compare out {kind := .moduleOrder, names := if Name.quickLt n m then #[n, m] else #[m, n]}
  if asked.asksKind .modulesUnder then
    let mut prefixes : Std.HashSet Name := {}
    for n in p.displaced do
      let mut n := n
      while !prefixes.contains n do
        prefixes := prefixes.insert n
        n := n.getPrefix
    for n in prefixes do
      for field in QKind.modulesUnder.fields do out := compare out {kind := .modulesUnder, names := #[n], field}
  return out

/-- Every question that the compile asked (`asked`) and whose answer may not be the one it got, with why: each question
that reads an item that changed, or an order that did, and those that the rules of the kinds that read more than keys
give. A question can be there more than once. Each question whose holders changed places where its rule says that the
compile's reads are as they were, though its answer is another one (`PairOrder.unread`), goes to `reordered?` with that
rule. `filter?` says whether keys that the compile cannot read are passed over (`Asked.mayRead`); by default, where the
keys are many beside the record's. -/
public def DeltaPlan.moves (p : DeltaPlan) (memo : Memo) (asked : Asked) (filter? : Option Bool := none)
    (reordered? : Option (IO.Ref (Array (Question × OrderRule))) := none) :
    ExceptT Reason IO (Array (Question × Hit)) := do
  if p.blind then return #[]
  let mut out := p.listMoves asked
  let changedBy (m : Name) : Hit := .ofText (fun _ => "as compiled") (fun _ => s!"changed by {m}") (some m)
  if let some m := p.inits? then out := out.push ({kind := .inits, selector := .ir}, changedBy m)
  if let some (n, modules) := p.conflict? then
    let text := fun _ => s!"{n} is declared by {" and ".intercalate (modules.map toString).toList}"
    out := out.push ({kind := .importConflicts}, .ofText (fun _ => "none") text modules.back?)
  if let some (was, now) := p.githash? then
    let q : Question := {kind := .toolchainInfo}
    if asked.asks q then out := out.push (q, .ofText (fun _ => was) fun _ => now)
  -- one search of an index would be a question for each node it visits, and `crossed?` compares the order of the holders
  -- within one question alone: no rule holds for the kind, which no compile asks
  if asked.asksKind .index then
    out := out.push ({kind := .index}, .ofText (fun _ => "asked") fun _ => "unanswered (no rule for the kind)")
  -- an instance at the root `*` is found by every lookup, whatever its class, and is no item of an `inst` question, so
  -- no key shows it: where a module with one left, joined, changed or moved, every `inst` question may have another
  -- answer (`rootMoved`)
  let root? ← if asked.asksKind .inst then p.rootMoved memo else pure none
  if let some m := root? then
    out := out.push ({kind := .inst}, .ofText (fun _ => "as compiled")
      (fun _ => s!"{m}, which holds an instance at the root `*`, left, joined, changed or moved") (some m))
  -- A key that no question of the compile can read gives no question through any selector (`Asked.mayRead`). The test
  -- costs a pass over the record's keys once, so it is taken only where the keys to look at are many beside them.
  let filtered := filter?.getD (8 * (p.changed.size + p.movedKeys.size) ≥ asked.keyCount)
  let mut records : Std.HashMap String Contrib := {}
  for (key, items) in p.changed do
    if filtered && !asked.mayRead key then continue
    for x in items do
      for s in itemSelectors do
        unless x.module.serves key.kind s x.view do continue
        for q in asked.readers key s do
          if q.kind == .ns && p.sameNamespace asked q then continue
          let m := x.module.name
          let mut new := itemAnswer q x.new m
          -- the new declarer of a name, as a full answer prints it (`answerText`)
          if q.kind == .resolve && x.new != .absent then
            if let some l := x.record? then
              -- a record that the build does not keep is read once for this comparison
              let mut c? := records[l.sha256.hex]?
              if c?.isNone then
                let c ← memo.wholeOnce l
                records := records.insert l.sha256.hex c
                c? := some c
              if let some r := c?.bind (·.constRow? x.view q.names[0]!) then
                new := {new with textThunk := Thunk.mk fun _ => s!"{m} ({kindsLabel r.kinds})"}
          out := out.push (q, {provider? := some m, old := itemAnswer q x.old m, new})
  let passed ← IO.mkRef ({} : Passed)
  let unread ← IO.mkRef (none : Option OrderRule)
  let mut seen : Std.HashSet Question := {}
  for (key, holders) in p.movedKeys do
    -- the strongest visibility of a namespace has no order
    if key.kind == .ns || (filtered && !asked.mayRead key) then continue
    for (i, view) in holders do
      let some m := p.moved[i]? | continue
      for s in itemSelectors do
        unless m.module.serves key.kind s view do continue
        for q in asked.readers key s do
          if seen.contains q then continue
          seen := seen.insert q
          unread.set none
          if let some (moved, other) ← p.crossed? memo passed (reads q).keys (some q) (some unread) then
            out := out.push (q, .ofText (fun _ => "as compiled") (fun _ => s!"{moved} and {other} changed places") moved)
          else if let some rule ← unread.get then
            -- with `root?` every `inst` question moved above, and the rule passes over no pair
            unless rule == .instPaths && root?.isSome do
              if let some r := reordered? then r.modify (·.push (q, rule))
  return out

/-- What the check of a decision (`DeltaOpts.check`) needs of a comparison beside its moves: each question whose holders
changed places where a rule says that the compile's reads are as they were, with that rule (`DeltaPlan.moves`), and each
module's place in the list of the entry's closure (`wasAt`, empty where there is no such question, and `listed`). -/
public structure Reordered where
  rules : Std.HashMap Question OrderRule := {}
  wasAt : Std.HashMap Name Nat := {}
  /-- The entry's list (`DeltaPlan.listed`), from which the check finds the places of modules with an instance at the
  root `*` (`Answerer.rootMoved?`). -/
  listed : Array ListedModule := #[]

/-- One comparison of a decision: `planDelta`, then the questions of `asked` that it moves (`DeltaPlan.moves`) with what
the check needs beside them (`Reordered`), with what the log says of the plan. The records of modules that left, joined
or moved live as long as this call, and it waits until the build has room for them (`comparedAtOnce`). -/
public def compareClosure (store : Store) (adm : Admission) (was : StoredList) (c : Closure) (now : ClosureList)
    (githashThen githash : String) (plant : DeltaPlant) (asked : Asked) :
    IO (Except Reason (String × Except Reason (Array (Question × Hit) × Reordered))) := do
  let room ← IO.mkRef 0
  try
    match ← planDelta store adm was c now githashThen githash plant (some room) with
    | .error r => return .error r
    | .ok plan =>
      let reordered ← IO.mkRef (#[] : Array (Question × OrderRule))
      let moves ← (plan.moves store.memo asked (reordered? := some reordered)).run
      let rules : Std.HashMap Question OrderRule := (← reordered.get).foldl (init := {}) fun m (q, r) => m.insert q r
      let wasAt : Std.HashMap Name Nat := if rules.isEmpty then {} else
        plan.listed.foldl (init := {}) fun m x => m.insert x.name m.size
      return .ok (plan.text, moves.map fun ms => (ms, ({rules, wasAt, listed := plan.listed} : Reordered)))
  finally
    let size ← room.get
    if size > 0 then store.memo.endComparison size

/-- The first of `moves` in the order of questions, as the reason to compile. -/
public def firstMove? (moves : Array (Question × Hit)) : Option Reason :=
  let first? := moves.foldl (init := none) fun (first? : Option (Question × Hit)) x => match first? with
    | some first => if Question.cmp x.1 first.1 == .lt then some x else first?
    | none => some x
  first?.map fun (q, h) =>
    {rule := .question, question? := some q, old? := some h.old, new? := some h.new, provider? := h.provider?}

/-- Why a compile over closure `c` that asked `asked` gets no entry, if it read an item that no digest vouches for: its
answer never holds again (`Digest.vouchedEq`), and a record that does not change shows no difference there. A header says
which records hold such an item (`moduleDigest` is then the unvouched marker) or do not answer the searches of an
extension's array (`ContribHead.unsearched`), and only those that a reader may have read are opened. With `telling?`
(`Closure.telling?`), the modules that it leaves out are not looked at, unless the compile searched an extension that the
record of one of them may not answer. -/
public def Memo.unvouched? (m : Memo) (c : Closure) (asked : Asked) (telling? : Option Telling := none) :
    ExceptT Reason IO (Option Reason) := do
  let searched := asked.keys.searchedMaps
  let among := match telling? with
    | some t => if searched.any (t.unsearched.contains ·.hash) then c.modules else t.modules
    | none => c.modules
  let refuse (q : Question) (cm : ClosureModule) : Option Reason := some {
    rule := .question, question? := some q, provider? := some cm.name
    old? := some (.unanswered "no digest vouches for what the compile read")
    new? := some (.unanswered s!"in the record of {cm.name}") }
  for cm in among do
    let head := cm.loaded.head
    let marked := cm.views.filter fun v => head.moduleDigest? v == some unvouchedDigest
    let unsearched := searched.filter fun x => head.unsearched.contains x.hash
    if marked.isEmpty && unsearched.isEmpty then continue
    let record ← m.whole cm.loaded
    for view in marked do
      for key in ← m.unvouchedKeys cm.loaded.sha256.hex record view cm.isExported do
        -- the searches are below: such a record says nothing of the names it declares
        if key == mapSupportKey (key.names[0]?.getD .anonymous) then continue
        for s in itemSelectors do
          unless cm.serves key.kind s view do continue
          if let some q := (asked.readers key s)[0]? then return refuse q cm
    if !marked.isEmpty then
      if (record.initsRows cm.loadedView cm.irView).any fun (_, _, x, y, _) =>
          x == unvouchedDigest || y == unvouchedDigest then
        return refuse {kind := .inits, selector := .ir} cm
    -- a search looks in the array of the module that declares the name, or that has it compiled (`asksProvider`)
    for (v, x, answered) in record.arrays do
      if answered || !unsearched.contains x then continue
      for r in record.consts do
        unless cm.serves .resolve .provider r.view do continue
        for field in #[Field.mapFind, .mapContains] do
          for s in itemSelectors do
            unless cm.viewFor s == some v do continue
            let q : Question := {kind := .entry, names := #[x, r.name], field, selector := s}
            if asked.asks q then return refuse q cm
  return none

/-- How a decision compares, for tests alone (`Lake.Usage.readPlants` refuses the variables that say it in any other
build). `off` answers every question from the closure's records, as every decision did before the entry named its list;
it is there to measure against. `check` also answers every question that the comparison takes as unchanged, and refuses
any difference; `plant` is a control's defect; `counts?` the file that `DeltaOut.log` writes. -/
public structure DeltaOpts where
  off : Bool := false
  check : Bool := false
  plant : DeltaPlant := .none
  counts? : Option FilePath := none

/-- The options of a build whose environment set `plants`. A plant counts only beside the check, which refuses what it
does: alone it would keep outputs that are not this build's. -/
public def DeltaOpts.ofPlants (plants : Plants) : DeltaOpts where
  off := plants.deltaOff
  check := plants.deltaCheck
  plant := if plants.deltaCheck then plants.delta else .none
  counts? := plants.deltaCounts?

/-- What one decision did over the candidates it judged. -/
public structure DeltaOut where
  /-- How many questions it answered from the closure's records: none, but with `DeltaOpts.off` or `DeltaOpts.check`. -/
  evaluated : Nat := 0
  /-- How many questions the comparison took as unchanged (`Asked.size`), and how many of the full trace the check
  answered and found so. -/
  assumed : Nat := 0
  checked : Nat := 0
  /-- How many candidates the comparison refused where every answer, computed by the check, still holds: compiles that a
  full answer would have saved. -/
  needless : Nat := 0
  /-- How many questions it answered of each kind (`QKind.label`). -/
  kinds : Std.HashMap String Nat := {}
  /-- Each candidate it judged, in that order, with what the comparison did for it (`DeltaPlan.text`), or the rule by
  which it could not compare. -/
  judged : Array (EntryName × String) := #[]
  /-- The kept entry, as the decision read it and checked its trace: a keep restores from it and reads neither again to
  check them (`Module.keepFromStore`). -/
  kept? : Option Entry := none
  /-- How many modules of the closure came from the build's table of toolchain modules (`CompileSpec.closure`). -/
  tabled : Nat := 0
  /-- How many questions of the full trace the check found with another answer, where the holders of their keys changed
  places and their rule says that the compile's reads are as they were, and found that rule's condition to hold
  (`Answerer.reorderFault?`). -/
  reordered : Nat := 0

/-- Appends `<module>\t<evaluated>\t<assumed>\t<judged>\t<kinds>\t<checked>\t<needless>\t<opened>\t<indexed>\t<tabled>`
`\t<reordered>` to the file that `opts` names (`DeltaOpts.counts?`), `<judged>` an `<entry>=<what the comparison did>`
for each candidate. `<opened>` and `<indexed>` are the build's own so far: how many whole records it decoded
(`Memo.whole`), and how many record views it indexed (`Memo.indexItems`), none in a build without a test's switch. -/
public def DeltaOut.log (o : DeltaOut) (opts : DeltaOpts) (memo : Memo) (mod : Name) : BaseIO Unit := do
  let some f := opts.counts? | return
  let opened := (← memo.contribs.get).foldl (fun n _ _ => n + 1) 0
  let indexed := (← memo.indexed.get).fold (fun n _ => n + 1) 0
  let kinds := ",".intercalate (o.kinds.toList.map fun (k, n) => s!"{k}={n}")
  let judged := ",".intercalate (o.judged.toList.map fun (name, what) => s!"{name.hex}={what}")
  let own := s!"{mod}\t{o.evaluated}\t{o.assumed}\t{judged}\t{kinds}\t{o.checked}\t{o.needless}"
  let line := s!"{own}\t{opened}\t{indexed}\t{o.tabled}\t{o.reordered}\n"
  discard <| (do (← IO.FS.Handle.mk f .append).putStr line : IO Unit).toBaseIO

end Lake.Usage
