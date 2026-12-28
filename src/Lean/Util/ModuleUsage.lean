/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.SCC
public import Lean.Util.FoldConsts
public import Lean.Elab.InfoTree.Types
public import Lean.Util.UsedByChecks
public import Lean.Util.ModuleUsage.Basic
import all Lean.Util.ModuleUsage.Basic  -- for `objDigest` and `objDigests`
public import Lean.Util.ModuleUsage.Compiled
public import Lean.Util.ModuleUsage.Contrib
import Lean.ExtraModUses
import Lean.Compiler.ImplementedByAttr
import Lean.Compiler.ExternAttr
import Init.Data.String.Legacy  -- for `String.splitOn`
import Lean.Compiler.CSimpAttr
import Lean.Compiler.ModPkgExt
import Lean.Compiler.LCNF.Passes
import Lean.Compiler.LCNF.Simp.ConstantFold
import Lean.ReducibilityAttrs
import Lean.Meta.Instances
import Lean.Class
import Lean.Meta.UnificationHint
import all Lean.Compiler.MetaAttr  -- for `declMetaEntriesRaw`
import all Lean.Environment  -- for the raw readers of the usage writer's bookkeeping
import all Lean.ConstTrie  -- for `SealedData.get`, which reads the imported module data unrecorded
import Lean.Compiler.LCNF.Specialize
import Lean.Elab.InfoTree.Util
import Lean.Util.CollectAxioms
import Lean.Util.Profile
import Init.Data.String.TakeDrop
import Init.Data.String.Search
import Init.Data.String.Iterate
import Init.While
public import Lean.Setup
public section

/-!
Usage data for Lake's usage decision: meaning digests of a module's declarations, written into its `.olean` when Lean
writes it with `--qtrace` or `--qcontrib`, from which the trace writer (`ModuleUsage/Writer.lean`) answers the
questions an importer's compile asks and the contribution writer (`ModuleUsage/ContribWriter.lean`) fills the module's
`.qcontrib`.

A digest covers a declaration's kernel data, the axioms its module exports for it (`storedExportedAxioms?`, from which
importers compute their own) and its compiled interface (`compiledEnc`), Merkle-closed over the declarations these
refer to. Compiler-only names (`f._redArg`, `g._at_.h.spec_0`, ...) fold into an owner, a kernel constant of the same
module (`ownerOf`), whose digest covers them.

Code run during compilation also records imported kernel and extension reads. Extension digests
are separate from declaration digests: an unread docstring or attribute does not
invalidate a module. Public state callbacks and deferred values remain recorded during output. The kernel records each
constant whose value it unfolds.

Exact, non-Merkle digests (`ownTheorems`) of each theorem's kernel data, with proof binders and metadata, and of each
declaration's entries in the own tables but its compiled code (`compiledCodeTables`), which public readers return whole
while the own digest encodes only what the compiler reads, serve by-name and all-constant observations without changing
semantic own or moduleDigest. A by-name observation of a name `used` holds or a `used` node refers to keeps its exact
row alone: `used` covers the semantic digest, which leaves out what the observer sees.

Every digest the `.olean` carries is a function of the module's own outputs and of the imported data its compile read
(the digests of its `used` nodes): a build that keeps a module whose reads are unchanged then holds the `.olean` a
fresh compile writes.
-/

namespace Lean.ModuleUsage

@[extern "lean_usage_register_digested"]
private def registerDigestedTables (names : @& Array Name) : BaseIO Unit := pure ()

/-- Installs only the existing own-digest inventory for precise extension lookups. -/
def prepareReadRecording : BaseIO Unit :=
  unless Internal.isStage0 () do
    registerDigestedTables digestedOwnTables.toArray

/-- Everything of `c`'s kernel data except its own name and the meaning of the constants it refers to; its mutual
block (`all`), which the import compares between two copies of a theorem (`subsumesInfo`), tags `c` instead of naming
it. Types and every value but a theorem's keep binder names and infos (`BinderMode.namesInfos`) and every `mdata`
payload (`MDataMode.eqv`): the compiler reads binders and `[borrowed]` annotations from imported values, from
`@[macro_inline]` bodies it inlines and from type aliases it unfolds into code types, and elaboration and inlining
copy them, `mdata` included, into the importer's own terms and `.olean`. A theorem's proof is never compiled or
copied, so its binders' names and infos and its `mdata` are left out; proof-mode annotations in proofs carry
fresh-name counters that differ between two builds of the same sources. -/
def localHash (c : ConstantInfo) : Digest :=
  let v := exprDigest .namesInfos .eqv
  let e := ({} : Enc).names c.levelParams |>.digest (v c.type)
  let all (e : Enc) (ns : List Name) := ns.foldl (init := e.nat ns.length) fun e n =>
    if n == c.name then e.u8 0 else e.u8 1 |>.name n
  let e := match c with
    | .defnInfo d => hintsEnc (all (e.u8 1) d.all |>.digest (v d.value)) d.hints |> (safetyEnc · d.safety)
    | .thmInfo t => all (e.u8 2) t.all |>.digest (exprDigest .none .none t.value)
    | .opaqueInfo o => all (e.u8 3) o.all |>.digest (v o.value) |>.bool o.isUnsafe
    | .axiomInfo a => e.u8 4 |>.bool a.isUnsafe
    | .quotInfo q => e.u8 5 |>.u8 (match q.kind with | .type => 0 | .ctor => 1 | .lift => 2 | .ind => 3)
    | .inductInfo i => e.u8 6 |>.names i.ctors |>.names i.all |>.nat i.numParams |>.nat i.numIndices
      |>.nat i.numNested |>.bool i.isRec |>.bool i.isUnsafe |>.bool i.isReflexive
    | .ctorInfo k => e.u8 7 |>.name k.induct |>.nat k.cidx |>.nat k.numParams |>.nat k.numFields
      |>.bool k.isUnsafe
    | .recInfo r => r.rules.foldl (init := e.u8 8 |>.names r.all |>.nat r.numParams |>.nat r.numIndices
        |>.nat r.numMotives |>.nat r.numMinors |>.bool r.k |>.bool r.isUnsafe |>.nat r.rules.length)
      fun e (rl : RecursorRule) => e.name rl.ctor |>.nat rl.nfields |>.digest (v rl.rhs)
  e.finish

/-- The local part of `c`'s statement (C1 row 1 field `sig`): what `localHash` encodes but a definition's, theorem's or
opaque's value, with `own`, the digest of the entries `c`'s own module has for it in the own tables
(`sigTableDigests`; `none` when it has none), its reducibility status and instance entries among them. An axiom,
inductive, constructor, recursor or quotient has no value to leave out: the kernel's iota and projection reads read all
of it, so it takes its whole `localHash`. The unvouched marker when `own` is (C1 R7). -/
def sigLocalHash (c : ConstantInfo) (own : Option Digest) : Digest := Id.run do
  if own == some unvouchedDigest then return unvouchedDigest
  let v := exprDigest .namesInfos .eqv
  let e := ({} : Enc).str "sig" |>.names c.levelParams |>.digest (v c.type) |>.opt own Enc.digest
  let all (e : Enc) (ns : List Name) := ns.foldl (init := e.nat ns.length) fun e n =>
    if n == c.name then e.u8 0 else e.u8 1 |>.name n
  let e := match c with
    | .defnInfo d => hintsEnc (all (e.u8 1) d.all) d.hints |> (safetyEnc · d.safety)
    | .thmInfo t => all (e.u8 2) t.all
    | .opaqueInfo o => all (e.u8 3) o.all |>.bool o.isUnsafe
    | _ => e.u8 9 |>.digest (localHash c)
  return e.finish

/-- The local part of `c`'s value (C1 row 1 field `value`), as `localHash` encodes it: a definition's or opaque's with
binder names and infos, a theorem's proof without them; nothing for a constant with no value. -/
def valueLocalHash (c : ConstantInfo) : Digest :=
  let e := ({} : Enc).str "value"
  let e := match c with
    | .defnInfo d => e.u8 1 |>.digest (exprDigest .namesInfos .eqv d.value)
    | .thmInfo t => e.u8 2 |>.digest (exprDigest .none .none t.value)
    | .opaqueInfo o => e.u8 3 |>.digest (exprDigest .namesInfos .eqv o.value)
    | _ => e.u8 0
  e.finish

/-- The constants `c`'s kernel meaning depends on: those in its type and value, its inductive's block and
constructors, its recursor rules' right-hand sides, and its `implemented_by` target. The constants of an axiom's,
definition's, theorem's or opaque's type and value come from one native walk of both (`exprConsts`), so that a subterm
they share is visited once. -/
def refs (env : Environment) (c : ConstantInfo) : Array Name :=
  let s : NameSet := match c with
    | .axiomInfo _ | .defnInfo _ | .thmInfo _ | .opaqueInfo _ =>
      (exprConsts ((c.value? (allowOpaque := true)).elim c.type (.app c.type ·))).foldl (·.insert ·) {}
    | _ => c.getUsedConstantsAsSet
  let s : NameSet := match c with
    | .inductInfo i => i.all.foldl (·.insert ·) s
    | .ctorInfo k => s.insert k.induct
    | .recInfo r => r.rules.foldl (fun s rl => rl.rhs.getUsedConstants.foldl (·.insert ·) (s.insert rl.ctor)) s
    | _ => s
  let s := match Compiler.getImplementedBy? env c.name with | some t => s.insert t | none => s
  s.toArray.qsort Name.quickLt

/-- For a specialization prefix `g._at_.o` (a specialization of `g` that `o` created), `o`: the components after
the first `_at_`, joined by `Name.appendCore` (`Name.append` would treat a `_hyg` component as macro scopes, which
`o` can contain in the middle). A specialization created inside another specialization is
`g._at_.g'._at_.o.spec_M`, whose creator `g'._at_.o.spec_M` is itself a specialization name that strips to `o`.
Folding does not depend on the result being the creator: writer and reader strip the same way, and an owner's
digest covers whatever folds into it. -/
def atOwner? (p : Name) : Option Name :=
  let cs := p.components
  match cs.findIdx? (· == `_at_) with
  | some j =>
    let o := (cs.drop (j + 1)).foldl Name.appendCore .anonymous
    if o.isAnonymous then none else some o
  | none => none

/-- Whether `x` is a specialization (`g._at_.o.spec_N`) or a name the compiler made for one (`g._at_.o.spec_N._redArg`,
`g._at_.o.spec_N._lam_0`). -/
def isSpecialization : Name → Bool
  | .str p s => (s.startsWith "spec_" && (atOwner? p).isSome) || isSpecialization p
  | .num p _ => isSpecialization p
  | .anonymous => false

/-- `x` with one compiler suffix removed, or `none` at a single component. A specialization `g._at_.o.spec_N`
gives `o`, the declaration that created it; otherwise the last component goes, before the macro scopes if `x`
ends in them (`f._lam_0._@.M._hyg.3` gives `f._@.M._hyg.3`) and after them if not
(`f._@.M._hyg.3._boxed` gives `f._@.M._hyg.3`). -/
def stripSuffix? (x : Name) : Option Name :=
  if x.hasMacroScopes then
    let v := extractMacroScopes x
    (go v.name).map fun n => ({ v with name := n } : MacroScopesView).review
  else go x
where
  go : Name → Option Name
    | .str p s =>
      if s.startsWith "spec_" then (atOwner? p).orElse fun _ => if p.isAnonymous then none else some p
      else if p.isAnonymous then none else some p
    | .num p _ => if p.isAnonymous then none else some p
    | .anonymous => none

/-- The first of `x` and its successive `stripSuffix?` results that `isNode` accepts, or `x`. -/
def ownerOf (isNode : Name → Bool) (x : Name) : Name := Id.run do
  let mut c := x
  for _ in [0:x.getNumParts + 1] do
    if isNode c then return c
    match stripSuffix? c with
    | some p => c := p
    | none => return x
  return x

/-- The suffixes the compiler and the `Meta` functions it calls append to a declaration's name to look a constant up:
`X._sunfold` (`Meta.mkSmartUnfoldingNameFor`; `whnf` unfolds `X` through it, or not at all), `X._unsafe_rec`
(`Compiler.mkUnsafeRecName`; compiled in place of `X`, and its `noncomputable` mark read for every use of `X`) and
`T.casesOn` (`mkCasesOnName`; its `implemented_by` rewrites every `cases` on `T`). No term mentions the derived
constant, so a digest covers it three ways: it is a reference of its base when both are in one module
(`ownNodes`), a module that uses or defines the base uses it (`derivedReads`), and a module that defines it for
another module's base lists it in its `tableDigest`, so that its appearing rebuilds every module downstream. -/
def derivedSuffixes : List String := ["_sunfold", "_unsafe_rec", "casesOn"]

/-- The base of a derived constant name (`derivedSuffixes`). -/
def derivedBase? : Name → Option Name
  | .str p s => if derivedSuffixes.contains s then some p else none
  | _ => none

/-- How many prefixes `internalPrefixes n` lists: the components after `n`'s root-most internal one (one that starts
with `_`) and one more, or none if no component is internal. -/
private def internalPrefixCount (n : Name) : Nat :=
  go n 0 0
where
  /-- `t` components walked so far, `k` the count up to the root-most internal component met. -/
  go : Name → Nat → Nat → Nat
    | .str p s, t, k => go p (t + 1) (if s.front == '_' then t + 1 else k)
    | .num p _, t, k => go p (t + 1) k
    | .anonymous, _, k => k

/-- The prefixes of `n` whose attributes the compiler reads when it compiles a use of `n`: while the name is internal
(a component starts with `_`), its `getPrefix` (`hasNeverExtractAttribute`; `toDecl` reads the base of an
`_unsafe_rec` name, `isUnsafeRecName?`). A prefix stays internal down to the root-most internal component, so these
are the first `internalPrefixCount n` prefixes, longest first. -/
def internalPrefixes (n : Name) : Array Name := Id.run do
  let k := internalPrefixCount n
  let mut out := Array.emptyWithCapacity k
  let mut c := n
  for _ in [0:k] do
    c := c.getPrefix
    out := out.push c
  return out

/-- `ps` with `internalPrefixes x`. The walk stops at the first prefix `ps` holds, since the prefixes after it are that
prefix's own `internalPrefixes`: the result holds every name's `internalPrefixes` if each name `ps` held before the
first call is passed here too. -/
def addInternalPrefixes (ps : NameHashSet) (x : Name) : NameHashSet := Id.run do
  let mut ps : Std.HashSet Name := ps
  let mut c := x
  for _ in [0:internalPrefixCount x] do
    c := c.getPrefix
    let (had, ps') := ps.containsThenInsert c
    ps := ps'
    if had then break
  return ps

/-- The entry that opens a module's digest payload in its `.olean`, before the module's digests sorted by name
(`Markers.entries`). Its name is never looked up, so no user constant can collide with it. Like the digests, it is a
function of the module's own outputs. -/
structure Markers where
  /-- The digest of the names the module provides to importers' resolvers and of the imported declarations it gives
  a non-local attribute (`providesDigestOf`). -/
  provides : Digest
  deriving Inhabited

/-- `m`'s payload entries, in payload order. -/
def Markers.entries (m : Markers) : Array (Name × Digest) := #[(.anonymous, m.provides)]

/-- The number of marker entries: the index of a payload's first digest. -/
def Markers.count : Nat := (default : Markers).entries.size

/-- The markers of a module's payload, or `none` if it is empty (its `.olean` carries no digests). -/
def Markers.ofPayload? (payload : Array (Name × Digest)) : Option Markers := do
  let #[(_, provides)] := payload.extract 0 count | none
  return { provides }

structure State where
  /-- Per imported module, its digest payload at the level the current module loaded it: empty if its `.olean` carries
  no digests (written without `--qtrace` and `--qcontrib`, or by a toolchain without this extension); otherwise its
  `Markers.entries`, then its digests sorted by name. For a `module` file loaded at the exported level these are its
  exported digests (E), for one loaded with its private part (`import all`, or a non-module importer) its private
  digests (P). One array per closure module, at its position: private and sealed (`sealedDataReaders`,
  `holdsRawStates`), as `ext`'s state records nothing when read and the arrays give the closure's order and count. -/
  private importedModuleEntries : Array (Array (Name × Digest)) := #[]
  /-- The current module's private digests and markers, if `setLocalDigests` stored them for the `.olean` write. -/
  localDigests? : Option (Array (Name × Digest) × Markers) := none
  /-- A `module` file's exported digests and markers (E), if `setLocalDigests` stored them. -/
  localExported? : Option (Array (Name × Digest) × Markers) := none
/-- No digests, before the import. -/
def State.empty : State := {}

instance : Inhabited State := ⟨.empty⟩

/-- The digest of node `c` if module `i` (the module defining `c`) wrote one. -/
@[noinline]
def State.findAt? (s : State) (i : ModuleHandle) (c : Name) : Option Digest := do
  let es ← s.importedModuleEntries[i.idx]?
  (·.2) <$> es.binSearch (c, default) (fun a b => Name.quickLt a.1 b.1) (lo := Markers.count)

/-- The digest a compile depends on for the imported name `c`: the resolver's module's; when `c` has kernel declarers
besides that module (`Environment.getKernelDeclarersIfOther?`), a digest of that digest and each declarer's, in import
order. Private, as it reads every declarer's digest and records the first alone, for the usage writer. -/
private def State.digestOf (s : State) (env : Environment) (c : Name) : Option Digest :=
  let r? := env.getModuleHandleFor? c
  let d? := r?.bind (s.findAt? · c)
  match env.getKernelDeclarersIfOther? c r? with
  | none => d?
  | some ks => some (({} : Enc).opt d? Enc.digest |>.array ks fun e k => e.opt (s.findAt? k c) Enc.digest).finish

/-- Whether module `i`'s `.olean` carries digests (it has the marker entries). -/
@[noinline]
def State.hasEntries (s : State) (i : ModuleHandle) : Bool :=
  !(s.importedModuleEntries[i.idx]?.getD #[]).isEmpty

/-- A module's `moduleDigest`: a digest of its digests (`own`, sorted by name). -/
def moduleDigestOf (own : Array (Name × Digest)) : Digest :=
  (({} : Enc).array own fun e (n, d) => e.name n |>.digest d).finish

/-- Module `i`'s `moduleDigest` as the current module imported it, from its `.olean`, or `none` if it carries no
digests. -/
@[noinline]
def State.importedModuleDigest? (s : State) (i : ModuleHandle) : Option Digest := do
  let es ← s.importedModuleEntries[i.idx]?
  _ ← Markers.ofPayload? es
  return moduleDigestOf (es.extract Markers.count es.size)

/-- The node of the imported name `x`, found in the digests of module `i?`, the resolver's answer for `x`: a module's
nodes are its kernel constants and the compiler-only names that fold into none (`ownNodes`), so the first of `x`'s
`ownerOf` candidates among them is the owner that module folded `x` into. `x` itself if `x` is local or its module
carries no digests. -/
def State.ownerOf (s : State) (i? : Option ModuleHandle) (x : Name) : Name :=
  match i? with
  | some i => if s.hasEntries i then ModuleUsage.ownerOf (fun c => (s.findAt? i c).isSome) x else x
  | none => x

/-- The imported nodes a use of the imported name `x` depends on: its node in the resolver's module (`ownerOf`), and
`x` itself when `x` has kernel declarers besides that module (`Environment.getKernelDeclarersIfOther?`), whose nodes
include each of their kernel constants. Private, for the usage writer, as `State.digestOf` is. -/
private def State.usedNodes (s : State) (env : Environment) (x : Name) : Array Name :=
  let r? := env.getModuleHandleFor? x
  let o := s.ownerOf r? x
  if o != x && (env.getKernelDeclarersIfOther? x r?).isSome then #[o, x] else #[o]

/-- The payload entries of `own` with its markers. -/
private def payloadOf (o : Option (Array (Name × Digest) × Markers)) : Array (Name × Digest) :=
  o.elim #[] fun (own, markers) => markers.entries ++ own

/-- Private, so that a module's code cannot rewrite the digests it sees for its imports. -/
private builtin_initialize ext : PersistentEnvExtension (Name × Digest) (Name × Digest) State ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false, moduleEntries := false, pureImport := some true }) {
    mkInitial := pure {}
    addImportedFn := fun es => pure { importedModuleEntries := es }
    addEntryFn := fun s _ => s
    -- A `module` file's exported and server parts carry its exported digests (E), which describe its exported view
    -- alone, so that its `.olean` changes only when that view does; its private part carries the private digests (P),
    -- which cover private constants and unexposed bodies. An importer loads the payload of the level it reads. A
    -- non-module file is written and read at the private level.
    exportEntriesFnEx := fun _ s =>
      let e := payloadOf s.localExported?
      { exported := e, server := e, «private» := payloadOf s.localDigests? }
    asyncMode := .mainOnly
  }

/-- The exported digests (E) of the `module` files an importer loads with their private part, which `ext` gives it
their private digests of. -/
structure ExportedState where
  /-- One array per closure module, at its position: private and sealed, as `State.importedModuleEntries` is. -/
  private importedModuleEntries : Array (Array (Name × Digest)) := #[]
  /-- The current module's exported payload, as `State.localExported?`. -/
  local? : Option (Array (Name × Digest) × Markers) := none
/-- No exported digests, before the import. -/
def ExportedState.empty : ExportedState := {}

instance : Inhabited ExportedState := ⟨.empty⟩

/-- A `module` file's exported digests (E) again in its private part, for an importer that loads that part: its own
exported digests refer to an import's exported digests, and its reads in the exported view are checked against them. -/
private builtin_initialize extE : PersistentEnvExtension (Name × Digest) (Name × Digest) ExportedState ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false, moduleEntries := false, pureImport := some true }) {
    mkInitial := pure {}
    addImportedFn := fun es => pure { importedModuleEntries := es }
    addEntryFn := fun s _ => s
    exportEntriesFnEx := fun _ s => { exported := #[], server := #[], «private» := payloadOf s.local? }
    asyncMode := .mainOnly
  }

/-- The digests of every imported module, from their `.olean` files (`ext`): private, as it reads them unrecorded,
for the usage writer. -/
private def state (env : Environment) : State := ext.getStateRaw (asyncMode := .mainOnly) env

/-- The kind bit of a name a module lists among its kernel constants (`ModuleData.constNames`). -/
def kernelKind : UInt8 := 1
/-- The kind bit of a name a module lists among its compiled names (`ModuleData.extraConstNames`). -/
def extraKind : UInt8 := 2

set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_get_ir_extra_const_names"]
private opaque irExtraConstNames (env : Environment) (level : OLeanLevel) (includeDecls := false) : Array Name

/-- The names the current module provides to its importers' resolvers (`Environment.getModuleHandleFor?`): its kernel
constants and its compiled names, each sorted, as its `.olean` lists them at the private level (`mkModuleData`), the
level at which a non-`module` file is written and read and at which a `module` file's private part is. -/
def ownProvides (env : Environment) : Array Name × Array Name :=
  let priv := env.setExporting false
  let kernel := priv.toKernelEnv.constants.foldStage2 (fun ns n _ => ns.push n) #[]
  (kernel.qsort Name.quickLt, (irExtraConstNames priv .private).qsort Name.quickLt)

/-- The current module's kernel constants as `mkModuleData` writes them at the exported level, each with its `refs`:
every kernel constant whose exported form `Environment.find?` gives under `setExporting true` (a theorem, and a
definition or opaque that is not exposed, as an axiom; a private declaration not at all), in that form, sorted by
name as the serializer sorts them. The refs are those of the exported form. -/
def exportedConsts (env : Environment) : Array (Name × ConstantInfo × Array Name) :=
  let pub := env.setExporting true
  let cs := env.toKernelEnv.constants.foldStage2 (fun cs n _ =>
    match pub.find? n with
    | some ci => cs.push (n, ci, refs pub ci)
    | none => cs) (#[] : Array (Name × ConstantInfo × Array Name))
  cs.qsort fun a b => Name.quickLt a.1 b.1

/-- The names a `module` file provides to the resolvers of importers that load its exported level: its exported kernel
constants (`exportedConsts`) and its compiled names at that level (`getIRExtraConstNames`), each sorted. -/
def exportedProvides (env : Environment) (consts : Array (Name × ConstantInfo × Array Name)) :
    Array Name × Array Name :=
  (consts.map (·.1), (irExtraConstNames env .exported).qsort Name.quickLt)

/-- The imported declarations the current module gives a non-local attribute (`indirectModUseExt`), sorted: an
importer that records an extra module use of one of them (`recordExtraModUseFromDecl`) records this module too. -/
def ownIndirect (env : Environment) : Array Name :=
  ((indirectModUseExt.getEntries env).toArray.map (·.declName)).qsort Name.quickLt |>.eraseReps

/-- A digest of a module's `ownProvides` and `ownIndirect`, which its `.olean` carries (`Markers.provides`). -/
def providesDigestOf (provides : Array Name × Array Name) (indirect : Array Name) : Digest :=
  (({} : Enc).array provides.1 Enc.name |>.array provides.2 Enc.name |>.array indirect Enc.name).finish

/-- The current module's `ownProvides`, and a `module` file's `exportedProvides`, once `setLocalDigests` stored them,
each exported as the two arrays: the exported provides at the exported and server levels, the private ones at the
private level, followed there by the exported ones again for an importer that loads that part (as `extE`): its public
scope reads the module's exported view. -/
private builtin_initialize providesExt :
    PersistentEnvExtension (Array Name) (Array Name)
      (Option ((Array Name × Array Name) × Option (Array Name × Array Name))) ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false, moduleEntries := false, pureImport := some true }) {
    mkInitial := pure none
    addImportedFn := fun _ => pure none
    addEntryFn := fun s _ => s
    exportEntriesFnEx := fun _ s =>
      let arrays (p : Array Name × Array Name) := #[p.1, p.2]
      let e := (s.bind (·.2)).elim #[] arrays
      { exported := e, server := e, «private» := s.elim #[] fun (p, e?) => arrays p ++ e?.elim #[] arrays }
    asyncMode := .mainOnly
  }

/-- The kind bits (`kernelKind`, `extraKind`) with which `provides` (the arrays of `ownProvides`) lists `n`. -/
def kindsIn (kernel extra : Array Name) (n : Name) : UInt8 :=
  (if kernel.binSearchContains n Name.quickLt then kernelKind else 0) |||
    (if extra.binSearchContains n Name.quickLt then extraKind else 0)

/-- Imported module `i`'s `ownProvides`, from its `.olean`: empty arrays if it carries no digests. Private, as it reads
them unrecorded, for the usage writer. -/
private def importedOwnProvides (env : Environment) (i : ModuleHandle) : Array Name × Array Name :=
  let es := providesExt.getModuleEntriesRaw env i
  (es[0]?.getD #[], es[1]?.getD #[])

/-- Imported module `i`'s `exportedProvides`, which its private part carries after its `ownProvides`: `none` when the
part it was loaded from carries none (a non-module file, or a part loaded at the exported level). Private, as
`importedOwnProvides`. -/
private def importedExportedProvides? (env : Environment) (i : ModuleHandle) : Option (Array Name × Array Name) :=
  let es := providesExt.getModuleEntriesRaw env i
  if h : 3 < es.size then some (es[2], es[3]) else none

/-- The current module's own constants, from the kernel environment, each with its `refs`. -/
def ownConsts (env : Environment) : Array (Name × ConstantInfo × Array Name) :=
  env.checked.get.constants.foldStage2 (fun cs n ci => cs.push (n, ci, refs env ci)) #[]

/-- A unit of the current module's digests: a kernel constant, or a compiler-only name with no kernel constant
to fold into, with every compiler-only name folded into it. -/
structure Node where
  name : Name
  /-- The node's kernel data and exported axioms, and the compiled interfaces of its name and its folded names
  (sorted, each named), with the module's package, which every native symbol of the module carries. -/
  localDigest : Digest
  /-- The nodes the node refers to (kernel references and compiled mentions, each mapped to its node), sorted,
  without the node itself. -/
  refs : Array Name
  /-- The local part of the node's statement (`sigLocalHash`); `none` for a node with no kernel constant. -/
  sigLocal : Option Digest := none
  /-- The local part of its value (`valueLocalHash`); `none` for a node with no kernel constant. -/
  valueLocal : Option Digest := none
  /-- The nodes its statement mentions (the edges of its `sig`), sorted, without the node itself. -/
  typeRefs : Array Name := #[]
  /-- The nodes its kernel data mentions (the edges of its `value`), sorted, without the node itself. -/
  valueRefs : Array Name := #[]
  /-- The nodes of `refs` that its compiled code reaches, sorted: its compiled interface's mentions, its
  `implemented_by` target and the derived constants it owns. Its `semantic` digest folds their `semantic` and every
  other ref's `sig`, so that no proof, and no body a term only names, reaches another node's `semantic`. -/
  codeRefs : Array Name := #[]
  /-- `refs` without the nodes that only an imported specialization leads to, for `sealedReadsOf`. -/
  sealRefs : Array Name := #[]
  /-- The imported specializations its compiled code names (`isSpecialization`), unmapped, for `sealedReadsOf`: in
  `refs` each stands as its owner, the declaration that happened to need it first. -/
  specRefs : Array Name := #[]
  deriving Inhabited

/-- The nodes of `refs` its compiled code does not reach: those its `semantic` digest folds the `sig` of. -/
def Node.termRefs (n : Node) : Array Name := n.refs.filter (!n.codeRefs.binSearchContains · Name.quickLt)

/-- The constants `c`'s statement mentions: a definition's, theorem's or opaque's type; for any other kind, whose
statement is all its kernel data (`sigLocalHash`), every constant it refers to (`refs`). -/
def sigConsts (c : ConstantInfo) (refs : Array Name) : Array Name :=
  match c with
  | .defnInfo _ | .thmInfo _ | .opaqueInfo _ => exprConsts c.type
  | _ => refs

/-- Node `n` of a module's digests at one level (`ownNodes`, `exportedNodes`): `localDigest` is its local digest, `k?`
its kernel constant with the constants it refers to, `code` the names its compiled code reaches (its compiled
interface's mentions and the derived constants it owns; its `implemented_by` target is added here), `sigOwn` its
own-table part of `sig` (`sigTableDigests`), and `nodesOfName` maps a name it mentions to its nodes at that level. -/
private def Node.ofParts (env : Environment) (n : Name) (localDigest : Digest)
    (k? : Option (ConstantInfo × Array Name)) (code : NameSet) (sigOwn : Option Digest)
    (nodesOfName : Name → Array Name) : Node :=
  let addNodesOf (rs : NameSet) (ms : Array Name) : NameSet :=
    ms.foldl (init := rs) fun rs m => (nodesOfName m).foldl (fun rs o => if o == n then rs else rs.insert o) rs
  let nodesOf (ms : Array Name) : Array Name := (addNodesOf {} ms).toArray.qsort Name.quickLt
  let code := match Compiler.getImplementedBy? env n with | some t => code.insert t | none => code
  let krefs := k?.elim #[] (·.2)
  let (specRefs, others) := code.toArray.partition fun m =>
    isSpecialization m && (env.getModuleHandleFor? m).isSome
  let others := addNodesOf {} (krefs ++ others)
  let refs := (addNodesOf others specRefs).toArray.qsort Name.quickLt
  { name := n, localDigest, refs, specRefs
    sealRefs := if specRefs.isEmpty then refs else others.toArray
    sigLocal := k?.map fun (ci, _) => sigLocalHash ci sigOwn
    valueLocal := k?.map fun (ci, _) => valueLocalHash ci
    typeRefs := k?.elim #[] fun (ci, rs) => nodesOf (sigConsts ci rs)
    valueRefs := nodesOf krefs, codeRefs := nodesOf code.toArray }

/-- `value`, of a boxed type, as an element of the array `objDigests` takes. -/
private def nonScalar {α : Type} (value : α) : NonScalar := unsafe unsafeCast value

/-- The own-table part of each node's `sig` (`sigLocalHash`): the `objDigests` digest of the node's rows among `rows`
(extension, declaration, that declaration's entries, in table order: `sigTableRows`), each row's declaration mapped to
its node by `owner`; the unvouched marker for a node whose rows reach a reference. A node with no row is absent. -/
private def sigTableDigests (rows : Array (Name × Name × NonScalar)) (owner : Name → Name) :
    Std.HashMap Name Digest := Id.run do
  let mut groups : Std.HashMap Name (Array (Name × Name × NonScalar)) := {}
  let mut order : Array Name := #[]
  for r in rows do
    let o := owner r.2.1
    unless groups.contains o do order := order.push o
    groups := groups.alter o fun g? => some ((g?.getD #[]).push r)
  let digests := objDigests (order.map fun o => nonScalar groups[o]!)
  let mut out : Std.HashMap Name Digest := {}
  for i in [0:order.size] do
    out := out.insert order[i]! (digests[i]!.getD unvouchedDigest)
  return out

/-- The current module's nodes, from its kernel constants (`consts`), the axioms `storeExportedAxioms` stored for them
and the rows of its own tables at the private level (`sigTableRows`). Private: the nodes' references map caller-given
names to the owners in their modules' digests. -/
private def ownNodes (env : Environment) (sigRows : Array (Name × Name × NonScalar))
    (consts : Array (Name × ConstantInfo × Array Name)) : Array Node := Id.run do
  let s := state env
  let lc := LocalCompiled.ofEnv env
  let axioms := (storedExportedAxioms? env).getD #[]
  let kernel : Std.HashMap Name (ConstantInfo × Array Name) :=
    consts.foldl (fun m (n, ci, rs) => m.insert n (ci, rs)) {}
  let mut folded : Std.HashMap Name (Array Name) := {}
  for x in (compiledNames env lc).toArray do
    unless kernel.contains x do
      folded := folded.alter (ownerOf kernel.contains x) fun o => some ((o.getD #[]).push x)
  let localOwner (x : Name) : Name :=
    if kernel.contains x || folded.contains x then x else ownerOf kernel.contains x
  let sigTables := sigTableDigests sigRows localOwner
  -- Each base of the module with its derived constants of the module (`derivedBase?`).
  let fwd : Std.HashMap Name (Array Name) := consts.foldl (init := {}) fun m (n, _) =>
    match derivedBase? n with
    | some p => if kernel.contains p then m.alter p fun o => some ((o.getD #[]).push n) else m
    | none => m
  let pkg := env.getModulePackage?
  let names := consts.map (·.1) ++ (folded.toArray.filterMap fun (n, _) => if kernel.contains n then none else some n)
  return names.map fun n => Id.run do
    let k? := kernel[n]?
    let axs? := (axioms.binSearch (n, #[]) (Name.quickLt ·.1 ·.1)).map (·.2)
    let e := ({} : Enc).opt pkg Enc.str |>.opt k? (fun e (ci, _) => e.digest (localHash ci))
      |>.opt axs? (·.array · Enc.name)
    let mut c : CEnc := { e }
    c := compiledEnc env lc n c
    let fs := (folded.getD n #[]).filter (· != n) |>.qsort Name.quickLt
    c := c.nat fs.size
    for x in fs do
      c := compiledEnc env lc x (c.name x)
    -- A base of the module refers to its derived constants of the module, which no term mentions.
    Node.ofParts env n c.e.finish k? ((fwd.getD n #[]).foldl (·.insert ·) c.ms) sigTables[n]? fun m =>
      if (env.getModuleHandleFor? m).isSome then s.usedNodes env m else #[localOwner m]

/-- A module's node digests (`ownNodes`, `exportedNodes`), each sorted by name: their `semantic` digests (C1 row 1;
the `.olean` payload), their `sig` digests and their `value` digests. -/
structure NodeDigests where
  semantic : Array (Name × Digest) := #[]
  sig : Array (Name × Digest) := #[]
  value : Array (Name × Digest) := #[]
  deriving Inhabited

/-- Digests of the current module's nodes. `sig`: the strongly connected components of the statement edges
(`typeRefs`) in dependency order, each hashing its members' names and statements (`sigLocal`) with the name and `sig`
of every node outside it that they mention, a node of another module with its `sig` from `sigOf` (tagged absent if it
has none). `value`: a node's `sig`, its value (`valueLocal`) and the `sig` of every node its kernel data mentions.
`semantic`: the components of the code edges (`codeRefs`), each hashing its members' names and local digests with each
ref outside it, a code ref with its `semantic` (`digestOf` for another module's) and any other with its `sig`. -/
private def computeWith (nodes : Array Node) (digestOf sigOf : Name → Option Digest) : NodeDigests := Id.run do
  let byName : Std.HashMap Name Node := nodes.foldl (fun m n => m.insert n.name n) {}
  let names := (nodes.map (·.name)).toList
  let mut sigs : Std.HashMap Name Digest := {}
  for scc in SCC.scc names (fun n => byName[n]!.typeRefs.toList.filter byName.contains) do
    let members := NameSet.ofList scc
    let outside (node : Node) := node.typeRefs.filter (!members.contains ·)
    -- C1 R7: an unvouched statement in the component or among those it mentions makes its `sig` unvouched
    let unvouched := scc.any fun m =>
      let node := byName[m]!
      node.sigLocal == some unvouchedDigest ||
        (outside node).any fun r => (sigs[r]? <|> sigOf r) == some unvouchedDigest
    let d := if unvouched then unvouchedDigest else ({} : Enc).str "sig" |>.array (scc.toArray.qsort Name.quickLt)
      (fun e m =>
        let node := byName[m]!
        e.name m |>.opt node.sigLocal Enc.digest |>.array (outside node) fun e r =>
          e.name r |>.opt (sigs[r]? <|> sigOf r) Enc.digest) |>.finish
    for m in scc do sigs := sigs.insert m d
  let sigAt (r : Name) : Option Digest := sigs[r]? <|> sigOf r
  let mut out : Std.HashMap Name Digest := {}
  for scc in SCC.scc names (fun n => byName[n]!.codeRefs.toList.filter byName.contains) do
    let members := NameSet.ofList scc
    let d := ({} : Enc).array (scc.toArray.qsort Name.quickLt) (fun e m =>
      let node := byName[m]!
      e.name m |>.digest node.localDigest |>.array (node.refs.filter (!members.contains ·)) fun e r =>
        if node.codeRefs.binSearchContains r Name.quickLt then
          e.name r |>.u8 1 |>.opt (out[r]? <|> digestOf r) Enc.digest
        else e.name r |>.u8 0 |>.opt (sigAt r) Enc.digest) |>.finish
    for m in scc do out := out.insert m d
  let sorted (ds : Array (Name × Digest)) := ds.qsort fun a b => Name.quickLt a.1 b.1
  return {
    semantic := sorted (nodes.map fun n => (n.name, out[n.name]!))
    sig := sorted (nodes.map fun n => (n.name, sigs[n.name]!))
    value := sorted <| nodes.map fun n =>
      let sig := sigs[n.name]!
      (n.name, if sig == unvouchedDigest then unvouchedDigest else
        ({} : Enc).str "value" |>.name n.name |>.digest sig |>.opt n.valueLocal Enc.digest
          |>.array n.valueRefs (fun e r => e.name r |>.opt (sigAt r) Enc.digest) |>.finish) }

/-- The imported constants the compiler reads by a name derived from one of `xs` when it compiles a use of it: each
one's derived constants (`derivedSuffixes`) and the prefixes whose attributes it reads with its own
(`internalPrefixes`). Each name is looked up once. -/
def derivedReads (env : Environment) (xs : NameHashSet) : Array Name :=
  let (derived, prefixes) := (xs : Std.HashSet Name).fold (init := (#[], ({} : NameHashSet))) fun (ds, ps) x =>
    (derivedSuffixes.foldl (fun ds s => ds.push (x.str s)) ds, addInternalPrefixes ps x)
  (derived ++ (prefixes : Std.HashSet Name).toArray).filter fun d => (env.getModuleHandleFor? d).isSome && env.contains d

private opaque ConstWalkerPointed : NonemptyType

/-- The state of the walks of `usedFromInfoTrees` and `reachedByRefs`, in `src/library/usage_digest.cpp`: the subterms
visited and their number, the metavariable context of the last walk, and the constants met. -/
private def ConstWalker : Type := ConstWalkerPointed.type

private instance : Nonempty ConstWalker := by exact ConstWalkerPointed.property

@[extern "lean_usage_const_walker_new"]
private opaque ConstWalker.new : BaseIO ConstWalker

/-- Adds the constants of `e` (those of its `const` and `proj` nodes) with its metavariables instantiated by `mctx`,
following assignments, and the pending metavariables of delayed ones, in place of building the instantiated term.
A visited subterm is not visited again: one without metavariables in the whole walk, one with metavariables until
a walk under another `mctx` (by pointer) begins. -/
@[extern "lean_usage_const_walker_walk"]
private opaque ConstWalker.walk (w : @& ConstWalker) (mctx : @& MetavarContext) (e : @& Expr) : BaseIO Unit

/-- The constants the walks met after the first `start` of them, in the order they were met. -/
@[extern "lean_usage_const_walker_names_from"]
private opaque ConstWalker.namesFrom (w : @& ConstWalker) (start : @& Nat) : BaseIO (Array Name)

/-- `init` plus every constant in a `TermInfo.expr` of `trees`, metavariables instantiated with the node's
`ContextInfo.mctx`, and every `FieldInfo.projName`. Visited subterms are shared by all nodes, so a subterm that
many nested nodes carry is walked once. Assignments are followed rather than instantiated, so the result can
keep a constant that instantiation's beta reduction would drop: a superset, never less. `trees` is borrowed: the
walker keeps unreferenced pointers into the trees' terms and contexts until `ConstWalker.namesFrom`. -/
def usedFromInfoTrees (trees : @& Array Elab.InfoTree) (init : NameSet) : BaseIO NameSet := do
  let w ← ConstWalker.new
  let used ← trees.foldlM (init := init) fun used t => t.foldInfoM (init := used) fun ctx i used => match i with
    | .ofTermInfo ti => do w.walk ctx.mctx ti.expr; return used
    | .ofFieldInfo fi => return used.insert fi.projName
    | _ => return used
  return (← w.namesFrom 0).foldl (·.insert ·) used

/-! Cross-module compiler tables: entries a module adds for declarations of other modules, which change how
every importer compiles without changing any digest of those declarations. -/

/-- Whether `n` is in `kernel`, a module's kernel constants as `ownProvides` lists them (sorted, realized constants
included): a fact of that module alone, whichever module an importer's resolver picks for `n`. -/
private def definedIn (kernel : Array Name) (n : Name) : Bool :=
  kernel.binSearchContains n Name.quickLt

/-- The derived constants (`derivedBase?`) among a module's kernel constants `kernel` whose base it does not define:
the compiler finds them by name when it compiles a use of the base in any module that also imports this one, and no
term mentions them. -/
private def foreignDerivedConsts (kernel : Array Name) : Array Name :=
  kernel.filter fun n => (derivedBase? n).any (!definedIn kernel ·)

/-- A discrimination-tree key, encoded so that two keys encode alike exactly when they are `==`, as the tree
compares them when it matches. -/
def discrKeyEnc (e : Enc) : Meta.DiscrTree.Key → Enc
  | .star => e.u8 0
  | .other => e.u8 1
  | .lit (.natVal n) => e.u8 2 |>.nat n
  | .lit (.strVal s) => e.u8 3 |>.str s
  | .fvar f n => e.u8 4 |>.name f.name |>.nat n
  | .const c n => e.u8 5 |>.name c |>.nat n
  | .arrow => e.u8 6
  | .proj s i n => e.u8 7 |>.name s |>.nat i |>.nat n

/-- What `tableDigest` reads of one module's cross-module compiler tables. -/
private structure TableEntries where
  csimp : Array (ScopedEnvExtension.Entry Compiler.CSimp.Entry)
  insts : Array (ScopedEnvExtension.Entry Meta.InstanceEntry)
  reds : Array (ScopedEnvExtension.Entry (Name × ReducibilityStatus))
  classes : Array ClassEntry
  passes : Array Name
  folders : Array Compiler.LCNF.Simp.ConstantFold.FolderOleanEntry
  hints : Array (ScopedEnvExtension.Entry Meta.UnificationHintEntry)
  matchers : Array Meta.Match.Extension.Entry
  metas : Array Name

/-- Imported module `i`'s `TableEntries`, from its `.olean`. -/
private def TableEntries.ofModule (env : Environment) (i : ModuleHandle) : TableEntries where
  csimp := Compiler.CSimp.ext.ext.getModuleEntriesRaw env i
  insts := Meta.instanceExtension.ext.getModuleEntriesRaw env i
  reds := reducibilityExtraExt.ext.getModuleEntriesRaw env i
  classes := classExtension.getModuleEntriesRaw env i
  passes := Compiler.LCNF.passManagerExt.getModuleEntriesRaw env i
  folders := Compiler.LCNF.Simp.ConstantFold.folderExt.getModuleEntriesRaw env i
  hints := Meta.unificationHintExtension.ext.getModuleEntriesRaw env i
  matchers := Meta.Match.Extension.extension.getModuleEntriesRaw env i
  metas := declMetaEntriesRaw env i

/-- The current module's `TableEntries` as its importers read them (`ofModule env i`): the entries its `.olean`
exports at `level`, the level of the digests they go with (`ext`). -/
private def TableEntries.ofExports (env : Environment) (level : OLeanLevel := .private) : TableEntries where
  csimp := (Compiler.CSimp.ext.ext.exportedEntriesRaw env).get level
  insts := (Meta.instanceExtension.ext.exportedEntriesRaw env).get level
  reds := (reducibilityExtraExt.ext.exportedEntriesRaw env).get level
  classes := (PersistentEnvExtension.exportedEntriesRaw classExtension env).get level
  passes := (Compiler.LCNF.passManagerExt.exportedEntriesRaw env).get level
  folders := (Compiler.LCNF.Simp.ConstantFold.folderExt.exportedEntriesRaw env).get level
  hints := (Meta.unificationHintExtension.ext.exportedEntriesRaw env).get level
  matchers := (PersistentEnvExtension.exportedEntriesRaw Meta.Match.Extension.extension env).get level
  metas := declMetaExportedEntries env level

/-- A digest of one module's entries in the cross-module compiler tables (`t`): `@[csimp]` replacements, instances
and classes declared for another module's declaration, reducibility set for another module's declaration,
unification hints, `@[cpass]` installers and constant folders, each hint (with its discrimination-tree keys),
installer and folder with its declaration's digest, matcher info and IR meta marks written for another module's
declaration, and its derived constants for another module's base with their digests (`foreignDerivedConsts`).
`kernel` is the module's kernel constants (`ownProvides`) and `ownDigest` its digests: which declarations are the
module's own comes from `kernel` alone, and an own declaration's digest from `ownDigest`. `digestOf` gives another
module's declaration's digest, through the resolver of the module that computes the digest.

Generic in the monad so that `TableRecord.ofExports` can record each name it asks `digestOf` about with the answer:
the result depends on nothing but `t`, `kernel`, `ownDigest` and those answers. -/
@[specialize] private def tableDigestM {m : Type → Type} [Monad m] (t : TableEntries) (kernel : Array Name)
    (ownDigest : Name → Option Digest) (digestOf : Name → m (Option Digest)) : m Digest := do
  let foreign (n : Name) : Bool := !definedIn kernel n
  let insts := t.insts.filter fun e => match e with
    | .global a | .scoped _ a => a.globalName?.any foreign
  let classes := t.classes.filter (foreign ·.name)
  let matchers := t.matchers.filter (foreign ·.name)
  let metas := t.metas.filter foreign
  let digest (n : Name) : m (Option Digest) := if definedIn kernel n then pure (ownDigest n) else digestOf n
  let passes ← t.passes.mapM fun n => do return (n, ← digest n)
  let folders ← t.folders.mapM fun f => do return (f.declName, f.folderDeclName, ← digest f.folderDeclName)
  let hints ← t.hints.mapM fun e => do
    match e with
    | .global h | .scoped _ h => return (e, ← digest h.val)
  let derived := (foreignDerivedConsts kernel).map fun n => (n, ownDigest n)
  let digestEnc (e : Enc) (nd : Name × Option Digest) := e.name nd.1 |>.opt nd.2 Enc.digest
  return ({} : Enc)
    |>.array t.csimp (scopedEnc fun e (c : Compiler.CSimp.Entry) =>
      let ⟨fromDeclName, toDeclName, thmName⟩ := c
      e.name fromDeclName |>.name toDeclName |>.name thmName)
    |>.array insts (scopedEnc instanceEntryEnc)
    |>.array t.reds (scopedEnc fun e ((n, st) : Name × ReducibilityStatus) => reducibilityEnc (e.name n) st)
    |>.array classes (fun e c =>
      let ⟨name, outParams, outLevelParams⟩ := c
      e.name name |>.nats outParams |>.nats outLevelParams)
    |>.array passes digestEnc
    |>.array folders (fun e (declName, n, d) => digestEnc (e.name declName) (n, d))
    |>.array hints (fun e (x, d) => scopedEnc (fun e (h : Meta.UnificationHintEntry) =>
      digestEnc (e.array h.keys discrKeyEnc) (h.val, d)) e x)
    |>.array matchers (fun e mt =>
      let ⟨name, info⟩ := mt
      (matcherInfoEnc { e := e.name name } info).e)
    |>.array metas Enc.name
    |>.array derived digestEnc |>.finish

/-- The `tableDigestM` of imported module `i`'s entries (`TableEntries.ofModule`). Private, as it reads them
unrecorded, for the usage writer. -/
private def tableDigest (env : Environment) (i : ModuleHandle) (kernel : Array Name)
    (ownDigest digestOf : Name → Option Digest) : Digest :=
  Id.run <| tableDigestM (TableEntries.ofModule env i) kernel ownDigest (pure <| digestOf ·)

/-- The registered names of the environment extensions whose entries for other modules' names `tableDigest`
reads. The census test checks that every extension it classifies as a cross-module table is listed here. -/
def digestedCrossTables : List Name := [
  `Lean.Compiler.CSimp.ext, `Lean.Meta.instanceExtension, `reducibilityExtra, `Lean.classExtension,
  `Lean.Compiler.LCNF.passManagerExt, `Lean.Compiler.LCNF.Simp.ConstantFold.folderExt,
  `Lean.Meta.unificationHintExtension, `Lean.Meta.Match.Extension.extension,
  mkPrivateNameCore `Lean.Compiler.MetaAttr `Lean.declMetaExt]

/-- A module's `tableDigest` as its importers compute it, stored in its `.olean` (`tableExt`) with the questions the
digest asked about other modules' declarations: an importer whose own answers to all of them are these takes
`digest` instead of computing it (`importedTableDigest`). -/
structure TableRecord where
  /-- `tableDigestM` of the module's exported entries (`TableEntries.ofExports`), kernel constants and digests, and
  these answers. -/
  digest : Digest
  /-- Each name `tableDigestM` asked `digestOf` about, in order, with the answer. -/
  digests : Array (Name × Option Digest)
  deriving Inhabited

/-- The current module's `TableRecord` at `level`: from its entries exported at that level
(`TableEntries.ofExports`), its kernel constants `kernel` and digests `own` at that level, answering `digestOf` (for
the private level). Private: it reads import data without a record, and only the usage writer calls it. -/
private def TableRecord.ofExports (env : Environment) (own : Array (Name × Digest)) (kernel : Array Name)
    (digestOf : Name → Option Digest) (level : OLeanLevel := .private) : TableRecord :=
  let ownMap : Std.HashMap Name Digest := own.foldl (fun m (n, d) => m.insert n d) {}
  let answer (n : Name) : StateM (Array (Name × Option Digest)) (Option Digest) := do
    let d := ownMap[n]? <|> digestOf n
    modify (·.push (n, d))
    return d
  let (digest, digests) := (tableDigestM (TableEntries.ofExports env level) kernel (ownMap[·]?) answer).run #[]
  { digest, digests }

/-- Private like `ext`, which holds the module's other digests: the private record at the private level, a `module`
file's exported record at the exported and server levels. -/
private builtin_initialize tableExt :
    PersistentEnvExtension TableRecord TableRecord (Option (TableRecord × Option TableRecord)) ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false, moduleEntries := false, pureImport := some true }) {
    mkInitial := pure none
    addImportedFn := fun _ => pure none
    addEntryFn := fun s _ => s
    exportEntriesFnEx := fun _ s =>
      let e := (s.bind (·.2)).toArray
      { exported := e, server := e, «private» := (s.map (·.1)).toArray }
    asyncMode := .mainOnly
  }

/-- Module `i`'s `TableRecord` at the level the current module loaded it, if its `.olean` has one. Private, as it reads
it unrecorded, for the usage writer. -/
private def tableRecord? (env : Environment) (i : ModuleHandle) : Option TableRecord :=
  (tableExt.getModuleEntriesRaw env i)[0]?

/-- Only the closure-valued metadata is persisted. The local declaration digests stay available for the sidecar without
duplicating them in the olean. The private read digests at the private level, a `module` file's exported ones at the
exported and server levels. -/
private builtin_initialize extDigestsExt :
    PersistentEnvExtension ImportReadDigests ImportReadDigests (Option (OwnReadDigests × Option OwnReadDigests)) ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false, moduleEntries := false, pureImport := some true }) {
    mkInitial := pure none
    addImportedFn := fun _ => pure none
    addEntryFn := fun s _ => s
    exportEntriesFnEx := fun _ s =>
      let e := ((s.bind (·.2)).map (·.toImportReadDigests)).toArray
      { exported := e, server := e, «private» := ((s.map (·.1)).map (·.toImportReadDigests)).toArray }
  }

/-- A `module` file's exported read digests again in its private part, for an importer that loads that part and makes
reads in its exported view (as `extE`), with the rows of its declaration-keyed entries (`OwnReadDigests.extDecls`),
which that importer cannot digest from the private entries it loads. -/
private builtin_initialize extDigestsExtE :
    PersistentEnvExtension OwnReadDigests OwnReadDigests (Option OwnReadDigests) ←
  registerPersistentEnvExtensionWithPolicy (usagePolicy := { stateImports := false, moduleEntries := false, pureImport := some true }) {
    mkInitial := pure none
    addImportedFn := fun _ => pure none
    addEntryFn := fun s _ => s
    exportEntriesFnEx := fun _ s => { exported := #[], server := #[], «private» := s.toArray }
  }

/-- The row of `n` in `rows`, sorted by name (`nameDigestLt`). -/
private def rowIn (rows : Array (Name × Digest)) (n : Name) : Option Digest :=
  (rows.binSearch (n, default) nameDigestLt).map (·.2)

/-- The `sig` of the imported node `c` from each module's `sig` row of it (`find`), as `State.digestOf` combines a
`semantic` digest: its defining module's, and with each other kernel declarer's when it has others. -/
private def declarersSig (env : Environment) (c : Name) (find : ModuleHandle → Option Digest) : Option Digest :=
  let r? := env.getModuleHandleFor? c
  let d? := r?.bind find
  match env.getKernelDeclarersIfOther? c r? with
  | none => d?
  | some ks => some (({} : Enc).str "sig" |>.opt d? Enc.digest |>.array ks fun e k => e.opt (find k) Enc.digest).finish

/-- The `sig` the current module's digests fold for the imported node `c`, as `State.digestOf` gives its `semantic`:
its defining module's, at the level the current module loaded it (`ImportReadDigests.ownSigs`), and with each other
kernel declarer's when it has others. Private, as it reads the imports' digests unrecorded, for the usage writer. -/
private def importedSigOf (env : Environment) (c : Name) : Option Digest :=
  declarersSig env c fun i => (extDigestsExt.getModuleEntriesRaw env i)[0]?.bind (rowIn ·.ownSigs c)

/-- The digests of `nodes`, which the usage writer computed (`ownNodes`): private, as other nodes would read the
digests of the imported declarations they name unrecorded. Each import's digests are those of the level the current
module loaded it at (`State`, `ImportReadDigests`). -/
private def localDigestsOf (env : Environment) (nodes : Array Node) : NodeDigests :=
  computeWith nodes ((state env).digestOf env) (importedSigOf env)

private def entryDigest {α : Type} (value : α) : Digest :=
  (objDigest value).getD unvouchedDigest

/-- The entries of `entries` whose `key` is `some`, grouped by key with each group in its order in `entries`, and
each key's index in the groups. -/
@[specialize] private def keyedGroups {β : Type} (entries : Array β) (key : β → Option Name) :
    NameMap Nat × Array (Array β) := Id.run do
  let mut indices : NameMap Nat := {}
  let mut groups : Array (Array β) := #[]
  for e in entries do
    let some n := key e | continue
    if let some i := indices.find? n then
      groups := groups.modify i (·.push e)
    else
      indices := indices.insert n groups.size
      groups := groups.push #[e]
  return (indices, groups)

/-- Match private-level module output without allocating a second array of kernel names. -/
private def ownHeaderDigest (env : Environment) : Digest :=
  let e := ({} : Enc).bool env.header.isModule |>.array env.header.imports fun e imp =>
    e.name imp.module |>.bool imp.importAll |>.bool imp.isExported |>.bool imp.isMeta
  let e := env.checked.get.constants.foldStage2
    (fun (e : Enc) _ ci => e.u8 1 |>.name ci.name) e
  (e.u8 0 |>.array (irExtraConstNames env .private) fun e n => e.name n).finish

/-- The value whose digest is a keyed row's: `some entry` for a key with one entry, else the key's entries in
order. The writer and the importer both digest it. -/
private def keyedEntriesValue (entries : Array EnvExtensionEntry) : NonScalar :=
  match entries with
  | #[entry] => nonScalar (some entry)
  | _ => nonScalar entries

/-- Each namespace's scoped entries of `entries`, as one array. The scoped registration helper guarantees this entry
shape; no object-layout guessing. -/
private unsafe def scopeGroupsUnsafe (entries : Array EnvExtensionEntry) : Array (Name × NonScalar) :=
  let entries : Array (ScopedEnvExtension.Entry EnvExtensionEntry) := unsafeCast entries
  let (indices, groups) := keyedGroups entries fun | .scoped ns _ => some ns | _ => none
  indices.foldl (init := #[]) fun rows ns i => rows.push (ns, unsafeCast groups[i]!)

@[implemented_by scopeGroupsUnsafe]
private opaque scopeGroups (entries : Array EnvExtensionEntry) : Array (Name × NonScalar)

/-- An extension the usage writer reads, with its entries as `writeModule` exports them at every level, computed once:
an exporter can run user code. -/
private structure ExtExport where
  ext : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState
  entries : OLeanEntries (Array EnvExtensionEntry)

/-- The extensions whose usage policy records module entries and the own tables that hold no compiled code, each with
its exported entries (`ExtExport`); for a `module` file, whose exported digests cover its exported compiled entries,
every own table (`digestedOwnTables`). -/
private def collectExports (env : Environment) : IO (Array ExtExport) := do
  let mut out := #[]
  for ext in (← persistentEnvExtensionsRef.get) do
    let own := digestedOwnTables.contains ext.name &&
      (env.header.isModule || !compiledCodeTables.contains ext.name)
    unless ext.usagePolicy.moduleEntries || own do continue
    out := out.push { ext, entries := ext.exportedEntriesForOutput env }
  return out

/-- The digest of entry `i` of `entries`, taken as a key's only entry is (`keyedEntriesValue`). -/
private def entryDigestAt (entries : Array EnvExtensionEntry) (i : Nat) : Digest :=
  entries[i]?.elim unvouchedDigest fun e => entryDigest (keyedEntriesValue #[e])

/-- The keys of a sorted map's array, each with its position: what `searchKeys?` searches. -/
private def keyPositions (key : EnvExtensionEntry → Name) (entries : Array EnvExtensionEntry) : Array (Name × Nat) :=
  entries.mapIdx fun i e => (key e, i)

/-- The position of the entry that a sorted map's readers get for `n` (`MapDeclarationExtension.find?`,
`EnumAttributes.getValue`): their own search (`Array.binSearch`), with their order, over an array of their array's size,
so the same one of a key's several entries. The contribution writer and the trace writer both call it. -/
private def searchKeys? (keys : Array (Name × Nat)) (n : Name) : Option Nat :=
  (keys.binSearch (n, 0) fun a b => Name.quickLt a.1 b.1).map (·.2)

/-- For each key that a sorted map's array holds twice or more, the digest of the entry a search for it returns
(`searchKeys?`). The array is in order, so a key's entries are adjacent; the unvouched marker should a search miss one. -/
private def winnersOf (key : EnvExtensionEntry → Name) (entries : Array EnvExtensionEntry) : Array (Name × Digest) :=
    Id.run do
  let keys := keyPositions key entries
  let mut out := #[]
  for i in [1:keys.size] do
    let n := keys[i]!.1
    -- once per key, at its second entry
    if keys[i - 1]!.1 == n && !(i ≥ 2 && keys[i - 2]!.1 == n) then
      out := out.push (n, (searchKeys? keys n).elim unvouchedDigest (entryDigestAt entries))
  return out

/-- Whether the contribution record answers searches of `ext`: a certified sorted map, the only extension ever
registered under its name (`PersistentEnvExtension.isSoleSortedMap`), and no own table, whose reads the recorder turns
into reads of its declarations' digests (`digestedOwnTables`). -/
private def searchedAsMap (ext : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState) : Bool :=
  ext.isSoleSortedMap && !digestedOwnTables.contains ext.name

/-- What the module's exports at one level say of searches, from the arrays that gave its entry rows
(`collectExports`). -/
structure MapSearches where
  /-- Each extension with entries at the level, sorted by name, and whether the record answers searches of it
  (`searchedAsMap`). One whose policy says `moduleEntries := false` is not here: only a registration fixed while the
  toolchain initialized keeps that flag, so no process has another extension of its name, and no sorted map has it. -/
  arrays : Array (Name × Bool) := #[]
  /-- By extension and key, `winnersOf`. Any other key of such a map has one entry. -/
  among : Std.HashMap (Name × Name) Digest := {}
  deriving Inhabited

private def mapSearchesAt (exports : Array ExtExport) (level : OLeanLevel) : MapSearches := Id.run do
  let mut arrays : Array (Name × Bool) := #[]
  let mut among : Std.HashMap (Name × Name) Digest := {}
  for x in exports do
    unless x.ext.usagePolicy.moduleEntries do continue
    let n := x.ext.name
    let entries := x.entries.get level
    let key? := if searchedAsMap x.ext then x.ext.entryKey? else none
    unless entries.isEmpty || arrays.any (·.1 == n) do arrays := arrays.push (n, key?.isSome)
    let some key := key? | continue
    for (k, d) in winnersOf key entries do among := among.insert (n, k) d
  return { arrays := arrays.qsort (Name.quickLt ·.1 ·.1), among }

private unsafe def originalKindOfUnsafe (e : EnvExtensionEntry) : ConstantKind :=
  (unsafeCast e : Name × ConstantKind).2

/-- The kind an entry of the original-constant-kind table (`privateConstKindsExt`, which maps a declaration to the
kind it was declared as) records. -/
@[implemented_by originalKindOfUnsafe]
private opaque originalKindOf (e : EnvExtensionEntry) : ConstantKind

private def originalKindsExtName : Name := mkPrivateNameCore `Lean.OriginalConstKind `Lean.privateConstKindsExt
/-- The key by which `sig` (C1 row 1) folds an entry of `ext` into its declaration's statement: for an own table
(`digestedOwnTables`) that holds no compiled code (`compiledCodeTables`), its registration's `entryKey?`, else
`ownTableKey?`, else `instanceKey?` (the instance extension has neither of the other two); `none` for any other
extension. -/
private def sigTableKey? (ext : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState) :
    Option (EnvExtensionEntry → Option Name) :=
  if digestedOwnTables.contains ext.name && !compiledCodeTables.contains ext.name then
    (ext.entryKey?.map fun k e => some (k e)) <|> ownTableKey? ext.name <|> instanceKey? ext.name
  else none

/-- The rows `sig` folds (`sigTableDigests`) of `entries`, the entries of `ext` in one view: each declaration
`sigTableKey?` gives an entry, with its entries in their order (`keyedEntriesValue`); none for an extension it gives no
key. -/
private def sigRowsOf (ext : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)
    (entries : Array EnvExtensionEntry) : Array (Name × Name × NonScalar) := Id.run do
  let some key := sigTableKey? ext | return #[]
  let (indices, groups) := keyedGroups entries key
  let mut rows := #[]
  for (n, i) in indices do
    rows := rows.push (ext.name, n, keyedEntriesValue groups[i]!)
  return rows

/-- The rows `sig` folds of the extensions of `exports` at `level`, in their order. -/
private def sigTableRows (exports : Array ExtExport) (level : OLeanLevel) : Array (Name × Name × NonScalar) :=
  exports.foldl (init := #[]) fun rows x => rows ++ sigRowsOf x.ext (x.entries.get level)

/-- The own tables `sig` folds (`sigTableKey?`), each with its entries as `writeModule` exports them (`ExtExport`). -/
private def collectSigTables (env : Environment) : IO (Array ExtExport) := do
  let mut out := #[]
  for ext in (← persistentEnvExtensionsRef.get) do
    if (sigTableKey? ext).isSome then out := out.push { ext, entries := ext.exportedEntriesForOutput env }
  return out

/-- The `semantic` digests of the current module's nodes (`ownNodes`). -/
@[noinline]
def localDigests (env : Environment) : IO (Array (Name × Digest)) := do
  let sigRows := sigTableRows (← collectSigTables env) .private
  return (localDigestsOf env (ownNodes env sigRows (ownConsts env))).semantic

/-- The read digests of the current module's exports at `level`, exactly as importers that load that level read them
(`exports`); `nodes` are its digest nodes at that level (`ownNodes`, `exportedNodes`), `consts` its kernel constants
at that level (a theorem gives an exact row) and `header` its ordered header at that level. Hashing forces
thunks/tasks before writeModule, while their user code can still record imported reads. All values, those of every
extension, the theorems and the instance groups, share one memo. -/
private def ownReadDigestsAt (env : Environment) (exports : Array ExtExport) (level : OLeanLevel)
    (nodes : NameHashSet) (consts : Array (Name × ConstantInfo)) (header : Digest) : OwnReadDigests := Id.run do
  let mut values : Array NonScalar := #[]
  -- Each row holds the index in `values` of the value whose digest it takes.
  let mut modRows : Array (Name × Nat) := #[]
  let mut declRows : Array (Name × Name × Nat) := #[]
  let mut scopeRows : Array (Name × Name × Nat) := #[]
  -- Each own node's entries in the own tables (`digestedOwnTables`) but those of its compiled code
  -- (`compiledCodeTables`), exactly as importers load them, those of the compiler-only names it covers included
  -- (`ownerOf`): a public reader of such a table returns the whole entry, while the own digest that covers the read
  -- (`compiledEnc`) encodes only what the compiler reads of it.
  let mut ownEntries : NameMap (Array (Name × Name × NonScalar)) := {}
  for x in exports do
    let ext := x.ext
    let policy := ext.usagePolicy
    let ownKey? := if digestedOwnTables.contains ext.name && !compiledCodeTables.contains ext.name then
        (ext.entryKey?.map fun k e => some (k e)) <|> ownTableKey? ext.name
      else none
    unless policy.moduleEntries || ownKey?.isSome do continue
    let entries := x.entries.get level
    if let some key := ownKey? then
      let (indices, groups) := keyedGroups entries key
      -- An original-kind entry that records the kind its constant has at this level is no part of what a reader of
      -- the name sees there: `getOriginalConstKind?` gives that kind without it, and the constant's digest covers it.
      let levelKinds : Std.HashMap Name ConstantKind := if ext.name == originalKindsExtName then
          consts.foldl (fun m (n, ci) => m.insert n (.ofConstantInfo ci)) {}
        else {}
      for (n, i) in indices do
        let group := groups[i]!
        if ext.name == originalKindsExtName && group.all fun e => levelKinds[n]? == some (originalKindOf e) then
          continue
        ownEntries := ownEntries.alter (ownerOf nodes.contains n) fun es? =>
          some ((es?.getD #[]).push (ext.name, n, keyedEntriesValue group))
    unless policy.moduleEntries do continue
    unless entries.isEmpty do
      modRows := modRows.push (ext.name, values.size)
      values := values.push (nonScalar entries)
      if (policy.declKeyed || policy.keyedEntries) && !digestedOwnTables.contains ext.name then
        if let some key := ext.entryKey? then
          let (indices, groups) := keyedGroups entries fun e => some (key e)
          for (n, i) in indices do
            declRows := declRows.push (ext.name, n, values.size)
            values := values.push (keyedEntriesValue groups[i]!)
      if policy.namespaceKeyed then
        if let some key := ext.entryKey? then
          let (indices, groups) := keyedGroups entries fun e => some (key e)
          for (ns, i) in indices do
            scopeRows := scopeRows.push (ext.name, ns, values.size)
            values := values.push (keyedEntriesValue groups[i]!)
      if policy.scoped then
        for (ns, es) in scopeGroups entries do
          scopeRows := scopeRows.push (ext.name, ns, values.size)
          values := values.push es
  let mut theoremRows : Array (Name × Nat) := #[]
  for (n, ci) in consts do
    if let .thmInfo _ := ci then
      theoremRows := theoremRows.push (n, values.size)
      values := values.push (nonScalar ci)
  -- A declaration's exact row: its kernel data if it is a theorem, with its own-table entries if it has any.
  let mut exactRows : Array (Name × Nat) := #[]
  for (n, i) in theoremRows do
    match ownEntries.find? n with
    | none => exactRows := exactRows.push (n, i)
    | some es =>
      exactRows := exactRows.push (n, values.size)
      values := values.push (nonScalar (values[i]!, es))
      ownEntries := ownEntries.erase n
  for (n, es) in ownEntries.toArray do
    exactRows := exactRows.push (n, values.size)
    values := values.push (nonScalar es)
  let entries := (Meta.instanceExtension.ext.exportedEntriesRaw env).get level
  let (instances, groups) := keyedGroups entries fun
    | .global a | .scoped _ a =>
      if let some (Meta.DiscrTree.Key.const cls _) := a.keys[0]? then some cls else none
  let mut insts : Array (Name × Nat) := #[]
  for (cls, i) in instances do
    insts := insts.push (cls, values.size)
    values := values.push (nonScalar groups[i]!)
  let digests := objDigests values
  let digestAt (i : Nat) : Digest := digests[i]!.getD unvouchedDigest
  return {
    headerDigest := header
    extMods := (modRows.map fun (e, i) => (e, digestAt i)).qsort nameDigestLt
    extDecls := (declRows.map fun (e, n, i) => (e, n, digestAt i)).qsort twoNameDigestLt
    extScopes := (scopeRows.map fun (e, ns, i) => (e, ns, digestAt i)).qsort twoNameDigestLt
    extInsts := insts.map fun (cls, i) => (cls, digestAt i)
    ownTheorems := (exactRows.map fun (n, i) => (n, digestAt i)).qsort nameDigestLt }

/-! ## The exported digests (E)

An importer that loads only a `module` file's `.olean` sees its exported view: the kernel constants `mkModuleData`
writes at `OLeanLevel.exported` (`exportedConsts`), the compiler names and entries each table exports at that level
(`exportEntriesFnEx`'s `exported`, opaque where a body is not exported, a `meta` declaration's IR in full) and every
extension's exported entries. The exported digests are computed from exactly that data, and Merkle-closed over the
exported digests of the declarations it names, so they hold nothing absent from the exported view: they change only
when that view does, and so do the bytes of the `.olean` that carries them. -/

/-- The entry of `c` in a payload (`State.importedModuleEntries`), if it has one. -/
private def findIn? (payload : Array (Name × Digest)) (c : Name) : Option Digest :=
  if payload.size ≤ Markers.count then none else
  (·.2) <$> payload.binSearch (c, default) (fun a b => Name.quickLt a.1 b.1) (lo := Markers.count)

/-- Each imported module's exported payload (E), by module index: for a `module` file loaded at the exported level its
`ext` payload, for one loaded with its private part its `extE` payload; empty for a non-module file, which has none.
Private, as it reads them unrecorded, for the usage writer. -/
private def exportedTables (env : Environment) : Array (Array (Name × Digest)) :=
  let s := state env
  let es := (extE.getStateRaw (asyncMode := .mainOnly) env).importedModuleEntries
  let moduleData := env.header.moduleDataSealed.get
  env.header.modulesRaw.mapIdx fun i imp =>
    if !(moduleData[i]?.any (·.isModule)) then #[]
    else if imp.importAll then es[i]?.getD #[]
    else s.importedModuleEntries[i]?.getD #[]

/-- The exported digest of the imported name `c` (as `State.digestOf` gives its digest at the level its module was
loaded at): its defining module's, and with each other kernel declarer's when it has others. -/
private def exportedDigestOf (env : Environment) (tables : Array (Array (Name × Digest))) (c : Name) :
    Option Digest :=
  let find (i : ModuleHandle) := findIn? (tables[i.idx]?.getD #[]) c
  let r? := env.getModuleHandleFor? c
  let d? := r?.bind find
  match env.getKernelDeclarersIfOther? c r? with
  | none => d?
  | some ks => some (({} : Enc).opt d? Enc.digest |>.array ks fun e k => e.opt (find k) Enc.digest).finish

/-- The exported nodes a use of the imported name `x` depends on (as `State.usedNodes` at the loaded level). -/
private def exportedUsedNodes (env : Environment) (tables : Array (Array (Name × Digest))) (x : Name) : Array Name :=
  let r? := env.getModuleHandleFor? x
  let o := match r? with
    | some i =>
      let t := tables[i.idx]?.getD #[]
      if t.size ≤ Markers.count then x else ModuleUsage.ownerOf (fun c => (findIn? t c).isSome) x
    | none => x
  if o != x && (env.getKernelDeclarersIfOther? x r?).isSome then #[o, x] else #[o]

/-- The current module's LCNF base and mono declarations, impure signatures and IR declarations as their tables export
them at the exported level, by name: a declaration that is not public is absent, one whose body is not exported has an
opaque body, a `meta` declaration's IR is whole. -/
private structure ExportedCompiled where
  base : Std.HashMap Name (Compiler.LCNF.Decl .pure) := {}
  mono : Std.HashMap Name (Compiler.LCNF.Decl .pure) := {}
  sigs : Std.HashMap Name (Compiler.LCNF.Signature .impure) := {}
  ir : Std.HashMap Name IR.Decl := {}

/-- `ext`'s entries as `writeModule` exports them at the exported level. -/
private def exportedEntriesOf {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ)
    (env : Environment) : Array α :=
  (ext.exportedEntriesForOutput env).exported

private def ExportedCompiled.ofEnv (env : Environment) : ExportedCompiled where
  base := (exportedEntriesOf Compiler.LCNF.baseExt env).foldl (fun m d => m.insert d.name d) {}
  mono := (exportedEntriesOf Compiler.LCNF.monoExt env).foldl (fun m d => m.insert d.name d) {}
  sigs := (exportedEntriesOf Compiler.LCNF.impureSigExt env).foldl (fun m d => m.insert d.name d) {}
  ir := (exportedEntriesOf IR.declMapExt env).foldl (fun m d => m.insert d.name d) {}

/-- Each name's entries in the own tables (`digestedOwnTables`) at the exported level, as (extension, digest of the
name's entries), and the digest of the whole exported entries of each own table whose entries name no declaration,
which every node's digest takes. An entry's declaration comes from its registration's `entryKey?`, `ownTableKey?`, for
a compiled-cache table `compiledCacheKey?`, and for the instance extension `instanceKey?`. The LCNF and IR declarations
are read per name instead (`ExportedCompiled`), and the module's package is in every node's digest already. A table
none of these keys takes its entries whole, so that every exported entry is in some node's digest. -/
private def exportedOwnRows (exports : Array ExtExport) :
    Std.HashMap Name (Array (Name × Digest)) × Array (Name × Digest) := Id.run do
  let mut values : Array NonScalar := #[]
  let mut keyed : Array (Name × Name × Nat) := #[]
  let mut whole : Array (Name × Nat) := #[]
  for x in exports do
    let ext := x.ext
    unless digestedOwnTables.contains ext.name do continue
    if compiledCodeTables.contains ext.name && !compiledCacheTables.contains ext.name then continue
    if ext.name == mkPrivateNameCore `Lean.Compiler.ModPkgExt `Lean.modPkgExt then continue
    let entries := x.entries.exported
    if entries.isEmpty then continue
    match (ext.entryKey?.map fun k e => some (k e)) <|> ownTableKey? ext.name <|> compiledCacheKey? ext.name <|>
        instanceKey? ext.name with
    | some key =>
      let (indices, groups) := keyedGroups entries key
      for (n, i) in indices do
        keyed := keyed.push (n, ext.name, values.size)
        values := values.push (keyedEntriesValue groups[i]!)
    | none =>
      whole := whole.push (ext.name, values.size)
      values := values.push (nonScalar entries)
  let digests := objDigests values
  let digestAt (i : Nat) : Digest := digests[i]!.getD unvouchedDigest
  let rows := keyed.foldl (init := {}) fun (m : Std.HashMap Name (Array (Name × Digest))) (n, e, i) =>
    m.alter n fun o => some ((o.getD #[]).push (e, digestAt i))
  return (rows, whole.map fun (e, i) => (e, digestAt i))

/-- The exported compiled interface of `x`: its exported LCNF declarations, impure signature and IR declaration (which
give the names they mention), its entries in the own tables at the exported level, and its meta mark. -/
private def exportedCompiledEnc (env : Environment) (ec : ExportedCompiled)
    (rows : Std.HashMap Name (Array (Name × Digest))) (x : Name) (s : CEnc) : CEnc :=
  let s := s.opt (ec.base[x]?) LCNFEnc.decl
  let s := s.opt (ec.mono[x]?) LCNFEnc.decl
  let s := s.opt (ec.sigs[x]?) LCNFEnc.signature
  let s := s.opt (ec.ir[x]?) IREnc.decl
  let rs := rows.getD x #[]
  { s with e := s.e.array rs fun e (n, d) => e.name n |>.digest d } |>.bool (isDeclMeta env x)

/-- A `module` file's nodes at the exported level, as `ownNodes` at the private level: its exported kernel constants
(`consts`), and each compiled name of that level that folds into none of them (`extra`, and the names of its exported
compiled and own-table entries), with every compiled name folded into its owner. A node's local digest covers its
exported kernel data, the axioms its module exports for it, the exported compiled interface of its name and of each
name folded into it (`exportedCompiledEnc`), and the own tables whose entries name no declaration (`whole`); its `sig`
takes its rows of the own tables at the exported level (`sigRows`, `sigTableRows`). Its refs are the names its exported
kernel data and compiled entries mention, each mapped to its node, in its module's exported digests (`tables`) or
here. -/
private def exportedNodes (env : Environment) (consts : Array (Name × ConstantInfo × Array Name))
    (ec : ExportedCompiled) (rows : Std.HashMap Name (Array (Name × Digest))) (whole : Array (Name × Digest))
    (extra : Array Name) (tables : Array (Array (Name × Digest))) (sigRows : Array (Name × Name × NonScalar)) :
    Array Node := Id.run do
  let axioms := (storedExportedAxioms? env).getD #[]
  let kernel : Std.HashMap Name (ConstantInfo × Array Name) :=
    consts.foldl (fun m (n, ci, rs) => m.insert n (ci, rs)) {}
  let mut compiled : NameSet := extra.foldl (·.insert ·) {}
  compiled := ec.base.fold (fun s n _ => s.insert n) compiled
  compiled := ec.mono.fold (fun s n _ => s.insert n) compiled
  compiled := ec.sigs.fold (fun s n _ => s.insert n) compiled
  compiled := ec.ir.fold (fun s n _ => s.insert n) compiled
  compiled := rows.fold (fun s n _ => s.insert n) compiled
  let mut folded : Std.HashMap Name (Array Name) := {}
  for x in compiled.toArray do
    unless kernel.contains x do
      folded := folded.alter (ownerOf kernel.contains x) fun o => some ((o.getD #[]).push x)
  let localOwner (x : Name) : Name :=
    if kernel.contains x || folded.contains x then x else ownerOf kernel.contains x
  let sigTables := sigTableDigests sigRows localOwner
  -- Each base of the module with its derived constants of the module (`derivedBase?`).
  let fwd : Std.HashMap Name (Array Name) := consts.foldl (init := {}) fun m (n, _) =>
    match derivedBase? n with
    | some p => if kernel.contains p then m.alter p fun o => some ((o.getD #[]).push n) else m
    | none => m
  let pkg := env.getModulePackage?
  let names := consts.map (·.1) ++ (folded.toArray.filterMap fun (n, _) => if kernel.contains n then none else some n)
  return names.map fun n => Id.run do
    let k? := kernel[n]?
    let axs? := (axioms.binSearch (n, #[]) (Name.quickLt ·.1 ·.1)).map (·.2)
    let e := ({} : Enc).opt pkg Enc.str |>.opt k? (fun e (ci, _) => e.digest (localHash ci))
      |>.opt axs? (·.array · Enc.name) |>.array whole fun e (x, d) => e.name x |>.digest d
    let mut c : CEnc := { e }
    c := exportedCompiledEnc env ec rows n c
    let fs := (folded.getD n #[]).filter (· != n) |>.qsort Name.quickLt
    c := c.nat fs.size
    for x in fs do
      c := exportedCompiledEnc env ec rows x (c.name x)
    Node.ofParts env n c.e.finish k? ((fwd.getD n #[]).foldl (·.insert ·) c.ms) sigTables[n]? fun m =>
      if (env.getModuleHandleFor? m).isSome then exportedUsedNodes env tables m else #[localOwner m]

/-- A `module` file's ordered header at the exported level, as importers that load that level read it: as
`ownHeaderDigest`, with its exported kernel constants (`consts`) and compiled names at that level. -/
private def exportedHeaderDigest (env : Environment) (consts : Array (Name × ConstantInfo × Array Name)) : Digest :=
  let e := ({} : Enc).bool env.header.isModule |>.array env.header.imports fun e imp =>
    e.name imp.module |>.bool imp.importAll |>.bool imp.isExported |>.bool imp.isMeta
  let e := consts.foldl (fun (e : Enc) (n, _) => e.u8 1 |>.name n) e
  (e.u8 0 |>.array (irExtraConstNames env .exported) fun e n => e.name n).finish

/-- A `module` file's exported digests, provides, read digests and table record (E), as `setLocalDigests` stores them
for the exported and server parts. -/
private structure ExportedLocal where
  own : Array (Name × Digest)
  provides : Array Name × Array Name
  reads : OwnReadDigests
  table : TableRecord

/-- The `sig` of the imported node `c` as a `module` file's exported digests fold it (as `exportedDigestOf` its
`semantic`): each declarer's exported `sig` row (`ImportReadDigests.ownSigs` at the exported level, from `extDigestsExtE`
for a module loaded with its private part), none for a non-module file. -/
private def exportedSigOf (env : Environment) (c : Name) : Option Digest :=
  let moduleData := env.header.moduleDataSealed.get
  declarersSig env c fun i => do
    let imp ← env.header.modulesRaw[i.idx]?
    guard (moduleData[i.idx]?.any (·.isModule))
    let rows ← if imp.importAll then (extDigestsExtE.getModuleEntriesRaw env i)[0]?.map (·.ownSigs)
      else (extDigestsExt.getModuleEntriesRaw env i)[0]?.map (·.ownSigs)
    rowIn rows c

/-- The current `module` file's `ExportedLocal`, from what `writeModule` exports at the exported level (`exports`). -/
private def exportedLocal (env : Environment) (exports : Array ExtExport) : ExportedLocal :=
  let consts := exportedConsts env
  let provides := exportedProvides env consts
  let tables := exportedTables env
  let (rows, whole) := exportedOwnRows exports
  let nodes := exportedNodes env consts (ExportedCompiled.ofEnv env) rows whole provides.2 tables
    (sigTableRows exports .exported)
  let digestOf := exportedDigestOf env tables
  let ds := computeWith nodes digestOf (exportedSigOf env)
  let own := ds.semantic
  let reads := ownReadDigestsAt env exports .exported (own.foldl (·.insert ·.1) {})
    (consts.map fun (n, ci, _) => (n, ci)) (exportedHeaderDigest env consts)
  { own, provides, reads := { reads with ownSigs := ds.sig, ownValues := ds.value }
    table := TableRecord.ofExports env own provides.1 digestOf .exported }

/-- Stores `own` (`localDigestsOf`: the `semantic` digests, and the `sig` and `value` digests that the read digests
carry), the module's `ownProvides` and the digest of those with its `ownIndirect` for
the extensions to export, its read digests and its `TableRecord`; for a `module` file also its exported digests,
provides, read digests and record (`ExportedLocal`), which its exported and server parts carry. Without it, the
`.olean` carries no digests. `env` is the environment the `.olean` is written from, and `exports` the arrays it holds
(`collectExports`). Each value is a function of the module's own outputs and of digests its compile read. -/
@[noinline]
private def setLocalDigests (env : Environment) (exports : Array ExtExport) (ds : NodeDigests)
    (provides : Array Name × Array Name) (indirect : Array Name) : IO Environment := do
  let own := ds.semantic
  let s := state env
  let consts := env.checked.get.constants.foldStage2 (fun cs n ci => cs.push (n, ci)) (#[] : Array (Name × ConstantInfo))
  let reads := ownReadDigestsAt env exports .private (own.foldl (·.insert ·.1) {}) consts (ownHeaderDigest env)
  let reads := { reads with ownSigs := ds.sig, ownValues := ds.value }
  let record := TableRecord.ofExports env own provides.1 (s.digestOf env)
  let exported? := if env.header.isModule then some (exportedLocal env exports) else none
  let payloadE := exported?.map fun x => (x.own, ({ provides := providesDigestOf x.provides indirect } : Markers))
  let env := tableExt.setState env (some (record, exported?.map (·.table)))
  let env := ext.modifyState (asyncMode := .mainOnly) env fun st =>
    { st with
      localDigests? := some (own, { provides := providesDigestOf provides indirect })
      localExported? := payloadE }
  let env := extE.modifyState (asyncMode := .mainOnly) env ({ · with local? := payloadE })
  let env := providesExt.setState env (some (provides, exported?.map (·.provides)))
  let env := extDigestsExt.setState env (some (reads, exported?.map (·.reads)))
  return extDigestsExtE.setState env (exported?.map (·.reads))

set_option compiler.ignoreBorrowAnnotation true in
/-- `Compiler.LCNF.Specialize.specCacheEntries`, private to its module so that only the usage data reads the cache
without recording a lookup. -/
@[extern "lean_spec_cache_entries"]
private opaque specCacheEntries (env : Environment) (i? : Option ModuleHandle) : Array (Expr × Name)

set_option compiler.ignoreBorrowAnnotation true in
/-- `Compiler.LCNF.Specialize.specCacheExportedEntries`, private to its module as `specCacheEntries` is. -/
@[extern "lean_spec_cache_exported_entries"]
private opaque specCacheExportedEntries (env : Environment) : Array (Expr × Name)

/-- A specialization-cache key's identity in the usage data: a digest of exactly what the cache's key equality,
`Expr.eqv`, compares (`BinderMode.none`, `MDataMode.eqv`). It must be neither coarser nor finer: two keys the
cache tells apart sharing an identity let one key's providers stand for the other's, so that a lookup turning from
a miss into a hit goes unseen, and one key with two identities hides a provider. -/
def specKeyDigest (key : Expr) : Digest := exprDigest .none .eqv key

/-- One module's specialization-cache entries (oldest first) as its `specKeys`: each key's identity with the
specialization of its last entry, the one the cache keeps (`Specialize.addEntry` replaces), in no particular order. -/
def specKeysOf (entries : Array (Expr × Name)) : Array (Digest × Name) :=
  let last : Std.HashMap Digest Name := entries.foldl (fun m (k, n) => m.insert (specKeyDigest k) n) {}
  last.toArray

/-- The specialization-cache keys the current module created (its own cache entries, `specKeysOf`), sorted: the `spec`
rows of its contribution record's private view. -/
private def ownSpecKeys (env : Environment) : Array (Digest × Name) :=
  (specKeysOf (specCacheEntries env none)).qsort (·.1.lt ·.1)

/-- The specialization-cache keys a `module` file's exported level gives its importers there, as `ownSpecKeys`: from the
entries the cache exports at that level. -/
private def exportedSpecKeys (env : Environment) : Array (Digest × Name) :=
  (specKeysOf (specCacheExportedEntries env)).qsort (·.1.lt ·.1)

/-- Whether a value of type `t` holds raw extension states: `t` is `EnvExtensionState` itself or a container of them
(`Array`, `List`, `Option`, `Task`, `Thunk`, nested), seen through type aliases (a definition at `t`'s head is unfolded,
at most `fuel` times). An extension handle (`EnvExtension EnvExtensionState`) holds none. -/
private partial def holdsStates (env : Environment) (t : Expr) (fuel : Nat := 32) : Bool :=
  let t := t.consumeMData
  let unfold (_ : Unit) : Bool :=
    match fuel, t.getAppFn with
    | k + 1, .const n us =>
      match env.find? n with
      | some (.defnInfo d) => holdsStates env ((d.value.instantiateLevelParams d.levelParams us).beta t.getAppArgs) k
      | _ => false
    | _, _ => false
  match t.getAppFn, t.getAppNumArgs with
  | .const n _, 0 => n == ``EnvExtensionState || unfold ()
  | .const n _, 1 => ([``Array, ``List, ``Option, ``Task, ``Thunk].contains n && holdsStates env t.appArg! fuel) ||
    unfold ()
  | .const _ _, _ => unfold ()
  | _, _ => false

/-- Whether some field of the binder telescope `t` (its binders after the first `numParams`), or with `field? := some i`
field `i`, holds raw extension states (`holdsStates`). -/
private def rawStateField (env : Environment) (numParams : Nat) (field? : Option Nat) : Expr → Nat → Bool
  | .forallE _ d b _, k =>
    (k ≥ numParams && field?.all (· + numParams == k) && holdsStates env d) ||
      rawStateField env numParams field? b (k + 1)
  | _, _ => false

/-- The private fields of `EnvironmentHeader` that hold the closure: its modules, their names and positions, its
`import all` subset, and the compacted regions of its modules' parts (each part's file and size, in import order). Read
raw, they give the closure with no record (the readers `EnvironmentHeader.modules` and the others record; the regions
have no public reader), so they are sealed as raw extension states are, in every form. -/
def sealedHeaderFields : List Name :=
  [`modulesRaw, `moduleNamesRaw, `moduleName2Idx, `importAllModulesRaw, `regions]

/-- Whether the inductive `s` holds raw extension states: a field of its single constructor does (`holdsStates`; with
`field? := some i`, field `i` does). The toolchain's are `Kernel.Environment`, `Environment`, `AsyncConst` and
`Environment.ConstPromiseVal` (the census prints them), `EnvironmentHeader`, whose raw fields are `sealedHeaderFields`,
`ModuleHandle`, whose position (field 0) gives an import's place in the order with no record (`ModuleHandle.toNat`
records `moduleIdx`), `IndirectModUseIdxs`, whose positions (field 0) are the places of the modules that gave a
declaration an indirect use (`allIndirectModUseIdxs` hands them out as handles), the axioms extension's state
(`ExportedAxiomsState`, private to `Lean.Util.CollectAxioms`), and the usage digests' states (`State`, `ExportedState`),
whose field 0 keeps one array per closure module at its position, so that a compile that takes any of them apart reads
past the seal. -/
def holdsRawStates (env : Environment) (s : Name) (field? : Option Nat := none) : Bool := Id.run do
  let some (.inductInfo i) := env.find? s | return false
  let [c] := i.ctors | return false
  let some ci := env.find? c | return false
  if s == ``EnvironmentHeader then
    return field?.all fun k => (getStructureFields env s)[k]?.any sealedHeaderFields.contains
  if s == ``ModuleHandle || s == `Lean.IndirectModUseIdxs ||
      s == mkPrivateNameCore `Lean.Util.CollectAxioms `Lean.ExportedAxiomsState || s == ``Lean.ModuleUsage.State ||
      s == ``Lean.ModuleUsage.ExportedState then
    return field?.all (· == 0)
  return rawStateField env i.numParams field? ci.type 0

/-- The suffixes of the eliminators and no-confusion principles a structure's declaration generates. -/
private def eliminatorSuffixes : List String :=
  ["rec", "recOn", "casesOn", "brecOn", "below", "binductionOn", "ibelow", "noConfusion", "noConfusionType"]

/-- The prefix of a matcher's last component (`match_<n>`), which `takesApartConst` looks into. -/
private def matcherPrefix : String := "match_"

/-- Whether `c` has the shape of a constant that `takesApartConst` can count: its last component is one of
`eliminatorSuffixes` or starts with `matcherPrefix`. `sealedReadsOf` tests it before `takesApartConst`, and the offer
level's addDecl test keeps only the names of this shape or of `sealCandidateNames` (`registerSealCandidates`), so that
the test never drops a name the check counts. -/
def sealCandidateShape (c : Name) : Bool :=
  match c with
  | .str _ e => eliminatorSuffixes.contains e || e.startsWith matcherPrefix
  | _ => false

/-- Whether `c` is an eliminator or no-confusion principle of a structure that holds raw extension states, or the
no-confusion principle of its constructor (`S.mk.noConfusion`). -/
private def isRawStateEliminator (env : Environment) (c : Name) : Bool :=
  match c with
  | .str p e => eliminatorSuffixes.contains e &&
    holdsRawStates env (match env.find? p with | some (.ctorInfo k) => k.induct | _ => p)
  | _ => false

/--
Whether naming `c` takes apart a structure that holds raw extension states (`holdsRawStates`), and so extracts its
fields, the raw-state ones included, with no record (LINUX-2693): `c` is one of the structure's eliminators or no-confusion
principles (`rec`, `recOn`, `casesOn`, `brecOn`, `below`, `binductionOn`, `ibelow`, `noConfusion`, `noConfusionType`),
or a matcher (`match_<n>`, the compiled form of `match` and of anonymous-constructor patterns) whose value applies one.
The fields' projection functions are members of S (`Lean.sealedDataReaders`), and a raw projection is
`projectsRawState`: with these, every form in which Lean extracts such a field.
-/
def takesApartConst (env : Environment) (c : Name) : Bool :=
  isRawStateEliminator env c ||
  match c with
  | .str _ e => e.startsWith "match_" &&
    ((env.find? c).bind (·.value? (allowOpaque := true))).any (·.getUsedConstants.any (isRawStateEliminator env))
  | _ => false

/-- The structure whose raw-state field `v` projects with a raw projection (`Expr.proj s i`, field `i` holding raw
extension states), if any. -/
def projectsRawState (env : Environment) (v : Expr) : Option Name :=
  match v.find? fun e => match e with | .proj s i _ => holdsRawStates env s (some i) | _ => false with
  | some (.proj s _ _) => some s
  | _ => none

/-- The test-only groups of `LEAN_USAGE_SEALED_DROP_TEST` that leave a seal input out of the offer level, each with its
guard bit (0 for the two name sets). -/
def offerGroups : List (String × UInt32) :=
  [("usedNames", 0), ("declConsts", 0), ("guardEnv", usageGuardEnv), ("guardPersistent", usageGuardPersistent),
   ("guardScoped", usageGuardScoped), ("guardKeyed", usageGuardKeyed), ("guardPrecise", usageGuardPrecise),
   ("guardModuleEntries", usageGuardModuleEntries), ("guardImportCallback", usageGuardImportCallback)]

/-- The offer level's seal inputs with the groups of `drop` (`sealedDropTest`) left out (`enableSealInputs`). -/
def enableOfferInputs (drop : NameSet) : BaseIO Unit :=
  let guards := offerGroups.foldl (init := usageGuardsAll) fun g (n, bit) =>
    if drop.contains (.mkSimple n) then g &&& ~~~bit else g
  enableSealInputs (usedNames := !drop.contains `usedNames) (declConsts := !drop.contains `declConsts) guards

/--
The members of `Lean.sealedDataReaders` that the test-only switch `LEAN_USAGE_SEALED_DROP_TEST` leaves out of S, for the
seal's plants (`usageCutoffSealedReader`'s `CASE@drop-GROUPS`): a comma-separated list of groups, `getStateImpl`
(`EnvExtension.getStateImpl`), `stateArrays` (the private projections whose value is an array of raw extension states)
and `takeApart` (the other forms of that extraction, `takesApartConst` and `projectsRawState`, and the sealed fields that
compiled code reads, `fieldReads`, as the name `takeApart`).
Unset in every build but those plants; it enters no key (Lake passes it on as it is, `Lake.usageTestEnv`). The groups of
`offerGroups` (`usedNames`, `declConsts`, and one per guard) are in the set by their own names: each leaves one seal
input out of the offer level (`enableSealInputs`), for `tests/lake/tests/usageOfferMode`'s mutants.
-/
def sealedDropTest : IO NameSet := do
  let some v ← IO.getEnv "LEAN_USAGE_SEALED_DROP_TEST" | return {}
  let groups := v.splitOn ","
  let getStateImpl := [(`Lean.Environment, `Lean.EnvExtension.getStateImpl)]
  let stateArrays := [(`Lean.Environment, `Lean.Kernel.Environment.extensions),
    (`Lean.Environment, `Lean.Kernel.Environment.irBaseExts), (`Lean.Environment, `Lean.Environment.serverBaseExts),
    (`Lean.Environment, `Lean.Environment.serverBaseExts._default), (`Lean.Environment, `Lean.AsyncConst.exts?),
    (`Lean.Environment, `Lean.Environment.ConstPromiseVal.exts)]
  let dropped := (if groups.contains "getStateImpl" then getStateImpl else []) ++
    (if groups.contains "stateArrays" then stateArrays else [])
  let s := dropped.foldl (fun s (m, u) => s.insert (mkPrivateNameCore m u)) {}
  let s := offerGroups.foldl (fun s (g, _) => if groups.contains g then s.insert (.mkSimple g) else s) s
  return if groups.contains "takeApart" then s.insert `takeApart else s

/-- The declarations that `code` names, pushed onto `acc`. -/
private partial def pushCodeNames (code : Compiler.LCNF.Code .pure) (acc : Array Name) : Array Name :=
  match code with
  | .let d k => pushCodeNames k (match d.value with | .const c .. => acc.push c | _ => acc)
  | .fun d k _ | .jp d k => pushCodeNames k (pushCodeNames d.value acc)
  | .cases c => c.alts.foldl (init := acc) fun acc alt => pushCodeNames alt.getCode acc
  | _ => acc

/-- The names that the stored code of the imported name `x` mentions, pushed onto `acc`, if `x` is a specialization:
its base and mono declarations, whose mentions a module's own specialization gives its node (`entriesEnc`). For a name
the compiler made for a specialization and stored nothing for (`….spec_N._boxed`), that of the specialization, but of
none whose name merely begins the specialization's. `none` for any other name, and if the import carries `x` in either
phase without its body (`.extern`, a `module` file's exported level): the other phase alone may show less. -/
private def pushSpecializationNames? (env : Environment) (x : Name) (acc : Array Name) : Option (Array Name) :=
    Id.run do
  let value? (ext : Compiler.LCNF.DeclExt .pure) (c : Name) : Option (Compiler.LCNF.DeclValue .pure) :=
    (Compiler.LCNF.getDeclCore? env ext c).map (·.value)
  let mut c := x
  while isSpecialization c do
    match value? Compiler.LCNF.baseExt c, value? Compiler.LCNF.monoExt c with
    | some (.code base), some (.code mono) => return some (pushCodeNames mono (pushCodeNames base acc))
    | some (.code code), none | none, some (.code code) => return some (pushCodeNames code acc)
    | none, none =>
      if let .str p s := c then
        if s.startsWith "spec_" && (atOwner? p).isSome then return none
      c := c.getPrefix
    | _, _ => return none
  return none

/-- What a use of the imported specializations `specs` comes to: the names their code mentions, each specialization
among those again by its code. A specialization whose import carries no code stands for itself. -/
private def specializationNames (env : Environment) (specs : Array Name) : Array Name := Id.run do
  let mut todo := specs
  let mut seen : Std.HashSet Name := {}
  let mut out := #[]
  repeat
    let some x := todo.back? | break
    todo := todo.pop
    if seen.contains x then continue
    seen := seen.insert x
    if let some todo' := pushSpecializationNames? env x todo then
      todo := todo'
    else
      out := out.push x
  return out

/-- Whether field `i` of the structure `s` is sealed: its projection function is in `readers`, or its type is
`SealedData`. The projection function decides, since a `module` file does not see a private constructor
(`ModuleHandle`'s). True for a structure that the import does not show: only another module's inlined code reads its
fields here. -/
private def isSealedField (env : Environment) (readers : Std.HashSet Name) (s : Name) (i : Nat) : Bool :=
  match (getStructureInfo? env s).bind (·.getProjFn? i) with
  | some p => readers.contains p || (env.find? p).any (·.type.getForallBody.getAppFn.isConstOf ``SealedData)
  | none => true

/-- The members of `Lean.sealedDataReaders` that the compile named, taken from the raw sets before any name is left out
for want of a digest: `used` (the constants of its terms, and the declarations its IR interpreter ran, `usedNames`) and
its nodes' references (their values, types and `implemented_by` targets), an imported specialization among them by the
names its code mentions (`specializationNames`); as `takeApart.<c>`, each constant of those sets that takes apart a
structure holding raw extension states (`takesApartConst`), and as `takeApart.proj.<structure>`, each such structure
whose raw-state field the term of one of its own declarations projects (`projectsRawState`), or one of whose sealed
fields its compiled code reads (`fieldReads`: `Compiler.LCNF.sealedFieldReads`), which that code can have from another
module's inlined definition without a name: that module's own mark is not enough, since a `module` file's closure has no
module behind a private import (`Lake.Usage.Closure.ofSetup`); and, as `extern.<symbol>`, each symbol of
`Lean.sealedDataSymbols` that one of its own `@[extern]` declarations binds, or that an inline extern pattern of one
contains; and, as `toolchainOnly.<c>`, each toolchain-only primitive of those sets (`Lean.toolchainOnlyPrimitives`: it
reads or hides reads past every record). Sorted. A reader the compile only found by name (its by-name reads, `found`) is
no sealed read: finding it reads its declaration, not import data, and every path that runs a declaration found by name
puts it in `used` (the interpreter records each declaration it resolves, `evalConst`'s included, `recordUsedName`;
LINUX-2693). Nor is the use of a specialization that a reader made: the compiler names one after the
declaration that needed it first and gives it to every later module that needs the same, so its owner says nothing about
what it reads, and judged by its code it counts as the module's own copy would if none were ready. (No copy holds the
body of a reviewed reader: the census's check 6.) Only where the import carries no code for it does its owner count. A
compile that names none of them reads no import data past the seal except through code outside its terms (FFI,
`unsafeCast`). The writer writes it with `sealedReadsComplete`, false when the raw sets may miss reads (an `--incr-load`
run, or recording off). `drop` is `sealedDropTest`'s. -/
def sealedReadsOf (env : Environment) (nodes : Array Node) (used : NameSet) (drop : NameSet := {})
    (fieldReads : Array (Name × Nat) := #[]) : Array Name :=
  let readers : Std.HashSet Name := sealedDataReaders.foldl (init := {}) fun s (m, u) =>
    let n := mkPrivateNameCore m u
    if drop.contains n then s else s.insert n
  -- the toolchain-only primitives (`toolchainOnlyPrimitives`): run by name (`evalConst`) they read past every record
  let toolchainOnly : Std.HashSet Name := toolchainOnlyPrimitives.foldl (init := {}) fun s (m, u, _) =>
    s.insert (if m.isAnonymous then u else mkPrivateNameCore m u)
  let takeApart := !drop.contains `takeApart
  let hit (acc : Std.HashSet Name) (n : Name) : Std.HashSet Name :=
    if readers.contains n then acc.insert n
    else if toolchainOnly.contains n then acc.insert (`toolchainOnly ++ n)
    else if takeApart && sealCandidateShape n && takesApartConst env n then acc.insert (`takeApart ++ n)
    else acc
  let acc := nodes.foldl (fun acc nd => nd.sealRefs.foldl hit acc) (used.foldl hit {})
  -- a name the compiler made for a declaration counts as that declaration, as in the nodes' references (`State.ownerOf`)
  let isNode (c : Name) : Bool := readers.contains c || (env.find? c).isSome
  let acc := (specializationNames env (nodes.flatMap (·.specRefs))).foldl (fun acc n => hit acc (ownerOf isNode n)) acc
  let acc := if !takeApart then acc else nodes.foldl (init := acc) fun acc nd =>
    let v? := match env.find? nd.name with
      | some (.defnInfo d) => some d.value
      | some (.opaqueInfo o) => some o.value
      | _ => none
    match v?.bind (projectsRawState env) with
    | some s => acc.insert (`takeApart.proj ++ s)
    | none => acc
  let acc := if !takeApart then acc else fieldReads.foldl (init := acc) fun acc (s, i) =>
    if isSealedField env readers s i then acc.insert (`takeApart.proj ++ s) else acc
  let acc := nodes.foldl (init := acc) fun acc nd =>
    match getExternAttrData? env nd.name with
    | some d => d.entries.foldl (init := acc) fun acc e => match e with
      | .standard _ f => if sealedDataSymbols.contains f then acc.insert (Name.mkStr `extern f) else acc
      | .inline _ pat =>
        match sealedDataSymbols.find? fun s => (pat.splitOn s).length > 1 with
        | some s => acc.insert (Name.mkStr `extern s)
        | none => acc
      | _ => acc
    | none => acc
  acc.toArray.qsort Name.quickLt

/-- The names `sealedReadsOf` counts by name, whatever `drop` leaves out: every member of `Lean.sealedDataReaders` and
every toolchain-only primitive (`Lean.toolchainOnlyPrimitives`). -/
def sealCandidateNames : Array Name :=
  sealedDataReaders.map (fun (m, u) => mkPrivateNameCore m u) ++
    toolchainOnlyPrimitives.map fun (m, u, _) => if m.isAnonymous then u else mkPrivateNameCore m u

/-- Registers the offer level's addDecl test (`Lean.recordDeclConsts`): it keeps a constant that is one of
`sealCandidateNames` or has `sealCandidateShape`, which are the only names `sealedReadsOf` can count. -/
def registerSealCandidates : BaseIO Unit :=
  unless Internal.isStage0 () do
    registerSealCandidatesNative sealCandidateNames eliminatorSuffixes.toArray #[matcherPrefix]

end Lean.ModuleUsage
