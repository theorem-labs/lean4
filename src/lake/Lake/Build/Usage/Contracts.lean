/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Setup
public import Lean.Data.Json
public import Lake.Util.Sha256
public import Lean.Util.ModuleUsage.Trace
public import Lean.Util.ModuleUsage.Contrib
public import Lean.Util.ModuleUsage.Keys
import Lake.Build.Actions
import Lean.LoadDynlib
import Init.Data.String.Legacy
import Init.Data.String.TakeDrop
import Init.While

/-!
# The decision's records: COMPILE, ENTRY, DECISION, and the compile identity

`COMPILE.json` (`CompileSpec`) describes one candidate compile as the module's `lean` run gets it; Lake writes it from
its build, Buck from its rules. `ENTRY.json` (`Entry`) is one earlier compile's result in the store, named by the
SHA-256 of its canonical bytes. `DECISION.json` (`DecisionRecord`) is one decision, one line.

Every record is canonical JSON: an object's keys sorted (`Json.obj` holds them sorted, and `Json.compress` prints them
in that order), no whitespace. A reader refuses an unknown key, a missing key and any other version, so that a record a
newer writer made is never read as if it said less.
-/

open Lean System

namespace Lake.Usage

/-- `j` as canonical JSON. -/
public def canonicalJson (j : Json) : String := j.compress

/-- The version of COMPILE.json. Version 3 has `natives`. -/
public def compileVersion : Nat := 3
/-- The version of the compile identity's fields (`identityJson`). It is not COMPILE.json's: a field of COMPILE.json that
the identity leaves out changes no identity, so the store's entries stay good. -/
public def identityVersion : Nat := 2
/-- The version of a store entry; an entry of another version is refused (`Store.readEntry`, rule `version`) and the
module compiles. That check, which every Lake makes on both sides, is what keeps the versions apart. Version 2 came with the namespace that only a build's commit writes (PC14
r11). Version 3: the entry of a compile on the build service has the checks of its library's `needs` files
(`Lake.ReadVerdict.checks`), which a version-2 one lacks without saying so. Versions 4 and 5 are the ones before this join: a key record and the
closure's list in place of the question trace, without version 3's checks. Version 6 has both. Version 7: the
closure's list names contribution records of version 9, whose headers say what the import compares of each name; an older
record does not decode, so nothing could be compared with it. Version 8: the entry names the build that wrote it
(`Entry.build`). Version 9: an entry of version 7 or 8 holds no check of a program the compile started where the
compile itself had made that program (a script it wrote among its scratch files), because the Lake that wrote it left
every observation of such a file out of the record and out of the entry. A decision that used such an entry would
keep the module although what the program read had changed, and the refusal of a started program
(`ReadCheck.keyedStart`) has nothing to refuse in an entry that names none. So no version before 9 is
used, and each module compiles once after the update, or is fetched once, and is reused after that as before. The
exceptions: a module whose compile starts a program compiles in every build (it has no key), and a mapping of the
shared remote cache that an older Lake uploaded is not read (`remoteCacheScope`), so each module and each native
artifact (C object, library) is uploaded there once more. -/
public def entryVersion : Nat := 9
/-- The number the compile identity carries as `formats.entry`, which is NOT `entryVersion` and must not follow it.

The identity is the key of the compile action, so every byte of it that changes makes the build service compile each
module once more. The entry format is a matter of what Lake writes beside the outputs, not of what the compiler does
with the source, so a new entry version with the same compiler must leave this number as it is: an update of Lake alone
then costs no compile. The field itself stays, because taking it out of the identity would change those bytes as much as
a new number does. -/
public def identityEntryFormat : Nat := 7
/-- The version of a decision's line. Version 1 names two shapes, with and without `compile`; version 2 adds `route` and
`build`; version 3 adds `store` and `writer`, and each keep names both. A reader reports a line of another version by
its number and never skips it (`DecisionFile.ofBytes`). -/
public def decisionVersion : Nat := 3
/-- The store's layout, the directory every backend's paths start with. -/
public def storeLayout : String := "usage/v1"

/-- Refuses `j` unless it is an object whose keys are exactly `keys`. -/
public def exactKeys (what : String) (j : Json) (keys : Array String) : Except String Unit := do
  let obj ← j.getObj?
  unless obj.all (fun k _ => keys.contains k) do
    throw s!"{what}: a key this Lake does not read"
  for k in keys do
    unless obj.contains k do throw s!"{what}: missing key {k}"

/-- Refuses `j` unless its `v` is `version`. -/
public def checkVersion (what : String) (j : Json) (version : Nat) : Except String Unit := do
  let v ← j.getObjValAs? Nat "v"
  unless v == version do throw s!"{what}: version {v}, expected {version}"

/-- A nullable field: `null` reads as `none`. -/
public def optField [FromJson α] (j : Json) (k : String) : Except String (Option α) :=
  match j.getObjValD k with
  | .null => pure none
  | v => some <$> fromJson? v

public def optJson [ToJson α] : Option α → Json
  | some a => toJson a
  | none => .null

/-- A source file's digest as `sha256:<64 hex>:<size>`. -/
public structure SourceDigest where
  sha256 : Sha256
  size : Nat
  deriving BEq

public def SourceDigest.text (d : SourceDigest) : String := s!"sha256:{d.sha256.hex}:{d.size}"

public def SourceDigest.ofString? (s : String) : Option SourceDigest :=
  match s.splitOn ":" with
  | ["sha256", hex, size] => do
    let sha256 ← Sha256.ofHex? hex
    let n ← size.toNat?
    -- `toNat?` accepts `_` separators and leading zeros, which would give one digest two spellings
    guard (Nat.repr n == size)
    return {sha256, size := n}
  | _ => none

public instance : ToJson SourceDigest := ⟨(.str ·.text)⟩
public instance : FromJson SourceDigest := ⟨fun j => do
  let s ← j.getStr?
  (SourceDigest.ofString? s).elim (throw s!"expected sha256:<64 hex>:<size>, got {s.quote}") pure⟩

/-- A dynamic library the compile loads, with the SHA-256 of its bytes. -/
public structure LoadedFile where
  path : FilePath
  sha256 : Sha256

public instance : ToJson LoadedFile := ⟨fun f => Json.mkObj [("path", toJson f.path), ("sha256", toJson f.sha256)]⟩
public instance : FromJson LoadedFile := ⟨fun j => do
  exactKeys "loaded file" j #["path", "sha256"]
  return {path := ← j.getObjValAs? FilePath "path", sha256 := ← j.getObjValAs? Sha256 "sha256"}⟩

/-- A plugin the compile loads: its library's bytes and the initializer `lean` gets for it (`Plugin.initFn?`). -/
public structure PluginFile where
  path : FilePath
  initFn? : Option String
  sha256 : Sha256

public instance : ToJson PluginFile := ⟨fun f =>
  Json.mkObj [("path", toJson f.path), ("initFn", optJson f.initFn?), ("sha256", toJson f.sha256)]⟩
public instance : FromJson PluginFile := ⟨fun j => do
  exactKeys "plugin" j #["initFn", "path", "sha256"]
  return {
    path := ← j.getObjValAs? FilePath "path", initFn? := ← optField j "initFn"
    sha256 := ← j.getObjValAs? Sha256 "sha256" }⟩

/--
What the build knows of a library the compile loads: each module whose code it holds, with the path and SHA-256 of its
contribution record; what about the library is not known, if anything; and whether it holds other bytes than its job left.
It is outside the identity, which has the library's bytes.
-/
public structure NativeFact where
  /-- As `plugins` or `dynlibs` names it. -/
  path : FilePath
  /-- The absolute, normalized path by which the compile's read checks name it. -/
  name : String
  modules : Array (Name × FilePath × Sha256) := #[]
  problem? : Option String := none
  changed : Bool := false

public instance : ToJson NativeFact := ⟨fun f => Json.mkObj [("path", toJson f.path), ("name", toJson f.name),
  ("modules", toJson f.modules), ("problem", optJson f.problem?), ("changed", toJson f.changed)]⟩
public instance : FromJson NativeFact := ⟨fun j => do
  exactKeys "native fact" j #["changed", "modules", "name", "path", "problem"]
  return {
    path := ← j.getObjValAs? FilePath "path", name := ← j.getObjValAs? String "name"
    modules := ← j.getObjValAs? (Array (Name × FilePath × Sha256)) "modules"
    problem? := ← optField j "problem", changed := ← j.getObjValAs? Bool "changed" }⟩

/--
COMPILE.json (C3): one candidate compile as its `lean` run gets it. Paths (`sourcePath`, `leanPath`, the setup's
`importArts`, `toolchainRoot`, the plugins' and libraries' paths) are here for the decision to read files; the
identity (`compileIdentity`) leaves every one of them out.
-/
public structure CompileSpec where
  module : Name
  sourcePath : FilePath
  /-- The file name elaboration receives (`getFileName`): `./` and the module's path in its package. -/
  sourceName : String
  source : SourceDigest
  isModule : Bool
  isPrelude : Bool
  precompile : Bool
  /-- The header's imports verbatim: order, repeats and the implicit `Init` import kept. -/
  imports : Array Import
  setup : ModuleSetup
  leanPath : Array FilePath
  /-- The `lean` arguments, as `lean` gets them. -/
  leanFlags : Array String
  /-- The environment variables the compile receives, sorted by name. -/
  env : Array (String × String)
  /-- In load order. -/
  plugins : Array PluginFile
  /-- In load order. -/
  dynlibs : Array LoadedFile
  /-- One for each of `dynlibs`, then one for each of `plugins`: `checkNatives` refuses any other list. -/
  natives : Array NativeFact := #[]
  compilerDigest : Sha256
  /-- The SHA-256 of the core modules' contribution records as the admitted toolchain's manifest lists them
  (`Lake.Usage.coreContribDigest`): they are outside `compilerDigest` (the build writes them after it), and an edited
  one gives another identity. -/
  coreContribDigest : Sha256
  toolchainGithash : String
  toolchainDigest : String
  release : String
  toolchainRoot : FilePath
  /-- `lean --runtime-digest` in the runtime that runs the compile; `none` if a mapping could not be matched. -/
  runtimeDigest : Option Sha256
  platform : String
  /--
  The SHA-256 of each closure module's `.qcontrib` as its producer recorded it (C5 step 3): a kept module's entry, a
  fresh module's compile, Buck's bound `importArts`. A workspace module missing here fails the binding check.
  -/
  contribDigests : NameMap Sha256 := {}
  /--
  The SHA-256 of the static program that starts a service compile (S4's launcher); `none` for a local compile. Only a
  service compile has the key, in COMPILE.json and in the identity (`identityJson`), so that the identity of a compile
  without one is what it was before the field existed.
  -/
  launcher? : Option Sha256 := none

def compileKeys : Array String :=
  #["components", "compilerDigest", "contrib_digests", "core_contrib_digest", "dynlibs", "env", "imports", "is_module",
    "lean_flags", "lean_path", "module", "natives", "platform", "plugins", "precompile", "prelude", "release", "runtimeDigest",
    "setup", "source", "source_name", "source_path", "toolchain_digest", "toolchain_githash", "toolchain_root", "v"]

/-- `fields`, and `launcher` with `launcher?` when there is one: absent leaves the object as it was before the key. -/
def withLauncher (launcher? : Option Sha256) (fields : List (String × Json)) : Json :=
  Json.mkObj <| fields ++ (launcher?.map (fun h => [("launcher", Lean.toJson h)])).getD []

/-- The keys of COMPILE.json's `setup` (`ModuleSetup`'s `ToJson`): each must be there, but `package` and `imports`,
which it leaves out when they are `none`, and `toolchainByName`, which it leaves out when it is `none`. -/
def setupKeys : Array String :=
  #["dynlibs", "importArts", "importArtsComplete", "isModule", "name", "options", "plugins"]

/--
Refuses COMPILE.json's `setup` unless it holds exactly the keys `ModuleSetup` writes (`setupKeys`), with
`importArtsComplete` among them, and each `importArts` entry is the parts' arrays or an object of `arts` with
`contrib` and `origin` beside it when set; with `importArtsComplete`, every entry names its origin. A setup with
`toolchainByName` (`Lean.ModuleSetup.toolchainByName?`, which lists the workspace's modules only) has it `true`, and
`importArtsComplete` too.
-/
def checkSetupKeys (setup : Json) : Except String Unit := do
  let obj ← setup.getObj?
  unless obj.all (fun k _ => setupKeys.contains k || k == "package" || k == "imports" || k == "toolchainByName") do
    throw "COMPILE.json setup: a key this Lake does not read"
  for k in setupKeys do
    unless obj.contains k do throw s!"COMPILE.json setup: missing key {k}"
  let complete ← setup.getObjValAs? Bool "importArtsComplete"
  if obj.contains "toolchainByName" then
    unless (← setup.getObjValAs? Bool "toolchainByName") && complete do
      throw "COMPILE.json setup: toolchainByName is not true, or importArtsComplete is not"
  let arts ← (← setup.getObjVal? "importArts").getObj?
  arts.foldlM (init := ()) fun _ n entry => do
    match entry with
    | .arr _ => if complete then throw s!"COMPILE.json setup: the importArts entry of {n} names no origin"
    | .obj kvs =>
      unless kvs.all fun k _ => k == "arts" || k == "contrib" || k == "origin" do
        throw s!"COMPILE.json setup: the importArts entry of {n} has a key this Lake does not read"
      unless kvs.contains "arts" do throw s!"COMPILE.json setup: the importArts entry of {n} has no arts"
      if complete && !kvs.contains "origin" then
        throw s!"COMPILE.json setup: the importArts entry of {n} names no origin"
    | _ => throw s!"COMPILE.json setup: the importArts entry of {n} is neither arrays nor an object"

def nameComponents (n : Name) : Except String (Array String) :=
  n.components.toArray.mapM fun
    | .str .anonymous s => pure s
    | c => throw s!"module name component {c} is not a string"

def nameOfComponents (cs : Array String) : Name := cs.foldl Name.str .anonymous

/-- The name's components as JSON, strings as strings and numbers as numbers, so that two names never print alike. -/
def componentsJson (n : Name) : Json :=
  .arr <| n.components.toArray.map fun
    | .str _ s => .str s
    | .num _ k => toJson k
    | .anonymous => .null

def envJson (env : Array (String × String)) : Json :=
  Json.mkObj <| env.toList.map fun (k, v) => (k, .str v)

def envOfJson (j : Json) : Except String (Array (String × String)) := do
  let obj ← j.getObj?
  obj.foldlM (init := #[]) fun acc k v => return acc.push (k, ← v.getStr?)

public def CompileSpec.toJson (c : CompileSpec) : Except String Json := do
  let components ← nameComponents c.module
  let digests := Json.mkObj <| c.contribDigests.foldl (init := []) fun acc n d => (n.toString, Lean.toJson d) :: acc
  return withLauncher c.launcher? [
    ("v", Lean.toJson compileVersion),
    ("module", Lean.toJson c.module.toString), ("components", Lean.toJson components),
    ("source_path", Lean.toJson c.sourcePath), ("source_name", Lean.toJson c.sourceName),
    ("source", Lean.toJson c.source),
    ("is_module", Lean.toJson c.isModule), ("prelude", Lean.toJson c.isPrelude),
    ("precompile", Lean.toJson c.precompile), ("imports", Lean.toJson c.imports),
    ("setup", Lean.toJson c.setup), ("lean_path", Lean.toJson c.leanPath), ("lean_flags", Lean.toJson c.leanFlags),
    ("env", envJson c.env), ("plugins", Lean.toJson c.plugins), ("dynlibs", Lean.toJson c.dynlibs),
    ("natives", Lean.toJson c.natives),
    ("compilerDigest", Lean.toJson c.compilerDigest), ("core_contrib_digest", Lean.toJson c.coreContribDigest),
    ("toolchain_githash", Lean.toJson c.toolchainGithash),
    ("toolchain_digest", Lean.toJson c.toolchainDigest), ("release", Lean.toJson c.release),
    ("toolchain_root", Lean.toJson c.toolchainRoot), ("runtimeDigest", optJson c.runtimeDigest),
    ("platform", Lean.toJson c.platform), ("contrib_digests", digests)]

public def CompileSpec.fromJson? (j : Json) : Except String CompileSpec := do
  checkVersion "COMPILE.json" j compileVersion
  -- `launcher` is a service compile's alone: a COMPILE.json without it is a local compile's
  let launcher? : Option Sha256 ← match j.getObjVal? "launcher" with
    | .ok v => some <$> Lean.fromJson? v
    | .error _ => pure none
  exactKeys "COMPILE.json" j (if launcher?.isSome then compileKeys.push "launcher" else compileKeys)
  checkSetupKeys (← j.getObjVal? "setup")
  let components ← j.getObjValAs? (Array String) "components"
  if components.isEmpty then throw "COMPILE.json: empty module name"
  let module := nameOfComponents components
  unless (← j.getObjValAs? String "module") == module.toString do
    throw "COMPILE.json: `module` is not its `components`"
  let digests ← (← j.getObjVal? "contrib_digests").getObj?
  let contribDigests ← digests.foldlM (init := {}) fun (m : NameMap Sha256) k v => do
    let n := k.toName
    if n.isAnonymous then throw s!"COMPILE.json: contrib_digests: bad module name {k.quote}"
    return m.insert n (← Lean.fromJson? v)
  return {
    module, contribDigests, launcher?
    sourcePath := ← j.getObjValAs? FilePath "source_path"
    sourceName := ← j.getObjValAs? String "source_name"
    source := ← j.getObjValAs? SourceDigest "source"
    isModule := ← j.getObjValAs? Bool "is_module"
    isPrelude := ← j.getObjValAs? Bool "prelude"
    precompile := ← j.getObjValAs? Bool "precompile"
    imports := ← j.getObjValAs? (Array Import) "imports"
    setup := ← j.getObjValAs? ModuleSetup "setup"
    leanPath := ← j.getObjValAs? (Array FilePath) "lean_path"
    leanFlags := ← j.getObjValAs? (Array String) "lean_flags"
    env := ← envOfJson (← j.getObjVal? "env")
    plugins := ← j.getObjValAs? (Array PluginFile) "plugins"
    dynlibs := ← j.getObjValAs? (Array LoadedFile) "dynlibs"
    natives := ← j.getObjValAs? (Array NativeFact) "natives"
    compilerDigest := ← j.getObjValAs? Sha256 "compilerDigest"
    coreContribDigest := ← j.getObjValAs? Sha256 "core_contrib_digest"
    toolchainGithash := ← j.getObjValAs? String "toolchain_githash"
    toolchainDigest := ← j.getObjValAs? String "toolchain_digest"
    release := ← j.getObjValAs? String "release"
    toolchainRoot := ← j.getObjValAs? FilePath "toolchain_root"
    runtimeDigest := ← optField j "runtimeDigest"
    platform := ← j.getObjValAs? String "platform"
  }

public def CompileSpec.load (path : FilePath) : IO CompileSpec := do
  match Json.parse (← IO.FS.readFile path) >>= CompileSpec.fromJson? with
  | .ok c => return c
  | .error e => throw <| IO.userError s!"{path}: {e}"

/--
The `lean` flags whose value is the path of a file of the compile's own, each with the kind the identity holds in its place:
two compiles that differ only in where they put their files are one compile. `none` drops the flag and its value:
`--qtrace-identity` carries the identity itself. `--plugin` and `--load-dynlib` are not among them (`normalizeFlags`). A
module's own arguments can give two of these flags a value that Lake does not choose, and neither changes what is kept:
`lean` reads `--root` only without `--setup`, which every compile of Lake's has, and a compile with `--incr-load` has no
`searchFree`, so nothing is kept by it (`searchFreeRefusal?`).
-/
def pathFlagKind? (flag : String) : Option (Option String) :=
  match flag with
  | "-o" | "--o" => some (some "olean")
  | "-i" | "--i" => some (some "ilean")
  | "-c" | "--c" => some (some "c")
  | "-b" | "--bc" => some (some "bc")
  | "--setup" => some (some "setup")
  | "-R" | "--root" => some (some "root")
  | "--reads" => some (some "reads")
  | "--qkeys" => some (some "qkeys")
  | "--qtrace" => some (some "qtrace")
  | "--qcontrib" => some (some "qcontrib")
  | "--qtimes" => some (some "qtimes")
  | "--incr-save" => some (some "incr-save")
  | "--incr-load" => some (some "incr-load")
  | "--incr-header-save" => some (some "incr-header-save")
  | "--qtrace-identity" => some none
  | _ => none

/--
The `lean` flags as the identity holds them (C3): the source argument (its path or its name) becomes `<source>`, and
each path flag's value its kind (`pathFlagKind?`), whether given as a separate argument (`-o FILE`) or attached
(`--qtrace=FILE`). `--plugin` and `--load-dynlib` keep their value: Lake hands a compile its libraries by the setup, whose
files' digests are in the identity's `plugins` and `dynlibs`, so these two are the module's own arguments, and nothing else
in the identity says which library, or which initializer of it, such an argument names.
-/
public def normalizeFlags (flags : Array String) (sources : Array String) : Array String := Id.run do
  let mut out := #[]
  let mut i := 0
  while h : i < flags.size do
    let a := flags[i]
    i := i + 1
    if sources.contains a then
      out := out.push "<source>"
      continue
    match a.splitOn "=" with
    | flag :: _ :: _ =>
      if flag.startsWith "--" then
        match pathFlagKind? flag with
        | some (some kind) => out := out.push s!"{flag}=<{kind}>"; continue
        | some none => continue
        | none => pure ()
    | _ => pure ()
    match pathFlagKind? a with
    | some kind? =>
      -- the value is the next argument
      if i < flags.size then i := i + 1
      if let some kind := kind? then out := out.push a |>.push s!"<{kind}>"
    | none => out := out.push a
  return out

/--
The environment as the identity holds it (C3): every variable but `LEAN_PATH` and Lake's own `PATH`
(`leanCompilePath`: another one, from `LAKE_LEAN_ENV` or a Buck compile, is held, since a compile can read it), and
`LD_LIBRARY_PATH` without the toolchain's `lib/lean` entry, which the compiler digest and the load checks bind (dropped
as a whole when nothing else is in it).
-/
public def identityEnv (env : Array (String × String)) (toolchainRoot : FilePath) : Array (String × String) :=
  let libDir := (toolchainRoot / "lib" / "lean").toString
  let isToolchainLib (e : String) := e == libDir || e == libDir ++ "/"
  let ownPath := leanCompilePath (toolchainRoot / "bin" / "lean")
  env.filterMap fun (k, v) =>
    if k == "LEAN_PATH" || (k == "PATH" && v == ownPath) then none
    else if k == "LD_LIBRARY_PATH" then
      let rest := (v.splitOn ":").filter (!isToolchainLib ·)
      if rest.isEmpty then none else some (k, ":".intercalate rest)
    else some (k, v)

/--
The compile identity's fields (C3), as the object whose canonical JSON `compileIdentity` hashes: the module's own
inputs, never its imports' contents, any path, `LEAN_PATH`, the working directory, the githash or the release name. The
`.olean` stamp holds the compiler digest, so an `.olean` of another toolchain build with the same compiler loads, and an
entry may cross githashes; a compile-time read of the githash records `toolchainInfo`. The setup's package is held: it
prefixes the native symbols of the module's C output.
-/
public def identityJson (c : CompileSpec) : Json :=
  withLauncher c.launcher? [
    ("v", Lean.toJson identityVersion),
    ("module", componentsJson c.module),
    ("source", Lean.toJson c.source),
    ("source_name", Lean.toJson c.sourceName),
    ("compilerDigest", Lean.toJson c.compilerDigest),
    ("coreContribDigest", Lean.toJson c.coreContribDigest),
    ("runtimeDigest", optJson c.runtimeDigest),
    ("is_module", Lean.toJson c.isModule),
    ("prelude", Lean.toJson c.isPrelude),
    ("imports", Lean.toJson c.imports),
    ("options", Lean.toJson c.setup.options),
    ("package", optJson c.setup.package?),
    -- one library can export two initializers with different effects
    ("plugins", .arr <| c.plugins.map fun p =>
      Json.mkObj [("initFn", optJson (pluginInitFnName p.path p.initFn?)), ("sha256", Lean.toJson p.sha256)]),
    ("dynlibs", Lean.toJson (c.dynlibs.map (·.sha256))),
    ("lean_flags", Lean.toJson (normalizeFlags c.leanFlags #[c.sourcePath.toString, c.sourceName])),
    ("env", envJson (identityEnv c.env c.toolchainRoot)),
    ("platform", Lean.toJson c.platform),
    ("formats", Json.mkObj [("qkeys", Lean.toJson Lean.ModuleUsage.Keys.version),
      ("qcontrib", Lean.toJson Lean.ModuleUsage.Contrib.version),
      -- `identityEntryFormat`, never `entryVersion`: a new entry version with the same compiler must compile nothing
      ("entry", Lean.toJson identityEntryFormat), ("store", Lean.toJson storeLayout)])]

/-- The compile identity (C3): the SHA-256 of the canonical JSON of `identityJson`. -/
public def compileIdentity (c : CompileSpec) : Sha256 :=
  sha256Bytes (canonicalJson (identityJson c)).toUTF8

/-- The name of an entry: the SHA-256 of its canonical bytes. -/
public abbrev EntryName := Sha256

/-- The parts of a module's outputs an entry lists (C4), in `outputs`; a part that was not made is `null`. -/
public def outputParts : Array String :=
  #["olean", "olean.server", "olean.private", "ilean", "ir.sig", "ir", "c", "bc", "log"]

/-- ENTRY.json (C4): one earlier compile's result. Every digest names a blob of the store's `cas/`. -/
public structure Entry where
  module : Name
  identity : Sha256
  /-- The compile's key record (`Lean.ModuleUsage.Keys`): what it asked of its imports. -/
  keys : Sha256
  /-- The compile's question trace (`Lean.ModuleUsage.Trace`), the same questions with their answers, where the build
  recorded it (`UsageContext.fullTrace`): no decision reads it but one that a test asks to answer the questions. -/
  trace : Option Sha256
  contrib : Sha256
  reads : Option Sha256
  times : Option Sha256
  commands : Option Sha256
  /-- The list of the closure the compile was built against (`Lake.Usage.ClosureList`): each module's contribution
  record and flags, in import order. A decision compares those records with today's. -/
  closure : Sha256
  /-- Each of `outputParts` with its digest, or `none` if the compile did not make it. -/
  outputs : Array (String × Option Sha256)
  toolchain : String
  compiler : Sha256
  reusedCommands : Nat := 0
  writer : String
  /-- The id of the build of Lake that wrote it (`Lake.decidingBuildId`: in a second pass the first pass's), as that
  build's decisions name it (`DecisionRecord.build`); `none` where no build of Lake did, but `lake cache usage-record --compile`. -/
  build : Option String := none
  commit : Option String
  createdAt : String

def entryKeys : Array String :=
  #["build", "closure", "commands", "commit", "compiler", "contrib", "createdAt", "identity", "keys", "module",
    "outputs", "reads", "reusedCommands", "times", "toolchain", "trace", "v", "writer"]

public def Entry.output? (e : Entry) (part : String) : Option Sha256 :=
  e.outputs.findSome? fun (p, d?) => if p == part then d? else none

public def Entry.toJson (e : Entry) : Json :=
  Json.mkObj [("build", optJson e.build),
    ("v", Lean.toJson entryVersion), ("module", Lean.toJson e.module), ("identity", Lean.toJson e.identity),
    ("keys", Lean.toJson e.keys), ("trace", optJson e.trace), ("contrib", Lean.toJson e.contrib),
    ("reads", optJson e.reads),
    ("times", optJson e.times), ("commands", optJson e.commands), ("closure", Lean.toJson e.closure),
    ("outputs", Json.mkObj <| outputParts.toList.map fun p => (p, optJson (e.output? p))),
    ("toolchain", Lean.toJson e.toolchain), ("compiler", Lean.toJson e.compiler),
    ("reusedCommands", Lean.toJson e.reusedCommands), ("writer", Lean.toJson e.writer),
    ("commit", optJson e.commit), ("createdAt", Lean.toJson e.createdAt)]

/-- The keys of an entry of version `v`: the closure's list came with version 4, the key record with version 5, the
build with version 8. Before version 5 the question trace held what the compile asked. -/
def retainedKeys (v : Nat) : Array String :=
  entryKeys.filter fun k => !(k == "closure" && v < 4) && !(k == "keys" && v < 5) && !(k == "build" && v < 8)

/-- The fields of an entry of `entryVersion`, which the caller has checked. Private: its value does not hold the
version, so it goes out of this module only as an `Entry` of `entryVersion` or as a `RetainedEntry`. -/
def Entry.ofFields? (j : Json) : Except String Entry := do
  exactKeys "ENTRY.json" j entryKeys
  let outs ← j.getObjVal? "outputs"
  exactKeys "ENTRY.json outputs" outs outputParts
  let outputs ← outputParts.mapM fun p => return (p, ← optField outs p)
  let writer ← j.getObjValAs? String "writer"
  unless writer == "lake" || writer == "buck" do throw s!"ENTRY.json: unknown writer {writer.quote}"
  return {
    outputs, writer
    module := ← j.getObjValAs? Name "module"
    identity := ← j.getObjValAs? Sha256 "identity"
    keys := ← j.getObjValAs? Sha256 "keys"
    trace := ← optField j "trace"
    contrib := ← j.getObjValAs? Sha256 "contrib"
    reads := ← optField j "reads"
    times := ← optField j "times"
    commands := ← optField j "commands"
    closure := ← j.getObjValAs? Sha256 "closure"
    toolchain := ← j.getObjValAs? String "toolchain"
    compiler := ← j.getObjValAs? Sha256 "compiler"
    reusedCommands := ← j.getObjValAs? Nat "reusedCommands"
    build := ← optField j "build"
    commit := ← optField j "commit"
    createdAt := ← j.getObjValAs? String "createdAt"
  }

/-- An entry that a build may use: one of `entryVersion`. -/
public def Entry.fromJson? (j : Json) : Except String Entry := do
  checkVersion "ENTRY.json" j entryVersion
  Entry.ofFields? j

/-- The versions of the entries that a store of `storeLayout` can list. A new `entryVersion` joins them by hand, once its
reader is known to give every blob that it names (`retainedKeys` for one with other keys than `Entry`). -/
public def retainedVersions : List Nat := [1, 2, 3, 4, 5, 6, 7, 8, 9]

/-- A bump of `entryVersion` that forgets `retainedVersions` would stop every collection: it does not compile. -/
example : entryVersion ∈ retainedVersions := by decide

/--
What a listed entry keeps in the store, whichever of `retainedVersions` it is: the retention's view of it
(`Lake.Usage.collect`). A build refuses an entry of an older version, but its index still lists it, so its blobs stay
(R5). There is no way from this back to an `Entry`: nothing keeps, fetches or publishes by it.
-/
public structure RetainedEntry where
  private mk ::
  module : Name
  identity : Sha256
  /-- Each blob it names, by the field or the output part that names it. -/
  named : Array (String × Sha256)

public def RetainedEntry.digest? (e : RetainedEntry) (field : String) : Option Sha256 :=
  e.named.findSome? fun (f, h) => if f == field then some h else none

/-- The blobs that an entry names: its records and its closure's list, then each output part it lists. The blobs that the
list names in turn (`listBlobs?`) are not among them. -/
public def Entry.retained (e : Entry) : RetainedEntry where
  module := e.module
  identity := e.identity
  named := #[("keys", e.keys), ("contrib", e.contrib), ("closure", e.closure)] ++
    (#[("trace", e.trace), ("reads", e.reads), ("times", e.times), ("commands", e.commands)] ++ e.outputs).filterMap
      fun (f, h?) => h?.map (f, ·)

/-- What an entry of the version `v` before `entryVersion` keeps, from its fields. -/
def RetainedEntry.ofFields? (v : Nat) (j : Json) : Except String RetainedEntry := do
  let keys := retainedKeys v
  exactKeys "ENTRY.json" j keys
  let outs ← j.getObjVal? "outputs"
  exactKeys "ENTRY.json outputs" outs outputParts
  let mut named : Array (String × Sha256) := #[]
  for field in #["keys", "contrib", "closure", "trace"] do
    -- no version before 5 had an entry without its trace
    if field == "trace" && v ≥ 5 then
      if let some h ← optField j field then named := named.push (field, h)
    else if keys.contains field then named := named.push (field, ← j.getObjValAs? Sha256 field)
  for field in #["reads", "times", "commands"] do
    if let some h ← optField j field then named := named.push (field, h)
  for part in outputParts do
    if let some h ← optField outs part then named := named.push (part, h)
  return {module := ← j.getObjValAs? Name "module", identity := ← j.getObjValAs? Sha256 "identity", named}

/-- What the entry `name` keeps, from its stored `bytes`, which must be the bytes that `name` names. -/
public def RetainedEntry.ofBytes? (name : EntryName) (bytes : ByteArray) : Except String RetainedEntry := do
  unless sha256Bytes bytes == name do throw "its bytes do not have the SHA-256 that names it"
  let some text := String.fromUTF8? bytes | throw "it is not UTF-8"
  let j ← Json.parse text
  let v ← j.getObjValAs? Nat "v"
  unless retainedVersions.contains v do
    let newer := if v > entryVersion then " (from a newer Lake, whose collection can read it)" else ""
    throw s!"ENTRY.json: version {v}, expected one of {retainedVersions}{newer}"
  if v == entryVersion then return (← Entry.ofFields? j).retained else RetainedEntry.ofFields? v j

/-- The canonical bytes of an entry, which name it. -/
public def Entry.bytes (e : Entry) : ByteArray := (canonicalJson e.toJson).toUTF8

public def Entry.name (e : Entry) : EntryName := sha256Bytes e.bytes

/-- Every trace flag (C1), in tag order. -/
def traceFlags : Array ModuleUsage.TraceFlag :=
  ((List.range 256).filterMap fun t => ModuleUsage.TraceFlag.ofTag? t.toUInt8).toArray

/--
Why a module compiles: C5's rule set, each as DECISION.json's `rule` prints it (`Rule.toString`), with `uncacheable`'s
trace flag (C1) in the separate field `flag`. `selfCheckMiss` is no decision's rule: only a `selfCheck` record (a
self-check's diagnostic) carries it.
-/
public inductive Rule where
  | cutoffDisabled
  /-- The module has stored compiles, and this build keeps none (`LAKE_USAGE_KEEP=off`). -/
  | keepOff
  | ineligible
  | binding
  | sealedClosure
  | incompleteClosure
  | sealBreach
  | storeUnreadable
  | heldRecords
  | version
  | noEntry
  /-- The entry's trace carries this flag (C1's trace flags). -/
  | uncacheable (flag : ModuleUsage.TraceFlag)
  | question
  /-- More modules left the closure, joined it or moved in it than the decision compares (`displacedBytes`). -/
  | largeImportChange
  /-- A question of the entry's trace names a constant whose declarers are ambiguous in the closure
  (`ambiguousIn`): one lists it with the kernel bit, another only as compiled code. -/
  | ambiguousDeclarer
  | io
  | toolchainUnverified
  | selfCheckMiss
  deriving BEq, Inhabited

/-- The rule as DECISION.json's `rule` field holds it; `uncacheable`'s flag is not in it (`Rule.flag?`). -/
public def Rule.toString : Rule → String
  | .cutoffDisabled => "cutoff-disabled"
  | .keepOff => "keep-off"
  | .ineligible => "ineligible"
  | .binding => "binding"
  | .sealedClosure => "sealed-closure"
  | .incompleteClosure => "incomplete-closure"
  | .sealBreach => "seal-breach"
  | .storeUnreadable => "store-unreadable"
  | .heldRecords => "held-records"
  | .version => "version"
  | .noEntry => "no-entry"
  | .uncacheable _ => "uncacheable"
  | .question => "question"
  | .largeImportChange => "large-import-change"
  | .ambiguousDeclarer => "ambiguous-declarer"
  | .io => "io"
  | .toolchainUnverified => "toolchain-unverified"
  | .selfCheckMiss => "selfCheckMiss"

public instance : ToString Rule := ⟨Rule.toString⟩

/-- `uncacheable`'s trace flag, DECISION.json's `flag`; `none` for every other rule. -/
public def Rule.flag? : Rule → Option ModuleUsage.TraceFlag
  | .uncacheable f => some f
  | _ => none

/-- The rule as people read it: `uncacheable:<flag>` for `uncacheable`, else its `rule` field. -/
public def Rule.label (r : Rule) : String :=
  match r.flag? with
  | some f => s!"{r}:{f.label}"
  | none => r.toString

/-- Whether a decision can give the rule: all but `selfCheckMiss` (C5's rule set). -/
public def Rule.isDecision : Rule → Bool
  | .selfCheckMiss => false
  | _ => true

/-- Whether the rule is a closure rule, one that C5 steps 3 and 4 give, and so one that the self-check's own closure
check can name in a `selfCheck` record: `binding`, `sealed-closure`, `incomplete-closure`, `seal-breach`. -/
public def Rule.isClosure : Rule → Bool
  | .binding | .sealedClosure | .incompleteClosure | .sealBreach => true
  | _ => false

/-- Every rule, `uncacheable` once with each trace flag: what DECISION.json's `rule` and `flag` can name. -/
public def Rule.all : Array Rule :=
  #[.cutoffDisabled, .keepOff, .ineligible, .binding, .sealedClosure, .incompleteClosure, .sealBreach, .storeUnreadable,
    .version, .heldRecords, .noEntry, .question, .largeImportChange, .ambiguousDeclarer, .io, .toolchainUnverified,
    .selfCheckMiss] ++
    traceFlags.map .uncacheable

/-- The rule DECISION.json's `rule` and `flag` name, from C5's rule set as the parser's own table (not the producer's
`Rule.toString`, so that a producer that writes another form is refused, not followed); `none` for a name outside the
set, an `uncacheable` without a trace flag of C1, or a flag beside another rule. -/
public def Rule.ofFields? (rule : String) (flag? : Option String) : Option Rule :=
  match rule, flag? with
  | "cutoff-disabled", none => some .cutoffDisabled
  | "keep-off", none => some .keepOff
  | "ineligible", none => some .ineligible
  | "binding", none => some .binding
  | "sealed-closure", none => some .sealedClosure
  | "incomplete-closure", none => some .incompleteClosure
  | "seal-breach", none => some .sealBreach
  | "store-unreadable", none => some .storeUnreadable
  | "held-records", none => some .heldRecords
  | "version", none => some .version
  | "no-entry", none => some .noEntry
  | "uncacheable", some f => (traceFlags.find? (·.label == f)).map .uncacheable
  | "question", none => some .question
  | "large-import-change", none => some .largeImportChange
  | "ambiguous-declarer", none => some .ambiguousDeclarer
  | "io", none => some .io
  | "toolchain-unverified", none => some .toolchainUnverified
  | "selfCheckMiss", none => some .selfCheckMiss
  | _, _ => none

/-- What a DECISION.json line records: a decision, or a self-check's difference, a diagnostic that is no decision. -/
public inductive RecordKind where
  | decision
  | selfCheck
  deriving BEq, Inhabited

public def RecordKind.toString : RecordKind → String
  | .decision => "decision"
  | .selfCheck => "selfCheck"

public instance : ToString RecordKind := ⟨RecordKind.toString⟩

/--
The route a build decided a module on (`DecisionRecord.route`): what a later compile of the same decision must run under.
Its binding (`compileBinding`) proves the launcher and the runtime; the service's address, the worker selector and
`probed` are in no digest, and rest on the build's own word, as the verdict in the same line does.
-/
public inductive DecisionRoute where
  /-- For a compile on the build's own machine: decided with no pinned runtime, under the local one. -/
  | here
  /-- For a compile on the build service `endpoint` by a worker that `selector` names (the platform of its actions),
  through the launcher `launcher`, under the pinned runtime `runtime`. `probed`: a probe of that build gave the runtime;
  else it is the last one Lake had recorded, which a build that could not reach the service takes. -/
  | service (endpoint : String) (selector : Json) (launcher runtime : Sha256) (probed : Bool)

public def DecisionRoute.toJson : DecisionRoute → Json
  | .here => Json.mkObj [("kind", "local")]
  | .service endpoint selector launcher runtime probed =>
    Json.mkObj [("kind", "service"), ("endpoint", .str endpoint), ("selector", selector),
      ("launcher", Lean.toJson launcher), ("runtime", Lean.toJson runtime), ("probed", .bool probed)]

public instance : ToJson DecisionRoute := ⟨DecisionRoute.toJson⟩

public def DecisionRoute.fromJson? (j : Json) : Except String DecisionRoute := do
  match ← j.getObjValAs? String "kind" with
  | "local" =>
    exactKeys "DECISION.json: route" j #["kind"]
    return .here
  | "service" =>
    exactKeys "DECISION.json: route" j #["kind", "endpoint", "selector", "launcher", "runtime", "probed"]
    let selector ← j.getObjVal? "selector"
    discard <| selector.getObj?
    return .service (← j.getObjValAs? String "endpoint") selector (← j.getObjValAs? Sha256 "launcher")
      (← j.getObjValAs? Sha256 "runtime") (← j.getObjValAs? Bool "probed")
  | k => throw s!"DECISION.json: unknown route {k.quote}"

public instance : FromJson DecisionRoute := ⟨DecisionRoute.fromJson?⟩

/-- The store that held a kept entry (`DecisionRecord.store`, `Store.holds`). -/
public inductive EntryStore where
  /-- The local store: its index named the entry. -/
  | here
  /-- The shared store: its index named the entry, and the local one did not. -/
  | shared
  deriving BEq

public instance : ToJson EntryStore where
  toJson
    | .here => "local"
    | .shared => "shared"

public instance : FromJson EntryStore where
  fromJson? j := do
    match ← j.getStr? with
    | "local" => return .here
    | "shared" => return .shared
    | s => throw s!"DECISION.json: unknown store {s.quote}"

/-- The build that wrote a kept entry (`DecisionRecord.writer`), as the entry names it (`Entry.writtenBy`): the program,
the build's id (`Entry.build`), the commit it recorded the entry for, if any, and when it made the entry. -/
public structure EntryWriter where
  writer : String
  build : Option String
  commit : Option String
  createdAt : String
  deriving BEq

public instance : ToJson EntryWriter where
  toJson w := Json.mkObj [("writer", .str w.writer), ("build", optJson w.build), ("commit", optJson w.commit),
    ("createdAt", .str w.createdAt)]

public instance : FromJson EntryWriter where
  fromJson? j := do
    exactKeys "DECISION.json: writer" j #["writer", "build", "commit", "createdAt"]
    return {
      writer := ← j.getObjValAs? String "writer"
      build := ← optField j "build"
      commit := ← optField j "commit"
      createdAt := ← j.getObjValAs? String "createdAt" }

public def Entry.writtenBy (e : Entry) : EntryWriter :=
  {writer := e.writer, build := e.build, commit := e.commit, createdAt := e.createdAt}

/--
DECISION.json (C5), one line per decision, and one per self-check that found a difference or a closure fault. `record`
says which. A decision has `verdict` `keep` or `compile`; a keep has no `rule`, `question`, `old`, `new` or `provider`,
and names the kept entry (`entry`), the store that held it (`store`) and the build that wrote it (`writer`), which are
`null` in any other record; a compile has a rule of C5's set. A `selfCheck` record has no verdict: with the rule
`selfCheckMiss`, the first differing question with the recorded (`old`) and the computed (`new`) answer; with a closure
rule (`Rule.isClosure`), the fault the self-check's own closure check found (C5 steps 3 and 4) and the closure module
it names as `provider`, and no question. `flag` is `uncacheable`'s
trace flag, `null` with any other rule. `question` is the question as `Question.render` prints it; `old` and `new` the
answers' texts as the reason prints them, or, where the compile's rule has none, `new` the output that kept Lake from
taking the module's outputs under an unchanged key (`Module.outputAtRest`); `provider` the module that gives the new
answer or the closure module a closure rule names. `candidates` counts the identity's entries, of which a keep read none
older than the one it kept.
`questions` is the size of the kept (or first failing) trace's table, not how many were answered: in a keep each of them
holds, while a compile stops once its reason is known. `answerNs` is the time spent answering, `generation` the control
generation the decision read. `compile`, of a keep, is the compile binding it decided on (`compileBinding`): the SHA-256
of the compile identity, the toolchain's githash and what the compile was handed of each closure module (its origin, the
parts it got and its contribution digest), which binds every input of the compile but where its files are, so that `lake
usage audit sample` recompiles a keep only from the inputs that build decided on, wherever a later build or the audit
finds their files; `null` for any other record. `route` is the route it was decided on
(`DecisionRoute`), and `build` the id of the build that decided (`Lake.decidingBuildId`: in a second pass the first
pass's), so that a file two builds wrote is read as two builds; each is `null` where no build decided (`lake explain`, `lake decide`).
-/
public structure DecisionRecord where
  record : RecordKind := .decision
  module : Name
  identity : Option Sha256
  /-- `keep` or `compile`; `none` for a `selfCheck` record. -/
  verdict : Option String
  rule : Option Rule := none
  question : Option String := none
  old : Option String := none
  new : Option String := none
  provider : Option Name := none
  entry : Option Sha256 := none
  store : Option EntryStore := none
  writer : Option EntryWriter := none
  candidates : Nat := 0
  questions : Nat := 0
  answerNs : Nat := 0
  generation : Nat := 0
  compile : Option Sha256 := none
  route : Option DecisionRoute := none
  build : Option String := none
  /-- The line's version: `decisionVersion` for every record a build writes; 2 for a line of an older Lake, read back
  (`DecisionRecord.fromJson?`), which has no `store` and no `writer`. -/
  v : Nat := decisionVersion

/-- The names of the parts an import's `ImportArtifacts.toArrays` hands, by position
(`#[#[olean, oleanServer?, oleanPrivate?], #[irSig, ir?]]`). -/
public def handedPartNames : Array (Array String) := #[#["olean", "olean.server", "olean.private"], #["ir.sig", "ir"]]

/-- The part names of what `arts` hands (`handedPartNames`): its parts, by position, and `qcontrib` with a
contribution record. -/
public def handedParts (arts : ImportArtifacts) : Array String :=
  let parts := arts.toArrays.zipIdx.foldl (init := #[]) fun acc (row, i) =>
    acc ++ (row.zipIdx.map fun (_, j) => (handedPartNames[i]?.bind (·[j]?)).getD s!"part{i}.{j}")
  if arts.contrib?.isSome then parts.push "qcontrib" else parts

/-- Whether COMPILE.json can name the module `n`: each component of its name is a string (`CompileSpec.toJson`). -/
public def bindable (n : Name) : Bool := (nameComponents n).toOption.isSome

/-- What a closure fragment of a compile binding is made of (`bindFragment`): the module, where its files are, the shape
of its `importArts` entry, which says which parts it was handed (`handedParts`), and its contribution digest. A build
makes each fragment once (`compileBindingIn`). -/
public structure BindKey where
  module : Name
  /-- `ImportArtifacts.origin?`: 0 none, 1 workspace, 2 toolchain. -/
  origin : UInt8
  /-- The sizes of `ImportArtifacts.toArrays`' rows. -/
  sizes : Array Nat
  hasContrib : Bool
  contrib? : Option String
  deriving BEq, Hashable, Inhabited

public def bindKey (n : Name) (a : ImportArtifacts) (contrib? : Option Sha256) : BindKey := {
  module := n, sizes := a.toArrays.map (·.size), hasContrib := a.contrib?.isSome
  origin := match a.origin? with | none => 0 | some .workspace => 1 | some .toolchain => 2
  contrib? := contrib?.map (·.hex) }

/-- What a compile binding holds of the closure module `n`: where its files are, the names of the parts it was handed
(`handedParts`) and its contribution digest. It holds all that `BindKey` holds, and nothing else. -/
public def bindFragment (n : Name) (a : ImportArtifacts) (contrib? : Option Sha256) : Json :=
  Json.mkObj [("module", Lean.toJson n.toString), ("origin", Lean.toJson a.origin?),
    ("parts", Lean.toJson (handedParts a)), ("contrib", optJson contrib?)]

/-- The compile binding of `c` whose closure fragments are `closure`, in `importArts` order (`compileBindingOf`). -/
public def bindingOfFragments (c : CompileSpec) (identity : Sha256) (closure : Array Json) : Sha256 :=
  sha256Bytes (canonicalJson (Json.mkObj [("identity", Lean.toJson identity),
    ("githash", Lean.toJson c.toolchainGithash), ("closure", .arr closure)])).toUTF8

/-- `bindingOfFragments c identity closure`, from the canonical JSON of each fragment (`texts`, in order) without making
the whole JSON: canonical JSON writes an object's keys in their order (`closure`, `githash`, `identity`), with no space,
and each value as its own canonical JSON. `usageDecisionWire` compares the two. -/
public def bindingOfTexts (c : CompileSpec) (identity : Sha256) (texts : Array String) : Sha256 := Id.run do
  let mut s := "{\"closure\":["
  for h : i in [0:texts.size] do
    if i > 0 then s := s.push ','
    s := s ++ texts[i]
  s := s ++ "],\"githash\":" ++ canonicalJson (Lean.toJson c.toolchainGithash) ++ ",\"identity\":" ++
    canonicalJson (Lean.toJson identity) ++ "}"
  return sha256Bytes s.toUTF8

/--
The compile binding of `c` (`DecisionRecord.compile`, `compileBinding`), where `identity` is the compile identity of `c`
(`compileIdentity c`), which a decision has computed already (`Lake.Usage.decide`). COMPILE.json can be made exactly when
each component of the module's name is a string: that is the one failure of `CompileSpec.toJson`, so that is tested, and
no COMPILE.json is made.
-/
public def compileBindingOf (c : CompileSpec) (identity : Sha256) : Option Sha256 := do
  guard (bindable c.module)
  let closure := c.setup.importArts.foldl (init := #[]) fun acc n a =>
    acc.push <| bindFragment n a (c.contribDigests.find? n)
  return bindingOfFragments c identity closure

/--
The compile binding of `c` (`DecisionRecord.compile`): the SHA-256 of canonical JSON of
- its identity (`compileIdentity`: its source, options and package, imports, flags and environment as the identity
  normalizes them, its plugins' and libraries' digests, the runtime, the compiler and the platform, `identityJson`);
- the toolchain's githash, which the identity leaves out but a compile can print;
- what it was handed of each closure module, by name (the load order follows from the header's imports, which the
  identity binds, and from each module's imports, which its contribution record holds): its origin, the names of the
  parts it got (`handedParts`) and its contribution digest (`contribDigests`).
It holds no file path: a build that found the setup's files in Lake's artifact cache and an audit that finds them in
the build directory bind the same compile. `none` when COMPILE.json cannot be made.
-/
public def compileBinding (c : CompileSpec) : Option Sha256 :=
  compileBindingOf c (compileIdentity c)

/-- The keys of a decision line of version `v` (2 or `decisionVersion`): version 3 added `store` and `writer`. -/
def decisionKeys (v : Nat) : Array String :=
  #["answerNs", "build", "candidates", "compile", "entry", "flag", "generation", "identity", "module", "new", "old",
    "provider", "question", "questions", "record", "route", "rule", "store", "v", "verdict", "writer"].filter
    fun k => v ≥ 3 || !(k == "store" || k == "writer")

public def DecisionRecord.toJson (d : DecisionRecord) : Json :=
  Json.mkObj <| (if d.v < 3 then [] else [("store", optJson d.store), ("writer", optJson d.writer)]) ++ [
    ("v", Lean.toJson d.v), ("record", Lean.toJson d.record.toString), ("module", Lean.toJson d.module),
    ("identity", optJson d.identity), ("verdict", optJson d.verdict), ("rule", optJson (d.rule.map toString)),
    ("flag", optJson (d.rule.bind (·.flag?) |>.map (·.label))), ("question", optJson d.question),
    ("old", optJson d.old), ("new", optJson d.new), ("provider", optJson d.provider), ("entry", optJson d.entry),
    ("candidates", Lean.toJson d.candidates), ("questions", Lean.toJson d.questions),
    ("answerNs", Lean.toJson d.answerNs), ("generation", Lean.toJson d.generation), ("compile", optJson d.compile),
    ("route", optJson d.route), ("build", optJson d.build)]

/--
The one parser of DECISION.json (`lake usage replay`, `lake usage audit`, the production checker). Besides the version
and the exact keys it refuses a `rule` and `flag` outside C5's rule set (`Rule.ofFields?`, so `uncacheable:<flag>` in
`rule` is refused), a decision whose verdict is not `keep` without a rule or `compile` with a decision's rule, and a
`selfCheck` record with a verdict or a rule other than `selfCheckMiss` or a closure rule (`Rule.isClosure`). It reads
lines of version 2, which an older Lake wrote, and of `decisionVersion`. In version 3 it also refuses a keep that does
not name its entry, the store that held it and the build that wrote it, a writer whose build is an empty text, and any
other record that names an entry, a store or a writer.
-/
public def DecisionRecord.fromJson? (j : Json) : Except String DecisionRecord := do
  let v ← j.getObjValAs? Nat "v"
  unless v == 2 || v == decisionVersion do throw s!"DECISION.json: version {v}, expected 2 or {decisionVersion}"
  exactKeys "DECISION.json" j (decisionKeys v)
  let record ← match ← j.getObjValAs? String "record" with
    | "decision" => pure RecordKind.decision
    | "selfCheck" => pure .selfCheck
    | k => throw s!"DECISION.json: unknown record {k.quote}"
  let verdict : Option String ← optField j "verdict"
  let flag : Option String ← optField j "flag"
  let ruleName : Option String ← optField j "rule"
  let rule : Option Rule ← match ruleName with
    | none => if flag.isSome then throw "DECISION.json: a flag without a rule" else pure none
    | some name => match Rule.ofFields? name flag with
      | some r => pure (some r)
      | none =>
        let withFlag := match flag with | some f => s!" with flag {f.quote}" | none => ""
        throw s!"DECISION.json: rule {name.quote}{withFlag} is not in C5's rule set"
  match record, verdict, rule with
  | .decision, some "keep", none =>
    if v ≥ 3 then
      for key in #["entry", "store", "writer"] do
        if (j.getObjValD key).isNull then throw s!"DECISION.json: a keep without its {key}"
      let w ← FromJson.fromJson? (α := EntryWriter) (j.getObjValD "writer")
      if w.build == some "" then throw "DECISION.json: a keep whose writer's build is an empty text"
  | .decision, some "compile", some r =>
    unless r.isDecision do throw s!"DECISION.json: {r} is no decision's rule"
  | .selfCheck, none, some .selfCheckMiss => pure ()
  | .selfCheck, none, some r =>
    unless r.isClosure do throw s!"DECISION.json: a selfCheck record with rule {r.label}"
  | _, _, _ =>
    let ruleText := match rule with | some r => r.label | none => "null"
    throw s!"DECISION.json: a {record} record with verdict {verdict.getD "null"} and rule {ruleText}"
  if v ≥ 3 && !(record == .decision && verdict == some "keep") then
    for key in #["entry", "store", "writer"] do
      unless (j.getObjValD key).isNull do
        throw s!"DECISION.json: a {record} record with verdict {verdict.getD "null"} that names its {key}"
  return {
    record, verdict, rule, v
    module := ← j.getObjValAs? Name "module"
    identity := ← optField j "identity"
    question := ← optField j "question"
    old := ← optField j "old"
    new := ← optField j "new"
    provider := ← optField j "provider"
    entry := ← optField j "entry"
    store := ← optField j "store"
    writer := ← optField j "writer"
    candidates := ← j.getObjValAs? Nat "candidates"
    questions := ← j.getObjValAs? Nat "questions"
    answerNs := ← j.getObjValAs? Nat "answerNs"
    generation := ← j.getObjValAs? Nat "generation"
    compile := ← optField j "compile"
    route := ← optField j "route"
    build := ← optField j "build"
  }

/-- The record as its one line. -/
public def DecisionRecord.line (d : DecisionRecord) : String := canonicalJson d.toJson

/-- Whether a record meets the production bar (Task 4.16): a decision whose rule, if any, is one a decision gives
(C5's rule set), or a `selfCheck` record with a closure rule, an ordinary refusal the self-check's closure check made
(acceptance counts it with its rule and provider). A `selfCheckMiss`, a self-check's difference, never meets it. -/
public def DecisionRecord.meetsProductionBar (d : DecisionRecord) : Bool :=
  match d.record with
  | .decision => d.rule.all Rule.isDecision
  | .selfCheck => d.rule.any Rule.isClosure

end Lake.Usage
