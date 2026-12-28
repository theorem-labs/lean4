import Lake
/-!
LINUX-2693: compile real non-module-system imports with question traces, check that each kind of imported read asks
its question (C1: a read by name asks `const … exact`, a fold `allConsts`, a header read `header`, a declaration entry
`entry`, loaded module entries `modEntries`, a whole state `whole`, a scope `scope`, instance synthesis `inst`) and that
every recorded answer is the one Lake computes from the providers' contribution records (its self-check, D8); check
public callbacks that read imported state without getters; round-trip scalar and deferred object digests; and check
that serializable references give unvouched answers, which never hold. All generated files live in a private
temporary directory.
-/

open Lean ModuleUsage

namespace ModuleUsageReads

def require (condition : Bool) (message : String) : IO Unit :=
  unless condition do throw <| IO.userError message

/-- One compile: its trace, its direct imports and the directory of the workspace's records. -/
structure Rec where
  trace : Trace
  /-- The compile's key record (`--qkeys`), which says what it read, as Lake's own refusal reads it. -/
  keys : Keys
  imports : Array Import
  dir : System.FilePath

/-- Whether the compile asked a question of kind `k`, with key `names` if given and field `f` if given (any selector). -/
def Rec.asks (r : Rec) (k : QKind) (names : Array Name := #[]) (f? : Option Field := none) : Bool :=
  r.trace.questions.any fun (q, _) =>
    q.kind == k && (names.isEmpty || q.names == names) && f?.all (q.field == ·)

/-- The recorded answer of the first question of kind `k` with key `names` (and field `f`, if given). -/
def Rec.answer? (r : Rec) (k : QKind) (names : Array Name) (f? : Option Field := none) : Option Digest :=
  r.trace.questions.findSome? fun (q, d) =>
    if q.kind == k && q.names == names && f?.all (q.field == ·) then some d else none

/-- Whether a recorded answer is the unvouched marker: it never holds, so the module is never kept. -/
def Rec.unvouched (r : Rec) : Bool := r.trace.questions.any (·.2 == unvouchedDigest)

/-- The files of module `m` under `root` that exist, as `importArts` names them: the `.olean` parts, then the IR parts if
it has any (`ImportArtifacts.toArrays`). -/
def artsUnder (root : System.FilePath) (m : Name) : IO (Array (Array System.FilePath)) := do
  let present (ext : String) : IO (Option System.FilePath) := do
    let p := modToFilePath root m ext
    return if ← p.pathExists then some p else none
  let data := #[← present "olean", ← present "olean.server", ← present "olean.private"].filterMap id
  let ir := #[← present "ir.sig", ← present "ir"].filterMap id
  return if ir.isEmpty then #[data] else #[data, ir]

/-- Lake's self-check of the compile (D8): every recorded answer equals the one computed from the closure's
contribution records (the workspace's in `dir`, the toolchain's beside its `.olean` files). The closure is handed as a
build hands it: an `importArts` entry with its origin for every module the compile loads (`importArtsComplete`), found
by walking the records' imports. -/
def Rec.clean (r : Rec) (label : String) : IO Unit := do
  let lib ← getLibDir (← getBuildDir)
  let recordOf (m : Name) : IO (System.FilePath × Bool) := do
    let here := modToFilePath r.dir m "qcontrib"
    return if (← here.pathExists) then (here, true) else (modToFilePath lib m "qcontrib", false)
  let contrib : Lake.Usage.ContribSource := fun m => do
    let (path, _) ← recordOf m
    let bytes ← IO.FS.readBinFile path
    return { head := ← IO.ofExcept (Contrib.decodeHead? bytes), sha256 := Lake.sha256Bytes bytes, path }
  let mut importArts : NameMap ImportArtifacts := {}
  let mut todo := r.imports.map (·.module)
  while h : todo.size > 0 do
    let m := todo[todo.size - 1]
    todo := todo.pop
    if importArts.contains m then continue
    let (path, workspace) ← recordOf m
    let c ← IO.ofExcept (Contrib.decode? (← IO.FS.readBinFile path))
    let arts ← artsUnder (if workspace then r.dir else lib) m
    importArts := importArts.insert m
      {toArrays := arts, contrib? := some path, origin? := some (if workspace then .workspace else .toolchain)}
    todo := todo ++ c.imports.map (·.module)
  let closure ← Lake.Usage.Closure.ofSetup
    { name := r.trace.module, importArts, importArtsComplete := true } contrib r.imports false
  let memo ← Lake.Usage.Memo.new
  let .ok records ← (memo.wholeClosure closure).run
    | throw <| IO.userError s!"{label}: a record of the closure is unreadable"
  let answerer ← Lake.Usage.Answerer.ofClosure closure records Lean.githash memo fun _ => none
  let s ← Lake.Usage.SelfCheck.compare r.trace answerer
  require (s.checked > 0) s!"{label}: the self-check compared nothing"
  -- The unvouched marker is a miss on either side and on both (`SelfCheck.compare`): a compile that read such an item
  -- gets no store entry, which `Memo.unvouched?` refuses before any comparison. So the marker on both sides, for an
  -- extension of `Attr` that holds a reference (`payloadExt`, `refScopeExt`, `delayedExt`), is no difference of the two
  -- evaluations, and the refusal itself is required below. The marker on one side only, or on another question, stays a
  -- miss: an item that became unvouched by mistake is not hidden.
  let referenceBearing := #[`payloadExt, `refScopeExt, `delayedExt]
  let expected (q : Question) (rec now : Lake.Usage.Answer) : Bool :=
    rec.digest == unvouchedDigest && now.digest == unvouchedDigest &&
      (q.names[0]?.any referenceBearing.contains)
  let misses := s.misses.filter fun (q, rec, now) => !expected q rec now
  require misses.isEmpty s!"{label}: recorded answers differ from the providers': \
    {misses[:5].toArray.map fun (q, rec, now) => s!"{q}: {rec.text} vs {now.text}"}"
  if misses.size < s.misses.size then
    match ← (memo.unvouched? closure (Lake.Usage.Asked.of r.keys)).run with
    | .ok (some _) => pure ()
    | .ok none =>
      throw <| IO.userError s!"{label}: answers unvouched on both sides, and Memo.unvouched? refuses no entry"
    | .error e => throw <| IO.userError s!"{label}: Memo.unvouched? failed: {e.detail}"

/-- The `private%` elaborator and the `Lean.ModuleUsage.objDigest` shim, for the source of a test module. -/
def objDigestShim : String :=
  r##"-- The private declaration `n` of module `m`: `objDigest` is private to the usage writer.
open Lean Elab Term in
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)
/-- `ModuleUsage.objDigest`, which `Lean.Util.ModuleUsage.Basic` keeps private. -/
@[never_extract] def Lean.ModuleUsage.objDigest {α : Type} (value : α) : Option Lean.ModuleUsage.Digest :=
  (private% Lean.Util.ModuleUsage.Basic Lean.ModuleUsage.objDigest) value
"##

def attrs : String := "import Lean\nopen Lean\n" ++ objDigestShim ++
  r##"initialize declExt : MapDeclarationExtension Nat ← mkMapDeclarationExtension `declExt
initialize stateExt : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension {
    name := `stateExt
    addEntryFn := fun s n => s.push n
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
initialize delayedExt : SimplePersistentEnvExtension (Thunk Nat) (Array (Thunk Nat)) ←
  registerSimplePersistentEnvExtension {
    name := `delayedExt
    addEntryFn := fun s value => s.push value
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
initialize scopeExt : SimpleScopedEnvExtension Nat (Array Nat) ←
  registerSimpleScopedEnvExtension {
    name := `scopeExt
    initial := #[]
    addEntry := fun s n => s.push n
  }
initialize refScopeExt : SimpleScopedEnvExtension (Option (IO.Ref Nat)) (Array (Option (IO.Ref Nat))) ←
  registerSimpleScopedEnvExtension {
    name := `refScopeExt
    initial := #[]
    addEntry := fun s value => s.push value
  }
initialize callbackExt : PersistentEnvExtension Nat Nat Nat ← registerPersistentEnvExtension {
  name := `callbackExt
  mkInitial := pure 0
  addImportedFn := fun ess => pure <| ess.foldl (fun n xs => xs.foldl (· + ·) n) 0
  addEntryFn := (· + ·)
  exportEntriesFn := fun n => if n == 0 then #[] else #[n]
}
-- The callback tests' extensions: their states hold the sum of the imported entries, but their exporters return the
-- local entries alone and record nothing, so only the callback that receives the state can record its read.
initialize sumExt : SimplePersistentEnvExtension Nat Nat ← registerSimplePersistentEnvExtension {
  name := `sumExt
  addEntryFn := (· + ·)
  addImportedFn := fun ess => ess.foldl (fun n xs => xs.foldl (· + ·) n) 0
}
initialize sumScopeExt : SimpleScopedEnvExtension Nat Nat ← registerSimpleScopedEnvExtension {
  name := `sumScopeExt
  initial := 0
  addEntry := (· + ·)
}
-- Simple extensions that decline the simple helpers' purity at import (`ImportReadPolicy.pureImport := some false`):
-- the import records a read of their imported entries, as it does for a generic callback.
initialize recordedSimpleExt : SimplePersistentEnvExtension Nat Nat ←
  registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := { pureImport := some false }) {
    name := `recordedSimpleExt
    addEntryFn := (· + ·)
    addImportedFn := fun ess => ess.foldl (fun n xs => xs.foldl (· + ·) n) 0
  }
initialize recordedScopeExt : SimpleScopedEnvExtension Nat Nat ←
  registerSimpleScopedEnvExtensionWithPolicy (usagePolicy := { «scoped» := true, pureImport := some false }) {
    name := `recordedScopeExt
    initial := 0
    addEntry := (· + ·)
  }
structure Scalars where
  text : String
  byte : UInt8
  short : UInt16
  word : UInt32
  wide : UInt64
  flag : Bool
  tail : UInt8
  deriving Inhabited
structure Payload where
  string : String
  name : Name
  nat : Nat
  array : Array (Nat × String)
  bytes : ByteArray
  scalars : Scalars
  expr : Expr
  thunk : Thunk (Nat × String)
  task : Task (Nat × String)
  ref : IO.Ref (Nat × String)
initialize payloadExt : SimplePersistentEnvExtension Payload (Array Payload) ←
  registerSimplePersistentEnvExtension {
    name := `payloadExt
    addEntryFn := fun s p => s.push p
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
def makePayload : IO Payload := do
  let ref ← IO.mkRef (23, "ref")
  let token ← ref.get
  return {
    string := "héllo\u0000world"
    name := .num (.str (.str .anonymous "a.b") "λ»") 18446744073709551629
    nat := 340282366920938463463374607431768211507
    array := #[(0, ""), (18446744073709551629, "array"), (7, "λ")]
    bytes := ⟨#[0, 1, 127, 128, 255]⟩
    scalars := ⟨"scalar fields", 251, 65521, 4294967291, 18446744073709551557, true, 199⟩
    expr := mkLambda `x .implicit (mkConst ``Nat)
      (mkApp (mkConst ``Nat.succ) (.bvar 0))
    thunk := ⟨fun _ => (token.1, "thunk")⟩
    task := Task.spawn fun _ => (token.1, "task")
    ref
  }
def plainPayload (p : Payload) :=
  (p.string, p.name, p.nat, p.array, p.bytes, p.scalars, p.expr, p.thunk, p.task)
def payloadDigestJson {α : Type} (value : α) : Json :=
  toJson ((ModuleUsage.objDigest value).map (·.hex))
def payloadDigests (p : Payload) : Json := Json.mkObj [
  ("string", payloadDigestJson p.string),
  ("name", payloadDigestJson p.name),
  ("nat", payloadDigestJson p.nat),
  ("array", payloadDigestJson p.array),
  ("bytes", payloadDigestJson p.bytes),
  ("scalars", payloadDigestJson p.scalars),
  ("expr", payloadDigestJson p.expr),
  ("thunk", payloadDigestJson p.thunk),
  ("task", payloadDigestJson p.task),
  ("ref", payloadDigestJson p.ref),
  ("nested", payloadDigestJson (plainPayload p)),
  ("withRef", payloadDigestJson p)]
def checkChanges (p : Payload) : IO Bool := do
  let d {α : Type} (value : α) := ModuleUsage.objDigest value
  let token ← p.ref.get
  let changedThunk := Thunk.mk fun _ => (token.1 + 1, "thunk")
  let changedTask := Task.spawn fun _ => (token.1 + 1, "task")
  let changedRef ← IO.mkRef (token.1 + 1, "ref")
  return d p.string != d (p.string ++ "!") &&
    d p.name != d (Name.str p.name "child") &&
    d p.nat != d (p.nat + 1) &&
    d p.array != d p.array.reverse &&
    d p.bytes != d (p.bytes.push 0) &&
    d p.scalars != d { p.scalars with text := "other scalar fields" } &&
    d p.scalars != d { p.scalars with byte := 250 } &&
    d p.scalars != d { p.scalars with short := 65520 } &&
    d p.scalars != d { p.scalars with word := 4294967290 } &&
    d p.scalars != d { p.scalars with wide := 18446744073709551556 } &&
    d p.scalars != d { p.scalars with flag := false } &&
    d p.scalars != d { p.scalars with tail := 198 } &&
    d p.expr != d (mkLambda `y .default (mkConst ``Nat) (.bvar 0)) &&
    d p.thunk != d changedThunk &&
      d (plainPayload p) != d (plainPayload { p with thunk := changedThunk }) &&
    d p.task != d changedTask &&
      d (plainPayload p) != d (plainPayload { p with task := changedTask }) &&
    d p.ref == none && d changedRef == none && d p == none &&
    d { p with ref := changedRef } == none &&
    d (Thunk.mk fun _ => p.ref) == none && d (Task.spawn fun _ => p.ref) == none
"##

def provider : String := r##"import Attr
open Lean
/-! Provider module documentation. -/
/-- the provider's documented value -/
def f : Nat := nat_lit 37
def g : Nat := nat_lit 9
structure Shape where
  field : Nat
class FixtureClass where
  token : Nat
instance fixtureInst : FixtureClass := ⟨73⟩
class OtherClass where
  other : Nat
instance otherInst : OtherClass := ⟨91⟩
def matcher (n : Nat) : Nat := match n with
  | 0 => 3
  | 1 => 5
  | _ => 7
namespace FixtureScope
end FixtureScope
run_cmd do
  modifyEnv fun env => declExt.insert env `f 19
  modifyEnv fun env => stateExt.addEntry env 11
  modifyEnv fun env => scopeExt.addScopedEntry env `FixtureScope 17
  let reference ← IO.mkRef 0
  modifyEnv fun env => refScopeExt.addScopedEntry env `ReferenceScope (some reference)
  modifyEnv fun env => refScopeExt.addScopedEntry env `PlainScope none
  modifyEnv fun env => callbackExt.addEntry env 13
  modifyEnv fun env => sumExt.addEntry env 13
  modifyEnv fun env => sumScopeExt.addEntry env 13
  let p ← makePayload
  let independent ← makePayload
  unless payloadDigests p == payloadDigests independent do
    throwError "independently allocated equal payloads have different digests"
  unless ← checkChanges p do throwError "object digest ignores a changed field"
  IO.FS.writeFile "A.objects.json" (payloadDigests p).compress
  modifyEnv fun env => payloadExt.addEntry env p
"##

/-- A workspace's `MapDeclarationExtension` of payloads: `mkMapDeclarationExtension` builds every function its relaxed
flags vouch for (`fixPersistentRegistration`), so a workspace's registration keeps them (LINUX-2693). -/
def attrMap : String := r##"import Attr
open Lean
initialize payloadMapExt : MapDeclarationExtension Payload ← mkMapDeclarationExtension `payloadMapExt
"##

/-- A provider of one reference-bearing entry of `payloadMapExt`, and nothing of `Attr`'s own extensions. -/
def mapProvider : String := r##"import AttrMap
open Lean
def f2 : Nat := nat_lit 2
run_cmd do
  let p ← makePayload
  modifyEnv fun env => payloadMapExt.insert env `f2 p
"##

/-- Compiles `moduleName` from `source` in `dir` with its question trace and contribution record; gives the trace and
the module's direct imports (its header's `import` lines). -/
def compile (dir : System.FilePath) (moduleName source : String) : IO Rec := do
  IO.FS.writeFile (dir / s!"{moduleName}.lean") source
  let inherited := (← IO.getEnv "LEAN_PATH").getD ""
  let path := System.SearchPath.toString ([dir] ++ System.SearchPath.parse inherited)
  let out ← IO.Process.output {
    cmd := "lean"
    args := #[s!"--root={dir}", "-o", s!"{moduleName}.olean", s!"--qtrace={moduleName}.qtrace",
      s!"--qcontrib={moduleName}.qcontrib", s!"--qkeys={moduleName}.qkeys",
      s!"--qtrace-identity={String.mk (List.replicate 64 '0')}", s!"{moduleName}.lean"]
    cwd := dir
    env := #[("LEAN_PATH", some path)]
  }
  require (out.exitCode == 0) s!"lean {moduleName} failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"
  let trace ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / s!"{moduleName}.qtrace"))
  let keys ← IO.ofExcept <| Keys.decode? (← IO.FS.readBinFile (dir / s!"{moduleName}.qkeys"))
  let imports := (source.splitOn "\n").filterMap fun l =>
    if l.startsWith "import " then some { module := (l.drop 7).trim.toName : Import } else none
  return {trace, keys, imports := imports.toArray, dir}

def importer (body : String) : String := "import A\nopen Lean\n" ++ body

/-- No coarse read: no `allConsts` or `header` question, and no `whole` or `modEntries` question of the instance, class
and matcher tables. -/
def noCoarse (r : Rec) : IO Unit := do
  require (!r.asks .allConsts) "unexpected all-declaration read"
  require (!r.asks .header) "unexpected imported-header read"
  for ext in [`Lean.Meta.instanceExtension, `Lean.classExtension, `Lean.Meta.Match.Extension.extension] do
    require (!r.asks .whole #[ext]) s!"unexpected whole read of {ext}"
    require (!r.asks .modEntries #[ext, `A]) s!"unexpected module-entries read of {ext} in A"

#eval show IO Unit from IO.FS.withTempDir fun dir => do
  let _ ← compile dir "Attr" attrs
  let _ ← compile dir "A" provider
  let docExt := `Lean.docStringExt
  let matcherExt := `Lean.Meta.Match.Extension.extension

  -- Only the real header diagnostic reads an import in an otherwise trivial compile.
  let _ ← compile dir "Trivial" "import Lean\n"
  let trivial ← compile dir "B" "import Trivial\n"
  require (!trivial.asks .allConsts) "trivial importer allConsts"
  for k in [QKind.header, .scope, .inst] do
    require (!trivial.asks k) s!"trivial importer asks {repr k}"
  -- Its one `entry` question: elaborating the end of input asks whether the command elaborator it runs
  -- (`elabEoi`) is tagged incremental (`incrementalAttr`), measured at af325a0c (probe 234c042b).
  for (q, _) in trivial.trace.questions do
    if q.kind == .entry then
      require (q.names == #[`Lean.Elab.incrementalAttr, `Lean.Elab.Command.elabEoi]) s!"trivial importer asks {q}"
  -- Elaborating the end of input reads the command elaborator, macro and deprecated-syntax tables, and the linters
  -- it runs read the linter sets and the missing-docs table; loading the imports reads every module's `[init]` entries,
  -- which pick the initializers that run, and the imported entries of each extension whose import callback is not
  -- declared pure (`ImportReadPolicy.pureImport`, pinned by the census), which sees them all
  -- (`finalizePersistentExtensions`): no other state.
  let eoiStates := [`Lean.Elab.Command.commandElabAttribute, `Lean.Elab.macroAttribute,
    `Lean.Elab.deprecatedSyntaxExt, `Lean.Linter.linterSetsExt, `Lean.Linter.MissingDocs.missingDocsExt,
    `Lean.regularInitAttr]
  -- This process also loaded Lake's shared library (`moduleUsageReads.lean.init.sh`), whose extensions the compiles,
  -- plain `lean` processes, never register: they are left out.
  let importStates := (← persistentEnvExtensionsRef.get).filterMap fun e =>
    if e.usagePolicy.pureImport != some true && e.usagePolicy.moduleEntries && !(`Lake).isPrefixOf e.name then
      some e.name else none
  require (!importStates.isEmpty) "no extension is recorded at import"
  for (q, _) in trivial.trace.questions do
    if q.kind == .whole then
      require ((eoiStates ++ importStates.toList).contains q.names[0]!) s!"trivial importer reads state {q.names[0]!}"
  for n in importStates do
    require (trivial.asks .whole #[n]) s!"the import does not record the import callback of {n}"
  -- The imported-module deprecation check reads each direct import's entries (Trivial's and the implicit Init's); the
  -- interpreter, resolving whether each declaration it calls has native code, reads that declaration's module's package
  -- (`getSymbolStem`, ModPkgExt.lean:81-86, from `lookup_symbol`, ir_interpreter.cpp:899-917), so a module whose code
  -- the end of input runs is asked its package.
  let modPkgExt := mkPrivateNameCore `Lean.Compiler.ModPkgExt `Lean.modPkgExt
  let directDeprecation := [#[`Lean.deprecatedModuleExt, `Trivial], #[`Lean.deprecatedModuleExt, `Init]]
  let modReads := trivial.trace.questions.filter (·.1.kind == .modEntries) |>.map (·.1.names)
  require (modReads.contains #[`Lean.deprecatedModuleExt, `Trivial])
    s!"the imported-module deprecation check does not read Trivial's entries: {modReads}"
  require (modReads.all fun ns => directDeprecation.contains ns || ns[0]! == modPkgExt)
    s!"a trivial importer reads imported data other than the deprecation check's and modules' packages: {modReads}"
  trivial.clean "trivial importer"

  -- K1: two cache hits by computed name ask one kernel-data question, not a term use.
  let found ← compile dir "B" <| importer r##"run_cmd do
  let env ← getEnv
  let n := Name.str .anonymous (String.singleton 'f')
  for _ in [0:2] do
    let some ci := env.find? n | throwError "missing computed f"
    unless ci.value? == some (mkRawNatLit 37) do throwError "wrong f value"
"##
  require (found.asks .const #[`f] (some .exact)) "K1: no const f exact question"
  for n in [`g, `matcher, `Shape] do
    require (!found.asks .const #[n]) s!"K1 read an unrelated declaration of A: {n}"
  require (!found.asks .const #[`f] (some .semantic)) "computed lookup was accidentally tested as a term use"
  noCoarse found
  found.clean "K1"

  -- K3: a fold over all constants asks `allConsts`, not headers.
  let folded ← compile dir "B" <| importer r##"run_cmd do
  let sum := (← getEnv).constants.fold (init := 0) fun sum n ci =>
    if n == `f || n == `g then
      match ci.value? with
      | some (.lit (.natVal k)) => sum + k
      | _ => sum
    else sum
  unless sum == 46 do throwError "fold observed the wrong values"
"##
  require (folded.asks .allConsts) "K3: no allConsts question"
  require (!folded.asks .header) "ordinary folds do not observe headers"
  folded.clean "K3"

  let headers ← compile dir "B" <| importer r##"run_cmd do
  let env ← getEnv
  let some i := env.getModuleHandle? `A | throwError "missing A module"
  let data := env.header.moduleData[i.toNat]!
  unless data.constNames.contains `f do throwError "missing f in A's header"
"##
  require (headers.asks .header #[`A]) "header read of A asks no header question"
  headers.clean "header"

  -- K4: hit and miss are keyed by the extension and the declaration, not just the name.
  let byDecl ← compile dir "B" <| importer r##"run_cmd do
  let env ← getEnv
  unless (← findDocString? env `f) == some "the provider's documented value" do
    throwError "wrong imported docstring"
  unless declExt.find? env `f == some 19 do throwError "wrong declaration entry"
  unless (declExt.find? env `g).isNone && (declExt.find? env `matcher).isNone do
    throwError "missing-entry lookup returned a value"
  let some ranges ← findDeclarationRanges? `f | throwError "missing declaration range"
  unless ranges.selectionRange.pos.line == 5 do throwError "wrong declaration range"
  unless (getStructureInfo? env `Shape).any (fun info => info.getProjFn? 0 == some `Shape.field) do
    throwError "wrong imported structure information"
"##
  for ext in [docExt, `declExt, `Lean.declRangeExt] do
    require (byDecl.asks .entry #[ext, `f]) s!"K4: no entry question of {ext} for f"
  let miss := byDecl.answer? .entry #[`declExt, `g]
  require (miss == some .absent && byDecl.answer? .entry #[`declExt, `matcher] == some .absent)
    s!"K4: a missing entry answers absent: {miss.map (·.hex)}"
  require (byDecl.answer? .entry #[`declExt, `f] != some .absent) "absent answer equals the present entry's"
  -- the reader of an own table asks `sig` (C1 row 1), which covers its module's own-table entries: the structure's fields
  require (byDecl.asks .const #[`Shape] (some .sig)) "K4: no const Shape sig question for its structure information"
  noCoarse byDecl
  byDecl.clean "K4"
  -- `Attr`'s extensions are this workspace's own registrations, each with an import callback of its own, so they get
  -- the strict policy (`ImportReadPolicy.strict`): B's import records a read of their imported entries, and A's
  -- reference-bearing ones (`payloadExt`, `refScopeExt`, `delayedExt`) give unvouched answers, which never hold.
  require byDecl.unvouched "a workspace extension's import records its reference-bearing entries: unvouched answers"
  -- The same unread reference-bearing entry in a workspace's `MapDeclarationExtension`, whose functions the toolchain
  -- builds: its import reads nothing, so an importer that reads nothing of it has no unvouched answer.
  let _ ← compile dir "AttrMap" attrMap
  let _ ← compile dir "A2" mapProvider
  let unreadMap ← compile dir "B2" "import A2\n#eval (1 : Nat)\n"
  require (!unreadMap.unvouched) "unread reference-bearing entries of a toolchain-built extension give unvouched answers"
  unreadMap.clean "unread map"

  -- K5: loaded module entries ask `modEntries` of the provider.
  let byModule ← compile dir "B" <| importer r##"run_cmd do
  let env ← getEnv
  let some i := env.getModuleHandle? `A | throwError "missing A module"
  unless stateExt.getModuleEntries env i == #[11] do throwError "wrong module entries"
  let matchers := Meta.Match.Extension.extension.getModuleEntries env i
  unless matchers.any (·.name == `matcher.match_1) do
    throwError "missing imported matcher entry"
  let some docs := getModuleDoc? env `A | throwError "missing module docs"
  unless docs.size == 1 && docs.all (·.doc.contains "Provider module documentation.") do
    throwError "wrong module docs"
"##
  for ext in [`stateExt, matcherExt, mkPrivateNameCore `Lean.DocString.Extension `Lean.moduleDocExt] do
    require (byModule.asks .modEntries #[ext, `A]) s!"K5: no module-entries question of {ext} in A"
  require (!byModule.asks .modEntries #[docExt, `A]) "K5: unexpected module-entries read of the docstrings"

  -- K6: state and scope have separate questions.
  let byState ← compile dir "B" <| importer r##"run_cmd do
  unless stateExt.getState (← getEnv) == #[11] do throwError "wrong whole state"
  modifyEnv fun env => scopeExt.activateScoped env `FixtureScope
  unless scopeExt.getState (← getEnv) == #[17] do throwError "wrong activated scoped state"
"##
  for ext in [`stateExt, `scopeExt] do
    require (byState.asks .whole #[ext]) s!"K6: no whole question of {ext}"
  require (byState.asks .scope #[`scopeExt, `FixtureScope]) "K6: no scope question"
  require (!byState.asks .whole #[docExt]) "K6: unexpected whole read of the docstrings"

  -- The full wrapper exposes imports even when the declaration map's sigma drops them.
  let wrappers : List (String × String) := [
    ("getState", r##"run_cmd do
  let ⟨imported, _⟩ := declExt.toEnvExtension.getState (asyncMode := .local) (← getEnv)
  let value : Nat := imported.foldl (fun sum entries =>
    entries.foldl (fun sum entry => sum + entry.2) sum) 0
  unless value == 19 do throwError "wrong wrapper entries"
"##),
    ("modifyState", r##"def result : Nat := 0
run_cmd do
  modifyEnv fun env =>
    declExt.toEnvExtension.modifyState (asyncDecl := `result) env fun ⟨imported, state⟩ =>
      let value : Nat := imported.foldl (fun sum entries =>
        entries.foldl (fun sum entry => sum + entry.2) sum) 0
      ⟨imported, state.insert `result value⟩
  let state := declExt.toPersistentEnvExtension.getState (asyncMode := .local) (← getEnv)
  unless state.find? `result == some 19 do throwError "wrong wrapper callback result"
"##)]
  for (label, body) in wrappers do
    let r ← compile dir "B" <| importer body
    require (r.asks .whole #[`declExt]) s!"K6 full wrapper {label}: no whole question"
    require (!r.asks .entry #[`declExt, `f]) s!"K6 full wrapper {label}: an entry question beside the whole read"

  -- K6 also covers a public callback's input, even when B never calls a state getter. `sumExt` and `sumScopeExt`
  -- export only their local entries and record nothing on output, so each question below comes from the callback alone:
  -- a state writer that hands a caller's callback the current state records it, as `getState` does.
  let callbacks : List (String × Name × String × String) := [
    ("PersistentEnvExtension.modifyState", `sumExt,
      "run_cmd modifyEnv fun env => PersistentEnvExtension.modifyState sumExt env fun (es, s) => ((s.get + 1) :: es, s)\n",
      "sumExt.getModuleEntries env i == #[14]"),
    ("SimplePersistentEnvExtension.modifyState", `sumExt,
      "run_cmd modifyEnv fun env => sumExt.modifyState env (· + 1)\n",
      "sumExt.getModuleEntries env i == #[]"),
    ("ScopedEnvExtension.modifyState", `sumScopeExt,
      "run_cmd modifyEnv fun env => sumScopeExt.modifyState env (· + 1)\n",
      "(sumScopeExt.ext.getModuleEntries env i).isEmpty"),
    ("EnvExtension.modifyState", `sumExt, r##"run_cmd modifyEnv fun env =>
  sumExt.toEnvExtension.modifyState env fun s => { s with state := ((s.state.2.get + 1) :: s.state.1, s.state.2) }
"##, "sumExt.getModuleEntries env i == #[14]"),
    ("exportedEntries", `sumExt, r##"run_cmd do
  unless (sumExt.exportedEntries (← getEnv)).private == #[] do
    throwError "wrong public export callback value"
"##, "sumExt.getModuleEntries env i == #[]")]
  -- Every case runs, so that a failure names each callback whose input went unrecorded.
  let mut unrecorded : Array String := #[]
  for (label, ext, body, exported) in callbacks do
    let r ← compile dir "B" <| importer body
    unless r.asks .whole #[ext] do unrecorded := unrecorded.push s!"K6 {label} callback input: no whole question"
    let _ ← compile dir "C" s!"import B\nopen Lean\nrun_cmd do
  let env ← getEnv
  let some i := env.getModuleHandle? `B | throwError \"missing B module\"
  unless {exported} do
    throwError \"wrong callback result exported by B\"
"
  require unrecorded.isEmpty ("\n".intercalate unrecorded.toList)
  -- `addEntry` hands the state to the registration's own `addEntryFn` alone, and a simple extension exports its local
  -- entries, not the state: no question beyond those of a compile that only imports A.
  let importOnly ← compile dir "B" <| importer ""
  let added ← compile dir "B" <| importer "run_cmd modifyEnv fun env => sumExt.addEntry env 1\n"
  require (added.asks .whole #[`sumExt] == importOnly.asks .whole #[`sumExt]) "addEntry reads sumExt's state"
  -- Nor do the scope-stack operations and a local entry, which hand no caller the state.
  let scopeOps ← compile dir "B" <| importer
    "section\nnamespace FixtureScope\nend FixtureScope\nend\nrun_cmd modifyEnv (scopeExt.addLocalEntry · 5)\n"
  require (scopeOps.asks .whole #[`scopeExt] == importOnly.asks .whole #[`scopeExt])
    "scope-stack operations read scopeExt's state"

  -- No command reads callbackExt in B. Its automatic exporter still consumes imported sigma.
  let automatic ← compile dir "B" "import A\n"
  require (automatic.asks .whole #[`callbackExt]) "K6 automatic export callback input: no whole question"
  -- The import records every extension of the fixture: each is a workspace registration with a callback of its own,
  -- so it gets the strict policy (`ImportReadPolicy.strict`), the simple helpers' pure default included.
  for ext in [`recordedSimpleExt, `recordedScopeExt, `sumExt, `sumScopeExt] do
    require (automatic.asks .whole #[ext]) s!"the import does not record {ext}, a workspace registration"
  let _ ← compile dir "C" r##"import B
open Lean
run_cmd do
  let env ← getEnv
  let some b := env.getModuleHandle? `B | throwError "missing B module"
  unless callbackExt.getModuleEntries env b == #[13] do
    throwError "wrong automatic summary owned by B"
"##

  -- The only declExt lookup is inside the thunk, after command elaboration has finished.
  let deferred ← compile dir "B" <| importer r##"run_cmd do
  let captured ← getEnv
  let value := Thunk.mk fun _ =>
    let n := Name.str .anonymous (String.singleton 'f')
    (declExt.find? captured n).getD 0
  modifyEnv fun env => delayedExt.addEntry env value
"##
  require (deferred.asks .entry #[`declExt, `f]) "K4: no entry question for the deferred output-time read"
  require (!deferred.asks .whole #[`declExt]) "K4 deferred: unexpected whole read"
  require (!deferred.asks .modEntries #[`declExt, `A]) "K4 deferred: unexpected module-entries read"
  let _ ← compile dir "C" r##"import B
open Lean
run_cmd do
  let env ← getEnv
  let some b := env.getModuleHandle? `B | throwError "missing B module"
  let #[value] := delayedExt.getModuleEntries env b | throwError "expected B's single thunk"
  unless value.get == 19 do throwError "wrong deserialized thunk value"
"##

  -- K8: class-specific synthesis must not record a whole-state instance/class/matcher read.
  let classSource := importer r##"example : FixtureClass.token = 73 := rfl
run_cmd Elab.Command.liftTermElabM do
  let value ← Meta.synthInstance (mkConst `FixtureClass)
  unless value.getAppFn.constName? == some `fixtureInst do throwError "wrong synthesized instance"
"##
  let byClass ← compile dir "B" classSource
  let first ← IO.FS.readBinFile (dir / "B.qtrace")
  let _ ← compile dir "B" classSource
  require (first == (← IO.FS.readBinFile (dir / "B.qtrace")))
    "identical independent compiles wrote different question traces"
  require (byClass.asks .inst #[`FixtureClass]) "K8: no inst question of FixtureClass"
  require (!byClass.asks .inst #[`OtherClass]) "K8: unexpected inst question of OtherClass"
  noCoarse byClass

  -- A's entry is deserialized data, not a call to a definition that recreates it in B.
  let withReference ← compile dir "B" <| importer r##"run_cmd do
  let env ← getEnv
  let some i := env.getModuleHandle? `A | throwError "missing A module"
  let #[p] := payloadExt.getModuleEntries env i | throwError "wrong payload count"
  let independent ← makePayload
  unless p.string == independent.string && p.name == independent.name &&
      p.nat == independent.nat && p.array == independent.array &&
      p.bytes == independent.bytes && p.scalars.wide == independent.scalars.wide &&
      p.expr == independent.expr && p.thunk.get == (23, "thunk") &&
      p.task.get == (23, "task") && (← p.ref.get) == (23, "ref") do
    throwError "loaded payload changed value"
  unless ← checkChanges p do throwError "loaded object digest ignores changed data"
  let spare := p.array.foldl (fun a x => a.push x) (Array.mkEmpty 64)
  let spareBytes := p.bytes.data.foldl (fun a x => a.push x) (ByteArray.emptyWithCapacity 64)
  unless ModuleUsage.objDigest p.array == ModuleUsage.objDigest spare &&
      ModuleUsage.objDigest p.bytes == ModuleUsage.objDigest spareBytes do
    throwError "object digest includes spare capacity"
  let before ← IO.FS.readFile "A.objects.json"
  let rebuilt := (payloadDigests independent).compress
  let loaded := (payloadDigests p).compress
  unless loaded == before && loaded == rebuilt do
    throwError "object digests differ across .olean serialization: {before} / {loaded} / {rebuilt}"
"##
  require (withReference.answer? .modEntries #[`payloadExt, `A] == some unvouchedDigest)
    "a reference-bearing module entry gives an unvouched answer"

  for body in [
      "run_cmd do\n  unless (payloadExt.getState (← getEnv)).size == 1 do throwError \"wrong payload state\"\n",
      "run_cmd do\n  let state := payloadExt.toEnvExtension.getState (← getEnv)\n  unless state.importedEntriesRaw.any (fun es => !es.isEmpty) do throwError \"missing wrapper entries\"\n",
      "run_cmd modifyEnv fun env => refScopeExt.activateScoped env `ReferenceScope\n",
      "run_cmd do\n  let env ← getEnv\n  let some i := env.getModuleHandle? `A | throwError \"missing A\"\n  unless !env.header.moduleData[i.toNat]!.entries.isEmpty do throwError \"missing module entries\"\n"] do
    let r ← compile dir "B" <| importer body
    require r.unvouched "selected reference-bearing observation gives an unvouched answer"
  let plain ← compile dir "B" <| importer
    "run_cmd modifyEnv fun env => refScopeExt.activateScoped env `PlainScope\n"
  -- `refScopeExt` is the workspace's own registration (strict policy): B's import records every one of its imported
  -- entries, the reference in `ReferenceScope` included, so even a scope with no reference gives an unvouched answer.
  require plain.unvouched
    "a workspace scoped extension's import records its reference in another namespace: an unvouched answer"

/-- Controlled proof annotations must affect exact observations, not semantic ones. -/
def theoremProvider (binder kind : String) (marker : Nat) : String :=
  (r##"import Lean
open Lean
run_cmd Lean.Elab.Command.liftCoreM do
  let value := mkLambda `BINDER .KIND (mkConst ``Nat) (mkConst ``True.intro)
  let value := mkMData (({} : KVMap).setNat `observation MARKER) value
  addDecl <| .thmDecl {
    name := `observed
    levelParams := []
    type := mkForall `n .default (mkConst ``Nat) (mkConst ``True)
    value
  }
"##).replace "BINDER" binder |>.replace "KIND" kind |>.replace "MARKER" (toString marker)

def theoremReader : String := "open Lean\n" ++ r##"run_cmd do
  let n := Name.str .anonymous ("observ" ++ "ed")
  let some ci := (← getEnv).find? n | throwError "missing observed theorem"
  let .thmInfo info := ci | throwError "expected a theorem"
  let .mdata data (.lam binder _ _ kind) := info.value | throwError "missing proof annotations"
  logInfo s!"proof annotation: {binder}, implicit={kind.isImplicit}, marker={data.getNat `observation}"
"##

/-- The `semantic` and `exact` items of constant `n` in the contribution record of `m` (a non-`module` file). -/
def items (dir : System.FilePath) (m n : Name) : IO (Option Digest × Option Digest) := do
  let c ← IO.ofExcept <| Contrib.decode? (← IO.FS.readBinFile (dir / s!"{m}.qcontrib"))
  let item (f : Field) := (c.items .plain false).findSome? fun (q, d) =>
    if q.kind == .const && q.field == f && q.names[0]? == some n then some d else none
  return (item .semantic, item .exact)

#eval show IO Unit from IO.FS.withTempDir fun dir => do
  let _ ← compile dir "ProofA" (theoremProvider "left" "default" 0)
  let (semantic, initialExact) ← items dir `ProofA `observed
  require (semantic.isSome && initialExact.isSome) "no semantic or exact item for observed"
  let mut previous := initialExact
  let mut previousAnswer : Option Digest := none
  for (binder, kind, marker) in [("left", "default", 0), ("right", "default", 0),
      ("right", "implicit", 0), ("right", "implicit", 1)] do
    let _ ← compile dir "ProofA" (theoremProvider binder kind marker)
    let (s, exact) ← items dir `ProofA `observed
    require (s == semantic) "a proof annotation changed the semantic item"
    if binder != "left" then
      require (exact != previous) "the exact item ignored a changed proof annotation"
    previous := exact
    let b ← compile dir "ProofB" ("import ProofA\n" ++ theoremReader)
    require (b.asks .const #[`observed] (some .exact)) "K1: no const observed exact question"
    let answer := b.answer? .const #[`observed] (some .exact)
    if binder != "left" then
      require (answer != previousAnswer) "the recorded exact answer ignored a changed proof annotation"
    previousAnswer := answer
    b.clean "K1 theorem"
    let folded ← compile dir "ProofB" r##"import ProofA
open Lean
run_cmd do
  let n := Name.str .anonymous ("observ" ++ "ed")
  let seen := (← getEnv).constants.fold (init := false) fun seen k _ => seen || k == n
  unless seen do throwError "fold missed observed"
"##
    require (folded.asks .allConsts) "K3: no allConsts question for the fold"
    folded.clean "K3 theorem"
  -- A name the module also uses as a term: its `sig` (a term edge, C1 row 1) and its `exact` question, each holding.
  let used ← compile dir "ProofB" ("import ProofA\nexample : Nat → True := observed\n" ++ theoremReader)
  require (used.asks .const #[`observed] (some .exact) && used.asks .const #[`observed] (some .sig))
    "a name read by name and used as a term asks both questions"
  used.clean "used theorem"

end ModuleUsageReads
