import Lake.Build.Usage.SelfCheck
import Lean.Util.ToolchainDigest

/-!
The closures that a build makes from its one table of toolchain modules (`CompileSpec.closure`, `ToolchainTable`),
against the walk over each compile's own filled setup (`CompileSpec.filledClosure`), over random import graphs of
toolchain and workspace modules: the same modules in the same order, each loaded the same way from the same files. The
compiles of one build share the table and load different parts of the toolchain, one after another and side by side.
Then the compiles that the table is not for: a `module` file, a setup that lists a module with the name of a
toolchain's, a name that the toolchain does not have, and a toolchain module that the walk refuses. Then what a decision
checks of a toolchain module once a build (`checkClosure`), and never takes as checked after a refusal. Then what a
self-check looks at (`Closure.telling?`): every module but a toolchain's whose record can refuse nothing, with the
refusals of the check over the whole closure (`SelfCheck.compareForms`). Controls: a closure or a table with a fault in
it is told apart, and so is a self-check that leaves out a module that it has to look at.
-/

open Lean Lean.ModuleUsage Lake Lake.Usage System

def check (failures : IO.Ref (Array String)) (ok : Bool) (what : String) : IO Unit := do
  if ok then IO.println s!"ok: {what}" else
    IO.println s!"FAIL: {what}"
    failures.modify (·.push what)

/-- A toolchain at `root` with `files`, that the one admission admits (as in `Decide.lean`). -/
def admittedToolchain (root : FilePath) (files : Array (String × ByteArray)) : IO Unit := do
  IO.FS.createDirAll (root / "lib" / "lean")
  let mut manifest := s!"{Lean.Toolchain.manifestHeader}\ngithash\t-\ndigest\t{"".pushn '0' 64}\n"
  let mut stamps := ""
  for (path, bytes) in files.qsort (fun a b => a.1 < b.1) do
    if let some dir := (root / path).parent then IO.FS.createDirAll dir
    IO.FS.writeBinFile (root / path) bytes
    let some stamp ← Lean.Toolchain.stampOf (root / path)
      | throw <| IO.userError s!"the fixture's {path} has no stamp"
    manifest := manifest ++ s!"null\t{(sha256Bytes bytes).hex}\t{path}\n"
    stamps := stamps ++ s!"{stamp}\t{path}\n"
  IO.FS.writeFile (root / Lean.Toolchain.manifestFile) manifest
  let some stamp ← Lean.Toolchain.stampOf (root / Lean.Toolchain.manifestFile)
    | throw <| IO.userError "the fixture's manifest has no stamp"
  let sha := Lean.Toolchain.hex (Lean.Toolchain.bytesSha256 manifest.toUTF8)
  IO.FS.writeFile (root / Lean.Toolchain.verifiedFile)
    s!"{Lean.Toolchain.verifiedHeader}\n{stamp}\t{Lean.Toolchain.manifestFile}\t{sha}\n{stamps}"

/-- A module of the fixture. -/
structure FixtureMod where
  name : Name
  isModule : Bool
  imports : Array Import
  /-- What its record says, for a self-check: 0 nothing, 1 another module's name, 2 that the recording was not complete,
  3 a read past the seal, 4 views that no digest vouches for, 5 that it answers no search of `searchedMap`. -/
  fault : Nat := 0
  deriving Inhabited

/-- The extension that a record with fault 5 does not answer. -/
def searchedMap : Name := `Ext.map

/-- `<root>.<letter><two digits of i>`. -/
def numbered (root : Name) (letter : String) (i : Nat) : Name := root.str s!"{letter}{i / 10}{i % 10}"

/-- The parts of a module, in order of their names. -/
def FixtureMod.parts (m : FixtureMod) : Array String :=
  if m.isModule then #["ir", "ir.sig", "olean", "olean.private", "olean.server"] else #["olean"]

def FixtureMod.bytes (m : FixtureMod) (part : String) : ByteArray := s!"{m.name} {part}".toUTF8

/-- The module's contribution record, which binds `parts`. -/
def FixtureMod.record (m : FixtureMod) (parts : Array String := m.parts) : Contrib :=
  let c : Contrib := {
    module := m.name, isModule := m.isModule, isPrelude := true, complete := true, imports := m.imports
    outputs := parts.map fun p => (p, sha256 (m.bytes p)) }
  let c := c.withViews (if m.isModule then #[.exported, .private, .ir] else #[.plain])
  match m.fault with
  | 1 => {c with module := `Other}
  | 2 => {c with complete := false}
  | 3 => {c with sealedRead := true, sealedReaders := #[`reader]}
  | 4 => {c with moduleDigest := c.moduleDigest.map fun (v, _) => (v, unvouchedDigest)}
  | 5 => {c with arrays := c.moduleDigest.map fun (v, _) => (v, searchedMap, false)}
  | _ => c

/-- The files of the toolchain module `m`, by their paths under the toolchain's root. -/
def FixtureMod.files (m : FixtureMod) (parts : Array String := m.parts) : Array (String × ByteArray) :=
  let path (ext : String) := s!"lib/lean/{(libRelPath m.name ext).toString}"
  (parts.map fun p => (path p, m.bytes p)).push (path "qcontrib", (m.record parts).encode)

/-- The next number below `n` of the generator `r`. -/
def next (r : IO.Ref UInt64) (n : Nat) : IO Nat := do
  r.modify fun s => s * 6364136223846793005 + 1442695040888963407
  return ((← r.get) >>> 33).toNat % n

/-- One toolchain and one workspace, whose modules' records are in memory. -/
structure Fixture where
  dir : FilePath
  adm : Admission
  own : Std.HashMap Name LoadedContrib
  arts : NameMap ImportArtifacts

/-- `m` as a workspace module that the setup lists. -/
def Fixture.list (f : Fixture) (m : FixtureMod) : Fixture :=
  let c := m.record
  let path (ext : String) : FilePath := f.dir / s!"{m.name}.{ext}"
  let olean := if m.isModule then #[path "olean", path "olean.server", path "olean.private"] else #[path "olean"]
  {f with
    own := f.own.insert m.name {head := c.head, sha256 := sha256Bytes c.encode, path := path "qcontrib"}
    arts := f.arts.insert m.name {
      toArrays := if m.isModule then #[olean, #[path "ir.sig", path "ir"]] else #[olean]
      contrib? := some (path "qcontrib"), origin? := some .workspace }}

def Fixture.make (dir : FilePath) (files : Array (String × ByteArray)) : IO Fixture := do
  let root := dir / "toolchain"
  admittedToolchain root files
  let adm := Admission.ofStart (← Lean.Toolchain.admitPinned root (dir / "verified") IO.Process.output)
  let .ok adm := Admission.check adm root | throw <| IO.userError "the fixture's toolchain is not admitted"
  return {dir, adm, own := {}, arts := {}}

/-- The by-name compile of a root that imports `imports`. -/
def Fixture.spec (f : Fixture) (imports : Array Import) (isModule := false) : CompileSpec := {
  module := `M, sourcePath := f.dir / "M.lean", sourceName := "./M.lean"
  source := {sha256 := sha256Bytes "source".toUTF8, size := 6}
  isModule, isPrelude := true, precompile := false, imports
  setup := {name := `M, isModule, importArts := f.arts, importArtsComplete := true, toolchainByName? := some true}
  leanPath := #[], leanFlags := #[], env := #[], plugins := #[], dynlibs := #[]
  compilerDigest := sha256Bytes "compiler".toUTF8, coreContribDigest := sha256Bytes "core".toUTF8
  toolchainGithash := "g", toolchainDigest := "", release := ""
  toolchainRoot := f.adm.root, runtimeDigest := some (sha256Bytes "runtime".toUTF8), platform := "test" }

/-- The store of a new build, which has decided nothing, and which makes its table for its first closure. -/
def Fixture.build (f : Fixture) : IO Store := do
  let store ← Store.ofDir (f.dir / "store") f.dir (createsControl := true)
  store.memo.ownWalks.set 0
  return store

/-- Where the build of `store` gets the records from. -/
def Fixture.source (f : Fixture) (store : Store) (spec : CompileSpec) : ContribSource := fun m => do
  if let some loaded := f.own[m]? then return loaded
  contribSource spec store (← IO.mkRef none) .disk (since := 0) m

/-- The closure of `spec` in the build of `store`. -/
def Fixture.closure (f : Fixture) (store : Store) (spec : CompileSpec) : IO (Except String Closure) := do
  match ← (spec.closure store.memo f.adm.root f.adm.exact? (f.source store)).toBaseIO with
  | .ok (_, c) => return .ok c
  | .error e => return .error (toString e)

/-- The closure of `spec` by its own walk, in a build of its own. -/
def Fixture.alone (f : Fixture) (spec : CompileSpec) : IO (Except String Closure) := do
  let store ← f.build
  match ← (spec.filledClosure store.memo f.adm.root f.adm.exact? (f.source store)).toBaseIO with
  | .ok (_, c) => return .ok c
  | .error e => return .error (toString e)

def differ? : Except String Closure → Except String Closure → Option String
  | .ok a, .ok b => a.differs? b
  | .error a, .error b => if a == b then none else some s!"`{a}`, not `{b}`"
  | .ok _, .error b => some s!"a closure, not `{b}`"
  | .error a, .ok _ => some s!"`{a}`, not a closure"

/-- The toolchain's modules of `c`, and how many of them came from the build's table. -/
def tabled (c : Closure) : Array ClosureModule × Nat :=
  (c.modules.filter (·.origin == .toolchain), (c.modules.filter (·.place?.isSome)).size)

/-- Random compiles of one build against each one's own walk. -/
def expectSame (failures : IO.Ref (Array String)) (seed : Nat) : IO Unit := IO.FS.withTempDir fun dir => do
  let r ← IO.mkRef (seed.toUInt64 * 7919 + 1)
  let coin (n : Nat) : IO Bool := return (← next r n) == 0
  let line (m : FixtureMod) (flags : Bool) : IO Import := do
    unless flags do return {module := m.name}
    return {module := m.name, importAll := (← coin 4), isExported := (← coin 2), isMeta := (← coin 3)}
  let mut tc : Array FixtureMod := #[]
  for i in [0:40] do
    let isModule := !(← coin 4)
    let mut imports : Array Import := #[]
    if i > 0 then
      for _ in [0:(← next r 5)] do
        imports := imports.push (← line tc[(← next r i)]! isModule)
    tc := tc.push {name := numbered `Tc "T" i, isModule, imports, fault := (← next r 12)}
  let mut f ← Fixture.make dir (tc.flatMap fun m => m.files)
  let mut ws : Array FixtureMod := #[]
  for i in [0:20] do
    let isModule ← coin 3
    let mut imports : Array Import := #[]
    for _ in [0:(← next r 3)] do
      if i > 0 then imports := imports.push (← line ws[(← next r i)]! isModule)
    for _ in [0:(← next r 3)] do imports := imports.push (← line tc[(← next r 40)]! isModule)
    ws := ws.push {name := numbered `Ws "W" i, isModule, imports}
  for m in ws do f := f.list m
  let mut specs : Array (CompileSpec × Except String Closure) := #[]
  for _ in [0:60] do
    let isModule ← coin 5
    let mut imports : Array Import := #[]
    for _ in [0:1 + (← next r 3)] do imports := imports.push (← line ws[(← next r 20)]! true)
    for _ in [0:(← next r 3)] do imports := imports.push (← line tc[(← next r 40)]! true)
    let spec := f.spec imports isModule
    specs := specs.push (spec, ← f.alone spec)
  -- one build, one compile after another
  let store ← f.build
  let mut faults : Array String := #[]
  let mut closures : Array Closure := #[]
  for (spec, own) in specs do
    let got ← f.closure store spec
    if let some why := differ? got own then faults := faults.push why
    if let .ok c := got then
      closures := closures.push c
      let (modules, places) := tabled c
      let want := if spec.isModule then 0 else modules.size
      unless places == want do
        faults := faults.push s!"{places} of {modules.size} toolchain modules from the table, not {want}"
  check failures (faults.isEmpty && closures.size == specs.size)
    s!"seed {seed}: {closures.size} compiles of one build have the closures of their own walks, {faults[0]?}"
  -- what a self-check looks at: all but the table's modules whose records can refuse nothing, in the closure's order
  let faultOf : Std.HashMap Name Nat := tc.foldl (init := {}) fun s m => s.insert m.name m.fault
  let mut wrong : Array String := #[]
  let mut (told, untold) := (0, 0)
  for c in closures do
    let some telling := c.telling? | do
      if c.modules.any (·.place?.isSome) then wrong := wrong.push "a closure from the table without `telling?`"
      continue
    let tells := c.modules.filter fun m => m.origin == .workspace || (1 ≤ faultOf.getD m.name 0 && faultOf.getD m.name 0 ≤ 4)
    unless telling.modules.map (·.name) == tells.map (·.name) do
      wrong := wrong.push s!"{telling.modules.map (·.name)}, not {tells.map (·.name)}"
    if c.modules.any (faultOf.getD ·.name 0 == 5) && !telling.unsearched.contains searchedMap.hash then
      wrong := wrong.push "`Telling.unsearched` lacks an extension"
    told := told + (tells.filter (·.origin == .toolchain)).size
    untold := untold + (c.modules.size - tells.size)
  check failures (wrong.isEmpty && told > 0 && untold > 0)
    s!"seed {seed}: a self-check looks at {told} toolchain modules and leaves out {untold}, {wrong[0]?}"
  -- the control of the inputs: different parts of the toolchain, and one module that two compiles discover otherwise
  let parts := closures.map fun c => (tabled c).1.map (·.name)
  let mut withMeta : Std.HashSet Name := {}
  let mut without : Std.HashSet Name := {}
  for c in closures do
    for m in c.modules do
      if m.place?.isSome then
        if m.isMeta then withMeta := withMeta.insert m.name else without := without.insert m.name
  check failures (parts.any fun p => p.size != parts[0]!.size)
    s!"seed {seed}, control: the compiles load different parts of the toolchain"
  check failures (withMeta.toArray.any without.contains)
    s!"seed {seed}, control: one compile discovers a module by a `meta` import, another by one without"
  -- eight jobs of one build, side by side
  let store ← f.build
  let tasks ← (List.range 8).mapM fun k => IO.asTask (prio := .dedicated) do
    let mut faults : Array String := #[]
    for i in [0:specs.size] do
      let some (spec, own) := specs[(i + 7 * k) % specs.size]? | continue
      if let some why := differ? (← f.closure store spec) own then faults := faults.push why
    return faults
  faults := #[]
  for t in tasks do faults := faults ++ (← IO.ofExcept t.get)
  check failures faults.isEmpty s!"seed {seed}: eight jobs of one build side by side, {faults[0]?}"
  -- control: the table without the imports of one module that others stand below
  let store ← f.build
  for (spec, _) in specs do discard <| f.closure store spec
  store.memo.toolchainTable.modify fun t? => t?.map fun t =>
    {t with nodes := t.nodes.map fun n => {n with imports := n.imports.extract 1 n.imports.size}}
  let mut seen := 0
  for (spec, own) in specs do
    if (differ? (← f.closure store spec) own).isSome then seen := seen + 1
  check failures (seen > 0) s!"seed {seed}, control: a table that lost import lines gives other closures ({seen})"

/-- The compiles that the table is not for, each with the answer of its own walk. -/
def expectApart (failures : IO.Ref (Array String)) : IO Unit := IO.FS.withTempDir fun dir => do
  let t (i : Nat) (imports : Array Nat) (isModule : Bool := false) : FixtureMod :=
    {name := numbered `Tc "T" i, isModule, imports := imports.map fun k => {module := numbered `Tc "T" k}}
  -- `T04` is a `module` file without the private part that a root outside the module system loads
  let whole := #[t 0 #[], t 1 #[0], t 2 #[1, 0], t 3 #[2]]
  let f ← Fixture.make dir ((whole.flatMap fun m => m.files) ++ (t 4 #[] true).files #["ir", "ir.sig", "olean"])
  let f := f.list {name := `Ws.W00, isModule := false, imports := #[{module := numbered `Tc "T" 1}]}
  let store ← f.build
  let same (what : String) (f : Fixture) (imports : Array Name) (want : Except String Closure → Nat → Bool) :
      IO Unit := do
    let spec := f.spec (imports.map ({module := ·}))
    let got ← f.closure store spec
    let places := match got with | .ok c => (tabled c).2 | .error _ => 0
    let differs := differ? got (← f.alone spec)
    let text := match got with | .ok c => s!"{c.modules.size} modules, {places} from the table" | .error e => e
    check failures (differs.isNone && want got places) s!"{what}: {text}{differs.elim "" (", " ++ ·)}"
  let ok : Except String Closure → Bool | .ok _ => true | .error _ => false
  let names (m : String) : Except String Closure → Bool | .ok _ => false | .error e => (e.splitOn m).length > 1
  same "a compile of the build" f #[`Ws.W00, numbered `Tc "T" 3] fun c n => ok c && n == 4
  -- `T01` is the workspace's for this compile, also where the toolchain's `T02` imports it
  let shadow := f.list {name := numbered `Tc "T" 1, isModule := false, imports := #[]}
  same "a setup that lists a module with a toolchain's name" shadow #[numbered `Tc "T" 2] fun c n => ok c && n == 0
  same "a name that the toolchain does not have" f #[`Tc.None] fun c n => names "Tc.None" c && n == 0
  same "a toolchain module without its private part" f #[numbered `Tc "T" 4] fun c n => names "Tc.T04" c && n == 0
  same "a compile after those" f #[numbered `Tc "T" 2] fun c n => ok c && n == 3
  -- control: a new build's first compile lists the name before the table has it
  let store ← f.build
  let spec := shadow.spec #[{module := numbered `Tc "T" 2}]
  let got ← shadow.closure store spec
  let places := match got with | .ok c => (tabled c).2 | .error _ => 1
  let own ← shadow.alone spec
  check failures (places == 0 && (differ? got own).isNone) "a listed name that the table does not have yet"

/-- A build makes its table for its 13th closure. The first 12 come from their own walks, and a `module` file's does not
count. -/
def expectLate (failures : IO.Ref (Array String)) : IO Unit := IO.FS.withTempDir fun dir => do
  let t0 : FixtureMod := {name := numbered `Tc "T" 0, isModule := false, imports := #[]}
  let t1 : FixtureMod := {name := numbered `Tc "T" 1, isModule := false, imports := #[{module := t0.name}]}
  let f ← Fixture.make dir (t0.files ++ t1.files)
  let store ← Store.ofDir (f.dir / "store") f.dir (createsControl := true)
  let spec := f.spec #[{module := t1.name}]
  let own ← f.alone spec
  let mut places : Array Nat := #[]
  for i in [0:15] do
    discard <| f.closure store (f.spec #[{module := t1.name}] (isModule := true))
    let got ← f.closure store spec
    if let some why := differ? got own then check failures false s!"late: closure {i + 1} is not its own walk's: {why}"
    places := places.push (match got with | .ok c => (tabled c).2 | .error _ => 99)
  check failures (places == Array.replicate 12 0 ++ #[2, 2, 2]) s!"late: modules from the table, by closure: {places}"

/-- What `checkClosure` looks at of a toolchain module: once a build where it passes, each time where it refuses. -/
def expectChecked (failures : IO.Ref (Array String)) : IO Unit := IO.FS.withTempDir fun dir => do
  let good : FixtureMod := {name := numbered `Tc "T" 0, isModule := true, imports := #[]}
  let above : FixtureMod := {name := numbered `Tc "T" 1, isModule := false, imports := #[{module := good.name}]}
  -- `T02`'s record binds another `.olean` than the one that the manifest lists
  let bad : FixtureMod := {name := numbered `Tc "T" 2, isModule := false, imports := #[{module := good.name}]}
  let record := {bad.record with outputs := #[("olean", sha256 "another".toUTF8)]}
  let files := bad.files.map fun (p, b) => if p.endsWith ".qcontrib" then (p, record.encode) else (p, b)
  let f ← Fixture.make dir (good.files ++ above.files ++ files)
  let store ← f.build
  let looked ← IO.mkRef 0
  let counting : DecideFiles := {DecideFiles.disk with
    isLink := fun p => do looked.modify (· + 1); DecideFiles.disk.isLink p }
  let run (m : FixtureMod) (bindFiles : Bool := true) : IO (Option Reason × Nat) := do
    let spec := f.spec #[{module := m.name}]
    let .ok c ← f.closure store spec | throw <| IO.userError s!"{m.name} has no closure"
    unless (tabled c).2 == c.modules.size do throw <| IO.userError s!"{m.name}'s closure is not from the table"
    looked.set 0
    match ← (checkClosure spec store f.adm c counting (bindFiles := bindFiles)).run with
    | .ok () => return (none, ← looked.get)
    | .error r => return (some r, ← looked.get)
  let refuses (r? : Option Reason) : Bool := match r? with
    | some r => r.rule == .binding && r.provider? == some bad.name
    | none => false
  let (r, _) ← run bad
  check failures (refuses r) "checked: a toolchain module whose record binds another part than the manifest is refused"
  let (r, n) ← run above (bindFiles := false)
  check failures (r.isNone && n == 0) "checked: without the files, none is looked at"
  let (r, n) ← run above
  check failures (r.isNone && n > 0) s!"checked: the first decision that needs a module looks at its files ({n})"
  let (r, n) ← run above
  check failures (r.isNone && n == 0) s!"checked: the next one takes that check ({n})"
  let (r, _) ← run bad
  check failures (refuses r) "checked: the refused module is refused again"

/-- The key record of a compile that asked `searchedMap`'s array for a name, if `searches`. -/
def searching (searches : Bool) : Asked := .of {
  module := `M, identity := .empty, runtimeDigest := none
  sections := if searches then #[{ext := searchedMap, keys := .empty, shapes := #[
    {kind := .entry, field := .mapFind, selector := .loaded}]}] else #[] }

/-- The self-check of a compile that loads one toolchain module with each fault, against the one over the whole closure;
then each planted fault in a module that the check leaves out, which has to be found. The records with faults 4 and 5 say
so in their headers alone, so a check that opens one refuses it (`binding`). -/
def expectForms (failures : IO.Ref (Array String)) : IO Unit := IO.FS.withTempDir fun dir => do
  let t (i fault : Nat) : FixtureMod :=
    {name := numbered `Tc "T" i, isModule := false, imports := if i > 0 then #[{module := numbered `Tc "T" 0}] else #[], fault}
  let f ← Fixture.make dir ((List.range 6).toArray.flatMap fun i => (t i i).files)
  let w : FixtureMod := {name := `Ws.W00, isModule := false, imports := #[{module := numbered `Tc "T" 0}]}
  let f := f.list w
  IO.FS.writeBinFile (dir / s!"{w.name}.qcontrib") w.record.encode
  let run (roots : Array Name) (searches : Bool) (plant : DeltaPlant := .none) (bindFiles := false) :
      IO (String × ComparedChecks) := do
    let spec := f.spec (roots.map ({module := ·}))
    let spec := {spec with contribDigests := spec.contribDigests.insert w.name (sha256Bytes w.record.encode)}
    let store ← f.build
    let result ← SelfCheck.run (.ok f.adm) spec store (searching searches) #[] #[] (bindFiles := bindFiles)
      (delta := {check := true, plant})
    return (match result with | .ok _ => "passes" | .error r => r.rule.label, ← store.memo.compared.get)
  for (i, rule) in [(0, "passes"), (1, "binding"), (2, "incomplete-closure"), (3, "sealed-closure"), (4, "binding"), (5, "passes")] do
    for searches in [false, true] do
      let (got, compared) ← run #[w.name, numbered `Tc "T" i] searches
      let short := !(searches && i == 5)
      let rule := if short then rule else "binding"
      let left := if i == 5 then 2 else 1
      check failures (got == rule && compared.fault?.isNone && compared.checks == 1 && compared.tabled == 1 && compared.untold == left && compared.text.endsWith "no difference" &&
          compared.unsearched == (if short then left else 0) && compared.short == (if short then 1 else 0))
        s!"forms: a toolchain record with fault {i}{if searches then ", searched" else ""}: {got}, want {rule}; \
          {compared.text} {compared.fault?}"
  for (plant, why) in [(DeltaPlant.untoldName, "is Tc.T00.planted's"), (.untoldIncomplete, "is incomplete"),
      (.untoldSealed, "read past the seal"), (.untoldUnvouched, "no digest vouches"), (.untoldUnsearched, "answers no search")] do
    let (_, compared) ← run #[w.name] true plant
    let found := compared.fault?.getD ""
    check failures (found.startsWith "LAKE_USAGE_DELTA_CHECK: M: the self-check leaves out" && (found.splitOn why).length > 1)
      s!"forms, control: {repr plant}: {found}"
  let (_, compared) ← run #[w.name] true .untoldIncomplete (bindFiles := true)
  check failures (compared.checks == 0 && compared.fault?.isNone && compared.text.endsWith "UNKNOWN: nothing to compare")
    "forms: with the files, the check goes over every module, and nothing is compared"

/-- Controls of `Closure.differs?`: each fault in a closure is told apart. -/
def expectTold (failures : IO.Ref (Array String)) : IO Unit := IO.FS.withTempDir fun dir => do
  let t0 : FixtureMod := {name := numbered `Tc "T" 0, isModule := false, imports := #[]}
  let t1 : FixtureMod := {name := numbered `Tc "T" 1, isModule := false, imports := #[]}
  let f ← Fixture.make dir (t0.files ++ t1.files)
  let .ok c ← f.closure (← f.build) (f.spec #[{module := t0.name}, {module := t1.name}])
    | throw <| IO.userError "the fixture has no closure"
  check failures (c.modules.size == 2 && (c.differs? c).isNone) "told: a closure is the same as itself"
  let place (modules : Array ClosureModule) : Closure :=
    {c with modules, position := modules.zipIdx.foldl (init := {}) fun s (m, i) => s.insert m.name i}
  let edit (g : ClosureModule → ClosureModule) : Closure := place (c.modules.modify 1 g)
  let faulty : Array (String × Closure) := #[
      ("a module left out", place c.modules.pop), ("two modules in the other order", place c.modules.reverse),
      ("another `meta` flag", edit fun m => {m with isMeta := !m.isMeta}),
      ("no `import all`", edit fun m => {m with importAll := false}),
      ("other files", edit fun m => {m with arts := {m.arts with toArrays := #[]}}),
      ("another record", edit fun m => {m with loaded := {m.loaded with sha256 := sha256Bytes "x".toUTF8}}),
      ("a wrong position", {c with position := c.position.insert t1.name 0})]
  for (what, other) in faulty do
    check failures (c.differs? other).isSome s!"told, control: {what}"

def main : IO UInt32 := do
  let failures ← IO.mkRef #[]
  for seed in [1:6] do expectSame failures seed
  expectApart failures
  expectLate failures
  expectChecked failures
  expectForms failures
  expectTold failures
  let failed ← failures.get
  IO.println s!"{failed.size} failures"
  return if failed.isEmpty then 0 else 1
