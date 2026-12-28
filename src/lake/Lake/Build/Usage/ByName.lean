/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Store
public import Lake.Build.Usage.Closure
import Init.While

/-!
# The toolchain entries of a by-name setup, for a decision

A build's setup with `toolchainByName` (`Lean.ModuleSetup.toolchainByName?`) lists the workspace's modules only: the
compile's `lean` loads every other module by its name from its own `lib/lean`. A decision and a self-check
(`Lake.Usage.decide`, `Lake.Usage.SelfCheck.run`) walk the closure from the setup's entries (`Closure.ofSetup`), so
they first get back the entries a long setup would have held (`CompileSpec.withToolchainEntries`): each toolchain
module the compile can load, with its parts and record relative to the toolchain's `lib/lean`, origin `toolchain`,
and its record's SHA-256 in `contribDigests` as the admitted manifest lists it. Only these two callers pay for it, a
decision only when the store holds a candidate for the compile's identity, and each module is read once per build
(the workspace records through the decision's `ContribSource`, the toolchain modules through `Memo.toolchainModule?`).
The build keeps the entries (`Memo.toolchainEntries`), so a decision walks only below the toolchain modules that no
decision before it reached.

Most compiles need no entries: the closure of one outside the module system takes the toolchain's modules from the
build's table (`CompileSpec.closure`, `ToolchainTable`), where each is once, with its imports.
-/

open Lean System

namespace Lake.Usage

/-- The entries of both; where both have a name, `first`'s. The smaller map goes into the larger one. -/
def mergeEntries {α : Type} (first second : NameMap α) : NameMap α :=
  if first.size ≤ second.size then first.foldl (init := second) fun m n a => m.insert n a
  else second.foldl (init := first) fun m n a => if m.contains n then m else m.insert n a

/--
The entries of the toolchain modules under `root` that `roots` name and of every module that their imports reach, each
taken once (`Memo.toolchainModule?`), without those that `skip` names and what only they reach. A name that the memo
gives no module for is left out, and the walk does not go on through it. Throws on a module whose record `exact?` does
not list.
-/
def Memo.walkToolchain (memo : Memo) (root : FilePath) (exact? : String → Option String) (roots : Array Name)
    (skip : Name → Bool) : IO ToolchainEntries := do
  let libDir := root / "lib" / "lean"
  let mut todo := roots
  let mut importArts : NameMap ImportArtifacts := {}
  let mut contribDigests : NameMap Sha256 := {}
  repeat
    let some n := todo.back? | break
    todo := todo.pop
    if importArts.contains n || skip n then continue
    -- not the toolchain's (`Memo.toolchainModule?` binds none under `libDir`): left out (`withToolchainEntries`)
    let some tm ← memo.toolchainModule? libDir exact? n | continue
    importArts := importArts.insert n {toArrays := tm.arts, contrib? := tm.contrib?, origin? := some .toolchain}
    if tm.contrib?.isSome then
      let some d := exact? s!"lib/lean/{(libRelPath n "qcontrib").toString}" >>= Sha256.ofHex?
        | throw <| IO.userError s!"the toolchain's manifest lists no record of {n}"
      contribDigests := contribDigests.insert n d
    todo := todo ++ tm.imports.map (·.module)
  return {importArts, contribDigests}

/--
`spec` with the toolchain entries of its by-name setup filled in, for a decision over the closure it loads; `spec`
itself when its setup is not by name. The walk starts from the compile's own imports that the setup does not list and
from the imports that the record of each listed (workspace) module names and the setup does not list (`contrib`, the
decision's `ContribSource`, which reads each record once per build). It takes each toolchain module once from the
build's memo (`Memo.toolchainModule?`, which reads the module's record's imports, or, for a module without a record, the
imports of an `.olean` whose SHA-256 the admitted manifest `exact?` lists), and walks on through its imports. The build
walks below each toolchain module once (`Memo.toolchainEntries`), so the entries that this adds are those of every
decision so far: they can be more than the compile loads, never fewer, and the closure walk takes only those it reaches.
A module that the setup lists keeps the setup's entry. Each has its parts and record relative to the toolchain's
`lib/lean` under `root`, origin `toolchain`, and its record's SHA-256 in `contribDigests` from `exact?`. A name the memo
gives no toolchain module for is left out, and the walk does not go on through it: such a module is not the toolchain's,
so the compile does not load it by name from `lib/lean`. It is most often a workspace module that a listed module takes
in only privately, which a `module` root does not load and so the setup does not list; it must not enter the closure as
a toolchain module. If the compile does load it, the closure walk refuses (`Closure.ofSetup`: "importArts names no …,
which the compile loads", rule `binding`), so leaving it out never keeps a compile the walk would not. Throws on a
workspace record `contrib` cannot read (`contrib` sets the decision's reason) and on a toolchain record the manifest does
not list; the caller refuses the decision then, with rule `binding` unless `contrib` set another.
-/
public def CompileSpec.withToolchainEntries (spec : CompileSpec) (memo : Memo) (root : FilePath)
    (exact? : String → Option String) (contrib : ContribSource) : IO CompileSpec := do
  unless spec.setup.toolchainByName do return spec
  let listed := spec.setup.importArts
  let known := ((← memo.toolchainEntries.get).find? root.toString).getD {}
  let unknown (imports : Array Import) : Array Name :=
    imports.filterMap fun i =>
      if known.importArts.contains i.module || listed.contains i.module then none else some i.module
  let mut roots := unknown spec.imports
  for (n, _) in listed do
    roots := roots ++ unknown (← contrib n).head.imports
  let filled (entries : ToolchainEntries) : CompileSpec := {spec with
    setup := {spec.setup with importArts := mergeEntries listed entries.importArts}
    contribDigests := mergeEntries spec.contribDigests entries.contribDigests}
  if roots.isEmpty then return filled known
  let union (old new : ToolchainEntries) : ToolchainEntries := {
    importArts := mergeEntries new.importArts old.importArts
    contribDigests := mergeEntries new.contribDigests old.contribDigests}
  match ← (memo.walkToolchain root exact? roots known.importArts.contains).toBaseIO with
  | .ok new =>
    memo.toolchainEntries.modify fun m => m.insert root.toString (union ((m.find? root.toString).getD {}) new)
    return filled (union known new)
  -- What it could not take can be below a module that the setup lists, which the compile takes from the setup: the walk
  -- for this setup alone decides, and the build keeps nothing of it
  | .error _ =>
    let skip := fun n => known.importArts.contains n || listed.contains n
    return filled (union known (← memo.walkToolchain root exact? roots skip))

/-- The build's table of toolchain modules (`Memo.toolchainTable`) with the module `m` of the toolchain at `root`, and
with every module that the loader goes on to from it. Each has the entry that a long setup would have, its record's
header as `Memo.toolchainModule?` read it, and the SHA-256 that the admitted manifest `exact?` lists for the record.
Fails for a module of which the build cannot tell all three, and if the build's table is another toolchain's. -/
def Memo.tableWith (memo : Memo) (root : FilePath) (exact? : String → Option String) (m : Name) : IO ToolchainTable :=
  memo.toolchainTableLock.atomically (m := IO) grow
where
  grow : IO ToolchainTable := do
    let table := (← memo.toolchainTable.get).getD {root := root}
    unless table.root == root do throw <| IO.userError s!"the build's table is of the toolchain {table.root}"
    let libDir := root / "lib" / "lean"
    let entry (n : Name) : IO (ImportArtifacts × LoadedContrib) := do
      let some tm ← memo.toolchainModule? libDir exact? n | throw <| IO.userError s!"the toolchain has no module {n}"
      let some contrib := tm.contrib? | throw <| IO.userError s!"the toolchain has no record of {n}"
      let some sha256 := exact? s!"lib/lean/{(libRelPath n "qcontrib").toString}" >>= Sha256.ofHex?
        | throw <| IO.userError s!"the toolchain's manifest lists no record of {n}"
      let path := libDir / contrib
      let some head := (← memo.heads.get).find? path.toString
        | throw <| IO.userError s!"the build has no header of {path}"
      return ({toArrays := tm.arts, contrib? := tm.contrib?, origin? := some .toolchain}, {head, sha256, path})
    let (table, _) ← table.add entry m
    memo.toolchainTable.set (some table)
    return table

/-- The closure of `spec`'s compile with the toolchain's modules from the build's table, or `none`, and then the walk
over its filled setup decides, with its own reason if it fails: for a `module` file, whose closure depends on how each
import line names a module; for a setup that lists the toolchain's modules, or a module with the name of one in the
table, which stands for it in the toolchain's own imports too; for whatever the table cannot take; and for the first
closures of a build, which has no table yet (`Memo.ownWalks`). -/
def CompileSpec.tableClosure? (spec : CompileSpec) (memo : Memo) (root : FilePath) (exact? : String → Option String)
    (contrib : ContribSource) : IO (Option Closure) := do
  if !spec.setup.toolchainByName || spec.isModule then return none
  if (← memo.toolchainTable.get).isNone then
    if (← memo.ownWalks.modifyGet fun n => (n, n - 1)) > 0 then return none
  let apart (t : ToolchainTable) : Bool := Id.run do
    for (n, _) in spec.setup.importArts do
      if t.places.contains n then return false
    return t.root == root
  let table := (← memo.toolchainTable.get).getD {root := root}
  unless apart table do return none
  let extend (m : Name) : IO ToolchainTable := do
    let table ← memo.tableWith root exact? m
    unless apart table do throw <| IO.userError s!"the setup lists a module with the name of a toolchain's below {m}"
    return table
  return (← (Closure.ofSetup spec.setup contrib spec.imports false (some {table, extend})).toBaseIO).toOption

/-- The closure of `spec`'s compile by the walk over its setup, a by-name one filled in first
(`CompileSpec.withToolchainEntries`), and that setup's spec. `contrib` gives a spec's `ContribSource`. -/
public def CompileSpec.filledClosure (spec : CompileSpec) (memo : Memo) (root : FilePath)
    (exact? : String → Option String) (contrib : CompileSpec → ContribSource) : IO (CompileSpec × Closure) := do
  let spec ← spec.withToolchainEntries memo root exact? (contrib spec)
  return (spec, ← Closure.ofSetup spec.setup (contrib spec) spec.imports spec.isModule)

/--
The closure of `spec`'s compile, for a decision or a self-check, and the spec that `checkClosure` checks it by. `root`
and `exact?` are the admitted toolchain's. Most often it comes from the build's table (`CompileSpec.tableClosure?`), and
is the same as the one that `CompileSpec.filledClosure` gives, which `LAKE_USAGE_DELTA_CHECK=1` compares
(`Closure.differs?`).
-/
public def CompileSpec.closure (spec : CompileSpec) (memo : Memo) (root : FilePath) (exact? : String → Option String)
    (contrib : CompileSpec → ContribSource) : IO (CompileSpec × Closure) := do
  if let some c ← spec.tableClosure? memo root exact? (contrib spec) then return (spec, c)
  spec.filledClosure memo root exact? contrib

end Lake.Usage
