/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Audit
public import Lake.Config.Workspace
import Lake.Build.Run
import Lake.Build.Usage.Decide
import Lake.Build.Usage.DecisionFile
import Lake.Build.Usage.Messages
import Lake.Load.Manifest
import Lake.Util.Sha256
import Lean.Util.ModuleUsage.Trace
import Lean.Util.ModuleUsage.Contrib
import Lean.Util.ModuleUsage.Keys
import Lake.Util.IO
import Lake.Util.Proc
import Std.Data.HashMap
import Std.Data.HashSet
import Init.Data.String.Legacy

/-!
# The decision's commands

`lake explain`, `lake decide`, `lake usage dump`, `lake usage identity`, `lake usage audit sample|clean|ingest` and
`lake usage control show|init|disable|enable`. Each decision here is the one `lake build` makes (`Lake.Usage.decide`),
but that `lake decide` keeps no entry whose compile read a file outside its toolchain (`unlistedFiles`), and no `module`
file over a workspace module that COMPILE.json does not name, since an import has it privately (`checkBelow`). Each prints
DECISION.json (`Lake.Usage.DecisionRecord`) where a program reads it.
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/-- A verdict as `lake build -v` prints it: `Kept <M> (<N> questions hold)` or `Compiling <M>: <reason>`. -/
public def verdictLine (module : Name) (verdict : Verdict) (record : DecisionRecord) : String :=
  match verdict with
  | .keep _ => s!"Kept {module} ({record.questions} questions hold)"
  | .compile reason => s!"Compiling {module}: {reason.render}"

/--
`lake explain MODULE [--json]`: the decision `lake build` would make for `mod` now (`Module.explain`), its imports built
first. Prints the verdict line (`verdictLine`), or with `json` the decision's DECISION.json line.
-/
public def explain (ws : Workspace) (cfg : BuildConfig) (mod : Module) (json : Bool) : IO Unit := do
  let (verdict, record) ← ws.runBuild mod.explain cfg
  IO.println (if json then record.line else verdictLine mod.name verdict record)

/-- The options of `lake decide` and `lake usage` (`Lake.LakeOptions.usage`). -/
public structure CliArgs where
  /-- `--compile`: a COMPILE.json. -/
  compile? : Option String := none
  /-- `--entry`, each time it is given: an ENTRY.json. -/
  entries : Array String := #[]
  /-- `--store`: a store's `usage/v1` directory, or a shared store's URL. -/
  store? : Option String := none
  /-- `--out`: where DECISION.json goes. -/
  out? : Option String := none
  /-- `--n`: how many modules the audit samples. -/
  n? : Option Nat := none
  /-- `--seed`: the seed of the audit's sample. -/
  seed? : Option Nat := none
  /-- `--store-id`: the store identity a control command's caller read; a control naming another is not written. -/
  storeId? : Option String := none
  /-- `--reason`: why `lake usage control disable` turns the cutoff off. -/
  reason? : Option String := none
  /-- `--generation`: the control generation the caller of `lake usage control disable` read. -/
  generation? : Option Nat := none
  /-- `--toolchain`, as given: the githash of the toolchain of the keep a disable answers. -/
  toolchain? : Option String := none
  /-- `--graph-record`: the module's OneGraph record (C6), its line of `lean-graph.jsonl`, that `lake decide` checks. -/
  graphRecord? : Option String := none
  /-- `--part-digests`: the SHA-256 of the parts COMPILE.json's `importArts` names, as the caller has them bound. -/
  partDigests? : Option String := none
  /-- `--manifest`, each time it is given: a cutoff build's manifest (`lake usage audit clean`). -/
  manifests : Array String := #[]
  /-- `--clean-manifest`: the manifest of an external builder's clean build (`lake usage audit clean`). -/
  cleanManifest? : Option String := none
  /-- `--confirm-manifest`, each time it is given: a manifest of two more fresh compiles (`lake usage audit clean`). -/
  confirmManifests : Array String := #[]
  /-- `--audit-run`: the audit run that `lake usage audit clean` records, or whose record `enable` reads. -/
  auditRun? : Option String := none
  /-- `--attempt`: the attempt of a workflow run. -/
  attempt? : Option Nat := none
  /-- `--run`: the workflow run whose evidence `lake usage audit ingest` reads. -/
  run? : Option String := none
  /-- `--target`: the store whose `ctl/cutoff` an audit's record may re-enable. -/
  target? : Option String := none
  /-- `--staging`: the staging store of the run an audit audits. -/
  staging? : Option String := none
  /-- `--evidence`: the merge-queue sample's evidence (`lake usage audit ingest`). -/
  evidence? : Option String := none
  /-- `--report`: the file `lake usage audit sample` appends its JSON lines to. -/
  report? : Option String := none
  /-- `--decisions`: the decision records of the build whose keeps `lake usage audit sample` samples. -/
  decisions? : Option String := none
  deriving Inhabited

/-- The value `v?` of the option `opt`; an error naming the command `cmd` if it is missing. -/
def required (cmd opt : String) (v? : Option α) : IO α := do
  let some v := v? | throw <| IO.userError s!"{cmd}: missing option {opt}"
  return v

/--
Why the compile `spec` may not be decided under the module's OneGraph record `record` (C6, `lake decide
--graph-record`), or `none`: rule `version` for a record of another `version`; rule `binding` when its `name`,
`components`, `is_module`, `prelude`, `precompile` or `imports` (`module`, `all`, `exported`, `meta`, in order) differ
from COMPILE.json's, or when its `source`, COMPILE.json's `source` and the digest of `sourceBytes`, the bytes at
COMPILE.json's `source_path` (`none`: they cannot be read), are not one digest.
-/
public def graphRecordRefusal? (spec : CompileSpec) (record : Json) (sourceBytes : Option ByteArray) : Option Reason :=
  let binding (why : String) : Option Reason := some {rule := .binding, detail := s!"the OneGraph record: {why}"}
  match record.getObjValAs? Nat "version" with
  | .error _ => binding "no version"
  | .ok v =>
    if v != 1 then some {rule := .version, detail := s!"the OneGraph record has version {v}, not 1"} else
    let field (k : String) := record.getObjValD k
    let components := spec.module.components.map fun c => Json.str c.toString
    let importJson (i : Import) : Json := Json.mkObj [("module", .str i.module.toString), ("all", .bool i.importAll),
      ("exported", .bool i.isExported), ("meta", .bool i.isMeta)]
    let fileDigest := sourceBytes.map fun b => ({sha256 := sha256Bytes b, size := b.size} : SourceDigest)
    if field "name" != .str spec.module.toString || field "components" != .arr components.toArray then
      binding s!"it is the record of {field "name"}, not of {spec.module}"
    else if field "is_module" != .bool spec.isModule then binding "is_module differs"
    else if field "prelude" != .bool spec.isPrelude then binding "prelude differs"
    else if field "precompile" != .bool spec.precompile then binding "precompile differs"
    else if field "imports" != .arr (spec.imports.map importJson) then binding "its imports differ"
    else match (field "source").getStr?.toOption.bind SourceDigest.ofString?, fileDigest with
      | some d, some f =>
        if d == spec.source && f == spec.source then none
        else binding s!"its source {d.text}, COMPILE.json's {spec.source.text} and the bytes at {spec.sourcePath} \
          ({f.text}) are not one digest"
      | none, _ => binding "no source digest"
      | _, none => binding s!"the source {spec.sourcePath} cannot be read"

/--
The SHA-256 of the parts COMPILE.json's `importArts` names, from `--part-digests FILE`: a JSON object from each
part's path, exactly as `importArts` names it, to its digest, `<sha256 hex>` or `<sha256 hex>:<size>` (the REAPI digest a
Buck digests record holds). The decision takes a listed part's digest from here instead of hashing its bytes; a part
not listed is hashed as without the file (`DecideFiles.disk`).
-/
def readPartDigests (file : String) : IO DecideFiles := do
  let j ← match Json.parse (← IO.FS.readFile file) with
    | .ok j => pure j
    | .error e => throw <| IO.userError s!"{file}: {e}"
  let obj ← match j.getObj? with
    | .ok o => pure o
    | .error _ => throw <| IO.userError s!"{file}: not a JSON object of part paths to digests"
  let digests ← obj.foldlM (init := ({} : Std.HashMap String Sha256)) fun m k v => do
    let some s := v.getStr?.toOption | throw <| IO.userError s!"{file}: {k}: not a string"
    let some h := (s.splitOn ":").head?.bind Sha256.ofHex?
      | throw <| IO.userError s!"{file}: {k}: {s.quote} is not <sha256 hex>[:<size>]"
    return m.insert k h
  let partSha256 (memo : Memo) (path : FilePath) : IO Sha256 :=
    match digests.get? path.toString with
    | some h => pure h
    | none => memo.sha256File path
  return {DecideFiles.disk with partSha256}

/--
`files` for the decision of a compile whose caller does not say which files it hands the compile: no check of a file
outside the toolchain holds. The entry's compile read that file, and this one could be handed another in its place, or
none; `lake build` knows the files it hands and asks for them (`Lake.handedDecideFiles`).
-/
def unlistedFiles (files : DecideFiles) : DecideFiles :=
  {files with check := fun memo roots c => do
    if ← c.ofToolchain roots then return ← files.check memo roots c
    return some "is outside the toolchain, and COMPILE.json has no list of the files that the compile is handed"}

/--
`lake decide --compile COMPILE.json [--entry ENTRY.json]… [--graph-record RECORD] [--part-digests FILE] [--store URL|DIR]
--out DECISION.json`: the decision for the compile COMPILE.json describes, against the store `--store` names
(`StoreSelection.withStore`: a `usage/v1` directory alone, or a shared store read through the local one; by default the
local store of the workspace in the current directory, read through to the shared store Lake's configuration names),
with the given entries as the candidates (each put into the store's `cas/` first, named by its bytes) or, with none,
the entries the store's index holds for the compile's identity. It admits the compile's toolchain first, once
(`Lake.Usage.admitToolchain`, with `<store>/../toolchain-verified` as the fallback for a read-only toolchain, as `lake
build` uses its cache's; `Admission.ofStart`), and the decision refuses without that admission (`toolchain-unverified`).
An entry whose compile read a file outside the toolchain is never kept (`unlistedFiles`), so `lake decide` can compile
where `lake build` keeps, and does not keep where `lake build` compiles because of such a file. Nor is one kept once
the build service lost an output of it, as in `lake build`, or with `LAKE_USAGE_KEEP=off` (`refuseKeep?`): this command
compares first and can name another rule, where `lake build` compares nothing and says `keep-off`.
With the build service on, a compile would run on its image, which the store has from the selection. Given the module's
OneGraph record, a record that does not bind COMPILE.json (`graphRecordRefusal?`) compiles with its
rule, after the rules that come before the binding check (admission, `cutoff-disabled`, a control without a store
identity, `ineligible`). Given part digests (`readPartDigests`), the binding check takes each listed part's SHA-256
from them. Writes the DECISION.json line to `--out`, whatever the verdict, and the reason of a `compile` to standard
error (`verdictLine`), since the line has no field for what differs in a file.
-/
public def decideCli (args : CliArgs) (sel : StoreSelection) : IO Unit := do
  let compile ← required "lake decide" "--compile" args.compile?
  let out ← required "lake decide" "--out" args.out?
  let spec ← CompileSpec.load compile
  let files ← match args.partDigests? with
    | some file => readPartDigests file
    | none => pure DecideFiles.disk
  let graphRefusal? ← match args.graphRecord? with
    | none => pure none
    | some file =>
      let record ← match Json.parse (← IO.FS.readFile file) with
        | .ok j => pure j
        | .error e => throw <| IO.userError s!"{file}: {e}"
      let bytes? ← match ← (IO.FS.readBinFile spec.sourcePath).toBaseIO with
        | .ok b => pure (some b)
        | .error _ => pure none
      pure (graphRecordRefusal? spec record bytes?)
  sel.withStore args.store? fun store => do
    -- a planted fault is refused before anything is written, unless the store is a test's own
    let delta := DeltaOpts.ofPlants (← readPlants store.root)
    let mut names : Array EntryName := #[]
    for f in args.entries do
      let entry ← IO.ofExcept (Json.parse (← IO.FS.readFile f) >>= Entry.fromJson?)
      names := names.push (← store.putBytes entry.bytes)
    let entries? := if args.entries.isEmpty then none else some names
    let verified := store.root / ".." / "toolchain-verified"
    let start ← Lake.Usage.admitToolchain spec.toolchainRoot verified
    let admitted := start matches .ok _
    -- a record that does not bind COMPILE.json refuses after the rules before the binding check, admission included
    let refusal? ← match graphRefusal?, ← store.control with
      | some r, .ok c =>
        pure <| if admitted && c.enabled && c.store.isSome && !spec.precompile then some (r, c.generation) else none
      | _, _ => pure none
    let (verdict, record) ← match refusal? with
      | some (r, generation) =>
        pure (Verdict.compile r, recordOf spec.module (some (compileIdentity spec)) (.compile r) 0 0 0 generation)
      | none =>
        let admission := Admission.ofStart start
        let kept ← decide admission spec store entries? (unlistedFiles files) (delta? := some delta)
        let refused? : Option Reason ← match kept.1 with
          | .compile _ => pure none
          | .keep name => do
            if let some r ← refuseKeep? store name sel.env.usageKeepOff then pure (some r) else
            match spec.isModule, admission with
            | true, .ok adm =>
              -- the workspace's records that this command has are those that COMPILE.json names
              let record? (n : Name) := (spec.setup.importArts.find? n).bind fun a =>
                if a.origin? == some .toolchain then none else a.contrib?
              match ← (checkBelow store adm spec.contribDigests record? (spec.imports.map (·.module))).run with
              | .ok () => pure none
              | .error r => pure (some r)
            | _, _ => pure none
        pure <| match refused? with
          | some r => (.compile r, kept.2.refused r)
          | none => kept
    if verdict matches .compile _ then IO.eprintln (verdictLine spec.module verdict record)
    IO.FS.writeFile out (record.line ++ "\n")

/-- `lake usage identity --compile COMPILE.json`: the compile identity (`compileIdentity`) as 64 hex digits. -/
public def identityCli (args : CliArgs) : IO Unit := do
  let compile ← required "lake usage identity" "--compile" args.compile?
  IO.println (compileIdentity (← CompileSpec.load compile)).hex

/-- The key record `k` for people: its header, the namespaces its compile found, and for each section the questions it
stands for and how many keys it holds, which are hashes of names. -/
def keysLines (k : Keys) : Array String := Id.run do
  let count (keys : ByteArray) := keys.size / 8
  let mut out := #[s!"keys of {k.module}", s!"identity {hexOfBytes k.identity}",
    s!"runtime {k.runtimeDigest.elim "not measured" hexOfBytes}", s!"searchFree {k.searchFree}"]
  for (flag, detail) in k.flags do out := out.push s!"flag {flag.label} {detail}"
  out := out.push s!"namespaces found: {count k.nsPublic} public, {count k.nsPrivate} private"
  for s in k.sections do
    let ext := if s.ext.isAnonymous then "" else s!" {s.ext}"
    let shapes := s.shapes.map fun x =>
      let field := if x.field == .none then "" else s!" {x.field.label}"
      let suffix := if x.suffix.isEmpty then "" else s!" of names with the suffix {x.suffix}"
      s!"{x.kind.label}{ext}{field} through {x.selector.label}{suffix}"
    out := out.push s!"{count s.keys} keys: {"; ".intercalate shapes.toList}"
  return out

/-- `lake usage dump FILE`: a `.qkeys`, a `.qtrace`, a `.qcontrib` or an ENTRY.json for people. -/
public def dumpCli (file : String) : IO Unit := do
  let bytes ← IO.FS.readBinFile file
  let starts (magic : ByteArray) := bytes.size ≥ magic.size && bytes.extract 0 magic.size == magic
  let lines ← if starts Keys.magic then
      pure (keysLines (← IO.ofExcept (Keys.decode? bytes)))
    else if starts Trace.magic then
      pure (Trace.dumpLines (← IO.ofExcept (Trace.decode? bytes)))
    else if starts Contrib.magic then
      pure (Contrib.dumpLines (← IO.ofExcept (Contrib.decode? bytes)))
    else
      let some text := String.fromUTF8? bytes | throw <| IO.userError s!"{file}: no record this Lake reads"
      let entry ← IO.ofExcept (Json.parse text >>= Entry.fromJson?)
      pure #[s!"entry {entry.name}", entry.toJson.pretty]
  lines.forM IO.println

/-- Appends `line` and a newline to `file`, its parents created. -/
def appendLine (file : FilePath) (line : String) : IO Unit := do
  createParentDirs file
  let h ← IO.FS.Handle.mk file .append
  h.putStrLn line
  h.flush

/--
The end of an audit that could not run (`audit` is `sample`, `clean` or `ingest`): `usage audit: UNKNOWN: <why>`, or
with `json` its summary `{"audit","verdict":"UNKNOWN","detail"}`, also appended to `report?`. Exits 2: an audit that
failed never exits 1, which says that it turned the cutoff off.
-/
public def auditUnknown (audit : String) (json : Bool) (report? : Option String) (why : String) : BaseIO UInt32 := do
  let summary := Json.mkObj [("audit", .str audit), ("verdict", .str "UNKNOWN"), ("detail", .str why)]
  discard <| (do
    IO.println (if json then summary.compress else s!"usage audit: UNKNOWN: {why}")
    if let some f := report? then appendLine f summary.compress : IO Unit).toBaseIO
  return 2

/-- Runs the audit `act`; an error, however it arises, ends it with `auditUnknown` (exit 2), never with exit 1. -/
public def auditUnknownOnError (audit : String) (json : Bool) (report? : Option String) (act : IO UInt32) :
    BaseIO UInt32 := do
  match ← act.toBaseIO with
  | .ok code => return code
  | .error e => auditUnknown audit json report? s!"the audit failed: {e}"

/-- The line `lake usage audit sample` prints for a sampled module. -/
def SampledModule.line (m : SampledModule) : String :=
  let said := match m.outcome with
    | .same => s!"audit: {m.module}: same"
    | .confirmed ps us => s!"audit: {m.module}: confirmed: {", ".intercalate ps.toList}{unstableSuffix us}"
    | .messagesConfirmed => s!"audit: {m.module}: {messagesAlone}; {messagesWrong}"
    | .nondeterministic ps => s!"audit: {m.module}: nondeterministic: {", ".intercalate ps.toList}; {dependsOn}"
    | .unconfirmed ps why _ => s!"audit: {m.module}: {differenceLeft}: {", ".intercalate ps.toList}; {why}"
    | .notComparable why => s!"audit: {m.module}: not comparable: {why}"
    | .stale why => s!"audit: {m.module}: stale: {why}"
    | .interrupted why => s!"audit: {m.module}: interrupted: {why}"
  let said := match m.messagesNotCompared? with
    | some why => s!"{said}; its messages were not compared: {why}"
    | none => said
  let said := if m.onService && (m.outcome matches .confirmed .. | .messagesConfirmed) then s!"{said}; {anotherNode}" else said
  if m.retired then s!"{said}; Lake retired its store entry after the build service lost an output of it" else said

/-- A keep that a sample can take: its decision, and its module when the workspace still has it. -/
structure SampledKeep where
  keep : DecisionLine
  module? : Option Module

/-- One run of the sampled audit on one decision file: what each of its samples needs and reports. -/
structure SampleRun where
  ws : Workspace
  sel : StoreSelection
  file : FilePath
  /-- The SHA-256 and the size of the file as this run read it. -/
  digest : Sha256
  size : Nat
  builds : Nat
  /-- Why no sample of this file can pass (`SampleCounts.incomplete`). -/
  incomplete : Array String
  n? : Option Nat
  seed : Nat
  json : Bool
  report? : Option String

def SampleRun.emit (r : SampleRun) (j : Json) : IO Unit := do
  IO.println j.compress
  if let some f := r.report? then appendLine f j.compress

/--
Ends a sample of the build `build?` with its summary and gives its exit code. `ended` says that it ran to its end: the
summary's `complete` then holds, unless a build interrupted it, the decision file is no longer the one it read, or its
disable was not written. Only a complete sample of every build that the file names (`decisions.builds`), for this
SHA-256 and size, says that the file needs no other sample.
-/
def SampleRun.finish (r : SampleRun) (build? : Option String) (counts : SampleCounts) (ended : Bool)
    (extra : List (String × Json)) (code? : Option UInt32 := none) : IO UInt32 := do
  let unchanged ← match ← (IO.FS.readBinFile r.file).toBaseIO with
    | .ok bytes => pure (sha256Bytes bytes == r.digest)
    | .error _ => pure false
  let counts := if unchanged then counts else
    {counts with incomplete := counts.incomplete.push s!"{r.file} changed while the sample ran"}
  let code := code?.getD counts.exitCode
  let complete := ended && unchanged && counts.interrupted == 0 && code != 5
  let summary := (counts.toJson r.seed).mergeObj <| Json.mkObj <|
    [("yieldsTo", .str yieldsTo), ("build", build?.elim .null .str), ("complete", .bool complete),
      ("decisions", Json.mkObj [("sha256", toJson r.digest), ("bytes", toJson r.size), ("builds", toJson r.builds)])] ++ extra
  if r.json then r.emit summary
  else
    if let some f := r.report? then appendLine f summary.compress
    let detail? := extra.lookup "detail" |>.bind (·.getStr?.toOption)
    IO.println <| match counts.verdict, detail? with
      | "UNKNOWN", some d => s!"usage audit: UNKNOWN: {d}"
      | "UNKNOWN", none =>
        if counts.kept == 0 then
          "; ".intercalate ("usage audit: UNKNOWN: no kept module to sample" :: counts.incomplete.toList)
        else counts.line
      | _, _ => counts.line
  return code

/-- Runs the gather `act` of the audit of `b` in a build that may build nothing, under the pins of `b`, and gives with its
result why each module that was not up to date stopped it. -/
def gatherFor (ws : Workspace) (b : BuildDecisions) (act : FetchM (Job α)) : IO (Option α × Array GatherStop) := do
  let stops ← IO.mkRef #[]
  let r? ← ws.tryNoBuild act {verbosity := .quiet, auditGather? := some {runtimes := b.runtimes, stops}}
  return (r?, ← stops.get)

/-- The sample of the build `b` of a decision file (`auditSampleCli`). Each keep that it compared goes to `compared`, for
the pilot of the messages' comparison (`SampleRun.pilot`). -/
def SampleRun.sample (r : SampleRun) (compared : IO.Ref (Array SamplePick)) (b : BuildDecisions) : IO UInt32 := do
  let ws := r.ws
  let building : BaseIO Bool := return (← lockHeld? (ws.root.lakeDir / "build.lock")) == some true
  let none' : SampleCounts := {(SampleCounts.of 0 0 #[]) with incomplete := r.incomplete}
  let finish := r.finish (some b.build)
  if ← building then
    unless r.json do IO.println "audit: interrupted: a build of the workspace runs"
    return ← finish {none' with interrupted := 1} false [("detail", .str "a build of the workspace runs")]
  let keeps := b.keeps
  let modules ← auditKeptModules ws keeps
  let all : Array SampledKeep := keeps.foldl (init := #[]) fun acc n keep => acc.push {keep, module? := modules.find? n}
  let all := all.qsort fun x y => x.keep.record.module.toString < y.keep.record.module.toString
  let outside := (all.filter (·.module?.isNone)).size
  -- the seeded order of every kept module; the audit takes them in turn until it compared its full count (N, or every
  -- kept module when fewer): a stale or not comparable module is reported, and the next takes its place. The first
  -- full count is gathered in one check that builds nothing; when one of them is not up to date, that check fails,
  -- and each module is gathered in a check of its own, so that it fails only its own
  let kept := all.size
  let target := min (r.n?.getD (max 32 ((kept * 2 + 99) / 100))) kept
  let order := sampleOf all kept r.seed
  -- a keep whose route this audit cannot take is not gathered: another route would give another cause
  let known := order.filterMap fun k => k.module?.map (·, k.keep)
  let (refused?, _) ← gatherFor ws b do
    let jobs ← known.mapM fun (mod, keep) => mod.routeRefusal? keep.record.route
    return Job.collectArray jobs "routes"
  let refused := refused?.getD (known.map fun _ => some "its route could not be checked under --no-build")
  let refusals : NameMap String := (known.zip refused).foldl (init := {}) fun m ((mod, _), why?) =>
    why?.elim m (m.insert mod.name ·)
  let first := (order.extract 0 target).filterMap fun k =>
    k.module?.bind fun mod => if refusals.contains mod.name then none else some (mod, k.keep)
  let (plans?, _) ← gatherFor ws b do
    let jobs ← first.mapM fun (mod, keep) => mod.sampledPlan keep.record.route
    return Job.collectArray jobs "audit"
  let batch : NameMap CompilePlan := match plans? with
    | some plans => (first.zip plans).foldl (init := {}) fun m ((mod, _), p) => m.insert mod.name p
    | none => {}
  let picked ← IO.mkRef (#[] : Array SamplePick)
  let pick (k : SampledKeep) : IO SamplePick := do
    let n := k.keep.record.module
    let refuse (why : String) : SamplePick := {module := n, keep := k.keep, plan := .error {module := n, stale := false, why}}
    let some mod := k.module? | return refuse "no library or executable of the workspace has this module"
    if let some why := refusals.find? n then return refuse why
    let p ← if let some p := batch.find? n then pure (SamplePick.ofPlan n k.keep (some p) #[]) else do
      let (p?, stops) ← gatherFor ws b (mod.sampledPlan k.keep.record.route)
      pure (SamplePick.ofPlan n k.keep p? stops)
    picked.modify (·.push p)
    return p
  r.sel.withStore none fun store => do
  let (c0, _) ← match ← readControlAt store with
    | .ok c => pure c
    | .error e => return ← finish none' false [("detail", .str s!"the store's control cannot be read: {e}")]
  let dir ← uniqueTmpPath (ws.root.lakeDir / "audit" / "sample")
  let ms ← try auditSampled store order (·.keep.record.module) pick target dir building finally removeDirAllIfExists dir
  let counts := {SampleCounts.of kept target ms with incomplete := r.incomplete}
  let mut code? : Option UInt32 := none
  let mut control? : Option Json := none
  unless r.json do ms.forM fun m => IO.println m.line
  if counts.confirmed > 0 then
    let confirmed := ms.filterMap fun m => match m.outcome with
      | .confirmed ps us => some s!"{m.module} ({", ".intercalate ps.toList}{unstableSuffix us})"
      | _ => none
    let reason := s!"sampled audit: {confirmed.size} kept module(s) differ from two fresh compiles that agree: \
      {", ".intercalate confirmed.toList}"
    match ← (disableControl store reason none (some r.sel.env.leanGithash) none c0.store).toBaseIO with
    | .ok (.ok u) =>
      unless r.json do IO.println u.report.1
      match u with
      | .written c | .unchanged c _ => control? := some c.toJson
      | _ => code? := some 5
    | .ok (.error e) =>
      unless r.json do IO.println s!"usage control: not written: {e}"
      code? := some 5
    | .error e =>
      unless r.json do IO.println s!"usage control: not written: {e}"
      code? := some 5
  for m in ms do
    if m.outcome matches .confirmed .. | .messagesConfirmed | .nondeterministic _ | .unconfirmed .. then
      r.emit <| m.toJson.mergeObj (Json.mkObj [("seed", toJson r.seed), ("control", control?.getD .null)])
  for p in (← picked.get) do
    if ms.any fun m => m.module == p.module && m.outcome.compared then compared.modify (·.push p)
  r.finish (some b.build) counts true [("control", control?.getD .null), ("outsideLibs", toJson outside)] code?

/-- The pilot of the messages' comparison (`pilotMessages`) on the keeps `picks` that this run's samples compared, when it
is on. It starts after the last sample has reported, and no fault of it reaches their result: what it finds goes to
`verdicts.jsonl` beside its evidence. -/
def SampleRun.pilot (r : SampleRun) (picks : Array SamplePick) : BaseIO Unit := do
  let some evidence ← messagesDir? | return
  let building : BaseIO Bool := return (← lockHeld? (r.ws.root.lakeDir / "build.lock")) == some true
  discard <| (show IO Unit from do
    let scratch ← uniqueTmpPath (r.ws.root.lakeDir / "audit" / "messages")
    try
      IO.FS.createDirAll scratch
      let scratch ← IO.FS.realPath scratch
      r.sel.withStore none fun store => do
        for (p, i) in picks.zipIdx do
          let j ← try pilotMessages store p evidence (scratch / toString i) building catch e =>
            pure <| Json.mkObj [("audit", .str "messages"), ("module", .str p.module.toString),
              ("class", .str "notComparable"), ("detail", .str s!"the pilot failed: {e}")]
          appendLine (evidence / "verdicts.jsonl") j.compress
    finally removeDirAllIfExists scratch).toBaseIO

/-- The exit code of a file's samples as one: the gravest that any of them gave. -/
def gravest (codes : Array UInt32) : UInt32 :=
  (#[5, 1, 3, 2, 7, 6].find? (codes.contains ·)).getD 0

/--
`lake usage audit sample [--decisions FILE] [--n N] [--seed S] [--json] [--report FILE]`: audits kept modules of the
workspace, as a step of its own after a build, which never makes a `lake build` of the workspace wait. `FILE` is the
`LAKE_USAGE_DECISIONS` file of the build to audit, which may be one that was killed. The audit samples the modules that
build kept (`BuildDecisions.keeps`), whatever their traces say now, each with its own decision line; `N` is by default
max(32, ⌈2% of those⌉), all of them when fewer, and `S` the SHA-256 of `FILE`. It takes the kept modules in the order `S`
gives until it compared `N` of them (every kept module when fewer): a module that is stale or not comparable is
reported, and the next in that order takes its place. A sample that cannot compare its full count is `UNKNOWN`.
- `FILE` is read whole (`DecisionFile.ofBytes`): one sample for each build that wrote to it, and each line that cannot be
  read is reported by its number. Every readable keep is still compared, and with such a line no sample passes;
- every keep counts, a module of an executable or of no target of the workspace too;
- each module is bound to the build that kept it (`auditPick`): its compile binding (`compileBinding`), computed
  again on the route its line names (`Module.routePin`), must be the one its keep was decided on
  (`DecisionRecord.compile`), and each input is staged by reading it once, checking its digest and
  writing those bytes (`snapshotInputs`); else it is stale, neither a difference nor a pass. Its fresh compiles are
  compared with the kept entry's blobs, never with the files at its output paths;
- it takes no lock: a build that builds nothing gathers each sampled module's compile (`Workspace.tryNoBuild`,
  `Module.sampledPlan`, then one check per module) under the pins that `FILE` names (`AuditGather`), and each compile runs
  from the staged copies into a scratch directory under `.lake/audit` (`auditSampled`); it writes nothing else but, on a
  confirmed wrong keep, the local store's `ctl/cutoff`, and what a module's own elaboration writes when it is compiled in
  its own place;
- while a `lake build` of the workspace runs (it holds `.lake/build.lock`, `lockHeld?`), it does not start, and once
  one starts, it stops its compile and reports `interrupted`, never a pass.
When a sampled module's fresh compile differs from the keep's entry, two more fresh compiles say what the difference is
(`auditBound`), one from the same copies and one in the module's own place, with its inputs checked before and after:
- they agree with each other on a file and differ there from the entry: confirmed, which disables the store's cutoff
  (`disableControl`: one generation later, so every keep before it compiles again). The parts on which they differ from
  each other are named beside it (`SampleOutcome.ofThree`): a part that is another one in every compile hides no wrong file;
- the same, where the messages alone differ (what the keep replays, and what the compiles printed): confirmed on messages alone,
  the cutoff stays on, and the module is named, since a module that prints a date or a time looks the same as a wrong keep. No
  sample passes with one;
- they differ from each other and confirm no file: nondeterministic, the cutoff stays on, and the module is named: its result
  depends on where it is compiled or on something its record does not name;
- one gives no result, a build starts, or an input changed: the difference is not confirmed. The sample is `UNKNOWN`, no other
  module takes this one's place, and its line and the JSON keep the difference.

A compile that failed is a result only when Lean rejected the source. A keep whose messages cannot be read is compared on its
files alone, and named (`messagesNotCompared`); a sample that would pass is `UNKNOWN` then, since a keep whose messages
are wrong would pass it. A module that prints a clock or the path it runs in is nondeterministic.

Prints one line per audited module (`audit: <M>: same | confirmed: <parts>[; nondeterministic: <parts>] | confirmed on messages alone; <why> |
nondeterministic: <parts>; <why> | difference found, not confirmed: <parts>; <why> | not comparable: <why> | stale: <why> | interrupted: <why>`) and `usage audit: <N> kept
modules recompiled, <D> differ, <S> stale, <X> not comparable` (`<D>` counts the modules whose files differ), or for an `UNKNOWN` sample `usage audit: UNKNOWN: compared <N> of <T> kept
modules (<S> stale, <X> not comparable, <D> differ)` (`usage audit: UNKNOWN: <why>` when it could not sample), or with
`json` none of them. Each module that is not the same, but was compared, or whose difference is unconfirmed, also gets a JSON line (`SampledModule.toJson`:
the module, its keep's DECISION.json record and each part's kept and fresh digests; a confirmed one with the control after
the disable), on stdout and appended to the report, and so does each build's summary (`SampleCounts.toJson`, with `target`,
the full count, and `complete`, `SampleRun.finish`). Exits 0 (pass), 1 (confirmed; the cutoff is off now), 2 (`UNKNOWN`: no
kept module, a line that cannot be read, a difference that is not confirmed, a keep whose messages were not compared, or
fewer than the full count compared: never a pass), 3 (interrupted), 5 (confirmed, but the disable was not written), 6
(nondeterministic) or 7 (confirmed on messages alone); for a file of several builds, the gravest of theirs (`gravest`).

The fresh compiles of a keep of the build service run there (`BoundPick.onService`), each as the request that a build would send:
past the service's cache, stored nowhere, and compared by the digests in the answers. The audit promotes no input, makes no lost
one again and never compiles on this machine in the service's place: such a keep is not comparable.
-/
public def auditSampleCli (ws : Workspace) (sel : StoreSelection) (args : CliArgs) (json : Bool) : IO UInt32 := do
  -- a planted fault is refused before anything is read or locked: the builds below read the plants
  discard ws.readPlants
  let some file := args.decisions?
    | return ← auditUnknown "sample" json args.report? "--decisions FILE is required: the audit samples the keeps of the \
        build whose decision records FILE holds"
  let bytes ← IO.FS.readBinFile file
  let digest := sha256Bytes bytes
  let read := DecisionFile.ofBytes bytes
  let run : SampleRun := {
    ws, sel, file, digest, size := bytes.size, builds := read.builds.size, json, report? := args.report?
    incomplete := read.unreadableText.map fun l => s!"{file}: {l}"
    n? := args.n?, seed := args.seed?.getD (seedOfDigest digest)}
  let none' : SampleCounts := {(SampleCounts.of 0 0 #[]) with incomplete := run.incomplete}
  -- the control of the yield: a lock this process holds must show in /proc/locks, else it could not yield to a build
  unless ← lockVisible (ws.root.lakeDir / "audit" / "probe.lock") do
    return ← run.finish none none' false [("detail", .str "this process cannot see a build's lock (/proc/locks does not \
      list a lock it holds), so it could not yield to a build: the audit did not run")]
  if read.builds.isEmpty then return ← run.finish none none' true []
  let compared ← IO.mkRef (#[] : Array SamplePick)
  let codes ← read.builds.mapM (run.sample compared)
  run.pilot (← compared.get)
  return gravest codes

/--
`lake usage control show [--json] [--store URL|DIR]`: the store's `ctl/cutoff` (`readControlAt`; a store without one is
enabled at generation 0 with no identity, and reading creates nothing): with `json`, its C4 object as canonical JSON,
else `Control.line`. Prints `usage control: UNKNOWN: <why>` and exits 2 when it cannot be read.
-/
public def controlShowCli (sel : StoreSelection) (args : CliArgs) (json : Bool) : IO UInt32 :=
  sel.withStore args.store? fun store => do
    match ← readControlAt store with
    | .ok (c, _) =>
      IO.println (if json then canonicalJson c.toJson else c.line)
      return 0
    | .error e =>
      IO.println s!"usage control: UNKNOWN: {e}"
      return 2

/-- Prints what an update of the control did (`ControlUpdate.report`), or with `json` the control after it, and gives
the exit code; a write the store refuses is an error. -/
def reportUpdate (json : Bool) (r : Except String ControlUpdate) : IO UInt32 := do
  let u ← IO.ofExcept r
  let (line, code) := u.report
  match json, u with
  | true, .written c | true, .unchanged c _ => IO.println (canonicalJson c.toJson)
  | _, _ => IO.println line
  return code

/--
`lake usage control init [--store-id ID] [--json] [--store URL|DIR]`: creates the store's control if it has none,
enabled at generation 0 with a fresh store identity (`initControl`); one that is there stays as it is. Prints the
control; exits as `ControlUpdate.report` says (4 when `--store-id` names another identity).
-/
public def controlInitCli (sel : StoreSelection) (args : CliArgs) (json : Bool) : IO UInt32 :=
  sel.withStore args.store? fun store => do
    match ← initControl store args.storeId? with
    | .ok (.unchanged c _) =>
      IO.println (if json then canonicalJson c.toJson else c.line)
      return 0
    | r => reportUpdate json r

/--
`lake usage control disable --reason R [--commit SHA] [--toolchain HASH] [--generation G] [--store-id ID] [--store
URL|DIR]`: turns the cutoff off (`disableControl`) for the toolchain `HASH`, by default this Lake's (`toolchain`), only
while the control's generation is `G` and its store identity `ID` when given. Prints and exits as
`ControlUpdate.report` says; a write the store refuses is an error.
-/
public def controlDisableCli (sel : StoreSelection) (args : CliArgs) (commit? : Option String) (toolchain : String)
    (json : Bool) : IO UInt32 := do
  let reason ← required "lake usage control disable" "--reason" args.reason?
  sel.withStore args.store? fun store => do
    let toolchain := args.toolchain?.getD toolchain
    reportUpdate json (← disableControl store reason commit? (some toolchain) args.generation? args.storeId?)

/--
`lake usage control enable --audit-run ID [--json] [--store URL|DIR]`: re-enables the cutoff of the store on the clean
audit its record `ctl/audits/ID` holds (`enableControl`, `AuditRecord.enableRefusal?`); a missing or unreadable record
refuses. Prints and exits as `ControlUpdate.report` says (4: refused, naming the record and the field).
-/
public def controlEnableCli (sel : StoreSelection) (args : CliArgs) (json : Bool) : IO UInt32 := do
  let run ← required "lake usage control enable" "--audit-run" args.auditRun?
  unless isPathComponent run do
    throw <| IO.userError s!"lake usage control enable: --audit-run {run.quote} is not one path component"
  let shared? := sel.cfg?.bind fun cfg => ((sharedStore? sel.env cfg none sel.offline).toOption.join).map (·.root)
  sel.withStore args.store? fun store => do
    match ← store.readObject? s!"ctl/audits/{run}" with
    | .error e =>
      IO.println s!"usage control: UNKNOWN: ctl/audits/{run}: {e}"
      return 2
    | .ok none =>
      IO.println s!"usage control: refused: ctl/audits/{run}: there is no such record; nothing written"
      return 4
    | .ok (some bytes) =>
      match (String.fromUTF8? bytes).elim (.error "not UTF-8") Json.parse >>= AuditRecord.fromJson? with
      | .error e =>
        IO.println s!"usage control: refused: ctl/audits/{run}: {e}; nothing written"
        return 4
      | .ok r => reportUpdate json (← enableControl store r run store.rootName shared?)

/-- Prints an audit (`CleanCounts.lines`, or with `json` `CleanCounts.json`). -/
def printAudit (json : Bool) (ms : Array CleanModule) : IO CleanCounts := do
  let counts := CleanCounts.of ms
  if json then IO.println (counts.json ms).compress
  else (counts.lines ms).forM IO.println
  return counts

/--
Disables the cutoff of `store` for the confirmed mismatches of `ms`, conditionally on the store identity of the control
`c` read before the audit (`expectedStore?`), and on its generation too when `sameGeneration` (ingestion, where it
refuses a replayed claim); prints what the disable did. Gives the command's exit code: 1 when the cutoff is off now
(written here, or off already), 5 when the confirmed mismatch is not written (the control moved, could not be read, or
the store refused the write).
-/
def disableOnConfirmed (store : Store) (c : Control) (sameGeneration : Bool) (what : String) (ms : Array CleanModule)
    (commit : String) (toolchain : String) : IO UInt32 := do
  let expected? := if sameGeneration then some c.generation else none
  match ← (disableControl store (confirmedReason what ms) (some commit) (some toolchain) expected? c.store).toBaseIO with
  | .ok (.ok u) =>
    IO.println u.report.1
    return match u with
      | .written _ | .unchanged .. => 1
      | _ => 5
  | .ok (.error e) =>
    IO.println s!"usage control: not written: {e}"
    return 5
  | .error e =>
    IO.println s!"usage control: not written: {e}"
    return 5

/-- What `lake usage audit clean` needs of the workspace in Lake mode: it, the build configuration, the `lake` that runs
the clean build, and the changes against their commits (`gitChanges`) of the root's repository, read before Lake loaded
the workspace, which writes a `lake-manifest.json` that the tree lacks, and of each other package's repository
(`packageChanges`). -/
public structure CleanLakeMode where
  ws : Workspace
  cfg : BuildConfig
  lake : FilePath
  changes : Array String

/-- The standard output of `git args` run in `dir`; an error names the command when git exits with another code than 0
(no checkout there, or git missing). -/
def gitOutput (dir : FilePath) (args : Array String) : IO String := do
  let out ← outputProc {cmd := "git", args, cwd := dir}
  unless out.exitCode == 0 do
    throw <| IO.userError s!"{dir}: git {" ".intercalate args.toList} failed: {out.stderr.trimAscii.copy}"
  return out.stdout

/-- The end of the line that `gitChanges` gives for a file that git does not look at. -/
def unlookedMark : String := "git does not look at its edits (marked skip-worktree or assume-unchanged)"

/-- The top of the git work tree that holds `dir` (`git rev-parse --show-toplevel`), as a real path. -/
def gitTop (dir : FilePath) : IO FilePath := do
  let top := (← gitOutput dir #["rev-parse", "--show-toplevel"]).trimAscii.copy
  IO.FS.realPath (FilePath.mk top)

/-- The changes against its commit of the whole repository that holds `dir`, read at its top (`gitTop`), since a
package's sources may lie outside its directory (`srcDir = "../src"`): one line for each changed, staged or untracked
path, as `git status --porcelain` prints them, and for each submodule with changes. The untracked files and the
submodules are shown whatever the repository's settings say (`--untracked-files=normal --ignore-submodules=none`:
`status.showUntrackedFiles=no` or a submodule's `ignore = dirty` would hide them). A tracked file that git is told not
to look at, here or in a submodule (`git update-index --skip-worktree` or `--assume-unchanged`, and each file outside
the cone of a sparse checkout, which `git ls-files -v --recurse-submodules` shows by its tag), gets a line too, edited
or not, since `git status` shows none of its edits (`unlookedMark`). A file that git ignores is no change. -/
public def gitChanges (dir : FilePath) : IO (Array String) := do
  let top ← gitTop dir
  let out ← gitOutput top #["status", "--porcelain", "--untracked-files=normal", "--ignore-submodules=none"]
  -- the tags of `ls-files -v` for skip-worktree (`S`) and assume-unchanged (a lower-case tag)
  let unlooked := #["S ", "s ", "h ", "m ", "r ", "c ", "k "]
  let tags ← gitOutput top #["ls-files", "-v", "-z", "--recurse-submodules"]
  let hidden := ((tags.splitOn "\x00").filter fun e => unlooked.any (e.startsWith ·)).map fun e =>
    s!"{" ".intercalate ((e.splitOn " ").drop 1)}: {unlookedMark}"
  return ((out.splitOn "\n").filter (!·.isEmpty)).toArray ++ hidden.toArray

/-- The changes (`gitChanges`) of the repository of each package of `ws` but the root, each line after the package's
name: a dependency in `.lake/packages`, which the root's repository ignores, or at a path outside it, is a repository of
its own. Each repository is read once, and the root's not again: the caller read it before Lake loaded the workspace.
More lines, since nothing then shows that the build is of the commit alone: a package whose configuration file git does
not track there, the root among them (an ignored `lakefile.lean`, which Lake loads in place of a tracked
`lakefile.toml`, or a directory inside an ignored one of another repository); a package but the root with a build
directory, whose modules a build would take from it, not compile (the root's is refused by `cleanBuild`); and the
workspace's `package-overrides.json`, which puts other packages in place of those the manifest names; and the root's
manifest when it names a package from git and git does not track it, since it gives that package's commit (with none,
Lake takes the branch as it is today, as a fresh clone does). A package whose directory git cannot read as a checkout
at all is refused by name. -/
public def packageChanges (ws : Workspace) : IO (Array String) := do
  let mut out := #[]
  let mut read : Array FilePath := #[← gitTop ws.root.dir]
  for pkg in ws.packages do
    let readPkg : IO (FilePath × String) := do
      return (← gitTop pkg.dir, ← gitOutput pkg.dir #["ls-files", "--", pkg.relConfigFile.toString])
    let (top, config) ← match ← readPkg.toBaseIO with
      | .ok r => pure r
      | .error e => throw <| IO.userError s!"the package {pkg.prettyName} ({pkg.dir}) is no git checkout that the \
          audit can read, so nothing shows that its files are those of a commit: {e}"
    unless read.contains top do
      out := out ++ (← gitChanges top).map (s!"{pkg.prettyName}: " ++ ·)
      read := read.push top
    if config.trimAscii.copy.isEmpty then
      out := out.push s!"{pkg.prettyName}: {pkg.relConfigFile} is not tracked by git there"
    if pkg.wsIdx != ws.root.wsIdx && (← pkg.buildDir.pathExists) then
      out := out.push s!"{pkg.prettyName}: its build directory {pkg.buildDir} is there, from an earlier build (a \
        clean build starts from nothing): remove it"
  if ← ws.packageOverridesFile.pathExists then
    out := out.push s!"{ws.packageOverridesFile}: package overrides put other packages in place of those the \
      manifest names: remove it"
  if let some m ← Lake.Manifest.load? ws.manifestFile then
    let rel := ws.root.relManifestFile.toString
    if m.packages.any (·.src matches .git ..) then
      if (← gitOutput ws.root.dir #["ls-files", "--", rel]).trimAscii.copy.isEmpty then
        out := out.push s!"{ws.root.prettyName}: {rel} names a package from git but is not tracked by git there, \
          so the commit does not fix that package's commit: commit it"
  return out

/-- The source files of `modules` (modules of `ws` that a clean build compiled) that git does not track in the
repository of their package (`git ls-files` at its top, `gitTop`, with the files of its submodules), compared by real
path: an ignored source, which `gitChanges` does not show, or a source made during the build. A clean build that
compiled one is not a build of the commit alone. A source outside the package's directory (`srcDir = "../src"`, also
with an inner `..`) is tracked when the repository tracks it; a tracked link to a file outside the repository is not. -/
public def untrackedSources (ws : Workspace) (modules : Array Name) : IO (Array FilePath) := do
  let mut tops : Std.HashMap String FilePath := {}
  let mut tracked : Std.HashMap String (Std.HashSet String) := {}
  let mut out := #[]
  for n in modules do
    let some mod := ws.findModule? n | continue
    let dir := mod.pkg.dir.toString
    unless tops.contains dir do
      tops := tops.insert dir (← gitTop mod.pkg.dir)
    let top := tops.getD dir mod.pkg.dir
    unless tracked.contains top.toString do
      let listed ← gitOutput top #["ls-files", "--recurse-submodules", "-z"]
      let paths := ((listed.splitOn "\x00").filter (!·.isEmpty)).map fun (p : String) => (top / p).toString
      tracked := tracked.insert top.toString (.ofList paths)
    let files := tracked.getD top.toString {}
    let real ← match ← (IO.FS.realPath mod.leanFile).toBaseIO with
      | .ok r => pure r.toString
      | .error _ => pure mod.leanFile.toString
    unless files.contains real do out := out.push mod.leanFile
  return out

/--
The clean build of Lake mode: `lake build` in a child process in the workspace at `root`, with a store of its own whose
control is off (every module compiles, `cutoff-disabled`), no artifact cache and no remote cache, its decisions in
`dir`. Gives each module's compile identity from those decisions, and the store, where the build recorded each
compile's entry: the parts the compile itself made, so that a module's code-generation outputs, which its build
directory also holds when another module needed them, are not taken for the compile's. A tree that has a build
directory (`buildDir`) is refused: a clean build starts from nothing. So is a tree with `changes` that its commit does
not hold (`gitChanges` of the root, `packageChanges` of each other package): the audit compares the build of that
commit, and the build would compile the files as they are; the caller also refuses a build that compiled a source git
does not track (`untrackedSources`). So is a decision file with a line that cannot be read: the module it is of would be
missing from the audit.
-/
def cleanBuild (lake root buildDir dir : FilePath) (changes : Array String) : IO (NameMap Sha256 × Store) := do
  if ← buildDir.pathExists then
    throw <| IO.userError s!"a clean build needs a tree without a build directory, and {buildDir} exists"
  unless changes.isEmpty do
    let shown := changes.toList.take 5 ++ (if changes.size > 5 then [s!"and {changes.size - 5} more"] else [])
    -- a mark that hides edits is refused, edited or not: say how to clear it
    let unlooked := if !changes.any (·.endsWith unlookedMark) then "" else
      "; a file marked skip-worktree or assume-unchanged is refused, edited or not, since git shows none of its \
      edits, and a sparse checkout marks each file outside its cone: run `git sparse-checkout disable`, or \
      `git update-index --no-skip-worktree --no-assume-unchanged <file>` in the repository that holds the file"
    throw <| IO.userError s!"a clean build is of the audited commit alone, and the tree at {root} has changes that \
      it does not hold ({"; ".intercalate shown}): commit or stash them and remove the untracked files, or audit from \
      a clean checkout of the commit{unlooked}"
  let cache := dir / "cache"
  let store ← Store.ofDir (cache / "usage" / "v1") root
  let off : Control :=
    {enabled := false, generation := 1, store := some (← freshStoreId), reason := some "the clean audit's build"}
  discard <| store.createLocalControl off
  let decisions := dir / "decisions.jsonl"
  let env : Array (String × Option String) := #[("LAKE_CACHE_DIR", some cache.toString),
    ("LAKE_ARTIFACT_CACHE", some "false"), ("LAKE_REMOTE_CACHE", none), ("LAKE_CACHE_TOKEN_CMD", none),
    ("LAKE_USAGE_DECISIONS", some decisions.toString)]
  let out ← outputProc {cmd := lake.toString, args := #["build"], cwd := some root, env}
  unless out.exitCode == 0 do
    throw <| IO.userError s!"the clean build failed (exit code {out.exitCode}):\n{out.stdout}{out.stderr}"
  let bytes ← match ← (IO.FS.readBinFile decisions).toBaseIO with
    | .ok b => pure b
    | .error _ => pure .empty
  let read := DecisionFile.ofBytes bytes
  unless read.unreadable.isEmpty do
    throw <| IO.userError s!"{decisions}: {"; ".intercalate read.unreadableText.toList}"
  let identities : NameMap Sha256 := read.builds.foldl (init := {}) fun m b =>
    b.last.foldl (init := m) fun m n l => l.record.identity.elim m (m.insert n ·)
  return (identities, store)

/-- The entry of module `n` that `store` holds for the compile identity `identity`, as an audit compares it. -/
def entryCompile? (store : Store) (n : Name) (identity : Sha256) : IO (Option CompileParts) := do
  let .ok names ← store.lookup identity | return none
  for name in names do
    if let .ok e ← store.readEntry name then
      if e.module == n then return some (CompileParts.ofEntry e)
  return none

/-- A fresh compile (`Module.recompileInto`) as an audit compares it: the identity of the spec it used, and each of
`among` that it made, with its SHA-256; a part it did not make is left out. -/
def freshCompile (r : Recompiled) (among : Array String) : IO CompileParts := do
  let files := r.parts.filterMap (fun (p, fresh, _) => if among.contains p then some (p, fresh) else none)
    ++ (r.qcontrib?.filter (fun _ => among.contains "qcontrib")).toArray.map ("qcontrib", ·)
  let parts ← files.filterMapM fun (p, f) => do
    if ← f.pathExists then return some (p, some (← sha256File f)) else return none
  return {identity := r.identity?, parts}

/-- The commit the workspace at `root` is checked out at (`git rev-parse HEAD`). -/
def gitHead (root : FilePath) : IO String := do
  let out ← outputProc {cmd := "git", args := #["rev-parse", "HEAD"], cwd := root}
  unless out.exitCode == 0 do
    throw <| IO.userError s!"{root}: git rev-parse HEAD failed: {out.stderr.trimAscii.copy}"
  return out.stdout.trimAscii.copy

/--
`lake usage audit clean`: its rules (what the tree must be in Lake mode, what counts as a clean or a fresh compile, when
a mismatch is confirmed, the record of `--audit-run`, the exit codes) are its help text, `lake help usage` (`helpUsage`
in `Lake.CLI.Help`), and stand there alone. Here: Lake mode builds the tree clean (`cleanBuild`) and compiles a mismatch
twice more (`Module.recompileInto`), over `lakeAuditedParts` (a module's code-generation outputs are not its compile's:
the clean build's entries and the fresh compiles leave them out); manifest mode reads the manifests, over
`auditedParts`; both compare with `auditKept` and confirm with `confirmMismatch`; a confirmed mismatch disables the
store's cutoff (`disableControl`, conditional on the store identity read before the audit, not on its generation: a
confirmed wrong keep turns the cutoff off whatever else changed meanwhile).
-/
public def auditCleanCli (sel : StoreSelection) (args : CliArgs) (commit? : Option String) (json : Bool)
    (lakeMode? : Option CleanLakeMode) : IO UInt32 := do
  let cmd := "lake usage audit clean"
  let commit ← required cmd "--commit" commit?
  if args.manifests.isEmpty then throw <| IO.userError s!"{cmd}: missing option --manifest"
  if !args.confirmManifests.isEmpty && args.confirmManifests.size != 2 then
    throw <| IO.userError s!"{cmd}: --confirm-manifest is given twice, once for each fresh compile"
  -- one file given for both is one compile, which agrees with itself; two files with equal bytes are not refused, since
  -- two deterministic compiles give them
  if let #[a, b] := args.confirmManifests then
    let real (p : String) : IO String := do
      match ← (IO.FS.realPath (FilePath.mk p)).toBaseIO with
      | .ok r => return r.toString
      | .error _ => return p
    if a == b || (← real a) == (← real b) then
      throw <| IO.userError s!"{cmd}: both --confirm-manifest are the file {a}; give the manifests of two fresh compiles"
  let record? ← match args.auditRun? with
    | none => pure none
    | some run =>
      unless isPathComponent run do throw <| IO.userError s!"{cmd}: --audit-run {run.quote} is not one path component"
      pure (some (run, ← required cmd "--target" args.target?, ← required cmd "--staging" args.staging?))
  sel.withStore (record?.map (·.2.1) <|> args.store?) fun store => do
  -- the control the audit answers to, read before it: a disable keeps its store identity, the record its generation
  let (c0, _) ← match ← readControlAt store with
    | .ok r => pure r
    | .error e =>
      IO.println s!"usage audit: UNKNOWN: {store.rootName}/ctl/cutoff: {e}"
      return 2
  -- the cutoff manifests, each with its name
  let manifests ← match record? with
    | none => args.manifests.mapM fun a => do return (a, (← loadManifestArg a))
    | some (_, _, staging) =>
      sel.withStore (some staging) fun st => args.manifests.mapM fun builder => do
        unless isPathComponent builder do
          throw <| IO.userError s!"{cmd}: with --staging, --manifest names a builder, not {builder.quote}"
        let path := manifestPath commit builder
        match ← st.readObject? path with
        | .ok (some bytes) =>
          let m ← IO.ofExcept (Manifest.ofBytes? bytes |>.mapError (s!"{staging}/{path}: {·}"))
          return (builder, m, bytes)
        | .ok none => throw <| IO.userError s!"{staging}/{path}: there is no such manifest"
        | .error e => throw <| IO.userError s!"{staging}/{path}: {e}"
  let ofCommit (name : String) (m : Manifest) : IO Unit := do
    unless m.commit == commit do throw <| IO.userError s!"{cmd}: {name} is a manifest of {m.commit}, not of {commit}"
  for (name, m, _) in manifests do ofCommit name m
  let kept := manifests.foldl (init := #[]) fun acc (name, m, _) =>
    m.rows.foldl (init := acc) fun acc (n, row) => if row.kept then acc.push (name, n, CompileParts.ofManifest row) else acc
  let ms ← match args.cleanManifest?, lakeMode? with
    | some cleanArg, _ =>
      let (clean, _) ← loadManifestArg cleanArg
      ofCommit cleanArg clean
      let confirms ← args.confirmManifests.mapM fun a => do
        let (m, _) ← loadManifestArg a
        ofCommit a m
        return m
      -- a row that a build kept is no compile of that build: never a clean compile or a fresh one
      let pick (a b : Manifest) (n : Name) : IO (Except String (CompileParts × CompileParts)) :=
        pure <| match a.modules.find? n, b.modules.find? n with
          | some x, some y =>
            if x.kept || y.kept then .error "a confirmation manifest kept it, so it is no fresh compile"
            else .ok (CompileParts.ofManifest x, CompileParts.ofManifest y)
          | _, _ => .error "a confirmation manifest has no row of it"
      let confirm? := match confirms[0]?, confirms[1]? with
        | some a, some b => some (pick a b)
        | _, _ => none
      let cleanOf (n : Name) : IO (Except String CompileParts) :=
        pure <| match clean.modules.find? n with
          | none => .error "it has no clean compile"
          | some row =>
            if row.kept then .error "the clean build kept it, so it is no clean compile"
            else .ok (CompileParts.ofManifest row)
      auditKept kept cleanOf confirm? auditedParts
    | none, some lm =>
      let head ← gitHead lm.ws.root.dir
      unless head == commit do
        throw <| IO.userError s!"{cmd}: the workspace is at {head}, not {commit}; a clean build is of the audited commit"
      let among := lakeAuditedParts
      IO.FS.withTempDir fun dir => do
        let (identities, cleanStore) ←
          cleanBuild lm.lake lm.ws.root.dir (lm.ws.root.dir / lm.ws.root.buildDir) dir lm.changes
        let untracked ← untrackedSources lm.ws (identities.foldl (init := #[]) fun acc n _ => acc.push n)
        unless untracked.isEmpty do
          let shown := (untracked.toList.take 5).map toString ++
            (if untracked.size > 5 then [s!"and {untracked.size - 5} more"] else [])
          throw <| IO.userError s!"a clean build is of the audited commit alone, and it compiled sources that git does \
            not track ({"; ".intercalate shown}): ignored or made during the build, they are not the commit's"
        let clean (n : Name) : IO (Except String CompileParts) := do
          let some identity := identities.find? n | return .error "it has no clean compile"
          return (← entryCompile? cleanStore n identity).elim (.error "it has no clean compile") .ok
        -- each fresh compile in a build of its own; one that fails is no result, and the mismatch waits for
        -- confirmation (`freshPair`)
        let confirm (n : Name) : IO (Except String (CompileParts × CompileParts)) := do
          let some mod := lm.ws.findModule? n | return .error "it is not a module of this workspace"
          let one (k : String) : IO (Except String CompileParts) := do
            match ← (lm.ws.runBuild (mod.recompileInto (dir / "fresh" / n.toString / k)) lm.cfg).toBaseIO with
            | .ok r => return .ok (← freshCompile r among)
            | .error e => return .error (toString e)
          return freshPair (← one "1") (← one "2")
        auditKept kept clean (some confirm) among
    | none, none => throw <| IO.userError s!"{cmd}: no workspace here for a clean build, and no --clean-manifest"
  let counts ← printAudit json ms
  let mut code := counts.exitCode
  if counts.differ > 0 then
    -- the toolchain of the wrong keep: its entry's, else `--toolchain`, else this Lake's
    let toolchain := (kept.findSome? fun (_, n, _) =>
      manifests.findSome? fun (_, m, _) => (m.modules.find? n).bind fun row => (row.check n).toOption.join.map (·.toolchain))
      |>.getD (args.toolchain?.getD sel.env.leanGithash)
    code ← disableOnConfirmed store c0 false s!"clean audit of {commit}" ms commit toolchain
  if let some (run, _, staging) := record? then
    code ← writeAuditRecord store c0 run (args.attempt?.getD 1) commit staging sel manifests counts code
      lakeMode?.isSome
  return code
where
  /-- Writes the audit's record `ctl/audits/<run>` in the target store `target`, whose control was `c0` when the audit
  started; prints why it writes none when one of its conditions fails. An audit whose mismatches wait for confirmation
  is not finished, so it writes none: the same run, called again (in manifest mode with `--confirm-manifest`; in Lake
  mode, `lakeMode`, as it is), writes the one record. Gives the exit code: `code` with a record written; 4 when a record
  of the run is there already; with no record, 6 in place of 0, so that a run asked for a record never exits 0 without
  one. -/
  writeAuditRecord (target : Store) (c0 : Control) (run : String) (attempt : Nat) (commit staging : String)
      (sel : StoreSelection) (manifests : Array (String × Manifest × ByteArray)) (counts : CleanCounts) (code : UInt32)
      (lakeMode : Bool) : IO UInt32 := do
    let noRecord (why : String) : IO UInt32 := do
      IO.println s!"usage audit: no record: {why}"
      return if code == 0 then 6 else code
    unless counts.confirm.isEmpty do
      return ← noRecord <| s!"{counts.confirm.size} mismatch(es) wait for confirmation; " ++
        if lakeMode then "their fresh compiles could not be had, as each line says; run again"
        else "run again with two --confirm-manifest that have their rows"
    if c0.enabled then return ← noRecord s!"the target's cutoff is enabled; a record answers a disable"
    let some (builder, m, bytes) := manifests[0]? | return ← noRecord "no manifest"
    if manifests.size != 1 then return ← noRecord "a record names one audited manifest; give one --manifest"
    let stagingInfo ← sel.withStore (some staging) fun st => do
      let nonce? ← match ← st.readObject? "ctl/staging" with
        | .ok (some b) =>
          pure <| ((String.fromUTF8? b).elim (.error "not UTF-8") Json.parse >>= (·.getObjValAs? String "nonce")).toOption
        | _ => pure none
      let ctl? ← match ← readControlAt st with
        | .ok (c, _) => pure (some c)
        | .error _ => pure none
      return (nonce?, ctl?, st.rootName)
    let (some nonce, some sc, stagingRoot) := stagingInfo
      | return ← noRecord s!"{staging} has no ctl/staging or no readable ctl/cutoff: not a staging store"
    unless sc.enabled do return ← noRecord s!"{staging}'s cutoff is not enabled"
    -- every kept row binds its entry (`ManifestModule.check`, which refuses an entry of another version); the record
    -- names the one toolchain and compiler those entries were made with
    let mut pairs : Array (String × String) := #[]
    for (n, row) in m.rows do
      unless row.kept do continue
      match row.check n with
      | .ok (some e) => unless pairs.contains (e.toolchain, e.compiler.hex) do pairs := pairs.push (e.toolchain, e.compiler.hex)
      | .ok none => return ← noRecord s!"the audited manifest's kept row {n} names no entry"
      | .error why => return ← noRecord s!"the audited manifest does not bind its entries: {why}"
    let distinct := pairs
    let some (toolchain, compiler) := (if distinct.size == 1 then distinct[0]? else none)
      | return ← noRecord s!"the audited run's kept entries name {distinct.size} toolchains, not one"
    let (c1, _) ← match ← readControlAt target with
      | .ok r => pure r
      | .error e => return ← noRecord s!"the target's ctl/cutoff cannot be read again: {e}"
    let unchanged := c1.generation == c0.generation && c1.changedAt == c0.changedAt
    let r : AuditRecord := {
      run, attempt, target := target.rootName, disableGeneration := c0.generation, disableAt := c0.changedAt, commit,
      toolchain, compiler, staging := stagingRoot, stagingCreated := nonce, stagingGeneration := sc.generation,
      manifestSha256 := (sha256Bytes bytes).hex, manifestBuilder := builder, kept := counts.kept,
      compared := counts.compared, notComparable := counts.notComparable, differ := counts.differ,
      nondeterministic := counts.nondeterministic,
      verdict := auditVerdict counts.kept counts.compared counts.notComparable counts.differ counts.nondeterministic
        unchanged
      recordedAt := rfc3339OfSecs (← wallClockSecs).toNat }
    match ← target.createObject s!"ctl/audits/{run}" (canonicalJson r.toJson).toUTF8 with
    | .ok true =>
      IO.println s!"usage audit: recorded ctl/audits/{run}: verdict {r.verdict}"
      return code
    | .ok false =>
      IO.println s!"usage audit: refused: ctl/audits/{run} is there already; a record is written once"
      return 4
    | .error e => throw <| IO.userError e

/-- The merge-queue sample's evidence (`lake usage audit ingest`): the run, attempt and commit it claims, the toolchain
and control generation it ran under, and per module the compile identity, the entry it kept and two fresh compiles'
parts. -/
structure Evidence where
  run : String
  attempt : Nat
  commit : String
  toolchain : String
  generation : Nat
  modules : Array (Name × Sha256 × EntryName × Array (String × Option Sha256) × Array (String × Option Sha256))

def Evidence.fromJson? (j : Json) : Except String Evidence := do
  checkVersion "evidence" j 1
  exactKeys "evidence" j #["attempt", "commit", "generation", "modules", "run", "toolchain", "v"]
  let parts (j : Json) : Except String (Array (String × Option Sha256)) := do
    let o ← j.getObj?
    o.foldlM (init := #[]) fun acc k v => do return acc.push (k, ← match v with
      | .null => pure none
      | v => some <$> Sha256.fromJson? v)
  let mods ← (← j.getObjVal? "modules").getObj?
  let modules ← mods.foldlM (init := #[]) fun acc k v => do
    let n := k.toName
    if n.isAnonymous then throw s!"evidence: bad module name {k.quote}"
    exactKeys s!"evidence module {k}" v #["entry", "fresh", "identity"]
    let fresh ← v.getObjValAs? (Array Json) "fresh"
    unless fresh.size == 2 do throw s!"evidence module {k}: two fresh compiles, not {fresh.size}"
    return acc.push (n, ← v.getObjValAs? Sha256 "identity", ← v.getObjValAs? Sha256 "entry", ← parts fresh[0]!,
      ← parts fresh[1]!)
  let run ← j.getObjValAs? String "run"
  let attempt ← j.getObjValAs? Nat "attempt"
  let commit ← j.getObjValAs? String "commit"
  let toolchain ← j.getObjValAs? String "toolchain"
  let generation ← j.getObjValAs? Nat "generation"
  return {run, attempt, commit, toolchain, generation, modules}

/--
`lake usage audit ingest --evidence FILE --commit SHA --run RUN --attempt N --toolchain HASH [--json] [--store
URL|DIR]` (the controller job): the merge-queue sample's evidence, which the job's reconstruction made and which proves
nothing by itself. `SHA`, `RUN`, `N` and the toolchain githash `HASH` come from the workflow's authenticated metadata;
evidence that names another run, attempt, commit or toolchain, or another generation than the store's control now (a
replay), is refused whole (exit 4, nothing written). Each module's kept entry is read from the store itself: it must be
in the index of the evidence's identity, of that module, and of that toolchain, else the module is not comparable.
Only the parts a fresh compile made are compared (a part listed `null`, or left out, is not), and only a mismatch both
fresh compiles agree on disables the cutoff, conditionally on the control read (its store identity and generation); it
exits 1 when the cutoff is off then, and 5 when the disable was not written. Lines and other exits as `lake usage audit
clean`.
-/
public def auditIngestCli (sel : StoreSelection) (args : CliArgs) (commit? : Option String) (json : Bool) :
    IO UInt32 := do
  let cmd := "lake usage audit ingest"
  let file ← required cmd "--evidence" args.evidence?
  let commit ← required cmd "--commit" commit?
  let run ← required cmd "--run" args.run?
  let attempt ← required cmd "--attempt" args.attempt?
  let toolchain ← required cmd "--toolchain" args.toolchain?
  let ev ← match Json.parse (← IO.FS.readFile file) >>= Evidence.fromJson? with
    | .ok e => pure e
    | .error e => throw <| IO.userError s!"{file}: {e}"
  sel.withStore args.store? fun store => do
  let (c, _) ← match ← readControlAt store with
    | .ok r => pure r
    | .error e =>
      IO.println s!"usage audit: UNKNOWN: {store.rootName}/ctl/cutoff: {e}"
      return 2
  let refuse (why : String) : IO UInt32 := do
    IO.println s!"usage audit: refused: {file}: {why}; nothing written"
    return 4
  if ev.run != run then return ← refuse s!"it is the evidence of run {ev.run}, not {run}"
  if ev.attempt != attempt then return ← refuse s!"it is the evidence of attempt {ev.attempt}, not {attempt}"
  if ev.commit != commit then return ← refuse s!"it is the evidence of commit {ev.commit}, not {commit}"
  if ev.toolchain != toolchain then return ← refuse s!"it is the evidence of toolchain {ev.toolchain}, not {toolchain}"
  if ev.generation != c.generation then
    return ← refuse s!"it was made under control generation {ev.generation}; the store's is {c.generation}"
  let ms ← ev.modules.mapM fun (n, identity, name, f1, f2) => do
    let source := s!"run {run}"
    let notComparable (why : String) : IO CleanModule := return {module := n, source, outcome := .notComparable why}
    let entry ← match ← store.readEntry name with
      | .ok e => pure e
      | .error (.version v) =>
        return ← notComparable s!"its entry {name} has version {v}, not {entryVersion}: a Lake of another entry format \
          wrote it"
      | .error (.unreadable why) => return ← notComparable s!"its entry {name} cannot be read: {why}"
    unless entry.module == n && entry.identity == identity do
      return ← notComparable s!"its entry {name} is not of {n} with identity {identity}"
    unless entry.toolchain == toolchain do
      return ← notComparable s!"its entry {name} is of toolchain {entry.toolchain}, not {toolchain}"
    match ← store.lookup identity with
    | .ok names => unless names.contains name do
        return ← notComparable s!"the store's index of {identity} does not name entry {name}"
    | .error e => return ← notComparable s!"the store's index of {identity}: {e}"
    let outcome := judgeIngested entry.outputs f1 f2
    return {module := n, source, outcome}
  let counts ← printAudit json ms
  if counts.differ > 0 then
    return ← disableOnConfirmed store c true
      s!"merge-queue sample of {commit} (run {run}, attempt {attempt}, ingested)" ms commit toolchain
  return counts.exitCode

end Lake.Usage
