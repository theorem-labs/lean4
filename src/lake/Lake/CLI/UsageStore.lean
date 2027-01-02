/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Manifest
public import Lake.Build.Usage.Gc
public import Lake.Build.Usage.SelfCheck
public import Lake.CLI.Usage
import Lake.Build.Actions
import Lake.Build.ModuleReads
import Lake.Build.RemoteExec
import Lake.Util.IO
import Lake.Util.Proc
import Lean.Util.ModuleUsage.Trace
import Lean.Util.ModuleUsage.Keys
import Lean.Util.ModuleUsage.Contrib
import Init.Data.Array.QSort.Basic

/-!
# The store's commands (`lake cache usage-*`)

`usage-entries`, `usage-record`, `usage-fetch`, `usage-manifest` and `usage-gc` read and write the store (C4) for the
programs that do not build with Lake: Buck's gate takes each module's candidate from a build's manifest
(`usage-entries --manifest`), main's post-merge job records each compile and uploads the build's manifest, and a daily
workflow collects what nothing references. Each one's `--store` names the store, a `usage/v1` directory or a shared
store's URL; without it, the workspace's local store read through to the shared one (`StoreSelection.withStore`).
Every command that lists what it read prints `UNKNOWN`, and exits 2, when it could not read it.
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/-- The options of `lake cache usage-*` beside `lake decide`'s (`CliArgs`: `--compile`, `--entry`, `--store`, `--out`). -/
public structure StoreCliArgs where
  /-- `--outputs`: the directory of one compile's parts and records (`usage-record`). -/
  outputs? : Option String := none
  /-- `--batch`: a file of `{"compile": C, "outputs": DIR}` lines, one compile each (`usage-record`). -/
  batch? : Option String := none
  /-- `--into`: where `usage-fetch` writes an entry's blobs. -/
  into? : Option String := none
  /-- `--commit`: the commit a record or a manifest is of. -/
  commit? : Option String := none
  /-- `--writer`: `lake` or `buck`, the tool whose compile made the outputs (`usage-record`). -/
  writer : String := "lake"
  /-- `--builder`: the builder whose manifest a command reads or writes. -/
  builder? : Option String := none
  /-- `--manifest`: the commit whose manifest `usage-entries` reads. -/
  manifest? : Option String := none
  /-- `--unreferenced-for`: how long a blob nothing references stays (`usage-gc`), as `<n>d`, `<n>h`, `<n>m` or
  `<n>s`. -/
  unreferencedFor? : Option String := none
  /-- `--now`: the time a collection takes as now, in seconds since the epoch (`usage-gc`). -/
  now? : Option String := none
  /-- `--local`: collect the local store (`usage-gc`). -/
  localStore : Bool := false
  /-- `--hold`: a file a collection waits for between its reads and its changes (`usage-gc`). -/
  hold? : Option String := none
  deriving Inhabited

/-- The value `v?` of the option `opt`; an error naming the command `cmd` if it is missing. -/
def need (cmd opt : String) (v? : Option α) : IO α := do
  let some v := v? | throw <| IO.userError s!"{cmd}: missing option {opt}"
  return v

/-- The error of a command that needs a shared store and has none. -/
def noSharedStore (cmd : String) : String :=
  s!"{cmd}: no shared store: give `--store URL`, or set `LAKE_REMOTE_CACHE` and `LAKE_CACHE_TOKEN_CMD` to an `s3` cache \
    service with a `usageEndpoint` (`lake cache help services`)"

/-- A commit or a builder as one component of a store path (`isPathComponent`), else an error naming `opt`. -/
def pathComponent (cmd opt value : String) : IO String := do
  unless isPathComponent value do throw <| IO.userError s!"{cmd}: {opt} {value.quote} is not a path component"
  return value

/-! ## `usage-entries` -/

/--
`lake cache usage-entries --compile C [--store URL|DIR] [--json]`: the names of the entries of the compile identity of
C, local then shared (`Store.lookup`), one per line, or `{"identity","entries"}` with `--json`. Exits 2, printing
`UNKNOWN` and why, when an index could not be read: a list it could not read whole is not printed.
-/
def entriesOfCompile (sel : StoreSelection) (args : CliArgs) (json : Bool) : IO UInt32 := do
  let compile ← need "lake cache usage-entries" "--compile or --manifest" args.compile?
  let identity := compileIdentity (← CompileSpec.load compile)
  sel.withStore args.store? fun store => do
    let names ← match ← store.lookup identity with
      | .ok names => pure names
      | .error err =>
        IO.println s!"UNKNOWN: the index of {identity} could not be read: {err}"
        return 2
    let (_, failed, first?) ← store.memo.sharedReads.get
    if failed > 0 then
      IO.println s!"UNKNOWN: the shared index of {identity} could not be read: {first?.getD ""}"
      return 2
    if json then
      IO.println (canonicalJson (Json.mkObj [("identity", toJson identity), ("entries", toJson names)]))
    else
      names.forM fun n => IO.println n.hex
    return 0

/--
`lake cache usage-entries --manifest COMMIT [--builder B] [--store URL|DIR] --out FILE`: the manifest of builder
B's (default `buck`) build of COMMIT (`manifests/<COMMIT>/<B>.json`), as one `usage-gate-entries/1` line per module
with an entry (`ManifestModule.gateLine`), sorted by module name, into FILE. A module whose row does not bind to its
entry (`ManifestModule.check`) is left out and named on stderr, so it has no candidate and compiles. Exits 2, printing
`UNKNOWN` and writing no FILE, when the manifest is missing, unreadable, of another commit or builder, or empty.
-/
def entriesOfManifest (sel : StoreSelection) (args : CliArgs) (sargs : StoreCliArgs) (commit : String) :
    IO UInt32 := do
  let cmd := "lake cache usage-entries"
  let commit ← pathComponent cmd "--manifest" commit
  let builder ← pathComponent cmd "--builder" (sargs.builder?.getD "buck")
  let out ← need cmd "--out" args.out?
  let path := manifestPath commit builder
  sel.withStore args.store? fun store => do
    let unknown (why : String) : IO UInt32 := do
      IO.println s!"UNKNOWN: {path}: {why}"
      return 2
    let bytes ← match ← store.readObject? path with
      | .ok (some bytes) => pure bytes
      | .ok none => return ← unknown "there is no such manifest"
      | .error err => return ← unknown err
    let m ← match Manifest.ofBytes? bytes with
      | .ok m => pure m
      | .error err => return ← unknown err
    unless m.commit == commit && m.builder == builder do
      return ← unknown s!"the manifest is of commit {m.commit} and builder {m.builder}"
    if m.modules.isEmpty then return ← unknown "the manifest lists no module"
    let mut lines : Array (String × String) := #[]
    let mut refused := 0
    for (name, mm) in m.rows do
      match mm.check name with
      | .ok (some _) =>
        if let some line := mm.gateLine commit name then lines := lines.push (name.toString, line)
      | .ok none => pure ()
      | .error err =>
        IO.eprintln s!"usage-entries: left out: {err}"
        refused := refused + 1
    let sorted := lines.qsort (·.1 < ·.1)
    writeFileAtomic out (String.join (sorted.toList.map (·.2 ++ "\n")))
    IO.println s!"usage-entries: {sorted.size} of the {m.modules.size} modules of {path} have an entry; \
      {refused} left out"
    return 0

/-! ## `usage-record` -/

/-- One compile made ready to record: its entry, a file holding each blob the entry names, and its manifest row. -/
structure Recorded where
  entry : Entry
  blobs : Array (Sha256 × FilePath)
  row : ManifestModule

/-- The file `name` of `dir`, if there is one. -/
def present? (dir : FilePath) (name : String) : IO (Option FilePath) := do
  let f := dir / name
  return if ← f.pathExists then some f else none

/-- The SHA-256 and size of the file `f`, read in pieces. -/
def fileDigest (f : FilePath) : IO BlobDigest :=
  return {sha256 := ← sha256File f, size := (← f.metadata).byteSize.toNat}

/--
What `handed.json` in a Buck compile's directory says its action was handed, as Lake's request to the build
service says it (`Lake.ServiceHanded`): names relative to the read record's `cwd` (the action's input root): the files
it hashes (`handed`), among them the import artifacts (`imports`) and the source (`sources`), and the declared outputs;
and the toolchain directory the action ran (`sysroot`, else COMPILE.json's `toolchainRoot`).
-/
structure Handed where
  handed : Array String := #[]
  imports : Array String := #[]
  sources : Array String := #[]
  outputs : Array String := #[]
  sysroot? : Option String := none

def Handed.fromJson? (j : Json) : Except String Handed := do
  checkVersion "handed.json" j 1
  exactKeys "handed.json" j #["handed", "imports", "outputs", "sources", "sysroot", "v"]
  return {
    handed := ← j.getObjValAs? (Array String) "handed", imports := ← j.getObjValAs? (Array String) "imports"
    sources := ← j.getObjValAs? (Array String) "sources", outputs := ← j.getObjValAs? (Array String) "outputs"
    sysroot? := ← optField j "sysroot" }

/--
The file checks, rooted (`ReadCheck.rooted`), of the compile whose read record is `reads.json` in `dir`: a set of checks
as an entry stores them (`ReadCheck.toJsonSet`, as `usage-fetch` writes it), as it is; Lake's record of a module
(`ModuleReads`), whose checks are absolute, rooted at `workspace` and the toolchain; or the record `lean --reads` wrote
in a Buck action, classified as Lake classifies a service compile's (`ModuleReads.ofServiceRecord`) against what
`handed.json` says the action was handed, with `ws:` rooted at the record's `cwd`: a read of `PATH`, which the action's
environment fixes only where COMPILE.json sets it, gives no key when COMPILE.json does not; and each handed raw file
whose bytes the compile read (a handed name that is no source, import or output) gets its check, at its path in the
action's input root, so that a later decision checks those bytes again. An error when the compile observed something
its identity does not determine (the record is not known): such a compile has no entry.
-/
def recordChecks (spec : CompileSpec) (dir workspace : FilePath) : IO (Except String (Array ReadCheck)) := do
  let file := dir / "reads.json"
  let j ← match ← (IO.FS.readFile file).toBaseIO with
    | .ok text => match Json.parse text with
      | .ok j => pure j
      | .error e => return .error s!"{file}: {e}"
    | .error e => return .error s!"{file}: {e}"
  let has (k : String) := (j.getObjVal? k).toOption.isSome
  let roots (ws : FilePath) : ReadRoots := {workspace := ws, toolchain := spec.toolchainRoot}
  let rooted (reads : ModuleReads) (ws : FilePath) : Except String (Array ReadCheck) :=
    if reads.known then .ok (reads.checks.map (·.rooted (roots ws)))
    else
      let first := (reads.first?.map fun (p, op) => s!"{op} of {p}").getD "an observation"
      .error s!"{file}: the compile's identity does not determine {first}"
  if has "v" && has "checks" then
    return ReadCheck.fromJsonSet? j |>.mapError (s!"{file}: {·}")
  if has "known" then
    match ModuleReads.fromJson? j with
    | .ok reads => return rooted reads workspace
    | .error e => return .error s!"{file}: {e}"
  let .ok (cwd : String) := j.getObjValAs? String "cwd"
    | return .error s!"{file}: neither a set of checks, nor Lake's read record, nor one of `lean --reads`"
  let handed ← match ← (IO.FS.readFile (dir / "handed.json")).toBaseIO with
    | .ok text => match Json.parse text >>= Handed.fromJson? with
      | .ok h => pure h
      | .error e => return .error s!"{dir / "handed.json"}: {e}"
    | .error (.noFileOrDirectory ..) => pure {}
    | .error e => return .error s!"{dir / "handed.json"}: {e}"
  let notRaw := handed.outputs ++ handed.sources ++ handed.imports
  let unfixedEnv : Std.HashSet String :=
    if spec.env.any (·.1 == "PATH") then {} else ({} : Std.HashSet String).insert "PATH"
  -- Each name with its file in the action's input root. `handed.json` names no image, so a compile whose code read a
  -- file of the toolchain gets no key (`toolchainVerdict`)
  let files := handed.handed.map fun (rel : String) => (rel, FilePath.mk cwd / rel)
  let sr ← ModuleReads.ofServiceRecord file files handed.imports handed.outputs
    (handed.sysroot?.getD spec.toolchainRoot.toString) (keyedEnvNames spec.env) (image? := none) (notRaw := notRaw)
    (unfixedEnv := unfixedEnv)
  return (rooted sr.reads cwd).map fun checks =>
    (checks ++ sr.checks.map (·.rooted (roots cwd))).foldl (init := #[]) fun acc c =>
      if acc.contains c then acc else acc.push c

/-- The list `closure` of the store's `cas/` and every blob it names (`listBlobs?`), each here with its SHA-256 to be
checked by the caller; or why the list cannot be read. -/
def closureBlobs (store : Store) (closure : Sha256) : IO (Except String (Array Sha256)) := do
  match ← store.readBlob closure with
  | .error e => return .error s!"its closure's list: {e}"
  | .ok bytes =>
    let some blobs := listBlobs? bytes | return .error s!"blob {closure} is not a closure's list"
    return .ok (#[closure] ++ blobs)

/--
The entry of the compile that COMPILE.json `spec` describes, whose parts and records are the files of `dir` (one
file per part, named as `outputParts`, then `qkeys`, `qcontrib`, `qtrace`, `qtimes` and `reads.json`, and for a Buck
compile `handed.json`), as `lake build` makes it for a compile of its own (`Module.recordEntry`): its key record must name
this compile and runtime, and the self-check must bind the closure's records and, where the compile wrote a `qtrace`, find
each recorded answer in them (`Lake.Usage.SelfCheck`); its file checks are `recordChecks`'s. A `lake` writer's `log` is Lake's log; a `buck`
writer's is the stream `lean --json` printed, which a keep converts. `scratch` holds the file checks' blob.
-/
def recordDir (store : Store) (spec : CompileSpec) (dir scratch : FilePath) (writer : String)
    (commit? : Option String) : IO (Except String Recorded) := do
  let identity := compileIdentity spec
  let some qkeys ← present? dir "qkeys" | return .error s!"{dir} has no qkeys"
  let some qcontrib ← present? dir "qcontrib" | return .error s!"{dir} has no qcontrib"
  -- every compile of a module makes these, and a keep restores each (`Lake.computedParts`)
  for part in #["olean", "ilean"] ++ (if spec.isModule then #["olean.server", "olean.private"] else #[]) do
    unless (← (dir / part).pathExists) do return .error s!"{dir} has no {part}"
  let keysBytes ← IO.FS.readBinFile qkeys
  let keys ← match Keys.decode? keysBytes with
    | .ok k => pure k
    | .error e => return .error s!"its qkeys does not decode: {e}"
  unless hexOfBytes keys.identity == identity.hex && keys.module == spec.module do
    return .error "its qkeys names another compile than its COMPILE.json"
  unless (keys.runtimeDigest.map hexOfBytes) == (spec.runtimeDigest.map (·.hex)) do
    return .error "its qkeys ran under another runtime than its COMPILE.json names"
  let head ← match Contrib.decodeHead? (← IO.FS.readBinFile qcontrib) with
    | .ok h => pure h
    | .error e => return .error s!"its qcontrib does not decode: {e}"
  let trace? ← match ← present? dir "qtrace" with
    | none => pure none
    | some file =>
      let bytes ← IO.FS.readBinFile file
      match Trace.decode? bytes with
      | .ok t =>
        unless hexOfBytes t.identity == identity.hex && t.module == spec.module do
          return .error "its qtrace names another compile than its COMPILE.json"
        pure (some (file, BlobDigest.ofBytes bytes, t))
      | .error e => return .error s!"its qtrace does not decode: {e}"
  let checks ← match ← recordChecks spec dir (← IO.currentDir) with
    | .ok cs => pure cs
    | .error e => return .error e
  -- the self-check reads the toolchain's records only under an admission of the compile's toolchain, as a build does
  let verified := store.root / ".." / "toolchain-verified"
  let start ← Lake.Usage.admitToolchain spec.toolchainRoot verified
  let (closure, list) ← match ← SelfCheck.run (Admission.ofStart start) spec store (Asked.of keys) checks
      head.searchLoads (trace?.map (·.2.2)) with
    | .error reason => return .error s!"its closure's records do not bind: {reason.render}"
    | .ok check =>
      if let some (q, recorded, computed) := check.misses[0]? then
        return .error s!"it recorded {recorded.text} for {q.render}, where its closure's records give \
          {computed.text} ({check.misses.size} of {check.checked} answers differ)"
      if let some m := check.searchLoads[0]? then
        return .error s!"it loaded {check.searchLoads.size} modules through the search path, first {m}"
      let some closure := check.closure? | return .error "its self-check gave no closure"
      pure closure
  if let some log ← present? dir "log" then
    let bytes ← IO.FS.readBinFile log
    let some text := String.fromUTF8? bytes | return .error s!"{log} is not UTF-8"
    if writer == "lake" then
      if let .error e := Json.parse text >>= fromJson? (α := Lake.Log) then
        return .error s!"{log} is not a Lake log: {e}"
  let mut blobs : Array (Sha256 × FilePath) := #[]
  let mut parts : Array (String × Option BlobDigest) := #[]
  for part in outputParts do
    if let some f ← present? dir part then
      let d ← fileDigest f
      blobs := blobs.push (d.sha256, f)
      parts := parts.push (part, some d)
    else
      parts := parts.push (part, none)
  let keysD := BlobDigest.ofBytes keysBytes
  let contribD ← fileDigest qcontrib
  blobs := blobs ++ #[(keysD.sha256, qkeys), (contribD.sha256, qcontrib)]
  if let some (file, d, _) := trace? then blobs := blobs.push (d.sha256, file)
  -- the closure's list, and what it names, from the local store
  store.putRecords closure
  let closureSha ← store.putList list
  match ← closureBlobs store closureSha with
  | .ok bs => blobs := blobs ++ bs.map fun h => (h, store.casPath h)
  | .error e => return .error e
  let times? ← (← present? dir "qtimes").mapM fun f => return (f, ← fileDigest f)
  if let some (f, d) := times? then blobs := blobs.push (d.sha256, f)
  let readsText? := if checks.isEmpty then none else some (canonicalJson (ReadCheck.toJsonSet checks))
  let reads? ← readsText?.mapM fun text => do
    let d := BlobDigest.ofBytes text.toUTF8
    IO.FS.writeFile (scratch / d.sha256.hex) text
    return d
  if let some d := reads? then blobs := blobs.push (d.sha256, scratch / d.sha256.hex)
  let times? := times?.map (·.2)
  let entry : Entry := {
    module := spec.module, identity, keys := keysD.sha256, trace := trace?.map (·.2.1.sha256)
    contrib := contribD.sha256, closure := closureSha
    reads := reads?.map (·.sha256), times := times?.map (·.sha256), commands := none
    outputs := parts.map fun (p, d?) => (p, d?.map (·.sha256))
    toolchain := spec.toolchainGithash, compiler := spec.compilerDigest, writer, build := none, commit := commit?
    createdAt := ← utcNowText }
  let entryText := canonicalJson entry.toJson
  return .ok {entry, blobs, row := {
    identity, kept := false, entry := some (.ofBytes entryText.toUTF8), entryBytes := some entryText
    trace := trace?.map (·.2.1), contrib := some contribD, times := times?, reads := reads?, readsBytes := readsText?
    parts }}

/--
Records `r` in `store`: in its shared backend when it has one (`SharedStore.record`, which refreshes the blobs of
`marked` it reuses), else in its local backend (a `--store DIR`).
-/
def storeRecorded (store : Store) (r : Recorded) (marked : Std.HashSet String) : IO (Except String EntryName) := do
  if let some sh := store.shared? then return ← sh.record r.entry r.blobs marked
  for (_, f) in r.blobs do discard <| store.putFile f
  return .ok (← store.write r.entry)

/--
The entry `name` of the local store `source` made ready to record elsewhere: each blob it names must be in `source`'s
`cas/` with its SHA-256, so that a damaged local blob never goes out under its name.
-/
def recordedOfLocal (source : Store) (name : EntryName) : IO (Except String Recorded) := do
  let entry ← match ← source.readEntry name with
    | .ok e => pure e
    | .error (.unreadable why) => return .error why
    | .error (.version v) => return .error s!"entry {name} is of version {v}"
  unless entry.name == name do return .error s!"entry {name} is not in canonical form"
  let mut digests : Std.HashMap String BlobDigest := {}
  let names ← match ← closureBlobs source entry.closure with
    | .ok bs => pure (entry.blobNames ++ bs.filter (· != entry.closure))
    | .error e => return .error s!"entry {name}: {e}"
  for h in names do
    let f := source.casPath h
    let d ← match ← (fileDigest f).toBaseIO with
      | .ok d => pure d
      | .error e => return .error s!"blob {h} of entry {name}: {e}"
    unless d.sha256 == h do return .error s!"blob {h} of entry {name} does not have that SHA-256"
    digests := digests.insert h.hex d
  let digest? (h? : Option Sha256) : Option BlobDigest := h? >>= fun h => digests[h.hex]?
  let readsText? ← match entry.reads with
    | none => pure none
    | some h =>
      match String.fromUTF8? (← IO.FS.readBinFile (source.casPath h)) with
      | some text => pure (some text)
      | none => return .error s!"blob {h} of entry {name} is not UTF-8"
  let entryText := canonicalJson entry.toJson
  return .ok {entry, blobs := names.map fun h => (h, source.casPath h), row := {
    identity := entry.identity, kept := false, entry := some (.ofBytes entryText.toUTF8), entryBytes := some entryText
    trace := digest? entry.trace, contrib := digest? entry.contrib, times := digest? entry.times
    reads := digest? entry.reads, readsBytes := readsText?
    parts := entry.outputs.map fun (p, h?) => (p, digest? h?) }}

/--
Prints what `usage-record` recorded: with `json`, one line `{"entry","module","row"}` per module, `row` its manifest
row (`ManifestModule`); else the entry's name, after the module's name when `named`.
-/
def printRecorded (json named : Bool) (name : EntryName) (r : Recorded) : IO Unit :=
  if json then
    IO.println (canonicalJson (Json.mkObj [("entry", toJson name), ("module", toJson r.entry.module.toString),
      ("row", r.row.toJson)]))
  else if named then IO.println s!"{name} {r.entry.module}"
  else IO.println name.hex

/--
`lake cache usage-record --compile C --outputs DIR [--commit SHA] [--writer buck|lake] [--store URL|DIR] [--json]`;
or with `--batch FILE` one compile per line of FILE (`{"compile":C,"outputs":DIR}`), all under one memo of the
closure's records; or `--entry SHA`…, entries of the workspace's local store that `lake build` wrote (each with its
blobs, checked). Records each in the shared store (`StoreSelection.withStore`; `--store DIR` records a compile in that
local store), printing its name (`printRecorded`). A compile that cannot be recorded (`recordDir`) and a write the
store refuses (an identity that may not write gets HTTP 403) are named on stderr; the command then exits 1, after the
others.
-/
public def recordCli (sel : StoreSelection) (args : CliArgs) (sargs : StoreCliArgs) (json : Bool) : IO UInt32 := do
  let cmd := "lake cache usage-record"
  unless sargs.writer == "lake" || sargs.writer == "buck" do
    throw <| IO.userError s!"{cmd}: --writer {sargs.writer.quote} is neither `lake` nor `buck`"
  let commit? ← sargs.commit?.mapM (pathComponent cmd "--commit")
  sel.withStore args.store? fun store => do
    if store.shared?.isNone && (args.store?.isNone || !args.entries.isEmpty) then
      throw <| IO.userError (noSharedStore cmd)
    let marked ← match store.shared? with
      | some sh => match ← sh.marked with
        | .ok m => pure m
        | .error e => throw <| IO.userError s!"{cmd}: the blobs a collection marked: {e}"
      | none => pure {}
    if !args.entries.isEmpty then
      -- the workspace's local store, without the shared backend: an entry recorded here is one this machine wrote
      let source ← Store.ofDir store.root store.workspace
      let mut failed := 0
      for arg in args.entries do
        let some name := Sha256.ofHex? arg | throw <| IO.userError s!"{cmd}: --entry {arg.quote} is not a SHA-256"
        match ← recordedOfLocal source name with
        | .error e =>
          IO.eprintln s!"usage-record: entry {name}: {e}; not recorded"
          failed := failed + 1
        | .ok r =>
          match ← storeRecorded store r marked with
          | .ok n => printRecorded json true n r
          | .error e =>
            IO.eprintln s!"usage-record: entry {name}: {e}"
            failed := failed + 1
      return if failed > 0 then 1 else 0
    let jobs ← match sargs.batch? with
      | some file => (← IO.FS.lines file).filterMapM fun line => do
        if line.trimAscii.isEmpty then return none
        let j ← IO.ofExcept (Json.parse line)
        return some (← IO.ofExcept (j.getObjValAs? String "compile"), ← IO.ofExcept (j.getObjValAs? String "outputs"))
      | none => pure #[(← need cmd "--compile, --batch or --entry" args.compile?, ← need cmd "--outputs" sargs.outputs?)]
    if jobs.isEmpty then
      IO.println s!"UNKNOWN: {sargs.batch?.getD ""} lists no compile"
      return 2
    IO.FS.withTempDir fun scratch => do
      let mut failed := 0
      for (compile, dir) in jobs do
        let spec ← CompileSpec.load compile
        match ← recordDir store spec dir scratch sargs.writer commit? with
        | .error e =>
          IO.eprintln s!"usage-record: {spec.module}: {e}; not recorded"
          failed := failed + 1
        | .ok r =>
          match ← storeRecorded store r marked with
          | .ok n => printRecorded json sargs.batch?.isSome n r
          | .error e =>
            IO.eprintln s!"usage-record: {spec.module}: {e}"
            failed := failed + 1
      return if failed > 0 then 1 else 0

/-! ## `usage-fetch` -/

/--
`lake cache usage-fetch --entry SHA --into DIR [--store URL|DIR]`: the blobs of entry SHA into DIR, in the layout
`usage-record` reads (one file per part, `qkeys`, `qcontrib`, `qtrace`, `qtimes`, `reads.json` as the entry stores its
file checks), with the entry's own bytes as `ENTRY.json`. Each blob is checked against its SHA-256 (`Store.restore`), and a
shared one is fetched through the local store. Exits 2, printing `UNKNOWN`, when the entry cannot be read.
-/
public def fetchCli (sel : StoreSelection) (args : CliArgs) (sargs : StoreCliArgs) : IO UInt32 := do
  let cmd := "lake cache usage-fetch"
  let arg ← need cmd "--entry" args.entries[0]?
  let some name := Sha256.ofHex? arg | throw <| IO.userError s!"{cmd}: --entry {arg.quote} is not a SHA-256"
  let into : FilePath ← need cmd "--into" sargs.into?
  sel.withStore args.store? fun store => do
    let entry ← match ← store.readEntry name with
      | .ok e => pure e
      | .error (.unreadable why) =>
        IO.println s!"UNKNOWN: entry {name}: {why}"
        return 2
      | .error (.version v) =>
        IO.println s!"UNKNOWN: entry {name} is of version {v}"
        return 2
    let files := entry.outputs.filterMap (fun (p, h?) => h?.map (p, ·)) ++
      #[("qkeys", entry.keys), ("qcontrib", entry.contrib)] ++ (entry.trace.map ("qtrace", ·)).toArray ++
      (entry.times.map ("qtimes", ·)).toArray ++ (entry.reads.map ("reads.json", ·)).toArray ++
      #[("ENTRY.json", name)]
    IO.FS.createDirAll into
    for (file, h) in files do
      store.restore h (into / file)
    IO.println s!"usage-fetch: entry {name} of {entry.module}: {files.size} blobs into {into}"
    return 0

/-! ## `usage-manifest` -/

/--
`lake cache usage-manifest --commit SHA --builder NAME --file MANIFEST.json [--store URL|DIR]`: uploads the manifest of
builder NAME's build of SHA as `manifests/<SHA>/<NAME>.json`, once each row binds to its entry
(`ManifestModule.check`); a manifest another run put there first is left as it is (`SharedStore.putObject`). Before it
names them, it refreshes each blob that a collection marked among those that the manifest names and those that the
closure's list of each entry it names names in turn (`SharedStore.refresh`, `Store.refreshMarked`), as a writer refreshes
each blob it reuses: a collection keeps all of them while the manifest is younger than 30 days (`Lake.Usage.collect`).
-/
public def manifestCli (sel : StoreSelection) (args : CliArgs) (sargs : StoreCliArgs) (file : FilePath) :
    IO UInt32 := do
  let cmd := "lake cache usage-manifest"
  let commit ← pathComponent cmd "--commit" (← need cmd "--commit" sargs.commit?)
  let builder ← pathComponent cmd "--builder" (← need cmd "--builder" sargs.builder?)
  let m ← match Manifest.ofBytes? (← IO.FS.readBinFile file) with
    | .ok m => pure m
    | .error e => throw <| IO.userError s!"{cmd}: {file}: {e}"
  unless m.commit == commit && m.builder == builder do
    throw <| IO.userError s!"{cmd}: {file} is of commit {m.commit} and builder {m.builder}"
  if m.modules.isEmpty then throw <| IO.userError s!"{cmd}: {file} lists no module"
  let mut withEntry := 0
  -- the closure's list of each entry the manifest names
  let mut lists : Array (Name × Sha256) := #[]
  for (name, mm) in m.modules.foldl (init := #[]) fun acc n mm => acc.push (n, mm) do
    match mm.check name with
    | .ok (some e) =>
      withEntry := withEntry + 1
      lists := lists.push (name, e.closure)
    | .ok none => pure ()
    | .error e => throw <| IO.userError s!"{cmd}: {file}: {e}"
  let path := manifestPath commit builder
  sel.withStore args.store? fun store => do
    -- the blobs the manifest names, and with `throughLists` those that the list of each entry it names names in turn,
    -- once each; one a collection deleted already stays named: its readers find it missing and compile
    let named (throughLists : Bool) : IO (Array Sha256) := do
      let mut hs : Array Sha256 := #[]
      for (_, row) in m.rows do hs := hs ++ row.blobs
      if throughLists then
        for (name, closure) in lists do
          match ← closureBlobs store closure with
          | .ok more => hs := hs ++ more
          | .error e => IO.eprintln s!"usage-manifest: module {name}: {e}"
      let mut seen : Std.HashSet String := {}
      let mut out := #[]
      for h in hs do
        unless seen.contains h.hex do
          seen := seen.insert h.hex
          out := out.push h
      return out
    let some sh := store.shared? | do
      if args.store?.isNone then throw <| IO.userError (noSharedStore cmd)
      for h in (← named true) do
        if let .error e ← store.refreshMarked h then IO.eprintln s!"usage-manifest: {e}"
      createParentDirs (store.root / path)
      writeBinFileReplacing (store.root / path) m.bytes
      IO.println s!"usage-manifest: {path} ({m.modules.size} modules, {withEntry} with an entry) in {store.root}"
      return 0
    let marked ← match ← sh.marked with
      | .ok m => pure m
      | .error e => throw <| IO.userError s!"{cmd}: the blobs a collection marked: {e}"
    -- with no mark there is nothing to refresh, so the lists are read only when there is one
    for h in (← named !marked.isEmpty) do
      if let .error e ← sh.refresh #[h] marked then IO.eprintln s!"usage-manifest: {e}"
    match ← sh.putObject path m.bytes with
    | .ok true =>
      IO.println s!"usage-manifest: {path} ({m.modules.size} modules, {withEntry} with an entry) in {sh.root}"
    | .ok false =>
      IO.println s!"usage-manifest: {sh.root}/{path} was there already with other bytes; it is left as it is"
    | .error e => throw <| IO.userError s!"{cmd}: {path}: {e}"
    return 0

/-! ## `usage-gc` -/

/-- A duration, `<n>d`, `<n>h`, `<n>m` or `<n>s`, in seconds. -/
def parseDuration? (s : String) : Option Int := do
  let unit ← s.back?
  let n ← (s.dropEnd 1).toString.toNat?
  let secs : Nat ← match unit with
    | 'd' => some 86400 | 'h' => some 3600 | 'm' => some 60 | 's' => some 1 | _ => none
  return ((n * secs : Nat) : Int)

/-- Whether `url` names a loopback host over HTTP: a test's fake bucket, never a real store. -/
def isLoopbackUrl (url : String) : Bool :=
  url.startsWith "http://127." || url.startsWith "http://localhost:" || url.startsWith "http://localhost/" ||
    url.startsWith "http://[::1]"

/--
`lake cache usage-gc [--unreferenced-for 7d] [--local] [--store URL|DIR]`: one collection of the shared store
(`SharedStore.backend`), or with `--local` or `--store DIR` of a local store (`collectLocal`, under its collection lock),
that deletes the blobs nothing has referenced since longer than `--unreferenced-for` and the manifests older than 30
days (`collect`). Prints what it did (`GcReport.line`); exits 2, printing `UNKNOWN`, when it listed no blob, and 1 when
it stopped on an error. The tests' `--now SECS` (a clock of simulated days) and `--hold FILE` (a pause between the reads
and the changes) are not in the help, and are refused against a shared store that is not on a loopback host
(`isLoopbackUrl`), so that no collection of a real store runs ahead of the clock.
-/
public def gcCli (sel : StoreSelection) (args : CliArgs) (sargs : StoreCliArgs) : IO UInt32 := do
  let cmd := "lake cache usage-gc"
  let unreferencedFor ← match sargs.unreferencedFor? with
    | none => pure defaultUnreferencedFor
    | some s => match parseDuration? s with
      | some d => pure d
      | none => throw <| IO.userError s!"{cmd}: --unreferenced-for {s.quote} is not `<n>d`, `<n>h`, `<n>m` or `<n>s`"
  if sargs.localStore && args.store?.any isStoreUrl then
    throw <| IO.userError s!"{cmd}: --local collects a local store, which --store names by its directory"
  let isLocal := sargs.localStore || args.store?.any (!isStoreUrl ·)
  if (sargs.now?.isSome || sargs.hold?.isSome) && !isLocal && !(args.store?.any isLoopbackUrl) then
    throw <| IO.userError s!"{cmd}: --now and --hold are for tests: a local store or a loopback URL only"
  let now ← match sargs.now? with
    | none => wallClockSecs
    | some s => match s.toInt? with
      | some t => pure t
      | none => throw <| IO.userError s!"{cmd}: --now {s.quote} is not seconds since the epoch"
  let hold? := sargs.hold?.map FilePath.mk
  sel.withStore args.store? fun store => do
    let (place, result) ← if isLocal then
        pure (store.root.toString,
          (← withCollectionLock store.root (wait := true) (collectLocal store.root now unreferencedFor hold?)))
      else match store.shared? with
        | some sh => pure (sh.root, some (← collect sh.backend now unreferencedFor hold?))
        | none => throw <| IO.userError (noSharedStore cmd)
    match result with
    | some (.ok r) =>
      IO.println r.line
      if r.listed == 0 then
        IO.println s!"UNKNOWN: {place}/cas/ lists no blob"
        return 2
      return 0
    | some (.error failure) =>
      IO.eprintln s!"usage-gc: {place}: {failure.error}"
      return 1
    | none =>
      IO.eprintln s!"usage-gc: {place}: another collection holds the store"
      return 1

/-- `lake cache usage-entries`, by `--manifest` or `--compile`. -/
public def entriesCli (sel : StoreSelection) (args : CliArgs) (sargs : StoreCliArgs) (json : Bool) : IO UInt32 :=
  match sargs.manifest? with
  | some commit => entriesOfManifest sel args sargs commit
  | none => entriesOfCompile sel args json

end Lake.Usage
