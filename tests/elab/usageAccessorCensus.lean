import Lean.Util.ModuleUsage.Writer
import Lean.Util.UsageSlices
import Lean.Util.ModuleUsage.Kinds.Extra
/-! The accessor census of the question-traces plan (R6, and the precision classes of C1): every call of a usage
recorder in `src/Lean` (and the githash reader of `src/Init/Meta/Defs.lean`) carries, on the line directly above it,
the selectors of the accessor it records for and the precision class of the site, as
`-- usage selector: <name>, ...; class: <class>`. The trace writer asks that recorder's reads through each of the
selectors (`Lean.ModuleUsage.selectorsOf`), and gives each read the class of its recorder kind
(`Lean.ModuleUsage.classOfRead`). The census lists every call site with its selectors and its class, so a call without
an annotation, without a class, with a selector the writer does not ask, or with a class its recorder does not record
changes its output. Comments, docstrings and string literals are not call sites, nor are the recorders' own
definitions. The native call sites (the kernel's unfold, `const_cache.cpp`'s lookups, the githash hook) record kinds
whose class `classOfRead` gives; the writer's own questions have the classes of `Lean.ModuleUsage.writerSites`.

Then the precision rules (C1, PC10, PC11), over every read kind and every writer site, against the slices this
binary registers (C3's slice manifest, read from its own registry, never a hand list) and the table of which slice
delivers each finer kind: a `coarsePending` class whose slice is registered, a `coarsePending` class whose kind the table
gives to another slice, and an `exact` site that records a finer kind whose slice is not registered each fail. -/
open Lean ModuleUsage

/-- Each recorder, with the kinds of read it records (`Lean.AttributedRead.kind`): `noteFoundIn`, `noteResolvedIn` and
`noteSigIn` record the kind of the view they are given, or their unknown-view kind. -/
def recorders : Array (String × Array UInt8) := #[
  ("noteFound", #[1]), ("noteFoundIn", #[18, 19, 1]), ("noteFoundProvider", #[20]),
  ("noteResolved", #[2]), ("noteResolvedIn", #[21, 22, 2]), ("noteUsageDecl", #[3]), ("noteUsageDeclProviders", #[24]),
  ("noteUsageModule", #[4]),
  ("noteUsageModuleIR", #[30]), ("noteUsageScope", #[5]), ("noteUsageState", #[6]), ("noteUsageStateIR", #[31]),
  ("noteModuleEntries", #[6]), ("noteUsageInstance", #[7]),
  ("noteUsageHeaders", #[8]), ("noteFoundAll", #[10]), ("noteAllResolved", #[11]), ("noteModuleMember", #[12]),
  ("noteModuleHeaderKind", #[43]),
  ("noteModuleList", #[13]), ("noteModuleIdx", #[14]), ("noteModuleOrder", #[15]), ("noteToolchainInfo", #[16]),
  ("getGithash", #[16]), ("noteModulesUnderAnyRuntimeIR", #[17]), ("noteImportAllModules", #[23]),
  ("noteTreeKeyed", #[28]), ("noteTreeWhole", #[6]), ("noteModulesUnderList", #[29]), ("noteSigIn", #[33, 34, 35]),
  ("noteSigPrivate", #[34]), ("noteSigProvider", #[36]), ("noteBodyRead", #[9])]

/-- The slice of the plan that delivers each finer kind (C1, "Precision class"), by `shapeLabel`: a `coarsePending`
class names one of these kinds, and an `exact` site that records one needs its slice registered. -/
def finerKinds : Array (String × Name) := #[
  ("index", `S5a), ("private", `S5f), ("privateIn", `S5f), ("const sig", `S5h), ("const value", `S5h),
  ("extra decl", `S5k), ("code", `S5i), ("inits", `S5i), ("tables", `S5g)]

def isIdentChar (c : Char) : Bool := c.isAlphanum || c == '_' || c == '.' || c == '\'' || c == '?' || c == '!'

/-- The code of `line`, with string literals blanked, the part of a block comment it holds removed, and the rest from
`--` dropped; `depth` is the block-comment nesting at its start and at its end. -/
def codeOf (line : String) (depth : Nat) : String × Nat := Id.run do
  let cs := line.toList.toArray
  let mut out := ""
  let mut d := depth
  let mut i := 0
  let mut inStr := false
  while i < cs.size do
    let c := cs[i]!
    let n := cs[i + 1]?.getD ' '
    if d > 0 then
      if c == '/' && n == '-' then d := d + 1; i := i + 2
      else if c == '-' && n == '/' then d := d - 1; i := i + 2
      else i := i + 1
    else if inStr then
      if c == '\\' then i := i + 2
      else
        if c == '"' then inStr := false
        i := i + 1
    else if c == '"' then inStr := true; out := out.push ' '; i := i + 1
    else if c == '-' && n == '-' then break
    else if c == '/' && n == '-' then d := d + 1; i := i + 2
    else out := out.push c; i := i + 1
  return (out, d)

/-- The identifiers of `code`. -/
def identsOf (code : String) : Array String := Id.run do
  let mut out := #[]
  let mut cur := ""
  for c in code.toList do
    if isIdentChar c then cur := cur.push c
    else
      unless cur.isEmpty do out := out.push cur
      cur := ""
  unless cur.isEmpty do out := out.push cur
  return out

/-- The selectors and the class of an annotation line, if it is one; the class is `none` when the line names none. -/
def annotation? (line : String) : Option (Array String × Option String) := do
  let t := line.trimAscii.toString
  let pfx := "-- usage selector: "
  guard (t.startsWith pfx)
  let (sels, cls?) := match (t.drop pfx.length).toString.splitOn "; class: " with
    | [s, c] => (s, some c.trimAscii.toString)
    | parts => (parts.headD "", none)
  return ((sels.splitOn ",").toArray.map (·.trimAscii.toString), cls?)

/-- The selectors the writer asks reads of the kinds `ks` through. -/
def selectorNames (ks : Array UInt8) : Array String := ks.flatMap fun k => (selectorsOf k).map (·.label)

/-- The class of the reads of the kinds `ks`, when they have one and the same; the reason when not. -/
def classOfKinds (ks : Array UInt8) : Except String PrecisionClass := do
  let some c := (ks[0]?).bind classOfRead | throw s!"read kind {ks[0]?.getD 0} has no class"
  for k in ks do
    unless classOfRead k == some c do throw s!"read kinds {ks} have different classes"
  return c

/-- Recorders of no attributed read, each with the selectors the writer asks its questions through and the classes a
site may declare: the extra use cause recorder (S5k), whose `extra` questions the writer asks through `extraSelector`,
a declaration's use exactly (field `decl`, or a theorem's statement) and any other cause's as the whole module. -/
def otherRecorders : Array (String × Array String × Array String) :=
  #[("noteExtraModUseCause", #[extraSelector.label], #["exact", "wholeRead"])]

/-- The recorder `ident` calls, if it names one (the recorder's own name, or a name ending in `.` and it), with the
selectors the writer asks its reads through and the classes a site may declare, or why its kinds have none. -/
def recorderOf? (ident : String) : Option (String × Array String × Except String (Array String)) :=
  let named (r : String) := ident == r || ident.endsWith ("." ++ r)
  match recorders.find? (named ·.1) with
  | some (r, ks) => some (r, selectorNames ks, (classOfKinds ks).map fun c => #[c.render])
  | none => (otherRecorders.find? (named ·.1)).map fun (r, sels, cs) => (r, sels, .ok cs)

/-- A kind and field as the finer-kind table names them: the kind's label, then the field's unless it is `none`. -/
def shapeLabel (k : QKind) (f : Field) : String := k.label ++ (if f == .none then "" else " " ++ f.label)

/-- A site the precision rules check: who it is, the kinds and fields it records, and its class. -/
structure Site where
  name : String
  shapes : Array (QKind × Field)
  cls : PrecisionClass

/-- The precision rules' issues for `sites`, given the registered slices and the finer-kind table: a pending class
whose slice is registered, a pending class whose kind the table gives to another slice, and an exact site that records
a finer kind whose slice is not registered. -/
def precisionIssues (registered : Array Name) (table : Array (String × Name)) (sites : Array Site) :
    Array String := Id.run do
  let mut out := #[]
  for s in sites do
    match s.cls with
    | .coarsePending k f slice =>
      if registered.contains slice then out := out.push s!"{s.name}: {s.cls}, but {slice} is registered"
      if let some (_, t) := table.find? (·.1 == shapeLabel k f) then
        unless t == slice do out := out.push s!"{s.name}: {s.cls}, but the table gives {shapeLabel k f} to {t}"
    | .exact =>
      for (k, f) in s.shapes do
        if let some (_, t) := table.find? (·.1 == shapeLabel k f) then
          unless registered.contains t do
            out := out.push s!"{s.name}: exact {shapeLabel k f}, but {t} is not registered"
    | .wholeRead => pure ()
  return out

/-- The recorders of C3's slice manifest that each slice adds beyond the base, by slice. S1 adds none: the
recorders above are its base. A slice that changes `lean` adds its recorders to `recorders`, its row here, and its
`builtin_initialize registerUsageSlice` line. -/
def sliceRecorders : Array (Name × Array String) :=
  #[(`S5h, #["noteSigIn", "noteSigPrivate", "noteSigProvider", "noteBodyRead"]), (`S5k, #["noteExtraModUseCause"])]

/-- The registry's issues: a registered slice with no row in `table`, a registered slice one of whose recorders has no
call site in the source (`called`), and an unregistered slice one of whose recorders has one. -/
def sliceIssues (registered : Array Name) (table : Array (Name × Array String)) (called : Array String) :
    Array String := Id.run do
  let mut out := #[]
  for s in registered do
    if !table.any (·.1 == s) then out := out.push s!"registered slice {s} has no row"
  for (s, rs) in table do
    for r in rs do
      if registered.contains s && !called.contains r then
        out := out.push s!"registered slice {s}: no call site of its recorder {r}"
      if !registered.contains s && called.contains r then
        out := out.push s!"unregistered slice {s}: its recorder {r} has a call site"
  return out

partial def leanFiles (dir : System.FilePath) : IO (Array System.FilePath) := do
  let mut out := #[]
  for e in (← dir.readDir).qsort (·.fileName < ·.fileName) do
    if (← e.path.isDir) then out := out ++ (← leanFiles e.path)
    else if e.path.extension == some "lean" then out := out.push e.path
  return out

#eval show IO Unit from do
  let root : System.FilePath := ".." / ".." / "src"
  unless (← (root / "Lean").isDir) do
    IO.println s!"UNKNOWN: no directory {root / "Lean"} from {← IO.currentDir}"
    return
  let files := (← leanFiles (root / "Lean")) ++ #[root / "Init" / "Meta" / "Defs.lean"]
  let mut sites := 0
  let mut unannotated : Array String := #[]
  let mut unasked : Array String := #[]
  let mut unclassified : Array String := #[]
  let mut misclassified : Array String := #[]
  let mut called : Array String := #[]
  for f in files do
    let rel := (f.toString.drop (root.toString.length + 1)).toString
    let lines := (← IO.FS.readFile f).splitOn "\n" |>.toArray
    let mut depth := 0
    let mut rows : Array String := #[]
    for i in [0:lines.size] do
      let (code, d) := codeOf lines[i]! depth
      depth := d
      let ids := identsOf code
      -- a recorder's own definition (`def noteFound`, its `...Native` variant) is no call site
      if ids.contains "def" || ids.contains "opaque" || ids.contains "abbrev" then continue
      for id in ids do
        let some (r, writerSels, classes) := recorderOf? id | continue
        sites := sites + 1
        unless called.contains r do called := called.push r
        match (if i == 0 then none else annotation? lines[i - 1]!) with
        | none => unannotated := unannotated.push s!"{rel}: {r}: {lines[i]!.trimAscii}"
        | some (sels, cls?) =>
          rows := rows.push s!"  {r} [{", ".intercalate sels.toList}] {cls?.getD "(no class)"}"
          for s in sels do
            unless writerSels.contains s do unasked := unasked.push s!"{rel}: {r} through {s}"
          match cls?, classes with
          | none, _ => unclassified := unclassified.push s!"{rel}: {r}: {lines[i]!.trimAscii}"
          | some c, .ok cs =>
            unless cs.contains c do misclassified := misclassified.push s!"{rel}: {r} declares {c}, records {cs}"
          | some c, .error e => misclassified := misclassified.push s!"{rel}: {r} declares {c}: {e}"
    unless rows.isEmpty do
      IO.println rel
      for r in rows do IO.println r
  IO.println s!"files read: over 1000: {decide (files.size > 1000)}, call sites: {sites}"
  IO.println s!"unannotated: {unannotated.size}"
  for u in unannotated do IO.println s!"  {u}"
  IO.println s!"selectors the writer does not ask: {unasked.size}"
  for u in unasked do IO.println s!"  {u}"
  IO.println s!"sites with no class: {unclassified.size}"
  for u in unclassified do IO.println s!"  {u}"
  IO.println s!"classes the recorder does not record: {misclassified.size}"
  for u in misclassified do IO.println s!"  {u}"
  -- every read kind the writer knows, native-only ones included, has a class and the shapes it asks
  let mut kindSites : Array Site := #[]
  let mut kindIssues : Array String := #[]
  for k in (List.range 256).map (·.toUInt8) do
    match classOfRead k with
    | some c =>
      if (readShapes k).isEmpty then kindIssues := kindIssues.push s!"read kind {k} has a class but no question"
      let by_ := (recorders.filter (·.2.contains k)).map (·.1)
      let who := if by_.isEmpty then "native" else ", ".intercalate by_.toList
      IO.println s!"read kind {k} ({who}): {c}"
      kindSites := kindSites.push { name := s!"read kind {k} ({who})", shapes := readShapes k, cls := c }
    | none =>
      unless (readShapes k).isEmpty do kindIssues := kindIssues.push s!"read kind {k} has questions but no class"
  for (r, ks) in recorders do
    if let .error e := classOfKinds ks then kindIssues := kindIssues.push s!"{r}: {e}"
  IO.println s!"read kind issues: {kindIssues.size}"
  for u in kindIssues do IO.println s!"  {u}"
  let writer : Array Site := writerSites.map fun w =>
    { name := s!"writer: {w.name}", shapes := #[(w.kind, w.field)], cls := w.cls }
  for w in writerSites do IO.println s!"writer: {w.name}: {shapeLabel w.kind w.field} {w.cls}"
  IO.println s!"finer kinds: {", ".intercalate (finerKinds.map fun (k, s) => s!"{k} {s}").toList}"
  -- C3's slice manifest, read from this binary's own registry (never a hand list)
  let registered ← usageSlices
  IO.println s!"registered slices: {← usageSlicesJson}"
  let issues := sliceIssues registered sliceRecorders called
  IO.println s!"slice registry issues: {issues.size}"
  for u in issues do IO.println s!"  {u}"
  let all := kindSites ++ writer
  let precision := precisionIssues registered finerKinds all
  IO.println s!"precision issues: {precision.size}"
  for u in precision do IO.println s!"  {u}"
  -- controls: a test-only registration whose recorder has no call site, and a recorder of an unregistered slice that
  -- has call sites (`noteFound`), must each be an issue
  registerUsageSlice `S1TestOnly
  let withTest ← usageSlices
  let absent := sliceIssues withTest (sliceRecorders.push (`S1TestOnly, #["noteS1TestOnlyRecorder"])) called
  IO.println s!"control: a registration whose recorder sites are absent is an issue: {absent.size == issues.size + 1}"
  let some calledOne := called[0]? | IO.println "UNKNOWN: no recorder has a call site"; return
  let unregistered := sliceIssues registered (sliceRecorders.push (`S1TestUnregistered, #[calledOne])) called
  IO.println s!"control: an unregistered slice's recorder with call sites is an issue: {unregistered.size == issues.size + 1}"
  -- controls of the precision rules: each rule fires on the case made for it, and the known passing case stays quiet
  let pendingSites := all.filter fun s => match s.cls with | .coarsePending _ _ sl => sl == `S5a | _ => false
  if pendingSites.isEmpty then IO.println "UNKNOWN: no site is pending on S5a"; return
  let withS5a := precisionIssues (registered.push `S5a) finerKinds all
  IO.println s!"control: S5a registered is an issue at each site pending on it (sites: {pendingSites.size}): \
    {withS5a.size == precision.size + pendingSites.size}"
  let exactIndex : Site := { name := "control", shapes := #[(.index, .none)], cls := .exact }
  IO.println s!"control: an exact index site with S5a unregistered is an issue: \
    {(precisionIssues registered finerKinds (all.push exactIndex)).size == precision.size + 1}, \
    with S5a registered it is not: \
    {(precisionIssues (registered.push `S5a) finerKinds #[exactIndex]).isEmpty}"
  -- a slice that no release registers, so that the site breaks the table's rule alone
  let otherSlice : Site := { name := "control", shapes := #[], cls := .coarsePending .index .none `S1TestOther }
  IO.println s!"control: a pending index site that names another slice than the table's is an issue: \
    {(precisionIssues registered finerKinds #[otherSlice]).size == 1}"
  let wholeSite : Site := { name := "control", shapes := #[(.whole, .none)], cls := .wholeRead }
  IO.println s!"control: a wholeRead site is never an issue: \
    {(precisionIssues (registered ++ #[`S5a, `S5f, `S5g, `S5h, `S5i, `S5k]) finerKinds #[wholeSite]).isEmpty}"
  IO.println s!"control: an annotation with no class gives none: \
    {(annotation? "  -- usage selector: loaded").map (·.2) == some none}"
