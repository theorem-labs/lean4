import Lake.Build.Usage.Delta

/-!
The answerer's shared work, and the comparison of a decision (`DeltaPlan`) against answers computed in full, over
synthetic records of a root that imports a few modules.
-/

open Lean Lean.ModuleUsage Lake.Usage System
open Lake hiding Env

/-- A distinct nonzero digest per `n`. -/
def dig (n : Nat) : Digest := ⟨0x5eed, n.toUInt64 + 1⟩

/-- `q` with the selector its kind's reads go through by default. -/
def ask (q : Question) : Question := {q with selector := q.kind.defaultSelector}

/-- The record of `m`, outside the module system, holding nothing. -/
def record (m : Name) : Contrib :=
  {module := m, isModule := false, isPrelude := true, complete := true, imports := #[], outputs := #[]}

/-- The records a root can reach, and what it imports: every module of `recs`, in order, unless given. -/
structure Tree where
  recs : Array Contrib
  roots : Array Import := recs.map fun c => ({module := c.module} : Import)
  isModule : Bool := false

/-- The views a record of this kind of file holds. -/
def viewsOf (c : Contrib) : Array View := if c.isModule then #[.exported, .private, .ir] else #[.plain]

/-- The closure of `t`'s root, each record's bytes in `store`. -/
def closureOf (store : Store) (t : Tree) : IO Closure := do
  let recs := t.recs.map fun c => c.withViews (viewsOf c)
  for c in recs do discard <| store.putBytes c.encode
  let src : ContribSource := fun m => do
    let some c := recs.find? (·.module == m) | throw <| IO.userError s!"no record of {m}"
    let sha256 := sha256Bytes c.encode
    return {head := c.head, sha256, path := store.casPath sha256}
  let importArts : NameMap ImportArtifacts := recs.foldl (init := {}) fun arts c =>
    let file (ext : String) : FilePath := s!"{c.module}.{ext}"
    let parts := if c.isModule then
        #[#[file "olean", file "olean.server", file "olean.private"], #[file "ir.sig", file "ir"]]
      else #[#[file "olean"]]
    arts.insert c.module {toArrays := parts, origin? := some .workspace}
  Closure.ofSetup {name := `Root, importArts} src t.roots t.isModule

def answererOf (store : Store) (c : Closure) : IO Answerer := do
  let .ok records ← (store.memo.wholeClosure c).run | throw <| IO.userError "a record of the closure is unreadable"
  Answerer.ofClosure c records "g" store.memo fun _ => none

def check (failures : IO.Ref (Array String)) (ok : Bool) (what : String) : IO Unit := do
  if ok then IO.println s!"ok: {what}" else
    IO.println s!"FAIL: {what}"
    failures.modify (·.push what)

/-- The row of `X` whose `field` is variant `n`; for the kernel, a constant that merges with no other one. -/
def constRow (n : Nat) (field : Field) (kinds : UInt8 := 1) : ConstRow :=
  let r : ConstRow := {
    view := .plain, name := `X, kinds, semantic := dig 90, exact := dig 90, value := dig 90, sig := dig 90
    merge? := if kinds &&& 1 != 0 then some {} else none }
  match field with
  | .semantic => {r with semantic := dig n}
  | .exact => {r with exact := dig n}
  | .value => {r with value := dig n}
  | .sig => {r with sig := dig n}
  | _ => r

/-- Each way a record comes to hold variant `n` of an item, by the kind that reads it. -/
def variants : Array (String × (Nat → Contrib → Contrib)) := #[
  ("const semantic", fun n c => {c with consts := #[constRow n .semantic]}),
  ("const exact", fun n c => {c with consts := #[constRow n .exact]}),
  ("const value", fun n c => {c with consts := #[constRow n .value]}),
  ("const sig", fun n c => {c with consts := #[constRow n .sig]}),
  ("resolve", fun n c => {c with consts := #[constRow 0 .semantic (kinds := (n + 1).toUInt8)]}),
  ("entry", fun n c => {c with consts := #[constRow 0 .semantic], entries := #[(.plain, `ext, `X, dig n, .none)]}),
  -- a declaration map that holds `X` more than once: the entry a search returns changes, and the group's digest does not
  ("map winner", fun n c => {c with
    consts := #[constRow 0 .semantic], entries := #[(.plain, `ext, `X, dig 7, .among (dig n))]
    arrays := #[(.plain, `ext, true)]}),
  -- the same entry in an array whose searches the record answers (variant 0) or does not
  ("map support", fun n c => {c with
    consts := #[constRow 0 .semantic], entries := #[(.plain, `ext, `X, dig 7, if n == 0 then .only else .none)]
    arrays := #[(.plain, `ext, n == 0)]}),
  ("scope", fun n c => {c with scopedEntries := #[(.plain, `ext, `N, dig n)]}),
  ("index", fun n c => {c with index := #[(.plain, `ext, #[1, 2], dig n)]}),
  ("inst", fun n c => {c with instances := #[(.plain, `C, dig n)]}),
  ("code", fun n c => {c with code := #[(.plain, `X, dig n)]}),
  ("spec", fun n c => {c with spec := #[(.plain, #[5, 6], dig n)]}),
  ("whole", fun n c => {c with whole := #[(.plain, `ext, dig n)]}),
  ("tables", fun n c => {c with tables := #[(.plain, dig n)]}),
  ("inits", fun n c => {c with inits := #[(.plain, `I, .anonymous, dig n, .absent, false)]})]

/-- Questions of every kind, those of a name nobody declares and of a module nobody imports among them. -/
def questions : Array Question := Id.run do
  -- the two modules of a `moduleOrder` question are in the order in which a compile records them
  let order (a b : Name) : Question := {kind := .moduleOrder, names := if Name.quickLt a b then #[a, b] else #[b, a]}
  let mut qs : Array Question := #[
    {kind := .resolve, names := #[`X]}, {kind := .resolve, names := #[`Y]}, {kind := .entry, names := #[`ext, `X]},
    {kind := .entry, names := #[`ext, `X], field := .providers}, {kind := .entry, names := #[`ext, `X], field := .mapFind},
    {kind := .entry, names := #[`ext, `X], field := .mapContains}, {kind := .scope, names := #[`ext, `N]},
    {kind := .index, names := #[`ext], words := #[1, 2]}, {kind := .inst, names := #[`C]},
    {kind := .code, names := #[`X]}, {kind := .spec, words := #[5, 6]}, {kind := .whole, names := #[`ext]},
    {kind := .tables}, {kind := .inits}, {kind := .ns, names := #[`N]}, {kind := .allConsts}, {kind := .allResolved},
    {kind := .extra, names := #[`X]}, {kind := .importConflicts}, {kind := .modules},
    {kind := .modules, field := .importAll}, order `A `C, order `A `Z,
    {kind := .modulesUnder, names := #[`A], field := .list},
    {kind := .modulesUnder, names := #[`A], field := .anyRuntimeIR}, {kind := .toolchainInfo}]
  for n in [`X, `Y] do
    for field in [Field.semantic, .exact, .value, .sig] do qs := qs.push {kind := .const, names := #[n], field}
  for m in [`A, `B, `C, `D, `Z] do
    for kind in [QKind.module, .moduleIdx, .modEntries, .header] do qs := qs.push {kind, names := #[m]}
  -- what the name asks for while its reader exports, which sees the modules whose import is exported and no other
  return qs.map ask ++ #[{kind := .resolve, names := #[`X], selector := .publicConst},
    {kind := .const, names := #[`X], field := .exact, selector := .publicConst}]

/-- One answerer asked every question in turn, one answerer for each question, and the definition of the kinds that the
closure itself answers: the same digests. -/
def sharedAnswers (failures : IO.Ref (Array String)) (store : Store) : IO Unit := do
  let c ← closureOf store {recs := #[record `A, record `B, record `C, record `D]}
  let shared ← answererOf store c
  let mut differ := #[]
  let mut ofClosure := 0
  for q in questions do
    let inTurn := (← shared.answer q).digest
    unless inTurn == (← (← answererOf store c).answer q).digest do differ := differ.push q.render
    if let some d := Question.closureAnswer q c.entries then
      ofClosure := ofClosure + 1
      unless inTurn == d do differ := differ.push s!"{q.render} by its definition"
  check failures differ.isEmpty s!"one answerer in turn: {questions.size} answers as each alone, differ {differ}"
  check failures (ofClosure == 16) s!"one answerer in turn: 16 of them from the closure's entries, got {ofClosure}"

/-- What a decision compares of an answer: its digest, and whether its name's declarers are ambiguous. -/
def compared (a : Answerer) (q : Question) : IO (Digest × Option String) := do
  let ans ← a.answer q
  return (ans.digest, ans.ambiguous?)

def listOf (c : Closure) : ClosureList := c.list none

/-- An admitted toolchain at `root` that holds `files` (as in `Decide.lean`). -/
def admitted (root : FilePath) (files : Array (String × ByteArray) := #[]) : IO Admission := do
  IO.FS.createDirAll (root / "lib" / "lean")
  let mut manifest := s!"{Lean.Toolchain.manifestHeader}\ngithash\t-\ndigest\t{"".pushn '0' 64}\n"
  let mut stamps := ""
  for (path, bytes) in files do
    if let some dir := (root / path).parent then IO.FS.createDirAll dir
    IO.FS.writeBinFile (root / path) bytes
    let some stamp ← Lean.Toolchain.stampOf (root / path) | throw <| IO.userError s!"{path} has no stamp"
    manifest := manifest ++ s!"null\t{(sha256Bytes bytes).hex}\t{path}\n"
    stamps := stamps ++ s!"{stamp}\t{path}\n"
  IO.FS.writeFile (root / Lean.Toolchain.manifestFile) manifest
  let some stamp ← Lean.Toolchain.stampOf (root / Lean.Toolchain.manifestFile)
    | throw <| IO.userError "the fixture's manifest has no stamp"
  let sha := Lean.Toolchain.hex (Lean.Toolchain.bytesSha256 manifest.toUTF8)
  IO.FS.writeFile (root / Lean.Toolchain.verifiedFile)
    s!"{Lean.Toolchain.verifiedHeader}\n{stamp}\t{Lean.Toolchain.manifestFile}\t{sha}\n{stamps}"
  match Admission.ofStart (← Lean.Toolchain.admitPinned root (root / "verified") IO.Process.output) with
  | .ok adm => return adm
  | .error (file, why) => throw <| IO.userError s!"{file}: {why}"

/-- What the rows compare in: a store, an admitted toolchain without a file, and the answer to `importConflicts` that
every compile got that ended; and how many comparisons a filter that holds no key moved otherwise (`compareDelta`). -/
structure DeltaEnv where
  store : Store
  adm : Admission
  noConflict : Digest
  plantedFilter : IO.Ref Nat

/-- What a compile that asked `questions` and got these answers wrote of them: each in a section of its own. -/
def askedOf (questions : Array (Question × Digest)) : Asked :=
  let given (d : Digest) : ByteArray := keyBytes <| questions.filterMap fun (q, a) =>
    if q.kind == .ns && a == d then q.names[0]?.map (·.hash) else none
  .of {
    module := `Root, identity := .empty, runtimeDigest := none, searchFree := true
    nsPublic := given (Lean.ModuleUsage.Answer.visibility .public)
    nsPrivate := given (Lean.ModuleUsage.Answer.visibility .private)
    sections := questions.map fun (q, _) =>
      let (ext, key) := q.sectionKey
      {shapes := #[{kind := q.kind, field := q.field, selector := q.selector}], ext, keys := keyBytes #[key]} }

/-- The list of `c` as an entry names it: written to the store and read back. -/
def stored (store : Store) (c : Closure) : IO StoredList := do
  IO.ofExcept (← store.readList (← store.putList (listOf c)))

/-- The comparison of `old`'s list with `new`, the table that a compile over `old` records, and the positions of the
questions whose answers differ between the two, each computed in full. -/
def deltaOf (env : DeltaEnv) (old new : Closure) (plant : DeltaPlant := .none) :
    IO (Except Reason DeltaPlan × Array (Question × Digest) × Array Nat) := do
  let (before, after) := (← answererOf env.store old, ← answererOf env.store new)
  let mut table := #[]
  let mut differ := #[]
  for q in questions do
    let was ← compared before q
    unless (← compared after q) == was do differ := differ.push table.size
    table := table.push (q, was.1)
  let plan ← planDelta env.store env.adm (← stored env.store old) new (listOf new) "g" "g" plant
  return (plan, table, differ)

/-- What `p` moves of the questions that a compile asked, `table` with their answers. -/
def movesOf (memo : Memo) (p : DeltaPlan) (table : Array (Question × Digest)) : IO (Array (Question × Hit)) := do
  match ← (p.moves memo (askedOf table)).run with
  | .ok moves => return moves
  | .error why => throw <| IO.userError why.render

/-- Whether `q` is one of `moves`; for the kind `index`, which no rule compares, whether any question of it is. -/
def isMoved (moves : Array (Question × Hit)) (q : Question) : Bool :=
  let qs : Std.HashSet Question := moves.foldl (init := {}) fun s (q, _) => s.insert q
  isAmong qs q || (q.kind == .index && qs.any fun q => q.kind == .index)

/-- The positions of the questions that `p` moves. -/
def moved (env : DeltaEnv) (p : DeltaPlan) (table : Array (Question × Digest)) : IO (Array Nat) := do
  let moves ← movesOf env.store.memo p table
  return (Array.range table.size).filter fun i => table[i]?.any fun (q, _) => isMoved moves q

/-- A plan as the comparison uses it: the text, the modules that left, joined and moved, each changed key with its
items in order, the moved keys with their holders, and what moves the initializers and the import's conflicts. -/
def renderPlan (p : DeltaPlan) : String :=
  let items := p.changed.toList.map fun ((k : Question), (xs : Array ChangedItem)) =>
    (k.render, xs.map fun (x : ChangedItem) =>
      (x.module.name, x.view.label, x.old.hex, x.new.hex, x.record?.map fun (r : LoadedContrib) => r.sha256.hex))
  let holders := p.movedKeys.toList.map fun ((k : Question), (hs : Array (Nat × View))) =>
    (k.render, hs.map fun ((i : Nat), (v : View)) => (i, v.label))
  s!"{p.text} {p.left} {p.joined} {p.moved.map (·.module.name)} {p.inits?} {p.conflict?.map (·.1)} {items} {holders}"

/-- The moves of a plan in order, each question with its hit's module, digests and texts. -/
def renderMoves (moves : Except Reason (Array (Question × Hit))) : Array String := match moves with
  | .ok moves => moves.map fun (q, h) =>
    s!"{q.render} {h.provider?} {h.old.digest.hex} {h.new.digest.hex} {h.old.text} {h.new.text}"
  | .error why => #[s!"error: {why.render}"]

/-- What the build's memo and the filter of the compile's keys change in a comparison: the plan with a memo of its own,
which has compared no other module of the same name, and the moves where the keys that the compile cannot read are
passed over and where they are not, must each be the same. A filter that holds no key counts where it moves otherwise
(`DeltaEnv.plantedFilter`). -/
def memoAndFilter (env : DeltaEnv) (was now : Closure) (plan : DeltaPlan) (table : Array (Question × Digest)) :
    IO (Array String) := do
  let mut wrong := #[]
  let fresh : Store := {env.store with memo := ← Memo.new}
  match ← planDelta fresh env.adm (← stored fresh was) now (listOf now) "g" "g" with
  | .ok p => unless renderPlan p == renderPlan plan do
      wrong := wrong.push s!"with a fresh memo the plan is {renderPlan p}, with the build's {renderPlan plan}"
  | .error why => wrong := wrong.push s!"with a fresh memo, no comparison: {why.render}"
  let asked := askedOf table
  let movesWith (a : Asked) (filter? : Option Bool) : IO (Array String) := do
    return renderMoves (← (plan.moves env.store.memo a filter?).run)
  let all ← movesWith asked (some false)
  let passing ← movesWith asked (some true)
  unless passing == all do wrong := wrong.push s!"passing over keys, the moves are {passing}, else {all}"
  let empty : KeyFilter := {bits := ByteArray.empty.push 0, mask := 7}
  if (← movesWith {asked with filter := Thunk.pure empty} (some true)) != all then env.plantedFilter.modify (· + 1)
  return wrong

/-- What is wrong with the comparison of two trees: an answer that changed and that no hit names, a question of the
closure's list or `importConflicts` with a hit though its answer is the same (both are compared exactly), a hit of a
question that was not asked or by a module that is in neither closure, or no comparison. A tree whose own imports
conflict stands for no compile that ended, so nothing is said of its `importConflicts`. With it, how many answers
changed, how many questions have a hit, and the plan. -/
def compareDelta (env : DeltaEnv) (old new : Tree) : IO (Array String × Nat × Nat × Option DeltaPlan) := do
  let (was, now) := (← closureOf env.store old, ← closureOf env.store new)
  let (plan, table, differ) ← deltaOf env was now
  match plan with
  | .error why => return (#[s!"no comparison: {why.render}"], differ.size, 0, none)
  | .ok plan =>
    let label (i : Nat) : String := (table[i]?.map (·.1.render)).getD ""
    let hits ← moved env plan table
    let mut wrong ← memoAndFilter env was now plan table
    let refused := table.any fun (q, d) => q.kind == .importConflicts && d != env.noConflict
    let judged (i : Nat) : Bool := !refused || table[i]?.any (·.1.kind != .importConflicts)
    let missed := differ.filter fun i => judged i && !hits.contains i
    unless missed.isEmpty do wrong := wrong.push s!"missed {missed.map label}"
    for i in hits do
      let some (q, _) := table[i]? | continue
      let exact := reads q matches .closure || q.kind == .importConflicts
      if exact && judged i && !differ.contains i then
        wrong := wrong.push s!"{label i} moved, and its answer is the same"
    for (q, hit) in (← movesOf env.store.memo plan table) do
      unless table.any fun (asked, _) => isMoved #[(q, hit)] asked do
        wrong := wrong.push s!"{q.render} moved, and no compile asked it"
      if let some m := hit.provider? then
        unless was.contains m || now.contains m do wrong := wrong.push s!"{q.render} moved by {m}"
    return (wrong, differ.size, hits.size, some plan)

/-- For each edit of the tree `base`: the questions that move hold every question whose answer changed, and are not the
whole table; `list?`, where given, is how many modules left, joined and moved. -/
def deltaAnswers (failures : IO.Ref (Array String)) (env : DeltaEnv) (what : String) (base : Tree)
    (edits : Array (String × Tree)) (list? : Option (Nat × Nat × Nat) := none) : IO Unit := do
  let mut wrong := #[]
  let mut changed := 0
  let mut answered := 0
  for (edit, tree) in edits do
    let (faults, differ, again, plan?) ← compareDelta env base tree
    wrong := wrong ++ faults.map fun f => s!"{edit}: {f}"
    if differ == 0 then wrong := wrong.push s!"{edit}: no answer changed, so it shows nothing"
    if again == questions.size then wrong := wrong.push s!"{edit}: the whole table"
    if let (some list, some p) := (list?, plan?) then
      unless (p.left, p.joined, p.moved.size) == list do
        wrong := wrong.push s!"{edit}: {p.left} left, {p.joined} joined and {p.moved.size} moved"
    changed := changed + differ
    answered := answered + again
  check failures wrong.isEmpty
    s!"delta, {what}: {edits.size} edits, {changed} answers changed, {answered} moved, wrong {wrong}"

/-- The control of a row: under `plant`, the comparison of `old` with `new` misses an answer that changed, of one of
`kinds` and, where given, of field `field?`. -/
def mustMiss (failures : IO.Ref (Array String)) (env : DeltaEnv) (what : String) (old new : Tree) (plant : DeltaPlant)
    (kinds : Array QKind) (field? : Option Field := none) : IO Unit := do
  let (plan, table, differ) ← deltaOf env (← closureOf env.store old) (← closureOf env.store new) plant
  let ofKinds (i : Nat) : Bool := match table[i]? with
    | some (q, _) => kinds.contains q.kind && field?.all (q.field == ·)
    | none => false
  let missed ← match plan with
    | .ok p => do
      let hits ← moved env p table
      pure (differ.filter fun i => ofKinds i && !hits.contains i)
    | .error _ => pure #[]
  check failures (!missed.isEmpty) s!"delta, {what}: {missed.size} changed answers missed on purpose"

/-- Edits of the records alone: the closure lists the same modules with the same flags. -/
def recordEdits (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  let (a, b, c, d) := (record `A, record `B, record `C, record `D)
  for (what, put) in variants do
    let base := #[put 0 a, b, put 1 c, d]
    deltaAnswers failures env what {recs := base} (list? := some (0, 0, 0)) #[
      ("the first holder changed", {recs := base.set! 0 (put 2 a)}),
      ("the first holder dropped", {recs := base.set! 0 a}),
      ("a holder added and the first changed", {recs := #[put 1 a, put 2 b, put 1 c, d]}),
      ("the holders swapped", {recs := #[put 1 a, b, put 0 c, d]})]
  let declares (kinds : UInt8) (r : Contrib) : Contrib := {r with consts := #[constRow 0 .exact kinds]}
  let entry (r : Contrib) : Contrib := {r with entries := #[(.plain, `ext, `X, dig 5, .none)]}
  -- `C`'s entry under `X` counts once `C` is the first to declare `X`: only the key of `X`'s declarers changed
  deltaAnswers failures env "the declaring module of an entry" {recs := #[declares 1 a, b, entry (declares 1 c), d]} #[
    ("the first declarer dropped", {recs := #[a, b, entry (declares 1 c), d]})]
  -- a compiled-only declarer after the kernel's leaves the answer's digest and makes it ambiguous
  deltaAnswers failures env "an ambiguous declarer" {recs := #[declares 1 a, b, c, d]} #[
    ("a compiled-only declarer added", {recs := #[declares 1 a, b, declares 2 c, d]})]
  -- an item that no digest vouches for moves its readers whenever the record changed, though it reads the same
  let bare (r : Contrib) (n : Nat) : Contrib := {r with
    whole := #[(.plain, `ext, unvouchedDigest)], tables := #[(.plain, dig n)] }
  let (plan, table, _) ← deltaOf env (← closureOf env.store {recs := #[bare a 1, b]})
    (← closureOf env.store {recs := #[bare a 2, b]})
  let asked := ask {kind := .whole, names := #[`ext]}
  let got ← match plan with
    | .ok p => pure (isMoved (← movesOf env.store.memo p table) asked)
    | .error _ => pure false
  check failures got "delta, an item that no digest vouches for in a changed record: its readers move"
  mustMiss failures env "a dropped item" {recs := #[declares 1 a, b]} {recs := #[a, b]} .missedDeletion
    #[.const, .resolve]
  -- `A` declares `X`; its map holds two entries of `X`, or one of `Y` alone, in an array it answers searches of or not
  let twice : Tree := {recs := #[{declares 1 a with
    entries := #[(.plain, `ext, `X, dig 7, .among (dig 8))], arrays := #[(.plain, `ext, true)]}, b]}
  let other (answers : Bool) : Tree := {recs := #[{declares 1 a with
    entries := #[(.plain, `ext, `Y, dig 7, if answers then .only else .none)]
    arrays := #[(.plain, `ext, answers)]}, b]}
  -- only the key that says the array answers no search tells a miss from a search without an answer
  deltaAnswers failures env "a search that finds nothing, of an array that stops answering" (other true)
    #[("it stops", other false)] (list? := some (0, 0, 0))
  deltaAnswers failures env "a search without an answer, of an array that starts answering" (other false)
    #[("it starts", other true)] (list? := some (0, 0, 0))
  for (name, field) in #[("mapFind", Field.mapFind), ("mapContains", .mapContains)] do
    let miss (what : String) (old new : Tree) (plant : DeltaPlant) : IO Unit :=
      mustMiss failures env s!"{what}, {name}" old new plant #[.entry] field
    miss "a map's dropped entries" twice (other true) .missedDeletion
    miss "an array that stops answering" (other true) (other false) .droppedAbsent
    miss "an array that starts answering" (other false) (other true) .missedDeletion

/-- `c` with the import lines `ms`. -/
def importing (c : Contrib) (ms : Array Name) : Contrib := {c with imports := ms.map fun m => ({module := m} : Import)}

/-- The edit of Daybreak's c12: `A` gains one import line, of the new `R`, which imports the new `L` and two modules that
the root reached after `D` until then, `E` and `F`. So `R` and `L` join, `E` and `F` move to the front, `A` changed, and
`B`, `C` and `D` stay. `putC`, `putE`, `putF`, `putR` and `putA` give those modules' records something to hold. -/
def oneImportLine (putC putE putF : Contrib → Contrib) (putR putA : Contrib → Contrib := id) : Tree × Tree :=
  let roots := #[`A, `B, `C, `D, `E, `F].map fun m => ({module := m} : Import)
  let rest := #[record `B, putC (record `C), record `D, putE (record `E), putF (record `F)]
  ({recs := rest.push (putA (record `A)), roots},
    {roots, recs := rest ++
      #[importing (putA (record `A)) #[`R], importing (putR (record `R)) #[`L, `E, `F], record `L]})

/-- Modules that join, leave and move, and imports that change what a module gives. -/
def listEdits (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  let (a, b, c, d, z) := (record `A, record `B, record `C, record `D, record `Z)
  let declares (n : Name) (r : Contrib) : Contrib := {r with consts := #[{constRow 0 .exact with name := n}]}
  for (what, put) in variants do
    -- what stays holds one item, and each of the two that move another one
    let (old, new) := oneImportLine (put 0) (put 1) (put 2)
    deltaAnswers failures env s!"one import line moves two modules, {what}" old #[("c12", new)]
      (list? := some (0, 2, 2))
    let base := #[put 0 a, b, put 1 c, d]
    deltaAnswers failures env s!"a module joins, {what}" {recs := base} (list? := some (0, 1, 0)) #[
      ("first", {recs := #[put 2 z] ++ base}), ("in the middle", {recs := #[put 0 a, b, put 2 z, put 1 c, d]}),
      ("last", {recs := base.push (put 2 z)})]
    deltaAnswers failures env s!"a module leaves, {what}" {recs := base} (list? := some (1, 0, 0)) #[
      ("the first holder", {recs := base.extract 1 4}), ("the last holder", {recs := #[put 0 a, b, d]})]
    deltaAnswers failures env s!"the only holder leaves, {what}" {recs := #[a, put 0 b, c]} (list? := some (1, 0, 0)) #[
      ("the only holder", {recs := #[a, c]})]
    deltaAnswers failures env s!"two holders change places, {what}" {recs := base} (list? := some (0, 0, 1)) #[
      ("the first two", {recs := #[b, put 0 a, put 1 c, d]}), ("the holders", {recs := #[b, put 1 c, put 0 a, d]})]
  -- one question of two keys, a name's declarers and an entry of the declaring module: each of the two that change
  -- places holds one of them
  let entry (r : Contrib) : Contrib := {r with entries := #[(.plain, `ext, `X, dig 5, .none)]}
  deltaAnswers failures env "a declarer and a holder of its entry change places"
    {recs := #[declares `X a, b, entry (declares `X c)]} (list? := some (0, 0, 2)) #[
      ("the entry's holder comes first", {recs := #[entry (declares `X c), b, declares `X a]})]
  let whole (n : Nat) (r : Contrib) : Contrib := {r with whole := #[(.plain, `ext, dig n)]}
  let started (n : Nat) (r : Contrib) : Contrib := {r with inits := #[(.plain, `I, .anonymous, dig n, .absent, false)]}
  for (put, kind) in #[(whole, QKind.whole), (started, .inits)] do
    mustMiss failures env s!"two holders of {kind.label} change places" {recs := #[put 1 a, b, put 2 c]}
      {recs := #[put 2 c, b, put 1 a]} .blindMoves #[kind]
  -- the twin: the two hold nothing that one question reads, so nothing moves but the questions of the list
  let (plan, table, differ) ← deltaOf env (← closureOf env.store {recs := #[declares `X a, b, whole 1 c]})
    (← closureOf env.store {recs := #[whole 1 c, b, declares `X a]})
  let got ← match plan with | .ok p => moved env p table | .error _ => pure #[]
  -- a compile that asks the kind `index` always compiles (`DeltaPlan.moves`)
  let got := got.filter fun i => table[i]?.any (·.1.kind != .index)
  let ofItems := got.filter fun i => table[i]?.any fun (q, _) => reads q matches .items _
  check failures (got == differ && !got.isEmpty && ofItems.isEmpty)
    s!"delta, two modules change places and no question reads both: {got.size} move, {ofItems.size} of them by key"
  -- the same edit, and the new module supplies a name that the compile found absent
  let supplies := oneImportLine (declares `X) (declares `X) (declares `X) (putR := declares `Y)
  deltaAnswers failures env "one import line, and a joined module supplies an absent name" supplies.1
    #[("c12", supplies.2)] (list? := some (0, 2, 2))
  mustMiss failures env "a joined module's name" supplies.1 supplies.2 .droppedAbsent #[.const, .resolve]
  mustMiss failures env "the name of a module that left" {recs := #[declares `X a, b]} {recs := #[b]} .missedDeletion
    #[.const, .resolve]
  -- a theorem merges with each of two axioms that do not merge with each other: no conflict while it comes first
  let merges (kind : MergeKind) (r : Contrib) : Contrib :=
    {r with consts := #[{constRow 0 .exact with merge? := some {kind, key := dig 7}}]}
  let conflict := oneImportLine (merges .thm) (merges .axiom) (merges .axiom)
  deltaAnswers failures env "one import line makes two axioms meet first" conflict.1 #[("c12", conflict.2)]
  mustMiss failures env "a conflict from a move" conflict.1 conflict.2 .blindConflicts #[.importConflicts]
  -- and with every record as it was, so that only the list tells
  deltaAnswers failures env "two axioms meet first and no record changed"
    {recs := #[merges .thm a, merges .axiom b, merges .axiom c]} (list? := some (0, 0, 1)) #[
      ("the theorem moves behind them", {recs := #[merges .axiom b, merges .axiom c, merges .thm a]})]
  let held : Tree := {recs := #[merges .thm a, merges .axiom b, merges .axiom c]}
  let bare : Tree := {recs := #[merges .axiom b, merges .axiom c]}
  deltaAnswers failures env "two axioms meet once the theorem left" held (list? := some (1, 0, 0)) #[("it left", bare)]
  mustMiss failures env "two axioms meet once the theorem left" held bare .blindConflicts #[.importConflicts]
  deltaAnswers failures env "two axioms meet once the theorem is gone from its module" held (list? := some (0, 0, 0))
    #[("it is gone", {recs := #[a] ++ bare.recs})]
  -- a definition or an opaque constant merges with none of its name, whatever its body
  for (what, body) in #[("the same body", 0), ("another body", 1)] do
    let twice : Tree := {recs := #[declares `X a, {b with consts := #[constRow body .exact]}]}
    deltaAnswers failures env s!"a second definition of a name, with {what}" {recs := #[declares `X a, b]}
      #[("it joined", twice)]
    mustMiss failures env s!"a second definition of a name, with {what}" {recs := #[declares `X a, b]} twice
      .blindConflicts #[.importConflicts]
  -- a module that holds nothing: the questions of the list whose answers it changes move, and nothing else
  let (plan, table, differ) ← deltaOf env (← closureOf env.store {recs := #[a, b]})
    (← closureOf env.store {recs := #[z, a, b]})
  let got ← match plan with | .ok p => moved env p table | .error _ => pure #[]
  let got := got.filter fun i => table[i]?.any (·.1.kind != .index)
  let asks := #[({kind := .moduleIdx, names := #[`A]} : Question), {kind := .modules}].map ask
  check failures (got == differ && asks.all fun q => got.any fun i => table[i]?.any (·.1 == q))
    s!"delta, an empty module joins: the {differ.size} questions whose answers it changes move, got {got.size}"
  -- an initializer's row of a module that joins, and one of a module that changes
  let runs (n : Nat) (r : Contrib) : Contrib := {r with inits := #[(.plain, `I, .anonymous, dig n, .absent, false)]}
  mustMiss failures env "a joined initializer" {recs := #[a, b]} {recs := #[a, runs 1 z, b]} .blindInits #[.inits]
  mustMiss failures env "a changed initializer" {recs := #[a, runs 1 b]} {recs := #[a, runs 2 b]} .blindInits #[.inits]

/-- A module of the module system that holds other rows in each of its views. -/
def threeViews (m : Name) : Contrib :=
  let row (view : View) (n : Nat) : ConstRow := {constRow n .exact with view}
  {record m with isModule := true, consts := #[row .exported 1, row .private 2]
                 namespaces := #[(.exported, `N, .public), (.private, `N, .private)]
                 whole := #[(.exported, `ext, dig 3), (.private, `ext, dig 4)], code := #[(.ir, `X, dig 5)]}

/-- What an import chooses of a module whose record does not change, and views that only the old import chose. -/
def flagEdits (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  let recs := #[{record `A with isModule := true}, threeViews `B, {record `C with isModule := true}]
  let tree (b : Import) : Tree := {recs, isModule := true, roots := #[{module := `A}, b, {module := `C}]}
  let base := tree {module := `B}
  deltaAnswers failures env "another import of the same record" base (list? := some (1, 1, 0)) #[
    ("no longer exported", tree {module := `B, isExported := false}),
    ("with `import all`", tree {module := `B, importAll := true}),
    ("for its `meta` declarations too", tree {module := `B, isMeta := true})]
  -- it left, and gave `code X` through its IR view and `X` through the view that `import all` chose
  let without : Tree := {recs, isModule := true, roots := #[{module := `A}, {module := `C}]}
  for (what, b) in
      #[("`import all`", ({module := `B, importAll := true} : Import)), ("a plain import", {module := `B})] do
    deltaAnswers failures env s!"a module of three views leaves, {what}" (tree b) (list? := some (1, 0, 0)) #[
      ("it left", without)]
  -- `B` is imported for `runtime` alone, so the first declarer of its initializer's name says whether it ran: `A` comes
  -- to declare the name, and no row of an initializer changed
  let own := #[View.exported, .private].map fun view => {constRow 0 .exact with name := `I, view}
  let before (x y : ConstRow) : Bool := x.view.tag < y.view.tag || x.view == y.view && Name.quickLt x.name y.name
  -- `B` lists the name itself, as a record does: while no other module does, its own mark says whether the initializer ran
  let gated (isMeta : Bool) : Contrib := {threeViews `B with
    consts := ((threeViews `B).consts ++ own).qsort before
    inits := #[(.exported, `I, .anonymous, dig 1, .absent, isMeta),
      (.private, `I, .anonymous, dig 1, .absent, isMeta)] }
  let declares (c : Contrib) : Contrib := {c with consts := own}
  let first (a : Contrib) (isMeta : Bool) : Tree :=
    {recs := #[a, gated isMeta], isModule := true, roots := #[{module := `A}, {module := `B}]}
  for isMeta in [false, true] do
    deltaAnswers failures env s!"another module declares the name of an initializer first, meta {isMeta}"
      (first recs[0]! isMeta) (list? := some (0, 0, 0)) #[("it declares it", first (declares recs[0]!) isMeta)]
    mustMiss failures env s!"another module declares the name of an initializer first, meta {isMeta}"
      (first recs[0]! isMeta) (first (declares recs[0]!) isMeta) .blindInits #[.inits]
  -- outside the module system every import is private and loads the IR
  deltaAnswers failures env "a module of three views leaves a plain file" {recs} (list? := some (1, 0, 0)) #[
    ("it left", {recs := #[recs[0]!, recs[2]!]})]

/-- The compiled names of a module whose IR the root loads: the loader takes them from the IR part, whose names the `ir`
view lists. `B` is loaded with its data and its IR, and `C`, a private import of the meta-imported `A`, for its IR
alone. -/
def irNames (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  let ir (names : Array Name) (r : Contrib) : Contrib := {r with
    isModule := true, consts := r.consts ++ names.map fun n => {view := .ir, name := n, kinds := 2}}
  let a : Contrib := {record `A with isModule := true, imports := #[{module := `C, isExported := false}]}
  let tree (ofB ofC : Array Name) : Tree :=
    {recs := #[ir ofC (record `C), a, ir ofB (record `B)], isModule := true
     roots := #[{module := `A, isMeta := true}, {module := `B, isMeta := true}]}
  deltaAnswers failures env "a compiled name that an IR part gains" (tree #[] #[]) (list? := some (0, 0, 0)) #[
    ("of a module with data", tree #[`X] #[]), ("of a module loaded for its IR alone", tree #[] #[`X])]
  deltaAnswers failures env "a compiled name that an IR part loses" (tree #[`X] #[`X]) (list? := some (0, 0, 0)) #[
    ("the first holder", tree #[`X] #[]), ("both", tree #[] #[])]
  mustMiss failures env "a compiled name that an IR part gains" (tree #[] #[]) (tree #[`X] #[]) .droppedAbsent
    #[.resolve]
  -- the twin: a name that no question reads
  let (plan, table, differ) ← deltaOf env (← closureOf env.store (tree #[] #[])) (← closureOf env.store (tree #[`Q] #[`Q]))
  let asked := ask {kind := .resolve, names := #[`X]}
  let got ← match plan with
    | .ok p => pure (some (isMoved (← movesOf env.store.memo p table) asked))
    | .error _ => pure none
  check failures (got == some false && !differ.any fun i => table[i]?.any (·.1 == asked))
    s!"delta, a compiled name of an IR part that nobody asked for: `resolve X` stays, got {got}"
  -- a name that the loaded view lists is that view's: the IR part's row gives no second declarer
  let listed (names : Array Name) : Tree :=
    {recs := #[ir names {record `B with consts := #[View.exported, .private].map fun view => {constRow 0 .exact with view}}]
     isModule := true, roots := #[{module := `B, isMeta := true}]}
  let answer (t : Tree) : IO (Digest × Option String) := do
    compared (← answererOf env.store (← closureOf env.store t)) asked
  let (alone, both) := (← answer (listed #[]), ← answer (listed #[`X]))
  check failures (alone == both && alone.1 != .absent && alone.2.isNone)
    s!"answer, a name that the loaded view and the IR part list: the loaded view's, got {alone == both}"

/-- A namespace that several modules register: its answer is the strongest visibility that one of them gives, so one
more holder moves its readers only where it is stronger than the answer they had, and the loss of a holder only where
that holder may have given the answer. -/
def namespaceEdits (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  let bare (m : Name) : Contrib := {record m with isModule := true}
  let gives (m : Name) : Contrib :=
    {bare m with namespaces := #[(.exported, `N, .public), (.private, `N, .public)]}
  let tree (a b : Contrib) (pubA pubB : Bool) : Tree :=
    {recs := #[a, b], isModule := true
     roots := #[{module := a.module, isExported := pubA}, {module := b.module, isExported := pubB}]}
  let asked := ask {kind := .ns, names := #[`N]}
  let has (table : Array (Question × Digest)) (is : Array Nat) : Bool := is.any fun i => table[i]?.any (·.1 == asked)
  let one := tree (gives `A) (bare `B) true true
  for (what, old, new, moves) in #[
      ("another public module gives a public one", one, tree (gives `A) (gives `B) true true, false),
      ("another private import gives a public one", tree (gives `A) (bare `B) true false,
        tree (gives `A) (gives `B) true false, false),
      ("a public module gives a private one", tree (gives `A) (bare `B) false true,
        tree (gives `A) (gives `B) false true, true),
      ("another private import gives a private one", tree (gives `A) (bare `B) false false,
        tree (gives `A) (gives `B) false false, false),
      ("nobody gave it and a module does", tree (bare `A) (bare `B) true true, one, true),
      ("its one holder loses it", one, tree (bare `A) (bare `B) true true, true),
      ("the public holder of two loses it", tree (gives `A) (gives `B) true false,
        tree (bare `A) (gives `B) true false, true),
      ("the private holder of two loses it", tree (gives `A) (gives `B) true false,
        tree (gives `A) (bare `B) true false, false),
      ("its public holder loses it to another public module", one, tree (bare `A) (gives `B) true true, false),
      ("its private holder loses it to another private import", tree (gives `A) (bare `B) false false,
        tree (bare `A) (gives `B) false false, false),
      ("its public holder loses it to a private import", tree (gives `A) (bare `B) true false,
        tree (bare `A) (gives `B) true false, true),
      ("its private holder loses it to a public module", tree (gives `A) (bare `B) false true,
        tree (bare `A) (gives `B) false true, true),
      ("the import of its one holder is no longer public", one, tree (gives `A) (bare `B) false true, true),
      ("its two holders change places", tree (gives `A) (gives `B) true true, tree (gives `B) (gives `A) true true,
        false)] do
    let (plan, table, differ) ← deltaOf env (← closureOf env.store old) (← closureOf env.store new)
    let got ← match plan with
      | .ok p => pure (some (has table (← moved env p table)))
      | .error _ => pure none
    check failures (got == some moves && (moves || !has table differ))
      s!"delta, a namespace: {what}: {if moves then "moves" else "stays"}, got {got}"
  mustMiss failures env "the loss of a namespace's one holder" one (tree (bare `A) (bare `B) true true) .missedDeletion
    #[.ns]

/-- Why two lists cannot be compared, or that they can. -/
def outcome (p : Except Reason DeltaPlan) : String := match p with | .ok p => p.text | .error why => why.rule.label

/-- When two lists cannot be compared. -/
def refusals (failures : IO.Ref (Array String)) (env : DeltaEnv) (dir : FilePath) : IO Unit := do
  let {store, adm, ..} := env
  let (a, b) := (record `A, {record `B with consts := #[constRow 1 .exact]})
  let old ← closureOf store {recs := #[a, b]}
  let new ← closureOf store {recs := #[a]}
  let was ← stored store old
  let #[(shaA, flagsA), (shaB, flagsB)] := was.modules | throw <| IO.userError "the list has two modules"
  let expect (what want : String) (p : Except Reason DeltaPlan) : IO Unit :=
    check failures (outcome p == want) s!"delta, {what}: {want}, got {outcome p}"
  let compare (store : Store) (adm : Admission) (was : StoredList) (now : Closure) (githash := "g")
      (plant : DeltaPlant := .none) : IO (Except Reason DeltaPlan) :=
    planDelta store adm was now (listOf now) "g" githash plant
  -- what a compile over `old` asked, but for the kind that no rule compares
  let answerer ← answererOf store old
  let table ← (questions.filter (·.kind != .index)).mapM fun q => return (q, (← answerer.answer q).digest)
  expect "a module left" "applied:1:0:0" (← compare store adm was new)
  expect "the same list" "applied" (← compare store adm was old)
  -- another build githash moves the one question that reads it, and no other
  let mut asked := #[]
  for githash in ["g", "h"] do
    let hits ← match ← compare store adm was old githash with
      | .ok p => movesOf store.memo p table
      | .error _ => pure #[]
    asked := asked.push (hits.map (·.1.render))
  check failures (asked == #[#[], #[(ask {kind := .toolchainInfo}).render]])
    s!"delta, the same list under another build githash: `toolchainInfo` moves alone, got {asked}"
  -- no rule compares a question of kind `index`, so one that a compile asks compiles it in every build
  for q in questions.filter (·.kind == .index) do
    let hit ← match ← compare store adm was old with
      | .ok p => pure (isMoved (← movesOf store.memo p #[(q, (← answerer.answer q).digest)]) q)
      | .error _ => pure false
    check failures hit s!"delta, the same list: {q.render} moves, as no rule holds for its kind"
  expect "a toolchain module outside the compiler joined" "binding"
    (← planDelta store adm was new (new.list (some (dig 1))) "g" "g")
  -- flags that no module with this record has: `B` is no file of the module system, whose bit is 32
  let bent := {was with modules := #[(shaA, flagsA), (shaB, flagsB ||| 32)]}
  expect "flags that do not fit the record" "binding" (← compare store adm bent new)
  -- a store that lacks `B`'s old record, in a build that did not read it
  let bare ← Store.ofDir (dir / "bare") dir
  expect "a module left whose record is nowhere" "store-unreadable" (← compare bare adm was new)
  let edited ← closureOf bare {recs := #[a, {b with consts := #[constRow 2 .exact]}]}
  expect "a changed module whose old record is nowhere" "store-unreadable"
    (← compare bare adm was edited)
  -- its control: the missing record taken as today's, no question moves
  let blind ← match ← compare bare adm was edited (plant := .missingHolds) with
    | .ok p => pure (← movesOf bare.memo p table).isEmpty
    | .error _ => pure false
  check failures blind "delta, a changed module whose old record is taken as today's: nothing moves on purpose"
  -- a record in the place of another one's: bytes of another SHA-256 are no record
  discard <| bare.putBytes ((a.withViews (viewsOf a)).encode)
  IO.FS.createDirAll (bare.root / "cas")
  IO.FS.writeBinFile (bare.casPath shaB) (← IO.FS.readBinFile (bare.casPath shaA))
  expect "a changed module whose old record holds another one's bytes" "store-unreadable"
    (← compare bare adm was edited)
  -- a toolchain module that left: its record comes from the admitted toolchain, by its SHA-256, and from nowhere else
  let t := (record `Tc.X).withViews #[.plain]
  let tc ← admitted (dir / "tc") #[("lib/lean/Tc/X.qcontrib", t.encode)]
  let gone (sha : Sha256) : StoredList := {was with modules := was.modules.push (sha, flagsA ||| 64)}
  expect "a toolchain module left" "applied:1:0:0" (← compare store tc (gone (sha256Bytes t.encode)) old)
  expect "a toolchain module left, of another toolchain" "store-unreadable"
    (← compare store adm (gone (sha256Bytes t.encode)) old)
  discard <| store.putBytes t.encode
  expect "a toolchain module left, whose record only the store has" "store-unreadable"
    (← compare (← Store.ofDir store.root dir) adm (gone (sha256Bytes t.encode)) old)

/-- How much of a change of the list a decision compares: the records of the modules that joined, left or moved hold at
most `displacedBytes` together. A module that stays with another record counts for nothing, whatever its size. The sizes
are those of the files, so a row puts a file of zeros in the place of a record that the build has read already. -/
def largeChanges (failures : IO.Ref (Array String)) (adm : Admission) (dir : FilePath) : IO Unit := do
  let store ← Store.ofDir (dir / "large") dir
  let (a, b) := (record `A, {record `B with consts := #[constRow 1 .exact]})
  let c := {record `C with consts := #[{constRow 1 .exact with name := `Y}]}
  let file (bytes : Nat) : IO FilePath := do
    let path := dir / s!"zeros-{bytes}"
    IO.FS.writeBinFile path (ByteArray.mk (Array.replicate bytes 0))
    return path
  let (most, more) := (← file displacedBytes, ← file (displacedBytes + 1))
  let (half, rest) := (← file (displacedBytes / 2), ← file (displacedBytes - displacedBytes / 2 + 1))
  let sized (c : Closure) (paths : Array (Name × FilePath)) : Closure :=
    let modules := c.modules.map fun cm =>
      if let some (_, path) := Array.find? (·.1 == cm.name) paths then
        {cm with loaded := {cm.loaded with path}}
      else cm
    {c with modules}
  let one ← closureOf store {recs := #[a]}
  let two ← closureOf store {recs := #[a, b]}
  let three ← closureOf store {recs := #[a, b, c]}
  -- the build keeps what it compared of a record by its SHA-256, as it keeps the record itself (`Memo.whole`): a row
  -- that must read a record that is another one takes a `C` whose bytes the build has not read
  let unread ← closureOf store {recs := #[a, b, {record `C with consts := #[{constRow 2 .exact with name := `Y}]}]}
  let turned ← closureOf store {recs := #[b, a]}
  let edited ← closureOf store {recs := #[a, {b with consts := #[constRow 2 .exact]}]}
  let compare (was now : Closure) : IO String := do
    return outcome (← planDelta store adm (← stored store was) now (listOf now) "g" "g")
  -- each comparison with the records' own files. The build keeps no record of a module that joined, left or moved, whose
  -- sizes would add up over its decisions, but it keeps both records of a module that stays with another one
  let held : IO Nat := return (← store.memo.contribs.get).foldl (fun n _ _ => n + 1) 0
  for (what, was, now, want) in #[("joins", one, two, "applied:0:1:0"), ("and C join", one, three, "applied:0:2:0"),
      ("moves", two, turned, "applied:0:0:1"), ("leaves", two, one, "applied:1:0:0"),
      ("is another one", two, edited, "applied")] do
    let got ← compare was now
    check failures (got == want) s!"delta, B {what}: {want}, got {got}"
    let kept := if want == "applied" then 2 else 0
    check failures ((← held) == kept) s!"delta, B {what}: the build keeps {kept} records, got {← held}"
  -- a comparison gives back its room, also where it ends early
  let used : IO Nat := return (← store.memo.comparing.atomically get).used
  let compared (was now : Closure) : IO String := do
    match ← compareClosure store adm (← stored store was) now (listOf now) "g" "g" .none (askedOf #[]) with
    | .ok (text, _) => return text
    | .error r => return r.rule.toString
  for (what, was, now, want) in #[("joins", one, two, "applied:0:1:0"),
      ("is refused", one, sized two #[(`B, more)], "large-import-change"),
      ("joins with C, whose record is another", one, sized unread #[(`C, half)], "binding")] do
    let got ← compared was now
    check failures (got == want) s!"delta, compared, B {what}: '{want}', got '{got}'"
    check failures ((← used) == 0) s!"delta, compared, B {what}: {← used} bytes are not given back"
  -- while others hold all the room, one whose list changed waits and one whose list did not change does not
  let ends (t : Task (Except IO.Error String)) (ms : Nat) : IO String := do
    for _ in [0:ms / 10] do
      if ← IO.hasFinished t then break
      IO.sleep 10
    if ← IO.hasFinished t then IO.ofExcept t.get else return "waits"
  store.memo.enterComparison comparedAtOnce
  let same ← IO.asTask (prio := .dedicated) (compared two edited)
  check failures ((← ends same 60000) == "applied") s!"delta, no room, no module joined: {← ends same 0}"
  let first ← IO.asTask (prio := .dedicated) (compared one two)
  check failures ((← ends first 500) == "waits") s!"delta, no room, B joins: {← ends first 0}"
  let second ← IO.asTask (prio := .dedicated) (compared one (sized unread #[(`C, half)]))
  check failures ((← ends second 500) == "waits") s!"delta, no room, a record is another: {← ends second 0}"
  store.memo.endComparison comparedAtOnce
  check failures ((← ends first 60000) == "applied:0:1:0") s!"delta, room again, B joins: {← ends first 0}"
  check failures ((← ends second 60000) == "binding") s!"delta, room again, a record is another: {← ends second 0}"
  check failures ((← used) == 0) s!"delta, room again: {← used} bytes are not given back"
  -- the first that waits goes first, also before a smaller one that would fit, and one over the whole room goes alone
  store.memo.enterComparison (comparedAtOnce - 10)
  let order ← IO.mkRef (#[] : Array Nat)
  let ask (size : Nat) : IO (Task (Except IO.Error Unit)) := do
    let t ← IO.asTask (prio := .dedicated) do
      store.memo.enterComparison size
      order.modify (·.push size)
      store.memo.endComparison size
    IO.sleep 200
    return t
  let tasks := #[← ask (comparedAtOnce + 1), ← ask 5]
  check failures ((← order.get) == #[]) s!"delta, the queue: {← order.get} went before the first"
  store.memo.endComparison (comparedAtOnce - 10)
  for t in tasks do IO.ofExcept (← IO.wait t)
  check failures ((← order.get) == #[comparedAtOnce + 1, 5]) s!"delta, the queue: {← order.get}"
  check failures ((← used) == 0) s!"delta, the queue: {← used} bytes are not given back"
  -- a file of zeros has the size that a row needs and is no record: so the build has to hold these already
  for c in #[three, edited] do
    for cm in c.modules do
      let .ok _ ← (store.memo.whole cm.loaded).run | throw <| IO.userError "a record that cannot be read"
  for (what, was, now, want) in #[
      ("a module that joins with the most bytes", one, sized two #[(`B, most)], "applied:0:1:0"),
      ("a module that joins with one byte more", one, sized two #[(`B, more)], "large-import-change"),
      ("two that join with one byte more together", one, sized three #[(`B, half), (`C, rest)], "large-import-change"),
      ("two that trade places, each with one byte more", two, sized turned #[(`A, more), (`B, more)],
        "large-import-change"),
      ("a module that stays with a larger record", two, sized edited #[(`B, more)], "applied")] do
    let got ← compare was now
    check failures (got == want) s!"delta, {what}: {want}, got {got}"
  -- one that left has its record in the store
  let some shaB := (two.modules.find? (·.name == `B)).map (·.loaded.sha256) | throw <| IO.userError "no module B"
  let was ← stored store two
  for (what, path, want) in #[("the most bytes", most, "applied:1:0:0"), ("one byte more", more, "large-import-change")] do
    IO.FS.removeFile (store.casPath shaB)
    IO.FS.writeBinFile (store.casPath shaB) (← IO.FS.readBinFile path)
    let got := outcome (← planDelta store adm was one (listOf one) "g" "g")
    check failures (got == want) s!"delta, a module that left with {what}: {want}, got {got}"
  match ← planDelta store adm (← stored store one) (sized two #[(`B, more)]) (listOf two) "g" "g" with
  | .error why =>
    let want := "1 modules joined its imports, 0 left and 0 moved"
    check failures ((why.render.splitOn want).length == 2) s!"delta, a refused change says what changed: {why.render}"
  | .ok p => check failures false s!"delta, a refused change: {p.text}"

/-- A record's header gives its names as hashes (`ContribHead.declared`), so a conflict that the headers show is looked
up in the records: a hash that two names share opens the other name's record and changes no answer. -/
def headerHits (failures : IO.Ref (Array String)) (adm : Admission) (dir : FilePath) : IO Unit := do
  for (what, other, shared, conflict, opened) in #[
      ("a module whose own name has the hash", `Q, true, false, true),
      ("a module without the hash", `Q, false, false, false),
      ("a module that declares the name", `X, false, true, true)] do
    -- a store of its own, whose memo has opened nothing
    let store ← Store.ofDir (dir / s!"hits-{other}-{shared}") dir
    let b := {record `B with consts := #[{constRow 1 .exact with name := other}]}
    let was ← stored store (← closureOf store {recs := #[record `A, b]})
    let new ← closureOf store {recs := #[{record `A with consts := #[constRow 1 .exact]}, b]}
    let modules := new.modules.map fun cm =>
      if shared && cm.name == `B then
        let x := {record `B with consts := #[constRow 1 .exact]}.head
        {cm with loaded := {cm.loaded with head := {cm.loaded.head with declared := x.declared, merges := x.merges}}}
      else cm
    let new := {new with modules}
    let some shaB := (new.modules.find? (·.name == `B)).map (·.loaded.sha256) | throw <| IO.userError "no module B"
    let got ← match ← planDelta store adm was new (listOf new) "g" "g" with
      | .ok p => pure (some (p.conflict?.isSome, (← store.memo.contribs.get).contains shaB.hex))
      | .error _ => pure none
    check failures (got == some (conflict, opened))
      s!"delta, a new name beside {what}: conflict {conflict}, record opened {opened}, got {got}"

/-- `Asked.readers` is the inverse of `reads`: each question that reads a key is one of the key's readers through the
selector it reads the key by, and a compile that did not ask it has no such reader. -/
def readersOf (failures : IO.Ref (Array String)) : IO Unit := do
  let mut wrong := #[]
  let mut keys := 0
  let all := askedOf (questions.map (·, dig 1))
  for q in questions do
    for k in (reads q).keys do
      keys := keys + 1
      let among (asked : Asked) : Bool :=
        isAmong ((asked.readers k.itemKey k.selector).foldl (init := {}) fun s q => s.insert q) q
      unless among all do wrong := wrong.push s!"{q.render} reads {k.render}, which does not find it"
      let others := askedOf ((questions.filter (· != q)).map (·, dig 1))
      -- a search stands for each one of its extension, so another field's search of the map finds this one too
      if among others && !(q.field == .mapFind || q.field == .mapContains) then
        wrong := wrong.push s!"{q.render} was not asked, and {k.render} finds it"
  check failures (wrong.isEmpty && keys > questions.size / 2)
    s!"delta, the readers of a key: {keys} keys that {questions.size} questions read, wrong {wrong}"
  -- a section with a suffix stands for the names that end in it
  let suffixed : Asked := .of {
    module := `Root, identity := .empty, runtimeDigest := none
    sections := #[{
      shapes := #[{kind := .const, field := .exact, selector := .privateConst, suffix := "_redArg"}]
      keys := keyBytes #[(`X).hash]}] }
  let find (n : Name) := suffixed.readers {kind := .resolve, names := #[n]} .privateConst
  let reader : Question := {kind := .const, names := #[`X ++ `_redArg], field := .exact, selector := .privateConst}
  check failures (find (`X ++ `_redArg) == #[reader] && (find `X).isEmpty && (find (`Y ++ `_redArg)).isEmpty)
    s!"delta, the readers of a name with a suffix, got {(find (`X ++ `_redArg)).map (·.render)}"

/-- A compile that read what no digest vouches for gets no entry, though a later comparison would find no difference
there; one that did not read it gets one, and a record without such an item is not opened. -/
def unvouched (failures : IO.Ref (Array String)) (dir : FilePath) : IO Unit := do
  let b := record `B
  let bare := {b with whole := #[(.plain, `ext, unvouchedDigest)], tables := #[(.plain, dig 1)]}
  let declares (c : Contrib) : Contrib := {c with consts := #[constRow 0 .semantic]}
  let silent := {declares b with arrays := #[(.plain, `ext, false)]}
  let answers := {declares b with entries := #[(.plain, `ext, `X, dig 7, .only)], arrays := #[(.plain, `ext, true)]}
  let runs := {b with inits := #[(.plain, `I, .anonymous, unvouchedDigest, .absent, false)]}
  let whole := ask {kind := .whole, names := #[`ext]}
  let find (ext n : Name) := ask {kind := .entry, names := #[ext, n], field := .mapFind}
  let x := ask {kind := .const, names := #[`X], field := .exact}
  -- `B` loaded with its data and its IR, whose names alone list `X`
  let compiled := {b with
    isModule := true, consts := #[{view := .ir, name := `X, kinds := 2}], arrays := #[(.exported, `ext, false)]}
  for (what, b, asked, refused, opened) in #[
      ("an item it asked for", bare, #[whole], true, true),
      ("an item it did not ask for", bare, #[ask {kind := .tables}, x], false, true),
      ("a search of an array that its record does not answer", silent, #[find `ext `X], true, true),
      ("the same array, and a name that another module may declare", silent, #[find `ext `Y], false, true),
      ("such an array, and a name that its module has compiled", compiled, #[find `ext `X], true, true),
      ("such an array, and a name that its module has not", compiled, #[find `ext `Y], false, true),
      ("the same array, and a search of another one", silent, #[find `ext2 `X, x], false, false),
      ("a search that its record answers", answers, #[find `ext `X, x], false, false),
      ("an initializer without a digest", runs, #[ask {kind := .inits}], true, true)] do
    let store ← Store.ofDir (dir / s!"unvouched {what}") dir
    let c ← closureOf store <| if b.isModule then
      {recs := #[b], isModule := true, roots := #[{module := `B, isMeta := true}]} else {recs := #[record `A, b]}
    let some shaB := (c.modules.find? (·.name == `B)).map (·.loaded.sha256) | throw <| IO.userError "no module B"
    let got ← match ← (store.memo.unvouched? c (askedOf (asked.map (·, dig 1)))).run with
      | .ok r? => pure (some (r?.isSome, (← store.memo.contribs.get).contains shaB.hex))
      | .error _ => pure none
    check failures (got == some (refused, opened))
      s!"a compile that read {what}: refused {refused}, record opened {opened}, got {got}"

/-- The least length of a run of toolchain modules that is a blob of its own (`Lake.Usage.runLength`): the rows of a run
one short and of one just long enough hold for no other number. -/
def runLength : Nat := 128

/-- A list in the store: what was written reads back, its long runs of toolchain modules are blobs of their own, it
names what a cleanup must keep, and bytes that are anything else are no list. -/
def lists (failures : IO.Ref (Array String)) (store : Store) : IO Unit := do
  let hash (s : String) : Sha256 := sha256Bytes s.toUTF8
  let listed (tc : Bool) (i : Nat) : ListedModule :=
    {name := .num `m i, record := hash s!"{tc} {i}", flags := (if tc then 64 else 0) ||| (i % 7).toUInt16 ||| 0x1200}
  let run (tc : Bool) (i n : Nat) : Array ListedModule := (Array.range n).map fun k => listed tc (i + k)
  let fields (ms : Array ListedModule) := ms.map fun m => (m.record.hex, m.flags)
  let runs (ms : Array ListedModule) : Nat := Id.run do
    let mut (n, long) := (0, 0)
    for m in ms do
      if m.flags &&& 64 != 0 then n := n + 1 else n := 0
      if n == runLength then long := long + 1
    return long
  for (what, ms) in #[("of no module", #[]), ("of one module", run false 0 1),
      ("of toolchain modules alone", run true 0 runLength), ("of a run one short", run true 0 (runLength - 1)),
      ("of two runs and what stands between", run true 0 200 ++ run false 0 3 ++ run true 200 300 ++ run false 3 2),
      ("that ends in a short run", run false 0 2 ++ run true 0 5)] do
    let l : ClosureList := {shape := hash "shape", modules := ms}
    let h ← store.putList l
    let got ← store.readList h
    let same (g : StoredList) := g.shape == l.shape && g.modules.map (fun (r, f) => (r.hex, f)) == fields ms
    check failures (got.toOption.any same)
      s!"a list {what} reads back as it was written"
    -- and in another build, which has read no run yet
    let again ← (← Store.ofDir store.root store.workspace).readList h
    check failures (again.toOption.any (·.modules.size == ms.size)) s!"a list {what} reads back in another build"
    let .ok bytes ← store.readBlob h | check failures false s!"a list {what} is a blob"
    let some blobs := listBlobs? bytes | check failures false s!"a list {what} names its blobs"
    let records := (ms.filter (·.flags &&& 64 == 0)).map (·.record.hex)
    let named := blobs.map (·.hex)
    check failures (records.all named.contains && named.size == records.size + runs ms)
      s!"a list {what} names {records.size} records and {runs ms} runs, got {named.size}"
    check failures (bytes.size == 37 + 33 * runs ms + 35 * (ms.size - (← runModules store named records)))
      s!"a list {what} takes {bytes.size} bytes"
  -- the same bytes with one thing wrong, under their own SHA-256
  let l : ClosureList := {shape := hash "shape", modules := run false 0 3 ++ run true 0 200}
  let .ok bytes ← store.readBlob (← store.putList l) | check failures false "a list is a blob"
  let runAt := 37 + 35 * 3
  for (what, wrong) in #[("that is empty", ByteArray.empty), ("of another magic", bytes.set! 0 0),
      ("of another version", bytes.set! 4 2), ("that ends in its shape", bytes.extract 0 30),
      ("that ends in a module", bytes.extract 0 (37 + 20)), ("that ends in a run", bytes.extract 0 (bytes.size - 1)),
      ("that goes on after its last item", bytes.push 0), ("with an item of no known tag", bytes.set! 37 2),
      ("whose run is not in the store", bytes.set! (runAt + 1) (bytes[runAt + 1]! ^^^ 1)),
      ("whose run is another blob", bytes.extract 0 (runAt + 1) ++ Sha256.bytesOf (← store.putBytes "x".toUTF8))] do
    let h ← store.putBytes wrong
    check failures ((← store.readList h) matches .error _) s!"a list {what} is no list"
  check failures ((← store.readList (hash "nowhere")) matches .error _) "a list that is not in the store is no list"
where
  /-- How many modules the runs among `named`, the blobs a list names beside `records`, hold. -/
  runModules (store : Store) (named records : Array String) : IO Nat := do
    let mut n := 0
    for h in named do
      if records.contains h then continue
      let some sha := Sha256.ofHex? h | continue
      if let .ok bytes ← store.readBlob sha then n := n + (bytes.size - 5) / 34
    return n
  /-- The 32 bytes of `h`. -/
  Sha256.bytesOf (h : Sha256) : ByteArray := Id.run do
    let digit (c : Char) : UInt8 :=
      if c.isDigit then (c.toNat - '0'.toNat).toUInt8 else (c.toNat - 'a'.toNat + 10).toUInt8
    let cs := h.hex.toList.toArray
    let mut out := ByteArray.empty
    for i in [0:32] do out := out.push (digit cs[2 * i]! * 16 + digit cs[2 * i + 1]!)
    return out

/-- A record that an entry's list names is in the store once the entry is written, taken from the file the closure was
read from, and from no file with other bytes. -/
def records (failures : IO.Ref (Array String)) (dir : FilePath) : IO Unit := do
  let make (name : String) (bytes : ByteArray) : IO (Store × Closure × Sha256) := do
    let other ← Store.ofDir (dir / s!"{name}-other") dir
    let c ← closureOf other {recs := #[record `A]}
    let file := dir / s!"{name}.qcontrib"
    IO.FS.writeBinFile file bytes
    let modules := c.modules.map fun cm => {cm with loaded := {cm.loaded with path := file}}
    let some cm := modules[0]? | throw <| IO.userError "the closure has one module"
    return (← Store.ofDir (dir / name) dir, {c with modules}, cm.loaded.sha256)
  let good := ((record `A).withViews #[.plain]).encode
  let (store, c, sha) ← make "good" good
  store.putRecords c
  check failures ((← store.readBlob sha) matches .ok _) "the record of a closure's module is put into the store"
  let (store, c, _) ← make "changed" (good.push 0)
  check failures ((← (store.putRecords c).toBaseIO) matches .error _) "a record's file that changed is not put as the record"

/-- The length of a longest common subsequence, by the table of its definition. -/
def longestCommon (xs ys : Array Nat) : Nat := Id.run do
  let mut row := Array.replicate (ys.size + 1) 0
  for x in xs do
    let mut next := #[0]
    for h : j in [0:ys.size] do
      next := next.push (if ys[j] == x then row[j]! + 1 else max row[j + 1]! next[j]!)
    row := next
  return row.back?.getD 0

/-- The modules that stay, over every order of six modules, each with one of them gone or none, and with a new one in
the middle: a common subsequence, and as long as any. -/
def staying (failures : IO.Ref (Array String)) : IO Unit := do
  let listed (xs : Array Nat) (flags : Nat → UInt16 := fun _ => 0) : Array ListedModule :=
    xs.map fun x => {name := .num `m x, record := sha256Bytes "r".toUTF8, flags := flags x}
  let positions (xs : Array Nat) : Std.HashMap Name Nat :=
    (Array.range xs.size).foldl (init := {}) fun m i => m.insert (.num `m xs[i]!) i
  let old := Array.range 6
  let rec orders : List Nat → List (List Nat)
    | [] => [[]]
    | x :: xs => (orders xs).flatMap fun o => (List.range (o.length + 1)).map fun i => o.take i ++ x :: o.drop i
  let mut bad := 0
  let mut lists := 0
  for order in orders (List.range 6) do
    for gone in [0:7] do
      let kept := order.toArray.filter (· != gone)
      let new := kept.extract 0 3 ++ #[9] ++ kept.extract 3 6
      let pairs := stayingModules (listed old) (listed new) (positions new)
      let rising := (Array.range (pairs.size - 1)).all fun i =>
        pairs[i]!.1 < pairs[i + 1]!.1 && pairs[i]!.2 < pairs[i + 1]!.2
      let same := pairs.all fun (i, j) => old[i]! == new[j]!
      lists := lists + 1
      unless rising && same && pairs.size == longestCommon old new do bad := bad + 1
  check failures (lists == 5040 && bad == 0)
    s!"the modules that stay: {lists} lists, {bad} not a longest common subsequence"
  let other := stayingModules (listed old) (listed old fun x => if x == 2 then 1 else 0) (positions old)
  check failures (other == #[(0, 0), (1, 1), (3, 3), (4, 4), (5, 5)]) "the modules that stay: none with other flags"

/-- The build's memos of changes and of initializers key each value by the SHA-256 of the records that it reads
(`ChangeKey`, `InitsKey`). In one build, each comparison below gets the plan that a memo of its own gives
(`memoAndFilter`), for each way to hold an item: a second module `A` with other bytes, which the build compares after
the first, and `A` compiled again in the middle of the build, whose old record is the one that the build compared
before; each as a record that stays and as one that moves. The initializers of each `A` are those that a memo of its
own reads, and differ between the two, so a memo that gives the first `A`'s gives other rows. -/
def memoKeys (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  let env := {env with store := {env.store with memo := ← Memo.new}}
  let (b, c) := (record `B, record `C)
  let mut wrong := #[]
  for (what, put) in variants do
    let a (n : Nat) : Contrib := put n (record `A)
    let steps : Array (String × Tree × Tree) := #[
      ("the first A", {recs := #[a 0, b]}, {recs := #[a 1, b]}),
      ("a second A with other bytes", {recs := #[a 2, b]}, {recs := #[a 1, b]}),
      ("A compiled again", {recs := #[a 0, b]}, {recs := #[a 2, b]}),
      ("the first A moves", {recs := #[a 0, put 0 c]}, {recs := #[put 0 c, a 0]}),
      ("a second A with other bytes moves", {recs := #[a 1, put 0 c]}, {recs := #[put 0 c, a 1]}),
      ("A compiled again moves", {recs := #[a 0, put 0 c]}, {recs := #[put 0 c, a 2]})]
    for (step, old, new) in steps do
      let (faults, _, _, _) ← compareDelta env old new
      wrong := wrong ++ faults.map fun f => s!"{what}, {step}: {f}"
  let initsOf (memo : Memo) (n : Nat) : IO String := do
    let a := {record `A with inits := #[(.plain, `I, .anonymous, dig n, .absent, false)]}
    let some cm := (← closureOf env.store {recs := #[a]}).modules.find? (·.name == `A) | return "no module A"
    return match ← (memo.initsOf cm true).run with
      | .ok rows => toString (rows.map fun (n, m, d, e, b) => (n, m, d.hex, e.hex, b))
      | .error why => why.render
  let memo ← Memo.new
  let mut seen := #[]
  for n in [1, 2, 1] do
    let got ← initsOf memo n
    let alone ← initsOf (← Memo.new) n
    unless got == alone do wrong := wrong.push s!"initializers {n}: {got}, with a memo of their own {alone}"
    seen := seen.push got
  unless seen[0]? != seen[1]? do wrong := wrong.push s!"the initializers of two records are the same: {seen}"
  check failures wrong.isEmpty s!"the build's memo of a second module of one name, and of one compiled again: {wrong}"

/-- Random trees and random edits of them, from a fixed seed: no answer that changed is missed. -/
def randomEdits (failures : IO.Ref (Array String)) (env : DeltaEnv) (trials : Nat) : IO Unit := do
  let rng ← IO.mkRef (mkStdGen 2693)
  let below (n : Nat) : IO Nat := rng.modifyGet fun g => randNat g 0 (n - 1)
  let names := #[`A, `B, `C, `D, `E, `F, `Z]
  -- one or two ways to hold an item, outside the module system
  let fill (m : Name) : IO Contrib := do
    let mut c := record m
    for _ in [0:(← below 3)] do
      let some (_, put) := variants[(← below variants.size)]? | continue
      let one := put (← below 3) (record m)
      let or {α : Type} (new old : Array α) : Array α := if new.isEmpty then old else new
      c := {c with
        consts := or one.consts c.consts, entries := or one.entries c.entries, index := or one.index c.index
        -- a record's entries and what it says of their arrays go together
        arrays := if one.entries.isEmpty then c.arrays else one.arrays
        scopedEntries := or one.scopedEntries c.scopedEntries, instances := or one.instances c.instances
        code := or one.code c.code, spec := or one.spec c.spec, whole := or one.whole c.whole
        tables := or one.tables c.tables, inits := or one.inits c.inits }
    if (← below 3) == 0 then c := {c with namespaces := #[(.plain, `N, .public)]}
    return c
  let mut wrong := #[]
  let mut changed := 0
  let mut again := 0
  let mut lists := 0
  let mut moves := 0
  for t in [0:trials] do
    let mut recs := #[]
    for m in names do if (← below 3) != 0 then recs := recs.push (← fill m)
    if recs.isEmpty then recs := #[← fill `A]
    let mut next := recs
    for _ in [0:1 + (← below 3)] do
      let i ← below (max next.size 1)
      match ← below 4 with
      | 0 => if let some m := names.find? fun m => next.all (·.module != m) then
          next := next.extract 0 i ++ #[← fill m] ++ next.extract i next.size
      | 1 => if next.size > 1 then next := next.extract 0 i ++ next.extract (i + 1) next.size
      | 2 => if let some c := next[i]? then
          let rest := next.extract 0 i ++ next.extract (i + 1) next.size
          let j ← below next.size
          next := rest.extract 0 j ++ #[c] ++ rest.extract j rest.size
      | _ => if let some c := next[i]? then next := next.set! i (← fill c.module)
    let (faults, differ, answered, plan?) ← compareDelta env {recs} {recs := next}
    wrong := wrong ++ faults.map fun f => s!"{t}: {f}"
    changed := changed + differ
    again := again + answered
    if plan?.any (!·.sameList) then lists := lists + 1
    if plan?.any (!·.moved.isEmpty) then moves := moves + 1
  check failures (wrong.isEmpty && changed > trials && lists > trials / 2 && moves > trials / 10)
    s!"delta, {trials} random edits, {lists} of the module list, {moves} that move a module: {changed} answers \
      changed, {again} questions moved, wrong {wrong.extract 0 3}"

/-- Random packages whose modules import each other and declare theorems and axioms of a few names, and random edits of
them: the comparison finds a conflict of declarations exactly where the import of today's closure does
(`Answerer.importConflicts`). The import does not compare again what one direct import loaded in its own compile
(`Closure.covered`), so an edit of an import line, or a new name below an old one, can bring out a conflict between
declarations that no edit touched. Trials count only where the import of the first closure found none, as in every
compile that ended. -/
def randomConflicts (failures : IO.Ref (Array String)) (env : DeltaEnv) (trials : Nat) : IO Unit := do
  let rng ← IO.mkRef (mkStdGen 4317)
  let below (n : Nat) : IO Nat := rng.modifyGet fun g => randNat g 0 (n - 1)
  let names := #[`A, `B, `C, `D, `E, `F]
  -- `P`, which `Z` declares, is a predicate or not: two axioms that state `P` may stand together only if it is
  let head (isProp : Bool) : Array ConstRow :=
    #[{view := .plain, name := `P, kinds := 1, semantic := dig 900, exact := dig 900, value := dig 900
       sig := dig (if isProp then 901 else 902)
       merge? := some {propArity? := if isProp then some 0 else none}}]
  -- the rows as the views of a module hold them, each with whether it states `P`
  let inViews (modules : Bool) (rows : Array (ConstRow × Bool)) : Array ConstRow :=
    if modules then
      -- an exported view shows a theorem as an axiom
      let exported := rows.map fun (r, ofP) =>
        let shown (x : Merge) : Merge :=
          if x.kind == .thm then {x with kind := .axiom, head? := if ofP then some (`P, 0) else none} else x
        {r with view := .exported, merge? := r.merge?.map shown}
      exported ++ rows.map fun (r, _) => {r with view := .private}
    else rows.map (·.1)
  let rowsOf (modules isProp : Bool) : IO (Array ConstRow) := do
    let mut rows : Array (ConstRow × Bool) := #[]
    for (n, i) in #[(`t, 0), (`t.foo, 1), (`u, 2)] do
      if (← below 5) ≥ 2 then continue
      let kind : MergeKind := if (← below 3) == 0 then .thm else .axiom
      let ofP := (← below 3) == 0
      let key := dig (1000 + 10 * i + if ofP then 1 else 0)
      rows := rows.push ({
        view := .plain, name := n, kinds := 1, semantic := dig (2000 + i), exact := key, value := dig (4000 + i)
        sig := dig (3000 + 10 * i + if ofP then (if isProp then 1 else 2) else 0)
        merge? := some {kind, key, head? := if ofP && kind != .thm then some (`P, 0) else none} }, ofP)
    return inViews modules (rows.qsort fun (a, _) (b, _) => Name.quickLt a.name b.name)
  let importsOf (modules : Bool) (i : Nat) : IO (Array Import) := do
    let mut out : Array Import := #[{module := `Z}]
    for _ in [0:(← below 4)] do
      if i == 0 then break
      let m := names[(← below i)]!
      if out.any (·.module == m) then continue
      let all := modules && (← below 4) == 0
      out := out.push {module := m, importAll := all, isExported := !modules || (← below 2) == 0}
    return out
  let mut wrong := #[]
  -- the errors that keep a module whose build from nothing fails
  let mut missed := 0
  let mut judged := 0
  let mut refused := 0
  -- where the import passes over a conflict that it would find if no direct import covered it
  let mut covered := 0
  -- where the first closure's import passed over it, and today's finds it
  let mut uncovered := 0
  for t in [0:trials] do
    let modules := t % 3 == 2
    let isProp := (← below 2) == 0
    let blank (m : Name) : Contrib := {record m with isModule := modules}
    let mut recs := #[{blank `Z with consts := inViews modules ((head isProp).map (·, false))}]
    for h : i in [0:names.size] do
      recs := recs.push {blank names[i] with imports := ← importsOf modules i, consts := ← rowsOf modules isProp}
    let mut roots : Array Import := #[]
    for _ in [0:2 + (← below 4)] do
      let m := names[(← below names.size)]!
      unless roots.any (·.module == m) do
        roots := roots.push {module := m, importAll := modules && (← below 4) == 0}
    let mut next := recs
    for _ in [0:1 + (← below 2)] do
      let i ← below names.size
      let c := next[i + 1]!
      match ← below 5 with
      | 0 => next := next.set! (i + 1) {c with consts := ← rowsOf modules isProp}
      | 1 => if c.imports.size > 1 then  -- one import line less
          let gone := 1 + (← below (c.imports.size - 1))
          let left := c.imports.extract 0 gone ++ c.imports.extract (gone + 1) c.imports.size
          next := next.set! (i + 1) {c with imports := left}
      | _ => next := next.set! (i + 1) {c with imports := ← importsOf modules i}
    let was ← closureOf env.store {recs, roots, isModule := modules}
    let now ← closureOf env.store {recs := next, roots, isModule := modules}
    let answer (c : Closure) : IO Bool := do
      return (← (← answererOf env.store c).answer (ask {kind := .importConflicts})).digest != env.noConflict
    let bare (c : Closure) : IO Bool := do
      let rows := c.modules.flatMap fun cm => ((next ++ recs).find? fun r => r.module == cm.name &&
          sha256Bytes (r.withViews (viewsOf r)).encode == cm.loaded.sha256).elim #[] fun r =>
        r.consts.filterMap fun x => if x.view == cm.loadedView then some (x.name, cm.name, x.merge?.getD {}) else none
      return !(conflictsAmong #[`t, `t.foo, `u] fun n =>
        rows.filterMap fun (k, m, x) => if k == n then some (m, x) else none).isEmpty
    if ← answer was then continue
    judged := judged + 1
    let truth ← answer now
    if truth then refused := refused + 1
    if !truth && (← bare now) then covered := covered + 1
    if truth && (← bare was) then uncovered := uncovered + 1
    match ← planDelta env.store env.adm (← stored env.store was) now (listOf now) "g" "g" with
    | .error why => wrong := wrong.push s!"{t}: no comparison: {why.render}"
    | .ok plan =>
      unless plan.conflict?.isSome == truth do
        if truth then missed := missed + 1
        let says := if truth then "refuses" else "accepts"
        wrong := wrong.push s!"{t}: found {plan.conflict?.map (·.1)}, and the import {says}"
  check failures (wrong.isEmpty && judged > trials / 3 && refused > trials / 40 && covered > trials / 40 &&
      uncovered > trials / 100)
    s!"delta, {trials} random edits of packages whose modules import each other: {judged} judged, {refused} refused, \
      {covered} with a conflict that a direct import covers, {uncovered} where the edit uncovers one; \
      wrong {wrong.size}, {missed} of them a conflict that it missed: {wrong.extract 0 4}"

/-- What the comparison does with question `q` when `A` and `C`, which hold `putA` and `putC`, change places around `B`:
whether `q` moves; whether it goes to the check as reordered by rule `rule` (`PairOrder.unread`); whether its full answer
changed; and what the check finds of it by that rule (`Answerer.reorderFault?`, given the places of the entry's list).
`putNow` is what `A` holds after the swap. -/
structure Swapped where
  moved : Bool
  reordered : Bool
  changed : Bool
  fault? : Option String

def swapped (env : DeltaEnv) (q : Question) (putA putC : Contrib → Contrib) (plant : DeltaPlant := .none)
    (putNow : Contrib → Contrib := putA) (rule : OrderRule := .instPaths) : IO Swapped := do
  let (a, b, c) := (record `A, record `B, record `C)
  let was ← closureOf env.store {recs := #[putA a, b, putC c]}
  let now ← closureOf env.store {recs := #[putC c, b, putNow a]}
  let before ← answererOf env.store was
  let table := #[(q, (← before.answer q).digest)]
  let answerer ← answererOf env.store now
  let wasAt : Std.HashMap Name Nat := was.modules.foldl (init := {}) fun m cm => m.insert cm.name m.size
  let (moved, reordered) ← match ← compareClosure env.store env.adm (← stored env.store was) now
      (listOf now) "g" "g" plant (askedOf table) with
    | .ok (_, .ok (moves, r)) => pure (isMoved moves q, r.rules[q]? == some rule)
    | _ => throw <| IO.userError s!"{q.render}: no comparison"
  let recorded := (table[0]?.map (·.2)).getD Digest.absent
  return {moved, reordered, changed := (← answerer.answer q).digest != recorded
          fault? := ← answerer.reorderFault? q rule recorded wasAt}

/-- The pairs of holders that changed places that no rule passes over (`pairOrder`): a pair of holders of a constant,
though with one copy in both its answer is the same, and a pair of holders of the specialization cache's `whole`
question that give no `spec` key in common. -/
def orderRules (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  -- a constant that two modules declare for the kernel with one copy: no rule, since each read of it by name also asks
  -- which module declares it, the first of the two
  let x := ask {kind := .const, names := #[`X], field := .exact}
  let copy (r : Contrib) : Contrib := {r with consts := #[constRow 0 .exact 1]}
  let s ← swapped env x copy copy
  check failures (s.moved && !s.reordered && !s.changed)
    s!"order, const, one copy in both: moved, no rule: {repr (s.moved, s.reordered, s.changed)}"
  -- the whole specialization cache (its extension's name as a record gives it), each holder with its item and the key
  -- of each of its entries, no key in common: no rule
  let ext : Name :=
    .mkNum (`_private ++ `Lean.Compiler.LCNF.Specialize) 0 ++ `Lean.Compiler.LCNF.Specialize.specCacheExt
  let entries (n : Nat) (keys : Array (Array UInt64)) (r : Contrib) : Contrib :=
    {r with whole := #[(.plain, ext, dig n)], spec := keys.map fun ws => (View.plain, ws, dig 50)}
  let s ← swapped env (ask {kind := .whole, names := #[ext]}) (entries 1 #[#[1, 2]]) (entries 2 #[#[3, 4]])
  check failures (s.moved && !s.reordered && s.changed)
    s!"order, specialization cache, no key in common: moved, no rule: {repr (s.moved, s.reordered, s.changed)}"

/-- The rule of the instance tree's paths (`OrderRule.instPaths`): the twin that it keeps, the control with a path in
common, which it moves and the rule "order never counts" (`DeltaPlant.blindMoves`) misses, the same for instances at
the root `*`, a record without paths (an older compiler's) beside a new one, rows that do not stand for the class, and
the check's own control. -/
def instPathRules (failures : IO.Ref (Array String)) (env : DeltaEnv) : IO Unit := do
  let q := ask {kind := .inst, names := #[`C]}
  -- a holder of instances of `C` at `paths` of the instance tree (each after the hash of `C`, as a compile writes them);
  -- `n` tells the holders' items apart
  let rows (ext cls : Name) (paths : Array (Array UInt64)) : Array (View × Name × Array UInt64 × Digest) :=
    paths.map fun ws => (View.plain, ext, #[hash cls] ++ ws, dig 60)
  let insts (n : Nat) (paths : Array (Array UInt64)) (r : Contrib) : Contrib :=
    {r with instances := #[(.plain, `C, dig n)], index := rows instanceExtName `C paths}
  let s ← swapped env q (insts 1 #[#[1, 2]]) (insts 2 #[#[3, 4]]) (rule := .instPaths)
  check failures (!s.moved && s.reordered && s.changed && s.fault?.isNone)
    s!"order, instance paths, twin (no path in common): kept as reordered, answer changed, the check finds the rule's \
      condition: {repr (s.moved, s.reordered, s.changed, s.fault?)}"
  let s ← swapped env q (insts 1 #[#[1, 2]]) (insts 2 #[#[1, 2], #[3, 4]]) (rule := .instPaths)
  check failures (s.moved && !s.reordered && s.changed && s.fault?.isSome)
    s!"order, instance paths, control (a path in common): moved, and the check finds the shared path: \
      {repr (s.moved, s.reordered, s.changed, s.fault?)}"
  let s ← swapped env q (insts 1 #[#[1, 2]]) (insts 2 #[#[1, 2], #[3, 4]]) (plant := .blindMoves) (rule := .instPaths)
  check failures (!s.moved && s.changed) s!"order, instance paths, control under 'order never counts': kept wrongly: \
    {repr (s.moved, s.changed)}"
  -- an instance whose root key names no constant (`*`, of a `no_index` type) beside the holder's own: the tree gives it
  -- to every lookup, whatever its class, so a holder with one counts (written `#[0, 0]`, as a compile does; first, as the
  -- record's rows are sorted)
  let rooted (n : Nat) (paths : Array (Array UInt64)) (r : Contrib) : Contrib :=
    let r := insts n paths r
    {r with index := #[(View.plain, instanceExtName, #[0, 0], dig 61)] ++ r.index}
  let s ← swapped env q (rooted 1 #[#[1, 2]]) (rooted 2 #[#[3, 4]]) (rule := .instPaths)
  check failures (s.moved && !s.reordered && s.changed && s.fault?.isSome)
    s!"order, instance paths, control (both hold an instance at the root `*`): moved, and the check refuses: \
      {repr (s.moved, s.reordered, s.changed, s.fault?)}"
  let s ← swapped env q (rooted 1 #[#[1, 2]]) (rooted 2 #[#[3, 4]]) (plant := .blindMoves) (rule := .instPaths)
  check failures (!s.moved && s.changed) s!"order, instance paths, control at the root `*` under 'order never counts': \
    kept wrongly: {repr (s.moved, s.changed)}"
  -- one holder at the root `*`: its order against the root `*` of a module that holds no item of `C` can reach the
  -- reader, and the pair is all that the comparison sees of it
  let s ← swapped env q (rooted 1 #[#[1, 2]]) (insts 2 #[#[3, 4]]) (rule := .instPaths)
  check failures (s.moved && !s.reordered && s.changed && s.fault?.isSome)
    s!"order, instance paths, one holder has an instance at the root `*`: moved, and the check refuses: \
      {repr (s.moved, s.reordered, s.changed, s.fault?)}"
  -- an older compiler's record, which holds no paths, beside a new one, and two such records: moved as today
  let s ← swapped env q (insts 1 #[]) (insts 2 #[#[3, 4]]) (rule := .instPaths)
  check failures (s.moved && !s.reordered && s.fault?.isSome) s!"order, instance paths, an older record beside a new \
    one: moved, and the check refuses: {repr (s.moved, s.reordered, s.fault?)}"
  let s ← swapped env q (insts 1 #[]) (insts 2 #[]) (rule := .instPaths)
  check failures (s.moved && !s.reordered) s!"order, instance paths, two older records: moved: \
    {repr (s.moved, s.reordered)}"
  -- rows that do not stand for `C`'s paths: another class's, and another extension's
  let other (ext cls : Name) (r : Contrib) : Contrib :=
    {r with instances := #[(.plain, `C, dig 1)], index := rows ext cls #[#[1, 2]]}
  let s ← swapped env q (other instanceExtName `D) (insts 2 #[#[3, 4]]) (rule := .instPaths)
  check failures (s.moved && s.fault?.isSome) s!"order, instance paths, a holder with paths of another class only: \
    moved, and the check refuses: {repr (s.moved, s.fault?)}"
  let s ← swapped env q (other `ext `C) (insts 2 #[#[3, 4]]) (rule := .instPaths)
  check failures (s.moved && s.fault?.isSome) s!"order, instance paths, a holder with another extension's rows only: \
    moved, and the check refuses: {repr (s.moved, s.fault?)}"
  -- the check's own control: the entry's order holds another item of `A` than today's record gives
  let s ← swapped env q (insts 1 #[#[1, 2]]) (insts 2 #[#[3, 4]]) (putNow := insts 5 #[#[1, 2]]) (rule := .instPaths)
  check failures (s.moved && s.fault?.isSome) s!"order, instance paths, an item that changed too: moved, and the check \
    finds more than the order changed: {repr (s.moved, s.fault?)}"
  check failures (instanceExtName.toString == "Lean.Meta.instanceExtension")
    s!"order, the name of the instance extension as a record gives it: {instanceExtName}"

def main : IO UInt32 := do
  let failures ← IO.mkRef #[]
  IO.FS.withTempDir fun dir => do
    let store ← Store.ofDir (dir / "store") dir
    let alone ← answererOf store (← closureOf store {recs := #[record `A]})
    let env : DeltaEnv := {
      store, adm := ← admitted (dir / "toolchain")
      noConflict := (← alone.answer (ask {kind := .importConflicts})).digest
      plantedFilter := ← IO.mkRef 0 }
    sharedAnswers failures store
    recordEdits failures env
    listEdits failures env
    flagEdits failures env
    irNames failures env
    namespaceEdits failures env
    refusals failures env dir
    largeChanges failures env.adm dir
    headerHits failures env.adm dir
    orderRules failures env
    instPathRules failures env
    readersOf failures
    unvouched failures dir
    lists failures store
    records failures dir
    staying failures
    memoKeys failures env
    randomEdits failures env 400
    randomConflicts failures env 1500
    let planted ← env.plantedFilter.get
    check failures (planted > 0)
      s!"control: a filter that holds no key moves otherwise in {planted} comparisons, where a comparison passes over \
        the keys that the compile cannot read"
  let fs ← failures.get
  if fs.isEmpty then
    IO.println "usageAnswer delta: all checks passed"
    return 0
  IO.println s!"usageAnswer delta: {fs.size} checks failed"
  return 1
