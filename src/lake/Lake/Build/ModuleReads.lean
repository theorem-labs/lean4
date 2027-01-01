/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Trace
public import Std.Data.HashSet
public import Std.Data.HashMap
import Lean.Data.Json
import Lean.Data.PersistentHashSet
public import Lean.Util.ReadRecord
public import Lean.Util.ToolchainDigest
public import Lake.Build.Usage.Files
import Init.Data.Array.QSort
import Init.Data.String.Search
import Init.Data.String.TakeDrop
import Init.Data.String.Legacy
import Init.Data.String.Length

/-! # Read records

A module's compile can observe the file system beyond the inputs Lake hands it: compile-time code reads files
(`include_str`, `IO.FS.readFile`), lists directories, asks whether a path exists or for its metadata, runs programs.
`lean --reads=file` writes every such observation (`Lean.ReadRecord`), as a C compiler writes its dependency file
(`-MD`), and Lake decides from it whether the compile gets a key (`ModuleReads.ofLeanRecord`). An observation is keyed
only when the module's key determines its result, scratch when it is of an object the compile itself allocated, and
any other leaves the module with no key: no usage store entry, no Lake cache entry, a trace no build matches, and a
warning that names the first such path, so that the module compiles on every build until its compile observes only what
its key determines (`needs` declares a file into the key).

The module's record (`ModuleReads`, `Module.readsFile`) says only which of the two the last compile was, and for a
compile with no key, the first observation that left it without one. It is one of the module's outputs
(`ModuleOutputDescrs.reads?`), cached, restored and archived with the others, and every compile writes it: a module
that has outputs and no record compiles (`ModuleReads.load`).

Not seen by the record: a raw system call (e.g., in a precompiled extern), what a program the compile runs does, past
the program's own file, a descriptor the compile inherited, and a plugin's initialization before the record starts.
-/

namespace Lake
open Lean System

/--
A check of a file that a compile observed and its key does not hold (`ReadVerdict.checks`), which a later decision makes
again before it takes the compile's result: the result holds only where every check holds. `path` is absolute, or
rooted (`ReadCheck.rooted`): `ws:<rel>` under the workspace root and `tc:<rel>` under the toolchain root
(`ReadRoots`), so that a check holds on a machine with the same files at another place. `op` is the observation's
operation, for people, but for the dynamic loader's of what Lake did not hand it (`ReadCheck.ofLoader`). `expect` is what must hold of the object at `path` now: `absent` (none); `kind:<kind>` (one of
that kind, `file`, `dir`, `link` or `other`, as `stateOf` names kinds); `bytes:<count>:<fnv>` (a file of exactly
`count` bytes whose FNV-1a 64 is `fnv`: the compile read the whole file); `prefix:<count>:<fnv>` (a file whose first
`count` bytes have that FNV-1a 64: the compile read only those); `sha256:<hex>` (a file whose SHA-256 is `hex`: the
compile mapped, ran or loaded it whole); `names:<n1/n2/…>` (a directory whose entries' names, sorted, are those);
`image:<hex>` (a file of the toolchain of the build service's image of that digest, which holds every byte of it: the
compile ran there). A check of a toolchain file holds only for the toolchain a compile would run on now
(`ReadRoots.image?`).
-/
public structure ReadCheck where
  path : String
  op : String
  expect : String
  deriving BEq, Hashable, Repr, Inhabited

/-- The directories a rooted `ReadCheck.path` names its file under: the workspace's and the toolchain's. -/
public structure ReadRoots where
  workspace : FilePath
  toolchain : FilePath
  /-- The real path of `toolchain`, which `LEAN_SYSROOT` can name through a symbolic link: `lean` names its own files by it, so
  a compile's record can too (`ReadCheck.rooted`). -/
  toolchainReal? : Option FilePath := none
  /-- The build service's image, if a compile would run there now (`Env.serviceImage?`): the toolchain files it would read
  are the image's, not those under `toolchain`. -/
  image? : Option String := none

/-- The canonical order of checks: by path, operation, then expectation. -/
public def ReadCheck.lt (a b : ReadCheck) : Bool :=
  compare a.path b.path == .lt || (a.path == b.path &&
    (compare a.op b.op == .lt || (a.op == b.op && compare a.expect b.expect == .lt)))

/-- `checks` in the canonical order (`ReadCheck.lt`), each once. -/
public def ReadCheck.canonical (checks : Array ReadCheck) : Array ReadCheck :=
  (checks.qsort ReadCheck.lt).foldl (init := #[]) fun acc c => if acc.back? == some c then acc else acc.push c

/-- The format version of a module's read record (`ModuleReads`); Lake reads a record of another version as unknown. A Lake
that wrote version 3 could keep outputs under a key whose `needs` files their compile never read (`ReadVerdict.checks`).
A Lake that wrote version 4 recorded a program the compile started as a file of the library's `needs` without the
`exec` check, so a later Lake's refusal of a started program (`ReadCheck.keyedStart`) had nothing to refuse in it: a
module whose compile started a `needs` program is read as unknown across the step to version 5, and from then on its
compile gets no key, so it compiles in every build. Every other module's record of version 4 reads as unknown too, so
its module goes to the decision once, which uses no entry of an older version (`Usage.entryVersion`). -/
public def moduleReadsVersion : Nat := 5

/--
Whether a module's last compile observed only what its key determines (`known`). A record that is not `known` comes
in three kinds, each of which keys the module with a value no other build has (`trace?`), so that it compiles until a
compile observes only what its key determines: a compile that made an observation its key does not determine (`first?`
names the first one: its path and operation); and a record Lake lost or could not read, among them one that says its
observations were not recorded (`"recorded": false`), which Lake does not write. Nothing keeps or
restores a module whose record is not known across a changed input (`ModulePreSetup.readsKnown`). The record of a
compile on the build service is read from the record the service returned (`ofServiceRecord`) by the rule of a local
compile (`classify`), with the action's input digests in place of each handed file's identity. A known record carries
the checks of the files its compile observed that Lake's key of the module does not hold (`checks`): every route that
reuses the module's outputs makes them again first (`trace?`).
-/
public structure ModuleReads where
  known : Bool := true
  /-- With `known` false: the first observation the key does not determine, as its path and operation. -/
  first? : Option (String × String) := none
  /-- With `known` false, for a compile on the build service: the names in the action's input root that it observed and
  Lake did not hand it (files the client staged, or names the root lacks), if it made no other observation that Lake's key
  does not determine: the action's key holds the input root, so the service's action cache answers for them. Empty if any
  observation is of something else (`outsideAction`). -/
  staged : Array String := #[]
  /--
  With `known` true: the checks (`ReadCheck`, canonical order; rooted in the record Lake saves, `ModuleReads.rooted`) of the
  observations that the key holds through no file Lake hashes: a toolchain file the compiler's identity does not cover, read by compile-time code, and
  an object the loader mapped after startup that Lake did not hand the compile. The `needs` files' checks are not among
  them: the key holds those files' bytes.
  -/
  checks : Array ReadCheck := #[]
  /-- What the compile loaded (`ModuleReads.withLoads`), which a later build compares with what it would load
  (`ModuleReads.loadsHold`). `none` where the record does not say (a Lake
  before the key wrote it), or a load failed. -/
  loads? : Option (Array String) := none
  deriving Inhabited, BEq, Repr

/-- Whether a restore by the module's key can tell if the outputs are what a compile would give now: the record is known, and
says what the compile loaded, which the key and `checks` do not hold. No other outputs go under the key. -/
public def ModuleReads.restorable (self : ModuleReads) : Bool :=
  self.known && self.loads?.isSome

/-- A record Lake lost or could not read. -/
public def ModuleReads.unknown : ModuleReads := {known := false}

/--
Whether the compile observed something that no key holds, the key of its action on the build service included: e.g., a
file of the image that the service runs its actions in, which can change while the request names the same toolchain
image. The service's action cache can then hold another observation's result, so the module's action runs past it
(`Module.remoteRunRequest`, `Module.buildRemote`, `Module.promote`).
-/
public def ModuleReads.outsideAction (self : ModuleReads) : Bool :=
  !self.known && self.first?.isSome && self.staged.isEmpty

/--
The record as JSON: `{"version": moduleReadsVersion, "known": …, "recorded": …, "first": [path, op] | null,
"staged": [name, …], "checks": [[path, op, expect], …], "loads": [line, …]}`, without `loads` when it is not known;
Lake writes `recorded` true; a record with it false is read as not known.
-/
public def ModuleReads.toJson (self : ModuleReads) : Json :=
  Json.mkObj <| [("version", Lean.toJson moduleReadsVersion), ("known", Lean.toJson self.known),
    ("recorded", Lean.toJson true),
    ("first", match self.first? with | some (p, op) => Lean.toJson #[p, op] | none => .null),
    ("staged", Lean.toJson self.staged),
    ("checks", Lean.toJson (self.checks.map fun c => #[c.path, c.op, c.expect]))] ++
    (self.loads?.map fun l => ("loads", Lean.toJson l)).toList

/-- The keys of a read record (`ModuleReads.toJson`), each of which `ModuleReads.fromJson?` reads. -/
def moduleReadsKeys : Array String := #["checks", "first", "known", "loads", "recorded", "staged", "version"]

/-- Reads a record of this format version that holds no key but `moduleReadsKeys`: a record with another key, which
a writer this Lake does not know wrote, is not read without that key. -/
public def ModuleReads.fromJson? (j : Json) : Except String ModuleReads := do
  let v ← j.getObjValAs? Nat "version"
  unless v == moduleReadsVersion do throw s!"read record of version {v}"
  unless (← j.getObj?).all (fun k _ => moduleReadsKeys.contains k) do
    throw "read record with a key this Lake does not read"
  let known ← j.getObjValAs? Bool "known"
  -- A record that says its observations were not recorded is not known (Lake writes none)
  let recorded := (j.getObjValAs? Bool "recorded").toOption != some false
  let first? ← match j.getObjValD "first" with
    | .null => pure none
    | f => do
      let e : Array String ← Lean.fromJson? f
      if h : e.size = 2 then pure (some (e[0], e[1])) else throw "malformed read record"
  let staged ← j.getObjValAs? (Array String) "staged"
  let rows ← j.getObjValAs? (Array (Array String)) "checks"
  let checks ← rows.mapM fun r => do
    let #[path, op, expect] := r | throw "malformed read check"
    pure {path, op, expect : ReadCheck}
  unless ReadCheck.canonical checks == checks do throw "read checks not in canonical order"
  let loads? : Option (Array String) ← match j.getObjVal? "loads" with
    | .ok l => some <$> Lean.fromJson? l
    | .error _ => pure none
  return {known := known && recorded && staged.isEmpty, first?, staged, checks, loads?}

/--
The modules of this build whose last build an older Lake made, so that this build cannot reuse it as it was: an older
Lake wrote the module's read record (of a version below `moduleReadsVersion`, `ModuleReads.load`), or the module had no
record here and the newest store entry of its compile is an older Lake's (below `Usage.entryVersion`,
`noteOlderEntry`). After an update of Lake the build says how many such modules it found and why (`olderLakeNotice?`),
so that a user does not take the compiles for a fault. Such a module compiles once, or is fetched once, and after that
is reused as any other; a module that starts a program compiles in every build (`ReadCheck.keyedStart`), which the
notice does not count again, since its record is then this Lake's.

Both sets are persistent (`Lean.PersistentHashSet`): a value in a reference that several threads share is never
exclusive, so an insert into a `Std.HashSet` there copies all its buckets, while the reference is taken. One insert per
module in each build then costs time in the square of the number of modules, and the build's other threads spin on the
reference meanwhile. A persistent insert copies only the nodes on the path to its key.
-/
initialize olderLakeModules : IO.Ref (Lean.PersistentHashSet String) ← IO.mkRef {}

/-- The modules whose own read record this build found in the build directory (`ModuleReads.load`), of any version. -/
initialize modulesWithRecord : IO.Ref (Lean.PersistentHashSet String) ← IO.mkRef {}

/-- Notes `module` in `olderLakeModules`: an older Lake made its last build. -/
public def noteOlderLake (module : String) : BaseIO Unit :=
  olderLakeModules.modify (·.insert module)

/-- Notes `module` in `olderLakeModules` for an older Lake's entry that is the newest of its compile, unless the module
has a read record here: a module with a record was built here, by this Lake (its later entries are refused when its
key changes) or by an older one (`ModuleReads.load` notes that). -/
public def noteOlderEntry (module : String) : BaseIO Unit := do
  unless (← modulesWithRecord.get).contains module do noteOlderLake module

/-- The line a build prints at its end when it found modules whose last build an older Lake made (`olderLakeModules`):
how many, and why; `none` when it found none. Empties the set, so that a second build in the same process says only
what it found itself. -/
public def olderLakeNotice? : BaseIO (Option String) := do
  let n := (← olderLakeModules.modifyGet fun s => (s, {})).fold (fun n _ => n + 1) 0
  if n == 0 then return none
  let what := if n == 1 then "1 module was not reused from its last build: an older Lake wrote its read record or store entry"
    else s!"{n} modules were not reused from their last build: an older Lake wrote their read records or store entries"
  return some s!"lake: {what}, which this Lake does not read. This happens once after an update of Lake."

/--
Reads the module's record at `file`. A record that cannot be read or is of another version is unknown, and so is a
missing one, unless `fresh`: the module has never been built in this tree (it has no trace), and a missing record
then is the record of a compile that observed only what its key determines, the key under which a cache entry of such
a compile is found (its restore brings the record back). A module that has outputs and no record compiles: the record
is written with every compile's outputs, so a missing one never stands for a known one. With `module?`, the module's
own record: its presence notes the module in `modulesWithRecord`, and one of an older version notes it in
`olderLakeModules` (`noteOlderLake`) unless not `noteOlder` (`--old`, which reuses such a module by its time).
-/
public def ModuleReads.load (file : FilePath) (fresh : Bool) (module? : Option String := none) (noteOlder := true) :
    BaseIO ModuleReads := do
  match ← (IO.FS.readFile file).toBaseIO with
  | .error (.noFileOrDirectory ..) => return if fresh then {} else .unknown
  | .error _ => return .unknown
  | .ok text =>
    if let some module := module? then modulesWithRecord.modify (·.insert module)
    match Json.parse text >>= ModuleReads.fromJson? with
    | .ok r => return r
    | .error _ =>
      if let (some module, true) := (module?, noteOlder) then
        if let .ok (v : Nat) := Json.parse text >>= (·.getObjValAs? Nat "version") then
          if v < moduleReadsVersion then noteOlderLake module
      return .unknown

/--
Writes the record to `file`. A file already there goes first: it can be a link to the Lake cache's copy of an earlier
record (a restore links outputs), which writing in place would change.
-/
public def ModuleReads.save (self : ModuleReads) (file : FilePath) : IO Unit := do
  match ← (IO.FS.removeFile file).toBaseIO with
  | .ok _ | .error (.noFileOrDirectory ..) => pure ()
  | .error e => throw e
  IO.FS.writeFile file self.toJson.compress

/--
`path` (absolute) lexically normalized: `.` and empty components dropped, and each `..` cancelled against the
component before it; `none` for a `..` with no component before it to cancel. The lexical name is a candidate only:
an observation it names as a keyed file counts as keyed only if the object it reached is the one at that name
(`ModuleReads.ofLeanRecord`), since after a link `..` leads under the link's target.
-/
public def normalizePath (path : FilePath) : Option String := Id.run do
  let s := path.toString
  let mut out : Array String := #[]
  for c in s.splitOn "/" do
    if c == "" || c == "." then continue
    if c == ".." then
      if out.isEmpty then return none
      out := out.pop
    else
      out := out.push c
  let body := "/".intercalate out.toList
  return some (if s.startsWith "/" then "/" ++ body else body)

/-- The name of a file `p` that Lake hands a compile, in the compile's read inputs (`ReadInputs`) and its checks: absolute
(against Lake's working directory `cwd`) and normalized. -/
public def handedName (cwd p : FilePath) : String := (normalizePath (cwd / p)).getD (cwd / p).toString

/--
`path` (absolute) as the compile spelled it, for a check a later decision makes again (`ReadCheck`): `.` and empty
components dropped, and every `..` kept, so that the check resolves it through the file system as the compile did.
After a link, or once a directory the spelling passes through is gone, the lexical name (`normalizePath`) is another
file than the one the compile's spelling reaches.
-/
public def spelledPath (path : String) : String :=
  let body := "/".intercalate ((path.splitOn "/").filter fun c => c != "" && c != ".")
  if path.startsWith "/" then "/" ++ body else body

/-- Whether `path` is `dir` or under it (both normalized). -/
def isUnder (dir path : String) : Bool :=
  path == dir || path.startsWith (if dir.endsWith "/" then dir else dir ++ "/")

/-- The lexical parent of the normalized `path` (`/` for a top-level name). -/
def parentOf (path : String) : String :=
  match (FilePath.mk path).parent with
  | some p => if p.toString.isEmpty then "/" else p.toString
  | none => "/"

/-- The device and inode of the object `path` names now, following links (empty strings if none). -/
def identityOf (path : String) : BaseIO (String × String) := do
  match ← (FilePath.mk path).metadata.toBaseIO with
  | .ok m => return (toString m.device, toString m.inode)
  | .error _ => return ("", "")

/-- A time as a state writes it (`stateOf`): seconds, a dot and nine digits of nanoseconds. -/
def stateTime (t : IO.FS.SystemTime) : String :=
  let ns := toString t.nsec
  s!"{t.sec}.{"".pushn '0' (9 - ns.length)}{ns}"

/-- The kind, size and modification time of a state (`stateOf`), without its status-change time. -/
def stateKindSizeModified (m : IO.FS.Metadata) : String :=
  let kind := match m.type with
    | .dir => "dir"
    | .file => "file"
    | .symlink => "link"
    | _ => "other"
  s!"{kind}:{m.byteSize}:{stateTime m.modified}"

/-- The state of an object as the runtime's read record writes it (`read_state` in `src/runtime/io.cpp`):
`<kind>:<size>:<sec>.<nsec>:<sec>.<nsec>` of its modification and status-change times, with the kind `file`, `dir`,
`link` or `other`. No system call sets the status-change time, so a file put back with its old size and modification
time on a reused inode has another state. -/
public def stateOf (m : IO.FS.Metadata) : String :=
  s!"{stateKindSizeModified m}:{stateTime m.statusChanged}"

/--
`stateOf`, with `racy` for the status-change time: a state that matches no open, so that a compile handed it reads
the file again after it (`Lake.importAtRest`, `ReadVerdict.checkImports`).
-/
public def racyStateOf (m : IO.FS.Metadata) : String :=
  s!"{stateKindSizeModified m}:racy"

/--
What Lake handed a compile, whose observations the key determines (`ModuleReads.classify`), all absolute and normalized:
the files whose raw bytes the key hashes (the setup file, plugins, dynlibs, the `needs` files; on the build service,
every file of the action's input root that Lake handed it); the import artifacts Lake builds and hands it, each with the
device, inode and state (`stateOf`: size, modification and status-change times) of the file Lake took its hash from
(`none` if unknown: a later file of the same device and inode, whose inode came back, has another state); the
toolchain's directories (as spelled and by their real paths), which the key covers by the toolchain's identity; and the
compile's stage directory, which Lake creates new for each compile, with its device and inode (none on the build
service). The key holds each import's answers to the questions the compile asked of it, not its bytes.
-/
public structure ReadInputs where
  raw : Std.HashSet String := {}
  /-- The files of the library's `needs` that were absent when Lake took the key, which a failed lookup observes. -/
  absent : Std.HashSet String := {}
  /--
  The variables of the compile's environment whose value its key holds (`Lake.keyedEnvNames`): a read of one is keyed,
  and so is a read of a variable the fixed environment left unset.
  -/
  keyedEnv : Std.HashSet String := {}
  /--
  The variables the compile's environment does not fix, whatever `keyedEnv` says: on the build service `PATH`, which the
  request sets only where `LAKE_LEAN_ENV` names it, so the action sees the worker's own or none. A read of one, set or
  unset, gives no key.
  -/
  unfixedEnv : Std.HashSet String := {}
  imports : Std.HashMap String (Option (String × String × String)) := {}
  /-- The hash Lake holds for each import artifact of `imports` whose identity it knows. -/
  importHashes : Std.HashMap String Hash := {}
  roots : Array String := #[]
  stage : Option String := none
  stageId : Option (String × String) := none
  /--
  The directories of the toolchain the compile runs: the record's own `sysroot` and `libDir` count as the toolchain only
  if they are among them, by their real paths now (`identity`), or as spelled (on the build service, the sysroot that
  the request names, whose identity the action's key holds).
  -/
  ranFrom : Array String := #[]
  /--
  Whether the key holds the handed files by their identity, as locally: an open of an import artifact must reach the
  object Lake took its hash from, and a raw file the object at its name after the compile, whose bytes Lake compares
  (`ReadVerdict.check`). On the build service (`false`), the action's input root holds the files by their digests,
  which the action's key holds, so a handed name is the handed bytes.
  -/
  identity : Bool := true
  /-- On the build service, the digest of the image the compile ran on (`RemoteExecConfig.imageDigest?`): an observation of one
  of its toolchain's files is keyed with a check of the image. -/
  image? : Option String := none
  /--
  On the build service, the file on this machine of each handed name, by that name in the input root (normalized): a check
  of what the compile saw at the name is of this file, whose bytes the request handed.
  -/
  files : Std.HashMap String String := {}
  /-- The handed plugins and dynlibs: the compile identity holds each one's SHA-256, so the loader's `dlopen` of one needs
  no check, which would name the file in this checkout. Here its bytes are compared after the compile all the same
  (`ReadVerdict.rehash`). -/
  libs : Std.HashSet String := {}
  /--
  The SHA-256 (hex) that COMPILE.json gives each library of `libs` (`CompileSpec.dynlibs`, `plugins`), by its name there;
  `none` for a compile without COMPILE.json, which gets no store entry. The identity holds these bytes in load order and
  with no path, so two handed libraries that exchange their bytes and their order give one identity: only the check of
  the place where the loader opened each one ties its path to its bytes (`ModuleReads.classify`).
  -/
  libSha256? : Option (Std.HashMap String String) := none
  /--
  The compile's declared outputs: on the build service, the files of the action's input root that it writes (locally
  they are in the stage directory, which is scratch). Their allocation is scratch.
  -/
  outputs : Std.HashSet String := {}
  /--
  The SHA-256 (hex) of the setup Lake wrote for the compile, which its record must name (`setup`): `lean` reads the setup
  before it records anything, so no observation shows a setup that changed after Lake wrote it.
  -/
  setupSha? : Option String := none
  /--
  On the build service, the directories of the declared outputs below the input root, the stage directory's
  counterpart: what the compile allocates in one is scratch, and a failed lookup in one is scratch only for a declared
  output's name (the input root holds other files there too, which a lookup must not observe unkeyed).
  -/
  outputDirs : Std.HashSet String := {}
  /-- On the build service, the action's input root (normalized, absolute), whose names and bytes the action's key holds. -/
  inputRoot? : Option String := none
  /--
  The `input_dir`s the library needs, each with the sorted names of every entry the key holds (`none` if it did not
  exist): a listing of exactly that directory is keyed if its recorded names are those (a failed one if `none`).
  -/
  listings : Std.HashMap String (Option (Array String)) := {}

/-- The operations whose answer the names and bytes below an action's input root determine: not those that also return an
object's times, inode or real path. -/
def inputRootOps : Array String :=
  #["exists", "open", "mmap", "digest", "dlopen", "exec", "readdir", "create", "remove", "rmdir", "rename", "link"]

/-- The normalized name of an observation (its spelling and operation) that the action's input root determines. -/
def ReadInputs.inRoot? (inp : ReadInputs) : String × String → Option String
  | (spelling, op) => do
    let p ← normalizePath (FilePath.mk spelling)
    let root ← inp.inputRoot?
    guard (inputRootOps.contains op && isUnder root p)
    return p

/-- An FNV-1a 64 as a record's `read` writes it: 16 lowercase hex digits. -/
def fnvHex (fnv : UInt64) : String :=
  String.ofList ((Nat.toDigits 16 fnv.toNat).leftpad 16 '0')

/-- The kind of an object as `stateOf` names it. -/
def kindName : IO.FS.FileType → String
  | .dir => "dir"
  | .file => "file"
  | .symlink => "link"
  | _ => "other"

/-- `c` with its path under `roots`' workspace or toolchain directory (normalized; the toolchain's also by its real path)
rooted there. -/
public def ReadCheck.rooted (roots : ReadRoots) (c : ReadCheck) : ReadCheck :=
  let under (dir : FilePath) (tag : String) : Option String := do
    let d ← normalizePath dir
    if c.path.startsWith (if d == "/" then "/" else d ++ "/") then
      some s!"{tag}:{(c.path.drop (if d == "/" then 1 else d.length + 1)).toString}"
    else none
  match under roots.toolchain "tc" <|> roots.toolchainReal?.bind (under · "tc") <|> under roots.workspace "ws" with
  | some p => {c with path := p}
  | none => c

/--
`self` with its checks rooted under `roots` (`ReadCheck.rooted`), in the canonical order: a module's record as Lake saves it.
Its outputs can be restored where the toolchain is at another place, and the checks are then of that toolchain's files.
-/
public def ModuleReads.rooted (self : ModuleReads) (roots : ReadRoots) : ModuleReads :=
  {self with checks := ReadCheck.canonical (self.checks.map (·.rooted roots))}

/-- The file `c` names, under `roots` if its path is rooted. -/
public def ReadCheck.file (roots : ReadRoots) (c : ReadCheck) : FilePath :=
  if c.path.startsWith "ws:" then roots.workspace / (c.path.drop 3).toString
  else if c.path.startsWith "tc:" then roots.toolchain / (c.path.drop 3).toString
  else FilePath.mk c.path

/-- Whether `c` is of a file of a toolchain: of the build service's image, or under `roots`' toolchain directory, as it is
spelled or by its real path. A path with no lexical normal form counts as one. -/
public def ReadCheck.ofToolchain (roots : ReadRoots) (c : ReadCheck) : BaseIO Bool := do
  if c.expect.startsWith "image:" || c.path.startsWith "tc:" then return true
  if c.path.startsWith "ws:" then return false
  let some p := normalizePath c.path | return true
  let under (dir : FilePath) := ({c with path := p}.rooted {roots with toolchain := dir}).path.startsWith "tc:"
  if under roots.toolchain then return true
  return match ← (IO.FS.realPath roots.toolchain).toBaseIO with
    | .ok real => under real
    | .error _ => false

/-- Whether `c` is of what the dynamic loader of the machine that ran the compile found by itself: a place it searched
(`dlsearch`), or an object it mapped that Lake did not hand the compile (`loaded`). Only a local compile records one. -/
public def ReadCheck.ofLoader (c : ReadCheck) : Bool :=
  c.op == "dlsearch" || c.op == "loaded"

/--
The programs that a compile may start and keep its key, by their paths under the toolchain's root. The record holds a
started program as an `exec` of the program alone: not its arguments, nor what it reads, nor what the programs it starts
in turn read. So a key holds no more of a started program than its bytes, and a program that reads what the key does not
hold (`lean --run` of a file that imports a module the compile imports, a script that reads an import's artifact) gives
the compile an output the key does not determine. Only `bin/cadical`, the SAT solver that `bv_decide` starts, is kept:
`bv_decide` names only the two temporary files the compile wrote (the problem and the proof) and fixed options, and the
solver's environment is the compile's, which the key holds (`Lake.keyedEnvNames`). A compile whose own code starts
`bin/cadical` on a file that the key does not hold reads that file unseen, as any program that a compile starts on a data
file does, whatever Lake builds it. Any other started program, of the toolchain or not (a file of the library's `needs`, a
scratch file, a program on `PATH`), leaves the compile with no key (`ModuleReads.classify`), and a check of one that a
Lake before this rule stored does not hold (`ReadCheck.byPlace?`).
-/
public def keyedPrograms : Array String :=
  #[s!"bin/cadical{if System.Platform.isWindows then ".exe" else ""}"]

/-- Whether `c`, a check of a program the compile started (`exec`), is of one of `keyedPrograms`: under `roots`' toolchain
(`ReadCheck.rooted`), or, for a check of the build service's image, whose path is the service's, at a path that ends with
one. -/
public def ReadCheck.keyedStart (roots : ReadRoots) (c : ReadCheck) : Bool :=
  let p := (c.rooted roots).path
  keyedPrograms.any fun t => p == s!"tc:{t}" || (c.expect.startsWith "image:" && p.endsWith s!"/{t}")

/--
What the place of `c` says by itself: whether it holds (`some none`), or why it does not (`some why`); `none` when the
object at its path decides. A check of a program that the compile started holds only for one of `keyedPrograms`
(`ReadCheck.keyedStart`), whatever the file is now: the check of another, which a Lake before that rule stored in a record
or an entry, holds none of what the program read. A start that found no program (`absent`) started nothing, and its file
decides. A check of a toolchain file is of the toolchain the compile ran on, so it holds only where a
compile would run on that one now: with the build service on (`ReadRoots.image?`), only a check of its image; with it
off, no check of an image. With the service on, no check of this machine's loader holds either (`ReadCheck.ofLoader`):
the image has libraries of its own.
-/
def ReadCheck.byPlace? (roots : ReadRoots) (c : ReadCheck) : BaseIO (Option (Option String)) := do
  if c.op == "exec" && c.expect != "absent" && !c.keyedStart roots then
    return some (some "is a program the compile started, whose own reads no key holds")
  if let some image := roots.image? then
    if ← c.ofToolchain roots then
      return some <| if !image.isEmpty && c.expect == s!"image:{image}" then none
        else some "was not read on the build service's image"
    if c.ofLoader then return some (some "was found by this machine's loader, not on the build service's image")
  else if c.expect.startsWith "image:" then return some (some "was read on an image of the build service")
  return none

/--
The object at one path as `ReadCheck.checkRead` read it, once: a file with its bytes (`none`: not read, or it could
not be read), a directory with its entries' names, sorted (`none`: not listed, or it could not be listed), another
kind of object, or none.
-/
public inductive ReadObject where
  | absent
  | file (bytes? : Option ByteArray)
  | dir (names? : Option (Array String))
  | other (kind : String)

/-- Reads the object at `file` once, following links: its bytes when `bytes`, its listing when `listing`. -/
def ReadObject.read (file : FilePath) (bytes listing : Bool) : BaseIO ReadObject := do
  match ← file.metadata.toBaseIO with
  | .error _ => return .absent
  | .ok m => match m.type with
    | .file =>
      if !bytes then return .file none
      return .file (← (IO.FS.readBinFile file).toBaseIO).toOption
    | .dir =>
      if !listing then return .dir none
      return .dir ((← file.readDir.toBaseIO).toOption.map fun es =>
        es.map (·.fileName) |>.qsort (fun a b => compare a b == .lt))
    | t => return .other (kindName t)

/-- Whether the expectation `expect` holds of the object `o`: `none`, else what differs. -/
def ReadObject.differs (o : ReadObject) (expect : String) : Option String :=
  match expect.splitOn ":" with
  | ["absent"] => if o matches .absent then none else some "exists now"
  | ["kind", k] =>
    let kind? : Option String := match o with
      | .absent => none
      | .file _ => some "file"
      | .dir _ => some "dir"
      | .other k => some k
    match kind? with
    | none => some "is absent"
    | some k' => if k' == k then none else some "is another kind"
  | [how, count, fnv] =>
    if how == "bytes" || how == "prefix" then
      match count.toNat?, o with
      | none, _ => some s!"has an unknown expectation {expect}"
      | some n, .file (some bytes) =>
        if how == "bytes" && bytes.size != n then some "has other bytes"
        else if bytes.size < n || fnvHex (Lean.ReadRecord.digest bytes n.toUSize) != fnv then some "has other bytes"
        else none
      | some _, _ => some "cannot be read"
    else some s!"has an unknown expectation {expect}"
  | ["sha256", hex] =>
    match o with
    | .file (some bytes) =>
      if Lean.Toolchain.hex (Lean.Toolchain.bytesSha256 bytes) == hex then none else some "has other bytes"
    | _ => some "cannot be read"
  | ["names", names] =>
    match o with
    | .dir (some es) => if "/".intercalate es.toList == names then none else some "has other entries"
    | _ => some "cannot be read"
  | _ => some s!"has an unknown expectation {expect}"

/--
Reads the object that the checks `cs` name (all of one path, under `roots`) once, and checks each of them against what
it read: the object, which is what a caller may copy as checked (with `bytes`, a file's bytes are read whatever the
checks need), or the first check that does not hold, with what differs (`exists now`, `is absent`, `is another kind`,
`has other bytes`, `cannot be read`, `has other entries`, or an expectation this Lake does not know), or with why its
place says so (`ReadCheck.byPlace?`).
-/
public def ReadCheck.checkRead (roots : ReadRoots) (cs : Array ReadCheck) (bytes := false) :
    BaseIO (Except (ReadCheck × String) ReadObject) := do
  let some c0 := cs[0]? | return .ok .absent
  let needs (tags : List String) := cs.any fun c => tags.any (c.expect.startsWith ·)
  let o ← ReadObject.read (c0.file roots) (bytes || needs ["bytes:", "prefix:", "sha256:"]) (needs ["names:"])
  for c in cs do
    if let some what := (← c.byPlace? roots).getD (o.differs c.expect) then return .error (c, what)
  return .ok o

/--
Whether `c` holds now: `none`, else what differs, for the decision's reason, as `ReadCheck.checkRead` says it. A file's
bytes are compared by what `files` holds of them, so that they are read once per build while the file is the same
(`Usage.FileMemo`); where it does not answer, the file is read here.
-/
public def ReadCheck.check (files : Usage.FileMemo) (roots : ReadRoots) (c : ReadCheck) : IO (Option String) := do
  if let some held := ← c.byPlace? roots then return held
  let file := c.file roots
  match c.expect.splitOn ":" with
  | ["kind", _] => return (← ReadObject.read file false false).differs c.expect
  | [how, count, fnv] =>
    if how == "bytes" || how == "prefix" then
      let some n := count.toNat? | return some s!"has an unknown expectation {c.expect}"
      let (size, now?) ← match ← files.checkedPrefix? file n with
        | some r => pure r
        | none =>
          let .ok bytes ← (IO.FS.readBinFile file).toBaseIO | return some "cannot be read"
          pure (bytes.size, if n ≤ bytes.size then some (Lean.ReadRecord.digest bytes n.toUSize) else none)
      let holds := (how == "prefix" || size == n) && now?.map fnvHex == some fnv
      return if holds then none else some "has other bytes"
    else return some s!"has an unknown expectation {c.expect}"
  | ["sha256", hex] =>
    let now ← match ← files.checkedSha256? file with
      | some sha256 => pure sha256.hex
      | none =>
        let .ok b ← (Lean.Toolchain.fileSha256 file).toBaseIO | return some "cannot be read"
        pure (Lean.Toolchain.hex b)
    return if now == hex then none else some "has other bytes"
  | _ => return (← ReadObject.read file false (c.expect.startsWith "names:")).differs c.expect

/-- The format version of a set of checks as an entry stores it (`ReadCheck.toJsonSet`); a reader refuses another. A set
of version 1 was written by a Lake that left the start of a file that the compile wrote itself out of it, so
`lake cache usage-record` would make an entry of such a set that the refusal of a started program
(`ReadCheck.keyedStart`) cannot refuse: version 2 is the one that `Usage.entryVersion` 9 names. -/
public def readChecksVersion : Nat := 2

/-- `checks` as an entry stores them: `{"v": 2, "checks": [[path, op, expect], …]}`, in the canonical order, each once,
so that equal sets give equal bytes. -/
public def ReadCheck.toJsonSet (checks : Array ReadCheck) : Json :=
  Json.mkObj [("v", Lean.toJson readChecksVersion),
    ("checks", Lean.toJson ((ReadCheck.canonical checks).map fun c => #[c.path, c.op, c.expect]))]

/-- The checks of `ReadCheck.toJsonSet`; another version, a malformed row, or rows not in the canonical order (or
repeated) are refused. -/
public def ReadCheck.fromJsonSet? (j : Json) : Except String (Array ReadCheck) := do
  let v ← j.getObjValAs? Nat "v"
  unless v == readChecksVersion do throw s!"read checks of version {v}"
  let rows ← j.getObjValAs? (Array (Array String)) "checks"
  let checks ← rows.mapM fun r => do
    let #[path, op, expect] := r | throw "malformed read check"
    pure {path, op, expect : ReadCheck}
  unless ReadCheck.canonical checks == checks do throw "read checks not in canonical order"
  return checks

/-- What Lake hands a compile to load, with what else the reuse of its outputs depends on. -/
public structure HandedLoads where
  /-- The directory the compile runs in, which a relative search place is taken from. -/
  cwd : String
  /-- The libraries, in load order, each with its role (`dynlib` or `plugin`), path and hash. -/
  libs : Array (String × String × String)
  /-- The digest of this Lake, if it is known, for a record that names the Lake of a keep (`ModuleReads.loadsHold`). -/
  lake? : Option String
  /-- Whether the module's own trace leaves the libraries out (`platformIndependent`). -/
  independent : Bool := false

/-- What a compile whose file checks are `checks` loaded or searched for outside the toolchain besides the libraries
`handed` (a `dlopen` of a file it was handed, or `ReadCheck.ofLoader`), and the first load it asked for that mapped nothing at
its path. Every path is rooted (`ReadCheck.rooted`). A toolchain file of the build service's image has the path it has there,
and a check of the image (`ReadCheck.ofToolchain`). -/
public def otherLoads (handed : Array String) (checks : Array ReadCheck) : Array String × Option String :=
  let rows := checks.filter fun c =>
    (c.op == "dlopen" || c.ofLoader) && !(c.path.startsWith "tc:" || c.expect.startsWith "image:")
  let mapped := (rows.filter fun c => c.op != "dlsearch" && c.expect.startsWith "bytes:").map (·.path)
  ((rows.map (·.path)).filter (!handed.contains ·),
    (rows.find? fun c => c.op == "dlopen" && !mapped.contains c.path).map (·.path))

/-- The lines that say what a compile handed `handed` loads. One that loads nothing else depends on the libraries alone.
One that loads or searches for `others` depends on the places too, and on which of the paths name one object. -/
def HandedLoads.key (handed : HandedLoads) (others : Array String) : BaseIO (Array String) := do
  if others.isEmpty then
    return handed.libs.map fun (role, p, h) => s!"{role} {(FilePath.mk p).fileName.getD p} {h}"
  let ids ← (handed.libs.map (·.2.1) ++ others).mapM fun p => (identityOf p : BaseIO _)
  let others := (ids.extract handed.libs.size ids.size).zipWith (fun id p => s!"{ids.idxOf id} {p}") others
  return #[s!"in {handed.cwd}"] ++ handed.libs.map (fun (role, p, h) => s!"{role} {p} {h}") ++ others

/-- The record of a compile with the file checks `checks` that was handed `handed`, with what it loaded: one line for each
library, and none where it loaded no native code. A keep of the compile's outputs has the same record, so that it stays the
compile's outputs for a build that made them; its trace says that it is a keep, and of which Lake (`UsageKeep`). -/
public def ModuleReads.withLoads (self : ModuleReads) (roots : ReadRoots) (checks : Array ReadCheck) (handed : HandedLoads) :
    BaseIO ModuleReads := do
  let rooted (p : String) := (ReadCheck.rooted roots {path := p, op := "", expect := ""}).path
  let (others, failed?) := otherLoads (handed.libs.map (rooted ·.2.1)) (checks.map (·.rooted roots))
  if failed?.isSome then return {self with loads? := none}
  let others := others.map fun p => (ReadCheck.file roots {path := p, op := "", expect := ""}).toString
  return {self with loads? := some (← handed.key others)}

/-- Whether a compile that is handed `handed` would load what the recorded one loaded. Every restore by a key asks this of
all the libraries, whatever `platformIndependent` says. With `ownTrace`, the question is whether the module's own trace holds
for the outputs that are here: the trace of a `platformIndependent` module leaves the libraries out, so those of a compile
are not compared then. Those of a keep (`kept`) are, since the decision that kept it compared them.

A record of a Lake whose keeps did not name their Lake in the trace says it with a line of its own: `kept by` and the Lake's
digest where the compile loaded native code, else `kept`. Then the outputs count for that Lake alone, as `usageKeepCurrent`
says for a keep that names it. -/
public def ModuleReads.loadsHold (self : ModuleReads) (handed : HandedLoads) (ownTrace := false) (kept := false) :
    BaseIO Bool := do
  let some lines := self.loads? | return false
  let (keeps, was) := lines.partition fun l => l == "kept" || l.startsWith "kept by "
  unless keeps.all fun l => l == "kept" || handed.lake?.any (l == s!"kept by {·}") do return false
  let others := was.filterMap fun l => match l.splitOn " " with
    | n :: p => if n.isNat then some (" ".intercalate p) else none
    | [] => none
  let now ← handed.key others
  if ownTrace && handed.independent && !kept && keeps.isEmpty then
    let other (l : String) := !(l.startsWith "dynlib " || l.startsWith "plugin ")
    return was.filter other == now.filter other
  return was == now

/--
The trace a record adds to the module's local trace: none for a known record whose checks (`ModuleReads.checks`) all
hold now, under `roots` (`files`: what the build read before); for a record that is not known, or one of whose
checks does not hold, a value no other build has, so that no route reuses the module's outputs. Likewise where a compile
now would load something else (`loadsHold`, false).
-/
public def ModuleReads.trace? (self : ModuleReads) (files : Usage.FileMemo) (roots : ReadRoots) (loadsHold := true) :
    BaseIO (Option BuildTrace) := do
  let mut what := if !self.known then some (if self.staged.isEmpty then "unknown" else "staged")
    else if loadsHold then none else some "loads"
  if what.isNone then
    for c in self.checks do
      match ← (c.check files roots).toBaseIO with
      | .ok none => pure ()
      | .ok (some why) =>
        what := some s!"check: {c.path} {why}"
        break
      | .error e =>
        what := some s!"check: {c.path} {e}"
        break
  let some label := what | return none
  let nonce ← IO.monoNanosNow
  let bytes := (← (IO.getRandomBytes 8).toBaseIO).toOption.getD .empty
  let salt := bytes.foldl (fun acc b => acc * 256 + b.toNat) 0
  return some <| .ofHash (Hash.ofString s!"{label} read record {nonce} {salt}") s!"reads: {label}"

/--
The verdict on a compile's record: its record (`ModuleReads`); the first keyed file it reached as another object than
the one its key holds, if any (an import artifact other than the object Lake took its hash from, or a raw file other
than the one at its name after the compile), which leaves the compile with no key; and the keyed files whose bytes it
read (the files of `ReadInputs.raw`), each with the digest of the bytes its reads handed back (the entry's `read`,
empty for a `dlopen`), which the caller checks against the file's bytes after the compile and their hash
before it (`ReadVerdict.check`).
-/
public structure ReadVerdict where
  reads : ModuleReads
  changed? : Option String
  rehash : Array (String × String)
  /--
  The checks a later decision makes again of the observations the compile's identity does not hold (`ReadCheck`), in the
  canonical order, each once: those of the toolchain's files by compile-time code or of files its manifest does not
  list, and of the objects the loader mapped after startup that Lake did not hand the compile (also in the record,
  `ModuleReads.checks`); and those of the library's `needs` files (raw, absent, and listings of its `input_dir`s), which
  Lake's key of the module holds and its identity does not. `ModuleReads.classify` alone makes them, for a compile here and
  on the build service, and a store entry takes them from the verdict (`Module.recordEntry`): `reads.checks` leaves the last
  kind out.
  -/
  checks : Array ReadCheck := #[]
  /--
  The import artifacts whose open reached the object Lake hashed (its device and inode, kind, size and modification
  time) at another status-change time, each with that device and inode and the hash Lake holds for it: a hard link or
  an unlink since (another tree restoring from the same cache, or removed) moves only that, and so does a rewrite in
  place with its size and time put back; the caller hashes the file again (`ReadVerdict.checkImports`).
  -/
  restat : Array (String × String × String × Hash) := #[]

/--
The first keyed file of `v.rehash` that does not hold, after the compile, the bytes it held before (`before`, its hash
then) or, where its reads handed back bytes, does not begin with exactly those bytes (the entry's `read`): a file
rewritten during the compile and back again, which a hash after the compile alone misses, gives a digest that differs.
A file that is still, at rest, the object that hash was read from (`unmoved`, by its stat) is not read: the compile
opened that object (`changed?` names a file whose name leads to another), and its bytes have not changed since.
-/
public def ReadVerdict.check (v : ReadVerdict) (before : String → Option Hash)
    (unmoved : String → BaseIO Bool := fun _ => return false) : BaseIO (Option String) := do
  for (p, read) in v.rehash do
    if ← unmoved p then continue
    let .ok bytes ← (IO.FS.readBinFile p).toBaseIO | return some p
    unless before p == some (Hash.ofByteArray bytes) do return some p
    if read.isEmpty then continue
    let [count, hex] := read.splitOn ":" | return some p
    let some n := count.toNat? | return some p
    if n > bytes.size then return some p
    let d := Lean.ReadRecord.digest bytes n.toUSize
    unless hex == String.ofList ((Nat.toDigits 16 d.toNat).leftpad 16 '0') do return some p
  return none

/--
The first import artifact of `v.restat` whose bytes are not the ones Lake hashed, by a read of the file at its path on
the same device and inode, and the paths whose bytes are, each with the reads it took and their milliseconds. A read
during which the stat moves in its status-change time or link count alone (a link or an unlink, as another tree's
restore makes) stands; one during which it moves otherwise is made again, at most twice more. A file rewritten in
place and put back during the compile is beyond this check, as beyond the open's state (an `.olean` is mapped, so the
record has no digest of its bytes). With each path kept comes the object it was read from, where its whole stat stayed
the same across the read, which the caller may store with the hash for the build's later importers.
-/
public def ReadVerdict.checkImports (v : ReadVerdict) :
    BaseIO (Option String × Array (String × Nat × Nat × Option ((UInt64 × UInt64) × String))) := do
  let stat (p : String) : BaseIO (Option (UInt64 × UInt64 × UInt64 × IO.FS.SystemTime × IO.FS.SystemTime)) := do
    match ← (FilePath.mk p).metadata.toBaseIO with
    | .ok m => return some (m.device, m.inode, m.byteSize, m.modified, m.statusChanged)
    | .error _ => return none
  let mut kept := #[]
  for (p, dev, ino, h) in v.restat do
    let mut ok := false
    let mut reads := 0
    let mut obj? := none
    let start ← IO.monoNanosNow
    for _ in [0:3] do
      let before ← stat p
      reads := reads + 1
      let .ok bytes ← (IO.FS.readBinFile p).toBaseIO | break
      let after ← stat p
      -- the device, inode, size and modification time; not the status-change time, which churn moves
      let core (s : Option (UInt64 × UInt64 × UInt64 × IO.FS.SystemTime × IO.FS.SystemTime)) :=
        s.map fun (d, i, n, t, _) => (d, i, n, t)
      unless core before == core after do continue
      ok := (before.map fun (d, i, _) => (toString d, toString i)) == some (dev, ino) && Hash.ofByteArray bytes == h
      if ok && before == after then
        if let .ok m ← (FilePath.mk p).metadata.toBaseIO then
          let o := ((m.device, m.inode), stateOf m)
          if after.map (fun (d, i, _) => (d, i)) == some o.1 then obj? := some o
      break
    unless ok do return (some p, kept)
    kept := kept.push (p, reads, ((← IO.monoNanosNow) - start) / 1000000, obj?)
  return (none, kept)

/-- Whether the states `a` and `b` (`stateOf`) differ in the status-change time alone. -/
public def onlyStatusDiffers (a b : String) : Bool :=
  let pre (s : String) := (s.splitOn ":").dropLast
  a != b && pre a == pre b && (a.splitOn ":").length == 4

/-- The kind of an object from a record's state (`stateOf`): its first field. -/
def stateKind (state : String) : String :=
  (state.splitOn ":").headD ""

/-- What a check of a file expects of the bytes an observation read (`read`, `<count>:<fnv>`) when the file's state was
`state`: the whole file where it read as many bytes as the file had, else the prefix it read. -/
def readExpect (state read : String) : String :=
  let size? := (state.splitOn ":")[1]?.bind String.toNat?
  let count? := (read.splitOn ":")[0]?.bind String.toNat?
  if size?.isSome && size? == count? then s!"bytes:{read}" else s!"prefix:{read}"

/--
The check of a file `p` whose bytes the compile observed: by the bytes its reads handed back (`read`), or, where it read
none through a handle (an `mmap`, an `exec`, a `dlopen`), by the SHA-256 of the file now, if it is still the object the
compile observed (its device, inode and state, whose status-change time every write moves; `identity`), or, for a file
handed to the build service, whose record names another machine's object, as it is: the caller refuses the record if a
handed file changed (`Module.withHandedUnchanged`). `none` if neither tells what the compile saw.
-/
def bytesCheck (p op state dev ino read : String) (identity := true) : IO (Option ReadCheck) := do
  unless read.isEmpty do return some {path := p, op, expect := readExpect state read}
  if identity then
    let .ok m ← (FilePath.mk p).metadata.toBaseIO | return none
    unless toString m.device == dev && toString m.inode == ino && stateOf m == state do return none
  match ← (Lean.Toolchain.fileSha256 p).toBaseIO with
  | .ok b => return some {path := p, op, expect := s!"sha256:{Lean.Toolchain.hex b}"}
  | .error _ => return none

/--
The check of a place the dynamic loader looked at in its search for a library a load pulled in (`dlsearch`,
`Lean.ModuleUsage.loadedObjects`), at `p` (the place as the loader spelled it, `spelledPath`): nothing there
(`absent`), the entries of a `glibc-hwcaps` directory (`names:`, from a state `list:`), the kind of an object that is
no file, or the bytes of the file the loader took (or passed over in the directory it took one from); `none` for a
search the record could not bind (`unbound`).
-/
def searchCheck (p state dev read : String) : Option ReadCheck :=
  if dev.isEmpty then
    if state == "absent" then some {path := p, op := "dlsearch", expect := "absent"} else none
  else if state.startsWith "list:" then
    some {path := p, op := "dlsearch", expect := s!"names:{(state.drop 5).toString}"}
  else if !read.isEmpty && read != "varied" then
    some {path := p, op := "dlsearch", expect := readExpect state read}
  else if stateKind state != "file" then
    some {path := p, op := "dlsearch", expect := s!"kind:{stateKind state}"}
  else none

/-- The files each toolchain's manifest lists (`Lean.ReadRecord.listedFiles`), by toolchain root, with the manifest's
stamp when they were read. -/
initialize listedCache : IO.Ref (Std.HashMap String (String × Std.HashSet String)) ← IO.mkRef {}

/-- The files the manifest of the toolchain at `root` lists, read once per process, and again when its stamp moved. -/
def listedFilesCached (root : String) : IO (Std.HashSet String) := do
  let stamp := (← Lean.Toolchain.stampOf (FilePath.mk root / Lean.Toolchain.manifestFile)).getD ""
  if let some (s, files) := (← listedCache.get)[root]? then
    if s == stamp then return files
  let files ← Lean.ReadRecord.listedFiles root
  listedCache.modify (·.insert root (stamp, files))
  return files

/--
Puts the files the manifest `m` of the toolchain at `sysroot` lists (as `Lean.ReadRecord.listedFiles` gives them, by
their real paths) into `listedFilesCached`'s cache under the manifest's stamp `stamp`, keyed by the toolchain's real path
and by `sysroot` as given, so that the read checks of a build that read the manifest once parse it no more. The cache
takes it only while the manifest keeps that stamp, as for a manifest it read itself.
-/
public def primeListedFiles (sysroot : FilePath) (stamp : String) (m : Lean.Toolchain.Manifest) : IO Unit := do
  let some root := (← (IO.FS.realPath sysroot).toBaseIO).toOption.bind (Lean.ReadRecord.normalizePath ·.toString) |
    return
  let files := m.paths.foldl (init := ({} : Std.HashSet String)) fun s p =>
    s.insert (if root == "/" then "/" ++ p else root ++ "/" ++ p)
  let keys := [root] ++ ((Lean.ReadRecord.normalizePath sysroot.toString).filter (· != root)).toList
  listedCache.modify fun c => keys.foldl (init := c) fun c k => c.insert k (stamp, files)

/--
The verdict on an observation of the path `p` in the toolchain (`#[p, op, phases, state, dev, ino, created, read]`):
`some none`, keyed by the toolchain's identity, for a load by the import loader alone (phase `h`) of a file the
toolchain's manifest lists (`listed`, by its real path, `Lean.ReadRecord.filterEntries`), and on the build service
(`identity` false), where the service's writer left out every such load and the paths name no file here, for any load
by the import loader; `some (some c)`, keyed with the check `c`, where the observation tells what the compile saw: that
a lookup found nothing, the kind an existence check found, the bytes an open or a digest read, or the bytes of a file it
mapped, ran or loaded (`bytesCheck`); `classify` hands it a program the compile ran only if it is one of `keyedPrograms`. On the build service the paths name files of its image, so the check of each of
these observations is of the image (`image?`), whose digest holds every byte of it; with no digest known there is no key.
`none`, no key, for anything else. The verdict takes the lexical name `p`; a check names `cp`, the file as the compile
spelled it (`spelledPath`).
-/
def toolchainVerdict (identity : Bool) (image? : Option String) (listed : Std.HashSet String) (dirs : IO.Ref (Std.HashMap String (Option String)))
    (p cp op phases state dev ino created read : String) : IO (Option (Option ReadCheck)) := do
  if created == "1" then return none
  let keyedOp := Lean.ReadRecord.toolchainKeyedOps.contains op
  if phases == "h" && keyedOp && dev != "" then
    unless identity do return some none
    if let some real ← Lean.ReadRecord.realPathVia dirs p then
      if listed.contains real then return some none
  unless identity do
    let some image := image? | return none
    return if (keyedOp || op == "digest") && read != "varied" then
      some (some {path := cp, op, expect := s!"image:{image}"}) else none
  if dev == "" then
    return if keyedOp || op == "digest" then some (some {path := cp, op, expect := "absent"}) else none
  if read == "varied" then return none
  match op with
  | "exists" => return some (some {path := cp, op, expect := s!"kind:{stateKind state}"})
  | "open" | "digest" =>
    return some (some {path := cp, op, expect := if read.isEmpty then s!"kind:{stateKind state}" else readExpect state read})
  | "mmap" | "exec" | "dlopen" => return (← bytesCheck cp op state dev ino read).map some
  | _ => return none

/--
The verdict on a record that `lean --reads` wrote (`Lean.ReadRecord`, of version `Lean.ReadRecord.version`), given
what Lake handed the compile (`ReadInputs`); one rule for a local compile and a compile on the build service. Each
observation is, in this order:

* scratch, when it is of an object the compile allocated that is scratch: one at a random name (`mktemp`), the stage
  directory, a declared output, or one created at a fixed name inside a scratch directory, matched by its name, device
  and inode together, or by device and inode inside a scratch directory (an inode freed by a removal can come back as a
  later object's, so the device and inode alone do not tell); a failed lookup of a name in a scratch directory; a
  listing of a scratch directory only if it holds exactly the names the compile created there. A fixed-name
  allocation in a directory that existed before is not scratch: its success observed the name's absence.
* keyed, only when the key determines its result or a check of the file can tell it again (`ReadVerdict.checks`):
  under the toolchain, a load by the import loader alone of a file the toolchain's manifest lists (by its identity),
  and any other observation the record tells the result of (`toolchainVerdict`, with a check); an `exists` of a handed
  raw file, or the header's of a handed import artifact; an `open`, `mmap`, `digest` or `dlopen` of a handed
  raw file, or the header's load of a handed import
  artifact (the key holds the import's answers to the compile's questions, not its bytes); a failed lookup of
  a file the key holds was absent; locally, an object the loader mapped after startup (a `dlopen` with all its bytes,
  `Lean.ModuleUsage.loadedObjects`: a plugin's dependency, or one the C library loaded later), with a check of those
  bytes (`loaded`), and each place the loader's search for such an object looked at (`dlsearch`), with a check of what it saw there
  (`searchCheck`), so that a library that appears earlier on the search path fails it. An import artifact's open keys
  the compile only if it reached the object Lake took the artifact's hash from (its device, inode and state,
  `ReadInputs.imports`; with none recorded, it does not),
  whatever is at the name after the compile; at another status-change time alone, Lake hashes the file again and keys
  it if its bytes are the ones it hashed (`ReadVerdict.restat`); a raw file's, only if it reached the object at that
  name after the compile, whose bytes the caller compares (`ReadVerdict.check`), and with a check of its bytes. On the
  build service (no `identity`), a handed name is keyed as it is: the input root holds the bytes of the action's input
  digests; and with the same check, of the file here that the request handed (`ReadInputs.files`), but for the loader's
  `dlopen` of a handed plugin or dynlib (`ReadInputs.libs`), whose SHA-256 the compile identity holds.
  A spelling is compared lexically (`normalizePath`): a handed file is keyed only by its own name; locally,
  every check (of a raw file, an absent one, a listing, a toolchain file, a place the loader's search looked at) names
  the file as the compile spelled it (`spelledPath`), whose `..` the file system resolves again when the check is
  made. A `readdir`
  of exactly an `input_dir` the library needs is keyed if it returned the names of every entry that the key holds
  (`ReadInputs.listings`), and a failed one if the key holds that the directory did not exist, each with a check of
  the listing; any other listing is not keyed, among them one whose state is `varied` (two listings of the directory
  that returned different names).
  The source is never keyed here: a compile-time read of it as bytes sees line endings, which Lake's source hash leaves
  out.
* else, it leaves the compile with no key; `first?` names the first such observation. So does any operation this rule
  does not name, which is never skipped: among them a program the compile started (`exec`) other than one of
  `keyedPrograms` under the toolchain, whatever it is (a toolchain program, a handed file, a scratch file), since the
  record holds neither its arguments nor what it read, and a `create` that allocated nothing (a write, an append or a save of
  module data over a name that holds an object) of an object the compile did not allocate, a `chmod` or a `chdir`
  outside the compile's own objects, every `system` entry, a query of the machine's state with no object, every `tcp`
  and `udp` entry, an operation on a socket, every `mapping` entry, an object the loader mapped that matched no file at
  its path, and every `dlsearch` entry of a search the record could not bind (`unbound`), and on the build service,
  every `dlsearch` entry but the file the loader found at a handed name, which is keyed as that name's `dlopen` is.

A `remove`, `rmdir`, `rename` or `link` (whose success or failure observes what is at the name) is scratch only in a
scratch directory, or where the compile allocated that object (device and inode) at that very name: it frees or moves
the object, whose inode a later allocation of the compile can reuse. Any other leaves the compile with no key.

A record of another version, or an entry that is not eight strings, is an unknown record. The record leaves out the
observations that the toolchain's identity determines (`Lean.ReadRecord.filterEntries`), and names the fields of the
directories it left them out under (`filtered`; a record without the field is taken to have left them out under both
its `sysroot` and its `libDir`). Each such directory must be under a directory whose observations Lake keys by the
toolchain's identity (the toolchain Lake runs, and those of the record's directories that are it by their real paths,
`ReadInputs.ranFrom`), so that every observation left out is one Lake would have keyed; else the compile gets no key
(`first?` names the directory, with the operation `toolchain`), as an observation under it would have. A wrapped
`lean` (a toolchain of links whose `bin/lean` runs the real one) runs from a `sysroot` Lake does not run but a `libDir`
it does, and its record keeps its key when it left observations out under the `libDir` only. On the build service the
record also leaves out the header's loads of the import artifacts the request handed (`lean --reads-handed`,
`Lean.ReadRecord.keyedAsHanded`; `handed` in `filtered`), which Lake keys there by their names; a local record that
says so gets no key (`first?` is `handed` with the operation `filtered`), since Lake checks each such load against the
object it hashed (`identity`). The record of a compile whose setup Lake wrote must name that setup (`setup`,
`ReadInputs.setupSha?`); any other gets no key (`first?` is `setup` with the operation `filtered`).
-/
public def ModuleReads.classify (j : Json) (inp : ReadInputs) : IO ReadVerdict := do
  let unknown : ReadVerdict := {reads := .unknown, changed? := none, rehash := #[]}
  unless (j.getObjValAs? Nat "version").toOption == some Lean.ReadRecord.version do return unknown
  let .ok (reads : Array (Array String)) := j.getObjValAs? (Array (Array String)) "reads" | return unknown
  unless reads.all (·.size == 8) do return unknown
  -- The toolchain's directories also as the `lean` that ran names them (its `sysroot` and `libDir`), which differ from
  -- Lake's when Lake's toolchain is a directory of links, but only where they are the toolchain of the compile: each as
  -- spelled and, locally, by its real path, last
  let accepted (k : String) : IO (Option (Array String)) := do
    let .ok (d : String) := j.getObjValAs? String k | pure none
    let some spelled := normalizePath (FilePath.mk d) | pure none
    if !inp.identity then
      pure (if inp.ranFrom.contains spelled then some #[spelled] else none)
    else
      let .ok real ← (IO.FS.realPath (FilePath.mk d)).toBaseIO | pure none
      let some real := normalizePath real | pure none
      pure (if inp.ranFrom.contains real then some #[spelled, real] else none)
  let mut roots := inp.roots
  for k in #["sysroot", "libDir"] do
    if let some dirs ← accepted k then roots := roots ++ dirs
  -- A directory the record left observations out under that is not under one of them: what it left out there is not
  -- what the key holds, and the compile gets no key (`foreign?`)
  let filtered := (j.getObjValAs? (Array String) "filtered").toOption.getD #["sysroot", "libDir"]
  let mut foreign? : Option String := none
  -- The header's loads of the handed import artifacts, left out on the build service (`lean --reads-handed`): Lake keys
  -- them there by their names; locally it checks each against the object it hashed, so a record without them has no key
  let handedLeftOut := filtered.contains "handed"
  -- The record of a compile whose setup Lake wrote must name that setup
  let setupRefusal? : Option String :=
    if inp.setupSha?.isSome && (j.getObjValAs? String "setup").toOption != inp.setupSha? then some "setup" else none
  for k in filtered do
    if k == "handed" then continue
    let d? := (j.getObjValAs? String k).toOption
    unless (d?.bind fun d => normalizePath (FilePath.mk d)).any (fun d => roots.any (isUnder · d)) do
      foreign? := foreign? <|> some (d?.getD k)
  let underRoot (p : String) : Bool := roots.any (isUnder · p)
  -- The files the manifest of the toolchain the record names lists, where it is the toolchain of the compile
  let sysroots := (← accepted "sysroot").getD #[]
  let listed ← match sysroots.back? with
    | some root => listedFilesCached root
    | none => pure {}
  -- The paths of `keyedPrograms` under the toolchain the record names, where it is the toolchain of the compile
  let keyedStart (p : String) : Bool := sysroots.any fun r =>
    keyedPrograms.any fun t => p == (if r == "/" then "/" ++ t else r ++ "/" ++ t)
  let dirs ← IO.mkRef ({} : Std.HashMap String (Option String))
  -- The scratch objects (by device and inode) and directories (by name), and the names the compile created in each
  -- directory: creates in the order of their names, so that a directory comes before what is created in it
  let mut scratchIds : Std.HashSet (String × String) := inp.stageId.map ({} : Std.HashSet _).insert |>.getD {}
  let mut scratchDirs : Std.HashSet String :=
    inp.outputDirs.fold (·.insert ·) (inp.stage.map ({} : Std.HashSet _).insert |>.getD {})
  let mut createdIn : Std.HashMap String (Array String) := {}
  -- Each scratch object by the name the compile allocated it at, with its device and inode (the stage by its name)
  let mut createdAt : Std.HashSet (String × String × String) :=
    match inp.stage, inp.stageId with
    | some st, some (d, i) => ({} : Std.HashSet _).insert ((normalizePath st).getD st, d, i)
    | _, _ => {}
  let creates := reads.filter (fun r => r[6]! == "1") |>.qsort (fun a b => a[0]!.length < b[0]!.length)
  for r in creates do
    let some p := normalizePath r[0]! | continue
    if r[1]! == "mktemp" || inp.outputs.contains p || scratchDirs.contains (parentOf p) then
      scratchIds := scratchIds.insert (r[4]!, r[5]!)
      createdAt := createdAt.insert (p, r[4]!, r[5]!)
      if r[3]!.startsWith "dir:" then scratchDirs := scratchDirs.insert p
      let name := (FilePath.mk p).fileName.getD p
      createdIn := createdIn.insert (parentOf p) ((createdIn.getD (parentOf p) #[]).push name)
  -- The observations the key does not determine, in the record's order
  let mut unkeyed : Array (String × String) := #[]
  let mut changed? : Option String := none
  let mut restat : Array (String × String × String × Hash) := #[]
  let mut rehash : Array (String × String) := #[]
  let mut checks : Array ReadCheck := #[]
  -- The checks of files Lake hashes for no key (`ModuleReads.checks`)
  let mut unhashed : Array ReadCheck := #[]
  for r in reads do
    let (spelling, op, phases, state, dev, ino, created, read) :=
      (r[0]!, r[1]!, r[2]!, r[3]!, r[4]!, r[5]!, r[6]!, r[7]!)
    -- The process's environment and working directory (`lean_io_record_name`), which name no path: a variable is
    -- keyed where the key holds its value or the fixed environment left it unset; the working directory and the whole
    -- environment name the tree's own paths (the working directory, `LEAN_PATH`), so they never are, and neither is
    -- `LD_LIBRARY_PATH`, whose toolchain entry the compile's identity leaves out, whatever names it, nor a variable the
    -- compile's environment does not fix (`ReadInputs.unfixedEnv`), set or unset
    if op == "getenv" then
      unless spelling != "LD_LIBRARY_PATH" && !inp.unfixedEnv.contains spelling &&
          (state == "unset" || inp.keyedEnv.contains spelling) do
        unkeyed := unkeyed.push (spelling, op)
      continue
    if op == "cwd" || op == "environ" then
      unkeyed := unkeyed.push (spelling, op)
      continue
    let p? := normalizePath spelling
    let id := (dev, ino)
    -- A started program other than one of `keyedPrograms`: the record holds the program, not its arguments or what it
    -- read, so it leaves the compile with no key, whether it is of the toolchain, a file Lake handed, a scratch file or
    -- any other. A start that found no program started nothing, and is judged below as any lookup
    if op == "exec" && dev != "" && !(p?.any keyedStart) then
      unkeyed := unkeyed.push (spelling, op)
      continue
    let inScratchDir := (p?.map fun p => scratchDirs.contains (parentOf p) &&
      (!inp.outputDirs.contains (parentOf p) || inp.outputs.contains p)).getD false
    -- A removal, rename or hard link frees or moves its object, whose inode a later allocation of the compile can
    -- reuse: it is scratch only in a scratch directory, or where the compile allocated that object at that very name;
    -- else it leaves the compile with no key
    if op == "remove" || op == "rmdir" || op == "rename" || op == "link" then
      unless inScratchDir || (dev != "" && (p?.map fun p => createdAt.contains (p, dev, ino)).getD false) do
        unkeyed := unkeyed.push (spelling, op)
      continue
    -- Scratch. An allocation only where it is one of the scratch allocations itself (by name, device and inode): a
    -- freed object's inode can come back as one, so the device and inode alone do not tell
    if created == "1" && dev != "" && (p?.map fun p => createdAt.contains (p, dev, ino)).getD false then continue
    -- An observation of a scratch object by its device and inode: in a scratch directory, or at the name the compile
    -- allocated it at, since a freed object's inode can come back as a scratch object's
    if created != "1" && dev != "" && scratchIds.contains id &&
        (inScratchDir || (p?.map fun p => createdAt.contains (p, dev, ino)).getD false) then
      if op == "readdir" then
        let names := ((state.drop 5).toString.splitOn "/").filter (!·.isEmpty) |>.toArray
          |>.qsort (fun a b => compare a b == .lt)
        let made := (p?.bind (createdIn.get? ·)).getD #[] |>.qsort (fun a b => compare a b == .lt)
        if names == made then continue
      else
        continue
    if dev == "" && inScratchDir then continue
    -- A check names the file as the compile spelled it (`spelledPath`), so that the decision that makes it again reaches
    -- what the compile reached; the observation is matched by its lexical name and, locally, by its identity. On the build
    -- service it names the file here that the request handed under that name
    let cp? := if !inp.identity then p?.bind inp.files.get?
      else if spelling.startsWith "/" then some (spelledPath spelling) else none
    -- A place the loader's search for a library a load pulled in looked at, or the file the loader opened a new object
    -- at: keyed locally with a check of what it saw there, where the path names it; on the build service the paths are
    -- the service's, and only a handed name where the loader found a file is keyed, as its `dlopen` is: the input root
    -- holds the bytes of the action's input digests. A file Lake handed the compile (`ReadInputs.raw`, a dynlib or
    -- plugin it loaded) is in its key, or left out of its trace on purpose (`platformIndependent`), so its check is not
    -- one of those Lake's trace route makes (`ModuleReads.checks`)
    if op == "dlsearch" then
      if !inp.identity && dev != "" && read != "varied" && p?.any inp.raw.contains then continue
      -- A library Lake handed with its object (a `lib` line of `--reads-stamps`) that `lean` bound without its bytes: the
      -- place where the loader opened it, with the object's state and no `read` (`search_binder::opened`). The key holds
      -- its bytes by the setup (`loadedLibsTrace`), and its `dlopen` row is compared after the compile (`rehash`). The
      -- check names the place, so that a decision whose setup does not hand that path refuses it (`otherLoads`), and the
      -- bytes COMPILE.json gives the library there (`ReadInputs.libSha256?`), which a decision has already hashed for
      -- the identity: the identity holds the libraries' bytes in load order with no path, so without them two handed
      -- libraries that exchange their bytes and their order would be kept. A compile without COMPILE.json gets no store
      -- entry, and its check names the kind; a library COMPILE.json does not give leaves no key. Any other file row with
      -- no bytes gives no key (`searchCheck`)
      if inp.identity && read.isEmpty && dev != "" && stateKind state == "file" && p?.any inp.libs.contains then
        if let some p := p? then
          unless (← identityOf p) == id do changed? := changed? <|> some p
          match inp.libSha256?.map (·.get? p) with
          | none => checks := checks.push {path := cp?.getD p, op := "dlsearch", expect := "kind:file"}
          | some (some hex) => checks := checks.push {path := cp?.getD p, op := "dlsearch", expect := s!"sha256:{hex}"}
          | some none => unkeyed := unkeyed.push (spelling, op)
        continue
      match p?.bind fun p => if inp.identity then searchCheck (cp?.getD p) state dev read else none with
      | some c =>
        checks := checks.push c
        unless p?.any inp.raw.contains do unhashed := unhashed.push c
      | none => unkeyed := unkeyed.push (spelling, op)
      continue
    -- Keyed
    let keyed ← match p?, op with
      | some p, _ =>
        let cp := cp?.getD p
        if underRoot p then
          match ← toolchainVerdict inp.identity inp.image? listed dirs p cp op phases state dev ino created read with
          | some c? =>
            if let some c := c? then
              checks := checks.push c
              unhashed := unhashed.push c
            pure true
          | none => pure false
        else match op with
        -- A lookup is keyed where it found what the key holds: a handed file the key holds the bytes of, an import
        -- artifact for the import loader, or nothing where the key holds that the file was absent
        | "exists" =>
          if dev == "" then
            if inp.absent.contains p then
              checks := checks.push {path := cp, op, expect := "absent"}
              pure true
            else pure false
          else if inp.raw.contains p then
            checks := checks.push {path := cp, op, expect := s!"kind:{stateKind state}"}
            pure true
          -- As for an open: the key holds an import by its answers, not that its file is there, which only the loader may
          -- ask. An import that a build no longer has gives no question to compare, and its file can be here still, or
          -- be missing in another checkout
          else pure (inp.imports.contains p && !phases.contains 'c')
        | "open" | "mmap" | "digest" | "dlopen" | "exec" =>
          if dev == "" then
            if inp.absent.contains p then
              checks := checks.push {path := cp, op, expect := "absent"}
              pure true
            else pure false
          else if read == "varied" then
            -- Reads that handed back no prefix of one content (a write, rewind or truncate through the handle, or two
            -- handles that read different bytes): the key determines no bytes they saw
            pure false
          else if inp.raw.contains p then do
            -- The object it reached is the one at that name now, whose bytes are compared after the compile
            if inp.identity then
              unless (← identityOf p) == id do changed? := changed? <|> some p
              rehash := rehash.push (p, read)
            -- The build service's paths name no file here: a handed name without its file here has no check, so no key
            if op == "dlopen" && inp.libs.contains p then pure true
            else if !inp.identity && cp?.isNone then pure false
            else match ← bytesCheck cp op state dev ino read inp.identity with
            | some c =>
              checks := checks.push c
              pure true
            | none => pure false
          else if let some hashed := inp.imports.get? p then
            if phases.contains 'c' then pure false
            else do
              -- The object it reached is the one whose hash the key holds: its device and inode, and its state, since
              -- an inode can come back as a later file's
              if inp.identity then
                unless hashed == some (dev, ino, state) do
                  match hashed, inp.importHashes.get? p with
                  | some (d, i, st), some h =>
                    if d == dev && i == ino && onlyStatusDiffers st state then
                      unless restat.any (·.1 == p) do restat := restat.push (p, dev, ino, h)
                    else changed? := changed? <|> some p
                  | _, _ => changed? := changed? <|> some p
              pure true
          -- An object the loader mapped after startup with all its bytes (`Lean.ModuleUsage.loadedObjects`), such as
          -- a library a plugin pulled in: the check of those bytes, locally, where the path names the file it mapped
          else if op == "dlopen" && !read.isEmpty && inp.identity then
            match ← bytesCheck cp "loaded" state dev ino read with
            | some c =>
              checks := checks.push c
              unhashed := unhashed.push c
              pure true
            | none => pure false
          else pure false
        | "readdir" =>
          match inp.listings.get? p with
          | some (some names) =>
            if dev != "" && state.startsWith "list:" &&
                (((state.drop 5).toString.splitOn "/").filter (!·.isEmpty) |>.toArray) == names then
              checks := checks.push {path := cp, op, expect := s!"names:{"/".intercalate names.toList}"}
              pure true
            else pure false
          | some none =>
            if dev == "" then
              checks := checks.push {path := cp, op, expect := "absent"}
              pure true
            else pure false
          | none => pure false
        | _ => pure false
      | none, _ => pure false
    if keyed then continue
    unkeyed := unkeyed.push (spelling, op)
  -- A record of another toolchain: what it left out was observed under that toolchain, which the key does not hold
  if let some d := foreign? then unkeyed := unkeyed.push (d, "toolchain")
  -- A local record that left out the handed loads: Lake cannot check the objects they reached
  if handedLeftOut && inp.identity then unkeyed := unkeyed.push ("handed", "filtered")
  if let some k := setupRefusal? then unkeyed := unkeyed.push (k, "filtered")
  let reads : ModuleReads := match unkeyed[0]? with
    | some f => {known := false, first? := some f, staged := (unkeyed.mapM inp.inRoot?).getD #[]}
    | none => {checks := ReadCheck.canonical unhashed}
  let byFile := fun (a b : String × String) => compare a.1 b.1 == .lt || (a.1 == b.1 && compare a.2 b.2 == .lt)
  return {reads, changed?, rehash := rehash.qsort byFile, restat, checks := ReadCheck.canonical checks}

/-- The record that `lean --reads` wrote at `file`, parsed, if Lake can read it. -/
def readRecordJson? (file : FilePath) : BaseIO (Option Json) := do
  let .ok text ← (IO.FS.readFile file).toBaseIO | return none
  return (Json.parse text).toOption

/--
`LAKE_READS_CHECK`, for the check of the read record's writer (`Lean.ReadRecord.filterEntries`): a file that takes, for
each record whose observations the writer kept all (`LEAN_READ_RECORD_FULL=1`), one JSON line that compares Lake's
verdict on it (`full`) with its verdict on the record the writer writes from those observations: `same`, whether the
two verdicts are equal (`ReadVerdict`: the record, the changed file, the files to compare and the checks); `bad`, how
many of the observations the writer leaves out are not ones Lake keys by the toolchain the record names (a load by the
import loader alone, by an operation of `Lean.ReadRecord.toolchainKeyedOps` that allocated nothing, of a file the
toolchain's manifest lists, whose spelling, normalized, is under the record's `sysroot` or `libDir` and whose real path
is under that same directory's real path, `Lean.ReadRecord.underToolchain`) nor, on the build service, a header load of
an import artifact the request handed (`Lean.ReadRecord.keyedAsHanded`, which the writer applies there,
`lean --reads-handed`),
with the first of them; the record's entries and bytes, kept and left out, how many of those left out are handed loads
(`droppedHanded`), and the fields the written record lists in `filtered`. The writer's planted defect
(`plant`, `Lake.Usage.readPlants`) applies to the record compared, as it does to the record written.
-/
def checkRecordFilter (kind : String) (j : Json) (inp : ReadInputs) (full : ReadVerdict)
    (plant : Lean.ReadRecord.Plant) : IO Unit := do
  let some out ← IO.getEnv "LAKE_READS_CHECK" | return
  let .ok (reads : Array (Array String)) := j.getObjValAs? (Array (Array String)) "reads" | return
  let str (k : String) : String := (j.getObjValAs? String k).toOption.getD ""
  -- The import artifacts the request handed, whose header loads the writer leaves out on the build service
  -- (`lean --reads-handed`), and locally only under the planted defect (`Lean.ReadRecord.Plant.handedLocal`)
  let importNames : Std.HashSet String := inp.imports.fold (init := {}) fun s n _ => s.insert n
  let service := kind == "service"
  let handed? := if service || plant == .handedLocal then some importNames else none
  let (kept, filtered) ←
    Lean.ReadRecord.filterEntries (str "cwd") (str "sysroot") (str "libDir") reads plant handed?
  -- What the manifest lists, from its full parse: the oracle the writer's own lookup is checked against
  let listed ← Lean.ReadRecord.listedFiles (str "sysroot")
  let written := (j.setObjVal! "reads" (Lean.toJson kept)).setObjVal! "filtered" (Lean.toJson filtered)
  let v ← ModuleReads.classify written inp
  -- The observations left out, in order: the writer keeps the order of those it keeps
  let mut dropped : Array (Array String) := #[]
  let mut i := 0
  for e in reads do
    if h : i < kept.size then
      if kept[i] == e then
        i := i + 1
        continue
    dropped := dropped.push e
  -- Each of the record's directories with its own real path: an observation is in the toolchain only if its spelling
  -- and its real path are under the same one (`Lean.ReadRecord.underToolchain`)
  let roots ← Lean.ReadRecord.toolchainRoots (str "sysroot") (str "libDir")
  let real (p : String) : IO (Option String) := do
    return (← (IO.FS.realPath (FilePath.mk p)).toBaseIO).toOption.bind normalizePath
  let bad ← dropped.filterM fun e => do
    if service && Lean.ReadRecord.keyedAsHanded importNames e then return false
    let keyedOp := e[2]! == "h" && e[6]! != "1" && Lean.ReadRecord.toolchainKeyedOps.contains e[1]!
    let inToolchain := match normalizePath (FilePath.mk e[0]!), ← real e[0]! with
      | some p, some r => Lean.ReadRecord.underToolchain roots p r && listed.contains r
      | _, _ => false
    return !(keyedOp && inToolchain)
  let same := full.reads == v.reads && full.changed? == v.changed? && full.rehash == v.rehash &&
    full.checks == v.checks
  let line := Json.compress <| Json.mkObj [("kind", Lean.toJson kind), ("same", Lean.toJson same),
    ("bad", Lean.toJson bad.size), ("firstBad", Lean.toJson (bad[0]?.map fun e => (e[0]!, e[1]!))),
    ("entries", Lean.toJson reads.size), ("dropped", Lean.toJson dropped.size),
    ("droppedHanded", Lean.toJson (dropped.filter (Lean.ReadRecord.keyedAsHanded importNames ·)).size),
    ("filtered", Lean.toJson filtered),
    ("bytes", Lean.toJson j.compress.utf8ByteSize), ("bytesKept", Lean.toJson written.compress.utf8ByteSize)]
  let h ← IO.FS.Handle.mk out .append
  h.putStr (line ++ "\n")

/-- The verdict on the record of a local compile at `file` (`ModuleReads.classify`); a missing or unreadable file is an
unknown record. -/
public def ModuleReads.ofLeanRecord (file : FilePath) (inp : ReadInputs) (plant : Lean.ReadRecord.Plant := .none) :
    IO ReadVerdict := do
  let some j ← readRecordJson? file | return {reads := .unknown, changed? := none, rehash := #[]}
  let v ← ModuleReads.classify j inp
  checkRecordFilter "local" j inp v plant
  return v

/--
Whether `n` is a relative path already in normal form (`normalizePath`): not empty, not absolute, and with no empty,
`.` or `..` component, so that its normal form under a normalized directory `d` is `d ++ "/" ++ n`.
-/
def plainRelative (n : String) : Bool := Id.run do
  let b := n.toUTF8
  if b.size == 0 then return false
  -- `/`, and past the end
  let byte (i : Nat) : UInt8 := if i < b.size then b[i]! else 47
  let mut start := 0
  for i in [0:b.size + 1] do
    if byte i == 47 then
      let len := i - start
      if len == 0 || (len == 1 && byte start == 46) || (len == 2 && byte start == 46 && byte (start + 1) == 46) then
        return false
      start := i + 1
  return true

/--
The name of `p` (normalized) relative to the input root `root` (normalized), as `ModuleReads.ofServiceRecord` joins a
name in normal form to the root: `none` if `p` is not below it, or the root is not known.
-/
def relativeToRoot (root : Option String) (p : String) : Option String :=
  match root with
  | none => none
  | some r =>
    if r.isEmpty then some p
    else if r == "/" then if p.startsWith "/" then some (p.drop 1).toString else none
    else if p.startsWith (r ++ "/") then some (p.drop (r.length + 1)).toString else none

/--
The verdict on the record of a compile on the build service at `file` (`ModuleReads.classify`), whose names are
relative to the action's input root, the record's `cwd`: `handed`, the files Lake handed the action (the source, the
setup, the `needs` files), each with its file here, less those of `notRaw`; `imports`, the import artifacts it handed,
`outputs`, the action's declared outputs, `sysroot`, the toolchain directory the request names, `libs`, the handed plugins
and dynlibs, and `setupSha?`, the SHA-256 of the setup it holds.
A handed name is keyed by the action's input digests, without the identity a local compile checks; anything else the
compile observed, under the input root or not, leaves it with no key, as locally, and so does a read of a variable of
`unfixedEnv`. A missing or unreadable file, or one without a `cwd`, is an unknown record.

`classify` looks a handed name up only for an entry of the record, and a request hands every artifact of the closure:
only the names that an entry spells below the input root, and those not in normal form, are made into paths. With
`plain`, every name is in normal form (`ServiceHanded.plain`), and a test of its size rules most names out without
reading them. The check of the writer (`LAKE_READS_CHECK`) takes every name too, and fails if the two verdicts differ
or a name of a `plain` request is not in normal form.
-/
public def ModuleReads.ofServiceRecord (file : FilePath) (handed : Array (String × FilePath)) (imports outputs : Array String)
    (sysroot : String) (keyedEnv : Std.HashSet String) (image? : Option String) (notRaw : Array String := #[])
    (plain := false) (libs : Array String := #[]) (setupSha? : Option String := none)
    (unfixedEnv : Std.HashSet String := {}) (plant : Lean.ReadRecord.Plant := .none) :
    IO ReadVerdict := do
  let unknown : ReadVerdict := {reads := .unknown, changed? := none, rehash := #[]}
  let some j ← readRecordJson? file | return unknown
  let .ok (cwd : String) := j.getObjValAs? String "cwd" | return unknown
  let root := normalizePath (FilePath.mk cwd)
  -- Each name under the input root, normalized; a name in normal form (a request's names are) is appended to the root
  -- without being split
  let inRoot (names : Array String) : Array String :=
    names.filterMap fun (n : String) =>
      match root with
      | some r =>
        if !(plain || plainRelative n) then normalizePath (FilePath.mk cwd / FilePath.mk n)
        else some (if r.isEmpty then n else if r == "/" then "/" ++ n else r ++ "/" ++ n)
      | none => normalizePath (FilePath.mk cwd / FilePath.mk n)
  -- The check of the writer (`LAKE_READS_CHECK`) also checks each name's normal form against `normalizePath`'s
  let check := (← IO.getEnv "LAKE_READS_CHECK").isSome
  if check then
    for n in handed.map (·.1) ++ imports ++ outputs do
      if plain && !plainRelative n then
        throw <| IO.userError s!"read record check: the request's name {n} is not in normal form"
      let full := normalizePath (FilePath.mk cwd / FilePath.mk n)
      unless (inRoot #[n])[0]? == full do
        throw <| IO.userError s!"read record check: the name {n} under {cwd} is {inRoot #[n]}, not {full}"
  -- The names an entry of the record spells below the input root, and their sizes (`none`: every name)
  let named? : Option (Std.HashSet String × Std.HashSet Nat) := if root.isNone then none else
    let entries := (j.getObjValAs? (Array (Array String)) "reads").toOption.getD #[]
    some <| entries.foldl (init := ({}, {})) fun (s, sizes) e =>
      match (e[0]?.bind fun sp => normalizePath (FilePath.mk sp)).bind (relativeToRoot root) with
      | some n => (s.insert n, sizes.insert n.utf8ByteSize)
      | none => (s, sizes)
  let sysroot := FilePath.mk sysroot
  let outs := inRoot outputs
  let here ← IO.currentDir
  let inputs (named? : Option (Std.HashSet String × Std.HashSet Nat)) : ReadInputs :=
    let keep (n : String) : Bool := match named? with
      | some (s, sizes) => if plain then sizes.contains n.utf8ByteSize && s.contains n else !plainRelative n || s.contains n
      | none => true
    let take (names : Array String) : Array String := names.filter keep
    let notRaw : Std.HashSet String := (take notRaw).foldl (·.insert ·) {}
    let raw := handed.filter fun (n, _) => keep n && !notRaw.contains n
    { raw := (inRoot (raw.map (·.1))).foldl (·.insert ·) {}
      files := raw.foldl (init := {}) fun m (n, file) => (inRoot #[n]).foldl (·.insert · (handedName here file)) m
      libs := (inRoot (take libs)).foldl (·.insert ·) {}
      imports := (inRoot (take imports)).foldl (·.insert · none) {}
      outputs := outs.foldl (·.insert ·) {}
      outputDirs := outs.foldl (init := {}) fun s o => if some (parentOf o) == root then s else s.insert (parentOf o)
      ranFrom := #[sysroot, sysroot / "lib" / "lean"].filterMap normalizePath
      identity := false
      inputRoot? := root.filter (·.startsWith "/")
      image?
      keyedEnv, unfixedEnv, setupSha? }
  unless check do return ← ModuleReads.classify j (inputs named?)
  let inp := inputs none
  let v ← ModuleReads.classify j inp
  -- The check also compares the verdict on the names the entries spell with the one on every name
  let r ← ModuleReads.classify j (inputs named?)
  unless r.reads == v.reads && r.changed? == v.changed? && r.rehash == v.rehash && r.checks == v.checks do
    throw <| IO.userError s!"read record check: {file}: the verdict on the names its entries spell differs from the \
      verdict on every handed name"
  checkRecordFilter "service" j inp v plant
  return v

end Lake
