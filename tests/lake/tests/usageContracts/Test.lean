import Lake.Build.Usage.SelfCheck

/-!
The decision's records and the compile identity (C3, C4, C5).

- `compile.json`, `entry.json` and `decision.json` parse and print back byte for byte (each is canonical JSON, one
  line), and a record with an unknown key, a missing key or another version is refused. COMPILE.json's setup names
  every closure module (`importArtsComplete`), each entry with its origin, and a toolchain module's record by the
  digest the toolchain's manifest lists in `contrib_digests`; a setup without the flag's key, or an entry without its
  origin under the flag, is refused.
- The identity of `compile.json`'s compile stays the same when only a path, `LEAN_PATH`, the githash, the release, the
  toolchain's `lib/lean` entry of `LD_LIBRARY_PATH`, Lake's own `PATH` with the toolchain's root, the producer digests of the imports' records (a toolchain module's
  included), the identity flag, or the spelling of a plugin's initializer that `lean` derives to the same symbol
  changes, and changes with the source, an option, a plugin's bytes or effective initializer, `prelude`, an import
  flag, the compiler digest, the runtime digest, the package, or the value of any other environment variable.
-/

open Lean Lake Lake.Usage

/-- The first line of `path`: a golden record is one line. -/
def golden (path : System.FilePath) : IO String := do
  let lines ← IO.FS.lines path
  return lines[0]!

def check (failures : IO.Ref (Array String)) (ok : Bool) (what : String) : IO Unit := do
  if ok then IO.println s!"ok: {what}" else
    IO.println s!"FAIL: {what}"
    failures.modify (·.push what)

def roundTrip (failures : IO.Ref (Array String)) (name : String) (text : String)
    (rt : Json → Except String String) : IO Unit := do
  match Json.parse text >>= rt with
  | .ok out => check failures (out == text) s!"{name} prints back byte for byte{if out == text then "" else s!": {out}"}"
  | .error e => check failures false s!"{name} parses: {e}"

def refused (failures : IO.Ref (Array String)) (name : String) (text : String) (parse : Json → Except String Unit) :
    IO Unit := do
  match Json.parse text >>= parse with
  | .ok _ => check failures false s!"{name} is refused"
  | .error e => check failures true s!"{name} is refused ({e})"

/-- `text` with `old` replaced by `new`, which must occur in it. -/
def edit (text old new : String) : String :=
  if (text.splitOn old).length < 2 then panic! s!"no {old} in the golden" else text.replace old new

def main : IO UInt32 := do
  let failures ← IO.mkRef #[]
  let compile ← golden "compile.json"
  let entry ← golden "entry.json"
  let decision ← golden "decision.json"
  roundTrip failures "COMPILE.json" compile fun j => do
    let c ← CompileSpec.fromJson? j
    return canonicalJson (← c.toJson)
  roundTrip failures "ENTRY.json" entry fun j => return canonicalJson (← Entry.fromJson? j).toJson
  roundTrip failures "DECISION.json" decision fun j => return (← DecisionRecord.fromJson? j).line
  refused failures "COMPILE.json of version 1" (edit compile "\"v\":3}" "\"v\":1}") (CompileSpec.fromJson? · *> pure ())
  -- a Lake before `natives` wrote version 2: the reader refuses it for its version, before any key
  let old := edit (edit compile "\"v\":3}" "\"v\":2}") "\"natives\":" "\"other\":"
  check failures (match Json.parse old >>= CompileSpec.fromJson? with
    | .error e => e == "COMPILE.json: version 2, expected 3"
    | .ok _ => false) "COMPILE.json of version 2 is refused for its version"
  refused failures "COMPILE.json of version 4" (edit compile "\"v\":3}" "\"v\":4}") (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json with a key in a `natives` fact this Lake does not read"
    (edit compile "\"changed\":false" "\"changed\":false,\"w\":0") (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json whose setup has no importArtsComplete" (edit compile "\"importArtsComplete\":true," "")
    (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json with an importArts entry without its origin under importArtsComplete"
    (edit compile ",\"origin\":\"workspace\"" "") (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json with a key in an importArts entry this Lake does not read"
    (edit compile "\"origin\":\"toolchain\"" "\"origin\":\"toolchain\",\"w\":0") (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json with an unknown key" (edit compile "\"v\":3}" "\"v\":3,\"w\":0}")
    (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json without `platform`" (edit compile "\"platform\":\"x86_64-unknown-linux-gnu\"," "")
    (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json whose `module` is not its components" (edit compile "\"module\":\"Demo.B\""
    "\"module\":\"Demo.C\"") (CompileSpec.fromJson? · *> pure ())
  refused failures "COMPILE.json with a source size spelled with a leading zero" (edit compile ":120\"" ":0120\"")
    (CompileSpec.fromJson? · *> pure ())
  refused failures "ENTRY.json of version 4, which names no key record"
    (edit entry "\"v\":9," "\"v\":4,") (Entry.fromJson? · *> pure ())
  -- the versions before this one, which an older Lake wrote, are refused: version 8 with this version's keys, version 7
  -- without the build's id. A Lake that wrote them stored no check of a program that the compile started from a file
  -- it had written itself (`entryVersion`). A collection still reads each, for the blobs it names (`RetainedEntry`)
  let buildKey := "\"build\":\"0123456789abcdef0123456789abcdef\","
  let version8 := edit entry "\"v\":9," "\"v\":8,"
  let version7 := edit (edit entry buildKey "") "\"v\":9," "\"v\":7,"
  refused failures "ENTRY.json of version 8" version8 (Entry.fromJson? · *> pure ())
  refused failures "ENTRY.json of version 7, which names no build" version7 (Entry.fromJson? · *> pure ())
  check failures (RetainedEntry.ofBytes? (sha256Bytes version8.toUTF8) version8.toUTF8 matches .ok _)
    "a collection still reads an entry of version 8"
  check failures (RetainedEntry.ofBytes? (sha256Bytes version7.toUTF8) version7.toUTF8 matches .ok _)
    "a collection still reads an entry of version 7"
  check failures (RetainedEntry.ofBytes? (sha256Bytes (edit entry "\"v\":9," "\"v\":10,").toUTF8)
      (edit entry "\"v\":9," "\"v\":10,").toUTF8 matches .error _)
    "a collection stops at an entry of a newer version"
  refused failures "ENTRY.json of version 6" (edit version7 "\"v\":7," "\"v\":6,") (Entry.fromJson? · *> pure ())
  refused failures "ENTRY.json without its build" (edit entry buildKey "") (Entry.fromJson? · *> pure ())
  roundTrip failures "ENTRY.json that `lake cache usage-record` wrote, of no build"
    (edit entry buildKey "\"build\":null,") fun j => return canonicalJson (← Entry.fromJson? j).toJson
  refused failures "ENTRY.json without its key record" (edit entry "\"keys\":\"" "\"asked\":\"")
    (Entry.fromJson? · *> pure ())
  roundTrip failures "ENTRY.json without a question trace" (edit entry ("\"trace\":\"" ++ "".pushn 'd' 64 ++ "\"")
    "\"trace\":null") fun j => return canonicalJson (← Entry.fromJson? j).toJson
  refused failures "ENTRY.json without its closure's list" (edit entry "\"closure\":\"" "\"list\":\"")
    (Entry.fromJson? · *> pure ())
  refused failures "ENTRY.json without the output `log`" (edit entry "\"log\":null," "") (Entry.fromJson? · *> pure ())
  refused failures "ENTRY.json of an unknown writer" (edit entry "\"writer\":\"lake\"" "\"writer\":\"make\"")
    (Entry.fromJson? · *> pure ())
  refused failures "DECISION.json of an unknown verdict" (edit decision "\"verdict\":\"compile\""
    "\"verdict\":\"maybe\"") (DecisionRecord.fromJson? · *> pure ())
  refused failures "DECISION.json of version 2" (edit decision "\"v\":3," "\"v\":2,") (DecisionRecord.fromJson? · *> pure ())
  refused failures "DECISION.json of version 4" (edit decision "\"v\":3," "\"v\":4,") (DecisionRecord.fromJson? · *> pure ())
  -- the entry's name is the SHA-256 of its canonical bytes
  match Json.parse entry >>= Entry.fromJson? with
  | .ok e => check failures (e.name == sha256Bytes entry.toUTF8) "an entry is named by the SHA-256 of its bytes"
  | .error e => check failures false s!"ENTRY.json parses: {e}"
  let .ok base := Json.parse compile >>= CompileSpec.fromJson?
    | check failures false "COMPILE.json parses"; return 1
  -- the toolchain entry: its files relative to the toolchain's `lib/lean`, its record by the manifest's digest
  check failures ((base.setup.importArts.find? `Init).any (·.origin? == some .toolchain) &&
      (base.setup.importArts.find? `Demo.A).any (·.origin? == some .workspace) && base.setup.importArtsComplete)
    "COMPILE.json's setup names a workspace and a toolchain entry, each with its origin, and importArtsComplete"
  check failures (base.contribDigests.find? `Init == Sha256.ofHex? ("".pushn '9' 64))
    "COMPILE.json's contrib_digests names the toolchain module's record by the manifest's digest"
  let id0 := compileIdentity base
  -- A compile with no launcher (a local compile) has the identity it had before `launcher?` existed, apart from the
  -- format values, which are part of it (`identityJson`'s `formats`): `identity.golden` holds the golden COMPILE.json's identity
  -- without the field, for key record version 1, contribution record version 9 and entry format 7
  -- (`identityEntryFormat`, which stays at 7 while `entryVersion` is 9). A change of any `formats` value moves it.
  IO.println s!"identity of the golden COMPILE.json: {id0.hex}"
  match (← (IO.FS.readFile "identity.golden").toBaseIO) with
  | .ok g =>
    let g := g.trimAscii.copy
    check failures (id0.hex == g) s!"a compile with no launcher has the identity without the field ({g})"
  | .error e => check failures false s!"UNKNOWN: identity.golden cannot be read: {e}"
  check failures ((identityJson base).getObjVal? "launcher").toOption.isNone
    "the identity of a compile with no launcher has no `launcher` key"
  -- A service compile's COMPILE.json names its launcher, in key order, and prints back byte for byte; a `null` one is
  -- refused (a local compile has no key)
  let withLauncherText := edit compile "\"lean_flags\":" ("\"launcher\":\"" ++ "".pushn '3' 64 ++ "\",\"lean_flags\":")
  roundTrip failures "COMPILE.json with a launcher" withLauncherText fun j => do
    let c ← CompileSpec.fromJson? j
    unless c.launcher?.isSome do throw "no launcher read"
    return canonicalJson (← c.toJson)
  refused failures "COMPILE.json with a null launcher" (edit compile "\"lean_flags\":" "\"launcher\":null,\"lean_flags\":")
    (CompileSpec.fromJson? · *> pure ())
  let sha (c : Char) := sha256Bytes s!"{c}".toUTF8
  let otherArts : NameMap ImportArtifacts := {}
  let otherArts := otherArts.insert `Demo.A (.ofArrays #[#["/elsewhere/Demo/A.olean"]])
  let same : Array (String × CompileSpec) := #[
    ("an importArts path", {base with setup := {base.setup with importArts := otherArts}}),
    ("a producer digest of an import's record",
      {base with contribDigests := base.contribDigests.insert `Demo.A (sha '9')}),
    ("a toolchain module's record digest", {base with contribDigests := base.contribDigests.insert `Init (sha '4')}),
    ("LEAN_PATH", {base with
      leanPath := #["/elsewhere"], env := base.env.map fun (k, v) => (k, if k == "LEAN_PATH" then "/elsewhere" else v)}),
    ("the source path and the output paths", {base with
      sourcePath := "/v/Demo/B.lean"
      leanFlags := #["-R", "/v", "/v/Demo/B.lean", "-o", "/v/B.olean", "--setup", "/v/B.setup.json", "--json",
        "--qkeys=/v/B.qkeys", s!"--qtrace-identity={(sha 'f').hex}"]}),
    ("the identity flag's value", {base with
      leanFlags := base.leanFlags.map fun f => if f.startsWith "--qtrace-identity=" then "--qtrace-identity=00" else f}),
    ("the toolchain's root with its lib/lean entry of LD_LIBRARY_PATH and Lake's own PATH", {base with
      toolchainRoot := "/tc2"
      env := base.env.map fun (k, v) => (k, if k == "LD_LIBRARY_PATH" then "/tc2/lib/lean" else
        if k == "PATH" then "/tc2/bin:/usr/local/bin:/usr/bin:/bin" else v)}),
    ("PATH, Lake's own, left out", {base with env := base.env.filter (·.1 != "PATH")}),
    ("the githash", {base with toolchainGithash := "fedcba9876543210fedcba9876543210fedcba98"}),
    ("the release line", {base with release := "4.37.0"}),
    ("the toolchain digest of the graph's header", {base with toolchainDigest := "other"}),
    ("precompile, which decide refuses on its own", {base with precompile := true}),
    ("a plugin's initializer given as the symbol lean derives from its file name", {base with
      plugins := base.plugins.map fun p => {p with initFn? := none}}),
    ("a plugin's initializer derived from a file name with the `_shared` suffix", {base with
      plugins := base.plugins.map fun p => {p with path := "/w/libP_shared.so", initFn? := none}}),
    ("what the build knows of the plugin's modules", {base with natives := #[]})]
  for (what, c) in same do
    check failures (compileIdentity c == id0) s!"the identity stays the same when {what} changes"
  let opts : LeanOptions := ⟨base.setup.options.values.insert `maxHeartbeats (.ofNat 1)⟩
  let differ : Array (String × CompileSpec) := #[
    ("the source", {base with source := {base.source with size := 121}}),
    ("an option", {base with setup := {base.setup with options := opts}}),
    ("a plugin's bytes", {base with plugins := base.plugins.map fun p => {p with sha256 := sha '8'}}),
    ("prelude", {base with isPrelude := true}),
    ("is_module", {base with isModule := true}),
    ("an import flag", {base with imports := base.imports.map fun i =>
      if i.module == `Demo.A then {i with isMeta := true} else i}),
    ("the imports' order", {base with imports := base.imports.reverse}),
    ("the compiler digest", {base with compilerDigest := sha '7'}),
    ("the core contribution digest (an edited core record)", {base with coreContribDigest := sha '5'}),
    ("the runtime digest", {base with runtimeDigest := some (sha '6')}),
    ("the package", {base with setup := {base.setup with package? := some "other"}}),
    ("an environment variable's value", {base with
      env := base.env.map fun (k, v) => (k, if k == "LEAN_ABORT_ON_PANIC" then "0" else v)}),
    ("a PATH that is not Lake's own", {base with
      env := base.env.map fun (k, v) => (k, if k == "PATH" then "/bin" else v)}),
    ("another entry of LD_LIBRARY_PATH", {base with
      env := base.env.map fun (k, v) => (k, if k == "LD_LIBRARY_PATH" then "/tc/lib/lean:/opt/lib" else v)}),
    ("a lean flag", {base with leanFlags := base.leanFlags.push "-DmaxRecDepth=1"}),
    ("the module", {base with module := `Demo.C, setup := {base.setup with name := `Demo.C}}),
    ("a plugin's initializer, its library's bytes the same", {base with
      plugins := base.plugins.map fun p => {p with initFn? := some "initialize_Other"}}),
    ("the initializer lean derives, when the library's file name changes", {base with
      plugins := base.plugins.map fun p => {p with path := "/w/libQ.so", initFn? := none}}),
    ("the source name's spelling alone", {base with sourceName := "Demo/B.lean"}),
    ("a launcher, which only a service compile has", {base with launcher? := some (sha '3')})]
  for (what, c) in differ do
    check failures (compileIdentity c != id0) s!"the identity changes when {what} changes"
  check failures (compileIdentity {base with launcher? := some (sha '3')} !=
      compileIdentity {base with launcher? := some (sha '2')})
    "the identity changes when the launcher's bytes change"
  for flag in #["--plugin", "--load-dynlib"] do
    let named (args : Array String) := compileIdentity {base with leanFlags := base.leanFlags ++ args}
    check failures (named #[s!"{flag}=/w/libX.so"] != named #[s!"{flag}=/w/libY.so"])
      s!"the identity changes when an attached {flag} argument names another library"
    check failures (named #[flag, "/w/libX.so"] != named #[flag, "/w/libY.so"])
      s!"the identity changes when a separate {flag} argument names another library"
  check failures (compileIdentity {base with leanFlags := base.leanFlags.push "--plugin=/w/libX.so=initialize_A"} !=
      compileIdentity {base with leanFlags := base.leanFlags.push "--plugin=/w/libX.so=initialize_B"})
    "the identity changes when a --plugin argument names another initializer of its library"
  let fs ← failures.get
  if fs.isEmpty then
    IO.println "usageContracts: all checks passed"
    return 0
  IO.println s!"usageContracts: {fs.size} checks failed"
  return 1
