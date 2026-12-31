/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Util.ModuleUsage.Contrib
public import Lean.Util.Path
public import Lake.Build.Usage.Contracts
public import Std.Data.HashSet

/-!
# A compile's closure, from its modules' contribution records

The modules a compile loads, in the order it loads them, each with its effective import (`Lean.EffectiveImport`, which
chooses the views a question reads it through, C1 R6), computed from the closure's `.qcontrib` records (each holds its
direct imports with their flags, and `isModule`) and the parts `importArts` names: no `.olean` is read, and no second
import graph is kept (D17).

The walk is `Lean.importModulesCore`'s, flag for flag: which modules a compile loads at all, and which of their imports
it follows, depend on the module system's import levels, and a module joins the order at its first discovery, which a
later import that raises a module's level can make (it walks the module's imports again). Every module the walk visits
must have an `importArts` entry with its origin (`ModuleSetup.importArtsComplete`): the toolchain's modules are named
like the workspace's, and a module is a toolchain module because its entry says so, never because it has no entry.
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/-- The header of a closure module's contribution record, with the SHA-256 of the record's bytes and the file it was read
from. A decision needs the whole record only of a module that changed (`Memo.whole`). -/
public structure LoadedContrib where
  head : ContribHead
  sha256 : Sha256
  path : FilePath

/-- Where a decision gets each closure module's record: the `.qcontrib` its `importArts` entry names. -/
public abbrev ContribSource := Name → IO LoadedContrib

/-- `source` with the answers of one decision in `seen`: a module that the decision asks about again gets the answer it
got first. A failure ends the decision and is not held. -/
public def ContribSource.once (source : ContribSource) (seen : IO.Ref (Std.HashMap Name LoadedContrib)) :
    ContribSource := fun m => do
  if let some loaded := (← seen.get)[m]? then return loaded
  let loaded ← source m
  seen.modify (·.insert m loaded)
  return loaded

/-- A module the compile loads, with what the loader made of it (`Lean.EffectiveImport`). -/
public structure ClosureModule where
  name : Name
  importAll : Bool
  isExported : Bool
  /-- The `meta` flag of the import that discovered it. -/
  isMeta : Bool
  irPhases : IRPhases
  /-- Whether the loader read its `.olean` data, rather than only its IR (`meta` imports). -/
  hasData : Bool
  /-- Whether the loader read its `.ir.sig`/`.ir` parts. -/
  hasIR : Bool
  /-- The parts its `importArts` entry names. -/
  arts : ImportArtifacts
  /-- Where they are, as its entry says. -/
  origin : ImportOrigin
  loaded : LoadedContrib
  /-- Its place in the build's table of toolchain modules, if the walk took it from there (`ToolchainTable`). -/
  place? : Option Nat := none

/-- `cm`'s effective import, as the compile's environment holds it (`Lean.EffectiveImport`). -/
public def ClosureModule.entry (cm : ClosureModule) : ClosureEntry := {
  module := cm.name, importAll := cm.importAll, isExported := cm.isExported, isMeta := cm.isMeta
  irPhases := cm.irPhases, hasData := cm.hasData, hasIR := cm.hasIR, isModule := cm.loaded.head.isModule }

/-- The view of `cm` that a read through `s` sees (C1 R6, `Selector.view?`), or `none` when `cm` serves no such read. -/
public def ClosureModule.viewFor (cm : ClosureModule) (s : Selector) : Option View :=
  s.view? cm.loaded.head.isModule cm.entry

/-- The view the loader builds `cm`'s constants and extension arrays from (`ImportedModule.mainModule?`). -/
public def ClosureModule.loadedView (cm : ClosureModule) : View := (cm.viewFor .loaded).getD .ir

/-- The view the interpreter reads `cm`'s IR from (`ImportedModule.irData?`). -/
public def ClosureModule.irView (cm : ClosureModule) : View := (cm.viewFor .ir).getD cm.loadedView

/-- The views of closure module `cm` that a selector can choose. -/
public def ClosureModule.views (cm : ClosureModule) : Array View := Id.run do
  let mut views := #[cm.loadedView]
  if let some v := cm.viewFor .publicConst then unless views.contains v do views := views.push v
  unless views.contains cm.irView do views := views.push cm.irView
  return views

/-- Whether the header of `cm`'s record can by itself refuse a store entry to a compile that loads `cm` (`checkClosure`
without `bindFiles`, `Memo.unvouched?`): it is another module's, its recording was not complete, its compile read past the
seal, or a view holds an item that no digest vouches for. What a compile can search in vain there is apart
(`ContribHead.unsearched`), as that depends on what the compile searched. -/
public def ClosureModule.tells (cm : ClosureModule) : Bool :=
  let head := cm.loaded.head
  head.module != cm.name || !head.complete || head.sealedRead ||
    cm.views.any fun v => head.moduleDigest? v == some unvouchedDigest

/-- Whether a question of kind `k` through selector `s` asks which module provides a name, as a constant or as compiled
code (`Lean.Environment.getModuleHandleFor?`, `const2ModHandle`). The loader takes the compiled names of a module whose
IR it loads from the IR part (`ImportedModule.irData?`), so such a question reads a module's `ir` view too. -/
public def asksProvider (k : QKind) (s : Selector) : Bool :=
  s == .provider && (k == .resolve || k == .allResolved)

/-- Whether a question of kind `k` through selector `s` reads what `cm` holds in view `v`: the view that the selector
chooses (`viewFor`), and for the provider of a name its `ir` view (`asksProvider`). -/
public def ClosureModule.serves (cm : ClosureModule) (k : QKind) (s : Selector) (v : View) : Bool :=
  cm.viewFor s == some v || (asksProvider k s && v == cm.irView)

/-- What the self-check of a compile goes over (`SelfCheck.run`), where the walk took modules from the build's table: all
that it asks of such a module is in the module's node, which is the same for every importer, so the table answers it once
(`ToolchainNode.tells`). -/
public structure Telling where
  /-- The closure's modules in its order, but for those of the table whose node does not tell. -/
  modules : Array ClosureModule
  /-- The extensions, by `Name.hash`, whose searches some module of the table does not answer (`ToolchainTable.unsearched`,
  of the table with which the walk ended). -/
  unsearched : Std.HashSet UInt64

/-- The closure: its modules in import order (`Lean.EnvironmentHeader.moduleNames`), with each one's position, and
whether the compile runs in the server (`Elab.inServer`, which runs every module's initializers). -/
public structure Closure where
  root : Name
  modules : Array ClosureModule
  position : Std.HashMap Name Nat
  inServer : Bool
  /-- The compile's direct imports, in header order. -/
  imports : Array Import
  /-- The modules that a self-check has to look at, if the walk took modules from the build's table (`Telling`); without
  it, all of `modules`. -/
  telling? : Option Telling := none

public def Closure.find? (c : Closure) (m : Name) : Option ClosureModule :=
  c.position[m]? >>= (c.modules[·]?)

public def Closure.contains (c : Closure) (m : Name) : Bool := c.position.contains m

/-- `covered` of `checkImportConflicts` (Lean.Environment): for each closure module, a bit per direct import (the first 64)
whose own compile loaded that module's data, with `import all` if this compile does. The import does not compare again
the declarations of modules that share a bit, since that direct import's compile accepted them. -/
public def Closure.covered (c : Closure) : Array UInt64 := Id.run do
  let n := c.modules.size
  let mut data : Array UInt64 := .replicate n 0
  let mut all := data
  -- the direct imports compiled outside the module system, which load every module with `import all`
  let mut plain : UInt64 := 0
  for (i, k) in (c.imports.extract 0 64).zipIdx do
    let some i := c.position[i.module]? | continue
    let bit := (1 : UInt64) <<< UInt64.ofNat k
    data := data.modify i (· ||| bit)
    all := all.modify i (· ||| bit)
    unless c.modules[i]?.any (·.loaded.head.isModule) do plain := plain ||| bit
  for x' in [0:n] do
    let x := n - 1 - x'
    let some cm := c.modules[x]? | continue
    if data[x]! == 0 then continue
    for i in cm.loaded.head.imports do
      let some d := c.position[i.module]? | continue
      let passed := data[x]! &&& (if i.isExported then ~~~0 else all[x]!)
      data := data.modify d (· ||| passed)
      all := all.modify d (· ||| ((passed &&& plain) ||| (if i.importAll then all[x]! else 0)))
  return c.modules.mapIdx fun x cm => if cm.importAll then data[x]! &&& all[x]! else data[x]!

/-- What the walk knows of a module it visited: the loader's flags (`ImportedModule`), whether its IR parts are
loaded, its record, and its `importArts` entry. -/
structure Visit where
  importAll : Bool
  isExported : Bool
  isMeta : Bool
  hasData : Bool
  needsIRTrans : Bool
  irPhases : IRPhases
  irLoaded : Bool
  loaded : LoadedContrib
  arts : ImportArtifacts
  origin : ImportOrigin

/-- A module of the walk's order: one that it visited, or a toolchain module as the build's table holds it. -/
inductive Slot where
  | visited (m : Name)
  | toolchain (cm : ClosureModule) (tells : Bool)

/--
A toolchain module as every closure holds it whose root is outside the module system. Such a root loads each module of
its closure whole, as with `import all`, through whichever import: so only the `meta` flag of the import that discovers
the module is the walk's own, and `cm` has it as false. `imports` are the modules that the loader goes on to from it, in
the order of its import lines, each by its place in the table and with the line's `meta` flag. `tells` is
`ClosureModule.tells` of `cm`, whatever its `meta` flag: no view depends on it (`Selector.view?`).
-/
public structure ToolchainNode where
  cm : ClosureModule
  imports : Array (Nat × Bool)
  tells : Bool

/--
The modules of the toolchain at `root` that the closures of one build reached, each once. A module is in it only with
every module that the loader goes on to from it, and keeps its place: the table only grows. It says what a module is,
not which modules a compile loads: each walk follows the imports from its own root (`ToolchainTable.take`), so two
compiles that load different parts of the toolchain get different closures from one table.
-/
public structure ToolchainTable where
  root : FilePath
  places : Std.HashMap Name Nat := {}
  nodes : Array ToolchainNode := #[]
  /-- Each extension, by `Name.hash`, whose searches the record of some node does not answer (`ContribHead.unsearched`). -/
  unsearched : Std.HashSet UInt64 := {}

/-- Where `Closure.ofSetup` gets the toolchain's modules that the setup does not list: the build's table as it is, and
the table with a module that is not in it yet, which fails for a name that the toolchain has no module for. -/
public structure ToolchainSource where
  table : ToolchainTable
  extend : Name → IO ToolchainTable

structure WalkState where
  visits : Std.HashMap Name Visit := {}
  order : Array Slot := #[]
  table : ToolchainTable
  /-- For each place in `table`, whether the module there is in `order`. -/
  taken : Array Bool

abbrev WalkM := StateT WalkState IO

/-- Whether the loader's `mainModule?` is some for `v`, whose module the loader gives the parts `importArts` names
(`oleanParts`, with the server part when `serverParts`). -/
def Visit.hasMain (v : Visit) (serverParts : Bool) : Bool :=
  if v.hasData then
    !v.loaded.head.isModule || !v.importAll || (v.arts.oleanParts serverParts).size ≥ 3
  else v.irLoaded && !v.arts.irParts.isEmpty

/-- What the closure holds of the module `m` that the walk visited as `v`. Fails if the walk's level needs a part that
the `importArts` entry lacks. -/
def Visit.toModule (v : Visit) (m : Name) (place? : Option Nat := none) : IO ClosureModule := do
  if v.hasData && v.importAll && v.loaded.head.isModule && v.arts.oleanPrivate?.isNone then
    throw <| IO.userError s!"closure: {m} loads with `import all`, and importArts names no .olean.private"
  return {
    name := m, importAll := v.importAll, isExported := v.isExported, isMeta := v.isMeta
    irPhases := v.irPhases, hasData := v.hasData, hasIR := v.irLoaded && !v.arts.irParts.isEmpty
    arts := v.arts, origin := v.origin, loaded := v.loaded, place? }

/-- `t` with the module `m` and every module that the loader goes on to from it, and the place of `m`. `entry` gives the
`importArts` entry and the record of a toolchain module, or fails, and then so does this. -/
public partial def ToolchainTable.add (t : ToolchainTable) (entry : Name → IO (ImportArtifacts × LoadedContrib))
    (m : Name) : IO (ToolchainTable × Nat) := do
  if let some p := t.places[m]? then return (t, p)
  let (arts, loaded) ← entry m
  -- the flags that `Closure.ofSetup` gives each module of a root outside the module system
  let v : Visit := {
    importAll := true, isExported := false, isMeta := false, hasData := true, needsIRTrans := false, irPhases := .all
    irLoaded := true, loaded, arts, origin := .toolchain }
  let mut t := t
  let mut imports := #[]
  if v.hasMain true then
    for i in loaded.head.imports do
      let (t', p) ← t.add entry i.module
      t := t'
      imports := imports.push (p, i.isMeta)
  let place := t.nodes.size
  let cm ← v.toModule m (some place)
  let mut unsearched := t.unsearched
  for i in [0:loaded.head.unsearched.size] do unsearched := unsearched.insert (loaded.head.unsearched.get i)
  return ({t with
    places := t.places.insert m place, nodes := t.nodes.push {cm, imports, tells := cm.tells}, unsearched}, place)

/-- What the walk of a root outside the module system adds to `s` when an import with the `meta` flag `isMeta` leads it
to the module at place `p` of `t`: that module and those below it that it has not taken yet, each after its imports. -/
partial def ToolchainTable.take (t : ToolchainTable) (p : Nat) (isMeta : Bool) (s : WalkState) : WalkState := Id.run do
  if s.taken[p]?.getD true then return s
  let some node := t.nodes[p]? | return s
  let mut s := {s with taken := s.taken.set! p true}
  for (q, isMeta) in node.imports do
    s := t.take q isMeta s
  let cm := if node.cm.isMeta == isMeta then node.cm else {node.cm with isMeta}
  return {s with order := s.order.push (.toolchain cm node.tells)}

/--
The closure of a compile whose header imports are `imports`, loaded at `importModulesCore`'s global level for a root
that is a `module` file or not (`isModule`), with `setup`'s `importArts` and options. Fails if a module the loader
visits has no `importArts` entry, an entry without its origin or no record, or if `importArts` lacks a part the walk's
level needs. With `toolchain?`, a root outside the module system takes a module that `importArts` does not list from
there, with what the loader goes on to from it. The caller sees to it that `importArts` lists no module of that table
(`CompileSpec.tableClosure?`): one that it lists would stand for the toolchain's in the toolchain's own imports too.
-/
public partial def Closure.ofSetup (setup : ModuleSetup) (contrib : ContribSource) (imports : Array Import)
    (isModule : Bool) (toolchain? : Option ToolchainSource := none) : IO Closure := do
  let inServer := isModule && match setup.options.values.find? `Elab.inServer with
    | some (.ofBool b) => b
    | _ => false
  -- `importModulesCore`'s global level: `.private` outside the module system, else `.server` or `.exported`
  let globalPrivate := !isModule
  let aboveExported := globalPrivate || inServer
  let toolchain? := if globalPrivate then toolchain? else none
  let rec go (imports : Array Import) (importAll isExported needsData needsIRTrans : Bool) : WalkM Unit := do
    for i in imports do
      let needsData := needsData && (i.isExported || importAll)
      let importAll := globalPrivate || importAll && i.importAll
      let isExported := isExported && i.isExported
      let needsIRTrans := needsIRTrans || (needsData && i.isMeta)
      let needsIR := needsIRTrans || importAll || aboveExported
      if !needsData && !needsIR then continue
      let irPhases : IRPhases :=
        if importAll then .all else if needsIRTrans then .comptime else .runtime
      -- the loader walks the imports of the module record it had before any bump, with this import's flags
      let goRec (v : Visit) : WalkM Unit := do
        if v.hasMain aboveExported then
          go v.loaded.head.imports importAll isExported needsData needsIRTrans
      if let some v := (← get).visits[i.module]? then
        let importAll := importAll || v.importAll
        let isExported := isExported || v.isExported
        let needsData := needsData || v.hasData
        let needsIRTrans := needsIRTrans || v.needsIRTrans
        let needsIR := needsIRTrans || importAll
        let irPhases := if irPhases == v.irPhases then irPhases else .all
        if importAll != v.importAll || isExported != v.isExported || needsIRTrans != v.needsIRTrans ||
            needsData != v.hasData || irPhases != v.irPhases then
          modify fun s => {s with visits := s.visits.insert i.module {v with
            importAll, isExported, irPhases, needsIRTrans, hasData := needsData, irLoaded := v.irLoaded || needsIR}}
          goRec v
        continue
      -- a toolchain module again needs no second look: its flags are the same through every import (`ToolchainNode`)
      if toolchain?.isSome then
        if let some p := (← get).table.places[i.module]? then
          modify fun s => s.table.take p i.isMeta s
          continue
      let some arts := setup.importArts.find? i.module
        | if let some toolchain := toolchain? then
            let table ← toolchain.extend i.module
            let some p := table.places[i.module]?
              | throw <| IO.userError s!"the toolchain's table has no {i.module}"
            modify fun s => table.take p i.isMeta {s with
              table, taken := s.taken ++ Array.replicate (table.nodes.size - s.taken.size) false}
            continue
          throw <| IO.userError s!"importArts names no {i.module}, which the compile loads"
      let some origin := arts.origin?
        | throw <| IO.userError s!"the importArts entry of {i.module} names no origin (importArtsComplete is not set)"
      let loaded ← contrib i.module
      let v : Visit := {
        importAll, isExported, isMeta := i.isMeta, hasData := needsData, needsIRTrans, irPhases, irLoaded := needsIR
        loaded, arts, origin }
      goRec v
      modify fun s => {s with visits := s.visits.insert i.module v, order := s.order.push (.visited i.module)}
  let table : ToolchainTable := toolchain?.elim {root := ""} (·.table)
  let ((), s) ← (go imports true isModule true false).run {table, taken := .replicate table.nodes.size false}
  let mut modules : Array ClosureModule := .emptyWithCapacity s.order.size
  let mut position : Std.HashMap Name Nat := .emptyWithCapacity s.order.size
  let mut telling := #[]
  for slot in s.order do
    let (cm, tells) ← match slot with
      | .toolchain cm tells => pure (cm, tells)
      | .visited m => do
        let some v := s.visits[m]? | throw <| IO.userError s!"closure: lost the visit of {m}"
        pure (← v.toModule m, true)
    if tells then telling := telling.push cm
    position := position.insert cm.name modules.size
    modules := modules.push cm
  let telling? := if toolchain?.isSome then some {modules := telling, unsearched := s.table.unsearched} else none
  return {root := setup.name, modules, position, inServer, imports, telling?}

/-- The first difference between the closures `a` and `b` of one compile, in all that a decision reads of them, but for
the places of their modules in the build's table. -/
public def Closure.differs? (a b : Closure) : Option String := Id.run do
  unless a.root == b.root && a.inServer == b.inServer && a.imports.map (·.module) == b.imports.map (·.module) do
    return some "another root"
  unless a.modules.size == b.modules.size do return some s!"{a.modules.size} modules, not {b.modules.size}"
  for h : i in [0:a.modules.size] do
    let x := a.modules[i]
    let some y := b.modules[i]? | return some s!"no module {i}"
    unless x.name == y.name do return some s!"{x.name} at {i}, not {y.name}"
    unless x.importAll == y.importAll && x.isExported == y.isExported && x.isMeta == y.isMeta &&
        x.irPhases == y.irPhases && x.hasData == y.hasData && x.hasIR == y.hasIR do
      return some s!"{x.name} is loaded otherwise"
    unless x.origin == y.origin && x.arts.toArrays == y.arts.toArrays && x.arts.contrib? == y.arts.contrib? do
      return some s!"{x.name} has other files"
    unless x.loaded.sha256 == y.loaded.sha256 && x.loaded.path == y.loaded.path &&
        x.loaded.head.module == y.loaded.head.module do
      return some s!"{x.name} has another record"
    unless a.position[x.name]? == some i && b.position[x.name]? == some i do return some s!"{x.name} is not at {i}"
  return none

end Lake.Usage
