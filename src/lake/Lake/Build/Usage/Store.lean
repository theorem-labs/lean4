/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Util.ModuleUsage.Contrib
public import Lake.Config.Cache
public import Lake.Config.Env
public import Lake.Config.LakeConfig
public import Lake.Build.Usage.Contracts
public import Lake.Build.Usage.Control
public import Lake.Build.Usage.Files
public import Lake.Build.Usage.NameTable
public import Lake.Build.Usage.Closure
public import Lean.Data.PersistentHashMap
public import Lean.Data.PersistentHashSet
public import Std.Sync.Mutex
public import Std.Data.HashSet
public import Lean.Util.ToolchainDigest
import Lake.Build.Trace
import Lake.Util.IO
import Lake.Util.Proc
import Lake.Util.Url
import Lean.Environment

/-!
# The store (C4)

Layout `usage/v1/`, the same in both backends: the local one under Lake's cache directory, and the shared one under
the usage endpoint of a `Lake.CacheService` (`SharedStore`, `CacheService.remoteUsageRootUrl`):

- `cas/<sha256>`: immutable blobs (outputs, records, entries). A reader checks the SHA-256 of what it read, so a blob
  that was cut or changed in place reads as unreadable, never as another blob.
- `idx/<identity>`: a JSON array of at most `indexSize` entry names, newest first, written after every blob it names.
  Two writers at once can lose a candidate, never add a wrong one.
- `ctl/cutoff`: the control (`Control`), read by every decision first, with the store's identity (`store`). A local
  store's is created on first use; a shared store without one, or one without an identity, keeps nothing.
- `manifests/<commit>/<builder>.json`: what one build of a commit made (`Manifest`), on the shared backend.

A `Store` reads through: an index from the local backend, then the shared one; a blob from the local `cas/`, else from
the shared `cas/` into the local one once its SHA-256 holds; the control from the shared backend when there is one.
It writes the local backend only: only `lake cache usage-record` and the auditor write the shared one, as identities
the shared backend lets write, so a write of any other identity fails there and never falls back.

A `Store` also holds what one build shares between its decisions (`Memo`), so that it is made once per build.
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/-- How many entries an identity's index keeps, newest first: what one lookup checks at most. -/
public def indexSize : Nat := 16


/-- One contributor of an item under a question: the module, the SHA-256 of the record that holds the item, the view
it was read through (`Contrib.items` at a view and an `isExported`, or `Contrib.initsItem?`, as the answerer names it),
the item's digest, and for a `const` or `resolve` item the kinds byte its record's row lists the name under in that
view (`kernelKind` 1, `extraKind` 2), which the ambiguous-declarer rule reads (`ambiguousIn`); 0 for
any other item. -/
public structure Contributor where
  module : Name
  contrib : String
  view : String
  digest : Digest
  kinds : UInt8 := 0

/-- Whether two modules among `cs`, the contributors of a constant's `exact` item, declare it with the kernel bit. One
module can contribute several times: once per record, view and way of importing it. -/
public def declaredByTwoModules (cs : Array Contributor) : Bool :=
  let isKernel (c : Contributor) := c.kinds &&& 1 != 0
  (cs.find? isKernel).any fun c => cs.any fun c' => isKernel c' && c'.module != c.module

/-- What the view `view?` of the record `contrib` of module `c.module` gives the index under the slot `key`: each of
`items` as a contributor, with the kinds byte of the name in that view for a `const` or `resolve` item. -/
public def contributorsOf (c : Contrib) (contrib key : String) (view? : Option View) (items : Array (Question × Digest))
:
    Array (Question × Contributor) :=
  let kinds : Std.HashMap Name UInt8 := match view? with
    | some v => c.consts.foldl (init := {}) fun s r => if r.view == v then s.insert r.name r.kinds else s
    | none => {}
  items.map fun (q, d) =>
    let k := if q.kind == .const || q.kind == .resolve then (q.names[0]? >>= kinds.get?).getD 0 else 0
    (q, {module := c.module, contrib, view := key, digest := d, kinds := k})

/-- A toolchain module as a setup names it (`Memo.toolchainModule?`), each path relative to the toolchain's
`lib/lean`. -/
public structure ToolchainModule where
  /-- `ImportArtifacts.toArrays`: the `.olean` parts, then the IR parts if it has any. -/
  arts : Array (Array FilePath)
  /-- Its contribution record, if the toolchain has one. -/
  contrib? : Option FilePath
  /-- Its direct imports, as its contribution record lists them, else as its `.olean`'s header does. -/
  imports : Array Import

/-- Toolchain modules that compiles of the build can load, with every module below them: the entry of each in a setup
that lists it, and its record's SHA-256 (`CompileSpec.withToolchainEntries`). -/
public structure ToolchainEntries where
  importArts : NameMap ImportArtifacts := {}
  contribDigests : NameMap Sha256 := {}

/--
A toolchain admitted for decisions (C3): its root, and the exact projection of the manifest that the one admission of
the build (or of `lake decide`) read once and checked (`Lean.Toolchain.admitPinned`, PC14 r11). Only `Admission.ofStart`
makes one (its constructor is private), so a decision (`Lake.Usage.decide`, which takes one) runs only after its
toolchain was admitted, and it checks a closure against the manifest the admission bound, never against another read
of it.
-/
public structure Admission where
  private mk ::
  /-- The admitted toolchain's root. -/
  root : FilePath
  /-- The exact SHA-256 (64 hex) the admitted manifest lists for a path under the root. -/
  exact? : String → Option String
  /-- Each contribution record the admitted manifest lists: its path under the root by its exact SHA-256. -/
  records : Thunk (Std.HashMap String String)

/--
The admission for decisions from `start`, the one admission that a build or a `lake decide` took
(`Lean.Toolchain.admitPinned`, PC14 r11): the `Admission` holds the pinned root and the manifest that admission read
once and checked against the SHA-256 its `.verified` file binds, and nothing reads the manifest again; else the first
file that differs, or the manifest when its bytes are not the verified ones. A `Pin` has no other maker than
`admitPinned`, so no `Admission` exists without an admission.
-/
public def Admission.ofStart (start : Except (FilePath × String) Lean.Toolchain.Pin) :
    Except (FilePath × String) Admission :=
  start.map fun pin => Admission.mk pin.root pin.manifest.exact? <| Thunk.mk fun _ =>
    pin.manifest.paths.foldl (init := {}) fun m p =>
      if p.endsWith ".qcontrib" then (pin.manifest.exact? p).elim m (m.insert · p) else m

/-- Whether the toolchain's manifest leaves out a file or directory named `name` under `lib` by rule: a record of the
toolchain's own build, which no install has (`LIB_EXCLUDED` of script/usage/compiler-digest.py). -/
def buildOnlyName (name : String) : Bool :=
  name == "temp" || #[".export", ".hash", ".trace", ".rsp", ".filelist", ".usage"].any (name.endsWith ·)

/-- A file under the directory `dir` of the toolchain at `root` that its manifest `m` does not list, or `none`. In `dir`
itself only the names that `take` accepts count; under its directories, all. A directory that is not there has none, so
a toolchain without `lake` is not refused for that. -/
partial def unlistedUnder? (root : FilePath) (m : Lean.Toolchain.Manifest) (dir : String)
    (take : String → Bool := fun _ => true) : IO (Option String) := do
  let entries ← try (root / dir).readDir catch
    | .noFileOrDirectory .. => return none
    | e => throw e
  for entry in entries do
    let name := entry.fileName
    if buildOnlyName name || !take name then continue
    let rel := s!"{dir}/{name}"
    if (m.exact? rel).isSome then continue
    unless (← entry.path.metadata).type == .dir do return some rel
    if let some found ← unlistedUnder? root m rel then return some found
  return none

/--
A file of the toolchain's Lake that its manifest `m` does not list, or `none`: the programs `lake` and
`lake-launch`, the libraries `libLake*` in `lib`, where the loader looks for them first, and in `lib/lean`, and the
files of Lake's modules. `compilerDigest` leaves these files out, so it is no evidence that the manifest lists them all,
as it is for the compiler's own.
-/
public def unlistedLakeFile? (root : FilePath) (m : Lean.Toolchain.Manifest) : IO (Option String) := do
  let library (name : String) :=
    name == "Lake" || name.startsWith "Lake." || name.startsWith "LakeMain." || name.startsWith "libLake"
  let program (name : String) := #["lake", "lake-launch"].contains (name.dropSuffix ".exe").copy
  if let some found ← unlistedUnder? root m "bin" program then return some found
  if let some found ← unlistedUnder? root m "lib" (·.startsWith "libLake") then return some found
  unlistedUnder? root m "lib/lean" library

/--
Why a toolchain is not admitted when its manifest leaves a file of Lake out (`admitToolchain`). It is its own reason
because `lean --verify-toolchain` cannot find this fault: that command checks the files the manifest lists, and this
file is on no line, so it passes. What a user is told says so (`Lake.unadmittedNote`).
-/
public def unlistedWhy : String := "the toolchain's manifest does not list it"

/--
Admits the toolchain at `root` for a build, a `lake decide` or a `lake cache usage-record`: `Lean.Toolchain.admitPinned`
checks each file that the manifest lists, and then the manifest must list each file of Lake (`unlistedLakeFile?`). A
Lake file that no line of the manifest binds could change with nothing to tell, so such an installation is refused, as
one with a changed file is. The error names the file, with why.
-/
public def admitToolchain (root fallback : FilePath) : BaseIO (Except (FilePath × String) Lean.Toolchain.Pin) := do
  match ← (Lean.Toolchain.admitPinned root fallback outputProc).toBaseIO with
  | .error e => return .error (root, toString e)
  | .ok (.error e) => return .error e
  | .ok (.ok pin) =>
    match ← (unlistedLakeFile? root pin.manifest).toBaseIO with
    | .ok none => return .ok pin
    | .ok (some rel) => return .error (root / rel, unlistedWhy)
    | .error e => return .error (root, s!"its Lake files could not be listed: {e}")

/-- What one check of a toolchain closure module covered (`checkClosure`): the module, the admitted root, its record's
path, the record its `importArts` entry names and the parts it names. -/
public structure BoundRecord where
  module : Name
  root : FilePath
  record : FilePath
  contrib? : Option FilePath
  parts : Array (String × FilePath)
  deriving BEq

/-- What the comparison of the self-checks of one build did (`SelfCheck.compareForms`), which only a test asks for. -/
public structure ComparedChecks where
  /-- The self-checks that it compared, and those whose closure has a `Closure.telling?`. -/
  checks : Nat := 0
  tabled : Nat := 0
  /-- The modules, over all of them, that `checkClosure` and `Memo.unvouched?` left out. -/
  untold : Nat := 0
  unsearched : Nat := 0
  /-- The self-checks whose compile searched no extension that a module of the table may not answer. -/
  short : Nat := 0
  /-- The modules of loaded libraries that `checkNatives` did not look at again. -/
  natives : Nat := 0
  /-- The first difference. The build fails for it at its end (`Lake.settleBuild`). -/
  fault? : Option String := none

public def ComparedChecks.text (c : ComparedChecks) : String :=
  s!"usage: compared {c.checks} self-checks with those that look at every module: {c.untold} modules left out of the \
    closure's check ({c.tabled} self-checks), {c.unsearched} of the search for unvouched items ({c.short} self-checks), \
    {c.natives} of the loaded libraries' check; \
    {if c.fault?.isSome then "a difference" else if c.checks == 0 || c.tabled == 0 then "UNKNOWN: nothing to compare" else "no difference"}"

/-- One difference between two records of one module, in one effective view (`Memo.viewDiff`): the item keys the two
records give different items under, an item on one side only included, each with the item's digest in the old record
and in the new one (`Digest.absent` for none). -/
public structure RecordDiff where
  keys : Std.HashMap Question (Digest × Digest) := {}
  deriving Inhabited

/-- The name of the instance extension, whose `index` rows (`Contrib.index`) are the paths of a module's instances in
the instance tree: the hash of the class that the root key names (`0` where it names no constant), then the key codes. -/
public def instanceExtName : Name := `Lean.Meta.instanceExtension

/-- The paths of a record's instances in the instance tree (the `index` rows of `instanceExtName`), by view and by
their first word, the hash of the class. What the order rule of the instance tree compares of two holders that changed
places (`Lake.Usage.DeltaPlan.crossed?`). A record that an older compiler wrote holds none. -/
public structure InstPaths where
  byView : Array (View × Std.HashMap UInt64 (Std.HashSet (Array UInt64))) := #[]
  deriving Inhabited

/-- The instance paths of record `c`. -/
public def InstPaths.of (c : Contrib) : InstPaths := Id.run do
  let mut out : Array (View × Std.HashMap UInt64 (Std.HashSet (Array UInt64))) := #[]
  for (v, x, ws, _) in c.index do
    unless x == instanceExtName do continue
    let some cls := ws[0]? | continue
    let i := (out.findIdx? (·.1 == v)).getD out.size
    if i == out.size then out := out.push (v, {})
    out := out.modify i fun (v, m) => (v, m.insert cls ((m.getD cls {}).insert ws))
  return {byView := out}

/-- What the order rule of the instance tree compares of a holder of the instances of the classes whose names hash to
`cls`, in view `v`: their paths. None where the view holds no path of `cls`, and none where it holds a path whose root
key names no constant (first word `0`: the key `*` of a `no_index` type): the tree gives such an instance to every
lookup, whatever its class, so its order against the instances at the root `*` of any other module reaches the
reader, also of a module that holds no instance of `cls` under its own key and so is no holder of the question. -/
public def InstPaths.reached? (p : InstPaths) (v : View) (cls : UInt64) : Option (Std.HashSet (Array UInt64)) := do
  let (_, m) ← p.byView.find? (·.1 == v)
  guard !(m.contains 0)
  m[cls]?

/-- Whether a view of the record holds an instance whose root key names no constant (first word `0`). The tree gives
such an instance to every lookup, so where its module changes places, or joins, leaves or changes, the order of the
instances that a lookup finds may change for any class, also where the holders of the class's question stand as they
stood or changed places at no common path (`Lake.Usage.DeltaPlan.rootMoved`). -/
public def InstPaths.rooted (p : InstPaths) : Bool :=
  p.byView.any (·.2.contains 0)

/-- `InstPaths.rooted` of record `c`, without the paths. -/
public def InstPaths.rootedIn (c : Contrib) : Bool :=
  c.index.any fun (_, x, ws, _) => x == instanceExtName && ws[0]? == some 0

/-- What a comparison takes of the two records of one module (`Lake.Usage.Memo.moduleChange`): the keys that differ in
each of its views, in the order of its views, whether its initializers differ, and whether either record holds an
instance at the root `*` (`InstPaths.rootedIn`). -/
public structure ModuleChange where
  diffs : Array (View × RecordDiff) := #[]
  initsChanged : Bool := false
  rooted : Bool := false
  deriving Inhabited

/-- Two changes are the same where each view's keys and items stand in the same order: what a comparison that folds
them gets from them. -/
public instance : BEq ModuleChange where
  beq a b := a.initsChanged == b.initsChanged && a.rooted == b.rooted && a.diffs.size == b.diffs.size &&
    (a.diffs.zip b.diffs).all fun ((v, d), (w, e)) => v == w && d.keys.toList == e.keys.toList

/-- All that a `ModuleChange` depends on: the SHA-256 of the old and the new record (`noRecordSha` where the module was
not there or is not there now), the module's name, its views and whether its import is exported, which choose the rows,
the views of its initializers, and the plant. -/
public structure ChangeKey where
  old : String
  new : String
  name : Name
  views : Array View
  isExported : Bool
  loadedView : View
  irView : View
  plant : String
  deriving BEq, Hashable

/-- All that the initializers of a record in a closure depend on: the record's SHA-256 and the views that its module is
loaded and interpreted from. -/
public structure InitsKey where
  sha : String
  loadedView : View
  irView : View
  deriving BEq, Hashable

/-- What the comparisons of a build that run now hold of records of modules that left a closure, joined it or moved in it
(`Memo.enterComparison`). -/
public structure ComparisonRoom where
  /-- The bytes of these records, all together. -/
  used : Nat := 0
  /-- The comparisons that wait for room, each with its bytes, in the order in which they asked. -/
  waiting : Array (Nat × IO.Promise Unit) := #[]

/--
What one build shares between its decisions. Every module job of the build reads and updates these maps, so each is a
persistent map: an update copies only the path to its entry. (A value a reference shares between threads is never
updated in place, so an array-backed map copied all its buckets on every update: a toolchain closure of 668 records
took about a minute to index.)
-/
public structure Memo where
  /-- The files read: the parts and records of the modules that decisions hash, and those that read checks name, of a
  decision's candidates and of every module's own read record (`Lake.ModuleReads.trace?`). -/
  files : FileMemo
  /-- The header of each closure module's record: a workspace module's by the hex of its SHA-256, which was compared
  with the bytes, and a toolchain module's by its path, whose bytes are the admitted manifest's (`Memo.loadToolchain`). -/
  heads : IO.Ref (PersistentHashMap String ContribHead)
  /-- Each whole record that the build keeps, by the hex of its SHA-256, compared with the bytes (`Memo.whole`). -/
  contribs : IO.Ref (PersistentHashMap String Contrib)
  /-- From each question's item key (`Question.itemKey`) to every contributor of an item under it, over the records
  indexed so far (`indexed`). -/
  index : IO.Ref (PersistentHashMap Question (Array Contributor))
  /-- The record views already in `index`, as `<sha256>:<view>`. -/
  indexed : IO.Ref (PersistentHashSet String)
  /-- The names that the indexed record views of two or more modules declare with the kernel bit
  (`declaredByTwoModules`): the only names `importConflicts` compares. -/
  duplicated : IO.Ref (PersistentHashSet Name)
  /-- The names that the closure modules of the build's comparisons declare, from the headers of their records
  (`Memo.conflict?`); empty until a comparison finds that something changed. -/
  names : IO.Ref NameTable
  /-- Held while records are added to `names`. -/
  namesLock : Std.Mutex Unit
  /-- The toolchain manifest's exact projection (path under the root to 64 hex), with the root it was read under. -/
  toolchain : IO.Ref (Option (String × (String → Option String)))
  /-- Each toolchain module a setup named (`Memo.toolchainModule?`), by its library directory and name. -/
  toolchainModules : IO.Ref (PersistentHashMap (String × Name) (Option ToolchainModule))
  /-- The entries of the toolchain modules that the decisions so far needed (`CompileSpec.withToolchainEntries`), by the
  toolchain's root. A module is in it only with every module that its imports reach and the toolchain has. -/
  toolchainEntries : IO.Ref (PersistentHashMap String ToolchainEntries)
  /-- The toolchain's modules as the closures of the build's by-name compiles hold them (`CompileSpec.closure`), with
  what the admitted manifest and each module's record said when it was put in. Nothing reads them again in the build: a
  toolchain that changes meanwhile is found by the next checkpoint, which commits nothing (`checkClosure`). -/
  toolchainTable : IO.Ref (Option ToolchainTable)
  /-- How many closures the build still makes by their own walks before it makes `toolchainTable`. The table costs a
  build about 80 ms and saves it 7 ms or more for each closure, so a build of few closures goes without. -/
  ownWalks : IO.Ref Nat
  /-- Held while modules are added to `toolchainTable`, so that a place stands for one module. -/
  toolchainTableLock : Std.Mutex Unit
  /-- For each place in `toolchainTable`, whether a decision of the build found the module there to be the admitted
  toolchain's (`checkClosure`), as `bound` says for a module that a setup lists. -/
  toolchainChecked : IO.Ref (Array Bool)
  /-- Held while a record view is added to the index (`Memo.indexItems`): the check that it is not indexed yet and its
  insertion are one step, so two jobs never both add one view, and no job answers from a view another job is adding. -/
  indexLock : Std.Mutex Unit
  /-- Held while a record that the memo does not hold under its stamp is read and hashed and its header decoded
  (`Memo.loadContrib`), or a whole record is decoded (`Memo.whole`): one job reads it, and the jobs that need it
  meanwhile wait and then find it, where each job that started before it was held read and decoded it again (every job
  of a build's first wave, for each record of `Lean`'s closure). -/
  contribLock : Std.Mutex Unit
  /-- What the comparisons that run now hold together (`Memo.enterComparison`). -/
  comparing : Std.Mutex ComparisonRoom
  /-- Each run of toolchain modules that an entry's list named (`ClosureList`), by its blob's SHA-256. -/
  runs : IO.Ref (PersistentHashMap String (Array (Sha256 × UInt16)))
  /-- The SHA-256 (hex) of each record this build put into the store, or found there. -/
  stored : IO.Ref (PersistentHashSet String)
  /-- The difference between two records of one module, once per immutable pair and effective view
  (`Memo.viewDiff`), shared by every reader of that module in the build. -/
  diffs : IO.Ref (PersistentHashMap String RecordDiff)
  /-- The keys under which a record gives an item, once per record and effective view (`Memo.keySet`); only for the
  modules that moved in a reader's closure, and those they passed. -/
  keySets : IO.Ref (PersistentHashMap String (Std.HashSet Question))
  /-- The keys under which a record holds an item that no digest vouches for, once per record and effective view
  (`Memo.unvouchedKeys`). -/
  unvouchedSets : IO.Ref (PersistentHashMap String (Array Question))
  /-- The instance paths of a record, once per record (`Memo.instPathsOf`); only for the modules that moved in a
  reader's closure, and those they passed. -/
  instPaths : IO.Ref (PersistentHashMap String InstPaths)
  /-- Each toolchain closure module that a decision of the build found to be the admitted toolchain's (`checkClosure`),
  by its record's SHA-256: where its files resolve to and what the manifest lists. A decision whose setup names other
  files for the module checks it again. -/
  bound : IO.Ref (PersistentHashMap String BoundRecord)
  /-- The control as the build first read it (`Store.control`), behind a lock so that every job of the build reads one
  generation, read when the first decision or trace check needs it, not at the build's start. -/
  control : Std.Mutex (Option (Except String Control))
  /-- The entries a lookup found in the shared index and not in the local one, by the hex of their names. -/
  sharedOnly : IO.Ref (PersistentHashSet String)
  /-- How many keeps were of such entries (`Store.noteKept`): the `N` of `Kept <N> from the shared store`. -/
  keptShared : IO.Ref Nat
  /-- How many reads of the shared backend (index reads and blob fetches) the build made, how many failed, and the first
  failure's reason (`Store.noteSharedRead`). -/
  sharedReads : IO.Ref (Nat × Nat × Option String)
  /-- How many decisions of modules the build made with this store (`Lake.Module.decideModule`). -/
  decisions : IO.Ref Nat
  /-- The module of each record that a self-check of the build read for a loaded library and that can refuse no compile
  (`checkNatives`), by the hex of the record's SHA-256. -/
  cleanNatives : IO.Ref (PersistentHashMap String Name)
  /-- What the comparison of the build's self-checks found (`SelfCheck.compareForms`). -/
  compared : IO.Ref ComparedChecks
  /-- What the comparisons take of each module's two records, once per build (`Memo.moduleChange`). -/
  changes : OnceTable ChangeKey ModuleChange
  /-- The initializers of each record in the views of a closure module, once per build (`Memo.initsOf`). -/
  inits : OnceTable InitsKey (Array (Name × Name × Digest × Digest × Bool))
  /-- Whether each value that a `OnceTable` of the build gives is computed again and compared (`LAKE_USAGE_ONCE_CHECK=1`,
  `OnceTable.get`'s `check`). -/
  onceCheck : Bool := false
  /-- The canonical JSON of each closure fragment of a compile binding that a decision of the build made
  (`bindFragment`), by all that the fragment holds (`BindKey`), so each is made once (`Memo.compileBinding`). -/
  bindTexts : OnceTable BindKey String

public def Memo.new : BaseIO Memo := do
  return {
    files := ← FileMemo.new, heads := ← IO.mkRef {}, contribs := ← IO.mkRef {}
    index := ← IO.mkRef {}, indexed := ← IO.mkRef {}
    duplicated := ← IO.mkRef {}, names := ← IO.mkRef {}, namesLock := ← Std.Mutex.new (), toolchain := ← IO.mkRef none
    toolchainModules := ← IO.mkRef {}, toolchainEntries := ← IO.mkRef {}
    toolchainTable := ← IO.mkRef none, ownWalks := ← IO.mkRef 12, toolchainTableLock := ← Std.Mutex.new ()
    toolchainChecked := ← IO.mkRef #[]
    indexLock := ← Std.Mutex.new (), contribLock := ← Std.Mutex.new ()
    comparing := ← Std.Mutex.new {}
    runs := ← IO.mkRef {}, stored := ← IO.mkRef {}
    diffs := ← IO.mkRef {}, keySets := ← IO.mkRef {}, unvouchedSets := ← IO.mkRef {}, instPaths := ← IO.mkRef {}
    bound := ← IO.mkRef {}
    control := ← Std.Mutex.new none
    sharedOnly := ← IO.mkRef {}, keptShared := ← IO.mkRef 0, sharedReads := ← IO.mkRef (0, 0, none)
    decisions := ← IO.mkRef 0, cleanNatives := ← IO.mkRef {}, compared := ← IO.mkRef {}
    onceCheck := (← IO.getEnv "LAKE_USAGE_ONCE_CHECK") == some "1", bindTexts := ← OnceTable.new
    changes := ← OnceTable.new, inits := ← OnceTable.new }

/-- Records `what`, a value of a `OnceTable` of the build that differs from the value computed again, as the build's
first difference (`ComparedChecks.fault?`), for which the build fails at its end (`Lake.settleBuild`). -/
public def Memo.onceFault (m : Memo) (what : String) : BaseIO Unit :=
  m.compared.modify fun c => {c with fault? := c.fault?.orElse fun _ => some what}

/--
`compileBindingOf c identity`, with the canonical JSON of each closure fragment made once per build (`Memo.bindTexts`):
the fragment of a module holds its name, where its files are, the names of the parts it was handed and its contribution
digest, and its key holds each of them (`BindKey`), so a module compiled again in the build, or another module of the same
name, has another digest and another fragment. With `Memo.onceCheck`, the binding is made again whole
(`compileBindingOf`), and a difference fails the build.
-/
public def Memo.compileBinding (m : Memo) (c : CompileSpec) (identity : Sha256) : IO (Option Sha256) := do
  unless bindable c.module do return none
  let texts ← c.setup.importArts.foldlM (init := #[]) fun acc n a => do
    let contrib? := c.contribDigests.find? n
    let text ← m.bindTexts.get (bindKey n a contrib?) (pure (canonicalJson (bindFragment n a contrib?)))
      (check := m.onceCheck) (fault := m.onceFault) (what := s!"the compile binding's fragment of {n}")
    return acc.push text
  let b := some (bindingOfTexts c identity texts)
  if m.onceCheck then
    unless b == compileBindingOf c identity do
      m.onceFault s!"usage: the compile binding of {c.module} from fragments made once differs from the whole one"
  return b

/-- The path of `mod`'s file with extension `ext` relative to a toolchain's `lib/lean`, `/`-separated. -/
public def libRelPath (mod : Name) (ext : String) : FilePath :=
  "/".intercalate (mod.components.map (·.toString (escape := false))) ++ "." ++ ext

/-- The first `n` bytes of the file at `path`, or all of them if it is shorter. -/
public def readFileHead (path : FilePath) (n : USize := 65536) : IO ByteArray := do
  (← IO.FS.Handle.mk path .read).read n

/-- A record's first bytes that hold its header: a head of the file (`readFileHead`), or the whole file when `decode`
cannot read the header from that head and the file is longer. -/
public def decodeFileHead {α : Type} (path : FilePath) (decode : ByteArray → Except String α) :
    IO (Except String α) := do
  let head ← readFileHead path
  match decode head with
  | .ok a => return .ok a
  | .error e => if head.size < 65536 then return .error e else return decode (← IO.FS.readBinFile path)

/--
The toolchain module `mod` under the toolchain library directory `libDir`, read once per build
(`ToolchainModule`): the `.olean` parts and IR parts it has there, which the loader would find through the search path
(`Lean.readModuleDataPartsOfFile` reads the server and private parts beside a `module` file's `.olean`,
`Lean.readIRPartsOfMod` the `.ir` beside an `.ir.sig`), and its imports. They come from its contribution record, else,
for a toolchain built without records, from its `.olean`'s header, read only if that file has the exact SHA-256 the
toolchain's manifest lists for its path (`exact?`, by path under the toolchain's root), so that the closure a setup
names comes from no file the manifest does not bind. `none` when it has no `.olean`, its record cannot be read, or its
`.olean` is not the manifest's.
-/
public def Memo.toolchainModule? (m : Memo) (libDir : FilePath) (exact? : String → Option String) (mod : Name) :
    IO (Option ToolchainModule) := do
  let key := (libDir.toString, mod)
  if let some r := (← m.toolchainModules.get).find? key then return r
  let has (ext : String) : IO Bool := (libDir / libRelPath mod ext).pathExists
  let r ← id do
    unless ← has "olean" do return none
    let some (imports, contrib?) ← importsOf | return none
    let mut data := #[libRelPath mod "olean"]
    if (← has "olean.server") && (← has "olean.private") then
      data := data ++ #[libRelPath mod "olean.server", libRelPath mod "olean.private"]
    let mut ir := #[]
    if ← has "ir.sig" then
      ir := #[libRelPath mod "ir.sig"] ++ (if ← has "ir" then #[libRelPath mod "ir"] else #[])
    return some {arts := if ir.isEmpty then #[data] else #[data, ir], contrib?, imports}
  m.toolchainModules.modify (·.insert key r)
  return r
where
  /-- `mod`'s imports and record, from its record, else from its manifest-bound `.olean`'s header. -/
  importsOf : IO (Option (Array Import × Option FilePath)) := do
    let contrib := libRelPath mod "qcontrib"
    if ← (libDir / contrib).pathExists then
      -- a record of another module still names the closure; the decision refuses it, naming `mod` (`checkClosure`)
      let .ok (.ok head) ← (decodeFileHead (libDir / contrib) Contrib.decodeHead?).toBaseIO | return none
      -- a decision takes the header from here (`Memo.loadToolchain`)
      m.heads.modify (·.insert (libDir / contrib).toString head)
      return some (head.imports, some contrib)
    let olean := libRelPath mod "olean"
    let some expected := exact? s!"lib/lean/{olean}" | return none
    let .ok sha ← (Lake.sha256File (libDir / olean)).toBaseIO | return none
    if sha.hex != expected then return none
    -- the region stays mapped for the rest of the process: the imports live in it
    let .ok (data, _) ← (readModuleData (libDir / olean)).toBaseIO | return none
    return some (data.imports, none)

/-- The SHA-256 of the file at `path`, hashed once per build while the file is the same (`FileMemo.sha256File`). -/
public def Memo.sha256File (m : Memo) (path : FilePath) : IO Sha256 :=
  m.files.sha256File path

/-! ## The shared backend -/

/--
A shared backend (C4, D11): the usage store (`usage/v1`) under a `Lake.CacheService`'s usage endpoint
(`CacheService.remoteUsageRootUrl`). Its requests carry the token of `LAKE_CACHE_TOKEN_CMD` when the service sends it
(`CacheService.sendsCacheToken`).
-/
public structure SharedStore where
  service : CacheService

/-- The URL of the store's root, `…/usage/v1`. -/
public def SharedStore.root (s : SharedStore) : String := s.service.remoteUsageRootUrl

/-- Whether a `--store` argument names a shared store (an HTTP(S) URL) rather than a local directory. -/
public def isStoreUrl (arg : String) : Bool :=
  arg.startsWith "https://" || arg.startsWith "http://"

/--
The shared store whose root is `url`, ending with `/usage/v1` (`storeLayout`) as a local store's directory does; with
`cacheToken`, its requests carry the token of `LAKE_CACHE_TOKEN_CMD` (or of the usage-store defaults' script), to that
URL's host only.
-/
public def SharedStore.ofUrl (url : String) (cacheToken := true) : Except String SharedStore := do
  let url := if url.endsWith "/" then (url.dropEnd 1).copy else url
  let suffix := "/" ++ storeLayout
  unless url.endsWith suffix do
    throw s!"{url}: a shared store's URL is its root, which ends with `{suffix}`"
  let endpoint := (url.dropEnd suffix.length).copy
  if (urlOrigin? endpoint).isNone then
    throw s!"{url}: a shared store's URL is an HTTP or HTTPS URL"
  let service := (CacheService.downloadArtsService endpoint).withUsageEndpoint endpoint
  return {service := if cacheToken then service.withCacheToken else service}

/--
The shared store of a build or a command: `url?` (`--store URL`) when given; else none under `offline`
(`--offline`); else the usage store of the `s3` service that `LAKE_REMOTE_CACHE` names with the token of
`LAKE_CACHE_TOKEN_CMD` (`Env.cacheTokenService?`), under its `usageEndpoint`; else none. A service without a
`usageEndpoint` holds no usage store, whatever its artifact endpoint: identities that may write the artifacts, such as a
pull request's, may not write the entries builds keep. An error if that service is not configured or is not an `s3`
service.
-/
public def sharedStore? (env : Lake.Env) (cfg : LoadedLakeConfig) (url? : Option String := none) (offline := false) :
    Except String (Option SharedStore) := do
  if let some url := url? then return some (← SharedStore.ofUrl url)
  if offline then return none
  let some name := env.cacheTokenService? | return none
  let some service := cfg.cacheServices.find? (.mkSimple name)
    | throw s!"the shared store: remote cache service `{name}` (`LAKE_REMOTE_CACHE`) is not configured"
  if service.isReservoir then
    throw s!"the shared store: remote cache service `{name}` (`LAKE_REMOTE_CACHE`) must have kind `s3`"
  if service.usageEndpoint?.isNone then return none
  return some {service}

/-- The messages of `log` at warning level or above, or `default` if it has none: why a transfer failed. -/
def failureOf (log : Log) (default : String) : String :=
  let msgs := log.entries.filter (·.level ≥ .warning) |>.map (·.message)
  if msgs.isEmpty then default else "; ".intercalate msgs.toList

/-- Runs `act`: its result, or why it failed. -/
public def tryLog (act : LogIO α) : BaseIO (Except String α) := do
  match ← act.run? {} with
  | (some a, _) => return .ok a
  | (none, log) => return .error (failureOf log "the request failed")

/--
GETs `url` into `dest` through a temporary file next to it, which `check` vets before it is renamed onto `dest`, so
`dest` never holds bytes that `check` refused. `true` on HTTP 200, `false` on 404; any other answer, or a transfer
that still fails after `curl`'s retries of a transient failure (`TransferLimits`), is an error. The body goes to the
file as it arrives, never to memory.
-/
public def SharedStore.getFile (s : SharedStore) (url : String) (dest : FilePath) (check : FilePath → LogIO Unit) :
    LogIO Bool := do
  createParentDirs dest
  let tmp ← uniqueTmpPath dest
  try
    let (code, out, _) ← withCacheTokenRequest url (s.service.sendsCacheToken url) (follow := false)
      fun _ args => do
        let args := args ++ #["-s", "-S", "-o", tmp.toString, "-w", "%{http_code}"] ++
          ({} : TransferLimits).args (some remoteCacheMaxFileSize)
        let out ← rawProc (quiet := true) {cmd := ← Internal.getCurl, args := args.push url}
        return (out.stdout.trimAscii.toNat?.getD 0, out)
    unless out.exitCode == 0 do
      error s!"{url}: the read did not finish (curl exit code {out.exitCode}): {out.stderr.trimAscii.copy}"
    if code == 404 then return false
    unless code == 200 do error s!"{url}: HTTP {code}"
    check tmp
    IO.FS.rename tmp dest
    return true
  finally
    discard <| (removeFileIfExists tmp).toBaseIO

/--
Fetches blob `h` from the shared `cas/` into `dest` (the local `cas/` file), only once its bytes have SHA-256 `h`, and
returns them: `none` if the shared store has no such blob.
-/
def SharedStore.fetchBlob (s : SharedStore) (h : Sha256) (dest : FilePath) : IO (Except String (Option ByteArray)) := do
  let check (file : FilePath) : LogIO Unit := do
    unless (← Lake.sha256File file) == h do error s!"blob {h} does not have that SHA-256"
  match ← tryLog (s.getFile (s.service.remoteUsageBlobUrl h) dest check) with
  | .ok true => return .ok (some (← IO.FS.readBinFile dest))
  | .ok false => return .ok none
  | .error e => return .error e

/-- The object at `path` under the store's root (`manifests/<commit>/<builder>.json`), or `none` if there is none. -/
public def SharedStore.getObject? (s : SharedStore) (path : String) : IO (Except String (Option ByteArray)) := do
  IO.FS.withTempFile fun _ tmp => do
    match ← tryLog (s.getFile (s.service.remoteUsageUrl path) tmp fun _ => pure ()) with
    | .ok true => return .ok (some (← IO.FS.readBinFile tmp))
    | .ok false => return .ok none
    | .error e => return .error e

/-- A small object (`idx/…`, `ctl/cutoff`) with its generation (`x-goog-generation`): `none` if there is none. -/
def SharedStore.getSmall? (s : SharedStore) (url : String) : LogIO (Option (String × String)) := do
  let r ← s.service.getRemoteObject url
  if r.code == 404 then return none
  unless r.code == 200 do error s!"{url}: HTTP {r.code}"
  let some generation := r.header? "x-goog-generation" | error s!"{url}: the answer names no generation"
  return some (r.body, generation)

/-- The shared index of `identity`, newest first, with the generation it was read at (`"0"`: there is no index). -/
public def SharedStore.readIndex (s : SharedStore) (identity : Sha256) :
    BaseIO (Except String (Array EntryName × String)) := tryLog do
  let url := s.service.remoteUsageIndexUrl identity
  let some (body, generation) ← s.getSmall? url | return (#[], "0")
  match Json.parse body >>= fromJson? (α := Array Sha256) with
  | .ok names => return (names, generation)
  | .error e => error s!"{url}: {e}"

/-- The shared control (`ctl/cutoff`) with the generation it was read at (`"0"`: there is none, so it is `{}`). -/
public def SharedStore.readControl (s : SharedStore) : BaseIO (Except String (Control × String)) := tryLog do
  let url := s.service.remoteUsageControlUrl
  let some (body, generation) ← s.getSmall? url | return ({}, "0")
  match Json.parse body >>= Control.fromJson? with
  | .ok c => return (c, generation)
  | .error e => error s!"{url}: {e}"

/--
Writes the shared control `c` only over the generation `generation` (`x-goog-if-generation-match`, `"0"`: there is
none yet): `false` if another writer changed it since (HTTP 412). Any other refusal (403: an identity that may not
write it) is an error.
-/
public def SharedStore.setControl (s : SharedStore) (c : Control) (generation : String) :
    BaseIO (Except String Bool) := tryLog do
  let url := s.service.remoteUsageControlUrl
  let r ← s.service.putRemoteObjectIf url (canonicalJson c.toJson) generation
  if r.code == 200 || r.code == 201 then return true
  if r.code == 412 then return false
  error s!"{url}: the write got HTTP {r.code}"

/--
Creates each object `url` from the file `path` of `uploads` that the shared store lacks (`x-goog-if-generation-match:
0`); one already there is left as it is. An error, naming the answers, unless each upload succeeded or found its
object: an identity that may not write gets HTTP 403 here.
-/
def SharedStore.putFiles (s : SharedStore) (uploads : Array (FilePath × String)) (noun : String) :
    IO (Except String Unit) := do
  let urls := uploads.foldl (init := (#[] : Array String)) fun us (_, url) => if us.contains url then us else us.push url
  let ups := urls.filterMap fun url => (uploads.find? (·.2 == url)).map fun (path, _) =>
    ({path, url, hash := pureHash url} : RemoteUpload)
  let (r?, log) ← (s.service.putRemoteObjects ups "application/octet-stream" noun).captureLog
  match r? with
  | some r =>
    if r.uploaded.size == ups.size then return .ok ()
    return .error s!"{ups.size - r.uploaded.size} of {ups.size} writes to {s.root} failed: \
      {failureOf log "no answer"}"
  | none => return .error (failureOf log s!"the writes to {s.root} failed")

/--
Creates the object `path` under the store's root with `bytes` (`manifests/<commit>/<builder>.json`) unless one is
there, and reads it back: `true` if it holds `bytes`, `false` if an object with other bytes was there first (another
run's manifest of the same build), which is left as it is.
-/
public def SharedStore.putObject (s : SharedStore) (path : String) (bytes : ByteArray) : IO (Except String Bool) := do
  let url := s.service.remoteUsageUrl path
  IO.FS.withTempFile fun h tmp => do
    h.write bytes
    h.flush
    if let .error e ← s.putFiles #[(tmp, url)] path then return .error e
    match ← s.getObject? path with
    | .ok (some got) => return .ok (sha256Bytes got == sha256Bytes bytes)
    | .ok none => return .error s!"{url} is not there after its write"
    | .error e => return .error e

/-- How many times a write of an index is tried when other writers change the index meanwhile (HTTP 412). -/
def indexWriteTries : Nat := 8

/--
Puts `name` first in the shared index of `identity`, keeping the `indexSize` newest: the index is read, and written
only over the generation it was read at; when another writer changed it meanwhile (HTTP 412), it is read again and
the write tried again, at most `indexWriteTries` times. A write lost to every try leaves `name`'s entry in the store
unindexed, a lost candidate: never an index that names what was not written.
-/
def SharedStore.addToIndex (s : SharedStore) (identity : Sha256) (name : EntryName) : IO (Except String Unit) := do
  let url := s.service.remoteUsageIndexUrl identity
  for i in [0:indexWriteTries] do
    let (old, generation) ← match ← s.readIndex identity with
      | .ok r => pure r
      | .error e => return .error e
    if old[0]? == some name then return .ok ()
    let names := #[name] ++ old.filter (· != name) |>.extract 0 indexSize
    match ← tryLog (s.service.putRemoteObjectIf url (canonicalJson (toJson names)) generation) with
    | .error e => return .error e
    | .ok r =>
      if r.code == 200 || r.code == 201 then return .ok ()
      unless r.code == 412 do return .error s!"{url}: the write got HTTP {r.code}"
      -- another writer changed the index: wait a little, longer each time, before reading it again
      let jitter := (← IO.getRandomBytes 1).foldl (fun _ b => b.toNat) 0
      IO.sleep (100 * (i + 1) + jitter).toUInt32
  return .error s!"{url}: other writers changed the index {indexWriteTries} times while this write tried; \
    entry {name} is in the store but not in the index"

/-- The blobs an entry names (`Entry.retained`, the one list of them, which the retention reads too), without those that
its closure's list names (`listBlobs?`). -/
public def Entry.blobNames (e : Entry) : Array Sha256 := e.retained.named.map (·.2)

/-- The source of a rewrite of the object at `url` onto itself: its path after the origin, `<bucket>/<name>`. -/
def objectSource (url : String) : String :=
  match urlOrigin? url with
  | some origin => (url.drop (origin.length + 1)).toString
  | none => url

/--
Rewrites each blob of `names` that a collection marked as referenced by nothing (`marked`, the names below
`gc/unreferenced/`) onto itself (`rewriteRemoteObject`), which raises its metageneration and keeps its generation, so
that a collection keeps it: one that lists it after the rewrite finds another metageneration than its mark holds and
starts the mark's time again, and one that listed it before finds its deletion's precondition, the generation and
metageneration it listed, failing. This is what a writer does to each blob it reuses before it writes the index or
manifest that names it (`Lake.Usage.collect`). A blob a collection deleted already is an error naming it.
-/
public def SharedStore.refresh (s : SharedStore) (names : Array Sha256) (marked : Std.HashSet String) :
    IO (Except String Unit) := do
  for h in names do
    unless marked.contains h.hex do continue
    let url := s.service.remoteUsageBlobUrl h
    match ← tryLog (s.service.rewriteRemoteObject url (objectSource url)) with
    | .ok r =>
      unless r.code == 200 do return .error s!"{url}: its refresh got HTTP {r.code}"
    | .error e => return .error e
  return .ok ()

/--
Records `entry` in the shared store (C4): first each blob of `blobs` (each SHA-256 with a file of those bytes) that the
shared `cas/` lacks, which must be the ones that the entry names and those that its closure's list names, then the entry, then its name first in `idx/<identity>`
(`addToIndex`); before the index, each of them and the entry that a collection marked (`marked`) is refreshed
(`refresh`). Each step starts only once the one before succeeded, so the index never names an entry whose blobs are
not all there. An identity the shared store does not let write gets an error (HTTP 403); nothing falls back. Returns
the entry's name.
-/
public def SharedStore.record (s : SharedStore) (entry : Entry) (blobs : Array (Sha256 × FilePath))
    (marked : Std.HashSet String := {}) : IO (Except String EntryName) := do
  for h in entry.blobNames do
    unless blobs.any (·.1 == h) do return .error s!"no file holds blob {h} of the entry"
  let uploads := blobs.map fun (h, file) => (file, s.service.remoteUsageBlobUrl h)
  if let .error e ← s.putFiles uploads "usage blob" then return .error e
  let name := entry.name
  IO.FS.withTempFile fun h tmp => do
    h.write entry.bytes
    h.flush
    if let .error e ← s.putFiles #[(tmp, s.service.remoteUsageBlobUrl name)] "usage entry" then return .error e
    if let .error e ← s.refresh ((blobs.map (·.1)).push name) marked then return .error e
    if let .error e ← s.addToIndex entry.identity name then return .error e
    return .ok name

/-! ## The store -/

/--
A store: its local root (`…/usage/v1`), the workspace root that its entries' file checks name files under (`ws:`
paths, `Lake.ReadCheck`), the build's memo, and its shared backend, if any. `sharedError?` says why the shared backend
that the configuration names could not be set up: every decision then compiles, with that reason. `createsControl`:
the store is a workspace's own local store, whose `ctl/cutoff` Lake creates on first use (`Store.readControl`); a
store a command is handed (`--store DIR`, a Buck action's) gets none that way, so without one it keeps nothing.
-/
public structure Store where
  root : FilePath
  workspace : FilePath
  memo : Memo
  /-- The build service's image, if the build compiles there (`Lake.ReadRoots.image?`). -/
  image? : Option String := none
  shared? : Option SharedStore := none
  sharedError? : Option String := none
  createsControl : Bool := false
  /-- The real path of the build's toolchain directory (`Lake.ReadRoots.toolchainReal?`), for the entries the build writes. -/
  toolchainReal? : Option FilePath := none

public def Store.ofDir (root workspace : FilePath) (shared? : Option SharedStore := none)
    (sharedError? : Option String := none) (createsControl := false) : BaseIO Store :=
  return {root, workspace, memo := ← Memo.new, shared?, sharedError?, createsControl}

/-- The directory of the local backend in the cache root `cache` (`Lake.usageStoreCache`). -/
public def Store.localRoot (cache : Cache) : FilePath := cache.dir / "usage" / "v1"

/-- The local backend in the cache root `cache` (`Lake.usageStoreCache`: the one every toolchain shares), for the
workspace at `workspace`, read through to `shared?`: the workspace's own store, whose control Lake creates on first
use. -/
public def Store.local (cache : Cache) (workspace : FilePath) (shared? : Option SharedStore := none)
    (sharedError? : Option String := none) : BaseIO Store :=
  Store.ofDir (Store.localRoot cache) workspace shared? sharedError? (createsControl := true)

/--
What a command (`lake decide`, `lake cache usage-*`) selects its store with (`StoreSelection.withStore`): Lake's
environment; Lake's configuration (`cfg?`) and the local store of the workspace in the current directory
(`localRoot?`), which a command given `--store` does not read, since a Buck action runs in a project root whose
configuration is not its own (but `cfg?` is Lake's own configuration when the token is the usage-store defaults', for
`urlSendsToken`); `--offline`; and the directory the command names with `-d` (`workspace`, by default the current one),
which holds the files of the entries' `ws:` checks, as `lake build` has it.
-/
public structure StoreSelection where
  env : Lake.Env
  cfg? : Option LoadedLakeConfig
  localRoot? : Option FilePath
  offline : Bool
  workspace : FilePath

/--
Whether a store that `--store URL` names gets the token: always when a caller chose the token command
(`LAKE_CACHE_TOKEN_CMD`), and when the token is the usage-store defaults' script (`Env.cacheTokenDefault`), which no
caller chose, only when `url` has the origin of the default service's `usageEndpoint`, so that the defaults' token
never goes to another host.
-/
public def StoreSelection.urlSendsToken (sel : StoreSelection) (url : String) : Bool :=
  if !sel.env.cacheTokenDefault then true
  else
    let endpoint? := sel.cfg? >>= (·.cacheServices.find? (.mkSimple Lake.defaultRemoteCache)) >>= (·.usageEndpoint?)
    match endpoint? >>= urlOrigin?, urlOrigin? url with
    | some ours, some theirs => ours == theirs
    | _, _ => false

/--
Runs `f` with the store a command's `--store` names (`arg?`), for the workspace `sel.workspace`: a local store's
`usage/v1` directory alone; or a shared store's URL (`isStoreUrl`, `SharedStore.ofUrl`), read through the local store
`localRoot?`, else the one in Lake's cache (`Env.lakeCache?`), else one in a temporary directory that is gone when `f`
returns. Without `--store`: that local store, read through to the shared store `sharedStore?` selects from `cfg?`. An
error if the selection fails, or if no store is left but a temporary one with no shared store behind it. The store has
the image a compile would run on with the build service on (`Env.serviceImage?`), as `lake build` has it.
-/
public def StoreSelection.withStore (sel : StoreSelection) (arg? : Option String) (f : Store → IO α) : IO α := do
  let f (store : Store) : IO α := f {store with image? := sel.env.serviceImage?}
  let workspace := sel.workspace
  if let some dir := arg?.filter (!isStoreUrl ·) then
    return ← f (← Store.ofDir dir workspace)
  let shared? ← match arg?, sel.cfg? with
    | some url, _ => some <$> IO.ofExcept (SharedStore.ofUrl url (cacheToken := sel.urlSendsToken url))
    | none, some cfg => IO.ofExcept (sharedStore? sel.env cfg none sel.offline)
    | none, none => pure none
  if let some root := sel.localRoot? <|> sel.env.lakeCache?.map (·.dir / "usage" / "v1") then
    return ← f (← Store.ofDir root workspace shared? (createsControl := true))
  if shared?.isSome then
    return ← IO.FS.withTempDir fun dir => do f (← Store.ofDir (dir / "usage" / "v1") workspace shared?)
  throw <| IO.userError
    "no store: no workspace here, no Lake cache (`LAKE_CACHE_DIR`), no `LAKE_REMOTE_CACHE` and no `--store`"

public def Store.casPath (s : Store) (h : Sha256) : FilePath := s.root / "cas" / h.hex
/-- The mark of blob `h` that a collection of the local backend makes while nothing references it (`Lake.Usage.Mark`). -/
public def Store.markPath (s : Store) (h : Sha256) : FilePath := s.root / "gc" / "unreferenced" / h.hex
public def Store.idxPath (s : Store) (identity : Sha256) : FilePath := s.root / "idx" / identity.hex
public def Store.ctlPath (s : Store) : FilePath := s.root / "ctl" / "cutoff"

/-- Counts a read of the shared backend whose outcome is `r` (`Memo.sharedReads`). -/
def Store.noteSharedRead (s : Store) (r : Except String α) : BaseIO Unit :=
  s.memo.sharedReads.modify fun (n, failed, first?) => match r with
    | .ok _ => (n + 1, failed, first?)
    | .error e => (n + 1, failed + 1, first? <|> some e)

/--
Writes `bytes` to a private temporary file before renaming it over `path`, named by the process and 8 random bytes so
that no other writer, thread or process, picks it. Flush before the rename so a buffered write failure cannot publish an
incomplete blob or index.
-/
public def writeBinAtomic (path : FilePath) (bytes : ByteArray) : IO Unit := do
  createParentDirs path
  let salt := (← IO.getRandomBytes 8).foldl (init := []) fun s b => s ++ (Nat.toDigits 16 (b.toNat + 256)).drop 1
  let tmp : FilePath := s!"{path}.tmp.{← IO.Process.getPID}.{String.ofList salt}"
  try
    writeBinFileFlushed tmp bytes
    IO.FS.rename tmp path
  finally
    discard <| (removeFileIfExists tmp).toBaseIO

/--
The bytes of blob `h`, or why they cannot be read: missing, unreadable, or not of SHA-256 `h`. A blob missing from
the local `cas/` is fetched from the shared one into it (`SharedStore.fetchBlob`), which checks its SHA-256 first.
-/
public def Store.readBlob (s : Store) (h : Sha256) : IO (Except String ByteArray) := do
  let path := s.casPath h
  match ← (IO.FS.readBinFile path).toBaseIO with
  | .error (.noFileOrDirectory ..) =>
    let some sh := s.shared? | return .error s!"blob {h} is missing"
    let fetched ← sh.fetchBlob h path
    s.noteSharedRead fetched
    match fetched with
    | .ok (some bytes) => return .ok bytes
    | .ok none => return .error s!"blob {h} is missing, here and in the shared store"
    | .error e => return .error s!"blob {h}: the shared store: {e}"
  | .error e => return .error s!"blob {h}: {e}"
  | .ok bytes =>
    if sha256Bytes bytes == h then return .ok bytes
    else return .error s!"blob {h} does not have that SHA-256"

/--
Puts `bytes` into `cas/` and returns their SHA-256. A blob of that SHA-256 already there is written again, a new file
under its name: that refreshes it, so a collection that listed the old file and finds it gone or changed keeps it
(`Lake.Usage.collect`).
-/
public def Store.putBytes (s : Store) (bytes : ByteArray) : IO Sha256 := do
  let h := sha256Bytes bytes
  writeBinAtomic (s.casPath h) bytes
  return h

/-- Puts a copy of the file at `path` into `cas/`; returns its SHA-256. -/
public def Store.putFile (s : Store) (path : FilePath) : IO Sha256 := do
  s.putBytes (← IO.FS.readBinFile path)

/--
Writes blob `h` again, a new file under its name (`putBytes`), if a collection of this store marked it (`markPath`): a
collection that listed the old file then finds it changed, so it starts the mark's time again or keeps the blob
(`Lake.Usage.collect`), as `SharedStore.refresh` does on the shared store. A blob that is not marked is left as it is; a
marked blob that is gone is an error naming it.
-/
public def Store.refreshMarked (s : Store) (h : Sha256) : IO (Except String Unit) := do
  unless (← (s.markPath h).pathExists) do return .ok ()
  match ← (IO.FS.readBinFile (s.casPath h)).toBaseIO with
  | .error (.noFileOrDirectory ..) => return .error s!"blob {h} is marked and missing: a collection deleted it"
  | .error e => return .error s!"blob {h}: {e}"
  | .ok bytes =>
    unless sha256Bytes bytes == h do return .error s!"blob {h} does not have that SHA-256"
    discard <| s.putBytes bytes
    return .ok ()

/-- Writes blob `h` to `dest` (through a temporary file), after checking its SHA-256. -/
public def Store.restore (s : Store) (h : Sha256) (dest : FilePath) : IO Unit := do
  match ← s.readBlob h with
  | .ok bytes => writeBinAtomic dest bytes
  | .error e => throw <| IO.userError e

/-- The names of the entries the local index of `identity` holds, newest first; none if it has no index. -/
def Store.localLookup (s : Store) (identity : Sha256) : IO (Except String (Array EntryName)) := do
  match ← (IO.FS.readFile (s.idxPath identity)).toBaseIO with
  | .error (.noFileOrDirectory ..) => return .ok #[]
  | .error e => return .error s!"index of {identity}: {e}"
  | .ok text =>
    match Json.parse text >>= fromJson? (α := Array Sha256) with
    | .ok names => return .ok (names.extract 0 indexSize)
    | .error e => return .error s!"index of {identity}: {e}"

/--
The names of the entries of `identity`, newest first, at most `indexSize`: the local index's, then those of the
shared index that the local one does not hold. A shared index that cannot be read adds none: an error when the local
one gave none either, so that the decision compiles with the shared store's reason (`store-unreadable`).
-/
public def Store.lookup (s : Store) (identity : Sha256) : IO (Except String (Array EntryName)) := do
  let localRes ← s.localLookup identity
  let some sh := s.shared? | return localRes
  let shared ← sh.readIndex identity
  s.noteSharedRead shared
  let localNames := match localRes with | .ok names => names | .error _ => #[]
  match shared with
  | .ok (names, _) =>
    let only := names.filter (!localNames.contains ·)
    s.memo.sharedOnly.modify fun set => only.foldl (fun set n => set.insert n.hex) set
    match localRes with
    | .ok _ => return .ok ((localNames ++ only).extract 0 indexSize)
    | .error e => if only.isEmpty then return .error e else return .ok (only.extract 0 indexSize)
  | .error e =>
    if localNames.isEmpty then
      return .error (match localRes with
        | .ok _ => s!"index of {identity}: the shared store: {e}"
        | .error le => s!"{le}; the shared store: {e}")
    return .ok localNames

/-- The store that held the entry `name`: the shared one if a lookup of this build found it in the shared index only. -/
public def Store.holds (s : Store) (name : EntryName) : BaseIO EntryStore := do
  return if (← s.memo.sharedOnly.get).contains name.hex then .shared else .here

/-- Counts a keep of entry `name` toward `Kept <N> from the shared store` (`Memo.keptShared`) when the shared store held
it (`Store.holds`). -/
public def Store.noteKept (s : Store) (name : EntryName) : BaseIO Unit := do
  if (← s.holds name) == .shared then
    s.memo.keptShared.modify (· + 1)

/-- Why an entry cannot be read: its blob is missing or damaged, it does not parse, or it is of another version. -/
public inductive EntryError where
  | unreadable (why : String)
  | version (v : Nat)

/-- The entry named `name`, read and checked. -/
public def Store.readEntry (s : Store) (name : EntryName) : IO (Except EntryError Entry) := do
  match ← s.readBlob name with
  | .error e => return .error (.unreadable e)
  | .ok bytes =>
    let some text := String.fromUTF8? bytes | return .error (.unreadable s!"entry {name} is not UTF-8")
    let some j := (Json.parse text).toOption | return .error (.unreadable s!"entry {name} is not JSON")
    if let .ok v := j.getObjValAs? Nat "v" then
      unless v == entryVersion do return .error (.version v)
    match Entry.fromJson? j with
    | .ok e => return .ok e
    | .error e => return .error (.unreadable s!"entry {name}: {e}")

/--
Records an entry whose blobs (outputs and records) are in the local `cas/` already: puts the entry, then puts its name
first in its identity's local index, keeping the `indexSize` newest. Returns the entry's name.
-/
public def Store.write (s : Store) (entry : Entry) : IO EntryName := do
  let name ← s.putBytes entry.bytes
  let old ← match ← s.localLookup entry.identity with
    | .ok names => pure names
    | .error _ => pure #[]
  let names := #[name] ++ old.filter (· != name) |>.extract 0 indexSize
  writeBinAtomic (s.idxPath entry.identity) (canonicalJson (toJson names)).toUTF8
  return name

/--
Creates the local `ctl/cutoff` with `c` only if there is none, as the shared backend creates with
`x-goog-if-generation-match: 0`: `false`, writing nothing, when one is there. The bytes go to a file of their own first,
which is then linked to `ctl/cutoff` (`link` fails if the name exists, as `O_CREAT|O_EXCL` does), so a reader never
sees a half-written control; where the file system cannot link, the file is created with `O_CREAT|O_EXCL`. The only
way a store identity is made (C4): every later write keeps the one it reads (`Lake.Usage.updateControl`).
-/
public def Store.createLocalControl (s : Store) (c : Control) : IO Bool := do
  createParentDirs s.ctlPath
  let bytes := (canonicalJson c.toJson).toUTF8
  let salt := (← IO.getRandomBytes 8).foldl (init := "") fun acc b => acc ++ toString b.toNat ++ "-"
  let tmp : FilePath := s!"{s.ctlPath}.new.{← IO.Process.getPID}.{salt}"
  try
    IO.FS.writeBinFile tmp bytes
    match ← (IO.FS.hardLink tmp s.ctlPath).toBaseIO with
    | .ok () => return true
    | .error (.alreadyExists ..) => return false
    | .error _ =>
      match ← (IO.FS.Handle.mk s.ctlPath .writeNew).toBaseIO with
      | .ok h =>
        h.write bytes
        h.flush
        return true
      | .error (.alreadyExists ..) => return false
      | .error e => throw e
  finally
    discard <| (removeFileIfExists tmp).toBaseIO

/--
The control as the store reads it now: the shared backend's when the store has one, else the local file. A
workspace's own local store with none (`createsControl`) gets one on this first use, enabled at generation 0 with a
fresh identity (`createLocalControl`); a writer that created one first wins, and its identity is the one read. Any
other store with none reads as `{}`, which names no store identity, so it keeps nothing.
-/
def Store.readControl (s : Store) : IO (Except String Control) := do
  if let some e := s.sharedError? then return .error e
  if let some sh := s.shared? then
    return (← sh.readControl).map (·.1) |>.mapError (s!"ctl/cutoff: the shared store: {·}")
  let read : IO (Option String) := do
    match ← (IO.FS.readFile s.ctlPath).toBaseIO with
    | .error (.noFileOrDirectory ..) => return none
    | .error e => throw e
    | .ok text => return some text
  let text? ← match ← (do
      if let some text ← read then return some text
      unless s.createsControl do return some (canonicalJson ({} : Control).toJson)
      let c : Control := {store := some (← freshStoreId)}
      if ← s.createLocalControl c then return some (canonicalJson c.toJson)
      read).toBaseIO with
    | .ok t => pure t
    | .error e => return .error s!"ctl/cutoff: {e}"
  let some text := text? | return .error "ctl/cutoff: it was created and is gone"
  return Json.parse text >>= Control.fromJson?

/--
The control, or why it cannot be read (`readControl`): read once per store, when a decision or a check of a kept
module's trace first asks for it (`Memo.control`), so that the whole build has one generation, and a build that asks
nothing reads nothing.
-/
public def Store.control (s : Store) : IO (Except String Control) :=
  s.memo.control.atomically do
    if let some c ← get then return c
    let c ← s.readControl
    set (some c)
    return c

/-- The object at `path` under the store's root (`manifests/<commit>/<builder>.json`): the shared backend's when the
store has one, else the local file's; `none` if there is none. -/
public def Store.readObject? (s : Store) (path : String) : IO (Except String (Option ByteArray)) := do
  if let some sh := s.shared? then return ← sh.getObject? path
  match ← (IO.FS.readBinFile (s.root / path)).toBaseIO with
  | .ok bytes => return .ok (some bytes)
  | .error (.noFileOrDirectory ..) => return .ok none
  | .error e => return .error s!"{s.root / path}: {e}"

/--
The line a build whose store has a shared backend prints at its end, once a decision read that backend: `Kept <N> from
the shared store`, N the keeps of entries that only the shared index named (`noteKept`), with what it could not read
there: `UNKNOWN` when it read nothing of the shared backend, so that a 0 from a store it never read is not taken for a 0
from one it read. `none` when no decision read it. A build with no shared backend that made a decision gives
`Kept 0 from the shared store (no shared store)` when `noStore` (a `-v` build), so that a check of a host without the
store reads an explicit zero; else `none`.
-/
public def Store.sharedSummary? (s : Store) (noStore : Bool) : BaseIO (Option String) := do
  if s.shared?.isNone && s.sharedError?.isNone then
    if noStore && (← s.memo.decisions.get) > 0 then return some "Kept 0 from the shared store (no shared store)"
    return none
  let line := s!"Kept {← s.memo.keptShared.get} from the shared store"
  if let some (.error e) ← s.memo.control.atomically get then return some s!"{line} (UNKNOWN: {e})"
  if s.shared?.isNone then return none
  let (reads, failed, first?) ← s.memo.sharedReads.get
  if reads == 0 then return none
  let why := first?.getD ""
  if failed == reads then return some s!"{line} (UNKNOWN: each of its {reads} reads failed: {why})"
  if failed > 0 then return some s!"{line} ({failed} of its {reads} reads failed: {why})"
  return some line

end Lake.Usage
