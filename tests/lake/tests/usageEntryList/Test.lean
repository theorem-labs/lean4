module
import all Lake.Build.Usage.Delta
import all Lake.Build.Usage.Store
import Lake.Util.Sha256
import Lean.Util.ToolchainDigest
import Std.Data.HashMap

/-!
An entry's list as a decision reads it (`Store.readList`, `sha256At?`) and names its modules (`StoredList.named`),
against the reading that they replace. That one made the 64 digits of each SHA-256 and then checked them
(`Sha256.ofHex?`), made an item of each module before it took the list's modules (`listItems?`), and made a new module
for each one it named. The new reading must give what the old one gives:
- `sha256At?` at every place of random bytes, the ends included;
- `readList` of lists of workspace modules and runs of toolchain modules: one like an entry's, one with a changed, a
  moved, a new and a removed module, and one without a run; read in a build that has read no run and in one that has;
  and of the bytes of such a list cut short at each place, or with another tag, magic or version, or naming a run that
  the store does not hold or that is no run, where both refuse the bytes with one message;
- `StoredList.named` of such lists against today's list: the same modules, a module with other flags, one that moved,
  one that is new, one that left and whose record no store or toolchain holds, with and without the plant
  `missingHolds`.
Controls, in the same run: a reading that swaps the two digits of each byte, a list with one other byte, and a naming
that takes today's flags for the entry's all give something else on these inputs. So each comparison can see the
fault that it is for.
-/

open Lake Lake.Usage System

/-! ## The old reading -/

/-- The old `sha256At?`: the 64 digits of the 32 bytes, as `Lean.Toolchain.hex` wrote them, then checked. -/
def oldSha256At? (b : ByteArray) (i : Nat) : Option Sha256 := do
  guard (i + 32 ≤ b.size)
  Sha256.ofHex? (Lean.Toolchain.hex (b.extract i (i + 32)))

def oldModuleAt? (b : ByteArray) (i : Nat) : Option (Sha256 × UInt16) := do
  let record ← oldSha256At? b (i + 2)
  return (record, b[i]!.toUInt16 * 256 + b[i + 1]!.toUInt16)

def oldListItems? (b : ByteArray) : Option (Sha256 × Array ListItem) := do
  let i ← headerEnd? listMagic b
  let shape ← oldSha256At? b i
  let mut i := i + 32
  let mut items := #[]
  for _ in [0:b.size] do
    if i == b.size then break
    match b[i]! with
    | 0 =>
      let (record, flags) ← oldModuleAt? b (i + 1)
      items := items.push (.module record flags)
      i := i + 35
    | 1 =>
      items := items.push (.run (← oldSha256At? b (i + 1)))
      i := i + 33
    | _ => failure
  guard (i == b.size)
  return (shape, items)

def oldRunModules? (b : ByteArray) : Option (Array (Sha256 × UInt16)) := do
  let i ← headerEnd? runMagic b
  guard ((b.size - i) % 34 == 0)
  (Array.range ((b.size - i) / 34)).mapM fun k => oldModuleAt? b (i + 34 * k)

def oldReadList (s : Store) (h : Sha256) : IO (Except String StoredList) := ExceptT.run do
  let bytes ← ExceptT.mk (s.readBlob h)
  let some (shape, items) := oldListItems? bytes | throw s!"blob {h} is not a closure's list"
  let mut modules := #[]
  for item in items do
    match item with
    | .module record flags => modules := modules.push (record, flags)
    | .run sha =>
      if let some ms := (← s.memo.runs.get).find? sha.hex then
        modules := modules ++ ms
      else
        let some ms := oldRunModules? (← ExceptT.mk (s.readBlob sha)) | throw s!"blob {sha} is not a run of a list"
        s.memo.runs.modify (·.insert sha.hex ms)
        modules := modules ++ ms
  return {shape, modules}

def oldNamed (was : StoredList) (now : ClosureList) (store : Store) (adm : Admission) (plant : DeltaPlant) :
    ExceptT Reason IO (Array ListedModule) := do
  let byRecord : Thunk (Std.HashMap String Lean.Name) := Thunk.mk fun _ =>
    now.modules.foldl (init := {}) fun s m => s.insert m.record.hex m.name
  let mut out := #[]
  for h : i in [0:was.modules.size] do
    let (record, flags) := was.modules[i]
    if let some m := now.modules[i]? then
      if m.record == record then
        out := out.push {name := m.name, record, flags}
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

/-! ## Faults, for the controls -/

/-- `sha256At?` with the two digits of each byte swapped. -/
def swappedSha256At? (b : ByteArray) (i : Nat) : Option Sha256 := do
  guard (i + 32 ≤ b.size)
  let swapped := (b.extract i (i + 32)).foldl (init := ByteArray.empty) fun o x => o.push ((x <<< 4) ||| (x >>> 4))
  Sha256.ofHex? (Lean.Toolchain.hex swapped)

/-- `StoredList.named` that takes today's module where the record is the same, whatever the entry's flags. -/
def flaglessNamed (was : StoredList) (now : ClosureList) (store : Store) (adm : Admission) (plant : DeltaPlant) :
    ExceptT Reason IO (Array ListedModule) := do
  let mut out : Array ListedModule := #[]
  for h : i in [0:was.modules.size] do
    let (record, _) := was.modules[i]
    if let some m := now.modules[i]? then
      if m.record == record then
        out := out.push m
        continue
  if out.size == was.modules.size then return out
  was.named now store adm plant

/-! ## What the comparisons read -/

def showModule (m : Sha256 × UInt16) : String := m.1.hex ++ ":" ++ toString m.2

def showList : Except String StoredList → String
  | .ok l => "ok " ++ l.shape.hex ++ " " ++ toString (l.modules.map showModule)
  | .error e => "error " ++ e

def showListed (m : ListedModule) : String := toString m.name ++ ":" ++ m.record.hex ++ ":" ++ toString m.flags

def showNamed : Except Reason (Array ListedModule) → String
  | .ok ms => "ok " ++ toString (ms.map showListed)
  | .error r => "error " ++ r.render

def check (failures : IO.Ref (Array String)) (ok : Bool) (what : String) : IO Unit :=
  unless ok do failures.modify (·.push what)

/-- The records and flags of the lists below: `k`'s record, and workspace or toolchain flags. -/
def sha (k : Nat) : Sha256 := sha256Bytes ("record " ++ toString k).toUTF8
def workspace (k : Nat) : ListedModule :=
  {name := .mkSimple ("W" ++ toString k), record := sha k, flags := 8 + 16 + 256}
def toolchain (k : Nat) : ListedModule :=
  {name := .mkSimple ("T" ++ toString k), record := sha (1000 + k), flags := 8 + 16 + 64 + 512}

/-- A list like an entry's: workspace modules, a run of toolchain modules, workspace modules. -/
def base : Array ListedModule :=
  (Array.range 3).map workspace ++ (Array.range 200).map toolchain ++ (Array.range 5).map fun k => workspace (10 + k)

/-- `base` with `W1`'s record changed, `W11` moved to the end, `W20` new and `W12` gone. -/
def edited : Array ListedModule :=
  let ms := base.filter (·.name != `W12) |>.filter (·.name != `W11)
  let ms := ms.map fun m => if m.name == `W1 then {m with record := sha 99} else m
  ms.push (workspace 20) |>.push (workspace 11)

/-- `base` without the run: fewer toolchain modules than a run holds. -/
def short : Array ListedModule := (Array.range 3).map workspace ++ (Array.range 5).map toolchain

/-- `base` with `W11` moved to the end. -/
def moved : Array ListedModule := (base.filter (·.name != `W11)).push (workspace 11)

def listOf (ms : Array ListedModule) : ClosureList := {shape := sha 7777, modules := ms}

/-! ## The comparisons -/

def decodeCases (failures : IO.Ref (Array String)) : IO Unit := do
  let mut seed : UInt64 := 2693
  let mut swappedDiffers := false
  for n in [0:200] do
    let mut b := ByteArray.empty
    for _ in [0:40 + n % 9] do
      seed := seed * 6364136223846793005 + 1442695040888963407
      b := b.push (seed >>> 56).toUInt8
    for i in [0:b.size + 2] do
      check failures (sha256At? b i == oldSha256At? b i) s!"sha256At? at {i} of {b.toList}"
      swappedDiffers := swappedDiffers || swappedSha256At? b i != oldSha256At? b i
  -- the byte 0x00 and 0xff as digits, and a digest that is all of one byte
  for x in ([0x00, 0x0f, 0xf0, 0xff, 0x5a] : List UInt8) do
    let b := ByteArray.mk (Array.replicate 32 x)
    check failures (sha256At? b 0 == oldSha256At? b 0) s!"sha256At? of 32 bytes {x}"
  check failures swappedDiffers "control: swapped digits read as the old reading reads them"

def readCases (failures : IO.Ref (Array String)) (dir : FilePath) : IO Unit := do
  let store ← Store.ofDir (dir / "store") dir
  let lists ← #[("base", base), ("edited", edited), ("moved", moved), ("short", short)].mapM fun (what, ms) => do
    return (what, ← store.putList (listOf ms))
  -- in a build that has read no run, then again in the same build, which has
  let (newStore, oldStore) := (← Store.ofDir store.root dir, ← Store.ofDir store.root dir)
  for pass in ["a build that has read no run", "a build that has read the runs"] do
    for (what, h) in lists do
      let (got, want) := (showList (← newStore.readList h), showList (← oldReadList oldStore h))
      check failures (got == want) s!"readList of {what} ({pass}): {got.take 300} where the old gives {want.take 300}"
      check failures (got.startsWith "ok") s!"readList of {what} ({pass}) reads no list: {got.take 300}"
  -- bytes that are no list, or that name a run that cannot be read
  -- the base list's SHA-256, put again: `Sha256` has no default value, so `lists[0]!` is no term
  let baseList ← store.putList (listOf base)
  let .ok bytes ← store.readBlob baseList | check failures false "the base list is a blob"
  let runAt := 5 + 32 + 3 * 35
  let mut wrong : Array (String × ByteArray) := #[("another magic", bytes.set! 0 0),
    ("another version", bytes.set! 4 2), ("a tag of no item", bytes.set! (5 + 32) 2),
    ("a run's tag on a module", bytes.set! (5 + 32) 1), ("a module's tag on a run", bytes.set! runAt 0),
    ("a run not in the store", bytes.set! (runAt + 5) (bytes[runAt + 5]! + 1))]
  for k in [0:bytes.size] do wrong := wrong.push (s!"cut at {k}", bytes.extract 0 k)
  -- a run that is no run: the list names the list itself as its run
  let self ← store.putBytes bytes
  wrong := wrong.push ("a run that is no run",
    bytes.extract 0 (runAt + 1) ++ pushSha256 .empty self ++ bytes.extract (runAt + 33) bytes.size)
  for (what, b) in wrong do
    let h ← store.putBytes b
    let (newStore, oldStore) := (← Store.ofDir store.root dir, ← Store.ofDir store.root dir)
    let (got, want) := (showList (← newStore.readList h), showList (← oldReadList oldStore h))
    check failures (got == want) s!"readList of a list with {what}: {got.take 300} where the old gives {want.take 300}"
  -- control: one other byte of a record is another list
  let other ← store.putBytes (bytes.set! (5 + 32 + 10) (bytes[5 + 32 + 10]! ^^^ 1))
  let fresh ← Store.ofDir store.root dir
  check failures (showList (← fresh.readList other) != showList (← fresh.readList baseList))
    "control: a list with one other byte reads as the list"

def nameCases (failures : IO.Ref (Array String)) (dir : FilePath) : IO Unit := do
  let store ← Store.ofDir (dir / "names") dir
  let adm : Admission := Admission.mk (dir / "no toolchain") (fun _ => none) (Thunk.mk fun _ => {})
  let stored (ms : Array ListedModule) : IO StoredList := do IO.ofExcept (← store.readList (← store.putList (listOf ms)))
  let reflag (ms : Array ListedModule) (name : Lean.Name) : Array ListedModule :=
    ms.map fun m => if m.name == name then {m with flags := m.flags ^^^ 1} else m
  let cases : Array (String × Array ListedModule × Array ListedModule) := #[
    ("the same modules", base, base), ("a module with other flags", reflag base `W2, base),
    ("a toolchain module with other flags", reflag base `T7, base), ("a module that moved", moved, base),
    ("today's edit", base, edited), ("the edit undone", edited, base),
    ("a new module", short, short.push (workspace 30)), ("a module that left", short.push (workspace 31), short),
    ("a toolchain module that left", short.push (toolchain 900), short)]
  let mut flaglessDiffers := false
  for (what, was, now) in cases do
    let was ← stored was
    for (label, plant) in [("no plant", DeltaPlant.none), ("plant missingHolds", DeltaPlant.missingHolds)] do
      let got := showNamed (← (was.named (listOf now) store adm plant).run)
      let want := showNamed (← (oldNamed was (listOf now) store adm plant).run)
      check failures (got == want) s!"named, {what} ({label}): {got.take 300} where the old gives {want.take 300}"
      let flagless := showNamed (← (flaglessNamed was (listOf now) store adm plant).run)
      flaglessDiffers := flaglessDiffers || flagless != want
  check failures flaglessDiffers "control: a naming that drops the entry's flags names as the old one does"

public def main : IO UInt32 := do
  let failures ← IO.mkRef (#[] : Array String)
  IO.FS.withTempDir fun dir => do
    decodeCases failures
    readCases failures dir
    nameCases failures dir
  let fs ← failures.get
  for f in fs do IO.eprintln s!"FAILURE: {f}"
  if fs.isEmpty then
    IO.println "ok"
    return 0
  return 1
