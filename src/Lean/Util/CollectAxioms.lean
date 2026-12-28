/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.MonadEnv
public import Lean.Exception
import Lean.OriginalConstKind
import all Lean.Environment  -- for the raw state reader of `exportedAxiomsState` below

namespace Lean

namespace CollectAxioms

structure State where
  /-- Cache mapping constants to their (sorted) axiom dependencies. -/
  seen   : NameMap (Array Name) := {}
  /-- The constants whose walk failed, each with the constant it failed at (`collectAndGet?`). -/
  failed : NameMap Name := {}
  /-- Axioms accumulated for the current constant being processed. -/
  axioms : NameSet := {}
  /-- Constants being walked whose strongly connected component is not complete, in walk order. -/
  stack  : Array Name := #[]
  /-- The position of each constant of `stack` in it. -/
  stackPos : Std.HashMap Name Nat := {}
  /-- The lowest `stack` position that the walk of the current constant has reached. -/
  low    : Nat := 0

/-- A walk fails with the first constant whose axioms it cannot tell (`collect`). -/
abbrev M := ReaderT Environment <| EStateM Name State

def runM (env : Environment) (x : M α) : Except Name α :=
  match x.run env |>.run {} with
  | .ok a _    => .ok a
  | .error c _ => .error c

def insertArray (s : NameSet) (axs : Array Name) : NameSet :=
  axs.foldl (init := s) fun acc ax => acc.insert ax

/--
Collect axioms reachable from constant `c`, using `extFind?` to look up pre-computed axioms
for imported declarations. Results are cached in `State.seen`.

When processing a constant not found in `extFind?` or the cache, the function temporarily
clears the axiom accumulator, recurses into the constant's dependencies, and merges the
collected axioms back. Constants can reach each other (an inductive and its constructors), so the
walk computes the strongly connected components of the reference graph (Tarjan's algorithm): a
constant is cached only when its whole component is walked, and then with the component's axioms.

An import can give a theorem, a definition or an opaque constant without its body, as an axiom. If such a constant has
no pre-computed axioms, the walk fails: taking it for an axiom would hide the axioms that its proof uses. The same holds
for a constant that the environment does not have.
-/
partial def collect
    (extFind? : Environment → Name → Option (Array Name))
    (c : Name) : M Unit := do
  let env ← read
  -- Check extension for pre-computed axioms (imported declarations)
  if let some axs := extFind? env c then
    modify fun s => { s with axioms := insertArray s.axioms axs, seen := s.seen.insert c axs }
    return
  -- Check local cache
  let s ← get
  if let some axs := s.seen.find? c then
    modify fun s => { s with axioms := insertArray s.axioms axs }
    return
  if let some missing := s.failed.find? c then
    throw missing
  -- `c` is being walked, so it is in the current constant's component. Its axioms reach the
  -- component's first constant through the walk.
  if let some pos := s.stackPos[c]? then
    modify fun s => { s with low := min s.low pos }
    return
  -- Recurse: temporarily clear axioms to isolate this constant's contribution.
  let savedAxioms := s.axioms
  let savedLow := s.low
  let pos := s.stack.size
  modify fun s => { s with
    axioms := {}, low := pos, stack := s.stack.push c, stackPos := s.stackPos.insert c pos }
  let collectExpr (e : Expr) : M Unit := e.getUsedConstants.forM (collect extFind?)
  -- Take constants from the kernel env, which may differ from the elab env for (async) errors.
  match env.checked.get.find? c with
  | some (.axiomInfo v)  =>
      if (env.getModuleHandleFor? c).isSome &&
          (getOriginalConstKind? env c).any (· matches .thm | .defn | .opaque) then
        throw c
      modify fun s => { s with axioms := s.axioms.insert c }
      collectExpr v.type
  | some (.defnInfo v)   => collectExpr v.type *> collectExpr v.value
  | some (.thmInfo v)    => collectExpr v.type *> collectExpr v.value
  | some (.opaqueInfo v) => collectExpr v.type *> collectExpr v.value
  | some (.quotInfo _)   => pure ()
  | some (.ctorInfo v)   => collectExpr v.type
  | some (.recInfo v)    => collectExpr v.type
  | some (.inductInfo v) => collectExpr v.type *> v.ctors.forM (collect extFind?)
  -- a constant that only the elab env has is one of this module that the kernel refused, with an error of its own
  | none                 => unless env.contains c do throw c
  let s ← get
  if s.low < pos then
    -- `c` reaches a constant below it on the stack: the component is not complete, and the caller
    -- is in it, so the caller takes over `c`'s axioms.
    set { s with axioms := savedAxioms ++ s.axioms, low := min savedLow s.low }
  else
    -- `c` is the component's first constant, and the component is `c` and everything above it on
    -- the stack. Cache the result (sorted for canonical order) for all of them and merge it back
    -- into saved axioms.
    let result := s.axioms.toArray.qsort Name.lt
    let members := s.stack.extract pos
    set { s with
      seen     := members.foldl (·.insert · result) s.seen
      axioms   := insertArray savedAxioms result
      stack    := s.stack.shrink pos
      stackPos := members.foldl (·.erase ·) s.stackPos
      low      := savedLow
    }

/-- Collect axioms for `c` and return its sorted axiom list from the cache. -/
def collectAndGet
    (extFind? : Environment → Name → Option (Array Name))
    (c : Name) : M (Array Name) := do
  collect extFind? c
  let some axs := (← get).seen.find? c | panic! s!"collectAndGet: '{c}' not in seen after collect"
  return axs

/-- As `collectAndGet`; `none` if the walk of `c` fails. The failed walk's partial state is dropped, and the cache
is kept. Every constant on the stack reaches the one that the walk failed at, so none of them is walked again. -/
def collectAndGet?
    (extFind? : Environment → Name → Option (Array Name))
    (c : Name) : M (Option (Array Name)) := do
  try
    return some (← collectAndGet extFind? c)
  catch missing =>
    modify fun s => { seen := s.seen, failed := s.stack.foldl (·.insert · missing) s.failed }
    return none

end CollectAxioms

/--
Extension state holding imported module entries for efficient lookup of
pre-computed axiom data.

We use `registerPersistentEnvExtension` with manual lookup instead of `MapDeclarationExtension`
because `exportEntriesFnEx` needs to call `collect`, which needs the extension's `find?`, but
`exportEntriesFnEx` is defined inside the `builtin_initialize` that creates the extension and
thus cannot reference it. This state replicates `MapDeclarationExtension.find?`'s per-module
binary search without requiring the extension object.
-/
structure ExportedAxiomsState where
  /-- One array per closure module, at the module's position, as the import callback gets them. Sealed
  (`sealedDataReaders`): the extension's recording `getState` answers only for the modules with entries, so a read of
  the arrays themselves would also see the closure's module order and size; code reads them through `find?`. -/
  importedModuleEntries : Array (Array (Name × Array Name)) := #[]
  /-- The current module's entries, once `storeExportedAxioms` stored them; the export returns these. -/
  localEntries? : Option (Array (Name × Array Name)) := none

instance : Inhabited ExportedAxiomsState := ⟨{}⟩

/-- The persistent name of `exportedAxiomsExt`, under which every `.olean` holds its entries and which its `entry`
questions take: the name of its private declaration. A library that an earlier stage compiled holds its entries under
the name that stage registered, and an import finds none under another. -/
def exportedAxiomsExtName : Name :=
  mkPrivateNameCore `Lean.Util.CollectAxioms `Lean.exportedAxiomsExt

/-- Look up pre-computed axioms for an imported declaration. The read is of `c`'s entry in its module's
`exportedAxiomsExt` array alone (C1 row 4, `entry`): an edit of `c`'s proof that keeps its axioms changes no answer. -/
def ExportedAxiomsState.find? (s : ExportedAxiomsState) (env : Environment)
    (c : Name) : Option (Array Name) :=
  -- usage selector: loaded; class: exact
  match noteUsageDecl exportedAxiomsExtName c (env.getModuleHandleFor? c) with
  | some modIdx =>
    if h : modIdx.idx < s.importedModuleEntries.size then
      match s.importedModuleEntries[modIdx.idx].binSearch (c, #[]) (fun a b => Name.quickLt a.1 b.1) with
      | some entry => some entry.2
      | none       => none
    else none
  | none => none

/-- Registers `exportedAxiomsExt`. Named, and not a `builtin_initialize` block, whose generated name moves with its
code, so that the sealed-data census and `Lean.sealedDataReaders` list it by a stable name (LINUX-2693): its callbacks
index the imports' axiom tables by a handle's position. -/
def registerExportedAxiomsExt :
    IO (PersistentEnvExtension (Name × Array Name) (Name × Array Name) ExportedAxiomsState) :=
  -- storeExportedAxioms fills localEntries before ordinary module output.
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { pureImport := some true, declKeyed := true })
    (entryKey? := some (·.1)) (exportStateImports := false)
    -- a key's entry as the export below gives it, computed for that key alone: before `storeExportedAxioms` the
    -- export depends on the environment's constants, not only on the state
    (privateEntriesOf? := some fun env s k =>
      match s.localEntries? with
      | some entries => ((entries.binSearch (k, #[]) fun a b => Name.quickLt a.1 b.1).map (#[·])).getD #[]
      | none =>
        if env.checked.get.constants.map₂.contains k && ((env.setExporting true).find? k).isSome then
          ((CollectAxioms.runM (env.setExporting false) (CollectAxioms.collectAndGet s.find? k)).toOption.map
            ((k, ·))).toArray
        else #[]) {
    name          := exportedAxiomsExtName
    mkInitial     := pure {}
    addImportedFn := fun importedEntries => pure { importedModuleEntries := importedEntries }
    addEntryFn    := fun s _ => s
    exportEntriesFnEx := fun env s =>
      if let some entries := s.localEntries? then .uniform entries else
      let exportedEnv := env.setExporting true
      let privateEnv := env.setExporting false
      -- Collect current-module declarations visible in the exported view.
      -- By pre-computing axiom data for every exported declaration, downstream modules can
      -- look up any imported declaration without walking its body, keeping collection
      -- module-local.
      let allNames := env.checked.get.constants.foldStage2
        (fun names name _ =>
          if (exportedEnv.find? name).isSome then names.push name
          else names) #[]
      -- Compute axioms within a shared state (for caching across declarations).
      -- Use `privateEnv` so that `collect` can see all constant bodies.
      -- A walk that fails is caught, so the whole run cannot fail.
      let entries := (CollectAxioms.runM privateEnv <| allNames.filterMapM fun name =>
        return (← CollectAxioms.collectAndGet? s.find? name).map ((name, ·))).toOption.getD #[]
      -- Sort by name for binary search at import time.
      let entries := entries.qsort fun a b => Name.quickLt a.1 b.1
      .uniform entries
    asyncMode     := .mainOnly
  }

/--
Environment extension that records axiom dependencies for all declarations in a module.
Entries are computed once by `beforeExportFn` when the olean is serialized, not during
elaboration. During elaboration, `collectAxioms` walks bodies directly. Downstream modules
look up pre-computed entries for imported declarations, so axiom collection never crosses
module boundaries. A declaration whose axioms cannot be told (`CollectAxioms.collect`) gets no entry, so that
an importer fails on it too.
-/
@[builtin_init registerExportedAxiomsExt]
opaque exportedAxiomsExt : PersistentEnvExtension (Name × Array Name) (Name × Array Name) ExportedAxiomsState

/-- The state of `exportedAxiomsExt`, read unrecorded: its lookups of imported declarations record each name
(`ExportedAxiomsState.find?`). Not inlined, so that `collectAxioms`, which its callers specialize, reaches no private
declaration of another module. -/
@[noinline] def exportedAxiomsState (env : Environment) : ExportedAxiomsState :=
  exportedAxiomsExt.getStateRaw (asyncMode := .mainOnly) env

/-- Runs `exportedAxiomsExt`'s export for the current module and stores its entries (`storedExportedAxioms?`), which
the export then returns. Call it once the module's kernel constants are final: one added later gets no entry, and
importers walk its body instead. -/
@[noinline]
public def storeExportedAxioms (env : Environment) : Environment :=
  let s := exportedAxiomsState env
  let entries := (exportedAxiomsExt.exportEntriesFn env { s with localEntries? := none }).private
  -- `setState`, not `modifyState`: the write hands no callback the imported entries, so it records no read of them
  exportedAxiomsExt.setState env { s with localEntries? := some entries }

/-- The entries `storeExportedAxioms` stored, sorted by name, which the `.olean` carries: an importer computes its
axioms for a declaration that uses one of these names from them, so the usage digests cover them
(`Lean.ModuleUsage.ownNodes`). -/
@[noinline]
public def storedExportedAxioms? (env : Environment) : Option (Array (Name × Array Name)) :=
  (exportedAxiomsState env).localEntries?

/-- Collect all axioms transitively used by a constant. Fails if they cannot be told: an imported declaration has no
stored axioms and its proof is not visible, which happens when `.olean` files of different versions of Lean are mixed. -/
@[noinline, nospecialize]
public def collectAxioms [Monad m] [MonadEnv m] [MonadError m] (constName : Name) : m (Array Name) := do
  let env ← getEnv
  let privateEnv := env.setExporting false
  let s := exportedAxiomsState env
  match CollectAxioms.runM privateEnv (CollectAxioms.collectAndGet s.find? constName) with
  | .ok axioms => return axioms
  | .error c   =>
    let some mod := env.getModuleHandleFor? c
      | throwError "failed to collect the axioms of '{.ofConstName constName}': there is no declaration '{c}'"
    throwError "failed to collect the axioms of '{.ofConstName constName}': '{.ofConstName c}' from module \
      '{mod.module}' has no stored axioms, and its proof is not visible. That module, or a module it imports, was \
      compiled by another version of Lean."

end Lean
