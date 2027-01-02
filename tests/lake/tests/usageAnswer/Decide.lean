import Lake.Build.CcIdentity
import Lake.Build.Usage.SelfCheck
import Lake.Build.ModuleReads
import Lake.Build.RemoteExec
import Lean.Util.ToolchainDigest

/-!
`decide`'s steps (C5) on a synthetic workspace: a root `M` that imports `A`, with `A`'s `.olean` and record on disk,
and a local store. Each case changes one thing and checks the rule the decision gives, so that every rule is seen to
fire and the case it guards against is seen to keep without the change. Each case decides a second time through a
corpus (`World.corpus`) with the files it covers removed, as the replay decides, and checks that the verdict is the
same.
-/

open Lean Lean.ModuleUsage Lake Lake.Usage System

def bytesOfHex (s : String) : ByteArray := Id.run do
  let digit (c : Char) : UInt8 := if c.isDigit then (c.toNat - '0'.toNat).toUInt8 else (c.toNat - 'a'.toNat + 10).toUInt8
  let cs := s.toList.toArray
  let mut out := ByteArray.empty
  for i in [0:cs.size / 2] do
    out := out.push (digit cs[2 * i]! * 16 + digit cs[2 * i + 1]!)
  return out

/-- `A`'s import artifacts in `dir`: its `.olean` and its record. -/
def artsOf (dir : FilePath) : NameMap ImportArtifacts :=
  ({} : NameMap ImportArtifacts).insert `A
    {toArrays := #[#[dir / "A.olean"]], contrib? := some (dir / "A.qcontrib"), origin? := some .workspace}

def specOf (dir : FilePath) (contribSha : Sha256) (imports : Array Import) : CompileSpec := {
  module := `M, sourcePath := dir / "M.lean", sourceName := "./M.lean"
  source := {sha256 := sha256Bytes "source".toUTF8, size := 6}
  isModule := false, isPrelude := true, precompile := false, imports
  setup := {name := `M, importArts := artsOf dir}
  leanPath := #[], leanFlags := #[], env := #[], plugins := #[], dynlibs := #[]
  compilerDigest := sha256Bytes "compiler".toUTF8, coreContribDigest := sha256Bytes "core".toUTF8
  toolchainGithash := "g", toolchainDigest := "", release := ""
  toolchainRoot := dir / "toolchain", runtimeDigest := some (sha256Bytes "runtime".toUTF8), platform := "test"
  contribDigests := ({} : NameMap Sha256).insert `A contribSha }

/-- A toolchain at `root` that the one admission (`Lean.Toolchain.admitPinned`, `Admission.ofStart`) admits: a manifest
that lists `files` (each written here; their paths in order), and a `.verified` file (format 2) holding the manifest's
stamp, the SHA-256 of its bytes and the stamp of each file, written after them (`admitPinned` takes it as it is). -/
def admittedToolchain (root : FilePath) (files : Array (String × ByteArray) := #[]) : IO Unit := do
  IO.FS.createDirAll (root / "lib" / "lean")
  let mut manifest := s!"{Lean.Toolchain.manifestHeader}\ngithash\t-\ndigest\t{"".pushn '0' 64}\n"
  let mut stamps := ""
  for (path, bytes) in files do
    if let some dir := (root / path).parent then IO.FS.createDirAll dir
    IO.FS.writeBinFile (root / path) bytes
    let some stamp ← Lean.Toolchain.stampOf (root / path) | throw <| IO.userError s!"the fixture's {path} has no stamp"
    manifest := manifest ++ s!"null\t{(sha256Bytes bytes).hex}\t{path}\n"
    stamps := stamps ++ s!"{stamp}\t{path}\n"
  IO.FS.writeFile (root / Lean.Toolchain.manifestFile) manifest
  let some stamp ← Lean.Toolchain.stampOf (root / Lean.Toolchain.manifestFile)
    | throw <| IO.userError "the fixture's manifest has no stamp"
  let sha := Lean.Toolchain.hex (Lean.Toolchain.bytesSha256 manifest.toUTF8)
  IO.FS.writeFile (root / Lean.Toolchain.verifiedFile)
    s!"{Lean.Toolchain.verifiedHeader}\n{stamp}\t{Lean.Toolchain.manifestFile}\t{sha}\n{stamps}"

structure World where
  dir : FilePath
  spec : CompileSpec
  store : Store

/-- `A`'s record, outside the module system, binding its `.olean`; `edit` changes it before it is written. The world's
toolchain is admitted (`admittedToolchain`). -/
def mkWorld (dir : FilePath) (edit : Contrib → Contrib := id) (imports : Array Import := #[{module := `A}]) :
    IO World := do
  admittedToolchain (dir / "toolchain")
  let olean := "A olean".toUTF8
  IO.FS.writeBinFile (dir / "A.olean") olean
  let c := edit {
    module := `A, isModule := false, isPrelude := true, complete := true, imports := #[]
    outputs := #[("olean", sha256 olean)]}
  let bytes := (c.withViews #[.plain]).encode
  IO.FS.writeBinFile (dir / "A.qcontrib") bytes
  let store ← Store.ofDir (dir / "store") dir (createsControl := true)
  return {dir, spec := specOf dir (sha256Bytes bytes) imports, store}

/-- Writes `c` as the control of `w`'s store, before anything reads it: a store reads its control once. -/
def World.putControl (w : World) (c : Control) : IO Unit := do
  if let some dir := w.store.ctlPath.parent then IO.FS.createDirAll dir
  IO.FS.writeFile w.store.ctlPath (canonicalJson c.toJson)

/-- The trace of `w`'s compile, with no question; its compile loaded nothing through the search path (`searchFree`). -/
def World.trace (w : World) : Trace := {
  module := `M, identity := bytesOfHex (compileIdentity w.spec).hex, githash := "g"
  runtimeDigest := w.spec.runtimeDigest.map (bytesOfHex ·.hex), searchFree := true, questions := #[] }

/-- `w.trace` asking `questions`, each from one `exact` site: the decision never reads a question's classes, but the
record holds one class list per question. -/
def World.asking (w : World) (questions : Array (Question × Digest)) : Trace :=
  {w.trace with questions, classes := questions.map fun _ => #[.exact]}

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

/-- `w`'s closure now, with what answers from its records. -/
def World.closure (w : World) : IO (Closure × Answerer) := do
  let failure ← IO.mkRef none
  let closure ← Closure.ofSetup w.spec.setup (contribSource w.spec w.store failure) w.spec.imports w.spec.isModule
  let exact? := ((← w.store.memo.toolchainExact w.spec.toolchainRoot).toOption).getD fun _ => none
  let .ok records ← (w.store.memo.wholeClosure closure).run
    | throw <| IO.userError "a record of the closure is unreadable"
  return (closure, ← Answerer.ofClosure closure records w.spec.toolchainGithash w.store.memo exact?)

/-- What `w`'s closure answers to `q` now, as a fresh compile of `w` would record it. -/
def World.answer (w : World) (q : Question) : IO Digest := do
  return (← (← w.closure).2.answer q).digest

/-- Puts the list of `w`'s closure into the store, with the records it names, as an entry of a compile of `w` does. -/
def World.putClosure (w : World) : IO Sha256 := do
  let (closure, a) ← w.closure
  w.store.putRecords closure
  w.store.putList (closure.list a.outside?)

/-- Writes an entry of `w`'s compile whose key record has the bytes `keys?` (by default those of what `t` asks), built
against the closure whose list is `closure?` (by default `w`'s own), with `t` as its question trace unless `noTrace`;
`stamp` keeps entries apart. -/
def World.addEntry (w : World) (t : Trace) (stamp : Nat := 0) (keys? : Option ByteArray := none)
    (reads : Option Sha256 := none) (closure? : Option Sha256 := none) (noTrace := false) : IO EntryName := do
  let keys ← w.store.putBytes (keys?.getD (keysOf t).encode)
  let trace ← if noTrace then pure none else some <$> w.store.putBytes t.encode
  let closure ← match closure? with | some h => pure h | none => w.putClosure
  let entry : Entry := {
    module := `M, identity := compileIdentity w.spec, keys, trace, contrib := ← w.store.putBytes "M record".toUTF8
    closure
    reads, times := none, commands := none
    outputs := outputParts.map fun p => (p, if p == "olean" then some (sha256Bytes "M olean".toUTF8) else none)
    toolchain := "g", compiler := w.spec.compilerDigest, writer := "lake", build := some "b0", commit := none
    createdAt := s!"2026-12-24T00:00:{stamp}Z" }
  w.store.write entry

/-- Puts `checks` into the store as an entry's `reads` blob (`ReadCheck.toJsonSet`). -/
def World.putChecks (w : World) (checks : Array ReadCheck) : IO Sha256 :=
  w.store.putBytes (canonicalJson (ReadCheck.toJsonSet checks)).toUTF8

/-- Writes `bytes` at `rel` under `dir`, and returns the check that the bytes there are these. -/
def checkedFile (dir : FilePath) (root rel : String) (bytes : String) : IO ReadCheck := do
  let path := dir / rel
  if let some p := path.parent then IO.FS.createDirAll p
  IO.FS.writeFile path bytes
  return {path := s!"{root}:{rel}", op := "read", expect := s!"sha256:{(sha256Bytes bytes.toUTF8).hex}"}

/-- The digest of every part `importArts` names in `w`, and the outcome of every file check of every entry of `w`'s
identity, read from disk now, as a replay's corpus holds them; with the files it covers. -/
def World.corpus (w : World) : IO (DecideFiles × Array FilePath) := do
  let mut parts : Std.HashMap String Sha256 := {}
  let mut covered := #[]
  for (_, arts) in w.spec.setup.importArts do
    for f? in #[arts.olean?, arts.oleanServer?, arts.oleanPrivate?, arts.irSig?, arts.ir?] do
      let some f := f? | continue
      if ← f.pathExists then
        parts := parts.insert f.toString (← sha256File f)
        covered := covered.push f
  let roots := w.store.readRoots w.spec
  let mut seen : Std.HashMap String (Option String) := {}
  let names := match ← w.store.lookup (compileIdentity w.spec) with | .ok ns => ns | .error _ => #[]
  for name in names do
    let .ok entry ← w.store.readEntry name | continue
    let some h := entry.reads | continue
    let .ok bytes ← w.store.readBlob h | continue
    let .ok checks := (String.fromUTF8? bytes).elim (.error "not UTF-8") Json.parse >>= ReadCheck.fromJsonSet?
      | continue
    for c in checks do
      seen := seen.insert s!"{c.path} {c.op} {c.expect}" (← c.check w.store.memo.files roots)
      covered := covered.push (c.file roots)
  let files : DecideFiles := {
    partSha256 := fun _ path _ => match parts[path.toString]? with
      | some h => pure h
      | none => throw <| IO.userError s!"{path} is not in the corpus"
    realPath := fun path => pure path
    check := fun _ _ c => pure (seen.getD s!"{c.path} {c.op} {c.expect}" (some "not in the corpus")) }
  return (files, covered)

def ruleOf : Verdict → String
  | .keep _ => "keep"
  | .compile r => r.rule.label

def sameVerdict : Verdict → Verdict → Bool
  | .keep a, .keep b => a == b
  | .compile a, .compile b => a.rule == b.rule
  | _, _ => false

def check (failures : IO.Ref (Array String)) (ok : Bool) (what : String) : IO Unit := do
  if ok then IO.println s!"ok: {what}" else
    IO.println s!"FAIL: {what}"
    failures.modify (·.push what)

/-- Runs `setup` in a fresh directory, admits the toolchain at `admitRoot` (by default the compile's), decides with
`plant`, and checks the rule and the record's identity (none where the toolchain is not admitted: nothing then vouches for
one) and generation (the control's that the decision read); then decides again through the world's corpus, the files it
covers removed, with the same admission, and checks that the verdict is the one the files on disk gave. -/
def expectRule (failures : IO.Ref (Array String)) (what rule : String) (setup : FilePath → IO World)
    (plant : Option (Trace → Trace) := none) (admitRoot : World → FilePath := (·.spec.toolchainRoot)) :
    IO Unit := do
  IO.FS.withTempDir fun dir => do
    let w ← setup dir
    let adm := Admission.ofStart (← Lean.Toolchain.admitPinned (admitRoot w) (dir / "verified") IO.Process.output)
    let (v, d) ← decide adm w.spec w.store (plant := plant)
    let reason := match v with | .keep _ => "" | .compile r => s!" ({r.render})"
    check failures (ruleOf v == rule && d.rule.map (·.label) == (if rule == "keep" then none else some rule))
      s!"{what}: {rule}, got {ruleOf v}{reason}"
    let generation := match ← w.store.control with | .ok c => c.generation | .error _ => 0
    let identity? := if rule == "toolchain-unverified" then none else some (compileIdentity w.spec)
    check failures (d.identity == identity? && d.generation == generation)
      s!"{what}: the record's identity is {if identity?.isSome then "the compile's" else "none"}, its generation {generation}"
    let (files, covered) ← w.corpus
    for f in covered do
      if ← f.pathExists then IO.FS.removeFile f
    let (v', _) ← decide adm w.spec (← Store.ofDir w.store.root w.store.workspace (createsControl := true))
      (files := files) (plant := plant)
    check failures (sameVerdict v v') s!"{what}: through a corpus, {ruleOf v}, got {ruleOf v'}"

/-- `q` read through its kind's own selector. -/
def ask (q : Question) : Question := {q with selector := q.kind.defaultSelector}

/-- `w` with `edit` made to the record of its import `m`, written with its `.olean` and put in the store, as a compile
of `m` puts its own. -/
def World.setRecord (w : World) (m : Name) (edit : Contrib → Contrib) : IO World := do
  let olean := s!"{m} olean".toUTF8
  let (oleanFile, recordFile) := (w.dir / s!"{m}.olean", w.dir / s!"{m}.qcontrib")
  IO.FS.writeBinFile oleanFile olean
  let c := edit {
    module := m, isModule := false, isPrelude := true, complete := true, imports := #[]
    outputs := #[("olean", sha256 olean)]}
  let bytes := (c.withViews #[.plain]).encode
  IO.FS.writeBinFile recordFile bytes
  discard <| w.store.putBytes bytes
  let arts : ImportArtifacts := {toArrays := #[#[oleanFile]], contrib? := some recordFile, origin? := some .workspace}
  return {w with spec := {w.spec with
    setup := {w.spec.setup with importArts := w.spec.setup.importArts.insert m arts}
    contribDigests := w.spec.contribDigests.insert m (sha256Bytes bytes)}}

/-- `w` importing `m` too, whose record `edit` changes before it is written. -/
def World.addImport (w : World) (m : Name) (edit : Contrib → Contrib) : IO World := do
  let w ← w.setRecord m edit
  return {w with spec := {w.spec with imports := w.spec.imports.push {module := m}}}

/-- The list of the closure that `w` had while `m`'s record was as `edit` makes it, in the store with the records it
names, and that record's SHA-256: what an entry of a compile before an edit of `m` names. `m`'s record is as it was
afterwards. -/
def World.past (w : World) (edit : Contrib → Contrib) (m : Name := `A) : IO (Sha256 × Sha256) := do
  let file := w.dir / s!"{m}.qcontrib"
  let bytes ← IO.FS.readBinFile file
  let was ← w.setRecord m edit
  let list ← was.putClosure
  IO.FS.writeBinFile file bytes
  let some sha := was.spec.contribDigests.find? m | throw <| IO.userError s!"no record of {m}"
  return (list, sha)

/-- `w` loading the plugin `libP.so`, which holds the code of module `P` alone, whose record `edit` changes before it is
written; `fact` changes what COMPILE.json says the build knows of the library. -/
def World.addPlugin (w : World) (edit : Contrib → Contrib) (fact : NativeFact → NativeFact) : IO World := do
  let c := edit {module := `P, isModule := false, isPrelude := true, complete := true, imports := #[], outputs := #[]}
  let bytes := (c.withViews #[.plain]).encode
  let (path, record) := (w.dir / "libP.so", w.dir / "P.qcontrib")
  IO.FS.writeBinFile record bytes
  return {w with spec := {w.spec with
    plugins := #[{path, initFn? := some "initialize_P", sha256 := sha256Bytes "libP".toUTF8}]
    natives := #[fact {path, name := path.toString, modules := #[(`P, record, sha256Bytes bytes)]}] }}

/-- `expectRule` of a compile that loads `World.addPlugin`'s plugin and has an entry. -/
def expectPlugin (failures : IO.Ref (Array String)) (what rule : String) (edit : Contrib → Contrib)
    (fact : NativeFact → NativeFact) : IO Unit :=
  expectRule failures s!"a plugin {what}" rule fun dir => do
    let w ← (← mkWorld dir).addPlugin edit fact
    discard <| w.addEntry w.trace
    return w

/-- Two self-checks of one build for a compile that loads `World.addPlugin`'s plugin, as its entry is written: the rule of
each (`rules`), with how many records of the plugin the second does not look at again (`left`), and what the comparison
with the check of every record finds: nothing, or a text with `finds`. `between` is done after the first. -/
def expectNatives (failures : IO.Ref (Array String)) (what : String) (rules : String × String) (left : Nat)
    (edit : Contrib → Contrib := id) (between : World → IO World := pure) (plant : DeltaPlant := .none)
    (finds : String := "") : IO Unit := IO.FS.withTempDir fun dir => do
  let w ← (← mkWorld dir).addPlugin edit id
  -- the compile's own source, so that it is not taken for a strict one (`mayBeStrict`)
  IO.FS.writeFile w.spec.sourcePath "source"
  let adm := Admission.ofStart (← Lean.Toolchain.admitPinned w.spec.toolchainRoot (dir / "verified") IO.Process.output)
  let run (w : World) : IO String := do
    let result ← SelfCheck.run adm w.spec w.store (.of (keysOf w.trace)) #[] #[] (bindFiles := false)
      (delta := {check := true, plant})
    return match result with | .ok _ => "passes" | .error r => r.rule.label
  let first ← run w
  let second ← run (← between w)
  let compared ← w.store.memo.compared.get
  let found := compared.fault?.getD ""
  let differs := if finds.isEmpty then found.isEmpty else
    found.startsWith "LAKE_USAGE_DELTA_CHECK: M: the self-check leaves out" && (found.splitOn finds).length > 1
  check failures ((first, second) == rules && compared.checks == 2 && compared.natives == left && differs)
    s!"a self-check of a compile that loads a plugin {what}: {(first, second)}, want {rules}; {compared.text} {found}"

/-- Writes an entry with trace `t` and one file check, of a file `file` that holds its own name. -/
def World.addChecked (w : World) (t : Trace) (stamp : Nat) (file : String) (closure? : Option Sha256 := none) :
    IO EntryName := do
  w.addEntry t (stamp := stamp) (reads := some (← w.putChecks #[← checkedFile w.dir "ws" file file]))
    (closure? := closure?)

/-- The rule of `lake decide`'s decision for `w`'s compile, run in `w`'s workspace, or in `elsewhere?` with `-d` naming the
workspace: with `toolchain?`, in build-service mode under that value of `LAKE_REMOTE_EXEC_TOOLCHAIN` (it sends no
request), else with the mode off. -/
def World.cliRule (w : World) (toolchain? : Option String) (elsewhere? : Option FilePath := none) : IO String := do
  let compile := w.dir / "COMPILE.json"
  let out := w.dir / "DECISION.json"
  IO.FS.writeFile compile (canonicalJson (← IO.ofExcept w.spec.toJson))
  let r ← IO.Process.output {
    cmd := (← IO.getEnv "LAKE").getD "lake", cwd := elsewhere?.getD w.dir
    args := (if elsewhere?.isSome then #["-d", w.dir.toString] else #[]) ++
      #["decide", "--compile", compile.toString, "--store", w.store.root.toString, "--out", out.toString]
    env := #[("LAKE_REMOTE_EXEC", toolchain?.map fun _ => "grpc://fake:1"), ("LAKE_REMOTE_EXEC_TOOLCHAIN", toolchain?)] }
  unless r.exitCode == 0 do throw <| IO.userError s!"lake decide: {r.stderr}"
  let d ← IO.ofExcept (Json.parse (← IO.FS.readFile out) >>= DecisionRecord.fromJson?)
  return (d.rule.map (·.label)).getD "keep"

/-- An entry whose compile read a file of its toolchain, on the build service's image A or here: its rule by `lake decide`
and by the decision that a build with that image makes (`Store.image?`), for each toolchain a compile would run on now. -/
def expectImage (failures : IO.Ref (Array String)) : IO Unit := do
  let a := "".pushn 'a' 64
  let b := "".pushn 'b' 64
  for (where?, rows) in #[
      (some a, #[(some s!"sha256:{a}", some a, "keep"), (some s!"sha256:{b}", some b, "io"), (some "lean:latest", some "", "io"),
        (none, none, "io")]),
      (none, #[(some s!"sha256:{a}", some a, "io"), (some "lean:latest", some "", "io"), (none, none, "keep")])] do
    IO.FS.withTempDir fun dir => do
      let w ← mkWorld dir
      -- `lake decide --store` creates no control, and a store with none keeps nothing: this makes the world's
      discard <| w.store.control
      let c ← checkedFile (dir / "toolchain") "tc" "bin/tool" "tool"
      let c := match where? with | some image => {c with expect := s!"image:{image}"} | none => c
      discard <| w.addEntry w.trace (reads := some (← w.putChecks #[c]))
      let adm := Admission.ofStart (← Lean.Toolchain.admitPinned w.spec.toolchainRoot (dir / "verified") IO.Process.output)
      for (toolchain?, image?, rule) in rows do
        let cli ← w.cliRule toolchain?
        let (v, _) ← decide adm w.spec {w.store with image?}
        check failures (cli == rule && ruleOf v == rule)
          s!"a toolchain file read {if where?.isSome then "on image A" else "here"}, a compile now {toolchain?.getD "here"}: \
            {rule}; lake decide {cli}, a build {ruleOf v}"

/-- An entry whose compile found nothing at a name of its workspace: its rule by a build's decision, for which a file of
that name in another directory changes nothing and one in the workspace refuses the entry; and by `lake decide`, run in
the workspace and, with `-d`, in the other directory, which refuses it in both states: COMPILE.json does not say which
files a compile is handed. -/
def expectWorkspace (failures : IO.Ref (Array String)) : IO Unit :=
  IO.FS.withTempDir fun dir => IO.FS.withTempDir fun elsewhere => do
    let w ← mkWorld dir
    discard <| w.store.control
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[{path := "ws:flag", op := "exists", expect := "absent"}]))
    let adm := Admission.ofStart (← Lean.Toolchain.admitPinned w.spec.toolchainRoot (dir / "verified") IO.Process.output)
    for (place, rule) in #[(elsewhere, "keep"), (dir, "io")] do
      IO.FS.writeFile (place / "flag") ""
      let here ← w.cliRule none
      let there ← w.cliRule none (elsewhere? := some elsewhere)
      let (v, _) ← decide adm w.spec w.store
      check failures (here == "io" && there == "io" && ruleOf v == rule)
        s!"a workspace name found absent, a file now in {if place == dir then "the workspace" else "another directory"}: \
          {rule}; a build {ruleOf v}; lake decide, io in both: in the workspace {here}, in the other directory {there}"

/-- An entry of a `module` file whose import `A` imports `P` privately, so that COMPILE.json names no record of `P`: a
decision over that closure alone keeps it, and `lake decide`, which has no workspace to look for `P`, refuses it
(`checkBelow`). Without that import both keep it. -/
def expectBelow (failures : IO.Ref (Array String)) : IO Unit := do
  for (imports, rule) in #[((#[] : Array Import), "keep"), (#[{module := `P, isExported := false}], "binding")] do
    IO.FS.withTempDir fun dir => do
      let w ← mkWorld dir (fun c => {c with isModule := true, imports})
      let w := {w with spec := {w.spec with isModule := true, setup := {w.spec.setup with isModule := true}}}
      discard <| w.store.control
      discard <| w.addEntry w.trace
      let adm := Admission.ofStart (← Lean.Toolchain.admitPinned w.spec.toolchainRoot (dir / "verified") IO.Process.output)
      let cli ← w.cliRule none
      let (v, _) ← decide adm w.spec w.store
      check failures (cli == rule && ruleOf v == "keep")
        s!"a `module` file whose import has {imports.size} private imports: lake decide {rule}, got {cli}; the closure alone \
          keep, got {ruleOf v}"

/-- A world whose compile has two entries. -/
structure Two where
  world : World
  older : EntryName
  newest : EntryName

/-- What `t` calls the entry `name`. -/
def Two.label (t : Two) (name : EntryName) : String :=
  if name == t.newest then "newest" else if name == t.older then "older" else name.hex

/-- What a decision over two entries gave and did (`Two.decide`). -/
structure Decided where
  /-- The entry kept, or the rule and its question; and the size of the table the record names. -/
  verdict : String
  /-- The file checks it observed, in order, and the entries it compared with today's closure, with what came of it. -/
  work : String
  out : DeltaOut

def Two.decide (t : Two) (delta? : Option DeltaOpts := none) : IO Decided := do
  let w := t.world
  let adm := Admission.ofStart
    (← Lean.Toolchain.admitPinned w.spec.toolchainRoot (w.dir / "verified") IO.Process.output)
  let seen ← IO.mkRef (#[] : Array String)
  let files := {DecideFiles.disk with check := fun m roots c => do seen.modify (·.push c.path); DecideFiles.disk.check m roots c}
  let out ← IO.mkRef ({} : DeltaOut)
  let (v, d) ← Lake.Usage.decide adm w.spec w.store (files := files) (delta? := delta?) (out? := some out)
  let verdict := match v with
    | .keep name => s!"keep {t.label name}"
    | .compile r => s!"compile {r.rule.label} {d.question.getD "-"}"
  let out ← out.get
  let compared := out.judged.map fun (name, what) => s!"{t.label name} {what}"
  return {
    verdict := s!"{verdict}, questions {d.questions}", out
    work := s!"files [{", ".intercalate (← seen.get).toList}], compared [{", ".intercalate compared.toList}]" }

/-- Checks that `t` decides `verdict` with every answer that it takes as unchanged computed beside it as well
(`LAKE_USAGE_DELTA_CHECK`), which one that differs fails by throwing. -/
def Two.expectChecked (failures : IO.Ref (Array String)) (t : Two) (what verdict : String) : IO Unit := do
  match ← (t.decide (delta? := some {check := true})).toBaseIO with
  | .ok got => check failures (got.verdict == verdict) s!"{what}: checked, {verdict}, got {got.verdict}"
  | .error e => check failures false s!"{what}: checked, {verdict}, got {e}"

/-- Checks what a decision over two entries gives (`verdict`) and did (`work`), that it hands on the entry it kept and
no other, that it answered no question, and that full answers give the same (`Two.expectChecked`). -/
def expectTwo (failures : IO.Ref (Array String)) (what verdict work : String) (setup : FilePath → IO Two) :
    IO Unit := do
  IO.FS.withTempDir fun dir => do
    let t ← setup dir
    let got ← t.decide
    check failures (got.verdict == verdict) s!"two entries, {what}: {verdict}, got {got.verdict}"
    check failures (got.work == work) s!"two entries, {what}: work {work}, got {got.work}"
    -- what a keep restores from is the entry the decision named, byte for byte
    let entry := (got.out.kept?.map (t.label <| sha256Bytes ·.bytes)).getD "none"
    let kept := (["newest", "older"].find? fun e => verdict.startsWith s!"keep {e},").getD "none"
    check failures (entry == kept) s!"two entries, {what}: hands on the entry {kept}, got {entry}"
    check failures (got.out.evaluated == 0) s!"two entries, {what}: no question answered, got {got.out.evaluated}"
    t.expectChecked failures s!"two entries, {what}" verdict

/-- The bytes that read calls of this process gave so far; `none` where the system does not count them. -/
def bytesRead? : IO (Option Nat) := do
  let .ok text ← (IO.FS.readFile "/proc/self/io").toBaseIO | return none
  return (text.splitOn "\n").head?.bind (·.dropPrefix? "rchar: ") |>.bind (·.toString.toNat?)

/-- The decisions of one build over an entry with one file check read the file once, however many they are, and one made
after the file changed does not take the bytes before the change. -/
def expectOneRead (failures : IO.Ref (Array String)) : IO Unit := do
  if (← bytesRead?).isNone then
    IO.println "SKIPPED: the reads of a checked file (the system does not count them)"
    return
  IO.FS.withTempDir fun dir => do
    unless ← Lean.ModuleUsage.stampsFine dir do
      IO.println s!"SKIPPED: the reads of a checked file ({dir} is on a file system where each check reads its file)"
      return
    let w ← mkWorld dir
    let size := 8000000
    let big := "".pushn 'x' size
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[← checkedFile dir "ws" "data/big.txt" big]))
    let file := dir / "data" / "big.txt"
    -- a build keeps a file's digests only once its last change is old enough that a later one shows in its stamp
    for _ in [0:300] do
      if (← Lean.ModuleUsage.readFileStamped file).2.isSome then break
      IO.sleep 20
    let adm := Admission.ofStart
      (← Lean.Toolchain.admitPinned w.spec.toolchainRoot (dir / "verified") IO.Process.output)
    let before := (← bytesRead?).getD 0
    for i in [0:4] do
      let (v, _) ← decide adm w.spec w.store
      check failures (ruleOf v == "keep") s!"decision {i} over a checked file: keep, got {ruleOf v}"
    let n := (← bytesRead?).getD 0 - before
    check failures (n ≥ size && n < 2 * size) s!"four decisions read a checked file of {size} bytes once: {n} bytes"
    IO.FS.writeFile file ("".pushn 'y' size)
    let (v, _) ← decide adm w.spec w.store
    check failures (ruleOf v == Rule.io.label) s!"a decision after the checked file changed: io, got {ruleOf v}"

/-- Decides a world with an entry, `A.olean` removed from disk, and the decision's held evidence for `A` set by `held`
(per part) and `heldContrib` (from the SHA-256 of `A`'s record): the typed outcome's rule, and for a refusal the provider
`A`. `after` is done to the file of that record once the build has read it. -/
def expectHeld (failures : IO.Ref (Array String)) (what rule : String) (held : String → Option HeldPart)
    (heldContrib : Option (Sha256 → HeldPart) := none) (after : FilePath → IO Unit := fun _ => pure ()) : IO Unit := do
  IO.FS.withTempDir fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    let sha := sha256Bytes (← IO.FS.readBinFile (dir / "A.qcontrib"))
    IO.FS.removeFile (dir / "A.olean")
    after (dir / "A.qcontrib")
    let adm := Admission.ofStart (← Lean.Toolchain.admitPinned w.spec.toolchainRoot (dir / "verified") IO.Process.output)
    let files : DecideFiles := {DecideFiles.disk with
      held := fun m part => if m == `A then held part else none
      heldContrib := fun m => if m == `A then heldContrib.map (· sha) else none}
    let (v, d) ← decide adm w.spec w.store (files := files)
    let reason := match v with | .keep _ => "" | .compile r => s!" ({r.render})"
    check failures (ruleOf v == rule && (rule == "keep" || d.provider == some `A))
      s!"{what}: {rule}, got {ruleOf v}{reason}"

def main : IO UInt32 := do
  let failures ← IO.mkRef #[]
  -- a variable that plants a fault stops a build, unless the store is a test's own; no other value of it passes unseen
  IO.FS.withTempDir fun dir => do
    let store := dir / "usage" / "v1"
    let read (name value : String) := (readPlants store fun n => pure (if n == name then some value else none)).toBaseIO
    for name in plantVars do
      for value in ["blind", "none", ""] do
        let said := match ← read name value with | .ok _ => "no error" | .error e => toString e
        check failures (said.startsWith s!"{name} is set." && !(← (dir / "usage").pathExists))
          s!"{name}='{value}' and a store of no test: refused and nothing written, got {said}"
    let none ← (readPlants store fun _ => pure none).toBaseIO
    check failures (none matches .ok {
        delta := .none, deltaOff := false, deltaCheck := false, deltaCounts? := .none, readRecord := .none})
      "no variable set: nothing planted"
    IO.FS.createDirAll store
    IO.FS.writeFile (plantMarker store) ""
    check failures ((← read "LAKE_USAGE_DELTA_PLANT" "blind") matches .ok {delta := .blind, ..})
      "LAKE_USAGE_DELTA_PLANT=blind and a test's store: planted"
    check failures ((← read "LEAN_READ_RECORD_PLANT" "root") matches .ok {readRecord := .root, ..})
      "LEAN_READ_RECORD_PLANT=root and a test's store: planted"
    check failures ((← read "LAKE_USAGE_DELTA" "0") matches .ok {deltaOff := true, ..})
      "LAKE_USAGE_DELTA=0 and a test's store: every question answered"
    check failures ((← read "LAKE_USAGE_DELTA_CHECK" "1") matches .ok {deltaCheck := true, ..})
      "LAKE_USAGE_DELTA_CHECK=1 and a test's store: checked"
    check failures ((← read "LAKE_USAGE_DELTA_COUNTS" "counts") matches .ok {deltaCounts? := some _, ..})
      "LAKE_USAGE_DELTA_COUNTS=counts and a test's store: counted"
    for name in ["LAKE_USAGE_DELTA_PLANT", "LEAN_READ_RECORD_PLANT", "LAKE_USAGE_DELTA", "LAKE_USAGE_DELTA_CHECK"] do
      check failures ((← read name "blnd") matches .error _) s!"{name}=blnd and a test's store: refused"
  expectRule failures "no entry" "no-entry" fun dir => mkWorld dir
  expectRule failures "an entry whose compile asked nothing" "keep" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    return w
  -- no decision but a test's reads the question trace, and a test's is refused without one
  expectRule failures "an entry without a question trace" "keep" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (noTrace := true)
    return w
  expectRule failures "an entry without a question trace, a kind planted" "store-unreadable" (plant := some id)
      fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (noTrace := true)
    return w
  -- the decision takes the toolchain's admission, and refuses without it: an entry that keeps (above) compiles when the
  -- toolchain's manifest changed after it was verified, and when the admission is of another toolchain than the
  -- compile's
  expectRule failures "a toolchain that is not admitted" "toolchain-unverified" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    IO.FS.writeFile (w.spec.toolchainRoot / Lean.Toolchain.manifestFile) "edited after its verification\n"
    w.putControl {enabled := true, generation := 3}
    return w
  expectRule failures "an admission of another toolchain" "toolchain-unverified" (admitRoot := (·.dir / "toolchain"))
    fun dir => do
      let w ← mkWorld dir
      admittedToolchain (dir / "other")
      let w := {w with spec := {w.spec with toolchainRoot := dir / "other"}}
      discard <| w.addEntry w.trace
      w.putControl {enabled := true, generation := 3}
      return w
  expectRule failures "the cutoff disabled" "cutoff-disabled" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    w.putControl
      {enabled := false, generation := 1, reason := some "audit", store := some "0123456789abcdef0123456789abcdef"}
    return w
  expectRule failures "an unreadable control" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    IO.FS.createDirAll (w.store.ctlPath.parent.get!)
    IO.FS.writeFile w.store.ctlPath "{"
    return w
  expectRule failures "a control that names no store identity" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    w.putControl {}
    return w
  expectRule failures "a precompiled module" "ineligible" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    return {w with spec := {w.spec with precompile := true}}
  expectRule failures "an import's .olean that its record does not bind" "binding" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    IO.FS.writeBinFile (dir / "A.olean") "A olean, rebuilt".toUTF8
    return w
  expectRule failures "an import's record that is not the one its producer recorded" "binding" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    return {w with spec := {w.spec with contribDigests := w.spec.contribDigests.insert `A (sha256Bytes "x".toUTF8)}}
  expectRule failures "an import with no producer digest" "binding" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    return {w with spec := {w.spec with contribDigests := {}}}
  expectRule failures "an import whose importArts names no record" "binding" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    let arts : NameMap ImportArtifacts := ({} : NameMap ImportArtifacts).insert `A
      {toArrays := #[#[dir / "A.olean"]], origin? := some .workspace}
    return {w with spec := {w.spec with setup := {w.spec.setup with importArts := arts}}}
  expectRule failures "an import whose compile read past the seal" "sealed-closure" fun dir => do
    let w ← mkWorld dir (fun c => {c with sealedRead := true})
    discard <| w.addEntry w.trace
    return w
  expectRule failures "an import whose record is incomplete" "incomplete-closure" fun dir => do
    let w ← mkWorld dir (fun c => {c with complete := false})
    discard <| w.addEntry w.trace
    return w
  expectRule failures "an import whose read-back record is incomplete (PC6)" "incomplete-closure" fun dir => do
    let w ← mkWorld dir (fun c => {c with provenance := .reconstructed, complete := false})
    discard <| w.addEntry w.trace
    return w
  expectRule failures "`import all` of a sealed internal" "seal-breach" fun dir => do
    let w ← mkWorld dir (fun c => {c with sealedInternals := true}) (imports := #[{module := `A, importAll := true}])
    discard <| w.addEntry w.trace
    return w
  expectRule failures "a sealed internal imported without `all`" "keep" fun dir => do
    let w ← mkWorld dir (fun c => {c with sealedInternals := true})
    discard <| w.addEntry w.trace
    return w
  -- the modules whose code the compile's plugins hold, which no import names
  let opens (m : Name) (c : Contrib) : Contrib := {c with imports := #[{module := m, importAll := true}]}
  expectPlugin failures "whose module reads nothing past the seal" "keep" id id
  expectPlugin failures "whose module read past the seal" "sealed-closure" (fun c => {c with sealedRead := true}) id
  expectPlugin failures "whose module's record is incomplete" "incomplete-closure" (fun c => {c with complete := false}) id
  expectPlugin failures "whose module opens a sealed module with `import all`" "seal-breach" (opens `Lean.Class) id
  expectPlugin failures "whose module opens a module that holds only a mark" "keep"
    (opens `Lean.Meta.Tactic.Simp.SimpTheorems) id
  expectPlugin failures "that is not the file its job left" "binding" id fun f => {f with changed := true}
  expectPlugin failures "that no job of the build made" "incomplete-closure" id
    fun f => {f with modules := #[], problem? := some "why"}
  expectPlugin failures "whose module's record is another than the build's" "binding" id
    fun f => {f with modules := f.modules.map fun (m, record, _) => (m, record, sha256Bytes "other".toUTF8)}
  expectPlugin failures "that COMPILE.json's `natives` name by another path" "binding" id
    fun f => {f with path := "libQ.so"}
  expectRule failures "a plugin of which COMPILE.json's `natives` say nothing" "binding" fun dir => do
    let w ← (← mkWorld dir).addPlugin id id
    let w := {w with spec := {w.spec with natives := #[]}}
    discard <| w.addEntry w.trace
    return w
  -- a compile's entry: a build looks once at a record that can refuse no compile, and each time at another
  expectNatives failures "whose record is clean" ("passes", "passes") 1
  expectNatives failures "whose record is incomplete" ("incomplete-closure", "incomplete-closure") 0 fun c => {c with complete := false}
  expectNatives failures "whose module read past the seal" ("sealed-closure", "sealed-closure") 0
    fun c => {c with sealedRead := true, sealedReaders := #[`Lean.Environment.header]}
  expectNatives failures "whose module read the clock" ("passes", "passes") 0
    fun c => {c with sealedRead := true, sealedReaders := #[`toolchainOnly.IO.monoNanosNowUnobserved]}
  expectNatives failures "whose module opens an unsealed one" ("passes", "passes") 0
    fun c => {c with isModule := true, imports := #[{module := `A, importAll := true}]}
  expectNatives failures "whose module opens a sealed one" ("seal-breach", "seal-breach") 0
    fun c => {c with isModule := true, imports := #[{module := `Lean.Class, importAll := true}]}
  let other (w : World) : IO World := return {w with spec := {w.spec with natives := w.spec.natives.map fun f =>
    {f with modules := f.modules.map fun (m, record, _) => (m, record, sha256Bytes "other".toUTF8)}}}
  expectNatives failures "whose record the second compile knows by another digest" ("passes", "binding") 0 (between := other)
  let gone (w : World) : IO World := do
    IO.FS.removeFile (w.dir / "P.qcontrib")
    return w
  expectNatives failures "whose record is removed meanwhile" ("passes", "passes") 1 (between := gone) (finds := "the record of P")
  for (plant, finds) in [(DeltaPlant.cleanIncomplete, "is incomplete"), (.cleanSealed, "read past the seal"), (.cleanOpens, "opens")] do
    expectNatives failures s!"with the planted fault {repr plant}" ("passes", "passes") 2 (plant := plant) (finds := finds)
  -- an entry whose compile looked for a library that the setup does not name is no evidence, though its checks hold
  for (what, op, rule) in [("searched for another library", "dlsearch", "incomplete-closure"),
      ("asked for a file of that name", "stat", "keep")] do
    expectRule failures s!"an entry whose compile {what}" rule fun dir => do
      let w ← (← mkWorld dir).addPlugin id id
      let absent : ReadCheck := {path := "ws:libQ.so", op, expect := "absent"}
      discard <| w.addEntry w.trace (reads := some (← w.putChecks #[absent]))
      return w
  -- a file of the toolchain of the build service's image, which has a check of the image, is no load the setup must name
  let lib := "/opt/lean/lib/libX.so"
  let loads : List (String × Array String × Option String) :=
    [("image:00", #[], none), ("bytes:1:0", #[lib], none), ("absent", #[lib], some lib)]
  for (expect, want) in loads do
    let got := otherLoads #[] #[{path := lib, op := "dlopen", expect}]
    check failures (got == want) s!"a load of {lib} with the check {expect}: {want}, got {got}"
  -- so is a library that the loader mapped for another one, which no compile asked for by name
  let mapped := otherLoads #[] #[{path := lib, op := "loaded", expect := "bytes:1:0"}]
  check failures (mapped == (#[lib], none)) s!"a library {lib} that the loader mapped: another load, got {mapped}"
  -- a compile's record, and a keep's as a Lake wrote it that named itself there, for a compile that would load the libraries
  -- `now`. `independent`: of a `platformIndependent` module, whose own trace leaves out the libraries of a compile, and no
  -- restore by a key does
  let roots : ReadRoots := {workspace := "/ws", toolchain := "/tc"}
  let lake? := some "a"
  let handed : HandedLoads := {cwd := "/ws", libs := #[("plugin", "/ws/libP.so", "1")], lake?}
  let other : HandedLoads := {handed with libs := #[("plugin", "/ws/libP.so", "2")]}
  let compiled ← ({} : ModuleReads).withLoads roots #[] handed
  let named (line : String) (r : ModuleReads) : ModuleReads := {r with loads? := r.loads?.map (#[line] ++ ·)}
  let kept := named "kept by a" compiled
  let independent : HandedLoads := {other with independent := true}
  let records : List (String × ModuleReads × HandedLoads × Bool) := [
    ("a compile's record and the same library", compiled, handed, true),
    ("a compile's record and a library with other bytes", compiled, other, false),
    ("a compile's record and another Lake", compiled, {handed with lake? := some "b"}, true),
    ("a keep's record and the Lake that kept", kept, handed, true),
    ("a keep's record and another Lake", kept, {handed with lake? := some "b"}, false),
    ("a keep's record and a Lake whose digest is not known", kept, {handed with lake? := none}, false),
    ("a platform-independent module's record and a library with other bytes", compiled, independent, false),
    ("a record that does not say what its compile loaded", {}, handed, false)]
  for (what, reads, now, want) in records do
    check failures ((← reads.loadsHold now) == want) s!"{what}: holds is {want}"
  let loader : Array ReadCheck := #[{path := "/ws/libQ.so", op := "loaded", expect := "bytes:1:0"}]
  let loaded ← ({} : ModuleReads).withLoads roots loader handed
  let bare ← ({} : ModuleReads).withLoads roots #[] {handed with libs := #[]}
  let keptNone := named "kept" bare
  let traces : List (String × ModuleReads × HandedLoads × Bool) := [
    ("a compile's record and a library with other bytes", compiled, other, false),
    ("a platform-independent compile's record and a library with other bytes", compiled, independent, true),
    ("a platform-independent keep's record and a library with other bytes", kept, independent, false),
    ("a platform-independent keep's record and the same library", kept, {handed with independent := true}, true),
    ("a platform-independent keep's record of no library, and a library added", keptNone, independent, false),
    ("a platform-independent keep's record of no library, and none now", keptNone,
      {independent with libs := #[], lake? := some "b"}, true),
    ("a platform-independent compile's record of another load, from another directory", loaded,
      {independent with cwd := "/other"}, false),
    ("a platform-independent record that does not say what its compile loaded", {}, independent, false)]
  for (what, reads, now, want) in traces do
    check failures ((← reads.loadsHold now (ownTrace := true)) == want) s!"the module's own trace, {what}: holds is {want}"
  -- of a keep that names its Lake in the trace, the record is the compile's, and the module's own trace compares it whole
  let keeps : List (String × ModuleReads × HandedLoads × Bool) := [
    ("the same library", compiled, {handed with independent := true}, true),
    ("a library with other bytes", compiled, independent, false),
    ("no library, and a library added", bare, independent, false),
    ("no library, and none now", bare, {independent with libs := #[]}, true)]
  for (what, reads, now, want) in keeps do
    check failures ((← reads.loadsHold now (ownTrace := true) (kept := true)) == want)
      s!"the own trace of a platform-independent keep, {what}: holds is {want}"
  check failures (compiled.restorable && !({} : ModuleReads).restorable &&
      !({compiled with known := false} : ModuleReads).restorable)
    "only a known record that says what its compile loaded lets a key restore the outputs"
  -- which arguments of a native job leave its code known: a directory to search only where it is the toolchain's
  IO.FS.withTempDir fun dir => do
    IO.FS.createDirAll (dir / "lib")
    let own := s!"{dir}/lib"
    let rows : Array (Bool × Array String × Option String) := #[
      (false, #["-L", own, "-fPIC", "-O3", "-DNDEBUG"], none), (false, #["-L" ++ own, "-I" ++ own], none),
      (false, #["-L", "/usr/lib"], some "-L/usr/lib"), (false, #["-I/usr/include"], some "-I/usr/include"),
      (true, #["-I", "/usr/include"], none), (true, #["-L", "/usr/lib"], some "-L/usr/lib"),
      (false, #["-O2", "-lm"], some "-lm"), (true, #["-include", "a.h"], some "-include"),
      (true, #["-std=c11", "-Wall", "-DA=1", "-march=native"], none), (false, #["-DA=1"], some "-DA=1"),
      (true, #["-Wa,-Ib"], some "-Wa,-Ib"), (true, #["-DA", "other.o"], some "other.o"),
      (true, #["-fplugin=a.so"], some "-fplugin=a.so"), (false, #["other.o"], some "other.o")]
    for (c, args, want) in rows do
      let got ← codeArg? dir c args
      check failures (got == want) s!"a native job's arguments {args} (C of no module: {c}): {want}, got {got}"
  expectRule failures "a truncated key record in the store" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    let name ← w.addEntry w.trace
    let some e := (← w.store.readEntry name).toOption | throw <| IO.userError "entry"
    let bytes ← IO.FS.readBinFile (w.store.casPath e.keys)
    IO.FS.writeBinFile (w.store.casPath e.keys) (bytes.extract 0 (bytes.size - 3))
    return w
  -- the same under its own name: what does not decode is no key record, whatever its SHA-256
  expectRule failures "a key record cut short before it was stored" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    let bytes := (keysOf w.trace).encode
    discard <| w.addEntry w.trace (keys? := some (bytes.extract 0 (bytes.size - 1)))
    return w
  expectRule failures "a key record of version 2" "version" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (keys? := some ((keysOf w.trace).encode.set! 4 2))
    return w
  expectRule failures "a question trace in the place of a key record" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (keys? := some w.trace.encode)
    return w
  -- an entry of another version than `entryVersion`: version 4, which names no key record, is refused
  expectRule failures "an entry of version 4" "version" fun dir => do
    let w ← mkWorld dir
    let name ← w.addEntry w.trace
    let some e := (← w.store.readEntry name).toOption | throw <| IO.userError "entry"
    let now := canonicalJson e.toJson
    let old := now.replace s!"\"v\":{entryVersion}" "\"v\":4"
    if old == now then throw <| IO.userError "the entry's version is not where the case changes it"
    let name2 ← w.store.putBytes old.toUTF8
    IO.FS.writeFile (w.store.idxPath (compileIdentity w.spec)) (canonicalJson (toJson #[name2]))
    return w
  -- An entry of an earlier version is refused (rule `version`), and the module compiles: version 8 has this version's
  -- keys, version 7 the same without `build`, and version 6 is older still. A Lake of version 8 or 7 stored no check of
  -- a program that the compile started from a file that it had written itself (`Contracts.entryVersion`).
  let olderEntry (v : Nat) (dir : FilePath) : IO World := do
    let w ← mkWorld dir
    let name ← w.addEntry w.trace
    let some e := (← w.store.readEntry name).toOption | throw <| IO.userError "entry"
    let now := canonicalJson e.toJson
    let old := now.replace s!"\"v\":{entryVersion}" s!"\"v\":{v}"
    let old := if v < 8 then old.replace s!"\"build\":{(optJson e.build).compress}," "" else old
    if old == now || (old.splitOn "\"build\"").length > 1 && v < 8 then
      throw <| IO.userError s!"not the keys of version {v}: {old}"
    let name2 ← w.store.putBytes old.toUTF8
    IO.FS.writeFile (w.store.idxPath (compileIdentity w.spec)) (canonicalJson (toJson #[name2]))
    return w
  expectRule failures "an entry of version 8" "version" (olderEntry 8)
  expectRule failures "an entry of version 7" "version" (olderEntry 7)
  expectRule failures "an entry of version 6" "version" (olderEntry 6)
  -- A set of checks of version 1, which a Lake before entry version 9 wrote, is refused (`readChecksVersion`), so
  -- `lake cache usage-record` makes no entry of it; one of this version is read
  check failures
    (((ReadCheck.fromJsonSet? (Json.mkObj [("v", toJson (1 : Nat)), ("checks", Json.arr #[])])) matches .error _) &&
      ((ReadCheck.fromJsonSet? (ReadCheck.toJsonSet #[])) matches .ok _))
    "a set of checks of version 1 is refused, and one of this version is read"
  expectRule failures "a key record that names another compile" "binding" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry {w.trace with identity := bytesOfHex (sha256Bytes "other".toUTF8).hex}
    return w
  expectRule failures "a key record of another runtime" "binding" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry {w.trace with runtimeDigest := some (bytesOfHex (sha256Bytes "other".toUTF8).hex)}
    return w
  -- PC17: the stored key record must vouch that its compile loaded nothing through the search path; the current setup's
  -- `importArtsComplete` never stands in for it
  expectRule failures "a key record without searchFree, the setup's flag on" "binding" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry {w.trace with searchFree := false}
    return {w with spec := {w.spec with setup := {w.spec.setup with importArtsComplete := true}}}
  expectRule failures "a runtime that could not be measured" "uncacheable:runtime" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    return {w with spec := {w.spec with runtimeDigest := none}}
  expectRule failures "a compile that ran out of heartbeats" "uncacheable:heartbeats" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry {w.trace with flags := #[(.heartbeats, "command 3")]}
    return w
  expectRule failures "the newest entry cannot be kept and an older one can" "keep" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (stamp := 1)
    discard <| w.addEntry {w.trace with flags := #[(.heartbeats, "command 3")]} (stamp := 2)
    return w
  expectRule failures "a compile whose imports the server loaded" "uncacheable:serverImports" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry {w.trace with flags := #[(.serverImports, "Elab.inServer")]}
    return w
  -- an answer changes only with a record of the closure or with its list: `A` had an entry in a compiler table
  let changed : Digest := ⟨1, 1⟩
  let tabled (c : Contrib) : Contrib := {c with tables := #[(.plain, changed)]}
  expectRule failures "a question whose answer changed" "question" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry (w.asking #[({kind := .tables, selector := .loaded}, changed)])
      (closure? := some (← w.past tabled).1)
    return w
  expectRule failures "a record that changed, and no question that reads the change" "keep" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (closure? := some (← w.past tabled).1)
    return w
  expectRule failures "a record that changed, whose old one is incomplete" "incomplete-closure" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (closure? := some (← w.past fun c => {c with complete := false}).1)
    return w
  expectRule failures "an entry whose closure's list is not in the store" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (closure? := some (sha256Bytes "never stored".toUTF8))
    return w
  expectRule failures "a record that changed, whose old bytes are not in the store" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    let (list, record) ← w.past tabled
    discard <| w.addEntry w.trace (closure? := some list)
    IO.FS.removeFile (w.store.casPath record)
    -- in a build that has not read them
    return {w with store := ← Store.ofDir w.store.root w.store.workspace (createsControl := true)}
  -- a plant (`lake usage replay --plant KIND`) drops its kind's questions from each candidate: the changed answer of
  -- that kind no longer counts, and a plant of another kind leaves it counting
  expectRule failures "a question whose answer changed, its kind planted" "keep"
      (plant := some fun t => {t with questions := t.questions.filter (·.1.kind != .tables)}) fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry (w.asking #[({kind := .tables, selector := .loaded}, changed)])
      (closure? := some (← w.past tabled).1)
    return w
  expectRule failures "a question whose answer changed, another kind planted" "question"
      (plant := some fun t => {t with questions := t.questions.filter (·.1.kind != .resolve)}) fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry (w.asking #[({kind := .tables, selector := .loaded}, changed)])
      (closure? := some (← w.past tabled).1)
    return w
  expectRule failures "a question whose answer holds" "keep" fun dir => do
    let w ← mkWorld dir
    let q : Question := {kind := .tables, selector := .loaded}
    discard <| w.addEntry (w.asking #[(q, ← w.answer q)])
    return w
  -- the githash pair (task 1.5): a compile that read the githash compiles when only COMPILE.json's githash changes,
  -- with the same compiler digest and identity; its twin that read no githash keeps
  expectRule failures "a githash reader, same githash" "keep" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry (w.asking #[({kind := .toolchainInfo}, ← w.answer {kind := .toolchainInfo})])
    return w
  expectRule failures "a githash reader, another githash" "question" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry (w.asking #[({kind := .toolchainInfo}, ← w.answer {kind := .toolchainInfo})])
    return {w with spec := {w.spec with toolchainGithash := "h"}}
  expectRule failures "its twin that read no githash, another githash" "keep" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace
    return {w with spec := {w.spec with toolchainGithash := "h"}}
  -- file checks (`ReadCheck`): re-observed before a keep, rooted at the workspace (`ws:`) and the toolchain (`tc:`)
  expectRule failures "an entry whose workspace file check holds" "keep" fun dir => do
    let w ← mkWorld dir
    let c ← checkedFile dir "ws" "data/in.txt" "input"
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[c]))
    return w
  expectRule failures "an entry whose workspace file changed" "io" fun dir => do
    let w ← mkWorld dir
    let c ← checkedFile dir "ws" "data/in.txt" "input"
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[c]))
    IO.FS.writeFile (dir / "data/in.txt") "inpuT"
    return w
  expectRule failures "an entry whose workspace file is gone" "io" fun dir => do
    let w ← mkWorld dir
    let c ← checkedFile dir "ws" "data/in.txt" "input"
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[c]))
    IO.FS.removeFile (dir / "data/in.txt")
    return w
  expectRule failures "an entry whose looked-up file now exists" "io" fun dir => do
    let w ← mkWorld dir
    let absent : ReadCheck := {path := "ws:opt.txt", op := "stat", expect := "absent"}
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[absent]))
    IO.FS.writeFile (dir / "opt.txt") ""
    return w
  expectRule failures "an entry whose toolchain file check holds" "keep" fun dir => do
    let w ← mkWorld dir
    let c ← checkedFile (dir / "toolchain") "tc" "lib/lean/Lake/Version.olean" "lake version"
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[c]))
    return w
  expectRule failures "an entry whose toolchain file changed" "io" fun dir => do
    let w ← mkWorld dir
    let c ← checkedFile (dir / "toolchain") "tc" "lib/lean/Lake/Version.olean" "lake version"
    discard <| w.addEntry w.trace (reads := some (← w.putChecks #[c]))
    IO.FS.writeFile (dir / "toolchain/lib/lean/Lake/Version.olean") "lake version 2"
    return w
  expectRule failures "the newest entry's file changed and an older one's checks hold" "keep" fun dir => do
    let w ← mkWorld dir
    let old ← checkedFile dir "ws" "a.txt" "a"
    discard <| w.addEntry w.trace (stamp := 1) (reads := some (← w.putChecks #[old]))
    let new ← checkedFile dir "ws" "b.txt" "b"
    discard <| w.addEntry w.trace (stamp := 2) (reads := some (← w.putChecks #[new]))
    IO.FS.writeFile (dir / "b.txt") "B"
    return w
  expectRule failures "an entry whose read checks are missing from the store" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (reads := some (sha256Bytes "never stored".toUTF8))
    return w
  -- version 1 is the one that a Lake before entry version 9 wrote (`readChecksVersion`)
  expectRule failures "an entry whose read checks are of another version" "store-unreadable" fun dir => do
    let w ← mkWorld dir
    discard <| w.addEntry w.trace (reads := some (← w.store.putBytes "{\"checks\":[],\"v\":1}".toUTF8))
    return w
  expectOneRead failures
  expectImage failures
  expectWorkspace failures
  expectBelow failures
  -- two entries of one identity: the newest that holds is kept, and no file of an older one is looked at; with none,
  -- the newest one's first failure is the reason
  let tables := ask {kind := .tables}
  let githash := ask {kind := .toolchainInfo}
  let damaged (t : Trace) : ByteArray := let b := (keysOf t).encode; b.extract 0 (b.size - 3)
  expectTwo failures "both hold" "keep newest, questions 1"
      "files [ws:new.txt], compared [newest applied]" fun dir => do
    let w ← mkWorld dir
    let t := w.asking #[(tables, ← w.answer tables)]
    let older ← w.addChecked t 1 "old.txt"
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt"}
  expectTwo failures "the newest changed" "keep older, questions 1"
      "files [ws:old.txt], compared [newest applied, older applied]" fun dir => do
    let w ← mkWorld dir
    let older ← w.addChecked (w.asking #[(githash, ← w.answer githash)]) 1 "old.txt"
    let newest ← w.addChecked (w.asking #[(tables, changed)]) 2 "new.txt" (some (← w.past tabled).1)
    return {world := w, older, newest}
  expectTwo failures "the newest unreadable" "keep older, questions 1"
      "files [ws:old.txt], compared [older applied]" fun dir => do
    let w ← mkWorld dir
    let t := w.asking #[(tables, ← w.answer tables)]
    let older ← w.addChecked t 1 "old.txt"
    return {world := w, older, newest := ← w.addEntry t (stamp := 2) (some (damaged t))}
  expectTwo failures "both changed" "compile question tables, questions 2"
      "files [], compared [newest applied, older applied]" fun dir => do
    let w ← mkWorld dir
    let was := (← w.past tabled).1
    let older ← w.addChecked (w.asking #[(tables, changed)]) 1 "old.txt" (some was)
    let t := w.asking #[(tables, changed), (githash, ← w.answer githash)]
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt" (some was)}
  expectTwo failures "the newest unreadable, the older changed" "compile store-unreadable -, questions 0"
      "files [], compared [older applied]" fun dir => do
    let w ← mkWorld dir
    let t := w.asking #[(tables, changed)]
    let older ← w.addChecked t 1 "old.txt" (some (← w.past tabled).1)
    return {world := w, older, newest := ← w.addEntry t (stamp := 2) (some (damaged t))}
  expectTwo failures "the newest changed, the older unreadable" "compile question tables, questions 1"
      "files [], compared [newest applied]" fun dir => do
    let w ← mkWorld dir
    let t := w.asking #[(tables, changed)]
    let older ← w.addEntry t (stamp := 1) (some (damaged t))
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt" (some (← w.past tabled).1)}
  expectTwo failures "the older damaged" "keep newest, questions 1"
      "files [ws:new.txt], compared [newest applied]" fun dir => do
    let w ← mkWorld dir
    let t := w.asking #[(tables, ← w.answer tables)]
    let older ← w.addEntry t (stamp := 1) (some (damaged t))
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt"}
  expectTwo failures "apart only by a file check, the newest's file changed" "keep older, questions 1"
      "files [ws:new.txt, ws:old.txt], compared [newest applied, older applied]" fun dir => do
    let w ← mkWorld dir
    let t := w.asking #[(tables, ← w.answer tables)]
    let older ← w.addChecked t 1 "old.txt"
    let newest ← w.addChecked t 2 "new.txt"
    IO.FS.writeFile (dir / "new.txt") "NEW"
    return {world := w, older, newest}
  expectTwo failures "the newest ran out of heartbeats" "keep older, questions 1"
      "files [ws:old.txt], compared [older applied]" fun dir => do
    let w ← mkWorld dir
    let older ← w.addChecked (w.asking #[(tables, ← w.answer tables)]) 1 "old.txt"
    let t := {w.asking #[(githash, ← w.answer githash)] with flags := #[(.heartbeats, "command 3")]}
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt"}
  -- `W` is declared nowhere now; `X` is declared for the kernel by `A` and only as compiled code by `B`
  let absent := ask {kind := .const, names := #[`W], field := .exact}
  let ambiguous := ask {kind := .resolve, names := #[`X]}
  let conflicts := ask {kind := .importConflicts}
  let row (name : Name) (kinds : UInt8) : ConstRow :=
    { view := .plain, name, kinds, semantic := ⟨7, 7⟩, exact := ⟨7, 7⟩, value := ⟨7, 7⟩, sig := ⟨7, 7⟩
      merge? := if kinds &&& 1 != 0 then some {} else none }
  let declaring (kinds : UInt8) (c : Contrib) : Contrib :=
    {c with consts := #[row `X kinds]}
  -- a name that one module declares for the kernel and another only as compiled code: the digest names one of the two,
  -- and the reader may have read the other. While neither changed, the reader reads what it read
  let ambiguousWorld (dir : FilePath) : IO World := do (← mkWorld dir (declaring 1)).addImport `B (declaring 2)
  expectTwo failures "an ambiguous declarer and nothing changed" "keep newest, questions 1"
      "files [ws:new.txt], compared [newest applied]" fun dir => do
    let w ← ambiguousWorld dir
    let t := w.asking #[(ambiguous, ← w.answer ambiguous)]
    let older ← w.addChecked t 1 "old.txt"
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt"}
  expectTwo failures "an ambiguous declarer that came" "compile question resolve X, questions 1"
      "files [], compared [newest applied, older applied]" fun dir => do
    let w ← ambiguousWorld dir
    let t := w.asking #[(ambiguous, ← w.answer ambiguous)]
    let (was, _) ← w.past id (m := `B)
    let older ← w.addChecked t 1 "old.txt" (some was)
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt" (some was)}
  expectTwo failures "a changed answer before `importConflicts`" "compile question const W exact, questions 2"
      "files [], compared [newest applied, older applied]" fun dir => do
    let w ← mkWorld dir
    let (was, _) ← w.past fun c => {c with consts := #[row `W 1]}
    let older ← w.addChecked (w.asking #[(absent, changed)]) 1 "old.txt" (some was)
    let t := w.asking #[(absent, changed), (conflicts, ← w.answer conflicts)]
    return {world := w, older, newest := ← w.addChecked t 2 "new.txt" (some was)}
  -- `B` declares `Y` no more, so the one question that reads it moves, and the other two are taken as unchanged
  let declares (name : Name) (c : Contrib) : Contrib := {c with consts := #[row name 1]}
  let y := ask {kind := .const, names := #[`Y], field := .exact}
  let x := ask {kind := .resolve, names := #[`X]}
  -- what a decision that throws says, or its verdict
  let said (t : Two) (delta : DeltaOpts) : IO String := do
    match ← (t.decide (delta? := some delta)).toBaseIO with
    | .ok got => return got.verdict
    | .error e => return toString e
  let refusal (q : String) : String :=
    s!"LAKE_USAGE_DELTA_CHECK: M: the comparison takes the answer to {q} as unchanged"
  -- the same world in a later build, which has read nothing yet
  let later (t : Two) (w : World) : IO Two := do
    return {t with world := {w with store := ← Store.ofDir w.store.root w.store.workspace (createsControl := true)}}
  IO.FS.withTempDir fun dir => do
    let w ← (← mkWorld dir (declares `X)).addImport `B (declares `Y)
    let entry ← w.addEntry (w.asking #[(y, ← w.answer y), (x, ← w.answer x), (tables, ← w.answer tables)])
    let before : Two := {world := w, older := entry, newest := entry}
    let kept ← before.decide
    check failures (kept.verdict == "keep newest, questions 3" && kept.out.judged == #[(entry, "applied")] &&
        kept.out.evaluated == 0 && kept.out.assumed == 3)
      s!"before the edit: keep newest, 3 answers taken, got {kept.verdict}, {kept.out.assumed}, {kept.out.judged}"
    let after ← later before (← w.setRecord `B id)
    let got ← after.decide
    check failures (got.verdict == "compile question const Y exact, questions 3")
      s!"a declaration dropped: compile for Y, got {got.verdict}"
    check failures (got.out.judged == #[(entry, "applied")] && got.out.evaluated == 0)
      s!"a declaration dropped: no question answered, got {got.out.evaluated}, {got.out.judged}"
    after.expectChecked failures "a declaration dropped" "compile question const Y exact, questions 3"
    -- only the check counts an answer as checked, so a run in which it did not run cannot pass for one in which it did
    let checked ← after.decide (delta? := some {check := true})
    check failures (checked.out.checked == 2 && got.out.checked == 0)
      s!"a declaration dropped: the check compares the 2 answers taken, and a decision without it none, got \
        {checked.out.checked} and {got.out.checked}"
    -- the check's control: with the dropped declaration missed, the comparison keeps and full answers do not
    let missed ← after.decide (delta? := some {plant := .missedDeletion})
    check failures (missed.verdict == "keep newest, questions 3")
      s!"a declaration dropped, and missed: the planted comparison keeps, got {missed.verdict}"
    let caught ← said after {plant := .missedDeletion, check := true}
    check failures (caught.startsWith (refusal "const Y exact"))
      s!"a declaration dropped, and missed: the check refuses it, got {caught}"
    -- the control of a suite that runs with the check: every answer taken as unchanged
    let blind ← after.decide (delta? := some {plant := .blind})
    check failures (blind.verdict == "keep newest, questions 3" && blind.out.evaluated == 0)
      s!"every answer taken: the planted comparison keeps with none answered, got {blind.verdict}, \
        {blind.out.evaluated}"
    let caught ← said after {plant := .blind, check := true}
    check failures (caught.startsWith (refusal "const Y exact"))
      s!"every answer taken: the check refuses it, got {caught}"
  -- a wrong answer beside one that changed: `B` changes `Y`, which is asked first, and `A` drops `X`. The verdict is
  -- the same with the drop missed, so only the comparison of the answers sees it
  IO.FS.withTempDir fun dir => do
    let w ← (← (← mkWorld dir).setRecord `A (declares `X)).addImport `B (declares `Y)
    let x := ask {kind := .const, names := #[`X], field := .exact}
    let entry ← w.addEntry (w.asking #[(y, ← w.answer y), (x, ← w.answer x)])
    let w ← w.setRecord `B fun c => {c with consts := #[{row `Y 1 with exact := ⟨8, 8⟩}]}
    let after ← later {world := w, older := entry, newest := entry} (← w.setRecord `A id)
    let want := "compile question const Y exact, questions 2"
    let got ← after.decide
    check failures (got.verdict == want && got.out.judged == #[(entry, "applied")] && got.out.assumed == 0)
      s!"a changed declaration and a dropped one: {want}, none taken, got {got.verdict}, {got.out.assumed}, \
        {got.out.judged}"
    after.expectChecked failures "a changed declaration and a dropped one" want
    let missed ← after.decide (delta? := some {plant := .missedDeletion})
    check failures (missed.verdict == want) s!"the drop missed beside a change: {want}, got {missed.verdict}"
    let caught ← said after {plant := .missedDeletion, check := true}
    check failures (caught.startsWith (refusal "const X exact"))
      s!"the drop missed beside a change: the check refuses the answer, got {caught}"
  -- `A` gains an import line, so `B` joins the closure in front of it; `M` and its imports are as they were. An entry
  -- that did not ask for `Y`, which `B` declares, is kept; one that found it absent compiles
  for (what, asks, want) in #[
      ("a name nobody asked for", #[x], "keep newest, questions 1"),
      ("a name found absent", #[y, x], "compile question const Y exact, questions 2")] do
    IO.FS.withTempDir fun dir => do
      let w ← (← mkWorld dir (declares `X)).setRecord `B (declares `Y)
      let w ← w.setRecord `A (declares `X)
      let entry ← w.addEntry (w.asking (← asks.mapM fun q => return (q, ← w.answer q)))
      let after ← later {world := w, older := entry, newest := entry}
        (← w.setRecord `A fun c => {declares `X c with imports := #[{module := `B}]})
      let got ← after.decide
      check failures (got.verdict == want && got.out.judged == #[(entry, "applied:0:1:0")] && got.out.evaluated == 0)
        s!"a module joins with {what}: {want}, none answered, got {got.verdict}, {got.out.evaluated}, {got.out.judged}"
      after.expectChecked failures s!"a module joins with {what}" want
      if asks.contains y then
        let caught ← said after {plant := .droppedAbsent, check := true}
        check failures (caught.startsWith (refusal "const Y exact"))
          s!"the joined module's name missed: the check refuses the keep, got {caught}"
  -- the index keeps the newest `indexSize` entries, newest first
  IO.FS.withTempDir fun dir => do
    let w ← mkWorld dir
    let mut names := #[]
    for i in [0:indexSize + 1] do
      names := names.push (← w.addEntry w.trace (stamp := i))
    match ← w.store.lookup (compileIdentity w.spec) with
    | .ok found =>
      check failures (found == (names.reverse.extract 0 indexSize))
        s!"the index holds the {indexSize} newest entries, newest first"
    | .error e => check failures false s!"the index reads: {e}"
    -- a blob whose bytes are not its name's SHA-256 does not read
    let h ← w.store.putBytes "blob".toUTF8
    IO.FS.writeBinFile (w.store.casPath h) "bolb".toUTF8
    check failures ((← w.store.readBlob h) matches .error _) "a blob with other bytes does not read"
  -- where a toolchain module's files are is checked by the first decision of a build that needs it and holds for the
  -- build's later ones (`Memo.bound`; a store's memo is one build's), but only for the files that decision checked
  IO.FS.withTempDir fun dir => do
    let root := dir / "toolchain"
    let olean := "Tc.X olean".toUTF8
    let c : Contrib := {
      module := `Tc.X, isModule := false, isPrelude := true, complete := true, imports := #[]
      outputs := #[("olean", sha256 olean)] }
    let bytes := (c.withViews #[.plain]).encode
    admittedToolchain root #[("lib/lean/Tc/X.olean", olean), ("lib/lean/Tc/X.qcontrib", bytes),
      ("lib/lean/Tc/Y.olean", "Tc.Y olean".toUTF8)]
    let workspaceSpec := specOf dir (sha256Bytes bytes) #[{module := `Tc.X}]
    let specWith (olean : FilePath) : CompileSpec :=
      let arts : ImportArtifacts :=
        {toArrays := #[#[olean]], contrib? := some ("Tc" / "X.qcontrib"), origin? := some .toolchain}
      { workspaceSpec with
        setup := {name := `M, importArts := ({} : NameMap ImportArtifacts).insert `Tc.X arts}
        contribDigests := ({} : NameMap Sha256).insert `Tc.X (sha256Bytes bytes) }
    let spec := specWith ("Tc" / "X.olean")
    let w : World := {dir, spec, store := ← Store.ofDir (dir / "store") dir (createsControl := true)}
    discard <| w.addEntry w.trace
    let adm := Admission.ofStart (← Lean.Toolchain.admitPinned root (dir / "verified") IO.Process.output)
    let expect (what : String) (spec : CompileSpec) (store : Store) (why? : Option String) : IO Unit := do
      let (v, _) ← decide adm spec store
      let ok := match v, why? with
        | .keep _, none => true
        | .compile r, some why => r.rule.label == "binding" && r.provider? == some `Tc.X && (r.render.splitOn why).length > 1
        | _, _ => false
      let got := match v with
        | .keep _ => "keep"
        | .compile r => r.render
      check failures ok s!"{what}; got {got}"
    expect "a toolchain module's files are its own: keep" spec w.store none
    expect "a setup that names another file for a part of a toolchain module this build checked: binding"
      (specWith ("Tc" / "Y.olean")) w.store (some "is not its own file in the toolchain")
    let tc := root / "lib" / "lean" / "Tc"
    IO.FS.rename tc (dir / "outside")
    discard <| IO.Process.run {cmd := "ln", args := #["-s", (dir / "outside").toString, tc.toString]}
    expect "its directory links outside the toolchain, after this build checked it: keep" spec w.store none
    expect "its directory links outside the toolchain, in a build that has not checked it: binding" spec
      (← Store.ofDir w.store.root w.store.workspace (createsControl := true)) (some "outside the admitted toolchain")
  -- a held import's typed outcome, with `A.olean` not on disk: the decision reads no file of a held
  -- part, so a mutant that took `unavailable` for a part on disk gives `binding` instead of `held-records`
  let aOlean := sha256Bytes "A olean".toUTF8
  let olean (h : HeldPart) : String → Option HeldPart := fun p => if p == "olean" then some h else none
  expectHeld failures "a held part with no evidence" "held-records" (olean (.unavailable "no record"))
  expectHeld failures "a held part whose evidence conflicts" "binding" (olean (.conflict "selected twice"))
  expectHeld failures "a held part with its producer's digest" "keep" (olean (.service aOlean 7))
  expectHeld failures "a held part with another digest" "binding" (olean (.service (sha256Bytes "other".toUTF8) 5))
  expectHeld failures "a held record with no evidence" "held-records" (fun _ => none) (some fun _ => .unavailable "no record")
  let held := olean (.service aOlean 7)
  expectHeld failures "a held record that is its producer's" "keep" held (some (.service · 1))
  expectHeld failures "a held record with other bytes than its producer's" "binding" held (some fun _ => .service aOlean 7)
  expectHeld failures "a held record that is not at its path" "held-records" held (some (.service · 1)) IO.FS.removeFile
  expectHeld failures "a held record that is no record any more" "binding" held (some (.service · 1)) (IO.FS.writeFile · "x")
  expectHeld failures "a record on disk that is not at its path" "binding" held none IO.FS.removeFile
  -- a plugin's or dynlib's record output is its shared library, not whichever output comes first
  let digest (c : Char) (size : Nat) := s!"{"".pushn c 64}/{size}"
  let output (d : String) := Json.mkObj [("executable", false), ("digest", d)]
  let record := Json.mkObj [("action", digest 'a' 0),
    ("outputs", Json.mkObj [("o", output (digest '1' 1)), ("so", output (digest '2' 2))])]
  match fromJson? (α := RemoteExec.Record) record with
  | .ok r => check failures ((sharedLibOutput? r).map (toString ·.digest) == some (digest '2' 2)) "a record's shared library output"
  | .error e => check failures false s!"the record with `o` and `so` decodes: {e}"
  -- a by-name setup (`toolchainByName`) lists the workspace's modules only. The decision fills in the toolchain modules
  -- (`CompileSpec.withToolchainEntries`) and must decide as over the long setup that names them, keep for keep and rule
  -- for rule. `M` imports `A` and `Tc.Y`; `A`'s record imports `Tc.X`; `Tc.Y`'s record imports `Tc.Z`: a toolchain module
  -- reached through a workspace record, one the compile imports, and one only another toolchain module imports.
  IO.FS.withTempDir fun dir => do
    let root := dir / "toolchain"
    let w ← mkWorld dir (fun c => {c with imports := #[{module := `Tc.X}]})
      (imports := #[{module := `A}, {module := `Tc.Y}])
    let tcRecord (m : Name) (imports : Array Import) : ByteArray × ByteArray :=
      let olean := s!"{m} olean".toUTF8
      let c : Contrib := {
        module := m, isModule := false, isPrelude := true, complete := true, imports,
        outputs := #[("olean", sha256 olean)]}
      (olean, (c.withViews #[.plain]).encode)
    let tc : Array (Name × Array Import) := #[(`Tc.X, #[]), (`Tc.Y, #[{module := `Tc.Z}]), (`Tc.Z, #[])]
    -- a toolchain module that imports `Tc.Gone`, which the manifest does not list; no setup above reaches it
    let (olean, record) := tcRecord `Tc.V #[{module := `Tc.Gone}]
    let mut files := #[(s!"lib/lean/{(libRelPath `Tc.V "olean").toString}", olean),
      (s!"lib/lean/{(libRelPath `Tc.V "qcontrib").toString}", record)]
    let mut long := w.spec.setup.importArts
    let mut digests := w.spec.contribDigests
    for (m, imports) in tc do
      let (olean, record) := tcRecord m imports
      files := files ++ #[(s!"lib/lean/{(libRelPath m "olean").toString}", olean),
        (s!"lib/lean/{(libRelPath m "qcontrib").toString}", record)]
      long := long.insert m
        {toArrays := #[#[libRelPath m "olean"]], contrib? := some (libRelPath m "qcontrib"), origin? := some .toolchain}
      digests := digests.insert m (sha256Bytes record)
    admittedToolchain root files
    let longSpec := {w.spec with
      setup := {w.spec.setup with importArts := long, importArtsComplete := true}, contribDigests := digests}
    let byName := {w.spec with setup := {w.spec.setup with importArtsComplete := true, toolchainByName? := some true}}
    let wl : World := {w with spec := longSpec}
    let adm := Admission.ofStart (← Lean.Toolchain.admitPinned root (dir / "verified") IO.Process.output)
    let fresh : IO Store := Store.ofDir w.store.root w.store.workspace (createsControl := true)
    -- the fill gives the long setup's entries and producer digests, and leaves a setup that is not by name as it is
    let .ok a := Admission.check adm byName.toolchainRoot | throw <| IO.userError "the fixture's toolchain is not admitted"
    let filled ← do
      let s ← fresh
      byName.withToolchainEntries s.memo a.root a.exact? (contribSource byName s (← IO.mkRef none))
    let arts (s : CompileSpec) := s.setup.importArts.toList.map fun (n, x) => (n, toJson x)
    let shas (s : CompileSpec) := s.contribDigests.toList.map fun (n, d) => (n, d.hex)
    check failures (arts filled == arts longSpec && shas filled == shas longSpec)
      s!"by name: the fill names the long setup's {long.size} modules and producer digests, got {filled.setup.importArts.size}"
    -- one build's later fills, which take the entries that the build has (`Memo.toolchainEntries`)
    do
      let s ← fresh
      let failure ← IO.mkRef none
      let source := contribSource byName s failure
      let fill (spec : CompileSpec) (contrib : ContribSource := source) :=
        spec.withToolchainEntries s.memo a.root a.exact? contrib
      let first ← fill {byName with imports := #[{module := `A}]}
      let reached := first.setup.importArts.toList.map (·.1)  -- in the map's own order, which is no order of names
      check failures (reached.length == 2 && reached.contains `A && reached.contains `Tc.X)
        s!"by name, one build: the first fill has only what it reaches, got {reached}"
      let second ← fill byName
      check failures (arts second == arts longSpec && shas second == shas longSpec)
        "by name, one build: a fill that reaches more after one that reached less gives the long setup's entries"
      let again ← fill {byName with imports := #[{module := `A}]}
      check failures (arts again == arts longSpec && shas again == shas longSpec)
        "by name, one build: a fill that reaches less after one that reached more"
      -- a module that the setup lists keeps its entry there, though the build has one of that name from the toolchain
      let ownArts : ImportArtifacts :=
        {toArrays := #[#[dir / "own.olean"]], contrib? := some (dir / "own.qcontrib"), origin? := some .workspace}
      let listing (m : Name) (spec : CompileSpec) : CompileSpec := {spec with
        setup := {spec.setup with importArts := spec.setup.importArts.insert m ownArts}
        contribDigests := spec.contribDigests.insert m (sha256Bytes "own".toUTF8)}
      let own (m : Name) : ContribSource := fun n => if n != m then source n else do
        let loaded ← source `A
        return {loaded with head := {loaded.head with module := m, imports := #[]}}
      let ownEntry (m : Name) (s : CompileSpec) : Bool :=
        (s.setup.importArts.find? m).any (·.origin? == some .workspace) &&
          s.contribDigests.find? m == some (sha256Bytes "own".toUTF8)
      let listed ← fill (listing `Tc.Z byName) (own `Tc.Z)
      check failures (ownEntry `Tc.Z listed && listed.setup.importArts.contains `Tc.Y)
        "by name, one build: a module that the setup lists keeps the setup's entry and digest"
      -- a name that the toolchain has no module for is left out, also when the build has other entries already
      let without ← fill {byName with imports := byName.imports.push {module := `Tc.None}}
      check failures (arts without == arts longSpec && shas without == shas longSpec)
        "by name, one build: a name that the toolchain has no module for is left out"
      -- a toolchain module that cannot be taken, for its record is there and the manifest does not list it: below
      -- a name that the setup lists it is not needed, else it refuses, whichever comes first
      let (goneOlean, goneRecord) := tcRecord `Tc.Gone #[]
      let gone (ext : String) : FilePath := root / "lib" / "lean" / libRelPath `Tc.Gone ext
      IO.FS.writeBinFile (gone "olean") goneOlean
      IO.FS.writeBinFile (gone "qcontrib") goneRecord
      let reaching := {byName with imports := byName.imports.push {module := `Tc.V}}
      for _ in [0:2] do
        let got ← (fill (listing `Tc.Gone reaching) (own `Tc.Gone)).toBaseIO
        check failures (match got with
          | .ok s => ownEntry `Tc.Gone s && s.setup.importArts.contains `Tc.V && s.setup.importArts.contains `Tc.Z
          | .error _ => false) "by name, one build: a listed module stands for one that the manifest does not list"
        let refused ← (fill reaching).toBaseIO
        check failures (match refused with | .error e => ((toString e).splitOn "Tc.Gone").length > 1 | .ok _ => false)
          "by name, one build: without it the fill refuses and names the module"
      IO.FS.removeFile (gone "olean")
      IO.FS.removeFile (gone "qcontrib")
    let same ← do
      let s ← fresh
      longSpec.withToolchainEntries s.memo a.root a.exact? (contribSource longSpec s (← IO.mkRef none))
    check failures (arts same == arts longSpec && shas same == shas longSpec) "by name: a long setup is left as it is"
    -- a workspace module that a listed module takes in only privately (`P`): a `module` root does not load it, so a
    -- by-name setup does not list it, and the toolchain has no such module. The fill leaves it out (before, it took `P`
    -- for a toolchain module the manifest does not bind and threw, so the decision ended without a verdict), and the
    -- closure walk of the `module` root does not ask for it
    IO.FS.withTempDir fun dir2 => do
      let wp ← mkWorld dir2 (fun c => {c with isModule := true, imports := #[{module := `P, isExported := false}]})
      let ps : CompileSpec := {wp.spec with
        isModule := true
        setup := {wp.spec.setup with isModule := true, importArtsComplete := true, toolchainByName? := some true}}
      let adm2 := Admission.ofStart (← Lean.Toolchain.admitPinned (dir2 / "toolchain") (dir2 / "verified") IO.Process.output)
      let .ok a2 := Admission.check adm2 ps.toolchainRoot
        | throw <| IO.userError "the private-import fixture's toolchain is not admitted"
      let s ← Store.ofDir wp.store.root wp.store.workspace (createsControl := true)
      match ← (ps.withToolchainEntries s.memo a2.root a2.exact? (contribSource ps s (← IO.mkRef none))).toBaseIO with
      | .ok f =>
        check failures (!f.setup.importArts.contains `P && f.setup.importArts.contains `A)
          s!"by name: a workspace module a listed one imports privately is left out of the fill, got {f.setup.importArts.toList.map (·.1)}"
        let c ← (Closure.ofSetup f.setup (contribSource f s (← IO.mkRef none)) f.imports f.isModule).toBaseIO
        let asksP := match c with
          | .ok _ => false
          | .error e => ((toString e).splitOn "names no P,").length > 1
        check failures (!asksP) "by name: the closure walk of the `module` root does not ask for the private import"
      | .error e =>
        check failures false s!"by name: a workspace module a listed one imports privately is taken for a toolchain module: {e}"
    -- control: the rows below are no test of the fill if the by-name setup decides without it
    let bare ← (Closure.ofSetup byName.setup (contribSource byName (← fresh) (← IO.mkRef none)) byName.imports
      byName.isModule).toBaseIO
    check failures (bare matches .error _) "by name, control: the closure walk alone refuses the by-name setup"
    -- the same entries decided over the long setup and over the by-name one, each by a build of its own
    let both (store : FilePath) (what want : String) : IO Unit := do
      let (vl, _) ← decide adm longSpec (← Store.ofDir store w.store.workspace (createsControl := true))
      let (vb, db) ← decide adm byName (← Store.ofDir store w.store.workspace (createsControl := true))
      let render (v : Verdict) := match v with | .keep _ => "keep" | .compile r => r.render
      check failures (ruleOf vl == want && sameVerdict vl vb && db.identity == some (compileIdentity byName))
        s!"by name, {what}: {want} over both setups, got {render vl} over the long one and {render vb} by name"
    -- `A`'s record before an edit that added a compiler table, its import of `Tc.X` kept
    let wasTabled (c : Contrib) : Contrib := tabled {c with imports := #[{module := `Tc.X}]}
    let asked := wl.asking #[({kind := .tables, selector := .loaded}, changed)]
    discard <| wl.addEntry wl.trace
    both wl.store.root "an entry whose compile asked nothing" "keep"
    discard <| wl.addEntry asked (stamp := 1) (closure? := some (← wl.past wasTabled).1)
    both wl.store.root "the newest entry's answer changed, an older one's holds" "keep"
    let wq : World := {wl with store := ← Store.ofDir (dir / "store2") dir (createsControl := true)}
    discard <| wq.addEntry asked (closure? := some (← wq.past wasTabled).1)
    both wq.store.root "a question whose answer changed" "question"
    -- a toolchain module the toolchain does not have: the long setup names no entry, the fill finds no `.olean`. The
    -- import is part of the identity (`identityJson`), so no entry has the identity of these specs and the decision
    -- would stop at `no-entry` before the fill; the decisions take the entries of `M` stored above (`entries?`)
    let missing (s : CompileSpec) := {s with imports := s.imports.push {module := `Tc.W}}
    let stored ← match ← (← fresh).lookup (compileIdentity longSpec) with
      | .ok names => pure names
      | .error e => throw <| IO.userError s!"the fixture's store cannot be read: {e}"
    check failures (!stored.isEmpty) "by name, control: the store holds entries of M for the row below"
    let (vl, _) ← decide adm (missing longSpec) (← fresh) (entries? := some stored)
    let (vb, _) ← decide adm (missing byName) (← fresh) (entries? := some stored)
    let names (v : Verdict) := match v with | .compile r => (r.render.splitOn "Tc.W").length > 1 | .keep _ => false
    check failures (ruleOf vl == "binding" && ruleOf vb == "binding" && names vb)
      s!"by name: an import the toolchain does not have refuses (binding, naming it), got {ruleOf vl} and {ruleOf vb}"
  let fs ← failures.get
  if fs.isEmpty then
    IO.println "usageAnswer decide: all checks passed"
    return 0
  IO.println s!"usageAnswer decide: {fs.size} checks failed"
  return 1
