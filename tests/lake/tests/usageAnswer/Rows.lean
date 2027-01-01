import Lake.Build.Usage.SelfCheck
import Lean.Util.ToolchainDigest

/-!
The decisions of `usageDecide`'s rows (its `cases.json` at `764f1d7a`, which ran fixtures through the deleted decision),
as inputs of the new one: each row's closure records before and after its edit, the questions the dependent's compile
asked (answered from the records before the edit), and the verdict `decide` gives after it. Rows whose old verdict
rested only on the deleted closure check or pin (`modfile_flat_changed`, `modfile_rows_changed`, `module_pin_*_change`)
and rows that damaged deleted formats are not decisions of the new design; `usageFaults` holds their pairs. Each row is
decided twice after the edit: with a new memo, and with the one that answered before the edit, as another decision of
the same build would; both must agree.
-/

open Lean Lean.ModuleUsage Lake Lake.Usage System

def dig (n : Nat) : Digest := ⟨0xdec1de, n.toUInt64 + 1⟩

def bytesOfHex (s : String) : ByteArray := Id.run do
  let digit (c : Char) : UInt8 := if c.isDigit then (c.toNat - '0'.toNat).toUInt8 else (c.toNat - 'a'.toNat + 10).toUInt8
  let cs := s.toList.toArray
  let mut out := ByteArray.empty
  for i in [0:cs.size / 2] do
    out := out.push (digit cs[2 * i]! * 16 + digit cs[2 * i + 1]!)
  return out

/-- The private name `n` of module `m`, as Lean mangles a declaration that is not `public` in a `module` file. -/
def priv (m n : Name) : Name := (Name.mkNum (`_private ++ m) 0) ++ n

def plainRec (m : Name) (imports : Array Name := #[]) (consts : Array ConstRow := #[]) : Contrib :=
  {module := m, isModule := false, isPrelude := true, complete := true, imports := imports.map ({module := ·})
   outputs := #[], consts}

def modRec (m : Name) (imports : Array Import := #[]) (consts : Array ConstRow := #[]) : Contrib :=
  {module := m, isModule := true, isPrelude := true, complete := true, imports, outputs := #[], consts}

/-- A constant `n` as view `view` lists it, with every digest `dig d`; for the kernel, one that merges with no other. -/
def crow (view : View) (n : Name) (d : Nat) (kinds : UInt8 := 1) : ConstRow :=
  { view, name := n, kinds, semantic := dig d, exact := dig d, value := dig d, sig := dig d
    merge? := if kinds &&& 1 != 0 then some {} else none }

/-- A constant of a non-module file. -/
def pc (n : Name) (d : Nat) (kinds : UInt8 := 1) : ConstRow := crow .plain n d kinds

/-- `r`, a theorem whose declarations the import merges. -/
def thm (r : ConstRow) : ConstRow := {r with merge? := some {kind := .thm, key := dig 90}}

/-- A `public` constant of a `module` file: in both its `.olean` views. -/
def pub (n : Name) (d : Nat) : Array ConstRow :=
  #[.exported, .private].map (crow · n d)

/-- A constant of a `module` file that only its private view holds. -/
def prv (n : Name) (d : Nat) : ConstRow := crow .private n d

/-- Imports: `public import`, `import` (private), `import all` (private), `public meta import`, `meta import`. -/
def pubI (m : Name) : Import := {module := m}
def privI (m : Name) : Import := {module := m, isExported := false}
def allI (m : Name) : Import := {module := m, importAll := true, isExported := false}
def pubMetaI (m : Name) : Import := {module := m, isMeta := true}
def metaI (m : Name) : Import := {module := m, isMeta := true, isExported := false}

def constQ (n : Name) (s : Selector := .privateConst) (f : Field := .semantic) : Question :=
  {kind := .const, names := #[n], selector := s, field := f}

def resolveQ (n : Name) : Question := {kind := .resolve, names := #[n], selector := .provider}

/-- What every compile asks (C1 rows 15, 16, 25). -/
def every : Array Question := #[{kind := .tables, selector := .loaded}, {kind := .inits, selector := .ir},
  {kind := .importConflicts}]

/-- Both constant lookups a `public` declaration's elaboration can make in a `module` file. -/
def bothQ (n : Name) : Array Question := #[constQ n .publicConst, constQ n .privateConst]

/-- A `module` file the seal rows import: `Lean.Environment` is one of the sealed set's internals. -/
def leanEnv : Contrib := {modRec `Lean.Environment with sealedInternals := true}

structure Row where
  name : String
  root : Name
  rootIsModule : Bool := false
  imports : Array Import
  before : Array Contrib
  after : Array Contrib
  asked : Array Question
  flags : Array (TraceFlag × String) := #[]
  /-- `keep`, or the rule the decision compiles for. -/
  expect : String
  /-- For a `question` verdict, the question that must be the first to fail. -/
  failing? : Option Question := none

def viewsOf (c : Contrib) : Array View := if c.isModule then #[.exported, .private, .ir] else #[.plain]

def partNames (c : Contrib) : Array String :=
  if c.isModule then #["olean", "olean.server", "olean.private", "ir.sig", "ir"] else #["olean"]

/-- `xs` in a record's order: by view, then by name (`Name.quickLt`, the order of name ids). -/
def byViewName {α : Type} [Inhabited α] (view : α → View) (name : α → Name) (xs : Array α) : Array α :=
  xs.qsort fun a b => (view a).tag < (view b).tag || ((view a).tag == (view b).tag && Name.quickLt (name a) (name b))

/-- `c` with the sections these rows fill in a record's order. -/
def sorted (c : Contrib) : Contrib := {c with
  consts := byViewName (·.view) (·.name) c.consts
  whole := byViewName (·.1) (·.2.1) c.whole
  header := c.header.qsort (·.1.tag < ·.1.tag) }

/-- Writes each record's parts (bytes that move with the record's sections) and its `.qcontrib`, bound to them;
returns the setup's import artifacts and the producers' digests. -/
def writeRecords (dir : FilePath) (recs : Array Contrib) : IO (NameMap ImportArtifacts × NameMap Sha256) := do
  let mut arts : NameMap ImportArtifacts := {}
  let mut digests : NameMap Sha256 := {}
  for c in recs do
    let base := (sorted c).withViews (viewsOf c)
    let stem := dir / c.module.toString
    let mut outputs := #[]
    for p in partNames c do
      let bytes := (p ++ ":").toUTF8 ++ base.encode
      IO.FS.writeBinFile s!"{stem}.{p}" bytes
      outputs := outputs.push (p, sha256 bytes)
    let bytes := (base.rebind outputs).encode
    IO.FS.writeBinFile s!"{stem}.qcontrib" bytes
    let file (p : String) : FilePath := s!"{stem}.{p}"
    arts := arts.insert c.module {
      toArrays := if c.isModule then
          #[#[file "olean", file "olean.server", file "olean.private"], #[file "ir.sig", file "ir"]]
        else #[#[file "olean"]]
      contrib? := some (file "qcontrib"), origin? := some .workspace }
    digests := digests.insert c.module (sha256Bytes bytes)
  return (arts, digests)

def specOf (dir : FilePath) (r : Row) (arts : NameMap ImportArtifacts) (digests : NameMap Sha256) : CompileSpec := {
  module := r.root, sourcePath := dir / "Root.lean", sourceName := "./Root.lean"
  source := {sha256 := sha256Bytes r.name.toUTF8, size := r.name.length}
  isModule := r.rootIsModule, isPrelude := true, precompile := false, imports := r.imports
  setup := {name := r.root, isModule := r.rootIsModule, importArts := arts}
  leanPath := #[], leanFlags := #[], env := #[], plugins := #[], dynlibs := #[]
  compilerDigest := sha256Bytes "compiler".toUTF8, coreContribDigest := sha256Bytes "core".toUTF8
  toolchainGithash := "g", toolchainDigest := "", release := ""
  toolchainRoot := dir / "toolchain", runtimeDigest := some (sha256Bytes "runtime".toUTF8), platform := "test"
  contribDigests := digests }

/-- A toolchain at `root` that the one admission (`admitPinned`, `Admission.ofStart`) admits: a manifest that lists no
file, and a `.verified` file (format 2) holding the manifest's stamp and the SHA-256 of its bytes, written after it (as
`Decide.lean`'s). -/
def admittedToolchain (root : FilePath) : IO Unit := do
  IO.FS.createDirAll (root / "lib" / "lean")
  let manifest := s!"{Lean.Toolchain.manifestHeader}\ngithash\t-\ndigest\t{"".pushn '0' 64}\n"
  IO.FS.writeFile (root / Lean.Toolchain.manifestFile) manifest
  let some stamp ← Lean.Toolchain.stampOf (root / Lean.Toolchain.manifestFile)
    | throw <| IO.userError "the fixture's manifest has no stamp"
  let sha := Lean.Toolchain.hex (Lean.Toolchain.bytesSha256 manifest.toUTF8)
  IO.FS.writeFile (root / Lean.Toolchain.verifiedFile)
    s!"{Lean.Toolchain.verifiedHeader}\n{stamp}\t{Lean.Toolchain.manifestFile}\t{sha}\n"

/-- The contribution record of `r`'s dependent. A decision reads its header only for a compile with the flag `sealed`,
to see which readers past the seal it names. -/
def rootRecord (r : Row) : Contrib :=
  let sealedReads := r.flags.filterMap fun (f, detail) => if f == .sealed then some detail.toName else none
  let c : Contrib := {
    module := r.root, isModule := r.rootIsModule, isPrelude := true, imports := r.imports, outputs := #[]
    sealedRead := !sealedReads.isEmpty, sealedReaders := sealedReads.qsort Name.quickLt
    complete := true, searchFree := true }
  c.withViews (viewsOf c)

def ruleOf : Verdict → String
  | .keep _ => "keep"
  | .compile r => r.rule.label

/-- The key record of a compile with trace `t`: each of its questions in a section of its own. -/
def keysOf (t : Trace) : Keys :=
  let given (d : Digest) : ByteArray := keyBytes <| t.questions.filterMap fun (q, a) =>
    if q.kind == .ns && a == d then q.names[0]?.map (·.hash) else none
  { module := t.module, identity := t.identity, runtimeDigest := t.runtimeDigest, searchFree := t.searchFree
    flags := t.flags
    nsPublic := given (Lean.ModuleUsage.Answer.visibility .public)
    nsPrivate := given (Lean.ModuleUsage.Answer.visibility .private)
    sections := t.questions.map fun (q, _) =>
      let (ext, key) := q.sectionKey
      {shapes := #[{kind := q.kind, field := q.field, selector := q.selector}], ext, keys := keyBytes #[key]} }

/-- Compiles `r`'s dependent over the records before the edit (it asks `r.asked`, stored as an entry), applies the edit,
and decides in a new build. `none` when the decision is the one `r` expects, else what it was. -/
def runRow (r : Row) : IO (Option String) := IO.FS.withTempDir fun dir => do
  let (arts0, d0) ← writeRecords dir r.before
  let spec0 := specOf dir r arts0 d0
  let store0 ← Store.ofDir (dir / "store") dir
  let failure ← IO.mkRef none
  let closure ← Closure.ofSetup spec0.setup (contribSource spec0 store0 failure) spec0.imports spec0.isModule
  let exact? := ((← store0.memo.toolchainExact spec0.toolchainRoot).toOption).getD fun _ => none
  let .ok held ← (store0.memo.wholeClosure closure).run | throw <| IO.userError "a record of the closure is unreadable"
  let answerer ← Answerer.ofClosure closure held spec0.toolchainGithash store0.memo exact?
  let mut asked := #[]
  for q in r.asked do asked := asked.push (q, (← answerer.answer q).digest)
  let trace : Trace := {
    module := r.root, identity := bytesOfHex (compileIdentity spec0).hex, githash := "g"
    runtimeDigest := spec0.runtimeDigest.map (bytesOfHex ·.hex), searchFree := true, flags := r.flags
    questions := asked.qsort fun x y => compare x.1 y.1 == .lt
    classes := asked.map fun _ => #[.exact] }
  let entry : Entry := {
    module := r.root, identity := compileIdentity spec0, keys := ← store0.putBytes (keysOf trace).encode
    trace := some (← store0.putBytes trace.encode)
    contrib := ← store0.putBytes (rootRecord r).encode, reads := none, times := none, commands := none
    closure := ← do store0.putRecords closure; store0.putList (closure.list answerer.outside?)
    outputs := outputParts.map fun p => (p, if p == "olean" then some (sha256Bytes "root olean".toUTF8) else none)
    toolchain := "g", compiler := spec0.compilerDigest, writer := "lake", build := some "b0", commit := none
    createdAt := "2026-12-24T00:00:00Z" }
  discard <| store0.write entry
  let (arts1, d1) ← writeRecords dir r.after
  let spec1 := specOf dir r arts1 d1
  admittedToolchain spec1.toolchainRoot
  let store1 ← Store.ofDir (dir / "store") dir (createsControl := true)
  let adm := Admission.ofStart (← Lean.Toolchain.admitPinned spec1.toolchainRoot (dir / "verified") IO.Process.output)
  let (v, _) ← decide adm spec1 store1
  let reasonOf (v : Verdict) : String := match v with | .keep _ => "keep" | .compile reason => reason.render
  let (v', _) ← decide adm spec1 {← Store.ofDir (dir / "store") dir with memo := store0.memo}
  unless reasonOf v' == reasonOf v do
    return some s!"{reasonOf v} with a new memo, but {reasonOf v'} with the one that answered before the edit"
  let got := ruleOf v
  let failingOk := match r.failing?, v with
    | some q, .compile reason => reason.question? == some q
    | _, _ => true
  if got == r.expect && failingOk then return none
  return some (reasonOf v)

def M : Name := `Fix.M

def rows : Array Row := #[
  { name := "keep_unused_change", root := `Fix.N, imports := #[pubI M]
    before := #[plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 2])]
    after := #[plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 3])]
    asked := every ++ #[constQ `Fix.x, resolveQ `Fix.x], expect := "keep" },
  { name := "compile_used_change", root := `Fix.N, imports := #[pubI M]
    before := #[plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 2])]
    after := #[plainRec M (consts := #[pc `Fix.x 5, pc `Fix.y 2])]
    asked := every ++ #[constQ `Fix.x, resolveQ `Fix.x], expect := "question", failing? := some (constQ `Fix.x) },
  { name := "keep_extra_unchanged", root := `Fix.N, imports := #[pubI `Fix.Mac, pubI M]
    before := #[{plainRec `Fix.Mac with whole := #[(.plain, `macroAttribute, dig 30)]},
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 2])]
    after := #[{plainRec `Fix.Mac with whole := #[(.plain, `macroAttribute, dig 30)]},
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 3])]
    asked := every ++ #[constQ `Fix.x, {kind := .extra, names := #[`Fix.Mac], selector := .loaded}], expect := "keep" },
  { name := "left_closure_closure_check", root := `Fix.R, imports := #[pubI `Fix.A]
    before := #[plainRec `Fix.P (consts := #[pc `Fix.p 40]), plainRec `Fix.A #[`Fix.P] #[pc `Fix.a 41]]
    after := #[plainRec `Fix.P2 (consts := #[pc `Fix.p 40]), plainRec `Fix.A #[`Fix.P2] #[pc `Fix.a 41]]
    asked := every ++ #[constQ `Fix.p, resolveQ `Fix.p], expect := "question", failing? := some (constQ `Fix.p) },
  { name := "module_pin_equal", root := `Fix.N, imports := #[pubI `Fix.MM, pubI M]
    before := #[modRec `Fix.MM (consts := pub `Fix.mx 50 |>.push (prv `Fix.secret 51)),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 2])]
    after := #[modRec `Fix.MM (consts := pub `Fix.mx 50 |>.push (prv `Fix.secret 51)),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 3])]
    asked := every ++ #[constQ `Fix.mx, constQ `Fix.x], expect := "keep" },
  { name := "compile_kernel_duplicate", root := `Fix.N, imports := #[pubI `Fix.A, pubI `Fix.C]
    before := #[plainRec `Fix.A (consts := #[pc `Fix.t 60]), plainRec `Fix.C (consts := #[pc `Fix.c 61])]
    after := #[plainRec `Fix.A (consts := #[pc `Fix.t 60]), plainRec `Fix.C (consts := #[pc `Fix.c 61, pc `Fix.t 60])]
    asked := every ++ #[constQ `Fix.c], expect := "question", failing? := some {kind := .importConflicts} },
  { name := "keep_kernel_duplicate_merges", root := `Fix.N, imports := #[pubI `Fix.A, pubI `Fix.C]
    before := #[plainRec `Fix.A (consts := #[thm (pc `Fix.t 60)]), plainRec `Fix.C (consts := #[pc `Fix.c 61])]
    after := #[plainRec `Fix.A (consts := #[thm (pc `Fix.t 60)]),
      plainRec `Fix.C (consts := #[pc `Fix.c 61, thm (pc `Fix.t 62)].qsort (Name.quickLt ·.name ·.name))]
    asked := every ++ #[constQ `Fix.c], expect := "keep" },
  { name := "keep_kernel_names_differ", root := `Fix.N, imports := #[pubI `Fix.MM, pubI M]
    before := #[modRec `Fix.MM (consts := pub `Fix.mx 50), plainRec M (consts := #[pc `Fix.x 1])]
    after := #[modRec `Fix.MM (consts := pub `Fix.mx 50), plainRec M (consts := #[pc `Fix.x 1, pc `Fix.z 70])]
    asked := every ++ #[constQ `Fix.x, constQ `Fix.mx], expect := "keep" },
  -- A name one module lists with the kernel bit and another only as compiled code (kinds 2): the answer names one of
  -- the two, and the reader may read the other. So a change of either compiles, though the answer is the same
  -- (`usageCutoffCompiled` kern_body: Z's IR claim before A's kernel declaration, A's body changes; collide_after: a
  -- kernel declaration joins beside an earlier compiled-only one; the swap of a kernel-only and a compiled-only
  -- provider). While neither changes it keeps
  { name := "compile_ambiguous_kern_body", root := `Fix.N, imports := #[pubI `Fix.Z, pubI `Fix.A]
    before := #[plainRec `Fix.Z (consts := #[pc `Fix.f 7 (kinds := 2)]), plainRec `Fix.A (consts := #[pc `Fix.f 8])]
    after := #[plainRec `Fix.Z (consts := #[pc `Fix.f 7 (kinds := 2)]), plainRec `Fix.A (consts := #[pc `Fix.f 9])]
    asked := every ++ #[constQ `Fix.f], expect := "question", failing? := some (constQ `Fix.f) },
  { name := "keep_ambiguous_unchanged", root := `Fix.N, imports := #[pubI `Fix.Z, pubI `Fix.A]
    before := #[plainRec `Fix.Z (consts := #[pc `Fix.f 7 (kinds := 2)]), plainRec `Fix.A (consts := #[pc `Fix.f 8])]
    after := #[plainRec `Fix.Z (consts := #[pc `Fix.f 7 (kinds := 2), pc `Fix.y 1]),
      plainRec `Fix.A (consts := #[pc `Fix.f 8])]
    asked := every ++ #[constQ `Fix.f, resolveQ `Fix.f], expect := "keep" },
  { name := "compile_ambiguous_collide_after", root := `Fix.N, imports := #[pubI `Fix.M1, pubI `Fix.M2]
    before := #[plainRec `Fix.M1 (consts := #[pc `Fix.f 7 (kinds := 2)]), plainRec `Fix.M2 (consts := #[pc `Fix.g 8])]
    after := #[plainRec `Fix.M1 (consts := #[pc `Fix.f 7 (kinds := 2)]),
      plainRec `Fix.M2 (consts := #[pc `Fix.g 8, pc `Fix.f 9])]
    asked := every ++ #[constQ `Fix.f .privateConst .exact], expect := "question"
    failing? := some (constQ `Fix.f .privateConst .exact) },
  { name := "compile_ambiguous_swap", root := `Fix.N, imports := #[pubI `Fix.X]
    before := #[plainRec `Fix.K (consts := #[pc `Fix.f 7]), plainRec `Fix.E (consts := #[pc `Fix.f 8 (kinds := 2)]),
      plainRec `Fix.X #[`Fix.K, `Fix.E] #[pc `Fix.x 1]]
    after := #[plainRec `Fix.K (consts := #[pc `Fix.f 7]), plainRec `Fix.E (consts := #[pc `Fix.f 8 (kinds := 2)]),
      plainRec `Fix.X #[`Fix.E, `Fix.K] #[pc `Fix.x 1]]
    asked := every ++ #[resolveQ `Fix.f], expect := "question", failing? := some (resolveQ `Fix.f) },
  { name := "keep_compiled_only_several", root := `Fix.N, imports := #[pubI `Fix.M1, pubI `Fix.M2]
    before := #[plainRec `Fix.M1 (consts := #[pc `Fix.f._redArg 7 (kinds := 2), pc `Fix.y 2]),
      plainRec `Fix.M2 (consts := #[pc `Fix.f._redArg 8 (kinds := 2)])]
    after := #[plainRec `Fix.M1 (consts := #[pc `Fix.f._redArg 7 (kinds := 2), pc `Fix.y 3]),
      plainRec `Fix.M2 (consts := #[pc `Fix.f._redArg 8 (kinds := 2)])]
    asked := every ++ #[constQ `Fix.f._redArg .privateConst .exact, resolveQ `Fix.f._redArg], expect := "keep" },
  { name := "compile_seal_breach", root := `Fix.N, imports := #[pubI `Fix.K, pubI M]
    before := #[leanEnv, modRec `Fix.K #[allI `Lean.Environment] (pub `Fix.k 80),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 2])]
    after := #[leanEnv, modRec `Fix.K #[allI `Lean.Environment] (pub `Fix.k 80),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 3])]
    asked := every ++ #[constQ `Fix.x, constQ `Fix.k], expect := "seal-breach" },
  { name := "keep_import_all_unsealed", root := `Fix.N, imports := #[pubI `Fix.K, pubI M]
    before := #[modRec `Lean.Data.Json, modRec `Fix.K #[allI `Lean.Data.Json] (pub `Fix.k 80),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 2])]
    after := #[modRec `Lean.Data.Json, modRec `Fix.K #[allI `Lean.Data.Json] (pub `Fix.k 80),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 3])]
    asked := every ++ #[constQ `Fix.x, constQ `Fix.k], expect := "keep" },
  { name := "keep_plain_import_sealed", root := `Fix.N, imports := #[pubI `Fix.K, pubI M]
    before := #[leanEnv, modRec `Fix.K #[privI `Lean.Environment] (pub `Fix.k 80),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 2])]
    after := #[leanEnv, modRec `Fix.K #[privI `Lean.Environment] (pub `Fix.k 80),
      plainRec M (consts := #[pc `Fix.x 1, pc `Fix.y 3])]
    asked := every ++ #[constQ `Fix.x, constQ `Fix.k], expect := "keep" },
  { name := "keep_direct_unused", root := `Fix.N, imports := #[pubI M, pubI `Fix.S]
    before := #[plainRec M (consts := #[pc `Fix.x 1]), plainRec `Fix.S (consts := #[pc `Fix.s 90, pc `Fix.t 91])]
    after := #[plainRec M (consts := #[pc `Fix.x 1]), plainRec `Fix.S (consts := #[pc `Fix.s 90, pc `Fix.t 92])]
    asked := every ++ #[constQ `Fix.x, constQ `Fix.s], expect := "keep" },
  { name := "modfile_flat_keep", root := `Fix.N, rootIsModule := true, imports := #[pubI M]
    before := #[modRec M (consts := pub `Fix.t1 100 ++ pub `Fix.u 101)]
    after := #[modRec M (consts := pub `Fix.t1 102 ++ pub `Fix.u 101)]
    asked := every ++ bothQ `Fix.u ++ #[resolveQ `Fix.u], expect := "keep" },
  { name := "modfile_exported_used", root := `Fix.N, rootIsModule := true, imports := #[pubI M]
    before := #[modRec M (consts := pub `Fix.t1 100 ++ pub `Fix.u 101)]
    after := #[modRec M (consts := pub `Fix.t1 100 ++ pub `Fix.u 103)]
    asked := every ++ bothQ `Fix.u ++ #[resolveQ `Fix.u], expect := "question"
    failing? := some (constQ `Fix.u .publicConst) },
  { name := "modfile_rows_keep", root := `Fix.P, rootIsModule := true
    imports := #[pubI `Fix.K, pubMetaI `Fix.K, pubI `Fix.L]
    before := #[modRec M (consts := pub `m 110), modRec `Fix.K #[privI M] (pub `Fix.k 111),
      modRec `Fix.L (consts := pub `Fix.l 112)]
    after := #[modRec M (consts := pub `m 110), modRec `Fix.K #[privI M] (pub `Fix.k 111 ++ pub `k2 113),
      modRec `Fix.L (consts := pub `Fix.l 112)]
    asked := every ++ bothQ `Fix.k, expect := "keep" },
  { name := "modfile_private_read_keep", root := `Fix.N, rootIsModule := true, imports := #[allI M]
    before := #[modRec M (consts := #[prv (priv M `Fix.h) 120, prv (priv M `Fix.pt) 121] ++ pub `Fix.x 122)]
    after := #[modRec M (consts := #[prv (priv M `Fix.h) 120, prv (priv M `Fix.pt) 123] ++ pub `Fix.x 122)]
    asked := every ++ #[constQ (priv M `Fix.h)], expect := "keep" },
  { name := "modfile_private_read", root := `Fix.N, rootIsModule := true, imports := #[allI M]
    before := #[modRec M (consts := #[prv (priv M `Fix.h) 120, prv (priv M `Fix.pt) 121] ++ pub `Fix.x 122)]
    after := #[modRec M (consts := #[prv (priv M `Fix.h) 124, prv (priv M `Fix.pt) 121] ++ pub `Fix.x 122)]
    asked := every ++ #[constQ (priv M `Fix.h)], expect := "question", failing? := some (constQ (priv M `Fix.h)) },
  { name := "modfile_exported_view_keep", root := `Fix.N, rootIsModule := true, imports := #[pubI M, allI M]
    before := #[modRec M (consts := #[prv (priv M `d) 130] ++ pub `Fix.m0 131 ++ pub `Fix.mt 132)]
    after := #[modRec M (consts := #[prv (priv M `d) 130] ++ pub `Fix.m0 131 ++ pub `Fix.mt 133)]
    asked := every ++ #[constQ (priv M `d) .publicConst .exact], expect := "keep" },
  { name := "modfile_exported_view", root := `Fix.N, rootIsModule := true, imports := #[pubI M, allI M]
    before := #[modRec M (consts := #[prv (priv M `d) 130] ++ pub `Fix.m0 131 ++ pub `Fix.mt 132)]
    after := #[modRec M (consts := pub (priv M `d) 130 ++ pub `Fix.m0 131 ++ pub `Fix.mt 132)]
    asked := every ++ #[constQ (priv M `d) .publicConst .exact], expect := "question"
    failing? := some (constQ (priv M `d) .publicConst .exact) },
  { name := "modfile_seal_chain", root := `Fix.N, rootIsModule := true, imports := #[allI `Fix.W, allI M]
    before := #[modRec `Lean, leanEnv, modRec `Fix.W #[pubI `Lean, allI `Lean.Environment] (pub `Fix.w 142),
      modRec M (consts := pub `Fix.x 140 |>.push (prv (priv M `Fix.pt) 141))]
    after := #[modRec `Lean, leanEnv, modRec `Fix.W #[pubI `Lean, allI `Lean.Environment] (pub `Fix.w 142),
      modRec M (consts := pub `Fix.x 140 |>.push (prv (priv M `Fix.pt) 143))]
    asked := every ++ #[constQ `Fix.x, constQ `Fix.w], expect := "seal-breach" },
  -- `Fix.K`'s private `import all` loads neither data nor IR for `Fix.N`, so no record of the target is in the closure
  { name := "modfile_seal_public", root := `Fix.N, rootIsModule := true, imports := #[pubI `Fix.K, pubI M]
    before := #[modRec `Fix.K #[allI `Lean.Class] (pub `Fix.k 142), modRec M (consts := pub `Fix.x 140)]
    after := #[modRec `Fix.K #[allI `Lean.Class] (pub `Fix.k 142), modRec M (consts := pub `Fix.x 140 ++ pub `Fix.y 141)]
    asked := every ++ bothQ `Fix.x ++ bothQ `Fix.k, expect := "seal-breach" },
  { name := "modfile_mark_public_keep", root := `Fix.N, rootIsModule := true, imports := #[pubI `Fix.K, pubI M]
    before := #[modRec `Fix.K #[allI `Lean.Meta.Tactic.Simp.SimpTheorems] (pub `Fix.k 142), modRec M (consts := pub `Fix.x 140)]
    after := #[modRec `Fix.K #[allI `Lean.Meta.Tactic.Simp.SimpTheorems] (pub `Fix.k 142),
      modRec M (consts := pub `Fix.x 140 ++ pub `Fix.y 141)]
    asked := every ++ bothQ `Fix.x ++ bothQ `Fix.k, expect := "keep" },
  { name := "modfile_import_all_unsealed", root := `Fix.N, rootIsModule := true
    imports := #[allI `Init.Data.String.Defs, allI M]
    before := #[modRec `Init.Data.String.Defs, modRec M (consts := pub `Fix.x 140 |>.push (prv (priv M `Fix.pt) 141))]
    after := #[modRec `Init.Data.String.Defs, modRec M (consts := pub `Fix.x 140 |>.push (prv (priv M `Fix.pt) 143))]
    asked := every ++ #[constQ `Fix.x], expect := "keep" },
  { name := "modfile_plain_reader_keep", root := `Fix.N, imports := #[pubI `Fix.MM]
    before := #[modRec `Fix.MM (consts := pub `Fix.mx 150 ++ pub `Fix.mt 151)]
    after := #[modRec `Fix.MM (consts := pub `Fix.mx 150 ++ pub `Fix.mt 152)]
    asked := every ++ #[constQ `Fix.mx], expect := "keep" },
  { name := "modfile_dep_keep", root := `Fix.N, rootIsModule := true, imports := #[pubI `Dep.D]
    before := #[modRec `Dep.D (consts := pub `Dep.dt 160 ++ pub `Dep.d 161)]
    after := #[modRec `Dep.D (consts := pub `Dep.dt 162 ++ pub `Dep.d 161)]
    asked := every ++ bothQ `Dep.d, expect := "keep" },
  { name := "modfile_dep_used", root := `Fix.N, rootIsModule := true, imports := #[pubI `Dep.D]
    before := #[modRec `Dep.D (consts := pub `Dep.dt 160 ++ pub `Dep.d 161)]
    after := #[modRec `Dep.D (consts := pub `Dep.dt 160 ++ pub `Dep.d 163)]
    asked := every ++ bothQ `Dep.d, expect := "question", failing? := some (constQ `Dep.d .publicConst) },
  { name := "modfile_sealed_reads (R)", root := `Fix.R, rootIsModule := true, imports := #[pubI `Lean, privI M]
    before := #[modRec `Lean, modRec M (consts := pub `m1 170)]
    after := #[modRec `Lean, modRec M (consts := pub `m1 170 ++ pub `m2 171)]
    asked := every, flags := #[(.sealed, "extern.lean_imported_consts_find_entry_cached_raw")]
    expect := "uncacheable:sealed" },
  { name := "modfile_sealed_reads (N)", root := `Fix.N, rootIsModule := true, imports := #[pubI `Fix.R, privI M]
    before := #[modRec `Lean, modRec M (consts := pub `m1 170),
      {modRec `Fix.R #[pubI `Lean, privI M] (pub `Fix.r 172) with sealedRead := true}]
    after := #[modRec `Lean, modRec M (consts := pub `m1 170 ++ pub `m2 171),
      {modRec `Fix.R #[pubI `Lean, privI M] (pub `Fix.r 172) with sealedRead := true}]
    asked := every ++ bothQ `Fix.r, expect := "sealed-closure" },
  { name := "modfile_sealed_reads_ctl (R)", root := `Fix.R, rootIsModule := true, imports := #[metaI `Lean, privI M]
    before := #[modRec `Lean, {modRec M (consts := pub `m1 170) with header := #[(.exported, dig 180), (.private, dig 180)]}]
    after := #[modRec `Lean,
      {modRec M (consts := pub `m1 170 ++ pub `m2 171) with header := #[(.exported, dig 181), (.private, dig 181)]}]
    asked := every ++ #[{kind := .header, names := #[M], selector := .loaded}, {kind := .moduleIdx, names := #[M]}]
    expect := "question", failing? := some {kind := .header, names := #[M], selector := .loaded} },
  { name := "modfile_sealed_reads_ctl (N)", root := `Fix.N, rootIsModule := true, imports := #[pubI `Fix.R, privI M]
    before := #[modRec `Lean, {modRec M (consts := pub `m1 170) with header := #[(.exported, dig 180), (.private, dig 180)]},
      modRec `Fix.R #[metaI `Lean, privI M] (pub `Fix.r 172)]
    after := #[modRec `Lean,
      {modRec M (consts := pub `m1 170 ++ pub `m2 171) with header := #[(.exported, dig 181), (.private, dig 181)]},
      modRec `Fix.R #[metaI `Lean, privI M] (pub `Fix.r 172)]
    asked := every ++ bothQ `Fix.r, expect := "keep" },
  { name := "modfile_composed_deep_keep", root := `Fix.P, imports := #[pubI `Fix.K, pubI `Fix.S]
    before := #[modRec `Fix.Z (consts := pub `Fix.z 190), plainRec `Fix.K #[`Fix.Z] #[pc `Fix.k 191],
      plainRec `Fix.S (consts := #[pc `Fix.s 192, pc `Fix.t 193])]
    after := #[modRec `Fix.Z (consts := pub `Fix.z 190), plainRec `Fix.K #[`Fix.Z] #[pc `Fix.k 191],
      plainRec `Fix.S (consts := #[pc `Fix.s 192, pc `Fix.t 194])]
    asked := every ++ #[constQ `Fix.k, constQ `Fix.s], expect := "keep" },
  { name := "seal_memo_partial_closure (P)", root := `Fix.P, rootIsModule := true, imports := #[pubI `Fix.N, pubI `Fix.K]
    before := #[modRec `Lean, leanEnv, modRec `Fix.W #[pubI `Lean, allI `Lean.Environment] (pub `Fix.w 199),
      modRec `Fix.N #[allI `Fix.W] (pub `Fix.n 200), modRec `Fix.K (consts := pub `Fix.k 201)]
    after := #[modRec `Lean, leanEnv, modRec `Fix.W #[pubI `Lean, allI `Lean.Environment] (pub `Fix.w 199),
      modRec `Fix.N #[allI `Fix.W] (pub `Fix.n 200), modRec `Fix.K (consts := pub `Fix.k 201 ++ pub `Fix.k2 202)]
    asked := every ++ bothQ `Fix.n ++ bothQ `Fix.k, expect := "keep" },
  { name := "seal_memo_partial_closure (Q)", root := `Fix.Q, rootIsModule := true, imports := #[allI `Fix.N, pubI `Fix.P]
    before := #[modRec `Lean, leanEnv, modRec `Fix.W #[pubI `Lean, allI `Lean.Environment] (pub `Fix.w 199),
      modRec `Fix.N #[allI `Fix.W] (pub `Fix.n 200), modRec `Fix.K (consts := pub `Fix.k 201),
      modRec `Fix.P #[pubI `Fix.N, pubI `Fix.K] (pub `Fix.p 203)]
    after := #[modRec `Lean, leanEnv, modRec `Fix.W #[pubI `Lean, allI `Lean.Environment] (pub `Fix.w 199),
      modRec `Fix.N #[allI `Fix.W] (pub `Fix.n 200), modRec `Fix.K (consts := pub `Fix.k 201 ++ pub `Fix.k2 202),
      modRec `Fix.P #[pubI `Fix.N, pubI `Fix.K] (pub `Fix.p 203)]
    asked := every ++ bothQ `Fix.p, expect := "seal-breach" }]

def main : IO UInt32 := do
  let mut failed := 0
  for r in rows do
    let result ← match ← (runRow r).toBaseIO with
      | .ok result => pure result
      | .error e => pure (some s!"an error: {e}")
    match result with
    | none => IO.println s!"ok: {r.name}: {r.expect}"
    | some got =>
      IO.println s!"FAIL: {r.name}: expected {r.expect}{r.failing?.elim "" (s!" at {·.render}")}, got {got}"
      failed := failed + 1
  if rows.isEmpty then
    IO.println "usageAnswer rows: UNKNOWN: the row table is empty, so nothing was decided"
    return 1
  if failed == 0 then
    IO.println s!"usageAnswer rows: all {rows.size} rows decide as expected"
    return 0
  IO.println s!"usageAnswer rows: {failed} of {rows.size} rows failed"
  return 1
