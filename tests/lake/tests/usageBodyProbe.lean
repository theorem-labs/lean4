module
import all Lake.Build.UsageCutoff
import all Lake.Build.Run
import Lake.Build.Index
import Lake.Build.UsagePack
import Lake.Load.Workspace
import Lean.Util.ModuleUsage
import Lean.Setup
import Lean.Elab.SyntheticMVars
import Lean.ResolveName
import Lean.Util.FindExpr
import Lean.Util.Path
import Lean.Structure
import Lean.ProjFns
import Lean.AuxRecursor
import Lean.PrivateName
import Lean.AddDecl
import Lean.ImportingFlag
-- `lean --run` interprets only code whose IR it loaded: that of the rest of Lake, which the probes call
meta import Lake
/-!
The probes of the tests of a binding's body (`Lake.UsageImport.body`), one subcommand each: `access`
(`usageBodyAccess`), `samebinding` (`usageBodyChanged`), `promoted` (`usageBodyPromoted`) and `verdict`
(`usageBodyVerdict`). A probe works in a directory of its name under the current one and prints `ok` last when all its
cases hold. The interpreter runs only the code of the modules this file imports with `import all`; it calls the rest of
Lake natively, from the library of the Lake under test, which `lake_plugin` (tests/common.sh) loads.
-/
open Lean Lake System ModuleUsage

/-! ## Shared by the probes -/

/-- A digest for the fixtures. -/
def dg (a b : Nat) : Digest := ⟨a.toUInt64, b.toUInt64⟩

def logText (log : Lake.Log) : String :=
  "; ".intercalate (log.entries.map (·.toString) |>.toList)

/-- Whether `s` contains `t`. -/
def hasSub (s t : String) : Bool := (s.splitOn t).length > 1

/-- Runs `x` as one action in a new production build context of `ws`. -/
def runJob {α : Type} (ws : Workspace) (x : JobM α) : IO (Lake.EResult Lake.Log.Pos JobState α) := do
  let ctx ← mkBuildContext ws {} (← mkJobQueue)
  let run : BaseIO (Lake.EResult Lake.Log.Pos JobState α) := x.run.run'.run ctx |>.run {}
  return ← run

/-- `runJob ws x`: `none` if `x` ends with nothing logged, else what it logged. -/
def runQuiet (ws : Workspace) (x : JobM Unit) : IO (Option String) := do
  match ← runJob ws x with
  | .ok _ s => return if s.log.entries.isEmpty then none else some (logText s.log)
  | .error _ s => return some (logText s.log)

/-- Fails the probe with `msg` unless `ok`. -/
def expect (ok : Bool) (msg : String) : JobM Unit :=
  unless ok do error s!"failed: {msg}"

/-- Whether `a` and `b` are the same body, their tables forced. -/
def sameBody (a b : UsageImportBody) : Bool :=
  a.own.toList == b.own.toList && a.provides == b.provides && a.indirect == b.indirect &&
    a.specKeys == b.specKeys && a.providedIds.get == b.providedIds.get &&
    a.indirectIds.get == b.indirectIds.get && a.kernelLows.get == b.kernelLows.get

/-- Whether `a` and `b` have the same head, the fields of a binding that are not its body. -/
def sameHead (a b : UsageImport) : Bool :=
  a.moduleDigest == b.moduleDigest && a.closure == b.closure && a.importedClosures == b.importedClosures &&
    a.providesDigest == b.providesDigest

/-- The fields of an importer of module `m` (`UsageSidecar.importerJson`'s layout): the same head for every `v`, and a
body of `v`'s own names and digests, with every list nonempty and `k` constants of `m`'s own. -/
def importerFields (m : Name) (v : Nat) (k := 3) : List (String × Json) :=
  let n (s : String) (i : Nat) : Name := m.str s!"{s}{v}_{i}"
  let names (ns : Array Name) : Json := .arr (ns.map nameToJson)
  let own := (Array.range k).map (n "own")
  [("closure", toJson (dg 0 1)),
   ("importedClosures", .arr #[.arr #[nameToJson `B, toJson (dg 0 2)]]),
   ("indirect", names #[n "ind" 0, n "ind" 1]),
   ("moduleDigest", toJson (dg 0 3)),
   ("own", .arr ((Array.range k).map fun i => .arr #[nameToJson (n "own" i), toJson (dg (v + 1) i)])),
   ("provides", .arr #[names own, names #[n "exp" 0, n "exp" 1]]),
   ("providesDigest", toJson (dg 0 4)),
   ("specKeys", .arr #[.arr #[toJson (dg (v + 1) 9), nameToJson (n "spec" 0)]])]

/-- The bytes of a key (`Module.writeUsekey`'s layout) of format version `version` whose importer is `importer`, which
records `olean` as the digest of its module's `.olean`, with the fields `extra` too. -/
def keyBytes (importer : Json) (olean := dg 8 0) (version := usekeyVersion) (extra : List (String × Json) := []) :
    ByteArray :=
  (Json.mkObj ([("version", toJson version), ("usage", toJson (dg 5 0)), ("local", toJson "0000000000000000"),
    ("olean", toJson olean), ("modsys", toJson (dg 6 0)), ("closure", toJson (dg 7 0)), ("extra", .arr #[]),
    ("importer", importer)] ++ extra)).compress.toUTF8

/-- The reference: `fromJson?` of the importer in the record `bytes`, a key's `importer` or a module-system `.usage`. -/
def referenceOf (modsys : Bool) (bytes : ByteArray) : Except String UsageImport := do
  let some text := String.fromUTF8? bytes | throw "not UTF-8"
  let j ← Json.parse text
  let imp ← if modsys then pure j else j.getObjVal? "importer"
  fromJson? imp

/-- A workspace in `dir` of the configuration `lakefile`, loaded as Lake loads a workspace's root
(`loadWorkspaceRoot`), with the build service `remoteExec?`. -/
def loadProbeWorkspace (dir : FilePath) (lakefile := "name = \"probe\"\n")
    (remoteExec? : Option RemoteExecConfig := none) : IO Workspace := do
  IO.FS.createDirAll dir
  IO.FS.writeFile (dir / "lakefile.toml") lakefile
  let (elan?, lean?, lake?) ← findInstall?
  let some lean := lean? | throw <| IO.userError "failed: no Lean installation found"
  let some lake := lake? | throw <| IO.userError "failed: no Lake installation found"
  let env ← match ← (Lake.Env.compute lake lean elan?).toBaseIO with
    | .ok env => pure env
    | .error e => throw <| IO.userError s!"failed: {e}"
  let some ws ← (loadWorkspaceRoot { lakeEnv := { env with remoteExec? }, wsDir := dir }).toBaseIO
    | throw <| IO.userError "failed: the probe workspace did not load"
  return ws

/-!
## `access`: no reader can read a body field without the accessor

A binding (`UsageImport`) holds its head and `deferred`, where it finds its body (`UsageImportDeferred`: the body
itself, or the key's path and digest), from which only `UsageImport.body` gives the body (`UsageImportBody`), in `JobM`,
failing if the body does not parse. Each case below holds:

1. No body field elaborates on a binding: `fun (imp : Lake.UsageImport) => imp.<field>` for each field of
   `UsageImportBody`, read from the environment, which holds at least `own`, `provides`, `indirect`, `specKeys`,
   `providedIds`, `indirectIds` and `kernelLows`. (Controls: each does on a body, and each head field and `deferred`
   does on a binding.)
2. A binding's fields, flattened, are exactly `moduleDigest`, `closure`, `importedClosures`, `providesDigest` and
   `deferred`.
3. No empty body: neither `(default : Lake.UsageImportBody)` nor `({} : Lake.UsageImportBody)` elaborates.
4. Of the definitions of `import Lake` (theorems aside), only `UsageImport.body`, `UsekeySidecar.bodyOfBytes`, the
   declarations under them, and those that Lean generates for `UsageImport` (its projections, constructor, recursors,
   no-confusion declarations, `noConfusionType` and `SizeOf` functions) read `UsageImport.deferred` or take a
   `UsageImport` apart. The scan prints every other one, and it finds a scratch definition in `Lake.UsageImport` that
   returns `imp.deferred`, which this file adds to the same environment.
5. A binding whose body is `UsekeySidecar.bodyOfBytes` of bytes that are not a key makes `UsageImport.body` fail in
   `JobM` with the parse's message, and gives no body: whether it holds those bytes, or the path of a file of those
   bytes with their digest.
6. For a valid key's bytes, written to a file, the body that `UsageImport.body` gives through `UsekeySidecar.keep`,
   with the key's path and digest and with its bytes, is the body of `fromJson?` of the same bytes, field by field and
   for each forced table.

Cases 1 to 4 elaborate and scan in the environment of `import Lake`, which `importModules` reads with every module's
private part and its environment extensions, so that instances and structure instances elaborate there as in a file
that imports Lake (controls show that they do); cases 5 and 6 run in a production build context.
-/
namespace Access
open Lean.Elab

/-- The fields that a binding keeps beside `deferred`. -/
def headFields : Array Name := #[`moduleDigest, `closure, `importedClosures, `providesDigest]

/-- The fields that leave a binding for `UsageImportBody`: a body holds at least these. -/
def bodyFieldsAtLeast : Array Name :=
  #[`own, `provides, `indirect, `specKeys, `providedIds, `indirectIds, `kernelLows]

/-- Runs `x` in `env`. -/
def runIn {α : Type} (env : Environment) (x : TermElabM α) : IO α := do
  let ctx : Core.Context := { fileName := "access.lean", fileMap := default, maxHeartbeats := 0 }
  let (a, _) ← x.run'.run'.toIO ctx { env }
  return a

/-- The syntax of the term `src`. -/
def parseTerm (src : String) : TermElabM Syntax := do
  match Parser.runParserCategory (← getEnv) `term src with
  | .ok stx => return stx
  | .error e => throwError "`{src}` does not parse: {e}"

/-- Whether the term `src` elaborates with no error; nothing that elaborating it adds to the state stays. -/
def elaborates (src : String) : TermElabM Bool := do
  let stx ← parseTerm src
  let saved ← saveState
  let attempt : TermElabM Bool := Term.withoutErrToSorry do
    let e ← instantiateMVars (← Term.elabTermAndSynthesize stx none)
    return !e.hasSyntheticSorry && !(← Lean.MonadLog.hasErrors)
  -- the positions of `stx`, which a message's hint reads, are in `src`
  let ok ← withTheReader Core.Context (fun ctx => { ctx with fileMap := .ofString src }) do
    tryCatch attempt fun _ => pure false
  restoreState saved
  return ok

/-- The structure that `name` resolves to. -/
def structureOf (name : Name) : TermElabM Name := do
  let n ← resolveGlobalConstNoOverload (mkIdent name)
  unless isStructure (← getEnv) n do throwError "{name} is not a structure"
  return n

def case1 : TermElabM (Array String) := do
  let body := getStructureFieldsFlattened (← getEnv) (← structureOf `Lake.UsageImportBody)
    (includeSubobjectFields := false)
  let mut errs := #[]
  for f in bodyFieldsAtLeast do
    unless body.contains f do errs := errs.push s!"case 1: UsageImportBody has no field {f}"
  for f in body do
    if (← elaborates s!"fun (imp : Lake.UsageImport) => imp.{f}") then
      errs := errs.push s!"case 1: a binding has the body field {f}"
    unless (← elaborates s!"fun (b : Lake.UsageImportBody) => b.{f}") do
      errs := errs.push s!"case 1 (control): a body does not have its field {f}"
  for f in headFields.push `deferred do
    unless (← elaborates s!"fun (imp : Lake.UsageImport) => imp.{f}") do
      errs := errs.push s!"case 1 (control): a binding does not have its field {f}"
  return errs

def case2 : TermElabM (Array String) := do
  let fields := getStructureFieldsFlattened (← getEnv) (← structureOf `Lake.UsageImport)
    (includeSubobjectFields := false)
  let want := headFields.push `deferred
  if fields.size == want.size && want.all fields.contains then return #[]
  return #[s!"case 2: a binding's fields are {fields}, not {want}"]

def case3 : TermElabM (Array String) := do
  let mut errs := #[]
  for src in #["(default : Lake.UsageImportBody)", "({} : Lake.UsageImportBody)"] do
    if (← elaborates src) then errs := errs.push s!"case 3: `{src}` elaborates"
  -- the type, an instance and a structure instance of all defaults elaborate
  for src in #["fun (b : Lake.UsageImportBody) => b", "(default : Nat)", "({} : Lake.LogConfig)"] do
    unless (← elaborates src) do errs := errs.push s!"case 3 (control): `{src}` does not elaborate"
  return errs

/-- `n` without its private prefix. -/
def declUserName (n : Name) : Name := (privateToUserName? n).getD n

/-- Whether the definition `ci` (theorems aside) reads `UsageImport.deferred`, as its projection function or as a
projection of its index `idx`, or takes a `UsageImport` apart (`casesOn`, `rec`, `recOn`). -/
def readsDeferred (idx : Nat) (ci : ConstantInfo) : Bool :=
  match ci with
  | .thmInfo _ => false
  | _ =>
    match ci.value? (allowOpaque := true) with
    | none => false
    | some v => (v.find? fun e => match e with
      | .const n _ =>
        let u := declUserName n
        u == `Lake.UsageImport.deferred || u == `Lake.UsageImport.casesOn || u == `Lake.UsageImport.rec ||
          u == `Lake.UsageImport.recOn
      | .proj s i _ => declUserName s == `Lake.UsageImport && i == idx
      | _ => false).isSome

/-- Whether `n` may read `deferred`: `UsageImport.body`, `UsekeySidecar.bodyOfBytes` and the
declarations under them, or one that Lean generates for `UsageImport`. A declaration that only sits in the namespace
`Lake.UsageImport` may not. -/
def mayRead (env : Environment) (n : Name) : Bool :=
  let u := declUserName n
  (`Lake.UsageImport.body).isPrefixOf u || (`Lake.UsekeySidecar.bodyOfBytes).isPrefixOf u ||
    (env.getProjectionFnInfo? n).any (fun info => declUserName info.ctorName == `Lake.UsageImport.mk) ||
    u == `Lake.UsageImport.mk || u == `Lake.UsageImport.noConfusionType ||
    ((`Lake.UsageImport).isPrefixOf u && (isAuxRecursor env n || isNoConfusion env n)) ||
    (u.getPrefix == `Lake.UsageImport && match u with
      | .str _ s => s.startsWith "_sizeOf_"
      | _ => false)

/-- The definitions of `env`'s Lake modules, and of no module (those added to `env` itself), that read `deferred`
(`readsDeferred`) and may not (`mayRead`). No other module can name `Lake.UsageImport`. -/
def deferredReaders (env : Environment) (idx : Nat) : Array Name :=
  env.constants.fold (init := #[]) fun acc n ci =>
    let inLake := match env.getModuleIdxFor? n with
      | some i => env.header.moduleNames[i.toNat]!.getRoot == `Lake
      | none => true
    if inLake && readsDeferred idx ci && !mayRead env n then acc.push n else acc

/-- The scratch definition of case 4. -/
def scratchName : Name := `Lake.UsageImport.scratchReadsDeferred

/-- Adds `scratchName`, which returns `imp.deferred`, to the environment. -/
def addScratch : TermElabM Unit := do
  let value ← instantiateMVars
    (← Term.elabTermAndSynthesize (← parseTerm "fun (imp : Lake.UsageImport) => imp.deferred") none)
  let type ← instantiateMVars (← Meta.inferType value)
  addDecl <| .defnDecl { name := scratchName, levelParams := [], type, value, hints := .opaque, safety := .safe }

def case4 : TermElabM (Array String) := do
  let some idx := (getStructureFields (← getEnv) (← structureOf `Lake.UsageImport)).findIdx? (· == `deferred)
    | return #["case 4: a binding has no field deferred"]
  addScratch
  let readers := deferredReaders (← getEnv) idx
  let mut errs := #[]
  unless readers.contains scratchName do
    errs := errs.push s!"case 4: the scan does not find {scratchName}, which reads imp.deferred"
  for n in readers do
    unless n == scratchName do errs := errs.push s!"case 4: {n} reads deferred"
  return errs

/-- `fields` with the value of `key` replaced by `value`. -/
def replaceField (fields : List (String × Json)) (key : String) (value : Json) : List (String × Json) :=
  fields.map fun (f, v) => if f == key then (f, value) else (f, v)

/-- Bytes that a key's body cannot be parsed from. -/
def badKeys : Array (String × ByteArray) := #[
  ("bytes that are not a key's text", "not a usage key".toUTF8),
  ("a key whose importer.own has the wrong type",
    keyBytes (Json.mkObj (replaceField (importerFields `Acc 0) "own" (.str "wrong")))),
  ("a key of another format version", keyBytes (Json.mkObj (importerFields `Acc 0)) (version := usekeyVersion + 1))]

def case5 (ws : Workspace) (dir : FilePath) : IO (Array String) := do
  let .ok (some key) :=
      parseUsageSidecar.parse UsekeySidecar usekeyVersion (keyBytes (Json.mkObj (importerFields `Acc 1)))
    | return #["case 5: the valid key does not parse"]
  let mut errs := #[]
  for (what, bytes) in badKeys, i in [0:badKeys.size] do
    let msg? := match UsekeySidecar.bodyOfBytes bytes with
      | Except.ok _ => none
      | Except.error msg => some msg
    if msg?.isNone then errs := errs.push s!"case 5: UsekeySidecar.bodyOfBytes gives a body of {what}"
    let msg := msg?.getD ""
    let path := dir / s!"bad{i}.usekey"
    IO.FS.writeBinFile path bytes
    let forms : Array (String × UsageImportDeferred) := #[
      ("its bytes", .kept (.mk fun _ => UsekeySidecar.bodyOfBytes bytes)),
      ("its path and digest", .record path (Digest.ofBytes bytes) (← Std.Mutex.new none))]
    for (form, deferred) in forms do
      let imp : UsageImport := { key.importer with deferred }
      let read : JobM Unit := discard imp.body
      match ← runJob ws read with
      | .ok _ _ => errs := errs.push s!"case 5: UsageImport.body of {form} gives a body of {what}"
      | .error _ s =>
        let logged := s.log.entries.any fun e => e.level == .error && (msg.isEmpty || hasSub e.message msg)
        unless logged do
          errs := errs.push s!"case 5: UsageImport.body of {form} fails on {what} without the message {msg}"
  return errs

def case6 (ws : Workspace) (dir : FilePath) : IO (Array String) := do
  let mut errs := #[]
  for v in [0:6] do
    let bytes := keyBytes (Json.mkObj (importerFields (Name.mkStr2 "Acc" s!"M{v % 3}") v (k := v + 2)))
    let path := dir / s!"key{v}.usekey"
    IO.FS.writeBinFile path bytes
    match parseUsageSidecar.parse UsekeySidecar usekeyVersion bytes with
    | .ok (some key) =>
      for keepBytes in [false, true] do
        let kept ← UsekeySidecar.keep keepBytes key path bytes (Digest.ofBytes bytes)
        let same : JobM Bool := do
          let some keptBody ← kept.importer.body | return false
          let some keyBody ← key.importer.body | return false
          return sameHead kept.importer key.importer && sameBody keptBody keyBody
        match ← runJob ws same with
        | .ok true _ => pure ()
        | .ok false _ =>
          errs := errs.push s!"case 6: key {v}, keepBytes {keepBytes}: the kept binding is not fromJson?'s"
        | .error _ s => errs := errs.push s!"case 6: key {v}, keepBytes {keepBytes}: {logText s.log}"
    | _ => errs := errs.push s!"case 6: key {v} does not parse"
  return errs

def runAll : IO UInt32 := do
  initSearchPath (← findSysroot)
  -- the extensions' states, which instances and structure instances read, need the imported modules' initializers
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Lake }] {} (loadExts := true)
  let elaborated ← runIn env do
    return #[← case1, ← case2, ← case3, ← case4]
  let dir := (← IO.currentDir) / "access"
  let ws ← loadProbeWorkspace (dir / "ws")
  let results := elaborated ++ #[← case5 ws dir, ← case6 ws dir]
  for r in results, i in [1:results.size + 1] do
    if r.isEmpty then IO.println s!"access: case {i} holds"
    for e in r do IO.eprintln s!"failed: {e}"
  unless results.all (·.isEmpty) do return 1
  IO.println "ok"
  return 0

end Access

/-!
## `samebinding`: a held binding gives the body of the record it bound, or none

A check's binding of an importee (`importUsage?`) gives the body of the record it was bound to, or no body if that
record changed after the binding, and never another record's body: a binding of a `.usekey` keeps the key's path and
digest in place of its bytes. In each of 28 cases (the record is a standalone `.usekey`, a `.usekey` in a `.usepack`, a
module-system `.usage`, or a module-system `.usage` in a `.usepack`; it is replaced by a valid record of other body
values, removed, or, for a key, left alone after the binding; the binding is made with `kept` or without; for a key
replaced or removed, a check read the binding's body once before the change or did not), one `JobM` action in a
production build context outside service mode binds `A` once, replaces or removes the record with synchronous IO,
checks that the file really changed, and only then reads the held binding's body. A module-system `.usage` keeps its
parse, so its binding gives the reference, `fromJson?` of the record's bytes read before the change; so does a key left
alone, and a key whose body a check read before the change, which the binding keeps from then on. Any other key
replaced or removed gives no body; with its first record put back, the same binding reads it again and gives the
reference. Nothing may be logged: removing the record gives no error and no read warning.
-/
namespace SameBinding

/-- Whether `xs` and `ys` are both nonempty and different. -/
def differ {α : Type} [BEq α] (xs ys : Array α) : Bool :=
  !xs.isEmpty && !ys.isEmpty && xs != ys

/-- Whether `a` and `b` have distinct nonempty `own`, `provides` arrays, `indirect` and `specKeys`. -/
def distinctBodies (a b : UsageImportBody) : Bool :=
  differ a.own.toList.toArray b.own.toList.toArray && differ a.provides.1 b.provides.1 &&
    differ a.provides.2 b.provides.2 && differ a.indirect b.indirect && differ a.specKeys b.specKeys

/-- A valid module-system `.usage` of `A` as its importers read it (`FromJson UsageImport`), with the fields that
`importerFields` gives for `A` and `v`. -/
def usageJson (v : Nat) : Json :=
  Json.mkObj (("version", toJson usageVersion) :: importerFields `A v)

/-- Whether the production parse of the record `bytes` (`parseUsageSidecar.parse`) gives a record, and for a key one
that records `olean` as the `.olean`'s digest, so that a read of the record would take it. -/
def parsesAsRecord (modsys : Bool) (olean : Digest) (bytes : ByteArray) : Bool :=
  if modsys then
    match parseUsageSidecar.parse UsageImport usageVersion bytes with
    | .ok (some _) => true
    | _ => false
  else
    match parseUsageSidecar.parse UsekeySidecar usekeyVersion bytes with
    | .ok (some key) => key.olean == olean
    | _ => false

/-- What happens to the record after the binding. -/
inductive Change
  | replace
  | remove
  | untouched
  deriving BEq

/-- A case of the table: where the record is, what happens to it after the binding, the binding's kind, and whether a
check read the binding's body before the change. -/
structure CaseSpec where
  packed : Bool
  modsys : Bool
  change : Change
  kept : Bool
  readBefore : Bool := false

def CaseSpec.name (c : CaseSpec) : String :=
  let source := if c.packed then "packed" else "standalone"
  let record := if c.modsys then "modsys" else "key"
  let change := match c.change with
    | .replace => "replace"
    | .remove => "remove"
    | .untouched => "untouched"
  let kind := if c.kept then "kept" else "plain"
  let read := if c.readBefore then "_readbefore" else ""
  s!"{source}_{record}_{change}_{kind}{read}"

/-- Whether the binding of case `c` gives the body it bound after the change: a module-system file's binding keeps its
parse, a key's binding keeps the body that a check read, and otherwise reads the key again. -/
def CaseSpec.givesBody (c : CaseSpec) : Bool :=
  c.modsys || c.change == .untouched || c.readBefore

/-- The 28 cases, in the table's order. -/
def cases : Array CaseSpec := Id.run do
  let mut out := #[]
  for modsys in [false, true] do
    for packed in [false, true] do
      let changes :=
        if modsys then [Change.replace, Change.remove] else [Change.replace, Change.remove, Change.untouched]
      for change in changes do
        for kept in [false, true] do
          out := out.push { packed, modsys, change, kept }
  for packed in [false, true] do
    for change in [Change.replace, Change.remove] do
      for kept in [false, true] do
        out := out.push { packed, modsys := false, change, kept, readBefore := true }
  return out

/-- Fails the probe if it logged anything. -/
def expectNoLog (msg : String) : JobM Unit := do
  let log ← getLog
  unless log.entries.isEmpty do error s!"failed: {msg}: {logText log}"

/--
The case's one action. `ref` and `other` are `fromJson?` of the record and of its replacement; the record's file is
`sidecar` (in its pack if `c.packed`), `first` its bytes, and `mutate` replaces it by `second` or removes it, and
`restore` writes `first` back.
-/
def probe (c : CaseSpec) (sidecar olean : FilePath) (importArts : NameMap ImportArtifacts) (first second : ByteArray)
    (ref other : UsageImport) (mutate restore : IO Unit) : JobM Unit := do
  let some refBody ← ref.body | error "failed: the record's reference has no body"
  let some otherBody ← other.body | error "failed: the replacement's reference has no body"
  expect (distinctBodies refBody otherBody)
    "the record and its replacement do not have distinct nonempty body fields"
  let hashes ← ContentHashes.new
  let some (bound, imp) ← importUsage? hashes importArts `A (kept := c.kept) | error "failed: A was not bound"
  expect (bound == olean) s!"A was bound to {bound}, not to {olean}"
  expectNoLog "the binding logged"
  if c.readBefore then
    let some body ← imp.body | error "failed: the held binding gives no body before the change"
    expect (sameBody body refBody) "the held binding's body before the change is not the record's"
  mutate
  -- the record's file really changed, is gone or holds the first record, and a packed record has no standalone file to
  -- fall back on
  let pack := UsagePack.packOf sidecar
  if c.packed then expect (!(← sidecar.pathExists)) "a packed record has a standalone file beside its pack"
  let now ← UsagePack.readSidecarBytes? sidecar
  match c.change with
  | .replace => expect (now.map (·.data) == some second.data) "the record was not replaced"
  | .remove => expect (now.isNone && !(← sidecar.pathExists) && !(← pack.pathExists)) "the record was not removed"
  | .untouched => expect (now.map (·.data) == some first.data) "the record changed"
  -- the held binding's body after the change, its tables forced only now
  let body? ← imp.body
  expect (sameHead imp ref) "the binding's head is not the record's"
  if c.givesBody then
    let some body := body? | error "failed: the held binding gives no body"
    expect (sameBody body refBody) "the held binding's body is not the one read before the change"
  else
    expect body?.isNone "the held binding gives a body of a record that changed after the binding"
    -- a read that gave no body kept nothing: with the first record back, the binding reads it again
    restore
    let some body ← imp.body | error "failed: the held binding gives no body of its record put back"
    expect (sameBody body refBody)
      "the held binding's body of its record put back is not the one read before the change"
  expectNoLog "the change or the read of the held body logged"

/-- Runs the case `c` in its own directory under `root` and its own build context of `ws`: `none` if it passes, else
why it fails. -/
def runCase (ws : Workspace) (root : FilePath) (c : CaseSpec) : IO (Option String) := do
  let dir := root / c.name
  IO.FS.createDirAll dir
  -- `A`'s `.olean`, unchanged throughout; a key records `fileDigest` of it, the digest a read compares
  let olean := dir / "A.olean"
  let oleanBytes := s!"the .olean of A in {c.name}".toUTF8
  IO.FS.writeBinFile olean oleanBytes
  let oleanDigest := fileDigestOfBytes oleanBytes
  unless (← fileDigest olean) == oleanDigest do return some "fileDigestOfBytes is not the .olean's file digest"
  let record (v : Nat) : ByteArray :=
    if c.modsys then (usageJson v).compress.toUTF8 else keyBytes (Json.mkObj (importerFields `A v)) oleanDigest
  let first := record 0
  let second := record 1
  unless parsesAsRecord c.modsys oleanDigest first && parsesAsRecord c.modsys oleanDigest second do
    return some "a fixture record is not one that a read of A would take"
  let sidecar := dir / (if c.modsys then "A.usage" else "A.usekey")
  let pack := UsagePack.packOf sidecar
  let put (bytes : ByteArray) : IO Unit :=
    if c.packed then
      if c.modsys then UsagePack.write pack none (some bytes) none else UsagePack.write pack (some bytes) none none
    else do
      let tmp := dir / "A.replacement"
      IO.FS.writeBinFile tmp bytes
      IO.FS.rename tmp sidecar
  put first
  -- a module-system file's artifacts name its `.olean.server`, which selects the `.usage` reader
  let mut arts := #[olean]
  if c.modsys then
    let server := dir / "A.olean.server"
    IO.FS.writeFile server "the .olean.server of A\n"
    arts := arts.push server
  let importArts : NameMap ImportArtifacts := ({} : NameMap ImportArtifacts).insert `A (.ofArrays #[arts])
  let some bytes ← UsagePack.readSidecarBytes? sidecar | return some "the record does not read back"
  let .ok ref := referenceOf c.modsys bytes | return some "the record has no importer"
  let .ok other := referenceOf c.modsys second | return some "the replacement has no importer"
  let mutate : IO Unit := match c.change with
    | .replace => put second
    | .remove => IO.FS.removeFile (if c.packed then pack else sidecar)
    | .untouched => pure ()
  runQuiet ws (probe c sidecar olean importArts first second ref other mutate (put first))

def runAll : IO UInt32 := do
  let root := (← IO.currentDir) / "samebinding"
  let ws ← loadProbeWorkspace (root / "ws")
  let mut failed := 0
  for c in cases do
    match ← runCase ws root c with
    | none => IO.println s!"samebinding: case {c.name}: the held binding gives the body of the record it bound or none"
    | some why =>
      IO.eprintln s!"failed: case {c.name}: {why}"
      failed := failed + 1
  unless failed == 0 do return 1
  IO.println "ok"
  return 0

end SameBinding

/-!
## `promoted`: a binding that a promotion can still rewrite gives the body it bound

A binding of an importee that a promotion of this process can still rewrite gives the body it bound, even when the
promotion rewrites the importee's records between the binding and a body read. A promotion (`Module.promote`) removes a
module's pack and writes it again with the records of the service's compile. In each case, one `JobM` action in a
production build context binds the importee `P.<case>` (`importUsage?`, with `kept` and without), whose records are a
pack, rewrites the pack as a promotion does, and only then reads the held bindings' bodies:

- `promotable`: in service mode, before any promotion is ruled out: each binding gives the body it bound (the key's
  bytes are kept, `keepsKeyBytes`);
- `ruled-out-after`: as `promotable`, with the promotion ruled out (`noteUnpromotable`) only after the binding: each
  binding gives the body it bound, and a binding made after the promotion gives the promoted record's body;
- `ruled-out`: in service mode, with the promotion ruled out before the binding: no binding gives a body (it holds the
  key's path and digest, and the key has other bytes);
- `service-off`: outside service mode, where nothing is promoted: no binding gives a body.

The bodies are compared with `fromJson?` of each record. Nothing may be logged.
-/
namespace Promoted

/-- A key of module `m` that records `olean` as the digest of its `.olean`, with `importerFields m v`, written by the
compile of input `v`. -/
def moduleKey (m : Name) (olean : Digest) (v : Nat) : ByteArray :=
  keyBytes (Json.mkObj (importerFields m v)) olean (extra := [("input", toJson s!"000000000000000{v}")])

/-- A case: whether the build is in service mode, and when the promotion of the importee is ruled out. -/
structure CaseSpec where
  name : String
  service : Bool
  ruledOutBefore : Bool := false
  ruledOutAfter : Bool := false

def CaseSpec.givesBody (c : CaseSpec) : Bool := c.service && !c.ruledOutBefore

def cases : Array CaseSpec := #[
  { name := "promotable", service := true },
  { name := "ruled-out-after", service := true, ruledOutAfter := true },
  { name := "ruled-out", service := true, ruledOutBefore := true },
  { name := "service-off", service := false }]

/-- The case's one action: the importee `m`'s records are the pack `pack`, of the key `first`, and `promote` rewrites
it with the key `second`; `ref` and `promoted` are `fromJson?` of the two keys' importers. -/
def probe (c : CaseSpec) (m : Name) (importArts : NameMap ImportArtifacts) (pack : FilePath) (second : ByteArray)
    (ref promoted : UsageImport) (promote : IO Unit) : JobM Unit := do
  let some refBody ← ref.body | error "failed: the first key's reference has no body"
  let some promotedBody ← promoted.body | error "failed: the promoted key's reference has no body"
  expect (!sameBody refBody promotedBody) "the first key and the promoted one have the same body"
  if c.ruledOutBefore then noteUnpromotable m
  let hashes ← ContentHashes.new
  let mut held : Array UsageImport := #[]
  for kept in [false, true] do
    let some (_, imp) ← importUsage? hashes importArts m (kept := kept) | error s!"failed: {m} was not bound"
    held := held.push imp
  promote
  expect ((← UsagePack.readSidecarBytes? (pack.withExtension "usekey")).map (·.data) == some second.data)
    "the promotion did not rewrite the key"
  if c.ruledOutAfter then noteUnpromotable m
  for imp in held do
    match ← imp.body, c.givesBody with
    | some body, true => expect (sameBody body refBody) "a held binding's body is not the one it bound"
    | none, false => pure ()
    | some _, false => error "failed: a held binding gives a body of a key that changed after the binding"
    | none, true => error "failed: a held binding gives no body after the promotion"
  if c.ruledOutAfter then
    let some (_, imp) ← importUsage? (← ContentHashes.new) importArts m | error s!"failed: {m} was not bound again"
    let some body ← imp.body | error "failed: a binding made after the promotion gives no body"
    expect (sameBody body promotedBody) "a binding made after the promotion does not give the promoted body"
  let log ← getLog
  unless log.entries.isEmpty do error s!"failed: the probe logged: {logText log}"

/-- Runs the case `c` in its own directory under `root` and its own build context of `ws`: `none` if it passes, else
why it fails. -/
def runCase (ws : Workspace) (root : FilePath) (c : CaseSpec) : IO (Option String) := do
  let dir := root / c.name
  IO.FS.createDirAll dir
  let m := Name.mkStr2 "P" (c.name.replace "-" "")
  let olean := dir / s!"{m}.olean"
  IO.FS.writeFile olean s!"the .olean of {m}\n"
  let oleanDigest ← fileDigest olean
  let first := moduleKey m oleanDigest 0
  let second := moduleKey m oleanDigest 1
  -- as `Module.packUsageRecords` packs a module's records
  let pack := UsagePack.packOf (olean.withExtension "usekey")
  UsagePack.write pack (some first) (some "the .usage of input 0".toUTF8) (some "the .resolved of input 0".toUTF8)
  let .ok ref := referenceOf false first | return some "the first key has no importer"
  let .ok promoted := referenceOf false second | return some "the promoted key has no importer"
  -- as `Module.promote` replaces a module's records: it removes its pack, then packs the service's records
  let promote : IO Unit := do
    IO.FS.removeFile pack
    UsagePack.write pack (some second) (some "the .usage of input 1".toUTF8) (some "the .resolved of input 1".toUTF8)
  let importArts : NameMap ImportArtifacts := ({} : NameMap ImportArtifacts).insert m (.ofArrays #[#[olean]])
  runQuiet ws (probe c m importArts pack second ref promoted promote)

def runAll : IO UInt32 := do
  let root := (← IO.currentDir) / "promoted"
  -- no service is reached: nothing here runs an action
  let service ← loadProbeWorkspace (root / "ws-service") (remoteExec? := some { endpoint := "grpc://probe:1" })
  let offline ← loadProbeWorkspace (root / "ws-local")
  let mut failed := 0
  for c in cases do
    match ← runCase (if c.service then service else offline) root c with
    | none =>
      IO.println s!"promoted: case {c.name}: held bindings give {if c.givesBody then "their body" else "no body"}"
    | some why =>
      IO.eprintln s!"failed: case {c.name}: {why}"
      failed := failed + 1
  unless failed == 0 do return 1
  IO.println "ok"
  return 0

end Promoted

/-!
## `verdict`: a decision whose bound importee's record changed compiles the module

A decision that bound an importee whose record changed before it read the importee's body compiles the module, and the
usage index's pre-filter rejects the candidate it reads, since a binding of a `.usekey` gives no body once the key has
other bytes. The compile's reason says that the record is not the one the build read.

Each fixture is the records of a module `P.B` and of its imports, written by this file, in a production build context
outside service mode. A run binds `P.B`'s imports in one decision (`importUsage?`, with `kept` and without), renames
another valid key over one import's `.usekey` (`replaced`) or leaves it (`unchanged`), and only then runs the decision
(`Module.usageVerdict`) or the pre-filter (`usagePrefilter`) of `P.B`'s records in the same decision. Without the
rename the decision keeps `P.B` (`upToDate`) and the pre-filter passes it (`passed`); with it they must give `compile`
and `usage`. A `fresh` decision, which binds the imports only after the rename, reads the new key and rechecks `P.B`:
the new key changes what `P.B` used. The first body read that the rename reaches is, per fixture:

- `used`: the constants `P.B` used of `P.A` (the decision's loop over them, and the pre-filter's);
- `spec`: the specialization-cache providers of a key `P.B` looked up (both);
- `resolved`: `P.A`, whose provides digest changed (`resolvedUnchanged`);
- `claimed`: `P.C`, whose kernel constants `kernelDisjoint` compares with those of `P.A`, whose provides changed.
-/
namespace Verdict

/-- An import of `P.B`: what its key's importer holds, and the provides digest that `P.B`'s `.usage` records for it. -/
structure Importee where
  name : Name
  closure : Digest
  own : Array (Name × Digest)
  kernel : Array Name
  specKeys : Array (Digest × Name) := #[]
  providesDigest : Digest
  recorded : Digest

/-- The `importer` object of the importee's key (`UsageSidecar.importerJson`'s layout). -/
def Importee.importerJson (i : Importee) : Json :=
  Json.mkObj [
    ("closure", toJson i.closure),
    ("importedClosures", Json.arr #[]),
    ("indirect", Json.arr #[]),
    ("moduleDigest", toJson (dg 3 0)),
    ("own", Json.arr (i.own.map fun (n, d) => Json.arr #[nameToJson n, toJson d])),
    ("provides", Json.arr #[Json.arr (i.kernel.map nameToJson), Json.arr #[]]),
    ("providesDigest", toJson i.providesDigest),
    ("specKeys", Json.arr (i.specKeys.map fun (d, n) => Json.arr #[toJson d, nameToJson n]))]

def importeeA : Importee := {
  name := `P.A, closure := dg 1 1
  own := #[(`P.A.a0, dg 2 0), (`P.A.a1, dg 2 1)]
  kernel := #[`P.A.a0, `P.A.a1].qsort Name.quickLt
  providesDigest := dg 4 1, recorded := dg 4 1 }

def importeeC : Importee := {
  name := `P.C, closure := dg 1 3
  own := #[(`P.C.c0, dg 2 5)]
  kernel := #[`P.C.c0]
  providesDigest := dg 4 5, recorded := dg 4 5 }

/-- `importeeA` with provides that changed since `P.B` was compiled. -/
def importeeAChanged : Importee := { importeeA with providesDigest := dg 4 2 }

/-- The reason of a compile whose decision found a closure module's record not the one it read. -/
def closureUnread : String := "the usage record of a module of its closure is not the one this build read"

/-- A fixture: `P.B`'s imports, the key renamed over one of them (`replacement`), what `P.B` used and looked up, and the
reason of the decision's compile after the rename. -/
structure Fixture where
  name : String
  importees : Array Importee
  replacement : Importee
  used : Array (Name × Array (Name × Digest)) := #[]
  lookups : Array Digest := #[]
  reason : String := closureUnread
  /-- Whether the build has a cell (`ModuleCell`) of each import, from which `kernelDisjoint` takes its imports instead
  of fetching its input. -/
  cells : Bool := false
  /-- Whether the fixture runs the pre-filter and the fresh decision too. -/
  full : Bool := false

def fixtures : Array Fixture := #[
  { name := "used", importees := #[importeeA]
    replacement := { importeeA with own := #[(`P.A.a0, dg 2 9), (`P.A.a1, dg 2 1)] }
    used := #[(`P.A, #[(`P.A.a0, dg 2 0)])], full := true
    reason := "the usage record of P.A, whose constants it used, is not the one this build read" },
  { name := "spec", importees := #[{ importeeA with specKeys := #[(dg 5 1, `P.A.s0)] }]
    replacement := { importeeA with specKeys := #[(dg 5 1, `P.A.s1)] }
    lookups := #[dg 5 1], full := true },
  { name := "resolved", importees := #[importeeAChanged]
    replacement := { importeeAChanged with own := #[(`P.A.a0, dg 2 9), (`P.A.a1, dg 2 1)] }, cells := true },
  { name := "claimed", importees := #[importeeAChanged, importeeC]
    replacement := { importeeC with own := #[(`P.C.c0, dg 2 6)] }, cells := true }]

/-- A run of a fixture: what it runs (`verdict`, `prefilter`, or a `fresh` decision) and whether it renames the key. -/
structure RunSpec where
  kind : String
  replace : Bool

def RunSpec.name (r : RunSpec) : String :=
  if r.kind == "fresh" then "fresh" else s!"{r.kind} {if r.replace then "replaced" else "unchanged"}"

/-- What the run `r` must give. -/
def RunSpec.expected (r : RunSpec) : String :=
  match r.kind, r.replace with
  | "verdict", false => "upToDate"
  | "verdict", true => "compile"
  | "prefilter", false => "passed"
  | "prefilter", true => "usage"
  | _, _ => "recheck"

/-- What the text of the run `r` of `f` must say: for a decision after the rename, the reason of its compile. -/
def RunSpec.reason? (r : RunSpec) (f : Fixture) : Option String :=
  if r.kind == "verdict" && r.replace then some f.reason else none

def Fixture.runs (f : Fixture) : Array RunSpec :=
  let both : Array RunSpec := #[{ kind := "verdict", replace := false }, { kind := "verdict", replace := true }]
  if f.full then
    both ++ #[{ kind := "fresh", replace := true }, { kind := "prefilter", replace := false },
      { kind := "prefilter", replace := true }]
  else both

def verdictName : UsageVerdict → String
  | .upToDate => "upToDate"
  | .recheck => "recheck"
  | .compile _ => "compile"

def verdictText : UsageVerdict → String
  | .compile why => s!"compile ({why})"
  | v => verdictName v

def prefilterName : UsagePrefilter → String
  | .key => "key"
  | .usage => "usage"
  | .passed _ => "passed"

/-- `name, digest` pairs as a `.usage` lists them. -/
def pairs (ps : Array (Name × Digest)) : Json :=
  Json.arr (ps.map fun (n, d) => Json.arr #[nameToJson n, toJson d])

/--
The run `r` of fixture `f` in `dir`, one action: writes the records of `P.B` (`modB`) and of its imports (`imports`, the
modules of `f.importees`), binds the imports, renames the replacement over its key if `r.replace`, then runs the
decision or the pre-filter. Returns the name of what it gave, with the compile's reason.
-/
def runFixture (f : Fixture) (r : RunSpec) (dir : FilePath) (modB : Lake.Module) (imports : Array Lake.Module) :
    JobM (String × String) := do
  IO.FS.createDirAll dir
  let mut importArts : NameMap ImportArtifacts := {}
  for i in f.importees do
    let olean := dir / s!"{i.name}.olean"
    IO.FS.writeFile olean s!"the .olean of {i.name}\n"
    IO.FS.writeBinFile (olean.withExtension "usekey") (keyBytes i.importerJson (← fileDigest olean))
    importArts := importArts.insert i.name (.ofArrays #[#[olean]])
  let presetup : ModulePreSetup := {
    trace := .nil, irSigTrace := .nil, localTrace := .nil, srcMTime := 0, srcHash := .nil
    srcFile := dir / "P.B.lean", isModule := false
    directImports := imports.map fun m => { module := m.name, module? := some m }
    directImportArts := {}, plugins := #[], dynlibs := #[], leanOptions := {} }
  -- `P.B`'s `.resolved` (no name: a check that reads it compares no provider), `.usage`, `.olean` and key
  let resolvedBytes := encodeResolved #[]
  let resolvedFile := dir / "P.B.resolved"
  IO.FS.writeBinFile resolvedFile resolvedBytes
  let digested := (f.importees.map fun i => (i.name, i.recorded)).qsort (Name.quickLt ·.1 ·.1)
  let importedClosures := (f.importees.map fun i => (i.name, i.closure)).qsort (Name.quickLt ·.1 ·.1)
  let specLookups := specProviders f.lookups (f.importees.map fun i => (i.name, i.specKeys))
  let usageBytes := (Json.mkObj [
    ("version", toJson usageVersion), ("noskip", toJson false), ("moduleDigest", toJson (dg 9 0)),
    ("closure", toJson (dg 8 0)), ("digested", pairs digested), ("importedClosures", pairs importedClosures),
    ("importedDigests", Json.arr #[]), ("own", Json.arr #[]),
    ("used", Json.arr (f.used.map fun (m, cs) => Json.arr #[nameToJson m, pairs cs])),
    ("extra", Json.arr #[]), ("resolvedDigest", toJson (Digest.ofBytes resolvedBytes)),
    ("resolvedAll", toJson false), ("providesDigest", toJson (dg 9 1)),
    ("provides", Json.arr #[Json.arr #[], Json.arr #[]]), ("indirect", Json.arr #[]), ("specKeys", Json.arr #[]),
    ("specLookups", Json.arr (specLookups.map fun (k, d) => Json.arr #[toJson k, toJson d]))]).compress.toUTF8
  let usageFile := dir / "P.B.usage"
  IO.FS.writeBinFile usageFile usageBytes
  let oleanB := dir / "P.B.olean"
  IO.FS.writeFile oleanB "the .olean of P.B\n"
  let modsys ← modsysHash (← ContentHashes.new) importArts
  let some closure ← foldClosureHash presetup fun m => return (f.importees.find? (·.name == m)).map (·.closure)
    | error "failed: the closure of P.B does not fold"
  let keyB := (Json.mkObj [("version", toJson usekeyVersion), ("usage", toJson (Digest.ofBytes usageBytes)),
    ("local", toJson presetup.localTrace.hash.hex), ("olean", toJson (← fileDigest oleanB)), ("modsys", toJson modsys),
    ("closure", toJson closure), ("extra", Json.arr #[]),
    ("importer", Json.mkObj [("closure", toJson (dg 8 0)), ("importedClosures", pairs importedClosures),
      ("indirect", Json.arr #[]), ("moduleDigest", toJson (dg 9 0)), ("own", Json.arr #[]),
      ("provides", Json.arr #[Json.arr #[], Json.arr #[]]), ("providesDigest", toJson (dg 9 1)),
      ("specKeys", Json.arr #[])])]).compress.toUTF8
  let usekeyFile := dir / "P.B.usekey"
  IO.FS.writeBinFile usekeyFile keyB
  if f.cells then
    publishFacts { cells := f.importees.map fun i =>
      (i.name, ({ allArts := .ofArrays #[#[dir / s!"{i.name}.olean"]], children := #[], outside := #[]
                  findable := true } : ModuleCell)) }
  let hashes ← ContentHashes.new
  if r.kind != "fresh" then
    for i in f.importees do
      for kept in [true, false] do
        let some _ ← importUsage? hashes importArts i.name (kept := kept) | error s!"failed: {i.name} was not bound"
  if r.replace then
    let replaced := f.replacement
    let olean := dir / s!"{replaced.name}.olean"
    let tmp := dir / "replacement"
    IO.FS.writeBinFile tmp (keyBytes replaced.importerJson (← fileDigest olean))
    IO.FS.rename tmp (olean.withExtension "usekey")
  if r.kind == "prefilter" then
    -- an importee as the decision bound it, as the usage index's lookup gives the pre-filter its importees
    let importee? (m : Name) : JobM (Option (Option Digest × UsageImport)) := do
      let some read := (← hashes.imports.get)[m]? | return none
      let .ok (some (olean, imp)) := read.2 | return none
      return some (← hashes.find? olean, imp)
    let memo ← IO.mkRef ({} : UsageMemo)
    let p ← usagePrefilter presetup importArts hashes importee? usekeyFile usageFile (dir / "P.B.compact") memo
    return (prefilterName p, prefilterName p)
  let files : UsageFiles := { usekey := usekeyFile, usage := usageFile, olean := oleanB, resolved? := some resolvedFile }
  let v ← modB.usageVerdict presetup importArts hashes files
  return (verdictName v, verdictText v)

/-- Runs `r` of `f` in its own directory under `root` and its own build context of `ws`: what it gave, or why it failed. -/
def runCase (ws : Workspace) (root : FilePath) (f : Fixture) (r : RunSpec) :
    IO (Except String (String × String)) := do
  let some modB := ws.findModule? `P.B | return .error "P.B is not a module of the workspace"
  let some imports := f.importees.mapM (ws.findModule? ·.name) | return .error "an import is not a workspace module"
  let dir := root / f.name / r.name.replace " " "-"
  match ← runJob ws (runFixture f r dir modB imports) with
  | .ok v _ => return .ok v
  | .error _ s => return .error (logText s.log)

def runAll : IO UInt32 := do
  let root := (← IO.currentDir) / "verdict"
  -- `P.A`, `P.B` and `P.C` are modules of the workspace's library `P`
  let ws ← loadProbeWorkspace (root / "ws") "name = \"probe\"\n\n[[lean_lib]]\nname = \"P\"\n"
  let mut failed := 0
  for f in fixtures do
    for r in f.runs do
      match ← runCase ws root f r with
      | .ok (got, text) =>
        if got == r.expected && (r.reason? f).all (hasSub text ·) then
          IO.println s!"verdict: {f.name} {r.name}: {text}"
        else
          let reason := (r.reason? f).elim "" fun why => s!" ({why})"
          IO.eprintln s!"failed: {f.name} {r.name}: {text}, not {r.expected}{reason}"
          failed := failed + 1
      | .error why =>
        IO.eprintln s!"failed: {f.name} {r.name}: {why}"
        failed := failed + 1
  unless failed == 0 do return 1
  IO.println "ok"
  return 0

end Verdict

public def main : List String → IO UInt32
  | ["access"] => Access.runAll
  | ["samebinding"] => SameBinding.runAll
  | ["promoted"] => Promoted.runAll
  | ["verdict"] => Verdict.runAll
  | _ => do
    IO.eprintln "usage: usageBodyProbe.lean access|samebinding|promoted|verdict"
    return 2
