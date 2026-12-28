/-
Copyright (c) 2022 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
public import Lean.Compiler.LCNF.PublicDeclsExt
import all Lean.Compiler.LCNF.Basic  -- for `findExtEntryByName?`
import all Lean.Environment  -- for the raw extension readers that `findExtEntryByName?` inlines here

public section

namespace Lean.Compiler.LCNF

-- The following extensions are per-phase as e.g. a declaration may be inlineable in the mono phase
-- because it directly unfolds to a `_redArg` call, but making its body in the base phase available
-- as well may lead to opportunistic inlining there, exposing references to declarations that we did
-- not export, leading to compilation errors. Ensuring those declarations are exported as well would
-- be possible, but would mean more information than intended is exported, potentially leading to
-- surprising rebuilds.

/--
Set of public declarations whose base bodies should be exported to other modules
-/
private builtin_initialize baseTransparentDeclsExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt
/--
Set of public declarations whose mono bodies should be exported to other modules
-/
private builtin_initialize monoTransparentDeclsExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt
/--
Set of public declarations whose impure bodies should be exported to other modules
-/
private builtin_initialize impureTransparentDeclsExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt

private def getTransparencyExt : Phase → EnvExtension (List Name × NameSet)
  | .base => baseTransparentDeclsExt
  | .mono => monoTransparentDeclsExt
  | .impure => impureTransparentDeclsExt


def isDeclTransparent (env : Environment) (phase : Phase) (declName : Name) : Bool := Id.run do
  if !env.header.isModule then
    return true
  let (_, map) := getTransparencyExt phase |>.getState env
  map.contains declName

def setDeclTransparent (env : Environment) (phase : Phase) (declName : Name) : Environment :=
  if isDeclTransparent env phase declName then
    env
  else
    getTransparencyExt phase |>.modifyState env fun s =>
      (declName :: s.1, s.2.insert declName)

abbrev AbstractDeclExtState (pu : Purity) (β : Purity → Type) := PHashMap Name (β pu)

private def sortedEntries (s : AbstractDeclExtState pu β) (lt : β pu → β pu → Bool) : Array (β pu) :=
  let decls := s.foldl (init := #[]) fun ps _ v => ps.push v
  decls.qsort lt

private def replayFn (phase : Phase) : ReplayFn (AbstractDeclExtState phase.toPurity β) :=
  fun oldState newState _ otherState =>
    PersistentHashMap.foldlNewEntries (·.insert · ·) newState oldState otherState

private def statsFn (state : AbstractDeclExtState pu β) : Format :=
  let numEntries := state.foldl (init := 0) (fun count _ _ => count + 1)
  format "number of local entries: " ++ format numEntries

abbrev DeclExtState (pu : Purity) := AbstractDeclExtState pu Decl

private abbrev declLt (a b : Decl pu) :=
  Name.quickLt a.name b.name

private abbrev findDeclAtSorted? (decls : Array (Decl pu)) (declName : Name) : Option (Decl pu) :=
  let tmpDecl : Decl pu := default
  let tmpDecl := { tmpDecl with name := declName }
  decls.binSearch tmpDecl declLt

@[expose] def DeclExt (pu : Purity) :=
   PersistentEnvExtension (Decl pu) (Decl pu) (DeclExtState pu)

instance : Inhabited (DeclExt pu) :=
  inferInstanceAs (Inhabited (PersistentEnvExtension (Decl pu) (Decl pu) (DeclExtState pu)))

private def fixDeclExt (phase : Phase) : IO (FixedRegistration Name (DeclExt phase.toPurity)) :=
  fixPersistentRegistration (α := Decl phase.toPurity) (β := Decl phase.toPurity)
    (σ := DeclExtState phase.toPurity) fun name =>
    return ({
      usagePolicy := { stateImports := false, pureImport := some true, pureReplay := true }
      descr := {
        name,
        mkInitial := pure {},
        addImportedFn := fun _ => pure {},
        addEntryFn := fun s decl => s.insert decl.name decl
        exportEntriesFnEx env s := Id.run do
          let all := sortedEntries s declLt
          let exported := all.filterMap fun decl => do
            guard <| isDeclPublic env decl.name
            if isDeclTransparent env phase decl.name then
              some decl
            else
              some { decl with value := .extern { entries := [.opaque] } }
          return { exported, server := exported, «private» := all }
        statsFn := statsFn,
        asyncMode := .sync,
        replay? := some (replayFn phase)
      } }, fun ext => return ext)

/-- `mkDeclExt`'s registrations, one per phase, since the table's type depends on it, fixed while the toolchain
initializes (`fixPersistentRegistration`): every function their read policy vouches for is the toolchain's code, whoever
calls the helper (LINUX-2693). -/
private structure DeclExtRegistrations where
  base   : FixedRegistration Name (DeclExt Phase.base.toPurity)
  mono   : FixedRegistration Name (DeclExt Phase.mono.toPurity)
  impure : FixedRegistration Name (DeclExt Phase.impure.toPurity)
  deriving Inhabited

private builtin_initialize declExtRegistrations : DeclExtRegistrations ←
  return { base := ← fixDeclExt .base, mono := ← fixDeclExt .mono, impure := ← fixDeclExt .impure }

/-- A compiler declaration table. A workspace's keeps its precision (`declExtRegistrations`). -/
@[noinline, nospecialize]
def mkDeclExt (phase : Phase) (name : Name := by exact decl_name%) :
    IO (DeclExt phase.toPurity) :=
  match phase with
  | .base => declExtRegistrations.base.register name
  | .mono => declExtRegistrations.mono.register name
  | .impure => declExtRegistrations.impure.register name


builtin_initialize baseExt : DeclExt .pure ← mkDeclExt .base
builtin_initialize monoExt : DeclExt .pure ← mkDeclExt .mono
builtin_initialize impureExt : EnvExtension (DeclExtState .impure) ←
  registerEnvExtension (mkInitial := pure {}) (asyncMode := .sync) (replay? := some (replayFn .impure))


abbrev SigExtState (pu : Purity) := AbstractDeclExtState pu Signature

@[expose] def SigExt (pu : Purity) :=
   PersistentEnvExtension (Signature pu) (Signature pu) (SigExtState pu)

instance : Inhabited (SigExt pu) :=
  inferInstanceAs (Inhabited (PersistentEnvExtension (Signature pu) (Signature pu) (SigExtState pu)))

private abbrev sigLt (a b : Signature pu) :=
  Name.quickLt a.name b.name

private abbrev findSigAtSorted? (sigs : Array (Signature pu)) (declName : Name) : Option (Signature pu) :=
  let tmpSig : Signature pu := default
  let tmpSig := { tmpSig with name := declName }
  sigs.binSearch tmpSig sigLt

private def fixSigDeclExt (phase : Phase) : IO (FixedRegistration Name (SigExt phase.toPurity)) :=
  fixPersistentRegistration (α := Signature phase.toPurity) (β := Signature phase.toPurity)
    (σ := SigExtState phase.toPurity) fun name =>
    return ({
      usagePolicy := { stateImports := false, pureImport := some true, pureReplay := true }
      descr := {
        name,
        mkInitial := pure {},
        addImportedFn := fun _ => pure {},
        addEntryFn := fun s sig => s.insert sig.name sig
        exportEntriesFnEx env s := Id.run do
          let all := sortedEntries s sigLt
          let exported := all.filterMap fun sig => do
            guard <| isDeclPublic env sig.name
            some sig
          return { exported, server := exported, «private» := all }
        statsFn := statsFn,
        asyncMode := .sync,
        replay? := some (replayFn phase)
      } }, fun ext => return ext)

/-- `mkSigDeclExt`'s registrations, one per phase, fixed as `declExtRegistrations` is. -/
private structure SigDeclExtRegistrations where
  base   : FixedRegistration Name (SigExt Phase.base.toPurity)
  mono   : FixedRegistration Name (SigExt Phase.mono.toPurity)
  impure : FixedRegistration Name (SigExt Phase.impure.toPurity)
  deriving Inhabited

private builtin_initialize sigDeclExtRegistrations : SigDeclExtRegistrations ←
  return { base := ← fixSigDeclExt .base, mono := ← fixSigDeclExt .mono, impure := ← fixSigDeclExt .impure }

/-- A compiler signature table. A workspace's keeps its precision (`sigDeclExtRegistrations`). -/
@[noinline, nospecialize]
def mkSigDeclExt (phase : Phase) (name : Name := by exact decl_name%) :
    IO (SigExt phase.toPurity) :=
  match phase with
  | .base => sigDeclExtRegistrations.base.register name
  | .mono => sigDeclExtRegistrations.mono.register name
  | .impure => sigDeclExtRegistrations.impure.register name

builtin_initialize impureSigExt : SigExt .impure ← mkSigDeclExt .impure

/-- `ext`'s entry for `declName`, recording `declName` alone (`findExtEntryByName?`): for a table of
`declDigestedCompilerTables` only (`baseExt`, `monoExt`), whose entries the declaration's usage digest covers. Private,
so that no caller passes it another table: the public lookups are `getDeclCore?`, which checks the table's name, and
`getBaseDecl?` and `getMonoDecl?`, which pass a fixed digested table (LINUX-2693). -/
@[noinline]
private def getDigestedDeclCore? (env : Environment) (ext : DeclExt pu) (declName : Name) : Option (Decl pu) :=
  findExtEntryByName? env ext declName findDeclAtSorted? (·.find?)

/-- `ext`'s signature for `declName`, recording `declName` alone (`findExtEntryByName?`): for a table of
`declDigestedCompilerTables` only (`impureSigExt`), whose entries the declaration's usage digest covers. Private, so
that no caller passes it another table: the public lookups are `getSigCore?`, which checks the table's name, and
`getImpureSignature?`, which passes `impureSigExt` (LINUX-2693). -/
@[noinline]
private def getDigestedSigCore? (env : Environment) (ext : SigExt pu) (declName : Name) : Option (Signature pu) :=
  findExtEntryByName? env ext declName findSigAtSorted? (·.find?)

/--
`ext`'s entry for `declName`. For a table of `declDigestedCompilerTables` it records `declName` alone
(`getDigestedDeclCore?`); for any other, such as a workspace's own `DeclExt` (`mkDeclExt`), whose entries no declaration
digest covers, it is `findExtEntry?`, which records the module arrays and the state it reads (LINUX-2693).
-/
@[noinline]
def getDeclCore? (env : Environment) (ext : DeclExt pu) (declName : Name) : Option (Decl pu) :=
  if PersistentEnvExtension.refused ext then EnvExtension.refuseDescriptor (PersistentEnvExtension.name ext) none else
  if declDigestedCompilerTables.contains (PersistentEnvExtension.name ext) then
    getDigestedDeclCore? env ext declName
  else
    findExtEntry? env ext declName findDeclAtSorted? (·.find?)

/--
`ext`'s signature for `declName`. For a table of `declDigestedCompilerTables` it records `declName` alone
(`getDigestedSigCore?`); for any other, such as a workspace's own `SigExt` (`mkSigDeclExt`), whose entries no
declaration digest covers, it is `findExtEntry?`, which records the module arrays and the state it reads (LINUX-2693).
-/
@[noinline]
def getSigCore? (env : Environment) (ext : SigExt pu) (declName : Name) : Option (Signature pu) :=
  if PersistentEnvExtension.refused ext then EnvExtension.refuseDescriptor (PersistentEnvExtension.name ext) none else
  if declDigestedCompilerTables.contains (PersistentEnvExtension.name ext) then
    getDigestedSigCore? env ext declName
  else
    findExtEntry? env ext declName findSigAtSorted? (·.find?)

/-- The base-phase code of `declName` (`getDigestedDeclCore?` of `baseExt`). Not inlined: its body calls the private
precise core, which a copy in other code would call too (LINUX-2693). -/
@[noinline]
def getBaseDecl? (declName : Name) : CoreM (Option (Decl .pure)) := do
  return getDigestedDeclCore? (← getEnv) baseExt declName

/-- The mono-phase code of `declName` (`getDigestedDeclCore?` of `monoExt`). Not inlined, as `getBaseDecl?`. -/
@[noinline]
def getMonoDecl? (declName : Name) : CoreM (Option (Decl .pure)) := do
  return getDigestedDeclCore? (← getEnv) monoExt declName

def getLocalImpureDecl? (declName : Name) : CoreM (Option (Decl .impure)) := do
  return impureExt.getState (← getEnv) |>.find? declName

def getLocalImpureDecls : CoreM (Array Name) := do
  return impureExt.getState (← getEnv) |>.toArray |>.map (·.fst)

/-- The impure signature of `declName` (`getDigestedSigCore?` of `impureSigExt`). Not inlined, as `getBaseDecl?`. -/
@[noinline]
def getImpureSignature? (declName : Name) : CoreM (Option (Signature .impure)) := do
  return getDigestedSigCore? (← getEnv) impureSigExt declName

def saveBaseDeclCore (env : Environment) (decl : Decl .pure) : Environment :=
  baseExt.addEntry env decl

def saveMonoDeclCore (env : Environment) (decl : Decl .pure) : Environment :=
  monoExt.addEntry env decl

def saveImpureDeclCore (env : Environment) (decl : Decl .impure) : Environment :=
  let env := impureExt.modifyState env (fun s => s.insert decl.name decl)
  impureSigExt.addEntry env decl.toSignature

/-! The fields of sealed structures that saved code reads, for the module's usage record (LINUX-2693). -/

/-- The names that a structure with a sealed field can have: each member of `Lean.sealedDataReaders` without its last
part, in its public and in its private form. A member is such a field's projection function or a reader beside it. -/
private def sealedStructNames : NameSet :=
  sealedDataReaders.foldl (init := {}) fun s (m, u) => (s.insert u.getPrefix).insert (mkPrivateNameCore m u.getPrefix)

/-- The fields that `recordSealedFieldReads` found, each as its structure and index. -/
private builtin_initialize sealedFieldReadsRef : IO.Ref (Array (Name × Nat)) ← IO.mkRef #[]

/-- What `FieldReads.addCode` found: the variables bound to a field of a structure of `sealedStructNames`, and those
fields that code reads. -/
private structure FieldReads where
  bound : FVarIdMap (Name × Nat) := {}
  reads : Array (Name × Nat) := #[]

/-- Counts the field that `x` is bound to, if any, as read. -/
private def FieldReads.use (r : FieldReads) (x : FVarId) : FieldReads :=
  match r.bound.get? x with
  | some f => if r.reads.contains f then r else { r with reads := r.reads.push f }
  | none => r

private def FieldReads.useArg (r : FieldReads) : Arg .pure → FieldReads
  | .fvar x => r.use x
  | _ => r

/-- Whether `c` is the constructor of the structure `s`, by its name: `s.mk`, private or not. -/
private def isMkOf (s c : Name) : Bool :=
  match c with
  | .str p "mk" => p == s || privateToUserName p == privateToUserName s
  | _ => false

/-- Adds the fields that `code` reads: each that it binds to a variable, by a projection or by the pattern of a `cases`,
and then uses otherwise than as the same field of a new value of the structure (`{ s with .. }`). -/
private partial def FieldReads.addCode (r : FieldReads) (code : Code .pure) : FieldReads :=
  match code with
  | .let d k =>
    let r := match d.value with
      | .proj s i x =>
        let r := r.use x
        if sealedStructNames.contains s then { r with bound := r.bound.insert d.fvarId (s, i) } else r
      | .const c _ args => args.size.fold (init := r) fun j _ r =>
        match args[j] with
        | .fvar x => if (r.bound.get? x).any fun (s, i) => j == i && isMkOf s c then r else r.use x
        | _ => r
      | .fvar f args => args.foldl useArg (r.use f)
      | _ => r
    r.addCode k
  | .fun d k _ | .jp d k => (r.addCode d.value).addCode k
  | .cases c =>
    let isSealed := sealedStructNames.contains c.typeName
    c.alts.foldl (init := r.use c.discr) fun r alt =>
      match alt with
      | .alt _ ps k _ =>
        let r := if !isSealed then r else
          { r with bound := ps.size.fold (init := r.bound) fun i _ m => m.insert ps[i].fvarId (c.typeName, i) }
        r.addCode k
      | .default k => r.addCode k
  | .return x => r.use x
  | .jmp _ args => args.foldl useArg r
  | _ => r

/-- `recordSealedFieldReads`' record. Not inlined, so that its work stays after the counter read and in the recorder
heap. -/
@[noinline] private def recordSealedFieldReadsCore (decl : Decl .pure) : BaseIO Unit := do
  let .code c := decl.value | return
  for f in (({} : FieldReads).addCode c).reads do
    unless (← sealedFieldReadsRef.get).contains f do
      let f ← usageKeep f
      sealedFieldReadsRef.modify (·.push f)

/-- When the seal inputs are on, records the fields of sealed structures that the code of `decl` reads, uncounted and in
the recorder heap, as `recordDeclConsts` does for terms. Called where a declaration's code is saved, so that it also
sees the code of one that the environment later forgets (`Meta.evalExpr`). The compiler can inline such a read from
another module's definition: that module's terms name the reader, this one's terms and code name nothing. -/
private def recordSealedFieldReads (decl : Decl .pure) : BaseIO Unit := do
  if usageFlagOn usageFlagUsed then
    let heartbeats ← IO.getNumHeartbeatsUnobserved
    usageHeapEnter
    recordSealedFieldReadsCore decl
    usageHeapLeave
    IO.setNumHeartbeats heartbeats

/-- The fields of structures that can hold a sealed one (`sealedStructNames`) that the code compiled so far reads, each
as its structure and index, sealed or not: `ModuleUsage.sealedReadsOf` counts the sealed ones. -/
def sealedFieldReads : BaseIO (Array (Name × Nat)) :=
  sealedFieldReadsRef.get

def Decl.saveBase (decl : Decl .pure) : CoreM Unit := do
  recordSealedFieldReads decl
  modifyEnv (saveBaseDeclCore · decl)

def Decl.saveMono (decl : Decl .pure) : CoreM Unit := do
  recordSealedFieldReads decl
  modifyEnv (saveMonoDeclCore · decl)

def Decl.saveImpure (decl : Decl .impure) : CoreM Unit :=
  modifyEnv (saveImpureDeclCore · decl)

def Decl.save (decl : Decl pu) : CompilerM Unit := do
  match (← getPhase) with
  | .base => Phase.withPurityCheck .base pu fun h =>
      (h.symm ▸ decl).saveBase
  | .mono => Phase.withPurityCheck .mono pu fun h =>
      (h.symm ▸ decl).saveMono
  | .impure => Phase.withPurityCheck .impure pu fun h =>
      (h.symm ▸ decl).saveImpure

def getDeclAt? (declName : Name) (phase : Phase) : CoreM (Option (Decl phase.toPurity)) :=
  match phase with
  | .base => getBaseDecl? declName
  | .mono => getMonoDecl? declName
  | .impure => throwError "Internal compiler error: getDecl? on impure is unsupported for now"

@[inline]
def getDecl? (declName : Name) : CompilerM (Option ((pu : Purity) × Decl pu)) := do
  let some decl ← getDeclAt? declName (← getPhase) | return none
  return some ⟨_, decl⟩

def getLocalDeclAt? (declName : Name) (phase : Phase) : CompilerM (Option (Decl phase.toPurity)) :=
  match phase with
  | .base => return baseExt.getState (← getEnv) |>.find? declName
  | .mono => return monoExt.getState (← getEnv) |>.find? declName
  | .impure => return impureExt.getState (← getEnv) |>.find? declName

@[inline]
def getLocalDecl? (declName : Name) : CompilerM (Option ((pu : Purity) × Decl pu)) := do
  let some decl ← getLocalDeclAt? declName (← getPhase) | return none
  return some ⟨_, decl⟩

builtin_initialize declOrderExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt

def recordFinalImpureDecl (env : Environment) (name : Name) : Environment :=
  declOrderExt.modifyState env fun s =>
    (name :: s.1, s.2.insert name)

def getImpureDeclIndices (env : Environment) (targets : Array Name) : Std.HashMap Name Nat := Id.run do
  let (names, set) := declOrderExt.getState env
  let mut map := Std.HashMap.emptyWithCapacity set.size
  let targetSet := Std.HashSet.ofArray targets
  let mut i := set.size
  for name in names do
    if targetSet.contains name then
      map := map.insert name i
    assert! i != 0
    i := i - 1
  assert! map.size == targets.size
  return map

end Lean.Compiler.LCNF
