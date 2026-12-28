/-
Copyright (c) 2025 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sebastian Ullrich
-/
module

prelude
public import Lean.CoreM
public import Lean.Compiler.MetaAttr  -- TODO: public because of specializations
import Init.Data.Range.Polymorphic.Stream
public import Lean.Util.UsedByChecks  -- public: `recordExtraModUse*` are specialized at their callers
import all Lean.Environment  -- for the raw state reader of `indirectModUseIdxs` below
import Lean.Util.UsageSlices

/-!
Infrastructure for recording extra import dependencies not implied by the environment constants for
the benefit of `shake`.
-/

namespace Lean

public structure IndirectModUse where
  kind : String
  declName : Name
deriving BEq

/-- For each declaration, the positions of the imported modules that gave it a non-local attribute
(`recordIndirectModUse`), in import order. Private, so that code gets them only as handles (`indirectModUseIdxs`):
positions, not handles, as the stage-1 build interprets this file's code over the state the stage-0 compiler made. -/
public structure IndirectModUseIdxs where
  private mk ::
  private positions : Std.HashMap Name (Array Nat)

/-- No declaration with an indirect module use. -/
public def IndirectModUseIdxs.empty : IndirectModUseIdxs := ⟨{}⟩

public instance : Inhabited IndirectModUseIdxs := ⟨.empty⟩

/-- Keyed by declaration (`declName`), so that each module's contribution record lists its entries per declaration,
from which Lake answers the question `indirectExtraModUses` records: every closure module that gives the name one. Its
keyed reader (`PersistentEnvExtension.privateEntriesOf?`) gives a declaration's local entries in the order the default
exporter writes them (the local-entry list, oldest first), so that the usage writer reads one declaration's entries
without exporting the others. -/
public builtin_initialize indirectModUseExt : SimplePersistentEnvExtension IndirectModUse IndirectModUseIdxs ←
  registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := { declKeyed := true })
      (entryKey? := some (·.declName))
      (privateEntriesOf? := some fun _ ((entries, _) : List IndirectModUse × Thunk IndirectModUseIdxs) k =>
        entries.foldr (init := #[]) fun e es => if e.declName == k then es.push e else es) {
    addEntryFn s _ := s
    addImportedFn es := Id.run do
      let mut s : Std.HashMap Name (Array Nat) := {}
      for es in es, modIdx in 0...* do
        for e in es do
          s := s.alter e.declName (·.getD #[] |>.push modIdx)
      return ⟨s⟩
    asyncMode := .sync
  }

public def getIndirectModUses {μ : Type} [ModuleRef μ] (env : Environment) (modIdx : μ) : Array IndirectModUse :=
  indirectModUseExt.getModuleEntries env modIdx

/-- The imported modules that gave `declName` a non-local attribute (`recordIndirectModUse`), in import order, a module
once per entry it has for `declName`; read unrecorded. Its callers: `indirectExtraModUses`, which records the lookup, and
the usage writer, which answers that record's question from it. -/
@[noinline] def indirectModUseIdxs (env : Environment) (declName : Name) : Array ModuleHandle :=
  ((PersistentEnvExtension.getStateRaw (asyncMode := .local) indirectModUseExt env).2.get.positions[declName]?.getD
    #[]).map env.header.moduleIdxAt!

/-- For each declaration, the imported modules that gave it a non-local attribute (`recordIndirectModUse`), for
`lake shake`. Read through the recording `getState`. -/
@[noinline]
public def allIndirectModUseIdxs (env : Environment) : Std.HashMap Name (Array ModuleHandle) :=
  (indirectModUseExt.getState env).positions.fold (init := {}) fun m n is =>
    m.insert n (is.map env.header.moduleIdxAt!)

variable [Monad m] [MonadEnv m] [MonadTrace m] [MonadOptions m] [MonadRef m] [AddMessageContext m]

/--
Lets `shake` know that references to `declName` may also require importing the current module due to
some additional metaprogramming dependency expressed by `kind`. Currently this is always the name of
an attribute applied to `declName`, which is not from the current module, in the current module.
`kind` is not currently used to further filter what references to `declName` require importing the
current module but may in the future.
-/
public def recordIndirectModUse (kind : String) (declName : Name) : m Unit := do
  -- We can assume this is called from the main thread only and that the list of entries is short
  if !(indirectModUseExt.getEntries (asyncMode := .mainOnly) (← getEnv) |>.contains { kind, declName }) then
    trace[extraModUses] "recording indirect mod use of `{declName}` ({kind})"
    modifyEnv (indirectModUseExt.addEntry · { kind, declName })

/-- Additional import dependency for elaboration. -/
public structure ExtraModUse where
  /-- Dependency's module name. -/
  module : Name
  /-- Whether dependency must be imported as `public`. -/
  isExported : Bool
  /-- Whether dependency must be imported as `meta`. -/
  isMeta : Bool
deriving BEq, Hashable, Repr

builtin_initialize extraModUses : SimplePersistentEnvExtension ExtraModUse (PHashSet ExtraModUse) ←
  registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false, pureReplay := true }) {
    addEntryFn m k := m.insert k
    addImportedFn _ := {}
    exportEntriesFnEx? := some fun _ _ entries =>
      { exported := #[], server := #[], «private» := entries.toArray }
    asyncMode := .sync
    replay? := some <| SimplePersistentEnvExtension.replayOfFilter (!·.contains ·) (·.insert ·)
  }

/-- Returns additional recorded import dependencies of the given module. -/
public def getExtraModUses {μ : Type} [ModuleRef μ] (env : Environment) (modIdx : μ) : Array ExtraModUse :=
  extraModUses.getModuleEntries env modIdx

/-- Returns the additional import dependencies recorded so far for the current module. -/
public def getLocalExtraModUses (env : Environment) : Array ExtraModUse :=
  (extraModUses.getEntries env).toArray

/-- Copies additional recorded import dependencies from one environment to another. -/
public def copyExtraModUses (src dest : Environment) : Environment := Id.run do
  let mut env := dest
  for entry in extraModUses.getEntries (asyncMode := .local) src do
    if !(extraModUses.getState (asyncMode := .local) env).contains entry then
      env := extraModUses.addEntry env entry
  env

/-- Every extra module use recorded in this process while usage recording is on, including those of commands
whose environment is then discarded (`example`, `#check`, `#eval`, `#synth`, `#reduce`), which
`getLocalExtraModUses` loses. Private: it only grows, through `recordExtraModUseCore`. -/
builtin_initialize extraModUsesByChecksRef : IO.Ref (Std.HashSet ExtraModUse) ← IO.mkRef {}

/-- The extra module uses `extraModUsesByChecksRef` holds. -/
public def extraModUsesByChecks : BaseIO (Std.HashSet ExtraModUse) :=
  extraModUsesByChecksRef.get

/-- Why an extra module use was made (C1 row 17): `declaration`, the module of one declaration whose data the compile
used (`recordExtraModUseFromDecl`); `machinery`, the module itself, with no declaration (`recordExtraModUse`);
`indirect`, a module that gave that declaration a non-local attribute (`indirectExtraModUses`). Only a module whose
every use is a `declaration` use is asked about those declarations alone; the compile-wide cause (compiled code or an
imported hint) is the usage writer's own. -/
public inductive ExtraUseCause where
  | declaration | machinery | indirect
  deriving BEq, Hashable, Inhabited, Repr

/-- Every extra module use recorded in this process while usage recording is on, with its cause and its declaration
(anonymous for `machinery`), kept per declaration, before the uses merge by module. Private: it only grows, through
`noteExtraModUseCause`. -/
builtin_initialize extraModUseCausesRef : IO.Ref (Std.HashSet (Name × ExtraUseCause × Name)) ← IO.mkRef {}

/-- The extra module uses `extraModUseCausesRef` holds, in no particular order. Private, as the reference is: the usage
writer alone reads it (`ReadSnapshot.take`, through its `import all`). -/
def extraModUseCauses : BaseIO (Array (Name × ExtraUseCause × Name)) := do
  return (← extraModUseCausesRef.get).toArray

/-- Records that module `mod` was used for `cause` (and declaration `decl`), when usage recording is on, as
`recordUncounted` runs a record: uncounted, in the recorder heap, from what a recorder may keep of its arguments
(`usageKeep`). Every caller calls it, with recording on or off, so that the lift into the caller's monad is the same
work either way. -/
@[noinline] def noteExtraModUseCause (mod : @& Name) (cause : ExtraUseCause) (decl : @& Name) : BaseIO Unit := do
  if usageFlagOn (usageFlagRecording ||| usageFlagKeys) then
    let heartbeats ← IO.getNumHeartbeatsUnobserved
    usageHeapEnter
    let mod ← usageKeep mod
    let decl ← usageKeep decl
    extraModUseCausesRef.modify (·.insert (mod, cause, decl))
    usageHeapLeave
    IO.setNumHeartbeats heartbeats

/-- Records `entry` in `extraModUsesByChecksRef` when usage recording is on (`recordUncounted`). Every caller calls it,
with recording on or off, so that the lift into the caller's monad is the same work either way. -/
@[noinline] def noteExtraModUse (entry : @& ExtraModUse) : BaseIO Unit := do
  if usageFlagOn (usageFlagRecording ||| usageFlagKeys) then
    recordUncounted (fun e => extraModUsesByChecksRef.modify (·.insert e)) entry

def recordExtraModUseCore [MonadLiftT IO m] (mod : Name) (isMeta : Bool) (hint : Name := .anonymous) :
    m Unit := do
  let entry := { module := mod, isExported := (← getEnv).isExporting, isMeta }
  if !(extraModUses.getState (asyncMode := .local) (← getEnv)).contains entry then
    trace[extraModUses] "recording {if entry.isExported then "public" else "private"} \
      {if isMeta then "meta" else "regular"} extra mod use {mod}\
      {if hint.isAnonymous then m!"" else m!" of {hint}"}"
    (noteExtraModUse entry : IO Unit)
    modifyEnv (extraModUses.addEntry · entry)

/-- Records the extra module use of `mod` that `indirectExtraModUses` finds, as `recordUncounted` runs a record: the
entry is built in the recorder heap, from what a recorder may keep of `mod` (`usageKeep`). -/
@[noinline] def noteIndirectExtraModUse (mod : @& Name) (isExported : Bool) : BaseIO Unit := do
  let heartbeats ← IO.getNumHeartbeatsUnobserved
  usageHeapEnter
  let mod ← usageKeep mod
  extraModUsesByChecksRef.modify (·.insert { module := mod, isExported, isMeta := false })
  usageHeapLeave
  IO.setNumHeartbeats heartbeats

/--
The imported modules that gave `declName` a non-local attribute (`indirectModUseIdxs`, which reads unrecorded), by name.
It records the lookup of `declName`'s entries in every closure module, a lookup that found none too
(`noteUsageDeclProviders`, the `entry` question with field `providers`): its answer
is every closure module that gives `declName` one, in import order, so that Lake compiles the caller again when such a
module joins, leaves, moves or changes its entries for that name. With usage recording on, it also records an extra
module use of each module it returns (`extraModUsesByChecks`), so that Lake compiles the caller again when such a module
changes. A recording reader: monomorphic, not inlined and not specialized, so that
no other code, the toolchain's or a workspace's, gets a copy of the unrecorded read in it. `recordExtraModUseFromDecl`
is generic and its callers specialize it, so a copy of that read in it would sit in the caller's own code, where the
interpreter names the reader for the module it runs for (LINUX-2693).
-/
@[noinline, nospecialize] public def indirectExtraModUses (env : Environment) (declName : Name) :
    BaseIO (Array Name) := do
  -- usage selector: loaded; class: exact
  let mods := (noteUsageDeclProviders indirectModUseExt.name declName (indirectModUseIdxs env declName)).map (·.module)
  if usageFlagOn (usageFlagRecording ||| usageFlagKeys) then
    for mod in mods do
      noteIndirectExtraModUse mod env.isExporting
      -- usage selector: loaded; class: wholeRead
      noteExtraModUseCause mod .indirect declName
  return mods

/--
Records an additional import dependency for the current module, using `Environment.isExporting` as
the visibility level.

NOTE: Directly recording a module name does not trigger including indirect dependencies recorded via
`recordIndirectModUse`, prefer `recordExtraModUseFromDecl` instead.
-/
public def recordExtraModUse [MonadLiftT IO m] (modName : Name) (isMeta : Bool) : m Unit := do
  if modName != (← getEnv).mainModule then
    -- usage selector: loaded; class: wholeRead
    (noteExtraModUseCause modName .machinery .anonymous : IO Unit)
    recordExtraModUseCore modName isMeta

/--
Records the module of the given declaration as an additional import dependency for the current
module, using `Environment.isExporting` as the visibility level. If the declaration itself is
already `meta`, the module dependency is recorded as a non-`meta` dependency.
-/
public def recordExtraModUseFromDecl [MonadLiftT IO m] (declName : Name) (isMeta : Bool) : m Unit := do
  let env ← getEnv
  if let some mod := env.getModuleHandleFor? declName then
    -- If the declaration itself is already `meta`, no need to mark the import.
    let isMeta := isMeta && !isMarkedMeta (← getEnv) declName
    -- usage selector: loaded; class: exact
    (noteExtraModUseCause mod.module .declaration declName : IO Unit)
    recordExtraModUseCore mod.module isMeta (hint := declName)
    -- `m` lifts `IO` only, so the reader's `BaseIO` goes through `IO`
    let indirects ← (liftM (indirectExtraModUses (← getEnv) declName) : IO (Array Name))
    for indirect in indirects do
      recordExtraModUseCore indirect (isMeta := false) (hint := declName)

builtin_initialize isExtraRevModUseExt : SimplePersistentEnvExtension Unit Unit ←
  registerSimplePersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false }) {
    addEntryFn s e := ()
    addImportedFn _ := ()
    asyncMode := .sync
  }

/-- Checks whether this module should be preserved as an import by `shake`. -/
public def isExtraRevModUse {μ : Type} [ModuleRef μ] (env : Environment) (modIdx : μ) : Bool :=
  !(isExtraRevModUseExt.getModuleEntries env modIdx |>.isEmpty)

/-- Records this module to be preserved as an import by `shake`. -/
public def recordExtraRevUseOfCurrentModule : m Unit := do
  if isExtraRevModUseExt.getEntries (asyncMode := .local) (← getEnv) |>.isEmpty then
    trace[extraModUses] "recording extra reverse use of current module"
    modifyEnv (isExtraRevModUseExt.addEntry · ())

builtin_initialize
  registerTraceClass `extraModUses

builtin_initialize ModuleUsage.registerUsageSlice `S5k
