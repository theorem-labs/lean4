/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Attributes
import all Lean.Environment  -- for the raw state reader and writer of the scope-stack operations below

public section

namespace Lean

namespace ScopedEnvExtension

inductive Entry (α : Type) where
  | global : α → Entry α
  | scoped : Name → α → Entry α

structure State (σ : Type) where
  /--
  The state in effect. The imported state of a simple extension is computed on first access; see
  `SimpleScopedEnvExtension.Descr.importGlobals?`.
  -/
  state        : Thunk σ
  activeScopes : NameSet := {}
  delimitsLocal : Bool := true -- used for implementing `end_local_scope`.
  /--
  Whether this state may differ from the enclosing scope's state because of changes made since this
  scope was pushed: local entries, entries of namespaces activated in this scope, and
  `ScopedEnvExtension.modifyState`. Popping a scope with this flag set bumps the generation to a
  fresh value (see `PersistentEnvExtensionDescrCore.trackGen`) and, for an extension with
  `logWrites`, logs `scopeChangedDecls`. Only tracked for extensions with
  `Descr.tracksScopes`.
  -/
  scopeChanged : Bool := false
  /--
  The declarations of the entries added since this scope was pushed, which popping it removes again;
  collected only for extensions with `Descr.entryDecl?`.
  -/
  scopeChangedDecls : Array Name := #[]

/-- Applies `f` to the state in effect. -/
def State.modify (s : State σ) (f : σ → σ) : State σ :=
  { s with state := .pure (f s.state.get) }

structure ScopedEntries (β : Type) where
  map : SMap Name (PArray β) := {}
  deriving Inhabited
structure StateStack (α : Type) (β : Type) (σ : Type) where
  stateStack    : List (State σ) := {}
  scopedEntries : ScopedEntries β := {}
  newEntries    : List (Entry α) := []
  deriving Inhabited

/--
Adds the global entries of the imported modules, given in module order, one by one to `mkInitial`;
the default of `Descr.importGlobals`.
-/
def addImportedGlobals (mkInitial : IO σ) (ofOLeanEntry : σ → α → ImportM β)
    (addImportedEntry : σ → β → σ) (as : Array (Array (Entry α))) : ImportM σ := do
  let mut s ← mkInitial
  for a in as do
    for e in a do
      if let .global a := e then
        s := addImportedEntry s (← ofOLeanEntry s a)
  return s

structure Descr (α : Type) (β : Type) (σ : Type) where
  name           : Name := by exact decl_name%
  mkInitial      : IO σ
  ofOLeanEntry   : σ → α → ImportM β
  toOLeanEntry   : β → α
  addEntry       : σ → β → σ
  /-- Adds a global entry of an imported module. -/
  addImportedEntry : σ → β → σ := addEntry
  finalizeImport : σ → σ := id
  exportEntry?   : Environment → α → OLeanEntries (Option α) := fun _ a => .uniform (some a)
  /-- See `PersistentEnvExtensionDescrCore.trackGen`. -/
  trackGen : Bool := false
  /-- See `EnvExtension.logWrites`. -/
  logWrites : Bool := false
  /--
  The declaration an entry is about. Required with `logWrites`: adding an entry and scope
  operations adding or removing entries log their declarations (`Environment.logDeclChange`).
  -/
  entryDecl? : Option (β → Name) := none
  /--
  Creates the initial state at import from the global entries of all imported modules, which are
  given in module order. The default adds them one by one to `mkInitial` using `ofOLeanEntry` and
  `addImportedEntry`. Environments without imports start from `mkInitial`.
  -/
  importGlobals : Array (Array (Entry α)) → ImportM σ :=
    addImportedGlobals mkInitial ofOLeanEntry addImportedEntry

/--
Whether scope operations that change the effective state must be recorded like content changes;
see `State.scopeChanged`.
-/
def Descr.tracksScopes (descr : Descr α β σ) : Bool :=
  descr.trackGen || descr.logWrites

/-- Notes on `s` that the entry `b` was added to it; see `State.scopeChanged`. -/
def Descr.noteScopeChange (descr : Descr α β σ) (s : State σ) (b : β) : State σ :=
  if descr.tracksScopes then
    { s with
      scopeChanged := true
      scopeChangedDecls := match descr.entryDecl? with
        | some decl => s.scopeChangedDecls.push (decl b)
        | none      => s.scopeChangedDecls }
  else
    s

instance [Inhabited α] : Inhabited (Descr α β σ) where
  default := {
    name         := default
    mkInitial    := default
    ofOLeanEntry := default
    toOLeanEntry := default
    addEntry     := fun s _ => s
  }

def mkInitial (descr : Descr α β σ) : IO (StateStack α β σ) :=
  return { stateStack := [ { state := .pure (← descr.mkInitial ) } ] }

def ScopedEntries.insert (scopedEntries : ScopedEntries β) (ns : Name) (b : β) : ScopedEntries β :=
  match scopedEntries.map.find? ns with
  | none    => { map := scopedEntries.map.insert ns <| ({} : PArray β).push b }
  | some bs => { map := scopedEntries.map.insert ns <| bs.push b }

def addImportedFn (descr : Descr α β σ) (as : Array (Array (Entry α))) : ImportM (StateStack α β σ) := do
  let mut s ← descr.importGlobals as
  let mut scopedEntries : ScopedEntries β := {}
  for a in as do
    for e in a do
      if let Entry.scoped ns a := e then
        let b ← descr.ofOLeanEntry s a
        scopedEntries := scopedEntries.insert ns b
  s := descr.finalizeImport s
  return { stateStack := [ { state := .pure s } ], scopedEntries := scopedEntries }

/--
Variant of `addImportedFn` for simple extensions without `SimpleScopedEnvExtension.Descr.importGlobals?`
that adds the global entries only when the state is first accessed.
-/
private def addImportedFnLazy (initial : σ) (addImportedEntry : σ → α → σ) (finalizeImport : σ → σ)
    (as : Array (Array (Entry α))) : ImportM (StateStack α α σ) := do
  let state := mkUncountedThunk fun _ =>
    finalizeImport <| as.foldl (init := initial) fun s a =>
      a.foldl (init := s) fun
        | s, .global a => addImportedEntry s a
        | s, .scoped .. => s
  let mut scopedEntries : ScopedEntries α := {}
  for a in as do
    for e in a do
      if let Entry.scoped ns a := e then
        scopedEntries := scopedEntries.insert ns a
  return { stateStack := [ { state } ], scopedEntries := scopedEntries }

def addEntryFn (descr : Descr α β σ) (s : StateStack α β σ) (e : Entry β) : StateStack α β σ :=
  match s with
  | { stateStack := stateStack, scopedEntries := scopedEntries, newEntries := newEntries } =>
    match e with
    | Entry.global b => {
        scopedEntries := scopedEntries
        newEntries    := (Entry.global (descr.toOLeanEntry b)) :: newEntries
        stateStack    := stateStack.map (·.modify (descr.addEntry · b))
      }
    | Entry.«scoped» ns b =>
      {
        scopedEntries := scopedEntries.insert ns b
        newEntries    := (Entry.«scoped» ns (descr.toOLeanEntry b)) :: newEntries
        stateStack    := stateStack.map fun s =>
          if s.activeScopes.contains ns then
            descr.noteScopeChange (s.modify (descr.addEntry · b)) b
          else
            s
      }

def exportEntriesFn (descr : Descr α β σ) (env : Environment) (s : StateStack α β σ) : OLeanEntries (Array (Entry α)) := Id.run do
  let mut exported : Array (Entry α) := #[]
  let mut server   : Array (Entry α) := #[]
  let mut priv     : Array (Entry α) := #[]
  for entry in s.newEntries.toArray.reverse do
    match entry with
    | .global e =>
      let r := descr.exportEntry? env e
      if let some e := r.exported then exported := exported.push (.global e)
      if let some e := r.server   then server   := server.push   (.global e)
      if let some e := r.private  then priv     := priv.push     (.global e)
    | .scoped ns e =>
      let r := descr.exportEntry? env e
      if let some e := r.exported then exported := exported.push (.scoped ns e)
      if let some e := r.server   then server   := server.push   (.scoped ns e)
      if let some e := r.private  then priv     := priv.push     (.scoped ns e)
  return { exported, server, «private» := priv }

end ScopedEnvExtension

open ScopedEnvExtension

structure ScopedEnvExtension (α : Type) (β : Type) (σ : Type) where
  descr : Descr α β σ
  ext   : PersistentEnvExtension (Entry α) (Entry β) (StateStack α β σ)
  deriving Inhabited

/-- Whether a reader refuses `ext`: its guard is on (`usageGuardEnabled`), and `ext` is not the scoped descriptor object
that registration made for its state index (`EnvExtension.refused`). A copy with its `descr` replaced would run the
copy's functions on the extension's state, whose imported data a read of its own descriptor records (LINUX-2693). -/
@[inline] def ScopedEnvExtension.refused (ext : ScopedEnvExtension α β σ) : Bool :=
  usageGuardEnabled usageGuardScoped && !usageRegisteredDescriptor ext.ext.toEnvExtension.idx 2 ext

builtin_initialize scopedEnvExtensionsRef : IO.Ref (Array (ScopedEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)) ← IO.mkRef #[]

-- Keep usage metadata out of `Descr`: stage0's native initializers also create these descriptors,
-- and adding an object field would move the existing `trackGen` and `logWrites` scalar fields.
/-- What one registration of a scoped extension is made of. -/
structure ScopedEnvExtension.Registration (α β σ : Type) where
  descr : Descr α β σ
  usagePolicy : ImportReadPolicy := { «scoped» := true }
  /-- Makes the imported state. A simple extension passes a function that adds the global entries only when the state is
  first read (`addImportedFnLazy`). -/
  addImportedFn : Array (Array (Entry α)) → ImportM (StateStack α β σ) := ScopedEnvExtension.addImportedFn descr

/-- `fixScopedRegistration`'s code, and the only code that registers a scoped extension. -/
@[noinline, nospecialize]
unsafe def fixScopedRegistrationUnsafe {κ α β σ : Type} (build : κ → ScopedEnvExtension.Registration α β σ)
    (allArrays : Bool := false) : IO (FixedRegistration κ (ScopedEnvExtension α β σ)) :=
  fixPersistentRegistration (α := Entry α) (β := Entry β) (σ := StateStack α β σ) fun k => do
    let { descr, usagePolicy, addImportedFn } := build k
    if descr.logWrites && descr.entryDecl?.isNone then
      throw <| IO.userError s!"scoped environment extension `{descr.name}` with `logWrites` \
        must set `entryDecl?`"
    return ({
      -- A policy the caller passes is merged onto the helper's default: the extension keeps `scoped` whatever else it
      -- asks for, since `activateScoped` records a read of each activated scope and the usage writer writes the scope's
      -- rows only for a scoped policy (`ModuleUsage.ownReadDigests`), so a policy without it, `{ pureReplay := true }`
      -- say, made every scope read digest no rows (LINUX-2693).
      usagePolicy := { usagePolicy with «scoped» := true }
      -- exportEntriesFn traverses only newEntries; exportEntry? receives no imported sigma.
      exportStateImports := false
      allArrays
      descr := {
        name            := descr.name
        mkInitial       := mkInitial descr
        addImportedFn   := addImportedFn
        addEntryFn      := addEntryFn descr
        exportEntriesFnEx := exportEntriesFn descr
        statsFn         := fun s => format "number of local entries: " ++ format s.newEntries.length
        -- We restrict addition of global and `scoped` entries to the main thread but allow addition of
        -- scopes and local entries in any thread, which are visible only in that thread (see uses of
        -- `AsyncMode.local` below). Allowing the latter is important for tactics such as -- `classical`
        -- or `open in`.
        asyncMode       := .mainOnly
        trackGen        := descr.trackGen
        logWrites       := descr.logWrites
      } }, fun ext => do
      let ext := { descr := descr, ext := ext : ScopedEnvExtension α β σ }
      scopedEnvExtensionsRef.modify fun exts => exts.push (unsafeCast ext)
      unless Internal.isStage0 () do EnvExtension.registerUsageDescriptorNative ext.ext.toEnvExtension.idx 2 ext
      return ext)

/-- `fixPersistentRegistration` for a scoped extension: `build` gives the extension, its read policy and its import
function for each `k`, and the registration returned registers that scoped extension whole, its descriptor and its persistent extension together,
so that no caller can attach another descriptor to it. With `allArrays`, the import gets one array of entries per closure
module, at the module's position (`PersistentEnvExtensionRegistration.allArrays`). -/
@[implemented_by fixScopedRegistrationUnsafe]
opaque fixScopedRegistration {κ α β σ : Type} (build : κ → ScopedEnvExtension.Registration α β σ)
    (allArrays : Bool := false) : IO (FixedRegistration κ (ScopedEnvExtension α β σ))

@[noinline]
unsafe def registerScopedEnvExtensionWithPolicyUnsafe (descr : Descr α β σ)
    (usagePolicy : ImportReadPolicy := { «scoped» := true }) (mark? : Option ToolchainMark := none) :
    IO (ScopedEnvExtension α β σ) := do
  let _ := mark?  -- accepted and not read, as `registerPersistentEnvExtensionWithPolicy`'s
  let registration ← fixScopedRegistrationUnsafe fun (_ : Unit) => { descr, usagePolicy }
  registration.register ()

@[implemented_by registerScopedEnvExtensionWithPolicyUnsafe]
opaque registerScopedEnvExtensionWithPolicy (descr : Descr α β σ)
  (usagePolicy : ImportReadPolicy := { «scoped» := true }) (mark? : Option ToolchainMark := none) :
  IO (ScopedEnvExtension α β σ)

/-- `registerScopedEnvExtensionWithPolicy` with the default read policy. Its signature is upstream's, so that a
caller's term does not change with this fork. -/
def registerScopedEnvExtension (descr : Descr α β σ) : IO (ScopedEnvExtension α β σ) :=
  registerScopedEnvExtensionWithPolicy descr

/--
Applies a scope-stack operation `f`. `changed` must be set exactly when `f` changes the state in
effect (see `State.scopeChanged`), with `changedDecls` the declarations of the entries it adds or
removes. For extensions with `Descr.tracksScopes` this is recorded like a content change: the
generation of a generation-tracked extension is bumped, and one with `logWrites` logs
`changedDecls`. `f` moves the scope stack, or adds entries through the extension's own `addEntry`, and hands no
caller the state, so this records no read of it (`PersistentEnvExtension.modifyStateRaw`).
-/
private def ScopedEnvExtension.modifyScopes (ext : ScopedEnvExtension α β σ) (env : Environment)
    (changed : Bool) (f : StateStack α β σ → StateStack α β σ) (changedDecls : Array Name := #[]) :
    Environment :=
  let record := changed && ext.descr.tracksScopes
  let env := if record && ext.descr.logWrites then
    changedDecls.foldl Environment.logDeclChange env
  else env
  -- unlogged: logged above if the state in effect changes
  ext.ext.modifyStateRaw (asyncMode := .local) (bumpGen := record) (log := .unlogged) env f

@[noinline]
def ScopedEnvExtension.pushScope (ext : ScopedEnvExtension α β σ) (env : Environment) : Environment :=
  -- the new scope starts as a copy of the current state
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else
  ext.modifyScopes env (changed := false) fun s =>
    match s.stateStack with
    | [] => s
    | state :: stack => { s with stateStack :=
      { state with delimitsLocal := true, scopeChanged := false, scopeChangedDecls := #[] } ::
        state :: stack }

@[noinline]
def ScopedEnvExtension.popScope (ext : ScopedEnvExtension α β σ) (env : Environment) :
    Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else Id.run do
  let top :: state₂ :: stack := (ext.ext.getStateRaw (asyncMode := .local) env).stateStack | return env
  ext.modifyScopes env (changed := top.scopeChanged) (changedDecls := top.scopeChangedDecls)
    fun s => { s with stateStack := state₂ :: stack }

/-- Modifies `delimitsLocal` flag to `false` on the top `depth` entries of the state stack,
to turn off delimiting of local entries across multiple implicit scope levels
(e.g. those introduced by compound `namespace A.B.C` expansions).
-/
@[noinline]
def ScopedEnvExtension.setDelimitsLocal (ext : ScopedEnvExtension α β σ) (env : Environment) (depth : Nat) : Environment :=
  -- only affects where later local entries go
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else
  ext.modifyScopes env (changed := false) fun s =>
    {s with stateStack := go depth s.stateStack}
where
  go : Nat → List (State σ) → List (State σ)
    | 0, stack => stack
    | _, [] => []
    | n + 1, state :: stack => {state with delimitsLocal := false} :: go n stack

/-- How to log a write of `b`. -/
@[inline] private def ScopedEnvExtension.writeLog (ext : ScopedEnvExtension α β σ) (b : β) :
    EnvExtension.WriteLog :=
  -- NOTE: `Descr.entryDecl?` is set whenever `logWrites` is, and without
  -- `logWrites` the named declaration is ignored.
  .decl (if let some decl := ext.descr.entryDecl? then decl b else .anonymous)

def ScopedEnvExtension.addEntry (ext : ScopedEnvExtension α β σ) (env : Environment) (b : β) : Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else
  ext.ext.addEntry (log := ext.writeLog b) env (Entry.global b)

def ScopedEnvExtension.addScopedEntry (ext : ScopedEnvExtension α β σ) (env : Environment) (namespaceName : Name) (b : β) : Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else
  ext.ext.addEntry (log := ext.writeLog b) env (Entry.«scoped» namespaceName b)

/-- The following function is used to implement `end_local_scope` command.

By default, all states have `delimitsLocal` set to `true`, and the following code modifies only the top element of the stack.
If the top element’s `delimitsLocal` is `false`, the function instead traverses down the stack until it reaches the first state where `delimitsLocal` is `true`.
Intuitively, `delimitsLocal` of each `State` determines whether local entries are delimited. When set to false, it allows traversal through implicit scopes where local entries are not delimited.
-/
def stateStackModify (ext : ScopedEnvExtension α β σ) (states : List (State σ)) (b : β) : List (State σ) :=
  match states with
  | [] => states
  | top :: states =>
    let top := ext.descr.noteScopeChange (top.modify (ext.descr.addEntry · b)) b
    let bot := if top.delimitsLocal then states else stateStackModify ext states b
    top :: bot

@[noinline]
def ScopedEnvExtension.addLocalEntry (ext : ScopedEnvExtension α β σ) (env : Environment) (b : β) : Environment :=
  -- adds `b` through the extension's own `addEntry` and hands no caller the state: no read to record
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else
  ext.ext.modifyStateRaw (asyncMode := .local) (log := ext.writeLog b) env fun s =>
    {s with stateStack := stateStackModify ext s.stateStack b}

def ScopedEnvExtension.addCore (env : Environment) (ext : ScopedEnvExtension α β σ) (b : β) (kind : AttributeKind) (namespaceName : Name) : Environment :=
  match kind with
  | AttributeKind.global => ext.addEntry env b
  | AttributeKind.local  => ext.addLocalEntry env b
  | AttributeKind.scoped => ext.addScopedEntry env namespaceName b

def ScopedEnvExtension.add [Monad m] [MonadResolveName m] [MonadEnv m] (ext : ScopedEnvExtension α β σ) (b : β) (kind := AttributeKind.global) : m Unit := do
  let ns ← getCurrNamespace
  modifyEnv (ext.addCore · b kind ns)

/-- Returns the state in effect. For `genRecorded`, see `EnvExtension.getState`. -/
def ScopedEnvExtension.getState [Inhabited σ] (ext : ScopedEnvExtension α β σ)
    (env : Environment) (asyncMode := ext.ext.toEnvExtension.asyncMode)
    (genRecorded := false) : σ :=
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name default else
  match ext.ext.getState (asyncMode := asyncMode) (genRecorded := genRecorded) env |>.stateStack with
  | top :: _ => top.state.get
  | _        => unreachable!

/--
`getState` without its record of a read of the extension's imported state.

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `getReducibilityStatusCore`'s scoped half (`ReducibilityAttrs.lean`),
`Meta.isInstanceCore`, `Meta.getInstancePriority?`, `Meta.getInstanceAttrKind?` and `Meta.SynthInstance.getInstances`,
and the readers by key (`Meta.SimpExtension.getTheoremsByKey`, `Meta.Simp.getSimprocsByKey`,
`Meta.Grind.Extension.getStateByKey`), which record their read (`noteTreeKeyed`) and whose queries of the state the
usage data records instead (LINUX-4034).
-/
private def ScopedEnvExtension.getStateRaw [Inhabited σ] (ext : ScopedEnvExtension α β σ)
    (env : Environment) (asyncMode := ext.ext.toEnvExtension.asyncMode)
    (genRecorded := false) : σ :=
  match ext.ext.getStateRaw (asyncMode := asyncMode) (genRecorded := genRecorded) env |>.stateStack with
  | top :: _ => top.state.get
  | _ => unreachable!

@[noinline]
def ScopedEnvExtension.activateScoped (ext : ScopedEnvExtension α β σ) (env : Environment)
    (namespaceName : Name) : Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else Id.run do
  let env := if usageReadsEnabled () && ext.ext.usagePolicy.moduleEntries then
    -- usage selector: loaded; class: exact
    noteUsageScope ext.ext.name namespaceName env else env
  let s := ext.ext.getStateRaw (asyncMode := .local) env
  let top :: stack := s.stateStack | return env
  if top.activeScopes.contains namespaceName then
    return env
  let activeScopes := top.activeScopes.insert namespaceName
  let bs? := s.scopedEntries.map.find? namespaceName
  let top := if let some bs := bs? then
    bs.foldl (init := { top with activeScopes, delimitsLocal := true }) fun top b =>
      ext.descr.noteScopeChange (top.modify (ext.descr.addEntry · b)) b
  else
    { top with activeScopes }
  let decls := match bs?, ext.descr.entryDecl? with
    | some bs, some decl => bs.foldl (init := #[]) fun ds b => ds.push (decl b)
    | _, _ => #[]
  ext.modifyScopes env (changed := bs?.isSome) (changedDecls := decls) fun s =>
    { s with stateStack := top :: stack }

/-- Applies `f` to the state in effect. `f` receives that state, imported entries included, so this records a read of
the extension's imported state (`PersistentEnvExtension.modifyState`). -/
def ScopedEnvExtension.modifyState (ext : ScopedEnvExtension α β σ) (env : Environment) (f : σ → σ) : Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.ext.name env else
  ext.ext.modifyState env fun s =>
    match s.stateStack with
    | top :: stack =>
      let scopeChanged := top.scopeChanged || ext.descr.tracksScopes
      { s with stateStack := { top.modify f with scopeChanged } :: stack }
    | _ => s

def pushScope [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv ext.pushScope

def popScope [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv ext.popScope

/-- Used to implement `end_local_scope` command, that disables delimiting local entries of ScopedEnvExtension
across `depth` scope levels.
-/
def setDelimitsLocal [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] (depth : Nat) : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv (ext.setDelimitsLocal · depth)

def activateScoped [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] (namespaceName : Name) : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv (ext.activateScoped · namespaceName)

abbrev SimpleScopedEnvExtension (α : Type) (σ : Type) := ScopedEnvExtension α α σ

structure SimpleScopedEnvExtension.Descr (α : Type) (σ : Type) where
  name           : Name := by exact decl_name%
  addEntry       : σ → α → σ
  /-- See `ScopedEnvExtension.Descr.addImportedEntry`. -/
  addImportedEntry : σ → α → σ := addEntry
  initial        : σ
  finalizeImport : σ → σ := id
  exportEntry?   : Environment → α → OLeanEntries (Option α) := fun _ a => .uniform (some a)
  /-- See `PersistentEnvExtensionDescrCore.trackGen`. -/
  trackGen : Bool := false
  /-- See `EnvExtension.logWrites`. -/
  logWrites : Bool := false
  /-- See `ScopedEnvExtension.Descr.entryDecl?`. -/
  entryDecl? : Option (α → Name) := none
  /--
  Creates the initial state at import from the global entries of all imported modules, which are
  given in module order; `finalizeImport` is applied to the result. If `none`, the entries are added
  one by one to `initial` using `addImportedEntry`, and only when the state is first read or
  modified in the importing module.
  -/
  importGlobals? : Option (Array (Array (Entry α)) → ImportM σ) := none

/-- The scoped extension that a simple one is (`registerSimpleScopedEnvExtensionWithPolicy`), with its read policy. Its
import adds the global entries when the state is first read, unless `importGlobals?` makes the state at import. The later
time changes no record: the import records what it hands the callback (`importCallbackInput`), the function is pure, and
who reads the state records the read (LINUX-2693). -/
def SimpleScopedEnvExtension.Descr.toScoped (descr : SimpleScopedEnvExtension.Descr α σ)
    (usagePolicy : ImportReadPolicy := { «scoped» := true }) : ScopedEnvExtension.Registration α α σ :=
  let coreDescr : ScopedEnvExtension.Descr α α σ := {
    name           := descr.name
    mkInitial      := return descr.initial
    addEntry       := descr.addEntry
    addImportedEntry := descr.addImportedEntry
    toOLeanEntry   := id
    ofOLeanEntry   := fun _ a => return a
    finalizeImport := descr.finalizeImport
    exportEntry?   := descr.exportEntry?
    trackGen       := descr.trackGen
    logWrites      := descr.logWrites
    entryDecl?     := descr.entryDecl?
  }
  let usagePolicy := { usagePolicy with pureImport := some (usagePolicy.pureImport.getD true) }
  match descr.importGlobals? with
  | some importGlobals => { descr := { coreDescr with importGlobals }, usagePolicy }
  | none => {
    descr := coreDescr, usagePolicy
    addImportedFn := addImportedFnLazy descr.initial descr.addImportedEntry descr.finalizeImport }

/-- Registers a simple scoped extension. Its import callback only adds each entry as it is (`ofOLeanEntry` returns it)
and finalizes with a pure function, so the extension is pure at import (`ImportReadPolicy.pureImport`) unless
`usagePolicy` says `pureImport := some false`, for an `addEntry` or `finalizeImport` that panics or traces, say. -/
def registerSimpleScopedEnvExtensionWithPolicy (descr : SimpleScopedEnvExtension.Descr α σ)
    (usagePolicy : ImportReadPolicy := { «scoped» := true }) (mark? : Option ToolchainMark := none) :
    IO (SimpleScopedEnvExtension α σ) := do
  let _ := mark?  -- accepted and not read, as `registerPersistentEnvExtensionWithPolicy`'s
  let registration ← fixScopedRegistration fun (_ : Unit) => descr.toScoped usagePolicy
  registration.register ()

/-- `registerSimpleScopedEnvExtensionWithPolicy` with the default read policy, with upstream's signature. -/
def registerSimpleScopedEnvExtension (descr : SimpleScopedEnvExtension.Descr α σ) : IO (SimpleScopedEnvExtension α σ) :=
  registerSimpleScopedEnvExtensionWithPolicy descr

/-- `fixScopedRegistrationWithSummaries`'s code. -/
@[noinline, nospecialize]
unsafe def fixScopedRegistrationWithSummariesUnsafe {κ α σ ι : Type}
    (build : κ → SimpleScopedEnvExtension.Descr α σ) (summarize : Environment → Array α → ι)
    (addImported : σ → Array (Option ι × Array (Entry α)) → ImportM σ) :
    IO (FixedRegistration κ (SimpleScopedEnvExtension α σ)) := do
  -- `allArrays`: a module's summary is found by the module's position, which is that of its entries only then
  let entries ← fixScopedRegistrationUnsafe (allArrays := true) fun k =>
    let descr := build k
    let summaryName := descr.name ++ `moduleSummary
    SimpleScopedEnvExtension.Descr.toScoped { descr with
      importGlobals? := some fun as => do
        -- Looked up by name, as referencing the summary extension from here would create a cycle
        -- through the export function below, which the compactor cannot save (e.g. in
        -- `--incr-header-save` snapshots).
        let some summaryExt := (← persistentEnvExtensionsRef.get).find? (·.name == summaryName)
          | throw <| .userError s!"summary extension '{summaryName}' is not registered"
        -- the array is public: another object of this name could hand this extension's readers another table's entries
        if summaryExt.refused then
          throw <| .userError s!"summary extension '{summaryName}' is not the one registered"
        let env := (← read).env
        addImported descr.initial <| as.mapIdx fun i a =>
          -- Not recorded: a summary is a second form of `a`, whose readers, those of this extension's state, record
          -- their reads. A record here would make each importer depend on every entry of every module.
          let summary? : Option EnvExtensionEntry := (summaryExt.getModuleEntriesRaw env (env.header.moduleIdxAt! i))[0]?
          ((unsafeCast summary? : Option ι), a) }
  let summaries ← fixPersistentRegistration (α := ι) (β := Unit) (σ := Unit) fun (ext : SimpleScopedEnvExtension α σ) =>
    return ({
      -- No rows of its own (`moduleEntries := false`): the entries' rows say what a summary says, and any generic read
      -- of a summary is recorded as one that never holds. The exporter reads this module's new entries alone.
      usagePolicy := { moduleEntries := false, stateImports := false, pureImport := some true }
      exportStateImports := false
      descr := {
        name := ext.ext.name ++ `moduleSummary
        mkInitial := pure ()
        addImportedFn := fun _ => pure ()
        addEntryFn := fun s _ => s
        exportEntriesFnEx := fun env _ =>
          let es := exportEntriesFn ext.descr env (ext.ext.getStateRaw env)
          let summarize (es : Array (Entry α)) :=
            let globals := es.filterMap fun | .global e => some e | _ => none
            if globals.isEmpty then #[] else #[summarize env globals]
          { exported := summarize es.exported, server := summarize es.server
            «private» := summarize es.private } } }, fun ext => return ext)
  return { register := fun k => do
    let ext ← entries.register k
    discard <| summaries.register ext
    return ext }

/--
`fixScopedRegistration` for a simple scoped extension whose imported global entries are added using per-module summaries
instead of one by one.

When a module is exported, `summarize` summarizes the global entries it exports at each olean level, if any; the
summaries are stored by a separate persistent extension. On import, `addImported` adds the global entries of all imported
modules to the initial state, given in module order, each with its entries and its summary (`none` for modules without
global entries). It must build the state that adding the entries one by one builds: whoever reads the state records what
it reads of the entries, and nothing records the summaries (LINUX-2693).
-/
@[implemented_by fixScopedRegistrationWithSummariesUnsafe]
opaque fixScopedRegistrationWithSummaries {κ α σ ι : Type}
    (build : κ → SimpleScopedEnvExtension.Descr α σ) (summarize : Environment → Array α → ι)
    (addImported : σ → Array (Option ι × Array (Entry α)) → ImportM σ) :
    IO (FixedRegistration κ (SimpleScopedEnvExtension α σ))

/-- Registers a simple scoped environment extension (see `registerSimpleScopedEnvExtension`) whose imported global
entries are added using per-module summaries (`fixScopedRegistrationWithSummaries`). -/
def registerSimpleScopedEnvExtensionWithSummaries {ι : Type}
    (descr : SimpleScopedEnvExtension.Descr α σ) (build : Environment → Array α → ι)
    (addImported : σ → Array (Option ι × Array (Entry α)) → ImportM σ) :
    IO (SimpleScopedEnvExtension α σ) := do
  let registration ← fixScopedRegistrationWithSummaries (fun (_ : Unit) => descr) build addImported
  registration.register ()

end Lean
