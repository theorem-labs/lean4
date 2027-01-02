/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage
import all Lean.Util.ModuleUsage
import all Lean.Util.ModuleUsage.Basic  -- for `objDigest`
import all Lean.Environment  -- for the raw readers of the extensions' local states
import all Lean.Namespace
import all Lean.Compiler.IR.CompilerM  -- for `exportIREntries`, the arrays of the module's IR part
import Lean.Compiler.InitAttr
import all Lean.Compiler.MetaAttr  -- for `metaExt`, whose entries mark a toolchain module's `meta` declarations
import all Lean.Compiler.LCNF.Specialize  -- for `specCacheExt`'s name
import Lean.ConstTrie
import Lean.Util.ModuleUsage.TreeRegistry
public section

/-!
The writer of a module's contribution record (`.qcontrib`, C2): what the module's own outputs give each question's
answer, one complete row set per view (R6). Every row is read from the digests `setLocalDigests` stored for the
module's `.olean` and from the arrays its parts export, the values its importers read from those parts
(`Lean.ModuleUsage.writeTrace`), so that an importer's compile and Lake, which reads this record, compute each item with
one definition (`constItem`, `Contrib.items`). No read here is recorded: the writer reads the module's own state raw.
-/

namespace Lean.ModuleUsage

/-- The `moduleDigest` of each data view of the module's contribution record (`plain`, or `exported` and `private`),
which its `.olean` carries for importers' `extra` questions (C1 row 17): the record itself is written after the
`.olean`, whose SHA-256 its output binding holds. The private part carries the private (or plain) view's, the exported
and server parts the exported view's. -/
private builtin_initialize contribDigestExt : PersistentEnvExtension Digest Digest (Option (Digest × Option Digest)) ←
  registerPersistentEnvExtensionWithPolicy
    (usagePolicy := { stateImports := false, moduleEntries := false, pureImport := some true }) {
    mkInitial := pure none
    addImportedFn := fun _ => pure none
    addEntryFn := fun s _ => s
    exportEntriesFnEx := fun _ s =>
      let e := (s.bind (·.2)).elim #[] (#[·])
      { exported := e, server := e, «private» := (s.map (·.1)).toArray }
    asyncMode := .mainOnly
  }

/-- Imported module `i`'s `moduleDigest` in the view the current module loaded it at, from its `.olean`; `none` if it
carries none. -/
private def importedModuleDigest? (env : Environment) (i : ModuleHandle) : Option Digest :=
  (contribDigestExt.getModuleEntriesRaw env i)[0]?

/-- The `const` items of the name `n` that a module provides, given its digests by node name (`digestAt`) and its
exact rows (`exactAt`, `ImportReadDigests.ownTheorems`): the `semantic` digest of the node that covers `n` (`ownerOf`),
and the `exact` digest, which adds that node's exact row (`kernelReadDigest`); `none` when the module has no digest for
the node. The compile's writer and the contribution writer both call it. -/
def constItem (digestAt exactAt : Name → Option Digest) (n : Name) : Option (Digest × Digest) := do
  let owner := ownerOf (fun c => (digestAt c).isSome) n
  let sem ← digestAt owner
  return (sem, kernelReadDigest sem (exactAt owner))

/-- The `sig` and `value` items (C1 row 1) of the name `n` that a module provides, given its digests by node name
(`digestAt`) and its `sig` and `value` rows (`ImportReadDigests.ownSigs`, `ownValues`): those of the node that covers
`n` (`ownerOf`, as `constItem`); `none` when the module has no digest for the node. The compile's writer and the
contribution writer both call it. -/
def constSigValue (digestAt sigAt valueAt : Name → Option Digest) (n : Name) : Option (Digest × Digest) := do
  let owner := ownerOf (fun c => (digestAt c).isSome) n
  _ ← digestAt owner
  return (← sigAt owner, ← valueAt owner)

/-- The digest `tableDigestM` gives a module with no entry in any cross-module table: such a view contributes nothing
to `tables` (C1 R2). -/
def emptyTablesDigest : Digest :=
  let noEntries : TableEntries := {
    csimp := #[], insts := #[], reds := #[], classes := #[], passes := #[], folders := #[], hints := #[]
    matchers := #[], metas := #[] }
  Id.run <| tableDigestM noEntries #[] (fun _ => none) (fun _ => pure none)

/-- A view's `tables` item from its `TableRecord`: `none` when its tables hold no entry (R2). -/
def tablesItem? (r : TableRecord) : Option Digest :=
  if r.digest == emptyTablesDigest then none else some r.digest

/-- The digest of a value an extension array holds, as the usage digests take it (`objDigest`); the unvouched marker
when it holds a reference. A read through this records nothing: only the usage writers call it. -/
private def valueDigest {α : Type} (a : α) : Digest :=
  (objDigest a).getD unvouchedDigest

/-- The `inits` rows of a data view: each `[init]` declaration of `entries` (declaration, initializer) with the digests
of both (`digestAt`, absent where there is none) and whether it is `meta` (`isMeta`), in order of declaration. -/
def initRows (entries : Array (Name × Name)) (digestAt : Name → Option Digest) (isMeta : Name → Bool) :
    Array (Name × Name × Digest × Digest × Bool) :=
  (entries.qsort (Name.quickLt ·.1 ·.1)).map fun (n, f) =>
    (n, f, (digestAt n).getD .absent, (digestAt f).getD .absent, isMeta n)

/-- The `index` rows of one view's entries (`entriesOf`, by extension): for each extension that `paths` gives its
entries' paths (`indexedEntryPaths`), each path with the digest of the entries on it, in their order in the view's
array. Sorted by extension (`Name.quickLt`), then path, the order a record keeps them in. -/
private def indexRows (paths : Std.HashMap Name (EnvExtensionEntry → Array (Array UInt64)))
    (entriesOf : Name → Array EnvExtensionEntry) : Array (Name × Array UInt64 × Digest) := Id.run do
  let mut keys : Array (Name × Array UInt64) := #[]
  let mut values : Array NonScalar := #[]
  for (ext, pathsOf) in paths do
    let entries := entriesOf ext
    if entries.isEmpty then continue
    let mut slot : Std.HashMap (Array UInt64) Nat := {}
    let mut groups : Array (Array EnvExtensionEntry) := #[]
    let mut words : Array (Array UInt64) := #[]
    for e in entries do
      for w in pathsOf e do
        match slot[w]? with
        | some i => groups := groups.modify i (·.push e)
        | none =>
          slot := slot.insert w groups.size
          groups := groups.push #[e]
          words := words.push w
    for i in [0:groups.size] do
      keys := keys.push (ext, words[i]!)
      values := values.push (nonScalar groups[i]!)
  let digests := objDigests values
  let rows := keys.mapIdx fun i (x, w) => (x, w, digests[i]!.getD unvouchedDigest)
  return rows.qsort fun a b => Name.quickLt a.1 b.1 || (a.1 == b.1 && cmpArrays compare a.2.1 b.2.1 == .lt)

/-- The `index` rows of the module's entries at each level (`exports`, as `collectExports` gives them; `indexRows`). -/
private def indexRowsAt (exports : Array ExtExport) : BaseIO (OLeanLevel → Array (Name × Array UInt64 × Digest)) := do
  let paths ← indexedEntryPaths
  let byName : Std.HashMap Name ExtExport := exports.foldl (fun m x => m.insert x.ext.name x) {}
  return fun level => indexRows paths fun e => (byName[e]?.map (·.entries.get level)).getD #[]

/-- What `Contrib.ofEnvironment` takes beside the environment. -/
structure ContribInputs where
  /-- Whether the module's header says `prelude`. -/
  isPrelude : Bool
  /-- Whether the compile writes the module's IR parts (`writeModule`'s `writeIR`), which a `module` file's `ir` view
  describes. -/
  writeIR : Bool := true
  /-- Whether the record is complete (`Contrib.complete`): the compile's recorder heap was reserved, it recorded the
  seal inputs from before its imports loaded (`Lean.sealInputsEnabled`, `Lean.usageGuardsRequested`: a full recording or
  the offer level), and this process ran every command (no `--incr-load` snapshot gave any). -/
  recorded : Bool := false
  /-- What searches of the module's sorted maps return at a level (`mapSearchesAt`). -/
  searches : OLeanLevel → MapSearches := fun _ => {}
  /-- The `index` rows of the module's entries at a level (`indexRows`). -/
  index : OLeanLevel → Array (Name × Array UInt64 × Digest) := fun _ => #[]

/-- The `Selected` of the `entries` row of `ext` and `decl`, with `maps` the extensions whose searches `s` answers. -/
private def MapSearches.selected (s : MapSearches) (maps : NameSet) (ext decl : Name) : Selected :=
  if !maps.contains ext then .none else
  match s.among[(ext, decl)]? with
  | some winner => .among winner
  | Option.none => .only

/-- `xs ++ ys`, two arrays sorted by `Name.quickLt`, sorted and with each name once. -/
private def mergeNames (xs ys : Array Name) : Array Name :=
  sortDedup (xs ++ ys) Name.quickLt

private def findRow (rows : Array (Name × Digest)) (n : Name) : Option Digest :=
  (rows.binSearch (n, default) nameDigestLt).map (·.2)

/-- `n` when `e` is `∀ (x₁ … xₙ), Prop`. -/
private def bindersToProp? : Expr → Option Nat
  | .forallE _ _ b _ => (bindersToProp? b).map (· + 1)
  | e => if e.isProp then some 0 else none

/-- `(p, n)` when `e` is `∀ …, p a₁ … aₙ` with `p` a constant. -/
private def stmtHead? : Expr → Option (Name × Nat)
  | .forallE _ _ b _ => stmtHead? b
  | e => e.getAppFn.constName?.map (·, e.getAppNumArgs)

/-- What the import compares of `c` (`subsumesInfo`). -/
def Merge.ofConstant (c : ConstantInfo) : Merge :=
  let key (all : List Name) : Digest :=
    (({} : Enc).str "merge" |>.names c.levelParams |>.digest (exprDigest .none .eqv c.type) |>.names all).finish
  match c with
  | .thmInfo t => { kind := .thm, key := key t.all }
  | .axiomInfo a => {
    kind := if a.isUnsafe then .unsafeAxiom else .axiom, key := key [a.name], head? := stmtHead? a.type
    propArity? := bindersToProp? a.type }
  | _ => { propArity? := bindersToProp? c.type }

/-- What the import compares of the constant a row lists with `kinds`: nothing unless the kernel has it, and a constant
that is not found counts as one that merges with nothing. -/
private def mergeOf? (kinds : UInt8) (c? : Option ConstantInfo) : Option Merge :=
  if kinds &&& kernelKind == 0 then none else some (c?.elim {} Merge.ofConstant)

/-- The `consts` rows of view `view`, whose digests are `own` (sorted by name), read digests `reads` (exact, `sig` and
`value` rows, each sorted by name), provides `provides` and kernel constants `find?`. -/
private def constRows (view : View) (own : Array (Name × Digest)) (reads : OwnReadDigests)
    (provides : Array Name × Array Name) (find? : Name → Option ConstantInfo) : Array ConstRow :=
  (mergeNames provides.1 provides.2).map fun n =>
    let (semantic, exact) := (constItem (findRow own) (findRow reads.ownTheorems) n).getD (.absent, .absent)
    let (sig, value) :=
      (constSigValue (findRow own) (findRow reads.ownSigs) (findRow reads.ownValues) n).getD (.absent, .absent)
    let kinds := kindsIn provides.1 provides.2 n
    { view, name := n, kinds, semantic, exact, value, sig, merge? := mergeOf? kinds (find? n) }

/-- The module's local namespaces (`namespacesExt`'s own entries), sorted. -/
private def localNamespaces (env : Environment) : Array Name :=
  ((namespacesExt.getStateRaw env).map₂.foldl (fun acc n _ => acc.push n) #[]).qsort Name.quickLt

/-- The local data a data view of the module is computed from. -/
private structure ViewData where
  view : View
  own : Array (Name × Digest)
  provides : Array Name × Array Name
  /-- The view's kernel constant of a name, in the form its `.olean` part holds. -/
  find? : Name → Option ConstantInfo
  reads : OwnReadDigests
  record : TableRecord
  specKeys : Array (Digest × Name)
  inits : Array (Name × Name)
  searches : MapSearches
  index : Array (Name × Array UInt64 × Digest)

/-- The rows of data view `d`. -/
private def viewRows (env : Environment) (d : ViewData) (namespaces : Array Name) : Contrib := Id.run do
  let v := d.view
  let ownMap : Std.HashMap Name Digest := d.own.foldl (fun m (n, x) => m.insert n x) {}
  let maps : NameSet := d.searches.arrays.foldl (fun s (x, b) => if b then s.insert x else s) {}
  return {
    module := env.mainModule, isModule := env.header.isModule, isPrelude := false, imports := #[], outputs := #[]
    consts := constRows v d.own d.reads d.provides d.find?
    namespaces := namespaces.map (v, ·, .public)
    entries := d.reads.extDecls.map fun (x, y, h) => (v, x, y, h, d.searches.selected maps x y)
    arrays := d.searches.arrays.map fun (x, b) => (v, x, b)
    scopedEntries := d.reads.extScopes.map fun (x, y, h) => (v, x, y, h)
    modEntries := d.reads.extMods.map fun (x, h) => (v, x, h)
    index := d.index.map fun (x, w, h) => (v, x, w, h)
    instances := (d.reads.extInsts.qsort nameDigestLt).map fun (x, h) => (v, x, h)
    spec := (d.specKeys.map fun (k, n) => (v, #[k.hi, k.lo], Answer.specItem n))
      |>.qsort fun a b => cmpArrays compare a.2.1 b.2.1 == .lt
    whole := d.reads.extMods.map fun (x, h) => (v, x, h)
    tables := (tablesItem? d.record).toArray.map (v, ·)
    inits := (initRows d.inits (ownMap[·]?) (isMarkedMeta env)).map fun (n, f, dn, df, m) => (v, n, f, dn, df, m)
    header := #[(v, d.reads.headerDigest)] }

/-- The `header` item of a part that is read as its data stands (`ModuleData`): whether it is a `module` file, its
imports with their flags, its kernel constants and its compiled names. -/
def headerDigestOf (isModule : Bool) (imports : Array Import) (constNames extraConstNames : Array Name) : Digest :=
  (({} : Enc).str "ownHeader" |>.bool isModule |>.array imports (fun e imp =>
    e.name imp.module |>.bool imp.importAll |>.bool imp.isExported |>.bool imp.isMeta)
    |>.array constNames Enc.name |>.array extraConstNames Enc.name).finish

/-- The rows of the `ir` view of a `module` file: its compiled names, as the last IR part lists them for an importer that
loads it (`ModuleData.extraConstNames`), without a digest, as the part holds no constant; the part's header, which an
importer that loads the IR alone reads for the module's (`mkIRData`); the module-entry and extension-state rows of the
arrays the part exports (`exportIREntries`); and its `[init]` declarations there with the digests of their IR
declarations. -/
private def irRows (env : Environment) : Contrib := Id.run do
  let arrays := exportIREntries env
  let rows := (arrays.filter (!·.2.isEmpty)).map (fun (x, es) => (View.ir, x, valueDigest es))
    |>.qsort fun a b => Name.quickLt a.2.1 b.2.1
  let (declList, declsThunk) := PersistentEnvExtension.getStateRaw IR.declMapExt env
  let listed := declList.toArray.map (·.name)
  let decls := declsThunk.get
  let irDigest (n : Name) : Option Digest := if n.isAnonymous then none else (decls.find? n).map valueDigest
  let inits : Array (Name × Name) := (regularInitAttr.ext.exportEntriesFn env (regularInitAttr.ext.getStateRaw env)).private
  return {
    module := env.mainModule, isModule := true, isPrelude := false, imports := #[], outputs := #[]
    consts := (sortDedup listed Name.quickLt).map fun n => { view := .ir, name := n, kinds := extraKind }
    header := #[(.ir, headerDigestOf env.header.isModule env.header.imports #[] listed)]
    modEntries := rows, whole := rows
    inits := (initRows inits irDigest (isMarkedMeta env)).map fun (n, f, dn, df, m) => (.ir, n, f, dn, df, m) }

/-- The current module's `[init]` entries as its `.olean` exports them at `level`: what the initializer runner of an
importer reads (`runInitAttrForMod`). -/
private def ownInits (env : Environment) (level : OLeanLevel) : Array (Name × Name) :=
  (regularInitAttr.ext.exportedEntriesRaw env).get level

/-- The contribution record of the current module, whose `.olean` is written from `env` after `setLocalDigests`,
without its output binding and seal status (`Contrib.rebind`, then the caller's): its views (`plain`, or `exported` and
`private`, and `ir` for a `module` file that writes IR parts) with their rows and `moduleDigest`. Without the digests
`setLocalDigests` stores, it holds no view and is not `complete`. -/
private def Contrib.ofEnvironment (env : Environment) (inputs : ContribInputs) : Contrib := Id.run do
  let header : Contrib := {
    module := env.mainModule, isModule := env.header.isModule, isPrelude := inputs.isPrelude
    imports := env.header.imports, outputs := #[]
    sealedInternals := sealedDataModules.contains env.mainModule, complete := false }
  let st := ext.getStateRaw (asyncMode := .mainOnly) env
  let some (own, _) := st.localDigests? | return header
  let some (provides, providesE?) := providesExt.getStateRaw env | return header
  let some (reads, readsE?) := extDigestsExt.getStateRaw env | return header
  let some (record, recordE?) := tableExt.getStateRaw env | return header
  let kernel : Std.HashMap Name ConstantInfo :=
    (env.setExporting false).toKernelEnv.constants.foldStage2 (fun m n c => m.insert n c) {}
  let priv : ViewData := {
    view := if env.header.isModule then .private else .plain, own, provides, find? := (kernel[·]?), reads, record
    specKeys := ownSpecKeys env, inits := ownInits env .private, searches := inputs.searches .private
    index := inputs.index .private }
  let mut datas := #[priv]
  if env.header.isModule then
    let some (ownE, _) := st.localExported? | return header
    let (some pE, some rE, some tE) := (providesE?, readsE?, recordE?) | return header
    let pub := env.setExporting true
    let exported : ViewData := {
      view := .exported, own := ownE, provides := pE, find? := fun n => pub.find? n, reads := rE, record := tE
      specKeys := exportedSpecKeys env, inits := ownInits env .exported, searches := inputs.searches .exported
      index := inputs.index .exported }
    datas := #[exported, priv]
  let namespaces := localNamespaces env
  let parts := datas.map (viewRows env · namespaces) ++
    (if env.header.isModule && inputs.writeIR then #[irRows env] else #[])
  let views := datas.map (·.view) ++ (if env.header.isModule && inputs.writeIR then #[View.ir] else #[])
  let consts := parts.foldl (· ++ ·.consts) #[]
  let c : Contrib := { header with
    complete := inputs.recorded
    consts
    namespaces := parts.foldl (· ++ ·.namespaces) #[]
    entries := parts.foldl (· ++ ·.entries) #[]
    arrays := parts.foldl (· ++ ·.arrays) #[]
    scopedEntries := parts.foldl (· ++ ·.scopedEntries) #[]
    modEntries := parts.foldl (· ++ ·.modEntries) #[]
    index := parts.foldl (· ++ ·.index) #[]
    instances := parts.foldl (· ++ ·.instances) #[]
    spec := parts.foldl (· ++ ·.spec) #[]
    whole := parts.foldl (· ++ ·.whole) #[]
    tables := parts.foldl (· ++ ·.tables) #[]
    inits := parts.foldl (· ++ ·.inits) #[]
    header := parts.foldl (· ++ ·.header) #[] }
  return c.withViews views

/-- `env` carrying the `moduleDigest` of `c`'s data views, which `writeModule` then writes into its `.olean` parts. -/
def setModuleDigests (env : Environment) (c : Contrib) : Environment :=
  let priv := c.moduleDigest? (if env.header.isModule then .private else .plain)
  contribDigestExt.setState env (priv.map (·, c.moduleDigest? .exported))

/-! ## A toolchain module's items (C1 R2)

Stage 0's `lean` compiles the toolchain's modules, so their `.olean` files carry no usage digests. A toolchain module's
items are functions of its own written data, with no Merkle edge: each constant's `localHash`, each entry array's object
digest. The toolchain build's readback of the module's parts (`Contrib.ofOwnData`, C3 step 4) and an importer's trace
writer over the data it loaded both compute them with these functions, so that Lake's self-check compares like with like
(D8). Inside the compiler's identity (`isCompilerModule`) `compilerDigest` binds every byte of that data; outside it every
answer mixes `Answer.outside`, so the rows that depend on an extension's usage policy (`OwnData.keyed`), which a process
knows only for the extensions it registered, are only those of a compiler module, whose extensions the toolchain binary
registers in every process. -/

/-- One view of a toolchain module's written data: as an importer loaded it, or as the toolchain build read it back from
its parts. -/
structure OwnData where
  module : Name
  view : View
  isModule : Bool
  imports : Array Import
  /-- The view's kernel constants and compiled names, in the order its data lists them. -/
  constNames : Array Name
  extraConstNames : Array Name
  /-- The view's kernel constant named `n`. -/
  find? : Name → Option ConstantInfo
  /-- Whether the view lists `n` among its compiled names. -/
  isExtra : Name → Bool
  /-- The view's entries of the extension named `e`, empty when it has none. -/
  entriesOf : Name → Array EnvExtensionEntry
  /-- The persistent extension named `e` that this process registered, for its usage policy. -/
  ext? : Name → Option (PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)
  /-- The own-table part of `sig` of each of the view's kernel constants (`sigTableDigests`), from its arrays. -/
  sigTables : Thunk (Std.HashMap Name Digest)

/-- `OwnData` of view `view` of module `module` from one part's data: a data part, or the last IR part for `ir`.
Private, as its `sig` items digest the part's entries unrecorded (`sigTableDigests`), for the usage writers. -/
private def OwnData.ofModuleData (module : Name) (view : View) (d : ModuleData)
    (ext? : Name → Option (PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)) : OwnData :=
  let entries : NameMap (Array EnvExtensionEntry) := d.entries.foldl (fun m (n, es) => m.insert n es) {}
  let extra : NameHashSet := d.extraConstNames.foldl (·.insert ·) {}
  let entriesOf (e : Name) := (entries.find? e).getD #[]
  let find? := d.constTrie.find?
  let sigTables := Thunk.mk fun _ =>
    let rows := digestedOwnTables.foldl (init := #[]) fun rows e =>
      match ext? e with
      | some x => rows ++ sigRowsOf x (entriesOf e)
      | none => rows
    sigTableDigests rows (ownerOf fun c => (find? c).isSome)
  { module, view, isModule := d.isModule, imports := d.imports, constNames := d.constNames
    extraConstNames := d.extraConstNames, find?, isExtra := extra.contains, entriesOf, ext?, sigTables }

namespace OwnData

/-- Whether the view gives the rows that depend on an extension's usage policy: a compiler module's. -/
def keyed (d : OwnData) : Bool := isCompilerModule d.module

/-- The item of the `semantic` and `exact` fields of `n`: the `localHash` of the view's kernel constant that covers `n`
(`ownerOf`); `none` when the view has none. -/
def constItem (d : OwnData) (n : Name) : Option Digest :=
  let owner := ownerOf (fun c => (d.find? c).isSome) n
  (d.find? owner).map localHash

/-- The view's `allConsts` item (C1 row 13) from its data: each of its kernel constants and compiled names, in
`Name.quickLt` order, with its `constItem` as both its `semantic` and its `exact` digest; `none` when none has one. The
toolchain's record of the module (C3 step 4) holds the same item (`Contrib.allConstsItem?`), which the trace writer
answers from; this computes it again, one `localHash` per constant. -/
def allConstsItem? (d : OwnData) : Option Digest :=
  let names := (d.constNames ++ d.extraConstNames).qsort Name.quickLt |>.eraseReps
  let consts := names.filterMap fun x => (d.constItem x).map fun h => (x, h, h)
  if consts.isEmpty then none else some (Answer.allConstsItem consts)
/-- The item of the `sig` field of `n` (C1 row 1): the `sigLocalHash` of the view's kernel constant that covers `n`,
with that constant's rows of the view's own tables (`sigTables`); no Merkle edge (C1 R2). `none` when the view has
none. -/
def sigItem (d : OwnData) (n : Name) : Option Digest :=
  let owner := ownerOf (fun c => (d.find? c).isSome) n
  (d.find? owner).map fun ci => sigLocalHash ci (d.sigTables.get)[owner]?

/-- The item of the `value` field of `n`: its `sigItem` with the `valueLocalHash` of the same constant; unvouched when
its `sigItem` is (C1 R7). -/
def valueItem (d : OwnData) (n : Name) : Option Digest := do
  let owner := ownerOf (fun c => (d.find? c).isSome) n
  let ci ← d.find? owner
  let sig ← d.sigItem n
  if sig == unvouchedDigest then return unvouchedDigest
  return (({} : Enc).str "value" |>.digest sig |>.digest (valueLocalHash ci)).finish

/-- The kind bits under which the view lists `n` (`kernelKind`, `extraKind`). -/
def kinds (d : OwnData) (n : Name) : UInt8 :=
  (if (d.find? n).isSome then kernelKind else 0) ||| (if d.isExtra n then extraKind else 0)

/-- The view's `header` item (`headerDigestOf`). -/
def headerItem (d : OwnData) : Digest := headerDigestOf d.isModule d.imports d.constNames d.extraConstNames

/-- The namespaces the view registers (`namespacesExt`'s entries), sorted, each once. -/
def namespaces (d : OwnData) : Array Name :=
  if d.view == .ir then #[] else
  let ns : Array Name := unsafe unsafeCast (d.entriesOf namespacesExt.name)
  sortDedup ns Name.quickLt

/-- The specialization-cache keys of the view's entries (`specKeysOf`), sorted by key. -/
def specKeys (d : OwnData) : Array (Digest × Name) :=
  if d.view == .ir then #[] else
  let es : Array Compiler.LCNF.Specialize.CacheEntry :=
    unsafe unsafeCast (d.entriesOf (PersistentEnvExtension.name Compiler.LCNF.Specialize.specCacheExt))
  (specKeysOf (es.map fun e => (e.key, e.declName))).qsort (·.1.lt ·.1)

/-- The `entry` item of extension `ext` and key `decl`: the digest of the view's entries under `decl` (a declaration of
a declaration-keyed extension, or a stored key of a keyed-entries one), as a workspace module's record digests them
(`ownReadDigestsAt`). -/
private def entryItem (d : OwnData) (ext decl : Name) : Option Digest := do
  guard (d.keyed && d.view != .ir)
  let x ← d.ext? ext
  guard (x.usagePolicy.declKeyed || x.usagePolicy.keyedEntries)
  let key ← x.entryKey?
  let group := (d.entriesOf ext).filter (key · == decl)
  if group.isEmpty then none else some (entryDigest (keyedEntriesValue group))

/-- Every `entry` row of extension `ext` (`entryItem` of each declaration it has entries for), sorted by declaration, with
what a search of the view's array for the declaration returns when the record answers searches of `ext`
(`searchedAsMap`). -/
private def entryRows (d : OwnData) (ext : Name) : Array (Name × Digest × Selected) := Id.run do
  unless d.keyed && d.view != .ir do return #[]
  let some x := d.ext? ext | return #[]
  unless x.usagePolicy.declKeyed || x.usagePolicy.keyedEntries do return #[]
  let some key := x.entryKey? | return #[]
  let es := d.entriesOf ext
  let searched := searchedAsMap x
  let winners : Std.HashMap Name Digest := if searched then Std.HashMap.ofArray (winnersOf key es) else {}
  let selected (n : Name) : Selected :=
    if !searched then .none else match winners[n]? with
      | some winner => .among winner
      | Option.none => .only
  let (indices, groups) := keyedGroups es fun e => some (key e)
  let rows := indices.foldl (init := #[]) fun acc n i =>
    acc.push (n, entryDigest (keyedEntriesValue groups[i]!), selected n)
  return rows.qsort (Name.quickLt ·.1 ·.1)

/-- Every `scope` row of extension `ext`: per namespace, the digest of the view's entries keyed by it, as a workspace
module's record digests them (`ownReadDigestsAt`); sorted by namespace, each once. -/
private def scopeRows (d : OwnData) (ext : Name) : Array (Name × Digest) := Id.run do
  unless d.keyed && d.view != .ir do return #[]
  let some x := d.ext? ext | return #[]
  let p := x.usagePolicy
  let es := d.entriesOf ext
  unless p.moduleEntries && !es.isEmpty do return #[]
  let mut out : Array (Name × Digest) := #[]
  if p.namespaceKeyed then
    if let some key := x.entryKey? then
      let (indices, groups) := keyedGroups es fun e => some (key e)
      out := indices.foldl (init := out) fun acc ns i => acc.push (ns, entryDigest (keyedEntriesValue groups[i]!))
  if p.scoped then
    for (ns, g) in scopeGroups es do
      unless out.any (·.1 == ns) do out := out.push (ns, valueDigest g)
  return out.qsort (Name.quickLt ·.1 ·.1)

/-- The `modEntries` (and `whole`) item of extension `ext`: the object digest of the view's entries. -/
private def modEntriesItem (d : OwnData) (ext : Name) : Option Digest := do
  guard d.keyed
  let x ← d.ext? ext
  guard x.usagePolicy.moduleEntries
  let es := d.entriesOf ext
  if es.isEmpty then none else some (valueDigest es)

private unsafe def instanceGroupsUnsafe (es : Array EnvExtensionEntry) : Array (Name × NonScalar) :=
  let es : Array (ScopedEnvExtension.Entry Meta.InstanceEntry) := unsafeCast es
  let (indices, groups) := keyedGroups es fun
    | .global a | .scoped _ a => if let some (Meta.DiscrTree.Key.const cls _) := a.keys[0]? then some cls else none
  indices.foldl (init := #[]) fun rows cls i => rows.push (cls, unsafeCast groups[i]!)

/-- The view's instance entries grouped by class (the first key of each), each group in entry order. -/
@[implemented_by instanceGroupsUnsafe]
private opaque instanceGroups (es : Array EnvExtensionEntry) : Array (Name × NonScalar)

/-- Every `inst` row: per class, the digest of the view's instances of it; sorted by class. -/
private def instRows (d : OwnData) : Array (Name × Digest) :=
  if !d.keyed || d.view == .ir then #[] else
  (instanceGroups (d.entriesOf Meta.instanceExtension.ext.name)).map (fun (cls, g) => (cls, valueDigest g))
    |>.qsort (Name.quickLt ·.1 ·.1)

/-- The `tables` item: the object digests of the view's entries in the cross-module compiler tables
(`digestedCrossTables`), in that order; `none` when it has none (R2); the unvouched marker when an array holds a
reference (`Answer.anyUnvouched`). -/
private def tablesItem (d : OwnData) : Option Digest :=
  if !d.keyed || d.view == .ir then none else
  let arrays := digestedCrossTables.toArray.map d.entriesOf
  if arrays.all (·.isEmpty) then none else
  let digests := arrays.map valueDigest
  if Answer.anyUnvouched digests then some unvouchedDigest else
    some <| Answer.tagged "ownTables" (·.varray digests fun e d => e.digest d)

/-- The `inits` rows (`initRows`): each `[init]` declaration of the view with its initializer, their `const` items (in
the `ir` view the object digests of their IR declarations) and whether the view marks the declaration `meta`. -/
private def initRowsOwn (d : OwnData) : Array (Name × Name × Digest × Digest × Bool) :=
  if !d.keyed then #[] else
  let entries : Array (Name × Name) := unsafe unsafeCast (d.entriesOf regularInitAttr.ext.name)
  if entries.isEmpty then #[] else
  let metas : Array Name := unsafe unsafeCast (d.entriesOf (PersistentEnvExtension.name metaExt))
  let digestAt : Name → Option Digest :=
    if d.view == .ir then
      let decls : Array IR.Decl := unsafe unsafeCast (d.entriesOf (PersistentEnvExtension.name IR.declMapExt))
      fun n => if n.isAnonymous then none else (decls.find? (·.name == n)).map valueDigest
    else d.constItem
  initRows entries digestAt metas.contains

/-- Those of the extensions `names` the view holds entries of, sorted, each once. -/
private def extNames (d : OwnData) (names : Array Name) : Array Name :=
  sortDedup (names.filter fun n => !(d.entriesOf n).isEmpty) Name.quickLt

end OwnData

/-- The rows of one view of a toolchain module (`OwnData`); `extNames` are the extensions its parts hold entries of. -/
private def ownRows (d : OwnData) (extNames : Array Name) : Contrib := Id.run do
  let v := d.view
  let names := mergeNames (d.constNames.qsort Name.quickLt) (d.extraConstNames.qsort Name.quickLt)
  let mut entries : Array (View × Name × Name × Digest × Selected) := #[]
  let mut scopes : Array (View × Name × Name × Digest) := #[]
  let mut mods : Array (View × Name × Digest) := #[]
  let mut arrays : Array (View × Name × Bool) := #[]
  for x in d.extNames extNames do
    entries := entries ++ (d.entryRows x).map fun (n, h, s) => (v, x, n, h, s)
    scopes := scopes ++ (d.scopeRows x).map fun (ns, h) => (v, x, ns, h)
    if let some h := d.modEntriesItem x then mods := mods.push (v, x, h)
    -- as `mapSearchesAt` lists them; an extension this process does not know answers no search
    if d.keyed && v != .ir && (d.ext? x).all (·.usagePolicy.moduleEntries) then
      arrays := arrays.push (v, x, (d.ext? x).any searchedAsMap)
  return {
    module := d.module, isModule := d.isModule, isPrelude := false, imports := #[], outputs := #[]
    consts := names.map fun n =>
      let item := (d.constItem n).getD .absent
      { view := v, name := n, kinds := d.kinds n, semantic := item, exact := item
        value := (d.valueItem n).getD .absent, sig := (d.sigItem n).getD .absent
        merge? := mergeOf? (d.kinds n) (d.find? n) }
    namespaces := d.namespaces.map (v, ·, .public)
    entries, arrays, scopedEntries := scopes, modEntries := mods, whole := mods
    instances := d.instRows.map fun (cls, h) => (v, cls, h)
    spec := d.specKeys.map fun (k, n) => (v, #[k.hi, k.lo], Answer.specItem n)
    tables := (d.tablesItem.map (v, ·)).toArray
    inits := d.initRowsOwn.map fun (n, f, dn, df, m) => (v, n, f, dn, df, m)
    header := #[(v, d.headerItem)] }

/-- The `reconstructed` contribution record of a toolchain module (C3 step 4) from its views' data (`OwnData`, in any
order) and the header Lean's parser gives its source (`isModule`, `isPrelude`, `imports`): every row from the shared
item functions, no `byCommand`, no seal names, and no output binding (`Contrib.rebind`); `extNames` are the extensions
its parts hold entries of, `paths` the entry paths of the indexed extensions (`indexedEntryPaths`), which give the
`index` rows of each view but the IR's, as a compile gives them (`indexRows`). -/
private def Contrib.ofOwnData (module : Name) (isModule isPrelude : Bool) (imports : Array Import)
    (views : Array OwnData) (extNames : Array Name)
    (paths : Std.HashMap Name (EnvExtensionEntry → Array (Array UInt64))) : Contrib := Id.run do
  let views := views.qsort (·.view.tag < ·.view.tag)
  let parts := views.map (ownRows · extNames)
  let c : Contrib := {
    module, provenance := .reconstructed, isModule, isPrelude, imports, outputs := #[]
    -- read back from the written parts, which are the whole of what it describes; no compile wrote it, so no search
    -- load and no githash read is known of it
    complete := true
    sealedInternals := sealedDataModules.contains module
    consts := parts.foldl (· ++ ·.consts) #[]
    namespaces := parts.foldl (· ++ ·.namespaces) #[]
    entries := parts.foldl (· ++ ·.entries) #[]
    arrays := parts.foldl (· ++ ·.arrays) #[]
    scopedEntries := parts.foldl (· ++ ·.scopedEntries) #[]
    modEntries := parts.foldl (· ++ ·.modEntries) #[]
    index := views.foldl (init := #[]) fun rows d =>
      if d.view == .ir then rows else rows ++ (indexRows paths d.entriesOf).map fun (x, w, h) => (d.view, x, w, h)
    instances := parts.foldl (· ++ ·.instances) #[]
    spec := parts.foldl (· ++ ·.spec) #[]
    whole := parts.foldl (· ++ ·.whole) #[]
    tables := parts.foldl (· ++ ·.tables) #[]
    inits := parts.foldl (· ++ ·.inits) #[]
    header := parts.foldl (· ++ ·.header) #[] }
  return c.withViews (views.map (·.view))

end Lean.ModuleUsage
