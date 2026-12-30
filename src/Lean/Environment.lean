/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Init.Data.Array.BinSearch
public import Init.Data.Stream
public import Init.System.Promise
public import Init.System.CancelToken
public import Lean.Data.NameTrie
public import Lean.Setup
public import Lean.LocalContext
public import Lean.Util.Path
public import Lean.Util.FindExpr
public import Lean.Util.Profile
public import Lean.Util.InstantiateLevelParams
public import Lean.Util.FoldConsts
public import Lean.PrivateName
public import Lean.LoadDynlib
public import Lean.CompactedRegion
public import Lean.ConstTrie
public import Init.Dynamic
import Init.Data.Slice
import Init.Data.String.TakeDrop
import Init.Data.Range.Polymorphic.Iterators
import Init.While
-- public: `getModuleHandleFor?` may be inlined at its callers
public import Lean.Util.UsedByChecks
import all Lean.ConstTrie  -- for the module indices of the imported-constants views

public section

/-!
# Note [Environment Branches]

The kernel environment type `Lean.Kernel.Environment` enforces a linear order on the addition of
declarations: `addDeclCore` takes an environment and returns a new one, assuming type checking
succeeded. On the other hand, the metaprogramming-level `Lean.Environment` wrapper must allow for
*branching* environment transformations so that multiple declarations can be elaborated
concurrently while still being able to access information about preceding declarations that have
also been branched out as soon as they are available.

The basic function to introduce such branches is `addConstAsync`, which takes an environment and
returns a structure containing two environments: one for the "main" branch that can be used in
further branching and eventually contains all the declarations of the file and one for the "async"
branch that can be used concurrently to the main branch to elaborate and add the declaration for
which the branch was introduced. Branches are "joined" back together implicitly via the kernel
environment, which as mentioned cannot be changed concurrently: when the main branch first tries to
access it, evaluation is blocked until the kernel environment on the async branch is complete.
Thus adding two declarations A and B concurrently can be visualized like this:
```text
o addConstAsync A
|\
| \
|  \
o addConstAsync B
|\   \
| \   o elaborate A
|  \  |
|   o elaborate B
|   | |
|   | o addDeclCore A
|   |/
|   o addDeclCore B
|  /
| /
|/
o .olean serialization calls Environment.toKernelEnv
```
While each edge represents a `Lean.Environment` that has its own view of the state of the module,
the kernel environment really lives only in the right-most path, with all other paths merely holding
an unfulfilled `Task` representing it and where forcing that task leads to the back-edges joining
paths back together.
-/

namespace Lean
register_builtin_option debug.skipKernelTC : Bool := {
  defValue := false
  descr    := "skip kernel type checker. WARNING: setting this option to true may compromise soundness because your proofs will not be checked by the Lean kernel"
}

/-- Opaque environment extension state. -/
opaque EnvExtensionStateSpec : (α : Type) × Inhabited α := ⟨Unit, ⟨()⟩⟩
@[expose] def EnvExtensionState : Type := EnvExtensionStateSpec.fst
instance : Inhabited EnvExtensionState := EnvExtensionStateSpec.snd

/--
An imported module's position in the import order, as a number: r25's API, which library code uses as a `Nat`. Each
function that returns one records its question (`getModuleIdx?`, `getModuleIdxFor?`: the module's position;
`const2ModIdx`: the closure's module list), and each that takes one records the closure's module list, which decides
the module at each position (`ModuleRef`). Core code uses `ModuleHandle`.
-/
@[expose] def ModuleIdx := Nat
  deriving BEq, ToString, Hashable

abbrev ModuleIdx.toNat (midx : ModuleIdx) : Nat := midx

instance : Inhabited ModuleIdx where default := (0 : Nat)

instance : GetElem (Array α) ModuleIdx α (fun a i => i.toNat < a.size) where
  getElem a i h := a[i.toNat]

instance : GetElem? (Array α) ModuleIdx α (fun a i => i.toNat < a.size) where
  getElem? a i := a[i.toNat]?
  getElem! a i := a[i.toNat]!

/--
A handle on an imported module: its position in the import order, private, and its name. Code reads the position only
through `toNat`, `ToString` and `Repr`, which record a `moduleIdx` question for the module, and the order of two handles
only through `compare` and `<`, which record a `moduleOrder` question. Equality records nothing, and `Hashable` hashes
the module's name, so that a map keyed by handles iterates in an order that does not depend on positions. Only this
file makes handles: one per imported module, kept in the environment's header.
-/
structure ModuleHandle where
  private mk ::
  private idx : Nat
  /-- The module's name. A read records nothing: every handle comes from a read that records its module. -/
  module : Name

/-- Whether the two handles are of the same module. Records nothing. Compares names only: a handle another closure made
can hold another position for the same module (see `ModuleRef`), and a position must not decide an answer unrecorded. -/
@[noinline]
protected def ModuleHandle.beq (a b : ModuleHandle) : Bool :=
  a.module == b.module

instance : BEq ModuleHandle where
  beq := ModuleHandle.beq

instance : Hashable ModuleHandle where
  hash i := hash i.module

/-- A handle of no imported module, for `Inhabited`. -/
protected def ModuleHandle.default : ModuleHandle :=
  ⟨0, .anonymous⟩

instance : Inhabited ModuleHandle where
  default := ModuleHandle.default

/-- The module's position in the import order. Records a `moduleIdx` question for the module. -/
@[noinline]
def ModuleHandle.toNat (i : ModuleHandle) : Nat :=
  -- usage selector: closure; class: exact
  noteModuleIdx i.module i.idx

instance : ToString ModuleHandle where
  toString i := toString i.toNat

instance : Repr ModuleHandle where
  reprPrec i p := reprPrec i.toNat p

/-- Which of the two modules comes first in the import order. Records a `moduleOrder` question for the two. -/
@[noinline]
protected def ModuleHandle.compare (a b : ModuleHandle) : Ordering :=
  -- usage selector: closure; class: exact
  noteModuleOrder a.module b.module (compare a.idx b.idx)

instance : Ord ModuleHandle where
  compare := ModuleHandle.compare

/-- `a` comes before `b` in the import order. -/
@[noinline]
protected def ModuleHandle.lt (a b : ModuleHandle) : Prop :=
  a.idx < b.idx

instance : LT ModuleHandle where
  lt := ModuleHandle.lt

/-- Whether `a` comes before `b` in the import order. Records a `moduleOrder` question for the two. -/
@[noinline]
protected def ModuleHandle.decLt (a b : ModuleHandle) : Decidable (a < b) :=
  -- usage selector: closure; class: exact
  noteModuleOrder a.module b.module (Nat.decLt a.idx b.idx)

instance (a b : ModuleHandle) : Decidable (a < b) :=
  ModuleHandle.decLt a b

/-- Opaque persistent environment extension entry. -/
opaque EnvExtensionEntrySpec : NonemptyType.{0}
@[expose] def EnvExtensionEntry : Type := EnvExtensionEntrySpec.type
instance : Nonempty EnvExtensionEntry := EnvExtensionEntrySpec.property

/-- Content of a .olean file.
   We use `compact.cpp` to generate the image of this object in disk. -/
structure ModuleData where
  /-- Participating in the module system? -/
  isModule        : Bool
  imports         : Array Import
  /--
  `constNames` contains all constant names in `constants`.
  This information is redundant. It is equal to `constants.map fun c => c.name`,
  but it improves the performance of `importModules`. `perf` reports that 12% of the
  runtime was being spent on `ConstantInfo.name` when importing a file containing only `import Lean`
  -/
  constNames      : Array Name
  constants       : Array ConstantInfo
  /--
  Extra entries for the `importedExtraConsts` view in the `Environment` object.
  The code generator creates auxiliary declarations that are not in the
  mapping `constants`, but we want to know in which module they were generated.
  -/
  extraConstNames : Array Name
  /-- Every extension's entries. Sealed (`SealedData`): code outside the environment can build a `ModuleData` and seal
  its entries (`.mk`), but reads them back only through the recording `ModuleData.entries`. -/
  entriesSealed : SealedData (Array (Name × Array EnvExtensionEntry))
  /--
  Prefix tree over `constNames`/`constants`, set by `saveModuleData(Parts)` when the module is
  written. It resides in the same compacted region as the rest of the module data, so importing it
  is free; see `ConstTrie`.
  -/
  constTrie       : ConstTrie ConstantInfo := default
  /--
  Prefix tree over `extraConstNames`, set by `saveModuleData(Parts)`; empty in the `.olean` parts of
  a `module`, whose importers build it when they lack the module's IR parts (see `writeModule`).
  -/
  extraConstTrie  : ConstTrie Unit := default
  deriving Inhabited

/-- Returns `x`, every extension's entries of a module. The native hook records a read of the imported state of each
extension registered with `usageEntriesMember`, even when this particular module has no entry for one of them. -/
@[never_extract, extern "lean_usage_note_entries"]
private def noteModuleEntries {α : Type} (x : α) : α := x

/--
Every extension's entries of `data`.

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `leanir`'s module writer (`LeanIR.lean`), which records no usage.
-/
private def ModuleData.entriesRaw (data : ModuleData) : Array (Name × Array EnvExtensionEntry) :=
  data.entriesSealed.get

/--
Every extension's entries of `self`. Records a read of the imported state of every extension whose registration says
that its module arrays need a record of their own (`ImportReadPolicy.moduleEntries`). The arrays of the others need
none: a whole cross-module table (`ModuleUsage.digestedCrossTables`) is in the closure digest, which every importer
compares, and the usage writer's own tables (`ModuleUsage.ext` and the others it writes after
`ModuleUsage.ownReadDigests`) are a function of the kernel data and headers of the imported modules and of other
extensions' entries, which `EnvironmentHeader.moduleData`, the environment's only reader of imported module data,
records (`noteFoundAll`, `noteUsageHeaders`) with this read.
-/
@[noinline]
def ModuleData.entries (self : ModuleData) : Array (Name × Array EnvExtensionEntry) :=
  -- usage selector: loaded; class: wholeRead
  if Internal.isStage0 () then self.entriesRaw else noteModuleEntries self.entriesRaw

/-- `data` with `entries` as every extension's entries. -/
def ModuleData.withEntries (data : ModuleData) (entries : Array (Name × Array EnvExtensionEntry)) : ModuleData :=
  { data with entriesSealed := .mk entries }

/-- Import including information resulting from processing of the entire import DAG. -/
structure EffectiveImport extends Import where
  /-- Phases for which the import's IR is available. -/
  irPhases : IRPhases
  /-- Whether the import's `.olean*` data has been loaded (otherwise only the `.ir` is). -/
  hasData : Bool
  /-- Whether the import's `.ir.sig`/`.ir` parts have been loaded. -/
  hasIR : Bool := false
deriving Inhabited

/-- Environment fields that are not used often. -/
structure EnvironmentHeader where
  /--
  The trust level used by the kernel. For example,
  the kernel assumes imported constants are type correct when the trust level is greater than zero.
  -/
  trustLevel   : UInt32       := 0
  /--
  Name of the module being compiled.
  -/
  mainModule   : Name         := default
  /-- Participating in the module system? -/
  isModule     : Bool         := false
  /-- Direct imports -/
  imports      : Array Import := #[]
  /-- Compacted regions for all imported modules. Objects in compacted memory regions do no require any memory management.
  One per loaded part of each module, in import order, with its file and size: read raw, they give the closure and the
  size of every import's files with no record, so the field is sealed (`ModuleUsage.sealedHeaderFields`), and only the
  toolchain reads it (`freeRegions`, `displayStats`, the snapshot save of `runFrontend`). -/
  private regions : Array CompactedRegion := #[]
  /--
  Direct and transitive imports. Modules are given with their effective import modifiers, not their
  original ones. Each module is listed at most once, at the position of its `ModuleHandle`. Read through the recording
  `modules` and `importOf`.

  The fields keep the order and the runtime types of the stage-0 compiler's `EnvironmentHeader`, and hold positions,
  not handles: the stage-1 build interprets stage-1 code over environments that the stage-0 compiler made.
  -/
  private modulesRaw : Array EffectiveImport := #[]
  /-- The name of each module of `modulesRaw`, at the same position. Read through the recording `moduleNames`. -/
  private moduleNamesRaw : Array Name := modulesRaw.map (·.module)
  /-- The position of each module of `modulesRaw`, for `getModuleHandle?`. -/
  private moduleName2Idx : Std.HashMap Name Nat := Id.run do
    let mut m := {}
    for _h : idx in [0:modulesRaw.size] do
      m := m.insert modulesRaw[idx].module idx
    return m
  /--
  Subset of `modulesRaw` for which `importAll` is `true`. This is assumed to be a much smaller set so
  we precompute it instead of iterating over all of `modulesRaw` multiple times. However, note that
  in a non-`module` file, this is identical to `modulesRaw`. Read through the recording `importAllModules`.
  -/
  private importAllModulesRaw : Array EffectiveImport := modulesRaw.filter (·.importAll)
  /-- Module data for all imported modules. Sealed (`SealedData`), so that its only public reader is the recording
  `EnvironmentHeader.moduleData`; the usage writers read it unrecorded after their snapshot (`ModuleUsage.writeTrace`,
  `ModuleUsage.exportedTables`). -/
  private moduleDataSealed : SealedData (Array ModuleData) := .mk #[]
  deriving Nonempty

/-- The handle of the module at position `idx` of `modulesRaw`, for the positions the imported-constants views hold.
Records nothing. -/
private def EnvironmentHeader.moduleIdxAt! (self : EnvironmentHeader) (idx : Nat) : ModuleHandle :=
  ⟨idx, self.moduleNamesRaw[idx]!⟩

/-- The handles `⟨idx, names[idx]⟩` of a header's module names, at the same positions. Records nothing and reads
nothing but `names`: its result is a function of its argument, as `ModuleHandle.mk`'s is, so it reads no sealed data of a
header and hands out no handle of a closure the caller does not pass. Compiled, it is `lean_environment_module_idxs`
(`src/library/elab_environment.cpp`), which keeps the last result of each thread with the names array it was built for
(by identity), so a reader that takes one handle per step of a loop over the closure builds the array once. -/
@[extern "lean_environment_module_idxs"]
private def EnvironmentHeader.moduleIdxsOf (names : @& Array Name) : Array ModuleHandle :=
  names.mapIdx fun idx mod => ⟨idx, mod⟩

/-- The handles of `modulesRaw`, at the same positions. Records nothing. Built once per header and thread
(`moduleIdxsOf`), so a reader that takes one handle per step of a loop over the closure (`moduleIdxs[i]!`) costs O(1)
per step, not a new array each time. The stage-0 compiler, whose runtime has no `lean_environment_module_idxs`, builds
the array on every call. -/
private def EnvironmentHeader.moduleIdxsRaw (self : EnvironmentHeader) : Array ModuleHandle :=
  if Internal.isStage0 () then self.moduleNamesRaw.mapIdx fun idx mod => ⟨idx, mod⟩
  else moduleIdxsOf self.moduleNamesRaw

/-- The handle of the imported module `mod`, if the closure has it. Records nothing. -/
private def EnvironmentHeader.moduleIdxRaw? (self : EnvironmentHeader) (mod : Name) : Option ModuleHandle :=
  self.moduleName2Idx[mod]?.map (⟨·, mod⟩)

/--
Direct and transitive imports, each at the position of its `ModuleHandle`, with their effective import modifiers. A read
records the closure's module list (`noteModuleList`).
-/
@[noinline]
def EnvironmentHeader.modules (self : EnvironmentHeader) : Array EffectiveImport :=
  -- usage selector: closure; class: wholeRead
  noteModuleList self.modulesRaw

/-- The names of `modules`, at the same positions. A read records the closure's module list (`noteModuleList`). -/
@[noinline]
def EnvironmentHeader.moduleNames (self : EnvironmentHeader) : Array Name :=
  -- usage selector: closure; class: wholeRead
  noteModuleList self.moduleNamesRaw

/-- The handles of `modules`, at the same positions. A read records the closure's module list (`noteModuleList`). -/
@[noinline]
def EnvironmentHeader.moduleIdxs (self : EnvironmentHeader) : Array ModuleHandle :=
  -- usage selector: closure; class: wholeRead
  noteModuleList self.moduleIdxsRaw

/--
A reference to an imported module, which a reader of a module's data takes: a handle, or a position as a number (r25's
`ModuleIdx`, which library code passes). A number records the closure's module list (`noteModuleList`, through
`moduleIdxs`), which decides the module at each position. A handle refers to its module by name, recording the module's
membership (`EnvironmentHeader.ownHandle?`).
-/
class ModuleRef (μ : Type) where
  /-- The handle that `m` refers to in the header's closure, or none for a number out of range or a module the closure
  does not have. -/
  handle? : EnvironmentHeader → μ → Option ModuleHandle

/-- The closure's own handle of `h`'s module, or none when the closure does not have the module. A read records the
module's membership (`noteModuleMember`), whose answer decides the result. A handle can hold a position at which this
closure has another module: `default` (position 0, the anonymous name), or a handle that another closure made, such as
one an imported module's compile stored in an extension. So the position serves only as a shortcut, taken when the
closure has the handle's module there, and the result never depends on it. -/
@[noinline]
def EnvironmentHeader.ownHandle? (self : EnvironmentHeader) (h : ModuleHandle) : Option ModuleHandle :=
  -- usage selector: closure; class: exact
  noteModuleMember h.module <|
    if self.moduleNamesRaw[h.idx]?.any (· == h.module) then some h else self.moduleIdxRaw? h.module

/-- A handle refers to its module by name (`EnvironmentHeader.ownHandle?`). -/
instance : ModuleRef ModuleHandle := ⟨EnvironmentHeader.ownHandle?⟩

instance : ModuleRef ModuleIdx := ⟨fun hdr p => hdr.moduleIdxs[p.toNat]?⟩

instance : ModuleRef Nat := ⟨fun hdr p => hdr.moduleIdxs[p]?⟩

/--
The modules of `modules` for which `importAll` is `true`, in their order; in a non-`module` file, all of them. A read
records the `modules` question's `importAll` field (`noteImportAllModules`): its answer is this list, so a module joining
or leaving without `importAll` does not change it.
-/
@[noinline]
def EnvironmentHeader.importAllModules (self : EnvironmentHeader) : Array EffectiveImport :=
  -- usage selector: closure; class: wholeRead
  noteImportAllModules self.importAllModulesRaw

/-- The effective import of module `idx`, or the default import when the closure does not have it (`ownHandle?`, which
records a `module` question for it, whose answer is the module's whole effective import in the closure, or its
absence). -/
@[noinline]
def EnvironmentHeader.importOf (self : EnvironmentHeader) (idx : ModuleHandle) : EffectiveImport :=
  match self.ownHandle? idx with
  | some h => self.modulesRaw[h.idx]!
  | none => default

/-- The direct imports of module `idx.module`, as its header lists them; none when this closure does not hold it. The
module is found through `ownHandle?`, by name when the handle's position holds another module (a handle of another
closure, or `default`), so the data read is always the recorded module's. A read records a `header` question for that
module (`noteUsageHeaders`), whose answer is the digest of its header, so another module's header changing changes
nothing this read asked. -/
@[noinline] def EnvironmentHeader.importsOf (self : EnvironmentHeader) (idx : ModuleHandle) : Array Import :=
  -- usage selector: loaded; class: wholeRead
  noteUsageHeaders #[idx.module] <| match self.ownHandle? idx with
    | some h => (self.moduleDataSealed.get[h.idx]!).imports
    | none => #[]

/-- The names of the constants module `idx.module` declares, in its order; none when this closure does not hold it.
The module is found through `ownHandle?`, as in `importsOf`. A read records a `header` question for that module
(`noteUsageHeaders`), whose answer covers its constant names: the header digest hashes the module's private-level
constant names in this order, of which the names at a lower level are the exported subset sorted by name. -/
@[noinline] def EnvironmentHeader.constNamesOf (self : EnvironmentHeader) (idx : ModuleHandle) : Array Name :=
  -- usage selector: loaded; class: wholeRead
  noteUsageHeaders #[idx.module] <| match self.ownHandle? idx with
    | some h => (self.moduleDataSealed.get[h.idx]!).constNames
    | none => #[]

/-- The handles of the imported modules whose names have the prefix `pfx` (`Name.isPrefixOf`, quoted components
included), in import order. Records the `list` field of the `modulesUnder` question about `pfx`
(`noteModulesUnderList`): the ordered digest of those modules with their whole effective imports, so a module under
another prefix joining or leaving changes nothing this read asked. -/
@[noinline] def EnvironmentHeader.modulesUnder (self : EnvironmentHeader) (pfx : Name) : Array ModuleHandle :=
  -- usage selector: closure; class: exact
  noteModulesUnderList pfx <|
    self.moduleIdxsRaw.filter fun i => pfx.isPrefixOf i.module

/-- Whether some module whose name has the prefix `pfx` (`Name.isPrefixOf`) has IR for the runtime phase
(`irPhases != .comptime`). Records the `anyRuntimeIR` question about the modules under `pfx`
(`noteModulesUnderAnyRuntimeIR`), so that modules under other prefixes joining or leaving change nothing. -/
@[noinline]
def EnvironmentHeader.anyRuntimeIRUnder (self : EnvironmentHeader) (pfx : Name) : Bool :=
  -- usage selector: closure; class: exact
  noteModulesUnderAnyRuntimeIR pfx <|
    self.modulesRaw.any fun mod => pfx.isPrefixOf mod.module && mod.irPhases != .comptime

/-- The module-data array exposes imported declarations and ordered module headers, so a read records all imported
kernel data (`noteFoundAll`), the headers (`noteUsageHeaders`) and the closure's module list (`noteModuleList`); each
module's extension entries record their own read (`ModuleData.entries`). -/
@[noinline]
def EnvironmentHeader.moduleData (self : EnvironmentHeader) : Array ModuleData :=
  -- usage selector: closure; class: wholeRead
  noteModuleList <|
    -- usage selector: loaded; class: wholeRead
    noteUsageHeaders self.moduleNamesRaw <|
      -- usage selector: loaded; class: wholeRead
      noteFoundAll self.moduleDataSealed.get

/-- `moduleData` under another name. Despite its name, the read records what
`moduleData` records. -/
def EnvironmentHeader.moduleDataRaw (header : EnvironmentHeader) : Array ModuleData :=
  header.moduleData

namespace Kernel

structure Diagnostics where
  /-- Number of times each declaration has been unfolded by the kernel. -/
  unfoldCounter : PHashMap Name Nat := {}
  /-- If `enabled = true`, kernel records declarations that have been unfolded. -/
  enabled : Bool := false
  deriving Inhabited

/--
An environment stores declarations provided by the user. The kernel
currently supports different kinds of declarations such as definitions, theorems,
and inductive families. Each has a unique identifier (i.e., `Name`), and can be
parameterized by a sequence of universe parameters.
A constant in Lean is just a reference to a `ConstantInfo` object. The main task of
the kernel is to type check these declarations and refuse type incorrect ones. The
kernel does not allow declarations containing metavariables and/or free variables
to be added to an environment. Environments are never destructively updated.

The environment also contains a collection of extensions. For example, the `simp` theorems
declared by users are stored in an environment extension. Users can declare new extensions
using meta-programming.
-/
structure Environment where
  /--
  The constructor of `Environment` is private to protect against modification that bypasses the
  kernel.
  -/
  private mk ::
  /--
  Mapping from constant name to `ConstantInfo`. It contains all constants (definitions, theorems,
  axioms, etc) that have been already type checked by the kernel.
  -/
  constants   : ConstMap
  /--
  `quotInit = true` if the command `init_quot` has already been executed for the environment, and
  `Quot` declarations have been added to the environment. When the flag is set, the type checker can
  assume that the `Quot` declarations in the environment have indeed been added by the kernel and
  not by the user.
  -/
  quotInit    : Bool := false
  /--
  Diagnostic information collected during kernel execution.

  Remark: We store kernel diagnostic information in an environment field to simplify the interface
  with the kernel implemented in C/C++. Thus, we can only track declarations in methods, such as
  `addDecl`, which return a new environment. `Kernel.isDefEq` and `Kernel.whnf` do not update the
  statistics. We claim this is ok since these methods are mainly used for debugging.
  -/
  diagnostics : Diagnostics := {}
  /--
  Merged view of all imported constants, irrespective of visibility, used for mapping constants to
  the module (index) where they have been declared; see `getModuleHandleFor?`.
  Recall that a Lean file has a header where previously compiled modules can be imported.
  Each imported module has a unique `ModuleHandle`.
  Many extensions use the `ModuleHandle` to efficiently retrieve information stored in imported modules.
  Taking the view records nothing, but every public read of it records what it reads (`ImportedConsts`); its raw
  readers are private to `Lean.ConstTrie`.
  -/
  allImportedConstsRaw    : ImportedConsts ConstantInfo := .empty
  /--
  Merged view of the extra constant names of all imported modules: auxiliary constants, created by
  the code generator, that are **not** in the field `constants`. These auxiliary constants are
  invisible to the Lean kernel and elaborator. Only the code generator uses them.
  -/
  importedExtraConsts     : ImportedConsts Unit := .empty
  /--
  Environment extensions. It also includes user-defined extensions.
  -/
  private extensions      : Array EnvExtensionState
  /--
  Additional imported environment extension state for the interpreter. Access via
  `getModuleIREntries`.
  -/
  private irBaseExts      : Array EnvExtensionState
  /--
  Generations of the generation-tracked extensions, indexed by `EnvExtension.genIdx?` and sized like
  `extensions`, next to whose states they are kept so that both are always replaced together.
  -/
  private extGens         : Array Nat
  /--
  Counter bumped by every modification of a generation-tracked extension
  (`PersistentEnvExtensionDescrCore.trackGen`): while it is unchanged, no such extension has
  changed. Like the generations, it rolls back with the environment, so after a rollback a different
  modification can reach a value seen before. Results stored in the environment roll back with it
  and stay sound. As the counter only grows along one environment branch, a result stored outside
  the environment stays sound across a rollback only if it was stamped with at most the restored
  value; later ones must be dropped.
  -/
  trackedGen              : Nat := 0
  /-- The header contains additional information that is set at import time. -/
  header                  : EnvironmentHeader := private_decl% {}
deriving Nonempty

/-- The imported constants view, recording a read of all imported kernel data (`noteFoundAll`) at once. -/
def Environment.allImportedConsts (self : Environment) : ImportedConsts ConstantInfo :=
  -- usage selector: provider; class: wholeRead
  noteFoundAll self.allImportedConstsRaw

/-- Exceptions that can be raised by the kernel when type checking new declarations. -/
inductive Exception where
  | unknownConstant  (env : Environment) (name : Name)
  | alreadyDeclared  (env : Environment) (name : Name)
  | declTypeMismatch (env : Environment) (decl : Declaration) (givenType : Expr)
  | declHasMVars     (env : Environment) (name : Name) (expr : Expr)
  | declHasFVars     (env : Environment) (name : Name) (expr : Expr)
  | funExpected      (env : Environment) (lctx : LocalContext) (expr : Expr)
  | typeExpected     (env : Environment) (lctx : LocalContext) (expr : Expr)
  | letTypeMismatch  (env : Environment) (lctx : LocalContext) (name : Name) (givenType : Expr) (expectedType : Expr)
  | exprTypeMismatch (env : Environment) (lctx : LocalContext) (expr : Expr) (expectedType : Expr)
  | appTypeMismatch  (env : Environment) (lctx : LocalContext) (app : Expr) (funType : Expr) (argType : Expr)
  | invalidProj      (env : Environment) (lctx : LocalContext) (proj : Expr)
  | thmTypeIsNotProp (env : Environment) (name : Name) (type : Expr)
  | other            (msg : String)
  | deterministicTimeout
  | excessiveMemory
  | deepRecursion
  | interrupted
deriving Nonempty

namespace Environment

@[export lean_environment_find]
def find? (env : Environment) (n : Name) : Option ConstantInfo :=
  /- Imported constants first: a local declaration of an imported name, which only an unchecked
     addition can create, does not shadow the imported one. -/
  env.constants.find?' n

/-- `find?` for the kernel (`environment::find` and `environment::get`, `src/kernel/environment.cpp`), which records a
read of the statement alone (`ConstMap.findSig?'`): every read of a constant's value the kernel makes is an unfold,
which records itself (`type_checker::unfold_definition_core`). A member of the sealed set S (`sealedDataReaders`), its
export name in `sealedDataSymbols`: only the kernel calls it. Lean code calls `find?`, which records the read whole. -/
@[export lean_environment_find_sig, noinline, never_extract]
private def findForKernel? (env : Environment) (n : Name) : Option ConstantInfo :=
  env.constants.findSig?' n

/--
The handle `⟨i, names[i]⟩` for the index `i` that `modIdxCached?` gives for `n`, memoized beside that index, so that a
repeated lookup costs one probe and allocates nothing. Implemented in C++ (`src/library/const_cache.cpp`). Records
nothing.
-/
@[extern "lean_imported_consts_find_mod_handle_cached"]
private opaque modHandleCached? (consts : @& ImportedConsts ConstantInfo) (extras : @& ImportedConsts Unit)
    (names : @& Array Name) (n : @& Name) : Option ModuleHandle

/--
Returns the index of the module in which `declName` was declared, taking auxiliary code-generator
constants into account; `none` if `declName` was declared in the current module. A name that
several imported modules declare, as a constant or as an auxiliary constant, belongs to the first
of them in module order. Every answer is recorded for the usage data (`noteResolved`).
-/
@[noinline]
def getModuleHandleFor? (env : Environment) (declName : Name) : Option ModuleHandle :=
  -- usage selector: provider; class: exact
  noteResolved declName <|
    -- the stage-0 runtime has no `lean_imported_consts_find_mod_handle_cached`
    if Internal.isStage0 () then
      (env.allImportedConstsRaw.modIdxCached? env.importedExtraConsts declName).map env.header.moduleIdxAt!
    else
      modHandleCached? env.allImportedConstsRaw env.importedExtraConsts env.header.moduleNamesRaw declName

/-- The position of the imported module that declares `declName`, as a number (r25's API): `getModuleHandleFor?`,
whose read records the resolution, then the handle's position, which records a `moduleIdx` question for that module. -/
def getModuleIdxFor? (env : Environment) (declName : Name) : Option ModuleIdx :=
  (env.getModuleHandleFor? declName).map (·.toNat)

@[export lean_environment_mark_quot_init]
private def markQuotInit (env : Environment) : Environment :=
  { env with quotInit := true }

@[export lean_environment_quot_init]
private def isQuotInit (env : Environment) : Bool :=
  env.quotInit

/-- Type check given declaration and add it to the environment -/
@[extern "lean_add_decl"]
opaque addDeclCore (env : Environment) (maxHeartbeats : USize) (maxRecDepth : USize)
  (decl : @& Declaration) (cancelTk? : @& Option IO.CancelToken) : Except Exception Environment

/--
Add declaration to kernel without type checking it.

**WARNING** This function is meant for temporarily working around kernel performance issues.
It compromises soundness because, for example, a buggy tactic may produce an invalid proof,
and the kernel will not catch it if the new option is set to true.
-/
@[extern "lean_add_decl_without_checking"]
opaque addDeclWithoutChecking (env : Environment) (decl : @& Declaration) : Except Exception Environment

@[export lean_environment_add]
private def add (env : Environment) (cinfo : ConstantInfo) : Environment :=
  { env with constants := env.constants.insert cinfo.name cinfo }

@[export lean_kernel_diag_is_enabled]
def Diagnostics.isEnabled (d : Diagnostics) : Bool :=
  d.enabled

/-- Enables/disables kernel diagnostics. -/
def enableDiag (env : Environment) (flag : Bool) : Environment :=
  { env with diagnostics.enabled := flag }

def isDiagnosticsEnabled (env : Environment) : Bool :=
  env.diagnostics.enabled

def resetDiag (env : Environment) : Environment :=
  { env with diagnostics.unfoldCounter := {} }

@[export lean_kernel_record_unfold]
def Diagnostics.recordUnfold (d : Diagnostics) (declName : Name) : Diagnostics :=
  if d.enabled then
    let cNew := if let some c := d.unfoldCounter.find? declName then c + 1 else 1
    { d with unfoldCounter := d.unfoldCounter.insert declName cNew }
  else
    d

@[export lean_kernel_get_diag]
def getDiagnostics (env : Environment) : Diagnostics :=
  env.diagnostics

@[export lean_kernel_set_diag]
def setDiagnostics (env : Environment) (diag : Diagnostics) : Environment :=
  { env with diagnostics := diag}

end Kernel.Environment



inductive ConstantKind where
  | defn | thm | «axiom» | «opaque» | quot | induct | ctor | recursor
deriving Inhabited, BEq, Repr

def ConstantKind.ofConstantInfo : ConstantInfo → ConstantKind
  | .defnInfo   _ => .defn
  | .thmInfo    _ => .thm
  | .axiomInfo  _ => .axiom
  | .opaqueInfo _ => .opaque
  | .quotInfo   _ => .quot
  | .inductInfo _ => .induct
  | .ctorInfo   _ => .ctor
  | .recInfo    _ => .recursor

/-- What a constant's statement holds beside its name, universe names and type (C1 row 1 field `sig`, `sigLocalHash`;
`Environment.findConstSigData`): no field holds a value. -/
inductive ConstSig.Data where
  /-- No constant of the name, or none of the kind asked for. -/
  | missing
  | defn (hints : ReducibilityHints) (safety : DefinitionSafety) (all : List Name)
  | thm (all : List Name)
  | «opaque» (isUnsafe : Bool) (all : List Name)
  | «axiom» (val : AxiomVal)
  | quot (val : QuotVal)
  | induct (val : InductiveVal)
  | ctor (val : ConstructorVal)
  | recursor (val : RecursorVal)
deriving Inhabited

/-- What `Environment.findConstHead` finds under a name: no field holds a value. -/
inductive ConstHead where
  | missing
  | defn
  | «axiom»
  | quot (val : QuotVal)
  | recursor (val : RecursorVal)
  /-- Any other constant: it heads no redex. -/
  | other
deriving Inhabited

/-- A constant's statement (`Environment.findConstSig?`): what a reader of it may read, and nothing of a value. -/
structure ConstSig where
  toConstantVal : ConstantVal
  kind : ConstantKind
deriving Inhabited

def ConstSig.Data.ofConstantInfo : ConstantInfo → ConstSig.Data
  | .defnInfo d => .defn d.hints d.safety d.all
  | .thmInfo t => .thm t.all
  | .opaqueInfo o => .opaque o.isUnsafe o.all
  | .axiomInfo a => .axiom a
  | .quotInfo q => .quot q
  | .inductInfo i => .induct i
  | .ctorInfo k => .ctor k
  | .recInfo r => .recursor r

def ConstSig.ofConstantInfo (c : ConstantInfo) : ConstSig where
  toConstantVal := c.toConstantVal
  kind := .ofConstantInfo c

/-- `ConstantInfo` variant that allows for asynchronous filling of components via tasks. -/
structure AsyncConstantInfo where
  /-- The declaration name, known immediately. -/
  name      : Name
  /-- The kind of the constant, known immediately. -/
  kind      : ConstantKind
  /-- The "signature" including level params and type, potentially filled asynchronously. -/
  sig       : Task ConstantVal
  /-- The final, complete constant info, potentially filled asynchronously. -/
  constInfo : Task ConstantInfo
deriving Inhabited

namespace AsyncConstantInfo

def toConstantVal (c : AsyncConstantInfo) : ConstantVal :=
  c.sig.get

def toConstantInfo (c : AsyncConstantInfo) : ConstantInfo :=
  c.constInfo.get

def ofConstantInfo (c : ConstantInfo) : AsyncConstantInfo where
  name := c.name
  kind := .ofConstantInfo c
  sig := .pure c.toConstantVal
  constInfo := .pure c

def isUnsafe (c : AsyncConstantInfo) : Bool :=
  match c.kind with
  | .thm => false
  | _ => c.toConstantInfo.isUnsafe

end AsyncConstantInfo

/--
Information about the current branch of the environment representing asynchronous elaboration.

Use `Environment.enterAsync` instead of `mkRaw`.
-/
private structure AsyncContext where mkRaw ::
  /--
  Name of the declaration asynchronous elaboration was started for. All constants added to this
  environment branch must have the name as a prefix, after erasing macro scopes and private name
  prefixes.
  -/
  declPrefix : Name
  /--
  Reverse list of ongoing `realizeConst` calls, used to restrict env ext modifications and detect
  cyclic realizations.
  -/
  realizingStack : List Name
deriving Nonempty

/--
Checks whether a declaration named `n` may be added to the environment in the given context. See
also `AsyncContext.declPrefix`.
-/
private def AsyncContext.mayContain (ctx : AsyncContext) (n : Name) : Bool :=
  ctx.declPrefix.isPrefixOf <| privateToUserName n.eraseMacroScopes

private def AsyncContext.descr (ctx : AsyncContext) : String :=
  if let (n :: _) := ctx.realizingStack then
    s!"realization context '{n}'"
  else
    s!"async context '{ctx.declPrefix}'"

/--
Constant info and environment extension states eventually resulting from async elaboration.
-/
private structure AsyncConst where
  constInfo   : AsyncConstantInfo
  /--
  Reported extension state eventually fulfilled by promise; may be missing for tasks (e.g. kernel
  checking, synchronous decl addition) that can eagerly guarantee they will not report any state.
  -/
  exts?       : Option (Task (Array EnvExtensionState))
  /--
  `Task AsyncConsts` except for problematic recursion. The set of nested constants created while
  elaborating this constant.
  -/
  aconstsImpl : Task Dynamic
  /-- True if generated by `realizeConst`. -/
  isRealized  : Bool := false

/-- Data structure holding a sequence of `AsyncConst`s optimized for efficient access. -/
private structure AsyncConsts where
  size : Nat
  revList : List AsyncConst
  /-- Map from declaration name to const for fast direct access. -/
  map : NameMap AsyncConst
  /-- Trie of declaration names without private name prefixes for fast longest-prefix access. -/
  normalizedTrie : NameTrie AsyncConst
deriving Inhabited, TypeName

private def AsyncConst.aconsts (c : AsyncConst) : Task AsyncConsts :=
  c.aconstsImpl.map (sync := true) fun dyn =>
    dyn.get? AsyncConsts |>.getD default

private def AsyncConsts.add (aconsts : AsyncConsts) (aconst : AsyncConst) : AsyncConsts :=
  let normalizedName := privateToUserName aconst.constInfo.name
  if let some aconst' := aconsts.normalizedTrie.find? normalizedName then
    let _ : Inhabited AsyncConsts := ⟨aconsts⟩
    panic! s!"duplicate normalized declaration name {aconst.constInfo.name} vs. {aconst'.constInfo.name}"
  else { aconsts with
    size := aconsts.size + 1
    revList := aconst :: aconsts.revList
    map := aconsts.map.insert aconst.constInfo.name aconst
    normalizedTrie := aconsts.normalizedTrie.insert normalizedName aconst
  }

private def AsyncConsts.find? (aconsts : AsyncConsts) (declName : Name) : Option AsyncConst :=
  aconsts.map.find? declName

/-- Finds the constant in the collection that is a prefix of `declName`, if any. -/
private def AsyncConsts.findPrefix? (aconsts : AsyncConsts) (declName : Name) : Option AsyncConst :=
  -- as macro scopes are a strict suffix, we do not have to remove them before calling
  -- `findLongestPrefix?`
  aconsts.normalizedTrie.findLongestPrefix? (privateToUserName declName)

/--
Finds constants including from other environment branches by recursively looking up longest
prefixes (which is sufficient by `AsyncContext.mayContain`).
-/
private partial def AsyncConsts.findRec? (aconsts : AsyncConsts) (declName : Name) : Option AsyncConst := do
  let c ← aconsts.findPrefix? declName
  if c.constInfo.name == declName then
    return c
  -- If privacy is the only difference between `declName` and `findPrefix?` result, we can assume
  -- `declName` does not exist according to the `add` invariant
  guard <| privateToUserName c.constInfo.name != privateToUserName declName
  let aconsts ← c.aconsts.get
  AsyncConsts.findRec? aconsts declName

/-- Like `findRec?`; allocating tasks is (currently?) too costly to do always. -/
private partial def AsyncConsts.findRecTask (aconsts : AsyncConsts) (declName : Name) : Task (Option AsyncConst) := Id.run do
  let some c := aconsts.findPrefix? declName | .pure none
  if c.constInfo.name == declName then
    return .pure c
  c.aconsts.bind (sync := true) fun aconsts => Id.run do
    AsyncConsts.findRecTask aconsts declName

/-- Like `findRec?` but also returns the constant that has `declName` in its `consts`, if any. -/
private partial def AsyncConsts.findRecAndParent? (aconsts : AsyncConsts) (declName : Name) : Option (AsyncConst × Option AsyncConst) :=
  go none aconsts
where go parent? aconsts := do
  let c ← aconsts.findPrefix? declName
  if c.constInfo.name == declName then
    return (c, parent?)
  -- If privacy is the only difference between `declName` and `findPrefix?` result, we can assume
  -- `declName` does not exist according to the `add` invariant
  guard <| privateToUserName c.constInfo.name != privateToUserName declName
  go (some c) c.aconsts.get

/-- Accessibility levels of declarations in `Lean.Environment`. -/
inductive Environment.Visibility where
  /-- Information private to the module. -/
  | «private»
  /-- Information to be exported to other modules. -/
  | «public»
deriving Inhabited, BEq

/-- Maps `Visibility` to `α`. -/
private structure VisibilityMap (α : Type) where
  «private» : α
  «public»  : α
deriving Inhabited, Nonempty

/-- Context for `realizeConst` established by `enableRealizationsForConst`. -/
private structure RealizationContext where
  /--
  Saved `Environment`, untyped to avoid cyclic reference. Import environment for imported constants.
  -/
  env       : NonScalar
  /-- Saved options. Empty for imported constants. -/
  opts      : Options
  /--
  `realizeValue _ key ..` adds a mapping from `(typeName key, key)` to a task of the realization
  result (`RealizeValueResult` when called from `Lean.realizeValue`, `RealizeConstResult` from
  `Environment.realizeConst`).
  -/
  realizeMapRef : IO.Ref (NameMap NonScalar /- PHashMap α (Task Dynamic) -/)

/--
The declarations whose declaration-keyed state changed, as recorded in `Environment.declChangeLog`.
A list with the newest entry first, as the log only grows at one end and validation only reads the
entries logged since some position: appending then never copies the log, even while older
environments share it.
-/
structure DeclChangeLog where
  /-- Number of entries, which positions in the log refer to. -/
  size : Nat := 0
  /-- The logged declarations, newest first. -/
  entries : List Name := []
  deriving Inhabited

/-- Appends `declName` to the log. -/
def DeclChangeLog.push (log : DeclChangeLog) (declName : Name) : DeclChangeLog :=
  { size := log.size + 1, entries := declName :: log.entries }

/-- Returns whether `p` holds for all entries logged since position `fromPos`. -/
def DeclChangeLog.allSince (log : DeclChangeLog) (fromPos : Nat) (p : Name → Bool) : Bool :=
  go (log.size - fromPos) log.entries
where
  go : Nat → List Name → Bool
    | 0, _ | _, [] => true
    | n + 1, d :: ds => p d && go n ds

/--
Elaboration-specific extension of `Kernel.Environment` that adds tracking of asynchronously
elaborated declarations.
-/
structure Environment where
  /-
  Like with `Kernel.Environment`, this constructor is private to protect consistency of the
  environment, though there are no soundness concerns in this case given that it is used purely for
  elaboration.
  -/
  private mk ::
  /--
  Kernel environments containing imported constants. Also stores environment extension state for the
  current branch of the environment (in `private`). Any other data should be considered
  indeterminate.

  As `base` is eagerly available, we prefer taking information from it instead of `checked` whenever
  possible.
  -/
  private base : VisibilityMap Kernel.Environment
  /--
  Additional imported environment extension state for use in the language server. This field is
  identical to `base.extensions` in other contexts. Access via
  `getModuleEntries (level := .server)`.
  -/
  private serverBaseExts : Array EnvExtensionState := private_decl% base.private.extensions
  /--
  Kernel environment task that is fulfilled when all asynchronously elaborated declarations are
  finished, containing the resulting environment. Also collects the environment extension state of
  all environment branches that contributed contained declarations.
  -/
  checked             : Task Kernel.Environment := private_decl% (.pure base.private)
  /--
  Container of asynchronously elaborated declarations. For consistency, `Lean.addDecl` makes sure
  this contains constants added even synchronously, i.e. `base ⨃ asyncConsts` is the set of
  constants known on the current environment branch, which is a subset of `checked`.

  Private view should correspond to kernel map. Public view may contain fewer constants and less
  data per constant.
  -/
  private asyncConstsMap : VisibilityMap AsyncConsts := default
  /-- Information about this asynchronous branch of the environment, if any. -/
  private asyncCtx?   : Option AsyncContext := none
  /-- Realized values belonging to imported declarations. Initialized by `finalizeImport`. -/
  private importRealizationCtx? : Option RealizationContext
  /--
  Realized values belonging to local declarations. This is a map from local declarations, which
  need to be registered synchronously using `enableRealizationsForConst`, to their realization
  context.
  -/
  private localRealizationCtxMap  : NameMap RealizationContext := {}
  /--
  Task collecting all realized constants from the current and already-forked environment branches,
  akin to how `checked` collects all declarations. We only use it as a fallback in
  `findAsyncCore?`/`getState`; see there.
  -/
  private allRealizations : Task (NameMap AsyncConst) := .pure {}
  /--
  Indicates whether the environment is being used in an exported context, i.e. whether it should
  provide access to only the data to be imported by other modules participating in the module
  system. Apart from controlling access, some operations such as `mkAuxDeclName` may also change
  their output based on this flag.

  By default, `isExporting` is set to false when command elaborators are invoked such that they have
  access to the full local environment. Use `with(out)Exporting` to modify based on context. For
  example, `elabDeclaration` sets it based on `(← getScope).isPublic` on the top level, then
  `elabMutualDef` may switch from public to private when e.g. entering the proof of a theorem.
  -/
  isExporting : Bool := false
  /--
  Mirrors `Lean.Core.Context.isRecordingDeps` for pure extension reads, which cannot see the
  context: while set, a generation-tracked extension must be read with `(genRecorded := true)`, by
  which the caller asserts that it recorded the generation (`Lean.recordExtGenAccess`), and any other
  extension must have `EnvExtension.logWrites`; other reads panic.
  -/
  isRecordingDeps : Bool := false
  /--
  Persistent tier of the type class resolution cache, `none` for empty. The value is a
  `Lean.Meta.SynthInstanceCache`, which is not nameable in this module; see
  `Lean.Environment.synthCache`. It lives in a plain field rather than an environment extension so
  that adding an entry costs one structure copy, while keeping value semantics: new entries roll
  back with the environment, and parallel elaboration branches never observe each other's entries.

  If `CommandElabM` is changed to be based on top of `CoreM`, `Core.State` may become the better
  home for this field.
  -/
  private synthCacheRaw? : Option NonScalar := none
  /--
  Log of declaration-keyed state changes some recording computation could have observed
  (`logDeclChange`): a write about a declaration is appended when the declaration was added before
  the latest recording started (`recordingConstGen`), as writes about younger declarations cannot
  invalidate a recorded result. A recorded result is validated against the entries appended since it
  was recorded (`checkDeclChangeLog`); reducibility changes are the most common source.
  -/
  declChangeLog : DeclChangeLog := {}
  /--
  `constGen` when a recording computation last started on this branch, or a later value carried over
  a rollback (`raiseRecordingConstGen`); see `declChangeLog`.
  -/
  recordingConstGen : Nat := 0
  /--
  For each constant added on this environment branch, the `constGen` at which it became observable
  here (synchronous `addDecl`, asynchronous registration, merged realizations); see
  `constAddedGen`.
  -/
  constAddedGens : PHashMap Name Nat := {}
  /--
  Counter bumped by every constant added on this environment branch: a consumer capturing it at
  some point knows that a constant with a larger `constAddedGen` did not exist then.
  -/
  constGen : Nat := 0
deriving Nonempty

@[inline] private def VisibilityMap.get (m : VisibilityMap α) (env : Environment) : α :=
  if env.isExporting then m.public else m.private

private def VisibilityMap.map (m : VisibilityMap α) (f : α → β) : VisibilityMap β where
  «private» := f m.private
  «public»  := f m.public

private def VisibilityMap.const (a : α) : VisibilityMap α :=
  { «private» := a, «public» := a }

namespace Environment

@[inherit_doc Kernel.Environment.trackedGen]
def trackedGen (env : Environment) : Nat :=
  env.base.private.trackedGen

def header (env : Environment) : EnvironmentHeader :=
  -- can be assumed to be in sync with `env.checked`; see `setMainModule`, the only modifier of the header
  env.base.private.header

def imports (env : Environment) : Array Import :=
  env.header.imports

/-- The names of all imported modules, in import order. A read records the closure's module list
(`EnvironmentHeader.moduleNames`). -/
def allImportedModuleNames (env : Environment) : Array Name :=
  env.header.moduleNames

private def asyncConsts (env : Environment) : AsyncConsts :=
  env.asyncConstsMap.get env

/--
Constructs an elaboration environment from a given kernel environment's constants. All constants are
accessible in both the private and public scope. All other data is empty.
-/
@[noinline]
def ofKernelEnv (env : Kernel.Environment) : Environment :=
  { base.private := env, base.public := env, importRealizationCtx? := none }

@[export lean_elab_environment_to_kernel_env]
def toKernelEnv (env : Environment) : Kernel.Environment :=
  env.checked.get

/-- Updates `env.isExporting`. Ignored if `env.header.isModule` is false. -/
def setExporting (env : Environment) (isExporting : Bool) : Environment :=
  if !env.header.isModule || env.isExporting == isExporting then
    env
  else
    { env with isExporting }

/--
Registers `n` as added now on this environment branch, unless it already was: a constant announced
by `addConstAsync` keeps the generation of its announcement when its asynchronous branch adds it.
-/
def registerConstAdded (env : Environment) (n : Name) : Environment :=
  if env.constAddedGens.contains n then
    env
  else
    { env with constAddedGens := env.constAddedGens.insert n (env.constGen + 1)
               constGen := env.constGen + 1 }

/--
The `constGen` at which `n` was added on this branch. Constants not registered, in particular
imported ones, have generation 0, i.e. are treated as older than anything a consumer captured. For
caching that is a conservative approximation as lower generation numbers lead to more cache misses.
-/
def constAddedGen (env : Environment) (n : Name) : Nat :=
  env.constAddedGens.find? n |>.getD 0

/--
Records a change of the declaration-keyed state about `declName` in `Environment.declChangeLog`, if
some recording computation could have observed the previous state. Callers invoke this only for
writes that change observable state.
-/
def logDeclChange (env : Environment) (declName : Name) : Environment :=
  if env.constAddedGen declName ≤ env.recordingConstGen then
    -- No deduplication: a result recorded between two writes about `declName` is validated only
    -- against the entries after its position (`checkDeclChangeLog`)
    { env with declChangeLog := env.declChangeLog.push declName }
  else
    env

/--
Returns whether a result recorded at log position `fromPos` when `constGen` was `baseConstGen` is
still valid: every change logged since must be about a declaration added after that point.
-/
def checkDeclChangeLog (env : Environment) (fromPos baseConstGen : Nat) : Bool :=
  fromPos ≤ env.declChangeLog.size &&
    env.declChangeLog.allSince fromPos fun d => env.constAddedGen d > baseConstGen

/-- Notes that a recording computation starts on this branch; see `Environment.declChangeLog`. -/
def markRecordingStart (env : Environment) : Environment :=
  -- Called at the start of every type class resolution query; avoid copying the environment. Never
  -- lowers the value, which `raiseRecordingConstGen` may have carried across a rollback.
  if env.constGen ≤ env.recordingConstGen then env else { env with recordingConstGen := env.constGen }

/--
Raises `recordingConstGen` to at least `gen`. A rollback of the environment restores an earlier
recording start, while results recorded since may survive it; carrying the later start over keeps
changes to the declarations they could have observed logged.
-/
def raiseRecordingConstGen (env : Environment) (gen : Nat) : Environment :=
  if gen ≤ env.recordingConstGen then env else { env with recordingConstGen := gen }

/-- Updates `Environment.isRecordingDeps`. -/
def setRecordingDeps (env : Environment) (recording : Bool) : Environment :=
  if env.isRecordingDeps == recording then env else { env with isRecordingDeps := recording }

/-- Consistently updates synchronous and (private) asynchronous parts of the environment without blocking. -/
private def modifyCheckedAsync (env : Environment) (f : Kernel.Environment → Kernel.Environment) : Environment :=
  { env with checked := env.checked.map (sync := true) f, base.private := f env.base.private }

/-- Sets synchronous and (private) asynchronous parts of the environment to the given kernel environment. -/
private def setCheckedSync (env : Environment) (newChecked : Kernel.Environment) : Environment :=
  { env with checked := .pure newChecked, base.private := newChecked }

/-- The declaration prefix to which the environment is restricted to, if any. -/
def asyncPrefix? (env : Environment) : Option Name :=
  env.asyncCtx?.map (·.declPrefix)

/-- True while inside `realizeConst`'s `realize`. -/
def isRealizing (env : Environment) : Bool :=
  env.asyncCtx?.any (!·.realizingStack.isEmpty)

/--
Returns the environment just after importing. `none` if `finalizeImport` has never been called on
it.
-/
def importEnv? (env : Environment) : Option Environment :=
  -- safety: `RealizationContext` is private
  unsafe env.importRealizationCtx?.map (unsafeCast (β := Environment) ·.env)

/-- Forgets about the asynchronous context restrictions. Used only for `withoutModifyingEnv`. -/
def unlockAsync (env : Environment) : Environment :=
  { env with asyncCtx? := none }

@[extern "lean_elab_add_decl"]
private opaque addDeclCheck (env : Environment) (maxHeartbeats : USize) (maxRecDepth : USize)
  (decl : @& Declaration) (cancelTk? : @& Option IO.CancelToken) : Except Kernel.Exception Environment

@[extern "lean_elab_add_decl_without_checking"]
private opaque addDeclWithoutChecking (env : Environment) (decl : @& Declaration) :
  Except Kernel.Exception Environment

/--
Adds given declaration to the environment, type checking it unless `doCheck` is false.

This is a plumbing function for the implementation of `Lean.addDecl`, most users should use it
instead.
-/
def addDeclCore (env : Environment) (maxHeartbeats : USize) (maxRecDepth : USize)
    (decl : @& Declaration) (cancelTk? : @& Option IO.CancelToken) (doCheck := true) :
    Except Kernel.Exception Environment := do
  if let some ctx := env.asyncCtx? then
    if let some n := decl.getTopLevelNames.find? (!ctx.mayContain ·) then
      throw <| .other s!"cannot add declaration {n} to environment as it is restricted to the \
        prefix {ctx.declPrefix}"
  let mut env ← if doCheck then
    addDeclCheck env maxHeartbeats maxRecDepth decl cancelTk?
  else do
    -- Without `check`, the kernel checks the names of inductives and `Quot` only. Check the others
    -- as it does with `check`: no module may declare a name of its imports again, which
    -- `checkImportConflicts` relies on.
    let kenv := env.toKernelEnv
    let mut seen : NameSet := {}
    for n in decl.getNames do
      if (decl matches .mutualDefnDecl _) && seen.contains n then
        throw <| .other s!"invalid mutual definition, duplicate declaration name '{n}'"
      seen := seen.insert n
      if (kenv.find? n).isSome then
        throw <| .alreadyDeclared kenv n
    addDeclWithoutChecking env decl

  -- Let the elaborator know about the new constants. This uses the same constant for both
  -- visibility scopes but the caller can still customize the public one on the main elaboration
  -- branch by use of `addConstAsync` as is the case for `Lean.addDecl`.
  for n in decl.getNames do
    env := env.registerConstAdded n
    let some info := env.checked.get.find? n | unreachable!
    env := { env with asyncConstsMap.private := env.asyncConstsMap.private.add {
      constInfo := .ofConstantInfo info
      exts? := none
      aconstsImpl := .pure <| .mk (α := AsyncConsts) default
    } }
    -- TODO
    if true /- !isPrivateName n-/ then
      env := { env with asyncConstsMap.public := env.asyncConstsMap.public.add {
        constInfo := .ofConstantInfo info
        exts? := none
        aconstsImpl := .pure <| .mk (α := AsyncConsts) default
      } }

  return env

@[inherit_doc Kernel.Environment.constants]
def constants (env : Environment) : ConstMap :=
  env.toKernelEnv.constants

-- only needed for the lakefile.lean cache
@[export lake_environment_add]
private def lakeAdd (env : Environment) (cinfo : ConstantInfo) : Environment :=
  let env := env.setCheckedSync <| env.checked.get.add cinfo
  {
    env with
    asyncConstsMap := env.asyncConstsMap.map (·.add {
      constInfo := .ofConstantInfo cinfo
      exts? := none
      aconstsImpl := .pure <| .mk (α := AsyncConsts) default
    })
  }

-- forward reference due to too many cyclic dependencies
set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_is_reserved_name"]
private opaque isReservedName (env : Environment) (name : Name) : Bool

@[inline] private def findAsyncConst? (env : Environment) (n : Name) (skipRealize := false) :
    Option AsyncConst := do
  if let some c := env.asyncConsts.find? n then
    -- Constant for which an asynchronous elaboration task was spawned
    -- (this is an optimized special case of the next branch)
    return c
  if let some c := env.asyncConsts.findRec? n then
    -- Constant generated in a different environment branch
    return c
  if !skipRealize && isReservedName env n then
    if let some c := env.allRealizations.get.find? n then
      return c
  -- Not in the kernel environment nor in the name prefix of a known environment branch: undefined
  -- by `addDeclCore` invariant.
  none

/-- `findAsync?` after `base` access -/
private def findAsyncCore? (env : Environment) (n : Name) (skipRealize := false) :
    Option AsyncConstantInfo := do
  if let some c := env.findAsyncConst? n (skipRealize := skipRealize) then
    return c.constInfo
  -- Also query local kernel map eventually; this should only be needed on `ofKernelEnv` results as
  -- after importing, the `base` local map is and stays empty.
  return .ofConstantInfo (← env.base.get env |>.constants.map₂.find? n)

/-- Like `findAsyncCore?`; allocating tasks is (currently?) too costly to do always. -/
private def findTaskCore (env : Environment) (n : Name) (skipRealize := false) :
    Task (Option AsyncConstantInfo) := Id.run do
  if let some c := env.asyncConsts.find? n then
    -- Constant for which an asynchronous elaboration task was spawned
    -- (this is an optimized special case of the next branch)
    return .pure c.constInfo
  env.asyncConsts.findRecTask n |>.bind (sync := true) fun
  | some c =>
    -- Constant generated in a different environment branch
    .pure c.constInfo
  | _ => Id.run do
    if isReservedName env n && !skipRealize then
      return env.allRealizations.map (sync := true) fun allRealizations => do
        if let some c := allRealizations.find? n then
          return c.constInfo
        none
    -- see `findAsyncCore?`
    .pure <| .ofConstantInfo <$> (env.base.get env |>.constants.map₂.find? n)

/--
Looks up the given declaration name in the environment, avoiding forcing any in-progress elaboration
tasks unless necessary. This can usually be done efficiently because `addConstAsync` ensures that
declarations added in an environment branch have that branch's declaration name as a prefix, so we
know exactly what tasks to wait for to find a declaration. However, this is not true for
declarations from `realizeConst`, which are not restricted to the current prefix, and reference to
which may escape the branch(es) they have been realized on such as when looking into the type `Expr`
of a declaration found on another branch. Thus when we cannot find the declaration using the fast
prefix-based lookup, we fall back to waiting for and looking at the realizations from all branches.
To avoid this expensive search for realizations from other branches, `skipRealize` can be set to ensure
negative lookups are as fast as positive ones.

Use `findTask` instead if any blocking should be avoided.
-/
def findAsync? (env : Environment) (n : Name) (skipRealize := false) : Option AsyncConstantInfo := do
  -- Avoid going through `AsyncConstantInfo` for `base` access
  if let some c := env.base.get env |>.constants.map₁.findConstCached? n then
    return .ofConstantInfo c
  findAsyncCore? (skipRealize := skipRealize) env n

/-- Like `findAsync?` but returns a task instead of resorting to blocking. -/
def findTask (env : Environment) (n : Name) (skipRealize := false) : Task (Option AsyncConstantInfo) := Id.run do
  -- Avoid going through `AsyncConstantInfo` for `base` access
  if let some c := env.base.get env |>.constants.map₁.findConstCached? n then
    return .pure <| some <| .ofConstantInfo c
  findTaskCore (skipRealize := skipRealize) env n

/--
The statement of the constant `n` (`ConstSig`), which holds no value: an imported constant's lookup records a read of
its statement alone (C1 row 1 field `sig`). Blocks on nothing but the constant's signature.
-/
@[noinline]
def findConstSig? (env : Environment) (n : Name) (skipRealize := false) : Option ConstSig := do
  if let some c := env.base.get env |>.constants.map₁.findConstSig? n then
    return .ofConstantInfo c
  env.findAsyncCore? n (skipRealize := skipRealize) |>.map fun c => { toConstantVal := c.toConstantVal, kind := c.kind }

/--
Like `findAsync` but blocks on everything but the constant's body (if any), which is not accessible
through the result. An imported constant's lookup records a read of its statement alone, as `findConstSig?`'s does; it
builds no `ConstSig`, as `inferType` asks this of every constant.
-/
@[noinline]
def findConstVal? (env : Environment) (n : Name) (skipRealize := false) : Option ConstantVal := do
  if let some c := env.base.get env |>.constants.map₁.findConstSig? n then
    return c.toConstantVal
  env.findAsyncCore? n (skipRealize := skipRealize) |>.map (·.toConstantVal)

/-- What `findUnfoldable?` finds under a name. -/
inductive UnfoldableLookup where
  | missing
  | defn (info : ConstantInfo)
  | «axiom»
  /-- Any other constant: the unfolder wants no more of it than that it is there. -/
  | other

/-- The constant `n` for the unfolder: whole if it is a definition, whose elaboration it waits for. One lookup, which
allocates only its answer: `whnf` asks it of every constant it meets. The lookup of an imported constant records a read
of its statement alone, though the definition it gives holds the value. A member of the sealed set S
(`sealedDataReaders`): only these precise readers, which `import all` this file, may call it: `Meta.getUnfoldableConst?`
and `Meta.getUnfoldableConstNoEx?`, which record a read of the value (`noteBodyRead`) before they hand the constant out or
show it to a caller's predicate. -/
@[noinline, never_extract]
private def findUnfoldable? (env : Environment) (n : Name) : UnfoldableLookup :=
  match env.base.get env |>.constants.map₁.findConstSig? n with
  | some c@(.defnInfo _) => .defn c
  | some (.axiomInfo _) => .axiom
  | some _ => .other
  | none =>
    match env.findAsyncCore? n with
    | some c =>
      match c.kind with
      | .defn => .defn c.toConstantInfo
      | .axiom => .axiom
      | _ => .other
    | none => .missing

/-- Like `findAsync?`, but blocks until the constant's info is fully available.  -/
def find? (env : Environment) (n : Name) (skipRealize := false) : Option ConstantInfo := do
  if let some c := env.base.get env |>.constants.map₁.findConstCached? n then
    return c
  env.findAsyncCore? n (skipRealize := skipRealize) |>.map (·.toConstantInfo)

/--
The statement data of the constant `n`, or `missing` if there is none or its kind is not `kind?`. One lookup, which
allocates only its answer. An imported constant's lookup records a
read of its statement alone (`findConstSig?`). For a declaration of the current module of the wanted kind it blocks until
the declaration's elaboration ends.
-/
@[noinline]
def findConstSigData (env : Environment) (n : Name) (kind? : Option ConstantKind := none) : ConstSig.Data :=
  match env.base.get env |>.constants.map₁.findConstSig? n with
  | some c => if isWanted kind? (.ofConstantInfo c) then .ofConstantInfo c else .missing
  | none =>
    match env.findAsyncCore? n with
    | some c => if isWanted kind? c.kind then .ofConstantInfo c.toConstantInfo else .missing
    | none => .missing
where
  @[inline] isWanted (kind? : Option ConstantKind) (k : ConstantKind) : Bool :=
    match kind? with
    | some wanted => wanted == k
    | none => true

/--
The kind of the constant `n`. An imported constant's lookup records a read of its statement alone, as `findConstSig?`'s
does; it builds no `ConstSig`.
-/
@[noinline]
def findConstKind? (env : Environment) (n : Name) : Option ConstantKind :=
  match env.base.get env |>.constants.map₁.findConstSig? n with
  | some c => some (.ofConstantInfo c)
  | none => env.findAsyncCore? n |>.map (·.kind)

/--
What `whnfCore` asks of the constant `n` at a head: the value of a recursor or a quotient constant, and of any other
constant its kind alone. Most heads are definitions, so the answer for one is no object. One lookup; that of an imported
constant records a read of its statement alone (`findConstSig?`).
-/
@[noinline]
def findConstHead (env : Environment) (n : Name) : ConstHead :=
  match env.base.get env |>.constants.map₁.findConstSig? n with
  | some c => ofConstantInfo c
  | none =>
    match env.findAsyncCore? n with
    | some c =>
      match c.kind with
      | .defn => .defn
      | .axiom => .axiom
      | .quot | .recursor => ofConstantInfo c.toConstantInfo
      | _ => .other
    | none => .missing
where
  @[inline] ofConstantInfo : ConstantInfo → ConstHead
    | .defnInfo _ => .defn
    | .axiomInfo _ => .axiom
    | .quotInfo q => .quot q
    | .recInfo r => .recursor r
    | _ => .other

/-- Checks if, in the public scope (`Environment.isExporting`), the given name refers to a
definition with a visible body, i.e. `ConstantInfo.hasValue`. Recall that outside the module
system, this is any definition. -/
def hasExposedBody (env : Environment) (n : Name) : Bool :=
  env.setExporting true |>.find? n |>.any (·.hasValue)

/-- The module that defines `declName`, a kernel constant or a compiled name of the module, or `none` for the
current module or no module. Every answer is recorded for the usage data (`noteResolved`, in
`Kernel.Environment.getModuleHandleFor?`). -/
def getModuleHandleFor? (env : Environment) (declName : Name) : Option ModuleHandle :=
  -- async constants are always from the current module
  env.base.get env |>.getModuleHandleFor? declName

/-- The position of the imported module that declares `declName`, as a number (r25's API): `getModuleHandleFor?`,
whose read records the resolution, then the handle's position, which records a `moduleIdx` question for that module. -/
def getModuleIdxFor? (env : Environment) (declName : Name) : Option ModuleIdx :=
  (env.getModuleHandleFor? declName).map (·.toNat)

/--
Computes `Environment.const2ModHandle`'s value: like `getModuleHandleFor?`, it maps each name to the first
module declaring it as a constant or as an auxiliary constant.
-/
private def mkConst2ModIdx (header : EnvironmentHeader) (consts : ImportedConsts ConstantInfo)
    (extras : ImportedConsts Unit) : Std.HashMap Name ModuleHandle := Id.run do
  let m : Std.HashMap Name ModuleHandle ←
    consts.foldlEntriesMRaw (m := Id) (init := {}) fun m n (_, modIdx) =>
      m.insert n (header.moduleIdxAt! modIdx)
  extras.foldlEntriesMRaw (m := Id) (init := m) fun m n (_, modIdx) =>
    m.alter n fun
      | some i => some (if modIdx < i.idx then header.moduleIdxAt! modIdx else i)
      | none   => some (header.moduleIdxAt! modIdx)

/--
Memoizes `Environment.const2ModHandle` per import set, keyed by the identity of the imported-constants
view. The map lives outside the environment so that compacting an environment, such as for
`--incr-header-save` snapshots, does not compute and store it. Only the most recent generations are
retained so that old import sets can be freed.
-/
private builtin_initialize const2ModHandleCacheRef :
    IO.Ref (List (ImportedConsts ConstantInfo × Std.HashMap Name ModuleHandle)) ← IO.mkRef []

@[noinline] private unsafe def const2ModHandleMemoUnsafe
    (consts : ImportedConsts ConstantInfo) (mk : Thunk (Std.HashMap Name ModuleHandle)) :
    Std.HashMap Name ModuleHandle := unsafeBaseIO do
  -- The memo is shared by all threads, and which of them computes the map depends on scheduling, so
  -- neither the computation nor the memo's upkeep counts as heartbeats of the calling thread (see
  -- `ImportedConsts.forceShared`).
  let heartbeats ← IO.getNumHeartbeatsUnobserved
  let m ← match (← const2ModHandleCacheRef.get).find? (ptrEq ·.1 consts) with
    | some (_, m) => pure m
    | none =>
      let m := ImportedConsts.forceShared mk
      const2ModHandleCacheRef.modify fun cached =>
        if cached.any (ptrEq ·.1 consts) then cached else (consts, m) :: cached.take 3
      pure m
  IO.setNumHeartbeats heartbeats
  return m

@[implemented_by const2ModHandleMemoUnsafe]
private def const2ModHandleMemo (consts : ImportedConsts ConstantInfo)
    (mk : Thunk (Std.HashMap Name ModuleHandle)) : Std.HashMap Name ModuleHandle :=
  mk.get

/--
The mapping from imported constant name to the index of the module declaring it, including
auxiliary code-generator constants. The mapping is computed on first use per import set by walking
all imported constants, so callers that only need single lookups should prefer `getModuleHandleFor?`,
and iteration is usually better served by `env.header.moduleData`. A read records that the defining
module of every imported name was read (`noteAllResolved`).
-/
@[noinline]
def const2ModHandle (env : Environment) : Std.HashMap Name ModuleHandle :=
  let base := env.base.get env
  -- usage selector: provider; class: wholeRead
  noteAllResolved <| const2ModHandleMemo base.allImportedConstsRaw
    ⟨fun _ => mkConst2ModIdx base.header base.allImportedConstsRaw base.importedExtraConsts⟩

/-- `const2ModHandle` with positions as numbers (r25's API). A read also records the closure's module list
(`noteModuleList`), which decides every position. -/
@[noinline]
def const2ModIdx (env : Environment) : Std.HashMap Name ModuleIdx :=
  -- usage selector: closure; class: wholeRead
  noteModuleList <| env.const2ModHandle.fold (init := {}) fun m n h => m.insert n (h.idx : ModuleIdx)

def isImportedConst (env : Environment) (declName : Name) : Bool :=
  env.getModuleHandleFor? declName |>.isSome

/--
Allows `realizeConst` calls for the given declaration in all derived environment branches.
Realizations will run using the given environment and options to ensure deterministic results. Note
that while we check that the function isn't called before the declaration is actually added to the
environment, we cannot automatically check that it isn't otherwise called too early in the sense
that helper declarations and environment extension state that may be relevant to realizations may
not have been added yet. We do check that we are not calling it from a different branch than `c` was
added on, which would be definitely too late. Thus, this function should generally be called in
elaborators calling `addDecl` (when that declaration is a plausible target for realization) at the
latest possible point, i.e. at the very end of the elaborator or just before a first realization may
be triggered if any.
-/
def enableRealizationsForConst (env : Environment) (opts : Options) (c : Name) :
    BaseIO Environment := do
  -- Meta code working on a non-exported declaration should usually do so inside `withoutExporting`
  -- but we're lenient here in case this call is the only one that needs the setting.
  if env.setExporting false |>.findAsync? c |>.isNone then
    panic! s!"declaration {c} not found in environment"
    return env
  if let some asyncCtx := env.asyncCtx? then
    if !asyncCtx.mayContain c then
      panic! s!"{c} is outside current context {asyncCtx.declPrefix}"
      return env
  if env.localRealizationCtxMap.contains c then
    return env
  return { env with localRealizationCtxMap := env.localRealizationCtxMap.insert c {
    -- safety: `RealizationContext` is private
    env := unsafe unsafeCast env
    opts
    realizeMapRef := (← IO.mkRef {}) } }

def areRealizationsEnabledForConst (env : Environment) (c : Name) : Bool :=
  env.isImportedConst c || env.localRealizationCtxMap.contains c

/-- Returns debug output about the asynchronous state of the environment. -/
def dbgFormatAsyncState (env : Environment) : BaseIO String :=
  return s!"\
    asyncCtx.declPrefix: {repr <| env.asyncCtx?.map (·.declPrefix)}\
  \nasyncConsts: {repr <| env.asyncConsts.revList.reverse.map (·.constInfo.name)}
  \nbase.private.constants.map₂: {repr <| env.base.private.constants.map₂.toList.map (·.1)}"

/-- Returns debug output about the synchronous state of the environment. -/
def dbgFormatCheckedSyncState (env : Environment) : BaseIO String :=
  return s!"checked.get.constants.map₂: {repr <| env.checked.get.constants.map₂.toList.map (·.1)}"

/-- Result of `Lean.Environment.promiseChecked`. -/
structure PromiseCheckedResult where
  /--
  Resulting "main branch" environment. Accessing the kernel environment will block until
  `PromiseCheckedResult.commitChecked` has been called.
  -/
  mainEnv : Environment
  /--
  Resulting "async branch" environment which should be used in a new task and then to call
  `PromiseCheckedResult.commitChecked` to commit results back to the main environment. If it is not
  called and the `PromiseCheckedResult` object is dropped, the kernel environment will be left
  unchanged.
  -/
  asyncEnv : Environment
  private checkedEnvPromise : IO.Promise Kernel.Environment

def realizingStack (env : Environment) : List Name :=
  env.asyncCtx?.map (·.realizingStack) |>.getD []

/-- Creates an async context for the given declaration name, normalizing it for use as a prefix. -/
private def enterAsync (declName : Name) (env : Environment) : Environment :=
  { env with asyncCtx? := some {
    declPrefix := privateToUserName declName.eraseMacroScopes
    realizingStack := env.realizingStack } }

/-- Creates an async context when realizing `declName` -/
private def enterAsyncRealizing (declName : Name) (env : Environment) : Environment :=
  { env with asyncCtx? := some {
    declPrefix := .anonymous
    realizingStack := declName :: env.realizingStack } }

/--
Starts an asynchronous modification of the kernel environment. The environment is split into a
"main" branch that will block on access to the kernel environment until
`PromiseCheckedResult.commitChecked` has been called on the "async" environment branch.
-/
def promiseChecked (env : Environment) : BaseIO PromiseCheckedResult := do
  let checkedEnvPromise ← IO.Promise.new
  return {
    mainEnv := { env with
      checked := checkedEnvPromise.result?.bind (sync := true) fun
        | some kenv => .pure kenv
        | none      => env.checked }
    -- Do not allow adding new constants
    asyncEnv := env.enterAsync `__reserved__Environment_promiseChecked
    checkedEnvPromise
  }

/-- Commits the kernel environment of the given environment back to the main branch. -/
def PromiseCheckedResult.commitChecked (res : PromiseCheckedResult) (env : Environment) :
    BaseIO Unit :=
  assert! env.asyncCtx?.isSome
  res.checkedEnvPromise.resolve env.toKernelEnv

/-- Data transmitted by `AddConstAsyncResult.commitConst`. -/
private structure ConstPromiseVal where
  privateConstInfo     : ConstantInfo
  exportedConstInfo    : ConstantInfo
  exts                 : Array EnvExtensionState
  nestedConsts         : VisibilityMap AsyncConsts
deriving Nonempty

/--
Result of `Lean.Environment.addConstAsync` which is necessary to complete the asynchronous addition.
-/
structure AddConstAsyncResult where
  /--
  Resulting "main branch" environment which contains the declaration name as an asynchronous
  constant. Accessing the constant or kernel environment will block until the corresponding
  `AddConstAsyncResult.commit*` function has been called.
  -/
  mainEnv : Environment
  /--
  Resulting "async branch" environment which should be used to add the desired declaration in a new
  task and then call `AddConstAsyncResult.commit*` to commit results back to the main environment.
  `commitCheckEnv` completes the addition; if it is not called and the `AddConstAsyncResult` object
  is dropped, `sorry`ed default values will be reported instead and the kernel environment will be
  left unchanged.
  -/
  asyncEnv : Environment
  private constName : Name
  private kind : ConstantKind
  private exportedKind? : Option ConstantKind
  private sigPromise : IO.Promise ConstantVal
  private constPromise : IO.Promise ConstPromiseVal
  private checkedEnvPromise : IO.Promise Kernel.Environment
  private allRealizationsPromise : IO.Promise (NameMap AsyncConst)

/-- Creates fallback info to be used in case promises are dropped unfulfilled. -/
private def mkFallbackConstInfo (constName : Name) (kind : ConstantKind) : ConstantInfo :=
  let fallbackVal : ConstantVal := {
    name := constName
    levelParams := []
    type := mkApp2 (mkConst ``sorryAx [1]) (mkSort 0) (mkConst ``true)
  }
  match kind with
    | .defn => .defnInfo { fallbackVal with
      value := mkApp2 (mkConst ``sorryAx [0]) fallbackVal.type (mkConst ``true)
      hints := .abbrev
      safety := .safe
    }
    | .thm  => .thmInfo { fallbackVal with
      value := mkApp2 (mkConst ``sorryAx [0]) fallbackVal.type (mkConst ``true)
    }
    | .axiom  => .axiomInfo { fallbackVal with
      isUnsafe := false
    }
    | k => panic! s!"unsupported constant kind {repr k}"

/--
Starts the asynchronous addition of a constant to the environment. The environment is split into a
"main" branch that holds a reference to the constant to be added but will block on access until the
corresponding information has been added on the "async" environment branch and committed there; see
the respective fields of `AddConstAsyncResult` as well as the [Environment Branches] note for more
information.

`exportedKind?` must be passed if the eventual kind of the constant in the exported constant map
will differ from that of the private version. It must be `none` if the constant will not be
exported.
-/
@[noinline]
def addConstAsync (env : Environment) (constName : Name) (kind : ConstantKind)
    (exportedKind? : Option ConstantKind := some kind) (reportExts := true) (checkMayContain := true) :
    IO AddConstAsyncResult := do
  if checkMayContain then
    if let some ctx := env.asyncCtx? then
      if !ctx.mayContain constName then
        throw <| .userError s!"cannot add declaration {constName} to environment as it is \
          restricted to the prefix {ctx.declPrefix}"
  let sigPromise ← IO.Promise.new
  let constPromise ← IO.Promise.new
  let allRealizationsPromise ← IO.Promise.new
  let checkedEnvPromise ← IO.Promise.new

  let privateAsyncConst := {
    constInfo := {
      name := constName
      kind
      sig := sigPromise.resultD (mkFallbackConstInfo constName kind).toConstantVal
      constInfo := constPromise.result?.map (sync := true) fun
        | some c => c.privateConstInfo
        | none   => mkFallbackConstInfo constName kind
    }
    exts? := guard reportExts *> some (constPromise.result?.map (sync := true) fun
      | some v => v.exts
      -- any value should work here, `base` does not block
      | none   => env.base.private.extensions)
    aconstsImpl := constPromise.result?.map (sync := true) fun
      | some v => .mk v.nestedConsts.private
      | none   => .mk (α := AsyncConsts) default
  }
  let exportedAsyncConst? := exportedKind?.map fun exportedKind => { privateAsyncConst with
    constInfo := { privateAsyncConst.constInfo with
      kind := exportedKind
      constInfo :=
        if kind matches .thm && exportedKind matches .axiom then
          -- A theorem exported as an axiom is fully determined by its signature, so do not wait for
          -- the proof. This does not hold for other kinds, whose `isUnsafe` flag is not part of the
          -- signature.
          sigPromise.result?.map (sync := true) fun
            | some sig => .axiomInfo { sig with isUnsafe := false }
            | none     => mkFallbackConstInfo constName exportedKind
        else
          constPromise.result?.map (sync := true) fun
            | some c => c.exportedConstInfo
            | none   => mkFallbackConstInfo constName exportedKind
    }
    aconstsImpl := constPromise.result?.map (sync := true) fun
      | some v => .mk v.nestedConsts.public
      | none   => .mk (α := AsyncConsts) default
  }
  let env := env.registerConstAdded constName
  return {
    constName, kind, exportedKind?
    mainEnv := { env with
      asyncConstsMap := {
        «private» := env.asyncConstsMap.private.add privateAsyncConst
        «public»  := exportedAsyncConst?.map (env.asyncConstsMap.public.add ·)
          |>.getD env.asyncConstsMap.public
      }
      checked := checkedEnvPromise.result?.bind (sync := true) fun
        | some kenv => .pure kenv
        | none      => env.checked
      allRealizations := allRealizationsPromise.result?.bind (sync := true) fun
        | some r => .pure r
        | none   => env.allRealizations }
    asyncEnv := env.enterAsync constName
    sigPromise, constPromise, allRealizationsPromise, checkedEnvPromise
  }

/--
Commits the signature of the constant to the main environment branch. The declaration name must
match the name originally given to `addConstAsync`. It is optional to call this function but can
help in unblocking corresponding accesses to the constant on the main branch.
-/
def AddConstAsyncResult.commitSignature (res : AddConstAsyncResult) (sig : ConstantVal) :
    IO Unit := do
  if sig.name != res.constName then
    throw <| .userError s!"AddConstAsyncResult.commitSignature: constant has name {sig.name} but expected {res.constName}"
  res.sigPromise.resolve sig

/--
Commits the full constant info as well as the current environment extension state and set of nested
asynchronous constants to the main environment branch. If `info?` is `none`, it is taken from the
given environment. The declaration name and kind must match the original values given to
`addConstAsync`. The signature must match the previous `commitSignature` call, if any.
-/
@[noinline]
def AddConstAsyncResult.commitConst (res : AddConstAsyncResult) (env : Environment)
    (info? : Option ConstantInfo := none) (exportedInfo? : Option ConstantInfo := none) :
    IO Unit := do
  -- Make sure to access the non-exported version here
  let info ← match info? <|> (env.setExporting false).find? res.constName with
    | some info => pure info
    | none =>
      throw <| .userError s!"AddConstAsyncResult.commitConst: constant {res.constName} not found in async context"
  res.commitSignature info.toConstantVal
  let kind' := .ofConstantInfo info
  if res.kind != kind' then
    throw <| .userError s!"AddConstAsyncResult.commitConst: constant has kind {repr kind'} but expected {repr res.kind}"
  let sig := res.sigPromise.result!.get
  if sig.levelParams != info.levelParams then
    throw <| .userError s!"AddConstAsyncResult.commitConst: constant has level params {info.levelParams} but expected {sig.levelParams}"
  if sig.type != info.type then
    throw <| .userError s!"AddConstAsyncResult.commitConst: constant has type {info.type} but expected {sig.type}"
  let mut exportedInfo? := exportedInfo?
  if let some exportedInfo := exportedInfo? then
    if exportedInfo.toConstantVal != info.toConstantVal then
      -- may want to add more details if necessary
      throw <| .userError s!"AddConstAsyncResult.commitConst: exported constant has different signature"
  else if res.exportedKind?.isNone then
    exportedInfo? := some info  -- avoid `find?` call, ultimately unused
  res.constPromise.resolve {
    privateConstInfo := info
    exportedConstInfo := (exportedInfo? <|> (env.setExporting true).find? res.constName).getD info
    exts := env.base.private.extensions
    nestedConsts := env.asyncConstsMap
  }

/--
Assuming `Lean.addDecl` has been run for the constant to be added on the async environment branch,
commits the full constant info from that call to the main environment, (asynchronously) waits for
the final kernel environment resulting from the `addDecl` call, and commits it to the main branch as
well, unblocking kernel additions there. All `commitConst` preconditions apply.
-/
def AddConstAsyncResult.commitCheckEnv (res : AddConstAsyncResult) (env : Environment) :
    IO Unit := do
  -- We should skip `commitConst` in case it has already been called, perhaps with a different
  -- `info?`
  if !(← res.constPromise.isResolved) then
    res.commitConst env
  BaseIO.chainTask (sync := true) env.checked fun checked => do
    res.checkedEnvPromise.resolve checked
    BaseIO.chainTask (sync := true) env.allRealizations res.allRealizationsPromise.resolve

/--
Checks whether `findAsync?` would return a result.

NOTE: Unlike `findAsync`, this function defaults `skipRealize` to `true` to avoid unnecessary
blocking on realizations, which should always be brought into scope by running `realizeConst`, which
does its own, optimized existence check.
-/
def contains (env : Environment) (n : Name) (skipRealize := true) : Bool :=
  -- `containsResolved` records the lookup with the selector of the base it reads (`noteResolvedIn`)
  (env.base.get env).constants.map₁.containsResolved n ||
    (env.findAsyncCore? n (skipRealize := skipRealize)).isSome

/--
Checks whether the given declaration is known on the current branch, in which case `findAsync?` will
not block.
-/
def containsOnBranch (env : Environment) (n : Name) : Bool :=
  (env.asyncConsts.find? n |>.isSome) || (env.base.get env).constants.contains n

/--
Returns whether `realizeConst forConst` callbacks can access `c` in the private scope, i.e. whether
`c` is part of the realization environment of `forConst`. Returns `false` if realizations for
`forConst` are not enabled on the current environment branch. Like `contains`, may block on
asynchronous elaboration.

Use this to choose `forConst` when a realization depends on two (or more) constants: a correct target
is one whose realization environment contains all others.
-/
def realizationEnvContains (env : Environment) (forConst c : Name) : Bool :=
  let env := env.setExporting false
  if env.isImportedConst forConst then
    env.isImportedConst c
  else match env.localRealizationCtxMap.find? forConst with
    | some ctx =>
      -- safety: `RealizationContext` is private
      let realizeEnv : Environment := unsafe unsafeCast ctx.env
      realizeEnv.setExporting false |>.contains c
    | none => false

/--
Checks whether the given declaration is declared in the current module itself (on any branch),
without consulting the imported constants. This is complete, and avoids both the imported-view
walk and its lookup-cache entry, for names that cannot come from imports, such as names carrying
the current module's macro scopes or private name prefix.
-/
def containsLocally (env : Environment) (n : Name) : Bool :=
  (env.findAsyncConst? n (skipRealize := true) |>.isSome)
    || (env.base.get env).constants.map₂.contains n

/--
Checks whether module `mod` declares `n`, consulting only that module's own data. Sound as a
containment check for `mod`'s private names, which only `mod` itself can declare; auto-generated
auxiliary theorems about another module's private declaration (`congr_simp` etc.) are persisted
by the generating module instead but remain reachable as reserved names, which callers must check
separately. The read records a by-name read of `n` (`noteFoundProvider`), as a lookup in the imported view
does: name resolution under `import all` asks it for every identifier, so a record of all imported
data would refuse every such module's skip.
-/
@[noinline]
def moduleDeclares (env : Environment) (mod : Name) (n : Name) : Bool :=
  -- usage selector: provider; class: exact
  noteFoundProvider n <|
    -- usage selector: closure; class: exact
    noteModuleMember mod <| match env.header.moduleName2Idx[mod]? with
  | some idx => env.header.moduleDataSealed.get[idx]?.any fun d => d.constTrie.find? n |>.isSome
  | none     => false

/--
Returns the constants added in the current module, in elaboration tree pre-order: the top-level
declarations in elaboration order, each followed by its asynchronous sub-declarations, recursively.
The recursive part can optionally be skipped for theorems for when their sub-decls are unimportant
and visiting them would only add latency by having to wait for proof elaboration to finish.

Unlike iterating `env.constants.map₂`, this does not block on `env.checked`, i.e. kernel checking.
-/
partial def getLocalConstantInfos (env : Environment) (skipTheoremSubDecls := false) :
    BaseIO (Array AsyncConstantInfo) := do
  let (arr, _) ← go env.asyncConsts #[] {}
  return arr
where
  go (aconsts : AsyncConsts) (acc : Array AsyncConstantInfo) (seen : NameSet) :
      BaseIO (Array AsyncConstantInfo × NameSet) := do
    let mut acc := acc
    let mut seen := seen
    -- A child's `aconsts` currently inherits the sibling constants that existed when
    -- its asynchronous elaboration forked, so a recursive walk revisits them; deduplicate by name.
    -- Can be removed once `AsyncConst.aconsts` only contains the constants actually nested under it.
    for c in aconsts.revList.reverse do
      if seen.contains c.constInfo.name then continue
      seen := seen.insert c.constInfo.name
      acc := acc.push c.constInfo
      unless skipTheoremSubDecls && c.constInfo.kind == .thm do
        (acc, seen) ← go c.aconsts.get acc seen
    return (acc, seen)

@[noinline]
def setMainModule (env : Environment) (m : Name) : Environment := Id.run do
  let env := env.modifyCheckedAsync ({ · with
    header.mainModule := m
  })
  { env with importRealizationCtx? := env.importRealizationCtx?.map ({ · with
      -- safety: `RealizationContext` is private
      env := unsafe unsafeCast env
    }) }

def mainModule (env : Environment) : Name :=
  env.header.mainModule

def isConstructor (env : Environment) (declName : Name) : Bool :=
  env.findConstKind? declName == some .ctor

def isSafeDefinition (env : Environment) (declName : Name) : Bool :=
  match env.findAsync? declName with
  | some { kind := .defn, constInfo, .. } => (constInfo.get matches .defnInfo { safety := .safe, .. })
  | _ => false

/--
Forces lazily merged parts of the imported views; see `ImportedConsts.forceExpanded`. Intended for
environments about to be compacted, e.g. by `--incr-header-save`.
-/
@[noinline]
def forceLazyImportedViews (env : Environment) : Environment :=
  let kenv := env.checked.get
  let pub := env.base.public
  let all := kenv.allImportedConstsRaw.forceExpanded
  let extras := kenv.importedExtraConsts.forceExpanded
  -- Views are shared between the fields of both kernel environments; substitute a single forced
  -- tree for each shared view so that compaction stores it only once.
  let force (t : ImportedConsts ConstantInfo) :=
    if unsafe ptrEq t kenv.allImportedConstsRaw then all else t.forceExpanded
  let env := env.setCheckedSync { kenv with
    constants.map₁ := force kenv.constants.map₁, allImportedConstsRaw := all
    importedExtraConsts := extras }
  { env with base.public := { pub with
    constants.map₁ := force pub.constants.map₁, allImportedConstsRaw := force pub.allImportedConstsRaw
    importedExtraConsts :=
      if unsafe ptrEq pub.importedExtraConsts kenv.importedExtraConsts then extras
      else pub.importedExtraConsts.forceExpanded } }

/--
Empties the lookup caches of the imported views in place (see `ImportedConsts.dropCache`), which is
required before compacting `env` or any environment sharing its views.
-/
def dropImportedLookupCaches (env : Environment) : BaseIO Unit := do
  for kenv in [env.checked.get, env.base.private, env.base.public] do
    kenv.constants.map₁.dropCache
    kenv.allImportedConstsRaw.dropCache

/-- The handle of the imported module `moduleName`, if the closure has it. Records a `module` question for it
(`noteModuleMember`), whose answer is the module's whole effective import in the closure, or its absence. -/
@[noinline]
def getModuleHandle? (env : Environment) (moduleName : Name) : Option ModuleHandle :=
  -- usage selector: closure; class: exact
  noteModuleMember moduleName (env.header.moduleIdxRaw? moduleName)

/-- The position of the imported module `moduleName`, as a number (r25's API): `getModuleHandle?`, whose read records
the module's membership, then the handle's position, which records a `moduleIdx` question for the module. -/
def getModuleIdx? (env : Environment) (moduleName : Name) : Option ModuleIdx :=
  (env.getModuleHandle? moduleName).map (·.toNat)

end Environment

def ConstantVal.instantiateTypeLevelParams (c : ConstantVal) (ls : List Level) : Expr :=
  c.type.instantiateLevelParams c.levelParams ls

namespace ConstantInfo

def instantiateTypeLevelParams (c : ConstantInfo) (ls : List Level) : Expr :=
  c.toConstantVal.instantiateTypeLevelParams ls

def instantiateValueLevelParams! (c : ConstantInfo) (ls : List Level) (allowOpaque := false) : Expr :=
  (c.value! (allowOpaque := allowOpaque)).instantiateLevelParams c.levelParams ls

end ConstantInfo

/--
Branch specification for asynchronous environment extension access.

Note: For declarations not created via `addConstAsync`, including those created via `realizeConst`,
the two specifiers are equivalent.
-/
inductive AsyncBranch where
  /--
  The main branch that initiated adding a declaration, i.e. `AddConstAsyncResult.mainEnv`.

  This is the more common case and true for e.g. all accesses from attributes.
  -/
  | mainEnv
  /-- The async branch that finished adding a declaration, i.e. `AddConstAsyncResult.asyncEnv`. -/
  | asyncEnv
deriving BEq

/--
Async access mode for environment extensions used in `EnvExtension.get/set/modifyState`.
When modified in concurrent contexts, extensions may need to switch to a different mode than the
default `mainOnly`, which will panic in such cases. The access mode is set at environment extension
registration time but can be overridden when calling the mentioned functions in order to weaken it
for specific accesses.

In all modes, the state stored into the `.olean` file for persistent environment extensions is the
result of `getState (asyncMode := .sync)` called on the main environment branch at the end of the
file, i.e. it encompasses all modifications on all branches except for `local` modifications for
which only the main branch is included.
-/
inductive EnvExtension.AsyncMode where
  /--
  Safest access mode, writes and reads the extension state to/from the full `checked`
  environment. This mode ensures the observed state is identical independently of whether or how
  parallel elaboration is used but `getState` will block on all prior environment branches by
  waiting for `checked`. `setState` and `modifyState` do not block.

  While a safe fallback for when `mainOnly` is not sufficient, any extension that reasonably could
  be used in parallel elaboration contexts should opt for a weaker mode to avoid blocking unless
  there is no way to access the correct state without waiting for all prior environment branches, in
  which case its data management should be restructured if at all possible.
  -/
  | sync
  /--
  Accesses only the state of the current environment branch. Modifications on other branches are not
  visible and are ultimately discarded except for the main branch. Provides the fastest accessors,
  will never block.

  This mode is particularly suitable for extensions where state does not escape from lexical scopes
  even without parallelism, e.g. `ScopedEnvExtension`s when setting local entries.
  -/
  | local
  /--
  Default access mode. Like `local` but panics when trying to modify the state on anything but the
  main environment branch. For extensions that fulfill this requirement, all modes functionally
  coincide with `local` but this is the safest and most efficient choice in that case, preventing
  accidental misuse.

  This mode is suitable for extensions that are modified only at the command elaboration level
  before any environment forks in the command, and in particular for extensions that are modified
  only at the very beginning of the file.
  -/
  | mainOnly
  /--
  Accumulates modifications in the `checked` environment like `sync`, but `get/modify/setState` will
  panic instead of blocking unless their `asyncDecl` parameter is specified, which will access the
  state of the environment branch corresponding to the passed declaration name, if any; see
  `AsyncBranch` for a description of the specific state accessed. In other words, at most the
  environment branch corresponding to that declaration will be blocked on instead of all prior
  branches. The local state can still be accessed by calling `getState` with mode `local`
  explicitly.

  This mode is suitable for extensions with map-like state where the key uniquely identifies the
  top-level declaration where it could have been set, e.g. because the key on modification is always
  the surrounding declaration's name. In particular, this mode is closest to how the environment's
  own constant map works which provides `findAsync?` for block-avoiding access.
  -/
  | async (branch : AsyncBranch)
  deriving Inhabited

abbrev ReplayFn (σ : Type) :=
  (oldState : σ) → (newState : σ) → (newConsts : List Name) → σ → σ

/--
Implementation of `takeNewEntriesRev`. Entries are only ever consed onto an extension's list, so
`oldEntries` is normally a physical suffix of `newEntries`: the very cons cell at which the two lists
join. We walk `newEntries` until `ptrEq` finds that cell, so only the new entries are visited,
whereas the reference implementation walks both lists in full to compute their lengths. The new
entries are consed onto `acc` as they are visited, which produces them oldest first without a final
`reverse`. If the walk reaches `[]` without finding the cell, `oldEntries` is not a physical
suffix (e.g. `[]` is a scalar and thus always found, but a list rebuilt with the same contents is
not), and we fall back to the reference implementation.
-/
private unsafe def takeNewEntriesRevUnsafe (newEntries oldEntries : List α) : List α :=
  go newEntries []
where
  go (l : List α) (acc : List α) : List α :=
    if ptrEq l oldEntries then
      acc
    else match l with
      | [] => newEntries.take (newEntries.length - oldEntries.length) |>.reverse
      | a :: as => go as (a :: acc)

/--
Returns the entries `newEntries` has in front of its suffix `oldEntries`, oldest first.

This is intended for `ReplayFn` implementations of extensions that record entries in a list, where
`newEntries` is `oldEntries` with the entries added in the meantime consed on. The suffix is found
by pointer equality, so the cost is proportional to the number of new entries rather than to the
number of all entries added in the current file; the latter matters because every realization
replays every such extension. If `oldEntries` is not a physical suffix of `newEntries`, the leading
`newEntries.length - oldEntries.length` entries are returned instead.
-/
@[implemented_by takeNewEntriesRevUnsafe]
def takeNewEntriesRev (newEntries oldEntries : List α) : List α :=
  newEntries.take (newEntries.length - oldEntries.length) |>.reverse

/-- Like `takeNewEntriesRev`, but returns the new entries in their order in `newEntries`. -/
def takeNewEntries (newEntries oldEntries : List α) : List α :=
  takeNewEntriesRev newEntries oldEntries |>.reverse

/-- Imported-read coverage derived by extension registration helpers. New generic extensions
conservatively expose imported sigma and module entries. -/
structure ImportReadPolicy where
  /-- A read of declaration key `n` may depend only on entries keyed by `n` (`entryKey?`), using
  `find?`, `findRev?`, `filter` or `contains`. Its record covers all of them. -/
  declKeyed : Bool := false
  /-- A read of namespace key `n` may depend only on entries keyed by `n` (`entryKey?`), using
  `find?`, `findRev?`, `filter` or `contains`. Its record covers all of them in each import. -/
  namespaceKeyed : Bool := false
  «scoped» : Bool := false
  stateImports : Bool := true
  /-- Whether the extension's module arrays need records of their own: each module writes a row of them
  (`ModuleUsage.ownReadDigests`), and `ModuleData.entries` and `activateScoped` record them. False only for a whole
  cross-module table, which the `tables` question covers for every reader, and for the usage writers' own tables, a
  function of the module data that `EnvironmentHeader.moduleData` records. The generic accessors (`getModuleEntries`,
  `EnvExtension.getState`) record a read whatever this says; the contribution record answers such a read of one of
  those tables with the unvouched marker, which never holds. -/
  moduleEntries : Bool := true
  /-- Whether the extension's import callback (its `addImportedFn`, and a scoped extension's `ofOLeanEntry` and
  `finalizeImport`) only builds the extension's own state from its entries and from the toolchain's own tables: it
  neither throws, nor reads other imported data, nor writes anywhere else, so what it derives from the entries is
  observable only through that state, whose readers record their reads. Any other callback can reach the importer
  whatever the importer reads (an import that fails, say), so the import records a read of the extension's imported
  entries when the callback runs (`finalizePersistentExtensions`). `none` leaves it to the registration helper: a
  generic registration is not pure, a simple one (`registerSimplePersistentEnvExtensionWithPolicy`,
  `registerSimpleScopedEnvExtensionWithPolicy`) is, and `some false` makes a simple one recorded too. The usage cutoff
  assumes that a callback declared pure, the simple helpers' folds included, is total and writes no output: a `panic!`
  or `dbgTrace` there is a bug in that extension, which a kept module need not reproduce. That holds only for the
  toolchain's code: a registration of its registrant's own callback loses this flag (`fixPersistentRegistration`). -/
  pureImport : Option Bool := none
  /-- Whether the extension's `replay?` function, which a realization (`Environment.realizeConst`) or
  `Environment.replayConsts` runs to carry entries from one environment branch to another, ignores the extension's
  imported data: its state holds none (its import callback ignores its entries), or the function reads only the new
  constants. Any other replay receives the imported state and can decide from it which entries the module keeps and
  exports, so running it records a read of the extension's imported entries (`replayConsts.replayKernel`). -/
  pureReplay : Bool := false
  /-- Whether each entry is stored with its key (`KeyedEntry`), which a command computed when it added the entry, and
  every read is by key (`KeyedEntriesExtension.findEntries`): a read of key `k` depends only on the closure modules'
  entries stored under `k`, from any module (PC-S3-entries). -/
  keyedEntries : Bool := false
  deriving Inhabited

/--
Evidence that the toolchain's own startup runs (`mintToolchainMark`). It authorizes nothing: a registration function
reads none, since whoever holds a mark can hold functions of its own, and the `mark?` arguments are kept for their
callers' sources alone.

A registration keeps relaxed read-policy flags (`declKeyed`, `namespaceKeyed`, `stateImports := false`,
`moduleEntries := false`, `pureImport`, `pureReplay` and `exportStateImports := false`) only when it was fixed in that
startup (`fixPersistentRegistration`): one the toolchain makes then, or a reviewed helper's, of which the toolchain's
own code builds the entry key, the replay and every function an import runs; an exporter may be the registrant's. Any
other gets the strict policy (`ImportReadPolicy.strict`), so that the import records a read of its imported entries,
whatever its callback does with them (LINUX-2693).

The private constructor is in the sealed-reader census's set S (every private declaration whose type ends in a mark), so
a compile that names it is marked by its sealed reads (`Lean.sealedDataReaders`) and kept by no importer.
-/
structure ToolchainMark where private mk ::

/-- The toolchain's mark (`ToolchainMark`): `some` only while the toolchain's own linked initializers run
(`toolchainStartup`). A module's `initialize`, which an import runs, a precompiled workspace library's initializer,
which runs at the import too, and every plugin's, a command-line one's included, get `none`. Not inlined: its body
builds a mark, which a copy in other code would do too. -/
@[noinline]
def mintToolchainMark : IO (Option ToolchainMark) := do
  if (← toolchainStartup) then return some ⟨⟩ else return none

/-- The policy of a registration that does not keep its relaxed flags (`fixPersistentRegistration`): every flag at its
strict default, so that its readers and its import record the module arrays and the state; only `scoped` stays, which
says how the extension keys its own scoped entries, and the import callback is not pure. -/
def ImportReadPolicy.strict (p : ImportReadPolicy) : ImportReadPolicy :=
  { «scoped» := p.«scoped», pureImport := some false }

/-- Registration metadata is separate from extension values shared with stage0 native code. -/
private structure ImportReadMetadata where
  /-- The name the extension was registered under. Slots are never removed, so two of one name show that a second
  extension took the name of a first (`PersistentEnvExtension.isSoleSortedMap`). -/
  name : Name
  usagePolicy : ImportReadPolicy
  entryKey? : Option (EnvExtensionEntry → Name)
  privateEntriesOf? : Option (Environment → EnvExtensionState → Name → Array EnvExtensionEntry) := none
  /-- The registrant asked for one array of entries per closure module (`registerPersistentEnvExtensionWithAllArrays`):
  its import callback and its `replay?` can depend on the closure's module list, so running them records it. Any other
  callback not declared pure gets the non-empty arrays alone (`PersistentEnvExtension.importCallbackInput`). -/
  allArrays : Bool := false
  /-- The registrar itself sorts every array the extension exports by its entries' first component, for a registration
  fixed while the toolchain initialized (`ExportLayout.sortedMap`, `fixPersistentRegistration`). -/
  sortedMap : Bool := false

private builtin_initialize importReadMetadataRef : IO.Ref (Array (Option ImportReadMetadata)) ←
  IO.mkRef #[]

-- Registration is initialization-only and publishes each immutable slot before returning the
-- extension. Ref.get retains its snapshot atomically, including during later import initialization.
@[noinline] private unsafe def importReadMetadataUnsafe (idx : Nat) : Option ImportReadMetadata :=
  if Internal.isStage0 () then none else unsafeBaseIO do
    let metadata ← importReadMetadataRef.get
    return if h : idx < metadata.size then metadata[idx] else none

@[implemented_by importReadMetadataUnsafe]
private opaque importReadMetadata? (idx : Nat) : Option ImportReadMetadata

@[noinline] private unsafe def registrationsUnderUnsafe (name : Name) : Nat :=
  if Internal.isStage0 () then 0 else unsafeBaseIO do
    return (← importReadMetadataRef.get).foldl (init := 0) fun n m? => if m?.any (·.name == name) then n + 1 else n

/-- How many persistent extensions this process ever registered under `name`, those since taken out of
`persistentEnvExtensionsRef` included. -/
@[implemented_by registrationsUnderUnsafe]
private opaque registrationsUnder (name : Name) : Nat

/-- Records the closure's module list (`noteModuleList`) when `idx` is a persistent extension, whose state wrapper holds
one array of imported entries per closure module, at the module's position: whatever reaches the wrapper or those arrays
also reaches the closure's module order and size, which the extension's `whole` answer (the modules with entries only)
does not give. With `callbackOnly`, for an import callback or a `replay?`, only a registration that asked for every
array records it (`ImportReadMetadata.allArrays`): any other callback not declared pure gets the non-empty arrays alone
(`PersistentEnvExtension.importCallbackInput`), and its `replay?` the state that callback built. An extension that is
not persistent has no imported entries and no metadata. Every state read comes here, so it asks natively
(`usageModuleListOpen`), with no lookup of the metadata. -/
@[inline] private def noteWrapperModules {α : Type} (idx : Nat) (x : α) (callbackOnly := false) : α :=
  if (if callbackOnly then (importReadMetadata? idx).any (·.allArrays) else usageModuleListOpen idx) then
    -- usage selector: closure; class: wholeRead
    noteModuleList x
  else x

/--
Environment extension, can only be generated by `registerEnvExtension` that allocates a unique index
for this extension into each environment's extension state's array.
-/
structure EnvExtension (σ : Type) where private mk ::
  idx       : Nat
  mkInitial : IO σ
  asyncMode : EnvExtension.AsyncMode
  /--
  Optional function that, given state before and after realization and newly added constants,
  replays this change onto a state from another (derived) environment. This function is used only
  when making changes to an extension inside a `realizeConst` call, in which case it must be
  present.
  -/
  replay?   : Option (ReplayFn σ)
  /-- Name for diagnostics; set automatically for persistent extensions. -/
  name      : Name
  /--
  For a generation-tracked extension (`PersistentEnvExtensionDescrCore.trackGen`), the index of its
  generation in `Kernel.Environment.extGens`.
  -/
  genIdx?   : Option Nat
  /--
  Whether writes are logged by declaration in `Environment.declChangeLog`, so that type class
  resolution may read the extension without recording the read: every write some recording
  computation could have observed is appended to the log. Hence each write must name its declaration
  or be marked unlogged; see `EnvExtension.modifyState`.
  -/
  logWrites : Bool
  deriving Inhabited

namespace EnvExtension

/-- Whether `ext` is generation-tracked; see `PersistentEnvExtensionDescrCore.trackGen`. -/
def isGenTracked (ext : EnvExtension σ) : Bool :=
  ext.genIdx?.isSome

private builtin_initialize envExtensionsRef : IO.Ref (Array (EnvExtension EnvExtensionState)) ← IO.mkRef #[]
private builtin_initialize numTrackedExtsRef : IO.Ref Nat ← IO.mkRef 0

/--
Registers `d`, the descriptor object that registration made for state index `idx`, under its kind: 0 an
`EnvExtension` (`registerEnvExtension`), 1 a `PersistentEnvExtension` (`registerPersistentEnvExtensionWithPolicy`), 2 a
`ScopedEnvExtension` (`registerScopedEnvExtensionWithPolicy`). The first registration of a slot holds. Private, and a
member of the sealed set S (`Lean.sealedDataReaders`): a compile that names it, by `open private` say, is never kept.
-/
@[extern "lean_usage_register_descriptor"]
private def registerUsageDescriptorNative {α : Type} (idx : @& Nat) (kind : UInt8) (d : @& α) : BaseIO Unit := pure ()

/--
A reader's refusal of a descriptor that is not the registered descriptor object of its state index (`refused`): a
panic, `fallback` for the read, and a record of the refusal (`noteUsageRefused`), which the usage writer puts in the
record's `sealedReads`, so that no compile that was refused a read is kept (LINUX-2693).
-/
@[noinline] def refuseDescriptor {α : Type} (name : Name) (fallback : α) : α :=
  have : Inhabited α := ⟨fallback⟩
  noteUsageRefused name <| panic! s!"environment extension descriptor '{name}' is not the descriptor registered for its \
    state index (a copy of it, or one built with a constructor): its use is refused"

/--
Whether a reader refuses `ext`: its guard is on (a full recording, or the offer level, `usageGuardEnabled`), and `ext`
is not the descriptor object that registration made for its state index (`usageRegisteredDescriptor`). A copy
(`{ ext with name := n }`, a replaced `mkInitial`, or one built with the private constructor) would have a reader read
the state at the index under the copy's name, or run the copy's functions on it, and record what the copy says, which
the usage cutoff would compare instead (LINUX-2693). Each public function that takes a descriptor and records a read of
the state it indexes, reads or writes that state, or runs one of the descriptor's functions on it, refuses such a
descriptor before it records or reads anything: the persistent and scoped kinds have their own `refused`
(`PersistentEnvExtension.refused`, `ScopedEnvExtension.refused`), and the sealed-data census checks that every such
function refuses first (its check 7), but for the export of a module's own entries, which records the refusal and stores
them (`PersistentEnvExtension.exportedEntriesForOutput`).
-/
@[inline] def refused {σ : Type} (ext : EnvExtension σ) : Bool :=
  usageGuardEnabled usageGuardEnv && !usageRegisteredDescriptor ext.idx 0 ext

/-- Pads `gens` with initial generations for the generation-tracked extensions registered since. -/
private def ensureGensArraySize (gens : Array Nat) : IO (Array Nat) := do
  let n ← numTrackedExtsRef.get
  return gens ++ .replicate (n - gens.size) 0

/--
  User-defined environment extensions are declared using the `initialize` command.
  This command is just syntax sugar for the `init` attribute.
  When we `import` lean modules, the vector stored at `envExtensionsRef` may increase in size because of
  user-defined environment extensions. When this happens, we must adjust the size of the `env.extensions`.
  This method is invoked when processing `import`s.
-/
partial def ensureExtensionsArraySize (exts : Array EnvExtensionState) : IO (Array EnvExtensionState) := do
  loop exts.size exts
where
  loop (i : Nat) (exts : Array EnvExtensionState) : IO (Array EnvExtensionState) := do
    let envExtensions ← envExtensionsRef.get
    if h : i < envExtensions.size then
      let s ← envExtensions[i].mkInitial
      let exts := exts.push s
      loop (i + 1) exts
    else
      return exts

private def invalidExtMsg := "invalid environment extension has been accessed"

private unsafe def setStateImpl {σ} (ext : EnvExtension σ) (exts : Array EnvExtensionState) (s : σ) : Array EnvExtensionState :=
  if h : ext.idx < exts.size then
    exts.set ext.idx (unsafeCast s)
  else
    -- do not return an empty array on panic, avoiding follow-up out-of-bounds accesses
    have : Inhabited (Array EnvExtensionState) := ⟨exts⟩
    panic! invalidExtMsg

private unsafe def modifyStateImpl {σ : Type} (ext : EnvExtension σ) (exts : Array EnvExtensionState) (f : σ → σ) : Array EnvExtensionState :=
  if ext.idx < exts.size then
    exts.modify ext.idx fun s =>
      let s : σ := unsafeCast s
      let s : σ := f s
      unsafeCast s
  else
    -- do not return an empty array on panic, avoiding follow-up out-of-bounds accesses
    have : Inhabited (Array EnvExtensionState) := ⟨exts⟩
    panic! invalidExtMsg

/-- `modifyStateImpl` for safe code (`modifyStateCore`): a declaration of its own, not an inline `unsafe` term. The
sealed lists (`Lean.sealedDataReaders`) would have to name such a term's generated `unsafe_N`, whose number moves when a
declaration above reuses or stops providing one of its caller's matchers (the module's matcher cache). -/
@[implemented_by modifyStateImpl]
private opaque modifyStateExts {σ : Type} (ext : EnvExtension σ) (exts : Array EnvExtensionState) (f : σ → σ) :
    Array EnvExtensionState

private unsafe def getStateImpl {σ} [Inhabited σ] (ext : EnvExtension σ) (exts : Array EnvExtensionState) : σ :=
  if h : ext.idx < exts.size then
    unsafeCast exts[ext.idx]
  else
    panic! invalidExtMsg

/-- `getStateImpl` for safe code (`replayConsts`), a declaration of its own for the reason `modifyStateExts` gives. -/
@[implemented_by getStateImpl]
private opaque getStateExts {σ} [Inhabited σ] (ext : EnvExtension σ) (exts : Array EnvExtensionState) : σ

/-- Panics about a read of `ext` that `Environment.isRecordingDeps` forbids. -/
-- Out of line with a borrowed `ext`, so that `getStateImpl` stays small enough to be inlined.
@[noinline] private def panicUnrecordedRead {σ} [Inhabited σ] (ext : @& EnvExtension σ) : σ :=
  panic! s!"environment extension `{ext.name}` (index {ext.idx}) read while recording \
    dependencies, but it neither logs its writes (`logWrites`) nor is generation-tracked and read \
    with `(genRecorded := true)` (see `Environment.isRecordingDeps`)"

def mkInitialExtStates : IO (Array EnvExtensionState) := do
  let exts ← envExtensionsRef.get
  exts.mapM fun ext => ext.mkInitial

/--
Checks whether `modifyState (asyncDecl := declName)` may be called on an async environment
extension; see `AsyncMode.async` for details.
-/
@[noinline]
def asyncMayModify (ext : EnvExtension σ) (env : Environment) (asyncDecl : Name)
    (asyncMode := ext.asyncMode) : Bool :=
  env.asyncCtx?.all fun ctx =>
    match asyncMode with
    -- The main env's async context, if any, should be a strict prefix of `asyncDecl`. This does not
    -- conclusively check that we are not in some parent branch of `mainEnv` but it covers the most
    -- common case of confusing `mainEnv` and `asyncEnv`.
    | .async .mainEnv => ctx.mayContain asyncDecl && ctx.declPrefix != asyncDecl
    -- The async env's async context should either be `asyncDecl` itself or `asyncDecl` is a nested
    -- declaration that is known not to contribute env ext state (e.g. synchronously added decls).
    | .async .asyncEnv => ctx.declPrefix == asyncDecl ||
      (ctx.mayContain asyncDecl && (env.findAsyncConst? asyncDecl).any (·.exts?.isNone))
    | _ => true

/-- How a write to an extension is logged; see `EnvExtension.modifyState`. -/
inductive WriteLog where
  /-- No declaration named; panics for an extension with `logWrites`. -/
  | missing
  /-- Logs the write as a change of the state about `declName` (`Environment.logDeclChange`). -/
  | decl (declName : Name)
  /-- Not logged, where no unlogged change can be observed; the call site should state why. -/
  | unlogged

/-- The part of `modifyState` kept out of line. -/
private def modifyStateCore {σ : Type} (ext : EnvExtension σ) (env : Environment) (f : σ → σ)
    (asyncMode : AsyncMode) (asyncDecl : Name) (bumpGen : Bool) : Environment := Id.run do
  -- for panics
  let _ : Inhabited Environment := ⟨env⟩
  let env := match ext.genIdx? with
    | some i =>
      if !bumpGen then env else
      if i < env.base.private.extGens.size then
        { env with
          base.private.extGens := env.base.private.extGens.modify i (· + 1)
          base.private.trackedGen := env.base.private.trackedGen + 1 }
      else
        panic! invalidExtMsg
    | none => env
  -- safety: `ext`'s constructor is private, so we can assume the entry at `ext.idx` is of type `σ`
  match asyncMode with
  | .mainOnly =>
    if let some asyncCtx := env.asyncCtx? then
      return panic! s!"environment extension is marked as `mainOnly` but used in {asyncCtx.descr}"
    return { env with base.private.extensions := ext.modifyStateExts env.base.private.extensions f }
  | .local =>
    return { env with base.private.extensions := ext.modifyStateExts env.base.private.extensions f }
  | _ =>
    if asyncMode matches .async _ then
      if asyncDecl.isAnonymous then
        return panic! "called on `async` extension, must set `asyncDecl` in that case"

      if let some ctx := env.asyncCtx? then
        if !ext.asyncMayModify (asyncMode := asyncMode) env asyncDecl then
          return panic! s!"`asyncDecl` `{asyncDecl}` is outside current context {ctx.declPrefix}"

    if ext.replay?.isNone then
      if let some (n :: _) := env.asyncCtx?.map (·.realizingStack) then
        return panic! s!"environment extension must set `replay?` field to be \
          used in realization context '{n}'"
    env.modifyCheckedAsync fun env =>
      { env with extensions := ext.modifyStateExts env.extensions f }

private def panicUnloggedWrite (ext : EnvExtension σ) (env : Environment) : Environment :=
  have : Inhabited Environment := ⟨env⟩
  panic! s!"environment extension `{ext.name}` logs writes, so a write must name its declaration \
    (`log := .decl`) or be marked `.unlogged`"

/--
Applies the given function to the extension state, recording no read: for a transformer whose `f` sees no imported
entries, such as a persistent extension's writers, whose callbacks receive its `σ` alone, and `setState`, which reads
nothing. See `modifyState`.

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: none outside this file. A public `f` here could copy a
persistent extension's imported entries into a state whose `getState` records nothing.
-/
-- inlined so that `log` is a known constructor at the call site and never allocated
@[inline] private def modifyStateRaw {σ : Type} (ext : EnvExtension σ) (env : Environment) (f : σ → σ)
    (asyncMode := ext.asyncMode) (asyncDecl : Name := .anonymous)
    (bumpGen := true) (log : WriteLog := .missing) : Environment :=
  let env := match log with
    | .decl declName => if ext.logWrites then env.logDeclChange declName else env
    | .unlogged => env
    | .missing => if ext.logWrites then panicUnloggedWrite ext env else env
  modifyStateCore ext env f asyncMode asyncDecl bumpGen

/--
Applies the given function to the extension state. See `AsyncMode` for details on how modifications
from different environment branches are reconciled.

For generation-tracked extensions the modification bumps the generation if `bumpGen` is set; see
`PersistentEnvExtensionDescrCore.trackGen`. For an extension with `logWrites`, `log` must name the
declaration the write is about, which logs it, or state `.unlogged`; otherwise the write panics.

Note that in modes `sync` and `async`, `f` will be called twice, on the local and on the `checked`
state.

For a persistent extension, `f` receives the whole `PersistentEnvExtensionState`, imported entries included, and
can keep data derived from them in a state whose `getState` records nothing, so the usage data records a read of
the extension's imported state here (`usageStateWrapper`), and of the closure's module list, as the entries come one
array per closure module (`noteWrapperModules`).

Not inlined and not specialized (LINUX-2693): its body names a private state primitive, and a copy of it in a
workspace's interpreted code would name that primitive in the copy, where the usage record of the module the
interpreter runs for reports it.
-/
@[noinline, nospecialize] def modifyState {σ : Type} (ext : EnvExtension σ) (env : Environment) (f : σ → σ)
    (asyncMode := ext.asyncMode) (asyncDecl : Name := .anonymous)
    (bumpGen := true) (log : WriteLog := .missing) : Environment :=
  if ext.refused then refuseDescriptor ext.name env else
  -- usage selector: loaded; class: wholeRead
  let env := if usageReadsEnabled () then noteUsageState ext.idx ext.name usageStateWrapper env else env
  let env := if usageReadsEnabled () then noteWrapperModules ext.idx env else env
  ext.modifyStateRaw env f asyncMode asyncDecl bumpGen log

/--
Sets the extension state to the given value. See `AsyncMode` for details on how modifications from
different environment branches are reconciled.

Not inlined and not specialized (LINUX-2693): its body names a private state primitive, and a copy of it in a
workspace's interpreted code would name that primitive in the copy, where the usage record of the module the
interpreter runs for reports it.
-/
@[noinline, nospecialize] def setState {σ : Type} (ext : EnvExtension σ) (env : Environment) (s : σ)
    (asyncMode := ext.asyncMode) (log : WriteLog := .missing) : Environment :=
  if ext.refused then refuseDescriptor ext.name env else
  modifyStateRaw (asyncMode := asyncMode) (log := log) ext env fun _ => s

-- `unsafe` fails to infer `Nonempty` here
private unsafe def getStateRawUnsafe {σ : Type} [Inhabited σ] (ext : EnvExtension σ)
    (env : Environment) (asyncMode := ext.asyncMode) (asyncDecl : Name := .anonymous)
    (genRecorded := false) : σ := Id.run do
  if env.isRecordingDeps && (if ext.isGenTracked then !genRecorded else !ext.logWrites) then
    return panicUnrecordedRead ext
  -- safety: `ext`'s constructor is private, so we can assume the entry at `ext.idx` is of type `σ`
  match asyncMode with
  | .sync => ext.getStateImpl env.checked.get.extensions
  | .async branch =>
    if asyncDecl.isAnonymous then
      panic! "called on `async` extension, must set `asyncDecl` \
        or pass `(asyncMode := .local)` to explicitly access local state"

    -- analogous structure to `findAsync?`; see there
    -- safety: `ext`'s constructor is private, so we can assume the entry at `ext.idx` is of type `σ`
    if env.base.get env |>.constants.contains asyncDecl then
      return ext.getStateImpl env.base.private.extensions

    -- specialization of the following branch, nested async decls are rare
    if let some c := env.asyncConsts.find? asyncDecl then
      match branch with
      | .asyncEnv =>
        if let some exts := c.exts? then
          return ext.getStateImpl exts.get
        else
          return ext.getStateImpl env.base.private.extensions
      | .mainEnv =>
        if c.isRealized then
          if let some exts := c.exts? then
            return ext.getStateImpl exts.get
        else
          return ext.getStateImpl env.base.private.extensions

    if let some (c, parent?) := env.asyncConsts.findRecAndParent? asyncDecl then
      -- If `parent?` is `none`, the current branch is the parent
      let parentExts? := match parent? with
        | some c => c.exts?
        | none   => some <| .pure env.base.private.extensions
      if let some exts := (match branch with
          -- If the constant is not async, fall back to parent
          | .asyncEnv => c.exts? <|> parentExts?
          -- If the constant is realized, parent branch is empty and we should always look at `c`. In
          -- this specific case, accessing the latter will in particular not block longer than the
          -- former.
          | .mainEnv => if c.isRealized then c.exts? else parentExts?) then
        return ext.getStateImpl exts.get
      -- NOTE: if `exts?` is `none`, we should *not* try the following, more expensive branches that
      -- will just come to the same conclusion
    else if let some c := env.allRealizations.get.find? asyncDecl then
      if let some exts := c.exts? then
        return ext.getStateImpl exts.get
    -- fallback; we could enforce that `asyncDecl` and its extension state always exist but the
    -- upside of doing is unclear and it is not true in e.g. the compiler. One alternative would be
    -- to add a `getState?` that does not panic in such cases.
    ext.getStateImpl env.base.private.extensions
  | _         => ext.getStateImpl env.base.private.extensions

/--
`getState` without its record of a read of a persistent extension's imported state (`usageStateWrapper`).

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `leanir`'s import of IR entries (`LeanIR.lean`), which records no
usage.
-/
@[implemented_by getStateRawUnsafe]
private opaque getStateRaw {σ : Type} [Inhabited σ] (ext : EnvExtension σ) (env : Environment)
  (asyncMode := ext.asyncMode) (asyncDecl : Name := .anonymous) (genRecorded := false) : σ

-- `getState`'s implementation: an opaque like upstream's, so that its declaration does not change with this fork
@[noinline]
private unsafe def getStateUnsafe {σ : Type} [Inhabited σ] (ext : EnvExtension σ) (env : Environment)
    (asyncMode := ext.asyncMode) (asyncDecl : Name := .anonymous) (genRecorded := false) : σ :=
  if ext.refused then refuseDescriptor ext.name default else
  -- usage selector: loaded; class: wholeRead
  let env := if usageReadsEnabled () then noteUsageState ext.idx ext.name usageStateWrapper env else env
  let env := if usageReadsEnabled () then noteWrapperModules ext.idx env else env
  getStateRawUnsafe ext env asyncMode asyncDecl genRecorded

/--
Returns the current extension state. See `AsyncMode` for details on how modifications from
different environment branches are reconciled.

Overriding the extension's default `AsyncMode` is usually not recommended and should be considered
only for important optimizations.

`genRecorded` asserts that the caller recorded the extension's generation in the current recording
computation (`Lean.recordExtGenAccess`), which reading a generation-tracked extension while
`Environment.isRecordingDeps` is set requires.

For a persistent extension, the state holds its imported entries, one array per closure module, so the usage data
records a read of the extension's imported state (`usageStateWrapper`) and of the closure's module list
(`noteWrapperModules`), even when its `σ` drops them.
-/
@[implemented_by getStateUnsafe]
opaque getState {σ : Type} [Inhabited σ] (ext : EnvExtension σ) (env : Environment)
  (asyncMode := ext.asyncMode) (asyncDecl : Name := .anonymous) (genRecorded := false) : σ

/--
Generation of the generation-tracked extension with index `genIdx` (`EnvExtension.genIdx?`) on the
current branch of `env`.
-/
def getGenAt (env : Environment) (genIdx : Nat) : Nat :=
  env.base.private.extGens[genIdx]!

/-- Generation of the generation-tracked extension `ext` on the current branch of `env`. -/
def getGen (ext : EnvExtension σ) (env : Environment) : Nat :=
  if let some i := ext.genIdx? then
    getGenAt env i
  else
    panic! s!"environment extension `{ext.name}` (index {ext.idx}) is not generation-tracked"

end EnvExtension

/-- The module whose initializers `runInitAttrs` is running, while it runs them (LINUX-2693): the registrar of an
extension registered meanwhile (`extensionRegistrar?`). -/
private builtin_initialize initializingModuleRef : IO.Ref (Option Name) ← IO.mkRef none

/-- Each extension's registrar, by the extension's name (`extensionRegistrar?`). -/
private builtin_initialize extensionRegistrarsRef : IO.Ref (NameMap Name) ← IO.mkRef {}

/-- Runs `x`, module `mod`'s initializers: an extension registered meanwhile is `mod`'s (`extensionRegistrar?`). -/
def withInitializingModule {α : Type} (mod : Name) (x : IO α) : IO α := do
  let prev ← initializingModuleRef.swap (some mod)
  try x finally initializingModuleRef.set prev

/-- Whether an imported module's initializers run (`withInitializingModule`). The environment of that import exists
already, so what they add to the state that extensions start with is not in it. -/
def inModuleInitializer : BaseIO Bool :=
  return (← initializingModuleRef.get).isSome

/-- The registrar of the extension named `extName`: the module whose initializers registered it
(`withInitializingModule`), or `Name.anonymous` when it registered in the toolchain's own startup (`toolchainStartup`);
`none` for one registered at any other time, as a command-line plugin's is, or not at all. Strict mode's `whole` check. -/
def extensionRegistrar? (extName : Name) : BaseIO (Option Name) :=
  return (← extensionRegistrarsRef.get).find? extName

/-- Environment extensions can only be registered during initialization.
   Reasons:
   1- Our implementation assumes the number of extensions does not change after an environment object is created.
   2- We do not use any synchronization primitive to access `envExtensionsRef`.

   Note that by default, extension state is *not* stored in .olean files and will not propagate across `import`s.
   For that, you need to register a persistent environment extension.

   `trackGen` makes the extension generation-tracked; see
   `PersistentEnvExtensionDescrCore.trackGen`. -/
@[noinline]
def registerEnvExtension {σ : Type} (mkInitial : IO σ)
    (replay? : Option (ReplayFn σ) := none)
    (asyncMode : EnvExtension.AsyncMode := .mainOnly)
    (name : Name := by exact decl_name%)
    (trackGen : Bool := false)
    (logWrites : Bool := false) : IO (EnvExtension σ) := do
  unless (← initializing) do
    throw (IO.userError "failed to register environment, extensions can only be registered during initialization")
  if trackGen then
    unless asyncMode matches .local | .mainOnly do
      throw (IO.userError "generation-tracked environment extensions must use `AsyncMode.local` or \
        `.mainOnly`; generations are branch-local (see `PersistentEnvExtensionDescrCore.trackGen`)")
  let exts ← EnvExtension.envExtensionsRef.get
  let idx := exts.size
  let genIdx? ← if trackGen then
    some <$> EnvExtension.numTrackedExtsRef.modifyGet fun n => (n, n + 1)
  else pure none
  let ext : EnvExtension σ :=
    { idx, mkInitial, asyncMode, replay?, name, genIdx?, logWrites }
  -- safety: `EnvExtensionState` is opaque, so we can upcast to it
  EnvExtension.envExtensionsRef.modify fun exts => exts.push (unsafe unsafeCast ext)
  unless Internal.isStage0 () do EnvExtension.registerUsageDescriptorNative idx 0 ext
  if let some mod ← initializingModuleRef.get then extensionRegistrarsRef.modify (·.insert name mod)
  else if (← toolchainStartup) then extensionRegistrarsRef.modify (·.insert name .anonymous)
  pure ext

private def mkInitialExtensionStates : IO (Array EnvExtensionState) := EnvExtension.mkInitialExtStates

/-- The imported kernel constants that several modules declare, each with the positions of those modules in import
order: of the names looked up so far, since the first lookup of such a name chooses the copy the import keeps from all
of theirs (`resolveImportedEntry`) and notes them here (`noteDeclarers`). A search of all imported names for those that
several modules declare would cost every compile that writes usage records several milliseconds. -/
private abbrev DeclarersRef := IO.Ref (PersistentHashMap Name (Array Nat))

/-- The import's `DeclarersRef`. Set by `finalizeImport`. -/
private builtin_initialize kernelDeclarersExt : EnvExtension (Option DeclarersRef) ←
  registerEnvExtension (pure none) (asyncMode := .local)

/-- `noteDeclarers`, run. The entries come back through the write, so that no pass can leave it out. -/
@[noinline]
private unsafe def noteDeclarersImpl (seen : DeclarersRef) (entries : Array (ConstantInfo × Nat)) :
    Array (ConstantInfo × Nat) :=
  if h : 1 < entries.size then
    unsafeBaseIO do
      seen.modify (·.insert entries[0].1.name (entries.map (·.2)))
      return entries
  else entries

/-- `entries`, the declarations of one name by the modules at the positions beside them, noted in `seen` when there are
several. The merged view of the imported constants calls it when a lookup first forces the name's entry, and the lookup
returns only after it. -/
@[implemented_by noteDeclarersImpl]
private def noteDeclarers (_seen : DeclarersRef) (entries : Array (ConstantInfo × Nat)) : Array (ConstantInfo × Nat) :=
  entries

@[noinline]
private unsafe def notedDeclarersImpl (seen : DeclarersRef) (declName : Name) (_first : Nat) : Option (Array Nat) :=
  unsafeBaseIO do return (← seen.get).find? declName

/-- What `noteDeclarers` noted for `declName`, whose first declarer a lookup in the merged view found to be `first`: so
that lookup, which notes them, ran before. -/
@[implemented_by notedDeclarersImpl]
private opaque notedDeclarers (seen : DeclarersRef) (declName : Name) (first : Nat) : Option (Array Nat)

/-- For each imported `module` file whose private part the compile loaded (`import all`), its exported part's data
(`ImportedModule.publicModule?`), from which the public constant lookups are built; `none` for every other module. Set
by `finalizeImport`, by reference (the part's region is in the header's `regions`). An extension's state, not a header
field: stage 0's native code builds the header that stage 1's interpreted code reads, so the header's layout stays. -/
private builtin_initialize publicModuleDataExt : EnvExtension (Array (Option ModuleData)) ←
  registerEnvExtension (pure #[]) (asyncMode := .local)

/-- The modules that declare the imported kernel constant `declName`, in import order, when that is not just
`resolved`, the caller's `getModuleHandleFor? declName`: the `ConstantInfo` that `find?` and the kernel read is one of
their copies, chosen from all of them. A single declarer is listed when an earlier module provides the name as a
compiled declaration only, so that `resolved` names that module.

It records only that `declName` was resolved (`noteResolved`), whose answer names the first declarer, so a change of
another one would go unseen: only the usage writers, which `import all` this file, may call it. -/
@[noinline]
private def Environment.getKernelDeclarersIfOther? (env : Environment) (declName : Name) (resolved : Option ModuleHandle) :
    Option (Array ModuleHandle) :=
  -- usage selector: provider; class: exact
  noteResolved declName <|
  -- the lookup first: it notes the declarers of a name that several modules declare
  match env.base.private.allImportedConstsRaw.findEntryCachedRaw? declName with
  | none => none
  | some (_, i₀) =>
    -- safety: `kernelDeclarersExt` is private and its state is of type `σ`; what it holds of a name is fixed at import,
    -- so its reads need no dependency recording
    match (unsafe kernelDeclarersExt.getStateImpl env.base.private.extensions).bind (notedDeclarers · declName i₀) with
    | some ks => some (ks.map env.header.moduleIdxAt!)
    | none => if resolved.any (·.idx == i₀) then none else some #[env.header.moduleIdxAt! i₀]

/--
For each imported `module` file whose private part the compile loaded (`import all`), its exported part's data; `none`
for every other module (`publicModuleDataExt`).

A read through this records nothing. Only the usage writers, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: the trace writer (`ModuleUsage.writeTrace`), for the exported view
of such a module of the toolchain, which a `publicConst` read sees.
-/
private def Environment.importedPublicModuleDataRaw (env : Environment) : Array (Option ModuleData) :=
  -- safety: `publicModuleDataExt` is private and its state is of its type; it is fixed at import, so its reads need no
  -- dependency recording
  unsafe publicModuleDataExt.getStateImpl env.base.private.extensions

/-- The kernel data of the imported constant `n` with the first module declaring it. Despite its name, the read
records `n` as found through the private base's view (`noteFoundIn`, selector `privateConst`). -/
@[noinline]
def Environment.findImportedRaw? (env : Environment) (n : Name) : Option (ConstantInfo × ModuleHandle) :=
  (env.base.private.allImportedConstsRaw.findEntryCached? n).map fun (c, i) => (c, env.header.moduleIdxAt! i)

@[noinline]
def mkEmptyEnvironment (trustLevel : UInt32 := 0) : IO Environment := do
  let initializing ← IO.initializing
  if initializing then throw (IO.userError "environment objects cannot be created during initialization")
  let exts ← mkInitialExtensionStates
  return {
    base := .const {
      constants       := {}
      header          := { trustLevel }
      extensions      := exts
      irBaseExts      := exts
      extGens         := ← EnvExtension.ensureGensArraySize #[]
    }
    importRealizationCtx? := none
  }

structure PersistentEnvExtensionState (α : Type) (σ : Type) where
  importedEntriesRaw : Array (Array α)  -- entries per imported module
  state : σ

/-- The wrapper's public getter records its imported entries and the closure's module list before returning this
projection. -/
def PersistentEnvExtensionState.importedEntries (self : PersistentEnvExtensionState α σ) :
    Array (Array α) := self.importedEntriesRaw

structure ImportM.Context where
  env  : Environment
  opts : Options

abbrev ImportM := ReaderT Lean.ImportM.Context IO

/-- The level of information to save/load. Each level includes all previous ones. -/
inductive OLeanLevel where
  /-- Information from exported contexts. -/
  | exported
  /-- Environment extension state for the language server. -/
  | server
  /-- Private module data. -/
  | «private»
deriving DecidableEq, Ord, Repr

instance : LE OLeanLevel := leOfOrd
instance : LT OLeanLevel := ltOfOrd

/-- Data computed once per extension for all three olean levels. Avoids calling the export function
    three separate times so that expensive computations can be shared. -/
structure OLeanEntries (α : Type) where
  exported : α
  server   : α
  «private» : α
  deriving Inhabited

/-- Create `OLeanEntries` with the same value for all levels. -/
def OLeanEntries.uniform (a : α) : OLeanEntries α := ⟨a, a, a⟩

/-- Look up the entry for a given level. -/
def OLeanEntries.get (e : OLeanEntries α) : OLeanLevel → α
  | .exported => e.exported
  | .server   => e.server
  | .private  => e.private

/--
An environment extension with support for storing/retrieving entries from a .olean file.
 - α is the type of the entries that are stored in .olean files.
 - β is the type of values used to update the state.
 - σ is the actual state.

For most extensions, α and β coincide. `α` and `β` do not coincide for extensions where the data
used to update the state contains elements which cannot be stored in files (for example, closures).

During elaboration of a module, state of type `σ` can be both read and written. When elaboration is
complete, the state of type `σ` is converted to serialized state of type `Array α` by
`exportEntriesFn`. To read the current module's state, use `PersistentEnvExtension.getState`. To
modify it, use `PersistentEnvExtension.addEntry`, with an `addEntryFn` that performs the appropriate
modification.

When a module is loaded, the values saved by all of its dependencies for this
`PersistentEnvExtension` are available as an `Array (Array α)` via the environment extension,
with one array per transitively imported module. The state of type `σ` used in the current module
can be initialized from these imports by specifying a suitable `addImportedFn`. The `addImportedFn`
runs at the beginning of elaboration for every module, so it's usually better for performance to
query the array of imported modules directly, because only a fraction of imported entries is usually
queried during elaboration of a module.

`addImportedFn` gets only the arrays that hold entries, in import order, so its argument does not tell how many modules
are imported or which module an array comes from. (A callback that the toolchain itself declares pure gets them all.)
A callback that needs one array per imported module, each at its module's index, is registered with
`registerPersistentEnvExtensionWithAllArrays`.

The most typical pattern for using `PersistentEnvExtension` is to set `σ` to a datatype such as
`NameMap` that efficiently tracks data for the current module. Then, in `exportEntriesFn`, this type
is converted to an array of pairs, sorted by the key. Given `ext : PersistentEnvExtension α β σ` and
`env : Environment`, the complete array of imported entries sorted by module index can be obtained
using `(ext.toEnvExtension.getState env).importedEntries`. To query the extension for some constant
name `n`, first use `env.getModuleHandleFor? n`. If it returns `none`, look up `n` in the current
module's state (the `NameMap`). If it returns `some idx`, use `ext.getModuleEntries env idx` to get
the array of entries for `n`'s defining module, and query it using `Array.binSearch`. This pattern
imposes a constraint that the extension can only track metadata that is declared in the same module
as the definition to which it applies; relaxing this restriction can make queries slower due to
needing to search _all_ modules. If it is necessary to search all modules, it is usually better to
initialize the state of type `σ` once from all imported entries and choose a more efficient search
datastructure for it.

Note that `addEntryFn` is not in `IO`. This is intentional, and allows us to write simple functions
such as
```
def addAlias (env : Environment) (a : Name) (e : Name) : Environment :=
aliasExtension.addEntry env (a, e)
```
without using `IO`. We have many functions like `addAlias`.
-/
structure PersistentEnvExtension (α : Type) (β : Type) (σ : Type) where
  toEnvExtension  : EnvExtension (PersistentEnvExtensionState α σ)
  name            : Name
  addImportedFn   : Array (Array α) → ImportM σ
  addEntryFn      : σ → β → σ
  /--
  Function to transform state into data that should be imported into other modules. Returns entries
  for all three olean levels at once so that expensive computations can be shared. When using the
  module system without `import all`, `OLeanLevel.exported` is imported, else `OLeanLevel.private`.
  Additionally, when using the module system in the language server, the `OLeanLevel.server` data is
  accessible via `getModuleEntries (level := .server)`. By convention, each level should include all
  data of previous levels.

  This function is run once after elaborating the file and joining all asynchronous threads.
  For non-module files, only the `private` field is used.
  -/
  exportEntriesFn : Environment → σ → OLeanEntries (Array α)
  statsFn         : σ → Format

instance {α σ} [Inhabited σ] : Inhabited (PersistentEnvExtensionState α σ) :=
  ⟨{importedEntriesRaw := #[], state := default }⟩

instance {α β σ} [Inhabited σ] : Inhabited (PersistentEnvExtension α β σ) where
  default := {
     toEnvExtension := default,
     name := default,
     addImportedFn := fun _ => default,
     addEntryFn := fun s _ => s,
     exportEntriesFn := fun _ _ => .uniform #[],
     statsFn := fun _ => Format.nil
  }

namespace PersistentEnvExtension

/-- Imported-read coverage supplied by the extension's registration helper. -/
def usagePolicy (ext : PersistentEnvExtension α β σ) : ImportReadPolicy :=
  ((importReadMetadata? ext.toEnvExtension.idx).map (·.usagePolicy)).getD {}

/--
Whether a precise declaration reader (`TagDeclarationExtension.isTagged`, `MapDeclarationExtension.find?`,
`TagAttribute.hasTag`, ...) may read the local part of `ext`'s state raw, for a declaration no import declares: its
guard is off (no full recording and no offer level, `usageGuardEnabled`), or `ext`'s registration keeps `declKeyed`
(`usageDeclKeyedMember`), which only a registration the toolchain built every function of keeps, so that the state
holds the module's own entries alone. Any other extension of
the reader's type, a workspace's whose import callback puts imported entries in that state, is read through the
recording `getState` instead (LINUX-2693). It allocates nothing.
-/
@[inline] def localStatePrecise (ext : PersistentEnvExtension α β σ) : Bool :=
  !usageGuardEnabled usageGuardPrecise || usageDeclKeyed ext.toEnvExtension.idx

/-- The registration's entry-key extractor (declaration keys for `declKeyed`, namespace keys for
`namespaceKeyed`), with the entry type restored. -/
def entryKey? (ext : PersistentEnvExtension α β σ) : Option (α → Name) :=
  -- Only registration writes this slot, using this extension's exported entry type.
  unsafe unsafeCast ((importReadMetadata? ext.toEnvExtension.idx).bind (·.entryKey?))

/-- The registration's keyed reader of its own entries (`registerPersistentEnvExtensionWithPolicy`), with the types
restored: for an environment `env`, the extension's state `s` in it (as `exportEntriesFn` takes it) and a key `k`,
exactly the entries of `(ext.exportEntriesFn env s).private` whose key (`entryKey?`) is `k`, in that order, read
without exporting the others. -/
def privateEntriesOf? (ext : PersistentEnvExtension α β σ) : Option (Environment → σ → Name → Array α) :=
  -- Only registration writes this slot, using this extension's entry and state types.
  unsafe unsafeCast ((importReadMetadata? ext.toEnvExtension.idx).bind (·.privateEntriesOf?))

/--
Returns the data saved by `ext.exportEntriesFn` when `m` was elaborated. See docs on the function for
details. When using the module system, `level` can be used to select the level of data to retrieve,
but is limited to the maximum level actually imported: `exported` on the cmdline and `server` in the
language server. Higher levels will return the data of the maximum imported level.

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `TagAttribute.hasTag`, `ParametricAttribute.getParamFromExt?`,
`EnumAttributes.getValue`, `TagDeclarationExtension.isTagged`, `MapDeclarationExtension.find?` and `.contains`,
`getReducibilityStatusCore`, `getStructureInfo?`, `isDeclMeta`, `declMetaEntriesRaw`, `IR.findInterpDecl` and
`IR.findInterpDeclBoxed`, `Compiler.LCNF.findExtEntryByName?`, `Compiler.LCNF.Specialize.specCacheEntries`,
`Environment.getModulePackageByIdxRaw?`, the init-attribute runner (`runInitAttrForMod`,
`getRegularInitAttrModIdxsRaw`), the usage writers (`ModuleUsage.importedOwnProvides`, `.importedExportedProvides?`,
`.tableRecord?`, `.TableEntries.ofModule`), `leanir`'s import of IR entries (`LeanIR.lean`), and the import of a scoped
extension with summaries (`fixScopedRegistrationWithSummariesUnsafe`).
-/
private def getModuleEntriesRaw {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ)
    (env : Environment) (m : ModuleHandle) (level := OLeanLevel.exported) : Array α :=
  let exts := match level with
    | .exported => env.base.private.extensions
    | _         => env.serverBaseExts
  -- safety: as in `getStateUnsafe`
  unsafe (ext.toEnvExtension.getStateImpl exts).importedEntriesRaw[m.idx]!

/--
Retrieves additional IR extension state for the interpreter.

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `IR.findInterpDecl` and `IR.findInterpDeclBoxed`,
`Compiler.LCNF.findExtEntryByName?`, and the init-attribute runner (`runInitAttrForMod`, `getRegularInitAttrModIdxsRaw`).
-/
private def getModuleIREntriesRaw {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ)
    (env : Environment) (m : ModuleHandle) : Array α :=
  -- safety: as in `getStateUnsafe`
  -- `importedEntries` is empty for extensions without any IR entries
  unsafe (ext.toEnvExtension.getStateImpl env.base.private.irBaseExts).importedEntriesRaw[m.idx]?.getD #[]

/-- Whether a reader refuses `ext`: its guard is on (`usageGuardEnabled`), and `ext` is not the persistent descriptor
object registration made for its state index (`EnvExtension.refused`). A copy that keeps the registered name and
replaces a function (`{ ext with exportEntriesFn := f }`) is refused too: it is another object. -/
@[inline] def refused {α β σ : Type} (ext : PersistentEnvExtension α β σ) : Bool :=
  usageGuardEnabled usageGuardPersistent && !usageRegisteredDescriptor ext.toEnvExtension.idx 1 ext

/-- Whether `ext` is certified as a sorted map: the registrar sorts what it exports by first component, for a
registration fixed while the toolchain initialized (`ExportLayout.sortedMap`), and `ext` is the object registered for
its slot, asked by address and whether or not reads are recorded. So a wrapper of that object is one
(`EnumAttributes.ext` of a map's descriptor), and a copy, or any other extension of a map's type, is not. It allocates
nothing. -/
def isSortedMap {α β σ : Type} (ext : PersistentEnvExtension α β σ) : Bool :=
  usageRegisteredDescriptor ext.toEnvExtension.idx 1 ext &&
    (importReadMetadata? ext.toEnvExtension.idx).any (·.sortedMap)

/-- `isSortedMap` for a writer, which finds an extension by name: also the only one this process ever registered under
its name, so that the array an import filled by name, the one a reader searched and the one the writer reads are of one
slot. -/
def isSoleSortedMap {α β σ : Type} (ext : PersistentEnvExtension α β σ) : Bool :=
  ext.isSortedMap && registrationsUnder ext.name == 1

/-- Records that a binary search of `ext`'s array of module `m` for `n` returned `x`. A certified sorted map records the
search. Any other extension of the reader's type, whose arrays nothing says are in order, records a read of the whole
array, on which any search of it depends. -/
@[inline] def noteMapFind {α β σ δ : Type} (ext : PersistentEnvExtension α β σ) (m : ModuleHandle) (n : Name) (x : δ) : δ :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name x
  else if !usageReadsEnabled () then x
  -- usage selector: loaded; class: exact
  else if ext.isSortedMap then noteUsageMapFind ext.name n x
  -- usage selector: loaded; class: exact
  else noteUsageModule ext.name m.module x

/-- `noteMapFind` for a search that says only whether the array holds `n`. -/
@[inline] def noteMapContains {α β σ δ : Type} (ext : PersistentEnvExtension α β σ) (m : ModuleHandle) (n : Name)
    (x : δ) : δ :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name x
  else if !usageReadsEnabled () then x
  -- usage selector: loaded; class: exact
  else if ext.isSortedMap then noteUsageMapContains ext.name n x
  -- usage selector: loaded; class: exact
  else noteUsageModule ext.name m.module x

/-- The per-module arrays `ext`'s import callback gets, from the closure's `ess` (one per closure module, at its
position). A callback not declared pure, whoever registers it, gets only the non-empty ones, in import order: that
ordered list is exactly what the extension's `whole` answers for, so no property of the callback or of its helpers has
to be reviewed for what positions or counts it could see. Two kinds of callback get them all: a pure one, which only
the toolchain registers, and which only builds its state (sealed where it keeps the arrays, `ExportedAxiomsState`), and
one whose registrant asked for them (`registerPersistentEnvExtensionWithAllArrays`), which records the closure's module
list (`noteWrapperModules`). A descriptor that is not the object registered for its slot
(`usageRegisteredDescriptor`) gets them all too, as nothing vouches for its functions; the check does not ask whether
reads are recorded, so that recording changes no callback's input. Every caller of `addImportedFn` passes this, so that
a callback never sees two inputs depending on its caller. -/
def importCallbackInput {α β σ : Type} (ext : PersistentEnvExtension α β σ) (ess : Array (Array α)) :
    Array (Array α) :=
  if usageRegisteredDescriptor ext.toEnvExtension.idx 1 ext &&
      (importReadMetadata? ext.toEnvExtension.idx).any fun m => !m.allArrays && m.usagePolicy.pureImport != some true then
    ess.filter (!·.isEmpty)
  else ess

/--
The entries of `ext` that imported module `m` exports, at `level` (see `getModuleEntriesRaw`). Records a read of `m`'s
array (`noteUsageModule`) whatever the registration's read policy says: `ImportReadPolicy.moduleEntries` decides only
whether `ModuleData.entries`, which records more beside it, needs that record. The contribution record answers a read
of one of the usage writers' own tables with the unvouched marker, as no module row describes them.
-/
@[noinline, nospecialize]
def getModuleEntries {α β σ : Type} [Inhabited σ] {μ : Type} [ModuleRef μ] (ext : PersistentEnvExtension α β σ)
    (env : Environment) (m : μ) (level := OLeanLevel.exported) : Array α :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name #[] else
  match ModuleRef.handle? env.header m with
  | none => #[]
  | some m =>
    -- usage selector: loaded; class: exact
    let env := if usageReadsEnabled () then noteUsageModule ext.name m.module env else env
    ext.getModuleEntriesRaw env m level

/-- The interpreter's entries of `ext` that imported module `m` exports (`getModuleIREntriesRaw`), recording a read of
`m`'s IR array (`noteUsageModuleIR`). -/
@[noinline, nospecialize]
def getModuleIREntries {α β σ : Type} [Inhabited σ] {μ : Type} [ModuleRef μ] (ext : PersistentEnvExtension α β σ)
    (env : Environment) (m : μ) : Array α :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name #[] else
  match ModuleRef.handle? env.header m with
  | none => #[]
  | some m =>
    -- usage selector: ir; class: exact
    let env := if usageReadsEnabled () then noteUsageModuleIR ext.name m.module env else env
    ext.getModuleIREntriesRaw env m

/--
The entries of `ext` that imported module `m` exports with key `key`, in their order. While usage reads are recorded,
an entry's key is the registration's (`PersistentEnvExtension.entryKey?`), so that no `entryKey` can read one key's
entries while recording another. The read records the entries of `key` (`noteUsageDecl`) rather than `m`'s whole
array only when the registration is declaration-keyed and `m` declares `key` (`getModuleHandleFor?`): that record names
no module, and the usage writer takes the declaring module of `key` for it. For any other key (a namespace, or a
declaration of another module) and for an extension registered without a key, `entryKey` serving then, it records
`m`'s whole array (`noteUsageModule`). `entryKey` must be the registration's key, which also serves while nothing is
recorded. `m` resolves by its module's name (`EnvironmentHeader.ownHandle?`): a module the closure does not have has no
entries.
-/
@[noinline]
def findModuleEntries {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ) (env : Environment)
    (m : ModuleHandle) (key : Name) (entryKey : α → Name) : Array α :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name #[] else
  match env.header.ownHandle? m with
  | none => #[]
  | some m =>
    let entries := ext.getModuleEntriesRaw env m
    -- the registration's key whenever the guard is on, the offer level's compile too, so that it finds what a full
    -- recording finds; the notes, and the lookups they need, only with reads on, so that the offer level's read
    -- allocates what a read with nothing recorded allocates
    if usageGuardEnabled usageGuardModuleEntries then
      match ext.entryKey? with
      | some k =>
        let found := entries.filter (k · == key)
        if !usageReadsEnabled () then found else
        -- `Option.any`, not `== some m`, which would allocate the `some` on every recorded read
        if ext.usagePolicy.declKeyed && (env.getModuleHandleFor? key).any (· == m) then
          -- usage selector: loaded; class: exact
          noteUsageDecl ext.name key found
        else
          -- usage selector: loaded; class: exact
          noteUsageModule ext.name m.module found
      | none =>
        let found := entries.filter (entryKey · == key)
        -- usage selector: loaded; class: exact
        if !usageReadsEnabled () then found else noteUsageModule ext.name m.module found
    else
      entries.filter (entryKey · == key)

@[inline] def recordStateRead {α β σ : Type} (ext : PersistentEnvExtension α β σ)
    (env : Environment) (forOutput := false) : Environment :=
  if usageReadsEnabled () then
    -- usage selector: loaded; class: wholeRead
    noteUsageState ext.toEnvExtension.idx ext.name (if forOutput then usageStateExporter else usageStatePublic) env
  else env

/--
Adds the entry `b` to the extension's local state through its registered `addEntryFn`. Refuses a copy of the
descriptor (`refused`), whose `addEntryFn` could pass the state's imported data on where no reader records it.

Not inlined and not specialized (LINUX-2693): its body names a private state primitive, and a copy of it in a
workspace's interpreted code would name that primitive in the copy, where the usage record of the module the
interpreter runs for reports it.
-/
@[noinline, nospecialize] def addEntry {α β σ : Type} (ext : PersistentEnvExtension α β σ) (env : Environment)
    (b : β) (asyncMode := ext.toEnvExtension.asyncMode) (asyncDecl : Name := .anonymous)
    (log : EnvExtension.WriteLog := .missing) : Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name env else
  ext.toEnvExtension.modifyStateRaw (asyncMode := asyncMode) (asyncDecl := asyncDecl) (log := log) env
    fun s =>
    let state   := ext.addEntryFn s.state b;
    { s with state := state }

/--
`getState` without its record of a read of the extension's imported state (`recordStateRead`).

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `TagAttribute.hasTag`, `ParametricAttribute.getParamFromExt?`,
`EnumAttributes.getValue`, `isClass`, `getOutParamPositions?`, `getOutLevelParamPositions?`,
`SimplePersistentEnvExtension.getEntries`, `TagDeclarationExtension.tag` and `.isTagged`, `MapDeclarationExtension.insert`,
`.find?` and `.contains`, `Environment.registerNamespace`, `Environment.isNamespace`, `getReducibilityStatusCore`,
`structureState` (`Structure.lean`), `isDeclMeta`, `declMetaEntries`, `declMetaEntriesRaw`,
`Environment.getModulePackage?`, `IR.exportIREntries`, `IR.findInterpDecl` and `IR.findInterpDeclBoxed`,
`Compiler.LCNF.findExtEntryByName?`, `Compiler.LCNF.Specialize.findSpecCache?`, `exportedAxiomsState` (`CollectAxioms.lean`),
`Meta.Match.Extension.getMatcherInfo?`, `ScopedEnvExtension.popScope`, `.activateScoped` and its private `getStateRaw`,
`indirectModUseIdxs` (`ExtraModUses.lean`), and the usage writers (`ModuleUsage.state`, `.TableEntries.ofModule`;
`ModuleUsage.LocalCompiled.ofEnv`, `.attrsEnc`, `.compiledNames`, `.entriesEnc`).
-/
private def getStateRaw {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ) (env : Environment)
    (asyncMode := ext.toEnvExtension.asyncMode) (asyncDecl : Name := .anonymous)
    (genRecorded := false) : σ :=
  (ext.toEnvExtension.getStateRaw (asyncMode := asyncMode) (asyncDecl := asyncDecl)
    (genRecorded := genRecorded) env).state

/-- The refusal of `getState` on a keyed-entries extension (`ImportReadPolicy.keyedEntries`): such an extension's
entries are read only by key (`KeyedEntriesExtension.findEntries`), and a read of the whole state would be recorded as
no question describes it. A panic, `fallback` for the read, and a record of the refusal (`noteUsageRefused`), so that no
compile that was refused a read is kept (PC-S3-entries). -/
@[noinline] def refuseKeyedState {α : Type} (name : Name) (fallback : α) : α :=
  have : Inhabited α := ⟨fallback⟩
  noteUsageRefused name <| panic! s!"environment extension '{name}' holds keyed entries: read them by key \
    (`KeyedEntriesExtension.findEntries`); `getState` is refused"

/--
Get the current state of the given extension in the given environment. For `genRecorded`, see
`EnvExtension.getState`. Records a read of the extension's imported state (`recordStateRead`) when its registration
says that the state holds imported data. While its guard is on (a full recording, or the offer level), refused for a
keyed-entries extension (`refuseKeyedState`): its registration's bit (`usageKeyedEntries`), looked up only then and
without allocating, so that the check leaves a command's heartbeats as they are with nothing recorded.
-/
@[noinline]
def getState {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ) (env : Environment)
    (asyncMode := ext.toEnvExtension.asyncMode) (asyncDecl : Name := .anonymous)
    (genRecorded := false) : σ :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name default else
  if usageGuardEnabled usageGuardKeyed && usageKeyedEntries ext.toEnvExtension.idx then
    refuseKeyedState ext.name default else
  ext.getStateRaw (ext.recordStateRead env) asyncMode asyncDecl genRecorded

/--
The arrays of entries that the closure's modules export for `ext`, without the empty ones, in import order. Records a read
of the extension's imported state (`usageStateWrapper`), whose `whole` answer is this list; the modules' positions and
the number of modules without entries are not in it, so no read of the closure's module list is recorded.

Not inlined and not specialized (LINUX-2693): its body names a private state primitive, which a copy in other code would
name too.
-/
@[noinline, nospecialize]
def nonEmptyImportedEntries {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ) (env : Environment) :
    Array (Array α) :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name #[] else
  -- usage selector: loaded; class: wholeRead
  let env := if usageReadsEnabled () then noteUsageState ext.toEnvExtension.idx ext.name usageStateWrapper env else env
  (ext.toEnvExtension.getStateRaw env).importedEntriesRaw.filter (!·.isEmpty)

/--
The local part of `ext`'s state for a precise declaration reader that looks up a declaration no import declares
(`TagDeclarationExtension.isTagged` and `tag`, `MapDeclarationExtension.find?`, `contains` and `insert`,
`TagAttribute.hasTag`, `ParametricAttribute.getParamFromExt?`, `EnumAttributes.getValue`): read raw when the
registration keeps the state to the module's own entries (`localStatePrecise`), and otherwise through the recording
`getState`, which records a read of the extension's imported state (LINUX-2693). Not inlined and not specialized: it
is an allowed reader of the sealed set (its raw branch), which no compile may copy, and the module-usage census's
read-site inventory stops its walk here only while this value names the guard and both reads.
-/
@[noinline, nospecialize]
def getLocalState {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ) (env : Environment)
    (asyncMode := ext.toEnvExtension.asyncMode) (asyncDecl : Name := .anonymous) : σ :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name default else
  if ext.localStatePrecise then ext.getStateRaw env (asyncMode := asyncMode) (asyncDecl := asyncDecl)
  else ext.getState env (asyncMode := asyncMode) (asyncDecl := asyncDecl)

/--
Set the current state of the given extension in the given environment.

Not inlined and not specialized (LINUX-2693): its body names a private state primitive, and a copy of it in a
workspace's interpreted code would name that primitive in the copy, where the usage record of the module the
interpreter runs for reports it.
-/
@[noinline, nospecialize] def setState {α β σ : Type} (ext : PersistentEnvExtension α β σ) (env : Environment)
    (s : σ) (log : EnvExtension.WriteLog := .missing) : Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name env else
  ext.toEnvExtension.modifyStateRaw (log := log) env fun ps => { ps with state := s }

/--
`modifyState` without its record of a read of the extension's imported state (`recordStateRead`), for an `f` that is
no caller's code and passes no imported data on.

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `SimplePersistentEnvExtension.setState`, which replaces the state,
and `ScopedEnvExtension.modifyScopes` and `.addLocalEntry`, whose `f` moves the scope stack or adds an entry through
the extension's own `addEntry`.
-/
@[inline] private def modifyStateRaw {α β σ : Type} (ext : PersistentEnvExtension α β σ) (env : Environment)
    (f : σ → σ) (asyncMode := ext.toEnvExtension.asyncMode) (asyncDecl : Name := Name.anonymous)
    (bumpGen := true) (log : EnvExtension.WriteLog := .missing) : Environment :=
  ext.toEnvExtension.modifyStateRaw (asyncMode := asyncMode) (asyncDecl := asyncDecl)
    (bumpGen := bumpGen) (log := log) env fun ps => { ps with state := f (ps.state) }

/--
Modify the state of the given extension in the given environment by applying the given function. `f` receives the
current state, which holds imported data when the registration says so, and can pass that data on where no getter
records it, for instance into the local entries that a `SimplePersistentEnvExtension` exports; so this records a read
of the extension's imported state (`recordStateRead`), as `getState` does.

Not inlined and not specialized (LINUX-2693): its body names a private state primitive, and a copy of it in a
workspace's interpreted code would name that primitive in the copy, where the usage record of the module the
interpreter runs for reports it.
-/
@[noinline, nospecialize] def modifyState {α β σ : Type} (ext : PersistentEnvExtension α β σ) (env : Environment)
    (f : σ → σ) (asyncMode := ext.toEnvExtension.asyncMode) (asyncDecl : Name := Name.anonymous)
    (bumpGen := true) (log : EnvExtension.WriteLog := .missing) : Environment :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name env else
  ext.modifyStateRaw (ext.recordStateRead env) f (asyncMode := asyncMode) (asyncDecl := asyncDecl)
    (bumpGen := bumpGen) (log := log)

end PersistentEnvExtension

builtin_initialize persistentEnvExtensionsRef : IO.Ref (Array (PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)) ← IO.mkRef #[]

-- Helper structure to enable cyclic default values of `exportEntriesFn` and `exportEntriesFnEx`.
structure PersistentEnvExtensionDescrCore (α β σ : Type) where
  name              : Name := by exact decl_name%
  mkInitial         : IO σ
  addImportedFn     : Array (Array α) → ImportM σ
  addEntryFn        : σ → β → σ
  exportEntriesFnEx : Environment → σ → OLeanEntries (Array α)
  statsFn           : σ → Format := fun _ => Format.nil
  asyncMode         : EnvExtension.AsyncMode := .mainOnly
  replay?           : Option (ReplayFn σ) := none
  /--
  Whether the extension is generation-tracked: every modification bumps its generation
  (`EnvExtension.getGen`), so that a result computed from the state can be validated later by
  comparing generations. Generation-tracked extensions must use `AsyncMode.local` or `.mainOnly`, as
  generations are branch-local.

  Generations only grow along an environment branch, even when a modification restores an earlier
  state: returning to an earlier generation would let a later, different modification reach a
  generation some result was recorded at, validating it against a state it never saw. The
  environment itself rolling back to an earlier generation is covered at
  `Kernel.Environment.trackedGen`.
  -/
  trackGen          : Bool := false
  /-- See `EnvExtension.logWrites`. -/
  logWrites         : Bool := false

attribute [inherit_doc PersistentEnvExtension.exportEntriesFn]
  PersistentEnvExtensionDescrCore.exportEntriesFnEx

/--
Auxiliary function to signal to the structure instance elaborator that `default` should be used as
the default value for a field but only if `_otherField` has been given, which is added as an
artificial dependency.
-/
def useDefaultIfOtherFieldGiven (default : α) (_otherField : β) : α :=
  default

structure PersistentEnvExtensionDescr (α β σ : Type) extends PersistentEnvExtensionDescrCore α β σ where
  -- The cyclic default values force the user to specify at least one of the two following fields.
  /--
  Obsolete simpler version of `exportEntriesFnEx` that returns the same entries for all levels.
  Its value is ignored if the latter is also specified.
  -/
  exportEntriesFn : σ → Array α := useDefaultIfOtherFieldGiven (fun _ => #[]) exportEntriesFnEx
  exportEntriesFnEx := fun _ s => .uniform (exportEntriesFn s)

/-- Registers persistent extension `idx`'s read policy as the set of `noteUsageState` kinds that record
(`usageStateWrapper`, `usageStatePublic`, `usageStateExporter`), or-ed together with `usageEntriesMember` when
`ModuleData.entries` records the extension. The native side overwrites the policy of `idx`, so this stays private to
extension registration, which runs only during initialization: public, it would switch recording off for any
extension. -/
@[extern "lean_usage_register_extension"]
private def registerUsageExtensionNative (idx : @& Nat) (name : @& Name) (policy : UInt8) : BaseIO Unit := pure ()

/-- What one persistent registration fixes: its descriptor, the read policy it asks for, and the functions that policy
relies on beside the descriptor's. Building one grants nothing: what decides whether the policy holds is when the
registration was fixed (`fixPersistentRegistration`). -/
structure PersistentEnvExtensionRegistration (α β σ : Type) where
  descr              : PersistentEnvExtensionDescr α β σ
  usagePolicy        : ImportReadPolicy := {}
  entryKey?          : Option (α → Name) := none
  exportStateImports : Bool := true
  privateEntriesOf?  : Option (Environment → σ → Name → Array α) := none
  /-- Whether the import callback gets one array of entries per closure module, at the module's position, and not only the
  arrays that hold entries (`PersistentEnvExtension.importCallbackInput`). Any registration may ask: its callback sees
  more, and its importers record the closure's module list for it. -/
  allArrays          : Bool := false

/-- What the registrar does to the arrays an extension exports. It says nothing of who asks: a registration fixed after
the toolchain's start gets the sort, and no certificate (`fixPersistentRegistration`). -/
inductive ExportLayout : Type → Type → Type 1 where
  /-- Nothing. -/
  | asGiven {α β : Type} : ExportLayout α β
  /-- For an extension of pairs whose readers binary-search a module's array by first component: the registrar sorts
  each view by it, in `Name.quickLt` order, after the exporter ran, and makes it the entry key. -/
  | sortedMap {γ : Type} : ExportLayout (Name × γ) (Name × γ)

/-- `r` as the registrar installs it, and whether the registrar sorts its exports. Under `sortedMap` nothing runs on a
view after the sort, and a key that `r` names is dropped for the one the sort uses. -/
private def ExportLayout.install {α β σ : Type} : ExportLayout α β → PersistentEnvExtensionRegistration α β σ →
    PersistentEnvExtensionRegistration α β σ × Bool
  | .asGiven, r => (r, false)
  | .sortedMap, r =>
    let exportEntries := r.descr.exportEntriesFnEx
    let sort := fun a => Array.qsort a fun a b => Name.quickLt a.1 b.1
    let descr := { r.descr with
      exportEntriesFnEx := fun env s =>
        let e := exportEntries env s
        { exported := sort e.exported, server := sort e.server, «private» := sort e.«private» } }
    ({ r with descr, entryKey? := some Prod.fst }, true)

/-- A registration that `fixPersistentRegistration` fixed: `register k` registers its extension for `k`. It vouches for
nothing, and no function takes one: whether the read policy holds is in the function. A structure, since the compiler
gives an initialized constant whose type is an arrow parameters and no value (`Compiler.LCNF.toDecl`). -/
structure FixedRegistration (κ ρ : Type) where
  register : κ → IO ρ

instance {κ ρ : Type} : Inhabited (FixedRegistration κ ρ) := ⟨⟨fun _ => default⟩⟩

/-- `fixPersistentRegistration`'s code, and the only code that registers a persistent extension. No argument of it, and
no input of the registration it returns, says whose code the registration is; `layout k` asks for work that this
function does itself. -/
@[noinline, nospecialize]
unsafe def fixPersistentRegistrationUnsafe {κ α β σ ρ : Type} [Inhabited σ]
    (build : κ → IO (PersistentEnvExtensionRegistration α β σ × (PersistentEnvExtension α β σ → IO ρ)))
    (layout : κ → ExportLayout α β := fun _ => .asGiven) :
    IO (FixedRegistration κ ρ) := do
  -- decided when the registration is fixed, after everything it will run but `k` is supplied, and never again
  let honoured := (← mintToolchainMark).isSome
  return FixedRegistration.mk fun k => do
    let (registration, finish) ← build k
    let (registration, sorted) := (layout k).install registration
    let descr := registration.descr
    let usagePolicy := registration.usagePolicy
    let pExts ← persistentEnvExtensionsRef.get
    if pExts.any (fun ext => ext.name == descr.name) then throw (IO.userError s!"invalid environment extension, '{descr.name}' has already been used")
    -- Both policies key a row by namespace (`extScopes`), and a row is read once per key: one extension cannot have both.
    if usagePolicy.namespaceKeyed && usagePolicy.scoped then
      throw (IO.userError s!"invalid environment extension '{descr.name}': its usage policy cannot be both \
        namespace-keyed and scoped")
    let (usagePolicy, entryKey?, exportStateImports, privateEntriesOf?) :=
      if honoured then
        (usagePolicy, registration.entryKey?, registration.exportStateImports, registration.privateEntriesOf?)
      else (usagePolicy.strict, none, true, none)
    let replay? := descr.replay?.map fun replay =>
      fun oldState newState newConsts s => { s with state := replay oldState.state newState.state newConsts s.state }
    let ext ← registerEnvExtension (asyncMode := descr.asyncMode) (replay? := replay?)
        (name := descr.name) (trackGen := descr.trackGen)
        (logWrites := descr.logWrites) do
      let initial ← descr.mkInitial
      let s : PersistentEnvExtensionState α σ := {
        importedEntriesRaw := #[],
        state           := initial
      }
      pure s
    let pExt : PersistentEnvExtension α β σ := {
      toEnvExtension  := ext,
      name            := descr.name,
      addImportedFn   := descr.addImportedFn,
      addEntryFn      := descr.addEntryFn,
      exportEntriesFn := descr.exportEntriesFnEx,
      statsFn         := descr.statsFn
    }
    unless Internal.isStage0 () do
      importReadMetadataRef.modify fun metadata =>
        (metadata ++ .replicate (ext.idx - metadata.size) none).push (some {
          name := descr.name, usagePolicy, entryKey? := unsafeCast entryKey?
          privateEntriesOf? := unsafeCast privateEntriesOf?, allArrays := registration.allArrays
          sortedMap := honoured && sorted })
    let readsState := usagePolicy.moduleEntries && usagePolicy.stateImports
    -- The wrapper hands out every module's entries whatever the policy, so its reads always record.
    unless Internal.isStage0 () do registerUsageExtensionNative ext.idx descr.name <|
      usageStateWrapper ||| (if usagePolicy.moduleEntries then usageEntriesMember else 0) |||
        (if readsState then usageStatePublic else 0) ||| (if readsState && exportStateImports then usageStateExporter else 0) |||
        (if usagePolicy.declKeyed then usageDeclKeyedMember else 0) |||
        (if usagePolicy.keyedEntries then usageKeyedEntriesMember else 0)
    persistentEnvExtensionsRef.modify fun pExts => pExts.push (unsafeCast pExt)
    unless Internal.isStage0 () do EnvExtension.registerUsageDescriptorNative ext.idx 1 pExt
    finish pExt

/--
Fixes a registration: its `register` registers the extension `build` describes for each `k` it is given, and hands it to
the continuation `build` returns with it.

Whether a read policy's relaxed flags, the entry key, `exportStateImports := false` and the keyed reader hold is decided
here, once, by when this runs: they hold for a registration fixed while the toolchain itself initializes
(`mintToolchainMark`), and any other gets the strict policy (`ImportReadPolicy.strict`). So a reviewed helper that a
workspace may call after that fixes its registration in a `builtin_initialize`, and what a caller of the helper, or
whoever reaches the stored registration by its private name, can still choose is `k` alone. No function the import runs
may come from `k` (`tests/elab/sealedDataCensus.lean`, check 9): `k` is the extension's name, a phase, a setting, or a
function that only its exporter runs, over a state that holds no imported entry (LINUX-2693).

Where `layout k` is `.sortedMap` the registrar sorts every view the extension exports, last, and a registration fixed
while the toolchain initializes is certified as a sorted map (`PersistentEnvExtension.isSortedMap`); no other is.
-/
@[implemented_by fixPersistentRegistrationUnsafe]
opaque fixPersistentRegistration {κ α β σ ρ : Type} [Inhabited σ]
    (build : κ → IO (PersistentEnvExtensionRegistration α β σ × (PersistentEnvExtension α β σ → IO ρ)))
    (layout : κ → ExportLayout α β := fun _ => .asGiven) :
    IO (FixedRegistration κ ρ)

@[noinline, nospecialize]
unsafe def registerPersistentEnvExtensionWithPolicyUnsafe {α β σ : Type} [Inhabited σ]
    (descr : PersistentEnvExtensionDescr α β σ) (usagePolicy : ImportReadPolicy := {})
    (entryKey? : Option (α → Name) := none) (exportStateImports : Bool := true)
    (mark? : Option ToolchainMark := none) (privateEntriesOf? : Option (Environment → σ → Name → Array α) := none) :
    IO (PersistentEnvExtension α β σ) := do
  -- a mark says nothing about whose functions `descr` holds, so it is accepted, for its callers' sources, and not read
  let _ := mark?
  let registration ← fixPersistentRegistrationUnsafe (κ := Unit) (α := α) (β := β) (σ := σ) (ρ := PersistentEnvExtension α β σ)
    fun _ => return ({ descr, usagePolicy, entryKey?, exportStateImports, privateEntriesOf? }, fun ext => return ext)
  registration.register ()

/-- Registers a persistent extension with imported-read metadata kept outside its native layout.
`entryKey?` supplies declaration keys for `usagePolicy.declKeyed` and namespace keys for
`usagePolicy.namespaceKeyed`. Set `exportStateImports` to false only when the exporter is proved not
to inspect imported sigma; its own getter calls and deferred computations still record reads. `privateEntriesOf?` is
the keyed reader `PersistentEnvExtension.privateEntriesOf?` returns: given `env`, a state `s` and a key `k`, exactly
the entries of `(descr.exportEntriesFnEx env s).private` whose key is `k`, in that order; the usage writer answers a
command's question about one key with it instead of exporting the whole state. The relaxed flags, the key,
`exportStateImports := false` and the keyed reader hold only for a call made while the toolchain initializes
(`fixPersistentRegistration`); `mark?` has no effect. -/
@[implemented_by registerPersistentEnvExtensionWithPolicyUnsafe]
opaque registerPersistentEnvExtensionWithPolicy {α β σ : Type} [Inhabited σ]
  (descr : PersistentEnvExtensionDescr α β σ) (usagePolicy : ImportReadPolicy := {})
  (entryKey? : Option (α → Name) := none) (exportStateImports : Bool := true)
  (mark? : Option ToolchainMark := none) (privateEntriesOf? : Option (Environment → σ → Name → Array α) := none) :
  IO (PersistentEnvExtension α β σ)

unsafe def registerPersistentEnvExtensionUnsafe {α β σ : Type} [Inhabited σ] (descr : PersistentEnvExtensionDescr α β σ) : IO (PersistentEnvExtension α β σ) :=
  registerPersistentEnvExtensionWithPolicyUnsafe descr

/-- `registerPersistentEnvExtensionWithPolicy` with the default read policy. Its signature is upstream's, so that a
caller's term does not change with this fork (an added default argument would be elaborated into every caller). -/
@[implemented_by registerPersistentEnvExtensionUnsafe]
opaque registerPersistentEnvExtension {α β σ : Type} [Inhabited σ] (descr : PersistentEnvExtensionDescr α β σ) : IO (PersistentEnvExtension α β σ)

@[noinline, nospecialize]
unsafe def registerPersistentEnvExtensionWithAllArraysUnsafe {α β σ : Type} [Inhabited σ]
    (descr : PersistentEnvExtensionDescr α β σ) : IO (PersistentEnvExtension α β σ) := do
  let registration ← fixPersistentRegistrationUnsafe (κ := Unit) (α := α) (β := β) (σ := σ) (ρ := PersistentEnvExtension α β σ)
    fun _ => return ({ descr, allArrays := true }, fun ext => return ext)
  registration.register ()

/-- `registerPersistentEnvExtension` for an import callback (`addImportedFn`) that depends on where the modules of the
import closure stand or on how many there are: it gets one array of entries per module, at the module's position, where
any other callback gets only the arrays that hold entries. A module that imports the extension is then compiled again
whenever a module joins, leaves or moves in its import closure. -/
@[implemented_by registerPersistentEnvExtensionWithAllArraysUnsafe]
opaque registerPersistentEnvExtensionWithAllArrays {α β σ : Type} [Inhabited σ] (descr : PersistentEnvExtensionDescr α β σ) : IO (PersistentEnvExtension α β σ)

/--
Fills the `ModuleData` prefix tree fields from the corresponding arrays, the one over the extra
constants only if `extraTrie`. Done centrally just before saving so that no `ModuleData` producer
can leave them inconsistent.
-/
private def ModuleData.setupTries (data : ModuleData) (extraTrie : Bool) : ModuleData :=
  { data with
    constTrie      := .ofArrays data.constNames data.constants
    extraConstTrie := if extraTrie then .ofNames data.extraConstNames else default }

private unsafe def saveModuleDataRegionUnsafe (fname : System.FilePath) (mod : Name) (data : ModuleData)
    (prev : Option Compactor) : IO Compactor :=
  CompactedRegion.save fname mod data #[] prev

/-- `CompactedRegion.save` of a module data part, a declaration of its own for the reason `modifyStateExts` gives. -/
@[implemented_by saveModuleDataRegionUnsafe]
private opaque saveModuleDataRegion (fname : System.FilePath) (mod : Name) (data : ModuleData)
    (prev : Option Compactor) : IO Compactor

private unsafe def readModuleDataRegionUnsafe (fname : System.FilePath) (depRegions : Array CompactedRegion) :
    IO (ModuleData × CompactedRegion) :=
  CompactedRegion.read fname depRegions

/-- `CompactedRegion.read` of a module data part, a declaration of its own for the reason `modifyStateExts` gives. -/
@[implemented_by readModuleDataRegionUnsafe]
private opaque readModuleDataRegion (fname : System.FilePath) (depRegions : Array CompactedRegion) :
    IO (ModuleData × CompactedRegion)

/--
Stores each given module data in the respective file name. Objects shared with prior parts are not
duplicated. Thus the data cannot be loaded with individual `readModuleData` calls but must loaded by
passing (a prefix of) the file names to `readModuleDataParts`. `mod` is used to determine an
arbitrary but deterministic base address for `mmap`. Unless `extraTries`, the parts carry no prefix
tree over their extra constants.
-/
@[noinline]
def saveModuleDataParts (mod : Name) (parts : Array (System.FilePath × ModuleData))
    (extraTries := true) : IO Unit := do
  /- The tries must be added to all parts before the first save: the chained compactor tracks
     already-compacted objects by address, so objects reachable from earlier parts must stay alive
     until the last save lest reused addresses alias stale compactor entries. -/
  let parts := parts.map fun (fname, data) => (fname, data.setupTries extraTries)
  let mut cs : Option Compactor := none
  for h : i in [:parts.size] do
    let (fname, data) := parts[i]
    cs := some (← saveModuleDataRegion fname mod data cs)

/--
Loads the module data from the given file names. The files must be (a prefix of) the result of a
`saveModuleDataParts` call.
-/
@[noinline]
def readModuleDataParts (fnames : Array System.FilePath) :
    IO (Array (ModuleData × CompactedRegion)) := do
  let mut depRegions : Array CompactedRegion := #[]
  let mut result : Array (ModuleData × CompactedRegion) := #[]
  for fname in fnames do
    let part ← unsafe CompactedRegion.read (α := ModuleData) fname depRegions
    result := result.push part
    depRegions := depRegions.push part.2
  return result

@[noinline]
def saveModuleData (fname : System.FilePath) (mod : Name) (data : ModuleData) : IO Unit := do
  let _ ← unsafe CompactedRegion.save fname mod (data.setupTries (extraTrie := true)) #[] none

@[noinline]
def readModuleData (fname : @& System.FilePath) : IO (ModuleData × CompactedRegion) :=
  unsafe CompactedRegion.read fname #[]

/--
  Free compacted regions of imports. No live references to imported objects may exist at the time of invocation; in
  particular, `env` should be the last reference to any `Environment` derived from these imports. -/
@[noinline, export lean_environment_free_regions]
unsafe def Environment.freeRegions (env : Environment) : IO Unit :=
  /-
    NOTE: This assumes `env` is not inferred as a borrowed parameter, and is freed after extracting the `header` field.
    Otherwise, we would encounter undefined behavior when the constant map in `env`, which may reference objects in
    compacted regions, is freed after the regions.

    In the currently produced IR, we indeed see:
    ```
      def Lean.Environment.freeRegions (x_1 : obj) (x_2 : obj) : obj :=
        let x_3 : obj := proj[3] x_1;
        inc x_3;
        dec x_1;
        ...
    ```

    TODO: statically check for this. -/
  env.header.regions.forM CompactedRegion.free

def OLeanLevel.adjustFileName (base : System.FilePath) : OLeanLevel → System.FilePath
  | .exported => base
  | .server   => base.addExtension "server"
  | .private  => base.addExtension "private"

set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_get_ir_extra_const_names"]
private opaque getIRExtraConstNames (env : Environment) (level : OLeanLevel) (includeDecls := false) : Array Name

/--
The entries of `ext` that the current module's `.olean` files export at each level (`writeModule`).

A read through this records nothing. Only the usage writer, the recording functions of this file, and these precise
readers, which `import all` this file, may call it: `declMetaExportedEntries` and the usage writer's export probes
(`ModuleUsage.TableEntries.ofExports`, `ModuleUsage.ownReadDigests`).
-/
private def PersistentEnvExtension.exportedEntriesRaw {α β σ : Type} [Inhabited σ] (ext : PersistentEnvExtension α β σ)
    (env : Environment) : OLeanEntries (Array α) :=
  let asyncMode := match ext.toEnvExtension.asyncMode with
    | .async _ => .sync
    | m => m
  ext.exportEntriesFn env (ext.getStateRaw (asyncMode := asyncMode) env)

/-- Public exporters can inspect imported sigma just like any other state callback. -/
@[noinline]
def PersistentEnvExtension.exportedEntries {α β σ : Type} [Inhabited σ]
    (ext : PersistentEnvExtension α β σ) (env : Environment) : OLeanEntries (Array α) :=
  if ext.refused then EnvExtension.refuseDescriptor ext.name default else
  ext.exportedEntriesRaw (ext.recordStateRead env)

/-- Only registrations whose exporter consumes local entries may omit the sigma observation.
User code inside the exporter still runs with all recorders active.

A copy in the table of registered extensions is refused in the record alone, so that neither the module nor an importer
is ever kept: the copy's exporter runs, and the module's files hold the entries that they hold when nothing is recorded
(LINUX-2693). It raises no panic (`EnvExtension.refuseDescriptor`), as nothing is lost. -/
@[noinline]
def PersistentEnvExtension.exportedEntriesForOutput {α β σ : Type} [Inhabited σ]
    (ext : PersistentEnvExtension α β σ) (env : Environment) : OLeanEntries (Array α) :=
  if ext.refused then noteUsageRefused ext.name <| ext.exportedEntriesRaw env else
  ext.exportedEntriesRaw (ext.recordStateRead (forOutput := true) env)

/-- An extension's registered object, with the arrays it exported already. -/
private abbrev DoneExport :=
  PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState × OLeanEntries (Array EnvExtensionEntry)

/--
Compute extension entries for all levels at once by calling `exportEntriesFn` once per extension.
Returns an `OLeanEntries` of arrays mapping extension names to their exported data.

An extension in `exports` is not exported again: an exporter can return another array the second time, and the usage
records describe the first (LINUX-2693). It is found by the address of its object: a copy has the same name and slot.
-/
private def computeExtEntries (env : Environment) (exports : Array DoneExport := #[]) :
    IO (OLeanEntries (Array (Name × Array EnvExtensionEntry))) := do
  let pExts ← persistentEnvExtensionsRef.get
  let allEntries := pExts.map fun pExt => (pExt.name,
    match exports.find? fun (x : DoneExport) => unsafe ptrEq x.1 pExt with
    | some (_, entries) => entries
    | none => pExt.exportedEntriesForOutput env)
  let filterNonEmpty (level : OLeanLevel) :=
    allEntries.filterMap fun (name, oe) => do
      let ents := oe.get level
      guard !ents.isEmpty
      pure (name, ents)
  return {
    exported := filterNonEmpty .exported
    server   := filterNonEmpty .server
    «private» := filterNonEmpty .private
  }

def mkModuleData (env : Environment) (level : OLeanLevel := .private)
    (extEntries? : Option (OLeanEntries (Array (Name × Array EnvExtensionEntry))) := none) :
    IO ModuleData := do
  let env := env.setExporting (level != .private)
  let entries ← match extEntries? with
    | some ee => pure (ee.get level)
    | none => do
      let ee ← computeExtEntries env
      pure (ee.get level)
  let kenv := env.toKernelEnv
  let constNames := kenv.constants.foldStage2 (fun names name _ => names.push name) #[]
  -- not all kernel constants may be exported at `level < .private`
  let constants := if level == .private then
    -- (this branch makes very sure all kernel constants are exported eventually)
    kenv.constants.foldStage2 (fun cs _ c => cs.push c) #[]
  else
    constNames.filterMap (fun n =>
        env.find? n)
      -- While `constants.foldStage2` itself results in a deterministic ordering, then filtering out
      -- some elements leaves the order of remaining dependent on those filtered elements, which
      -- would make `.olean` output dependent on `.olean.private`, so we re-sort them here.
      |>.qsort (lt := fun c₁ c₂ => c₁.name.quickCmp c₂.name == .lt)
  let constNames := constants.map (·.name)
  return { env.header with
    extraConstNames := getIRExtraConstNames env level
    constNames, constants, entriesSealed := .mk entries
  }

set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_ir_export_entries"]
private opaque exportIREntries (env : Environment) : Array (Name × Array EnvExtensionEntry)

private def mkIRData (env : Environment) : ModuleData :=
  -- TODO: should we use a more specific/efficient data format for IR?
  { env.header with
    entriesSealed := .mk (exportIREntries env)
    constants := default
    constNames := default
    -- make sure to include all names in case only `.ir` is loaded
    extraConstNames := getIRExtraConstNames env .private (includeDecls := true)
  }

/-- `writeModule`, with the arrays that `computeExtEntries` takes. Not inlined and not specialized, as `writeModule`. -/
@[noinline, nospecialize]
private def writeModuleWith (env : Environment) (fname : System.FilePath) (writeIR : Bool) (exports : Array DoneExport) :
    IO Unit := do
  let extEntries ← computeExtEntries env exports
  if env.header.isModule then
    let mkPart (level : OLeanLevel) :=
      return (level.adjustFileName fname, (← mkModuleData env level extEntries))
    -- Importers take the extra constants of a `module` from its IR parts; one that lacks them
    -- builds the prefix tree from the part's `extraConstNames` (see `ImportedModule.irData?`). A
    -- stored tree would lie between a part's constant tree and its root object, which every import
    -- reads, and so cost a page fault per imported module.
    saveModuleDataParts env.mainModule (extraTries := false) #[
      (← mkPart .exported),
      (← mkPart .server),
      (← mkPart .private)]
    if writeIR then
      let irData := mkIRData env
      -- Make sure to change the module name so we derive a different base address
      saveModuleDataParts (env.mainModule ++ `ir) #[
        (fname.withExtension "ir.sig", default),  -- to be filled by leanir instead
        (fname.withExtension "ir", irData)]
  else
    saveModuleData fname env.mainModule (← mkModuleData env (extEntries? := some extEntries))

/-- Writes the module's `.olean` files. Not inlined and not specialized (LINUX-2693): its body calls `mkIRData`, which
reads the IR entries through a private native alias of a member of the sealed-reader set
(`Lean.sealedDataReaders`), and a copy of it in other code would name that reader. -/
@[noinline, nospecialize]
def writeModule (env : Environment) (fname : System.FilePath) (writeIR := true) : IO Unit :=
  writeModuleWith env fname writeIR #[]

/--
Construct a mapping from persistent extension name to extension index at the array of persistent extensions.
We only consider extensions starting with index `>= startingAt`.
-/
def mkExtNameMap (startingAt : Nat) : IO (Std.HashMap Name Nat) := do
  let descrs ← persistentEnvExtensionsRef.get
  let mut result := {}
  for h : i in startingAt...descrs.size do
    let descr := descrs[i]
    result := result.insert descr.name i
  return result

private def setImportedEntries (states : Array EnvExtensionState) (mods : Array ModuleData)
    (startingAt : Nat := 0) : IO (Array EnvExtensionState) := do
  let mut states := states
  let extDescrs ← persistentEnvExtensionsRef.get
  /- For extensions starting at `startingAt`, ensure their `importedEntries` array have size `mods.size`. -/
  for extDescr in extDescrs[startingAt...*] do
    -- safety: as in `modifyState`
    states := unsafe extDescr.toEnvExtension.modifyStateImpl states fun s =>
      { s with importedEntriesRaw := .replicate mods.size #[] }
  /- For each module `mod`, and `mod.entries`, if the extension name is one of the extensions after `startingAt`, set `entries` -/
  let extNameIdx ← mkExtNameMap startingAt
  for h : modIdx in *...mods.size do
    let mod := mods[modIdx]
    for (extName, entries) in mod.entriesRaw do
      if let some entryIdx := extNameIdx[extName]? then
        -- safety: as in `modifyState`
        states := unsafe extDescrs[entryIdx]!.toEnvExtension.modifyStateImpl states fun s =>
          { s with importedEntriesRaw := s.importedEntriesRaw.set! modIdx entries }
  return states

/--
Variant of `setImportedEntries` for `irBaseExts` that leaves `importedEntries` empty for extensions
without entries in `mods`, which `getModuleIREntries` accounts for. Only extensions starting with
index `>= startingAt` are considered.
-/
private def setImportedIREntries (states : Array EnvExtensionState) (mods : Array ModuleData)
    (startingAt : Nat := 0) : IO (Array EnvExtensionState) := do
  let mut states := states
  let extDescrs ← persistentEnvExtensionsRef.get
  let extNameIdx ← mkExtNameMap startingAt
  for h : modIdx in *...mods.size do
    let mod := mods[modIdx]
    for (extName, entries) in mod.entriesRaw do
      if let some entryIdx := extNameIdx[extName]? then
        -- safety: as in `modifyState`
        states := unsafe extDescrs[entryIdx]!.toEnvExtension.modifyStateImpl states fun s =>
          let importedEntries :=
            if s.importedEntriesRaw.isEmpty then .replicate mods.size #[] else s.importedEntriesRaw
          { s with importedEntriesRaw := importedEntries.set! modIdx entries }
  return states

set_option compiler.ignoreBorrowAnnotation true in
/--
  "Forward declaration" needed for updating the attribute table with user-defined attributes.
  User-defined attributes are declared using the `initialize` command. The `initialize` command is just syntax sugar for the `init` attribute.
  The `init` attribute is initialized after the `attributeExtension` is initialized. We cannot change the order since the `init` attribute is an attribute,
  and requires this extension.
  The `attributeExtension` initializer uses `attributeMapRef` to initialize the attribute mapping.
  When we a new user-defined attribute declaration is imported, `attributeMapRef` is updated.
  Later, we set this method with code that adds the user-defined attributes that were imported after we initialized `attributeExtension`.
-/
@[extern "lean_update_env_attributes"] opaque updateEnvAttributes : Environment → IO Environment

set_option compiler.ignoreBorrowAnnotation true in
/-- "Forward declaration" for retrieving the number of builtin attributes. -/
@[extern "lean_get_num_attributes"] opaque getNumBuiltinAttributes : IO Nat

set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_run_init_attrs"]
private opaque runInitAttrs (env : Environment) (opts : Options) : IO Unit

private def ensureExtensionsArraySize (env : Environment) : IO Environment := do
  let exts ← EnvExtension.ensureExtensionsArraySize env.base.private.extensions
  let extGens ← EnvExtension.ensureGensArraySize env.base.private.extGens
  return env.modifyCheckedAsync ({ · with extensions := exts, extGens })

private partial def finalizePersistentExtensions (env : Environment) (mods irMods : Array ModuleData)
    (serverMods? : Option (Array ModuleData)) (opts : Options) : IO Environment := do
  loop 0 env
where
  loop (i : Nat) (env : Environment) : IO Environment := do
    -- Recall that the size of the array stored `persistentEnvExtensionRef` may increase when we import user-defined environment extensions.
    let pExtDescrs ← persistentEnvExtensionsRef.get
    if h : i < pExtDescrs.size then
      let extDescr := pExtDescrs[i]
      -- Use `sync` to avoid `async` checks; there is only one environment branch at this point
      -- anyway.
      let s := extDescr.toEnvExtension.getStateRaw (asyncMode := .sync) env
      let prevSize := (← persistentEnvExtensionsRef.get).size
      let prevAttrSize ← getNumBuiltinAttributes
      -- A callback that is not declared pure (`ImportReadPolicy.pureImport`) can reach the importer whatever the
      -- importer reads, by throwing, say, on an entry: the import records a read of the extension's imported entries
      -- (imported-read recording is on, `Elab.processHeaderCore`). It gets the non-empty arrays alone
      -- (`importCallbackInput`), which that read answers for; one whose registrant asked for an array per closure module
      -- also records the closure's module list (`noteWrapperModules`). A whole cross-module table (`moduleEntries`
      -- false) needs none: the closure digest covers it for every reader.
      -- The slot's policy holds for the registered object alone. A copy put in its place (`persistentEnvExtensionsRef`
      -- is public) runs functions of its own and may put the original back before the module is saved, so the import
      -- records the refusal before it runs one, which keeps no compile of the module, and reads the list and the state,
      -- under the name registered for the slot (LINUX-2693).
      -- the refusal whenever its guard is on, the offer level's compile too; the notes record only with reads on
      let cbEnv ← if !usageGuardEnabled usageGuardImportCallback then pure env else if extDescr.refused then do
          let name := (((← EnvExtension.envExtensionsRef.get)[extDescr.toEnvExtension.idx]?).map (·.name)).getD extDescr.name
          -- usage selector: closure; class: wholeRead
          pure <| noteModuleList <| noteUsageRefused name <|
            -- usage selector: loaded; class: wholeRead
            noteUsageState extDescr.toEnvExtension.idx name usageStateWrapper env
        else if !usageReadsEnabled () then pure env
        else pure <| if !(importReadMetadata? extDescr.toEnvExtension.idx).any fun m =>
            m.usagePolicy.pureImport == some true || !m.usagePolicy.moduleEntries then
          noteWrapperModules (callbackOnly := true) extDescr.toEnvExtension.idx <|
            -- usage selector: loaded; class: wholeRead
            noteUsageState extDescr.toEnvExtension.idx extDescr.name usageStateWrapper env else env
      let newState ←
        extDescr.addImportedFn (extDescr.importCallbackInput s.importedEntriesRaw) { env := cbEnv, opts := opts }
      -- unlogged: nothing has been recorded against this environment yet
      let mut env := extDescr.toEnvExtension.setState (asyncMode := .sync) (log := .unlogged) env
        { s with state := newState }
      if extDescr.name == `Lean.regularInitAttr then
        -- Run `[init]` attributes now. We do this after `setState` so `runInitAttrs` can access
        -- `getModule(IR)Entries` but we should also do it before attempting to run user-defined
        -- extensions further down in `pExtDescrs` so they can access initialized declarations.
        -- `runInitAttrs` picks the initializers to run from every imported module's entries of this extension, its
        -- loaded and its IR arrays, read unrecorded, and what they do reaches every importer: so the module records a
        -- read of all those entries, as of this extension's whole state through each kind of array
        -- (imported-read recording is on, `Elab.processHeaderCore`).
        let initEnv := if usageReadsEnabled () then
          -- usage selector: loaded; class: wholeRead
          noteUsageState extDescr.toEnvExtension.idx extDescr.name usageStateWrapper
            -- usage selector: ir; class: wholeRead
            (noteUsageStateIR extDescr.name env) else env
        runInitAttrs initEnv opts
      env ← ensureExtensionsArraySize env
      if (← persistentEnvExtensionsRef.get).size > prevSize || (← getNumBuiltinAttributes) > prevAttrSize then
        -- This branch is executed when `pExtDescrs[i]` is the extension associated with the `init` attribute, and
        -- a user-defined persistent extension is imported.
        -- Thus, we invoke `setImportedEntries` to update the array `importedEntries` with the entries for the new extensions.
        let exts := env.base.private.extensions
        let filled ← setImportedEntries exts mods prevSize
        let mut irBaseExts := env.base.private.irBaseExts
        if (← persistentEnvExtensionsRef.get).size > prevSize then
          -- The interpreter's and the language server's copies (`irBaseExts`, `serverBaseExts`) were made before any
          -- imported initializer ran, so they get the extensions registered since then too: the initial states that
          -- `ensureExtensionsArraySize` made above, with the imported entries of the new persistent extensions alone.
          -- Without them a read of an imported entry of a user-defined extension through either copy is out of range
          -- (`getModuleIREntries`, `getModuleEntries` at `.server`). Where the server reads the main module data
          -- (`serverMods? = none`), the new states of `filled` are the ones its copy needs.
          irBaseExts ← setImportedIREntries (irBaseExts ++ exts.extract irBaseExts.size exts.size) irMods prevSize
          let server := env.serverBaseExts
          let serverBaseExts ← match serverMods? with
            | none => pure (server ++ filled.extract server.size filled.size)
            | some serverMods => setImportedEntries (server ++ exts.extract server.size exts.size) serverMods prevSize
          env := { env with serverBaseExts }
        env := env.setCheckedSync { env.base.private with extensions := filled, irBaseExts }
        -- See comment at `updateEnvAttributesRef`
        env ← updateEnvAttributes env
      loop (i + 1) env
    else
      return env

private structure ImportedModule extends EffectiveImport where
  /-- `.olean` + `.olean.server` (optional) + `.olean.private` (optional). -/
  parts     : Array (ModuleData × CompactedRegion)
  /-- `.ir.sig` (optional) + `.ir` (optional). -/
  irParts   : Array (ModuleData × CompactedRegion)
  /-- If true, IR is loaded transitively. -/
  needsIRTrans : Bool

/-- The main module data that will eventually be used to construct the publicly accessible constants. -/
private def ImportedModule.publicModule? (self : ImportedModule) : Option ModuleData := do
  if self.hasData then
    self.parts[0]?.map (·.1)
  else
    -- (should not have any constants)
    self.irParts.back?.map (·.1)

private def ImportedModule.getData? (self : ImportedModule) (level : OLeanLevel) : Option ModuleData := do
  -- Without the module system, we only have the exported level.
  let level := if (← self.publicModule?).isModule then level else .exported
  self.parts[level.ctorIdx]?.map (·.1)

/-- The main module data that will eventually be used to construct the kernel environment. -/
private def ImportedModule.mainModule? (self : ImportedModule) : Option ModuleData :=
  if self.hasData then
    self.getData? (if self.importAll then .private else .exported)
  else
    self.irParts.back?.map (·.1)

/-- The module data that should be used for server purposes. -/
private def ImportedModule.serverData? (self : ImportedModule) (level : OLeanLevel) :
    Option ModuleData :=
  -- allow unconditional access under `import all`, otherwise fall back to `exported` outside the
  -- server
  self.getData? (if self.importAll then .private else if level ≥ .server then level else .exported)

/--
The module data that should be used for accessing IR for interpretation (lean) or compilation
(leanir; loadIRSig = true). -/
private def ImportedModule.irData? (self : ImportedModule) (loadIRSig : Bool := false) : Option ModuleData :=
  if self.irParts.isEmpty || !self.mainModule?.any (·.isModule) then
    -- the `.olean` parts of a `module` carry no prefix tree over their extra constants (see
    -- `writeModule`)
    self.mainModule?.map fun data =>
      if data.isModule then { data with extraConstTrie := .ofNames data.extraConstNames } else data
  else
    -- leanir: for `import all` modules, use `.ir`; otherwise prefer `.ir.sig`
    if !loadIRSig || self.importAll then
      self.irParts.back?.map (·.1)
    else
      self.irParts[0]?.map (·.1)

structure ImportState where
  private moduleNameMap : Std.HashMap Name ImportedModule := {}
  private moduleNames   : Array Name := #[]
  /-- Each module whose files the walk found through the search path (`findOLean`) because `importArts` named no
  files of it, in the order it did. -/
  searchLoads : Array Name := #[]
deriving Inhabited

/-- Bumps all modules' `isExported` flag to true, intended for use in `shake` only. -/
def ImportState.markAllExported (self : ImportState) : ImportState := Id.run do
  let mut self := self
  for (k, v) in self.moduleNameMap do
    unless v.isExported do
      self := { self with moduleNameMap := self.moduleNameMap.insert k { v with isExported := true } }
  return self

def throwAlreadyImported (s : ImportState) (prevModIdx modIdx : Nat) (cname : Name) : IO α := do
  let modName := s.moduleNames[modIdx]!
  let constModName := s.moduleNames[prevModIdx]!
  throw <| IO.userError s!"import {modName} failed, environment already contains '{cname}' from {constModName}"

abbrev ImportStateM := StateRefT ImportState IO

@[inline] nonrec def ImportStateM.run (x : ImportStateM α) (s : ImportState := default) : IO (α × ImportState) :=
  x.run s

/--
Loads every `.olean` part of the module whose `.olean` is `mFile`, as an import does: for a `module` file, also its
`.olean.server` and `.olean.private`.
-/
@[noinline]
def readModuleDataPartsOfFile (mFile : System.FilePath) : IO (Array (ModuleData × CompactedRegion)) := do
  let main ← readModuleDataRegion mFile #[]
  if !main.1.isModule then
    return #[main]
  -- Opportunistically load all available parts.
  -- Necessary because the import level may be upgraded a later import.
  let sFile := OLeanLevel.server.adjustFileName mFile
  let server ← readModuleDataRegion sFile #[main.2]
  let pFile := OLeanLevel.private.adjustFileName mFile
  let priv ← readModuleDataRegion pFile #[main.2, server.2]
  return #[main, server, priv]

private def readModuleDataPartsOfMod (mod : Name) : IO (Array (ModuleData × CompactedRegion)) := do
  let mFile ← findOLean mod
  try
    readModuleDataPartsOfFile mFile
  catch e =>
    -- Asked only after a failure: a look at each file before it is opened costs an import of thousands of modules.
    unless (← mFile.pathExists) do
      throw <| IO.userError s!"object file '{mFile}' of module {mod} does not exist"
    throw e

/-- The IR parts of the module whose `.olean` is `mFile`: its `.ir.sig` and `.ir`, or none where it has no `.ir.sig`. -/
private def readIRPartsOfFile (mFile : System.FilePath) : IO (Array (ModuleData × CompactedRegion)) := do
  let irSigFile := mFile.withExtension "ir.sig"
  -- TODO: we don't (necessarily) know whether the module is a `module` or not, but file existence
  -- checks are not great in the face of module-ness changes
  let irSig ← try
      readModuleDataRegion irSigFile #[]
    catch e =>
      unless (← irSigFile.pathExists) do
        return #[]
      throw e
  -- Opportunistically load all available parts.
  -- Necessary because the import level may be upgraded a later import.
  let irFile := mFile.withExtension "ir"
  let ir ← readModuleDataRegion irFile #[irSig.2]
  return #[irSig, ir]

private def readIRPartsOfMod (mod : Name) : IO (Array (ModuleData × CompactedRegion)) := do
  readIRPartsOfFile (← findOLean mod)

/--
The `.olean` of the toolchain module `mod` under `libDir`, the `lib/lean` of the `lean` that runs, by its name
(`ModuleSetup.toolchainByName?`): no search path is looked at, so no library directory of a build can shadow it.
-/
private def toolchainOLean (libDir : System.FilePath) (mod : Name) : System.FilePath :=
  modToFilePath libDir mod "olean"

/-- The error of a module that the setup does not name and the toolchain's `lib/lean` has no `.olean` of. -/
private def notInToolchain (mod : Name) (libDir : System.FilePath) (e : IO.Error) : IO.Error :=
  IO.userError s!"module {mod} is not in the setup's importArts, which names every workspace module the compile \
    loads, and the toolchain's {libDir} has no .olean of it that loads: {e}"

/-- The search loads of the header phase (`headerSearchLoads?`): `none` until the process's first `importModules`. -/
private builtin_initialize headerSearchLoadsRef : IO.Ref (Option (Array Name)) ← IO.mkRef none

/--
Each module whose `.olean` or IR parts the header phase's import loader (the process's first `importModules`, which
imports the module's header) found through the search path (`findOLean`) because `importArts` named no files of it, in
the order it did; `none` if the process ran no import. A module the setup's `importArts` names never appears: its files
come from there. A later `importModules`, by compile-time code, is not the header phase: its file reads are the read
record's to observe.
-/
def headerSearchLoads? : BaseIO (Option (Array Name)) := headerSearchLoadsRef.get

/--
The error of a load the setup forbids: under `ModuleSetup.importArtsComplete`, `importArts` names every module the
compile loads, so a module it does not name is never looked for on the search path.
-/
private def notInImportArts (mod : Name) : IO.Error :=
  IO.userError s!"module {mod} is not in the setup's importArts, which names every module the compile loads \
    (importArtsComplete): it is not looked for on the search path"

partial def importModulesCore
    (imports : Array Import) (globalLevel : OLeanLevel := .private)
    (arts : NameMap ImportArtifacts := {}) (isExported : Bool := globalLevel < .private)
    -- leanir: ensure (at least) `.ir.sig` is loaded for every module with data; also ignore `meta`
    -- on imports
    (loadIRSig : Bool := false)
    -- `ModuleSetup.importArtsComplete`: every module the walk loads must be in `arts`
    (artsComplete : Bool := false)
    -- `ModuleSetup.toolchainByName?`, with `artsComplete`: a module `arts` does not name is the toolchain's, loaded by
    -- its name from this `lib/lean`
    (toolchainLibDir? : Option System.FilePath := none) :
    ImportStateM Unit := do
  go imports (importAll := true) (isExported := isExported) (needsData := true) (needsIRTrans := false)
  -- Every root reads each direct import's header kind: a `module` root rejects a plain one here, and
  -- `checkImportConflicts` counts a plain one as having imported everything privately (`privGlobal`)
  for i in imports do
    if let some mod := (← get).moduleNameMap[i.module]?.bind (·.mainModule?) then
      -- usage selector: closure; class: exact
      let isModule := noteModuleHeaderKind i.module mod.isModule
      if !isModule && globalLevel < .private then
        throw <| IO.userError s!"cannot import non-`module` {i.module} from `module`"
/-
When the module system is disabled for the root, we import all transitively referenced modules and
ignore any module system annotations on the way.

When the module system is enabled for the root, each module may need to be imported at one of the
following levels:

* all: import public information into public scope and private information into private scope
* public: import public information into public scope
* privateAll: import public and private information into private scope
* private: import public information into private scope
* none: do not import any `.olean*`

These levels form a lattice in the following way:

* all > public > private > none
* all > privateAll > private > none

The level at which a module then is to be imported based on the given `import` relations is
determined by the least fixed point of the following rules:

* Root ≥ all
* A ≥ privateAll ∧ A `import all` B → B ≥ privateAll
* A ≥ private ∧ A `public (meta)? import` B → B ≥ private
* A ≥ public ∧ A `public (meta)? import` B → B ≥ public
* A ≥ privateAll ∧ A `(meta)? import` B → B ≥ private

As imports are a DAG, we may need to visit the same module multiple times until its minimum
necessary level is established.

The `meta` flag is special in that it only affects whether IR is needed. The rules for determining
this are as follows:

* A ≥ privateAll ∧ `meta import` B → needsIRTrans(B)
* A ≥ private ∧ A `public meta import` B → needsIRTrans(B)
* needsIRTrans(A) ∧ A `(public)? (meta)? import (all)?` B → needsIRTrans(B)

Note that in particular, A `meta import` B `import` C implies A `meta import` C, but
A `import` B `meta import` C does not.

As a final special case, we also load IR for `import all`, but non-transitively, to provide the same
information as for the current module.

* A ≥ privateAll → needsIR(A)
* needsIRTrans(A) → needsIR(A)

For implementation purposes, we represent elements in the lattice using two flags as follows:

* all = isExported && importAll
* privateAll = !isExported && importAll
* private = !isExported && !importAll
* public = isExported && !importAll

When neither `needsIR(A)` nor `A != none` is true, the module is not visited at all and missing from
the module map.
-/
where
  go (imports : Array Import) (importAll isExported needsData needsIRTrans : Bool) := do
    for i in imports do
      -- `B > none`?
      let needsData := needsData && (i.isExported || importAll)
      -- `B ≥ privateAll`?
      let importAll := globalLevel == .private || importAll && i.importAll
      -- `B ≥ public`?
      let isExported := isExported && i.isExported
      -- `leanir` (`loadIRSig`) only needs `.ir.sig` of direct imports, not transitive `.ir`
      -- through `meta` imports, so ignore the `meta` modifier under `loadIRSig`.
      let needsIRTrans := needsIRTrans || (!loadIRSig && needsData && i.isMeta)
      -- `loadIRSig` only loads `.ir.sig` for modules whose `.olean` is also loaded
      -- (i.e., `needsData`), preserving the invariant that IR is never present without its olean.
      let needsIR := needsIRTrans || importAll || globalLevel > .exported || (loadIRSig && needsData)
      if !needsData && !needsIR then
        continue

      let irPhases :=
        if importAll then .all
        else if needsIRTrans then .comptime  -- `globalLevel` should *not* be considered here
        else .runtime

      let goRec mod := do
        if let some mod := mod.mainModule? then
          go (importAll := importAll) (isExported := isExported) (needsData := needsData) (needsIRTrans := needsIRTrans) mod.imports

      if let some mod := (← get).moduleNameMap[i.module]? then
        -- when module is already imported, bump flags
        let importAll := importAll || mod.importAll
        let isExported := isExported || mod.isExported
        let needsData := needsData || mod.hasData
        let needsIRTrans := needsIRTrans || mod.needsIRTrans
        let needsIR := needsIRTrans || importAll || (loadIRSig && needsData)
        let irPhases := if irPhases == mod.irPhases then irPhases else .all
        let parts ← if needsData && mod.parts.isEmpty then loadData i else pure mod.parts
        let irParts ← if needsIR && mod.irParts.isEmpty then loadIR i else pure mod.irParts
        if importAll != mod.importAll || isExported != mod.isExported ||
            needsIRTrans != mod.needsIRTrans || needsData != mod.hasData || irPhases != mod.irPhases then
          modify fun s => { s with moduleNameMap := s.moduleNameMap.insert i.module { mod with
            importAll, isExported, irPhases, parts, irParts, hasData := needsData, needsIRTrans }}
          -- bump entire closure
          goRec mod
        continue

      -- newly discovered module
      let parts ← if needsData then loadData i else pure #[]
      let irParts ← if needsIR then loadIR i else pure #[]
      let mod := { i with importAll, isExported, irPhases, parts, irParts, needsIRTrans, hasData := needsData }
      goRec mod
      modify fun s => { s with
        moduleNameMap := s.moduleNameMap.insert i.module mod
        moduleNames := s.moduleNames.push i.module
      }
  -- .olean + .olean.server (optional) + .olean.private (optional)
  loadData i := do
    if let some arts := arts.find? i.module then
      -- Opportunistically load all available parts.
      -- Producer (e.g., Lake) should limit parts to the proper import level.
      let fnames := arts.oleanParts (inServer := globalLevel ≥ .server)
      readModuleDataParts fnames
    else if artsComplete then
      -- Only with `toolchainByName?`: the toolchain's module, by its name, never through the search path
      let some libDir := toolchainLibDir? | throw (notInImportArts i.module)
      try readModuleDataPartsOfFile (toolchainOLean libDir i.module)
      catch e => throw (notInToolchain i.module libDir e)
    else
      modify fun s => { s with searchLoads := s.searchLoads.push i.module }
      readModuleDataPartsOfMod i.module
  -- .ir.sig + .ir (optional)
  loadIR i := do
    if let some arts := arts.find? i.module then
      -- Opportunistically load all available parts.
      -- Producer (e.g., Lake) should limit parts to the proper import level.
      readModuleDataParts arts.irParts
    else if artsComplete then
      let some libDir := toolchainLibDir? | throw (notInImportArts i.module)
      try readIRPartsOfFile (toolchainOLean libDir i.module)
      catch e => throw (notInToolchain i.module libDir e)
    else
      modify fun s => { s with searchLoads := s.searchLoads.push i.module }
      readIRPartsOfMod i.module

/--
Returns `true` if `cinfo₁` and `cinfo₂` represent the same theorem/axiom, with `cinfo₁` potentially
being a richer representation; under the module system, a theorem may be weakened to an axiom when
exported. We allow different modules to prove the same theorem.

Motivation: We want to generate equational theorems on demand and potentially
in different files, and we want them to have non-private names.
We may add support for other kinds of definitions in the future. For now, theorems are
sufficient for our purposes.

We may have to revise this design decision and eagerly generate equational theorems when
we implement the module system.

Remark: we do not check whether the theorem `value` field match. This feature is useful and
ensures the proofs for equational theorems do not need to be identical. This decision
relies on the fact that theorem types are propositions, we have proof irrelevance,
and theorems are (mostly) opaque in Lean. For `Acc.rec`, we may unfold theorems
during type-checking, but we are assuming this is not an issue in practice,
and we are planning to address this issue in the future.
-/
private def subsumesInfo (find? : Name → Option ConstantInfo) (cinfo₁ cinfo₂ : ConstantInfo) : Bool :=
  cinfo₁.name == cinfo₂.name &&
    cinfo₁.type == cinfo₂.type &&
    cinfo₁.levelParams == cinfo₂.levelParams &&
    match cinfo₁, cinfo₂ with
    | .thmInfo tval₁, .thmInfo tval₂ => tval₁.all == tval₂.all
    | .thmInfo tval₁, .axiomInfo aval₂ => tval₁.all == [aval₂.name] && !aval₂.isUnsafe
    | .axiomInfo aval₁, .axiomInfo aval₂ =>
      -- In this case, we cannot a priori assume that both axioms came from theorems and thus their
      -- former bodies are irrelevant - they could be both from definitions with different bodies
      -- that were used to derive statements that would be contradictory if the axioms were merged.
      -- Thus we do a rough, pure approximation of `Lean.Meta.isProp` that is sufficient for the
      -- restricted types we use for realizable theorems and ensures the former bodies of the two
      -- axioms must be irrelevant after all.
      aval₁.isUnsafe == aval₂.isUnsafe && isPropCheap aval₁.type
    | _, _ => false
where
  /--
  Check if `ty = ∀ ..., p xs...` and `p : ∀ args..., Prop` where `xs` and `args` are of the same
  length.
  -/
  isPropCheap (ty : Expr) : Bool := Id.run do
    let mut ty := ty
    while ty.isForall do
      let .forallE (body := body) .. := ty | return false
      ty := body
    let .const n .. := ty.getAppFn | return false
    let some decl := find? n | return false
    let mut p := decl.type
    for _ in 0...ty.getAppNumArgs do
      let .forallE (body := body) .. := p | return false
      p := body
    p.isProp

/--
Picks the entry stored for a name declared by several modules from the candidate entries, given in
module order: a later declaration replaces the first one if it subsumes it. Conflicts have been ruled out by `checkImportConflicts` before.
-/
private def resolveImportedEntry (find? : Name → Option ConstantInfo)
    (entries : Array (ConstantInfo × Nat)) : Option (ConstantInfo × Nat) := Id.run do
  let some (c₀, i₀) := entries[0]? | return none
  let mut winner := c₀
  for (c, _) in entries[1:] do
    if subsumesInfo find? c winner then
      winner := c
  return some (winner, i₀)

/--
Checks for conflicting declarations of the same name across imported modules (private view only,
which contains every name occurring in the public view). A pair of modules is exempt if one of the current
import's direct imports loaded both modules' data, at least at the current import's levels, at its
own compile: that compile ran this very check on the same (or a larger) name universe, which
recursively certifies every pair inside its closure down to the pair's first co-importer. The
duplicate sweep skips covered subtrees, making the check nearly free for common patterns such as
importing a single aggregator module; level escalations such as `import all` of a module whose
certifying compile loaded it publicly are conservatively re-checked.

Of several conflicts, the one reported is the first one met when visiting the modules in order and
each module's constants in `constNames` order. The module named as the earlier declaration's is the
first one declaring the name or, according to `irData`, generating it as an auxiliary constant, as
in `Environment.getModuleHandleFor?`.
-/
private def checkImportConflicts (s : ImportState) (imports : Array Import)
    (modules : Array ImportedModule) (moduleData irData : Array ModuleData) : IO Unit := do
  let n := moduleData.size
  let mut idxOf : Std.HashMap Name Nat := {}
  for h : i in *...modules.size do
    idxOf := idxOf.insert modules[i].module i
  -- For each of the (first 64) direct imports, replay `importModulesFrom.go`'s level propagation
  -- from its compile's perspective, bit-parallel over one reverse pass of the topologically
  -- sorted module list: whether it loaded each module's data at all (`needsData`) and whether at
  -- the `importAll` level (`allOf`). The direct import's own row is seeded as its compile's root
  -- state; its own declarations were fully known to it, so the seed also covers them.
  let mut needsData : Array UInt64 := .replicate n 0
  let mut allOf : Array UInt64 := .replicate n 0
  -- bits of direct imports compiled without the module system: they imported everything at `all`
  let mut privGlobal : UInt64 := 0
  for h : k in *...imports.size do
    if k < 64 then
      if let some i := idxOf[imports[k].module]? then
        let bit := (1 : UInt64) <<< UInt64.ofNat k
        needsData := needsData.modify i (· ||| bit)
        allOf := allOf.modify i (· ||| bit)
        if !moduleData[i]!.isModule then
          privGlobal := privGlobal ||| bit
  for x' in *...n do
    let x := n - 1 - x'
    let nd := needsData[x]!
    if nd != 0 then
      let ao := allOf[x]!
      for i in moduleData[x]!.imports do
        if let some d := idxOf[i.module]? then
          -- `needsData_B = needsData_A && (i.isExported || importAll_A)`
          let contrib := nd &&& (if i.isExported then 0xFFFFFFFFFFFFFFFF else ao)
          if contrib != 0 then
            needsData := needsData.modify d (· ||| contrib)
          -- `importAll_B = globalLevel == .private || importAll_A && i.importAll`
          let aoContrib := (contrib &&& privGlobal) ||| (if i.importAll then ao else 0)
          if aoContrib != 0 then
            allOf := allOf.modify d (· ||| aoContrib)
  -- a certificate covers a module if it loaded its data, at `importAll` level if the current
  -- import does
  let mut covered : Array UInt64 := .replicate n 0
  for x in *...n do
    covered := covered.set! x
      (if modules[x]?.any (·.importAll) then needsData[x]! &&& allOf[x]! else needsData[x]!)
  let dups := ImportedConsts.collectDuplicates
    (moduleData.mapIdx fun modIdx data => (modIdx, data.constTrie)) covered
  unless dups.isEmpty do
    let firstDecls := ImportedConsts.mergeModuleTreesLazy
      (moduleData.mapIdx fun modIdx data => (modIdx, data.constTrie))
    -- no record: `importConflicts`, which every compile asks, answers for what this comparison reads of a constant
    let find? := firstDecls.findRaw?
    -- the first conflict as (module index, index in its `constNames`, name, first declaring module)
    let mut first? : Option (Nat × Nat × Name × Nat) := none
    for dup in dups do
      let some (c₀, i₀) := dup.entries[0]? | continue
      let mut winner := c₀
      for (c, i) in dup.entries[1:] do
        if subsumesInfo find? c winner then
          winner := c
        else if !subsumesInfo find? winner c then
          let pos := moduleData[i]!.constNames.idxOf dup.name
          if first?.all fun (i', pos', _) => i < i' || i == i' && pos < pos' then
            first? := some (i, pos, dup.name, i₀)
          break
    if let some (i, _, name, i₀) := first? then
      let generator? := irData.findIdx? fun data => (data.extraConstTrie.find? name).isSome
      throwAlreadyImported s (generator?.elim i₀ (min i₀)) i name

/--
Constructs environment from `importModulesCore` results.

See also `importModules` for parameter documentation.
-/
@[noinline]
def finalizeImport (s : ImportState) (imports : Array Import) (opts : Options) (trustLevel : UInt32 := 0)
    (leakEnv loadExts : Bool) (level := OLeanLevel.private) (isModule := level != .private)
    -- If true, prefer loading `.ir.sig` over `.ir` unless `import all`ed; used by leanir
    (loadIRSig := false) :
    IO Environment := do
  let modules := s.moduleNames.filterMap (s.moduleNameMap[·]?)
  let moduleData ← modules.mapM fun mod => do
    let some data := mod.mainModule? |
      throw <| IO.userError s!"missing data file for module {mod.module}"
    return data
  let irData ← modules.mapM fun mod => do
    let some data := mod.irData? loadIRSig |
      throw <| IO.userError s!"missing IR data file for module {mod.module}"
    return data
  -- Merge the region-resident per-module prefix trees lazily; only name prefixes shared between
  -- modules get fresh nodes, on first access. Conflicts are checked separately up front, so entry
  -- resolution cannot fail.
  checkImportConflicts s imports modules moduleData irData
  let privTrees := moduleData.mapIdx fun modIdx data => (modIdx, data.constTrie)
  -- the first declaration of each name in module order, for resolving heads of declarations
  let privFind? := (ImportedConsts.mergeModuleTreesLazy privTrees).findRaw?
  -- Views of an environment that may be freed own their lookup caches, which are thus freed
  -- together with the import set; leaked environments use the cheaper global cache.
  let withCache {α : Type} (t : ImportedConsts α) : BaseIO (ImportedConsts α) :=
    if leakEnv then pure t else ImportedConsts.withCache t
  -- the usage records need every module that declares a name (`getKernelDeclarersIfOther?`)
  let declarers : DeclarersRef ← IO.mkRef {}
  let privImported ← withCache <|
    ImportedConsts.mergeModuleTreesLazy privTrees fun entries =>
      resolveImportedEntry privFind? (noteDeclarers declarers entries)
  -- no cache of its own: `getModuleHandleFor?` memoizes its lookups in the constants view's cache
  let importedExtraConsts :=
    ImportedConsts.mergeModuleTreesLazy <| irData.mapIdx fun modIdx data => (modIdx, data.extraConstTrie)
  let mut publicTrees := #[]
  if isModule then
    for h : modIdx in *...modules.size do
      let mod := modules[modIdx]
      if mod.isExported then
        if let some data := mod.publicModule? then
          publicTrees := publicTrees.push (modIdx, data.constTrie)
  let publicFind? := (ImportedConsts.mergeModuleTreesLazy publicTrees).findRaw?
  let publicImported ← withCache <|
    ImportedConsts.mergeModuleTreesLazy publicTrees (resolveImportedEntry publicFind?)
  noteConstViews privImported publicImported

  let exts ← mkInitialExtensionStates
  -- safety: as in `modifyState`
  let exts := unsafe kernelDeclarersExt.setStateImpl exts (some declarers)
  -- safety: as in `modifyState`
  let exts := unsafe publicModuleDataExt.setStateImpl exts <| modules.map fun m =>
    if m.hasData && m.importAll && m.publicModule?.any (·.isModule) then m.publicModule? else none
  let privateBase : Kernel.Environment := {
    constants := { map₁ := privImported }
    allImportedConstsRaw := privImported
    importedExtraConsts
    quotInit        := !imports.isEmpty -- We assume `Init.Prelude` initializes quotient module
    extensions      := exts
    irBaseExts      := exts
    extGens         := ← EnvExtension.ensureGensArraySize #[]
    header     := {
      trustLevel, imports, moduleDataSealed := .mk moduleData, isModule
      modulesRaw   := modules.map fun m => { m.toEffectiveImport with hasIR := !m.irParts.isEmpty }
      regions      := modules.flatMap (·.parts.map (·.2)) ++ modules.flatMap (·.irParts.map (·.2))
    }
  }
  let publicBase := { privateBase with constants := { map₁ := publicImported }, header.regions := #[] }
  let extensions ← setImportedEntries privateBase.extensions moduleData
  -- fall back to basic data when not in server
  let serverData := modules.mapIdx (fun idx mod => mod.serverData? level |>.getD moduleData[idx]!)
  -- `serverData?` selects a different part than `mainModule?` only at `.server`: at `.private`,
  -- `importModulesCore` loads every module as `importAll`. Assumes `level` is the `globalLevel`
  -- the modules were loaded with.
  let serverIsMain := level != .server
  let irBaseExts ← setImportedIREntries privateBase.extensions irData
  let serverBaseExts ←
    if serverIsMain then pure extensions else setImportedEntries privateBase.extensions serverData
  let privateBase := { privateBase with extensions, irBaseExts }
  let mut env : Environment := {
    base.private := privateBase
    base.public  := publicBase
    importRealizationCtx? := none
    serverBaseExts
  }
  if leakEnv then
    /- Mark persistent a first time before `finalizePersistentExtensions`, which
       avoids costly MT markings when e.g. an interpreter closure (which
       contains the environment) is put in an `IO.Ref`. This can happen in e.g.
       initializers of user environment extensions and is wasteful because the
       environment is marked persistent immediately afterwards anyway when the
       constructed extension including the closure is ultimately stored in the
       initialized constant. We have seen significant savings in `open Mathlib`
       timings, where we have both a big environment and interpreted environment
       extensions, from this. There is no significant extra cost to calling
       `markPersistent` multiple times like this.

       Safety: There are no concurrent accesses to `env` at this point. -/
    env ← unsafe Runtime.markPersistent env
  if loadExts then
    env ← finalizePersistentExtensions env moduleData irData (if serverIsMain then none else some serverData) opts
    if leakEnv then
      /- Ensure the final environment including environment extension states is
        marked persistent as documented.

        Safety: There are no concurrent accesses to `env` at this point, assuming
        extensions' `addImportFn`s did not spawn any unbound tasks. -/
      env ← unsafe Runtime.markPersistent env
  return { env with importRealizationCtx? := some {
    -- safety: `RealizationContext` is private
    env := unsafe unsafeCast env
    opts
    realizeMapRef := (← IO.mkRef {})
  } }

/--
Creates environment object from given imports.

If `leakEnv` is true, we mark the environment as persistent, which means it will not be freed. We
set this when the object would survive until the end of the process anyway. In exchange, RC updates
are avoided, which is especially important when they would be atomic because the environment is
shared across threads (potentially, storing it in an `IO.Ref` is sufficient for marking it as such).

If `loadExts` is true, we initialize the environment extensions using the imported data. Doing so
may use the interpreter and thus is only safe to do after calling `enableInitializersExecution`; see
also caveats there. If not set, every extension will have its initial value as its state. While the
environment's constant map can be accessed without `loadExts`, many functions that take
`Environment` or are in a monad carrying it such as `CoreM` may not function properly without it.

If `level` is `exported`, the module to be elaborated is assumed to be participating in the module
system and imports will be restricted accordingly. If it is `server`, the data for
`getModuleEntries (includeServer := true)` is loaded as well. If it is `private`, all data is loaded
as if no `module` annotations were present in the imports.
-/
@[extern "lean_io_read_record_header_begin"] private opaque beginReadRecordHeader : IO Unit
@[extern "lean_io_read_record_header_end"] private opaque endReadRecordHeader : IO Unit

def importModules (imports : Array Import) (opts : Options) (trustLevel : UInt32 := 0)
    (plugins : Array Plugin := #[]) (leakEnv := false) (loadExts := false)
    (level := OLeanLevel.private) (arts : NameMap ImportArtifacts := {})
    -- `ModuleSetup.importArtsComplete`: `arts` names every module, and nothing is found through the search path
    (artsComplete := false)
    -- `ModuleSetup.toolchainByName?`: with `artsComplete`, a module `arts` does not name comes from this `lib/lean`
    (toolchainLibDir? : Option System.FilePath := none)
    : IO Environment := profileitIO "import" opts do
  for imp in imports do
    if imp.module matches .anonymous then
      throw <| IO.userError "import failed, trying to import module with anonymous name"
  withImporting do
    plugins.forM fun {path, initFn?} => Lean.loadPlugin path initFn?
    -- The read record's header phase (`lean --reads`, `Lean.ReadRecord`): the loader's own search and loads of the
    -- imports, tagged as the header's, in which Lean's search-path probes go unrecorded (`withoutReadRecord`). It
    -- happens once per process and ends here, before any imported code runs (initializers and extensions' import
    -- functions, in `finalizeImport`), which the record observes as it does compile-time code.
    beginReadRecordHeader
    -- the header phase is this process's first import, also when it fails (`headerSearchLoads?`)
    let header ← headerSearchLoadsRef.modifyGet fun r => (r.isNone, r <|> some #[])
    -- the call starts on its own line: a continuation line must be right of where the `try` block's first item starts
    let (_, s) ← try
        importModulesCore (globalLevel := level) (artsComplete := artsComplete)
          (toolchainLibDir? := toolchainLibDir?) imports arts |>.run
      finally endReadRecordHeader
    if header then headerSearchLoadsRef.set (some s.searchLoads)
    finalizeImport (leakEnv := leakEnv) (loadExts := loadExts) (level := level)
      s imports opts trustLevel

/--
Creates environment object from imports and frees compacted regions after calling `act`. No live
references to the environment object or imported objects may exist after `act` finishes. As this
cannot be ruled out after loading environment extensions, `importModules`'s `loadExts` is always
unset using this function.
-/
unsafe def withImportModules {α : Type} (imports : Array Import) (opts : Options)
    (act : Environment → IO α) (trustLevel : UInt32 := 0) : IO α := do
  let env ← importModules (loadExts := false) imports opts trustLevel
  try act env finally env.freeRegions

@[inherit_doc Kernel.Environment.enableDiag]
def Kernel.enableDiag (env : Lean.Environment) (flag : Bool) : Lean.Environment :=
  env.modifyCheckedAsync (·.enableDiag flag)

def Kernel.isDiagnosticsEnabled (env : Lean.Environment) : Bool :=
  env.base.private.isDiagnosticsEnabled

def Kernel.resetDiag (env : Lean.Environment) : Lean.Environment :=
  env.modifyCheckedAsync (·.resetDiag)

def Kernel.getDiagnostics (env : Lean.Environment) : Diagnostics :=
  env.checked.get.diagnostics

def Kernel.setDiagnostics (env : Lean.Environment) (diag : Diagnostics) : Lean.Environment :=
  env.modifyCheckedAsync (·.setDiagnostics diag)

namespace Environment

@[export lean_elab_environment_update_base_after_kernel_add]
private def updateBaseAfterKernelAdd (env : Environment) (kenv : Kernel.Environment) : Environment :=
  { env with checked := .pure kenv }

/-- Prints statistics of the environment (`lean --stats`, `leanir --stats`). Private, as it prints the imports' regions
(`EnvironmentHeader.regions`), which no record answers: a compile that names it reads past the seal. -/
@[noinline]
private def displayStats (env : Environment) : IO Unit := do
  let pExtDescrs ← persistentEnvExtensionsRef.get
  IO.println ("direct imports:                        " ++ toString env.header.imports);
  IO.println ("number of imported modules:            " ++ toString env.header.regions.size);
  IO.println ("number of memory-mapped modules:       " ++ toString (env.header.regions.filter (·.isMemoryMapped) |>.size));
  IO.println ("number of imported bytes:              " ++ toString (env.header.regions.map (·.size) |>.sum));
  IO.println ("number of imported consts:             " ++ toString env.constants.map₁.size);
  IO.println ("trust level:                           " ++ toString env.header.trustLevel);
  IO.println ("number of extensions:                  " ++ toString env.base.private.extensions.size);
  pExtDescrs.forM fun extDescr => do
    IO.println ("extension '" ++ toString extDescr.name ++ "'")
    -- get state from `checked` at the end if `async`; it would otherwise panic
    let mut asyncMode := extDescr.toEnvExtension.asyncMode
    if asyncMode matches .async _ then
      asyncMode := .sync
    let s := extDescr.toEnvExtension.getState (asyncMode := asyncMode) env
    let fmt := extDescr.statsFn s.state
    unless fmt.isNil do IO.println ("  " ++ toString (Format.nest 2 (extDescr.statsFn s.state)))
    IO.println ("  number of imported entries: " ++ toString (s.importedEntries.foldl (fun sum es => sum + es.size) 0))

@[extern "lean_eval_const"]
private unsafe opaque evalConstCore (α) (env : @& Environment) (opts : @& Options) (constName : @& Name) : Except String α

set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_eval_check_meta"]
private opaque evalCheckMeta (env : Environment) (constName : Name) : Except String Unit

/--
Evaluates the given declaration under the given environment to a value of the given type.
This function is only safe to use if the type matches the declaration's type in the environment
and if `enableInitializersExecution` has been used before importing any modules.

If `checkMeta` is true (the default), the function checks that all referenced imported constants are
marked or imported as `meta` or otherwise fails with an error. It should only be set to `false` in
cases where it is acceptable for code to work only in the language server, where more IR is loaded,
such as in `#eval`.
-/
-- `[noinline]` helps with `prefer_native` so as to avoid trying to interpret the extern function
@[noinline] unsafe def evalConst (α) (env : @& Environment) (opts : @& Options) (constName : @& Name) (checkMeta := true) : Except String α := do
  if checkMeta then
    evalCheckMeta env constName
  evalConstCore α env opts constName

private def throwUnexpectedType {α} (typeName : Name) (constName : Name) : ExceptT String Id α :=
  throw ("unexpected type at '" ++ toString constName ++ "', `" ++ toString typeName ++ "` expected")

/--
Replays the difference between `newEnv` and `oldEnv` onto `dest`: the set of constants in `newEnv`
but not `oldEnv` and the environment extension state for extensions defining `replay?`. If
`skipExisting` is true, constants that are already in `dest` are not added. If `newEnv` and `dest`
are not derived from `oldEnv`, the result is undefined.
-/
@[noinline]
def replayConsts (dest : Environment) (oldEnv newEnv : Environment) (skipExisting := false) :
    BaseIO Environment := do
  let numNewPrivateConsts := newEnv.asyncConstsMap.private.size - oldEnv.asyncConstsMap.private.size
  let newPrivateConsts := newEnv.asyncConstsMap.private.revList.take numNewPrivateConsts |>.reverse
  let numNewPublicConsts := newEnv.asyncConstsMap.public.size - oldEnv.asyncConstsMap.public.size
  let newPublicConsts := newEnv.asyncConstsMap.public.revList.take numNewPublicConsts |>.reverse
  let exts ← EnvExtension.envExtensionsRef.get
  return { dest with
    asyncConstsMap := {
      «private» := newPrivateConsts.foldl (init := dest.asyncConstsMap.private) fun consts c =>
        if skipExisting && (consts.find? c.constInfo.name).isSome then
          consts
        else
          consts.add c
      «public» := newPublicConsts.foldl (init := dest.asyncConstsMap.public) fun consts c =>
        if skipExisting && (consts.find? c.constInfo.name).isSome then
          consts
        else
          consts.add c
    }
    checked := dest.checked.bind (sync := true) fun kenv =>
      oldEnv.checked.bind (sync := true) fun oldKEnv =>
        newEnv.checked.map fun newKEnv =>
          replayKernel oldKEnv newKEnv exts newPrivateConsts kenv |>.toOption.getD kenv
    allRealizations := dest.allRealizations.map (sync := true) fun allRealizations =>
      newPrivateConsts.foldl (init := allRealizations) fun allRealizations c =>
        allRealizations.insert c.constInfo.name c
  }
where
  replayKernel (oldEnv newEnv : Kernel.Environment)
      (exts : Array (EnvExtension EnvExtensionState)) (consts : List AsyncConst)
      (kenv : Kernel.Environment) : Except Kernel.Exception Kernel.Environment := do
    let mut kenv := kenv
    -- replay extensions first in case kernel checking needs them (`IR.declMapExt`)
    for ext in exts do
      if let some replay := ext.replay? then
        -- A replay not declared pure (`ImportReadPolicy.pureReplay`) receives the extension's imported state and can
        -- choose from it the entries this branch keeps and exports (`SimplePersistentEnvExtension.replayOfFilter`
        -- filters on the state), so running it records a read of the extension's imported entries, and, where the
        -- import callback that built the state got one array per closure module, of the closure's module list
        -- (`noteWrapperModules`). A whole cross-module table (`moduleEntries` false) needs none: the closure digest
        -- covers it. An extension that is not persistent has no imported entries and no metadata.
        if usageReadsEnabled () then
          if let some m := importReadMetadata? ext.idx then
            unless m.usagePolicy.pureReplay || !m.usagePolicy.moduleEntries do
              -- usage selector: loaded; class: wholeRead
              kenv := noteUsageState ext.idx ext.name usageStateWrapper kenv
              kenv := noteWrapperModules (callbackOnly := true) ext.idx kenv
        kenv := { kenv with
          -- safety: like in `modifyState`, but that one takes an elab env instead of a kernel env
          extensions := ext.modifyStateExts kenv.extensions <|
            replay
              (ext.getStateExts oldEnv.extensions)
              (ext.getStateExts newEnv.extensions)
              (consts.map (·.constInfo.name)) }
    for c in consts do
      if skipExisting && (kenv.find? c.constInfo.name).isSome then
        continue
      let info := c.constInfo.toConstantInfo
      if info.isUnsafe then
        -- Checking unsafe declarations is not necessary for consistency, and it is necessary to
        -- avoid checking them in the case of the old code generator, which adds ill-typed constants
        -- to the kernel environment. We can delete this branch after removing the old code
        -- generator.
        kenv := kenv.add info
        continue
      -- for panics
      let _ : Inhabited Kernel.Environment := ⟨kenv⟩
      let decl ← match info with
        | .thmInfo thm   => pure <| .thmDecl thm
        | .defnInfo defn => pure <| .defnDecl defn
        | .axiomInfo ax  => pure <| .axiomDecl ax
        | _              =>
          return panic! s!"{c.constInfo.name} must be definition/theorem"
      -- realized kernel additions cannot be interrupted - which would be bad anyway as they can be
      -- reused between snapshots
      kenv ← ofExcept <| kenv.addDeclCore 0 0 decl none
    return kenv

/-- Like `evalConst`, but first check that `constName` indeed is a declaration of type `typeName`.
    Note that this function cannot guarantee that `typeName` is in fact the name of the type `α`. -/
unsafe def evalConstCheck (α) (env : Environment) (opts : Options) (typeName : Name) (constName : Name) : ExceptT String Id α :=
  match env.find? constName with
  | none      => throw ("Unknown constant `" ++ toString constName ++ "`")
  | some info =>
    match info.type with
    | Expr.const c _ =>
      if c != typeName then throwUnexpectedType typeName constName
      else env.evalConst α opts constName
    | _ => throwUnexpectedType typeName constName

def hasUnsafe (env : Environment) (e : Expr) : Bool :=
  -- This line should not affect the result value but it avoids potential blocking in `isUnsafe` as
  -- there is a fast path for theorems, so we want to make sure we do not perceive them merely as
  -- axioms (for imported theorems this does not matter as there is nothing to block on).
  let env := env.setExporting false
  let c? := e.find? fun e => match e with
    | Expr.const c _ =>
      match env.findAsync? c with
      | some cinfo => cinfo.isUnsafe
      | none       => false
    | _ => false;
  c?.isSome

/-- Plumbing function for `Lean.Meta.realizeValue`; see documentation there. -/
def realizeValue [BEq α] [Hashable α] [TypeName α] (env : Environment) (forConst : Name) (key : α)
    (realize : Environment → Options → BaseIO Dynamic) : IO Dynamic := do
  -- the following code is inherently non-deterministic in number of heartbeats, reset them at the
  -- end
  let heartbeats ← IO.getNumHeartbeatsUnobserved
  -- find `RealizationContext` for `forConst` in `importRealizationCtx?` or `localRealizationCtxMap`
  let ctx ← if env.isImportedConst forConst then
    env.importRealizationCtx?.getDM <|
      throw <| .userError s!"Environment.realizeConst: `realizedImportedConsts` is empty"
  else
    match env.localRealizationCtxMap.find? forConst with
    | some ctx => pure ctx
    | none =>
      throw <| .userError s!"trying to realize `{TypeName.typeName α}` value but \
        `enableRealizationsForConst` must be called for `{forConst}` first"
  let res ← (do
    -- First try checking for the key non-atomically as (de)allocating the promise is expensive.
    let m ← ctx.realizeMapRef.get
    if let some m' := m.find? (TypeName.typeName α) then
      -- Safety: `typeName α` should uniquely identify `PHashMap α (Task Dynamic)`; there are no other
      -- accesses to `private realizeMapRef` outside this function.
      let m' := unsafe unsafeCast (β := PHashMap α (Task Dynamic)) m'
      if let some t := m'[key] then
        return t.get

    -- Now check atomically.
    let prom ← IO.Promise.new
    let existingConsts? ← ctx.realizeMapRef.modifyGet fun m =>
      let m' := match m.find? (TypeName.typeName α) with
        | some m' => unsafe unsafeCast (β := PHashMap α (Task Dynamic)) m'
        | none    => {}
      match m'[key] with
      | some prom' => (some prom', m)
      | none =>
        let m' := m'.insert key prom.result!
        let m := m.insert (TypeName.typeName α) (unsafe unsafeCast (β := NonScalar) m')
        (none, m)
    if let some t := existingConsts? then
      pure t.get
    else
      -- safety: `RealizationContext` is private
      let realizeEnv : Environment := unsafe unsafeCast ctx.env
      let realizeEnv := { realizeEnv with
        -- allow realizations to recursively realize other constants for `forConst`. Do note that
        -- this allows for recursive realization of `α` itself, which will deadlock.
        localRealizationCtxMap := realizeEnv.localRealizationCtxMap.insert forConst ctx
        importRealizationCtx? := env.importRealizationCtx?
      }
      let res ← realize realizeEnv ctx.opts
      prom.resolve res
      pure res)
  IO.setNumHeartbeats heartbeats
  return res

private structure RealizeConstKey where
  constName : Name
deriving BEq, Hashable, TypeName

/-- Realization results, to be replayed onto other branches. -/
private structure RealizeConstResult where
  newConsts : VisibilityMap (List AsyncConst)
  replayKernel : Kernel.Environment → Task (Except Kernel.Exception Kernel.Environment)
  dyn : Dynamic
deriving Nonempty, TypeName

/-- Plumbing function for `Lean.Meta.realizeConst`; see documentation there. -/
@[noinline, nospecialize]
def realizeConst (env : Environment) (forConst : Name) (constName : Name)
    (realize : Environment → Options → BaseIO (Environment × Dynamic)) :
    IO (Environment × Task (Option Kernel.Exception) × Dynamic) := do
  -- `realizeValue` checks this as well but can only name the key type in its error message
  unless env.areRealizationsEnabledForConst forConst do
    throw <| .userError s!"trying to realize `{constName}` but `enableRealizationsForConst` must \
      be called for `{forConst}` first"
  let res ← env.realizeValue forConst { constName : RealizeConstKey } fun realizeEnv realizeOpts => do
    -- ensure that environment extension modifications know they are in an async context
    let realizeEnv := realizeEnv.enterAsyncRealizing constName
    -- skip kernel in `realize`, we'll re-typecheck anyway
    let realizeOpts := debug.skipKernelTC.set realizeOpts true
    let (realizeEnv', dyn) ← realize realizeEnv realizeOpts
    -- We could check that `c` was indeed added here but in practice `realize` has already
    -- reported an error so we don't.

    -- find new constants incl. nested realizations, add current extension state, and compute
    -- closure
    let numNewPrivateConsts := realizeEnv'.asyncConstsMap.private.size - realizeEnv.asyncConstsMap.private.size
    let newPrivateConsts := realizeEnv'.asyncConstsMap.private.revList.take numNewPrivateConsts |>.reverse
    let newPrivateConsts := newPrivateConsts.map fun c =>
      let c := { c with isRealized := true }
      if c.exts?.isNone then
        { c with exts? := some <| .pure realizeEnv'.base.private.extensions }
      else c
    let numNewPublicConsts := realizeEnv'.asyncConstsMap.public.size - realizeEnv.asyncConstsMap.public.size
    let newPublicConsts := realizeEnv'.asyncConstsMap.public.revList.take numNewPublicConsts |>.reverse
    let newPublicConsts := newPublicConsts.map fun c =>
      let c := { c with isRealized := true }
      if c.exts?.isNone then
        { c with exts? := some <| .pure realizeEnv'.base.private.extensions }
      else c
    let exts ← EnvExtension.envExtensionsRef.get
    -- NOTE: We must ensure that `realizeEnv.localRealizationCtxMap` is not reachable via `res`
    -- (such as by storing `realizeEnv` or `realizeEnv'` in a field or the closure) as `res` will be
    -- stored in a promise in there, creating a cycle. Thus we bind only the `checked` tasks below,
    -- whose stored closures should uphold this property as they are only concerned about the
    -- kernel env, but this cannot directly be enforced or checked except through the leak sanitizer
    -- CI build.
    let oldChecked := realizeEnv.checked
    let newChecked := realizeEnv'.checked
    let replayKernel := fun kenv =>
      oldChecked.bind (sync := true) fun oldKEnv =>
        newChecked.map fun newKEnv =>
          replayConsts.replayKernel (skipExisting := true) oldKEnv newKEnv exts newPrivateConsts kenv
    let res : RealizeConstResult := {
      newConsts.private := newPrivateConsts
      newConsts.public := newPublicConsts
      replayKernel
      dyn
    }
    pure (.mk res)
  let some res := res.get? RealizeConstResult | unreachable!
  let exPromise ← IO.Promise.new
  -- The realized constants become observable on this branch with this merge. Constants already
  -- observable here keep their generation, including 0 for those added without registering one.
  let env := res.newConsts.private.foldl (init := env) fun env c =>
    if env.asyncConstsMap.private.find? c.constInfo.name |>.isSome then
      env
    else
      env.registerConstAdded c.constInfo.name
  let env := { env with
    asyncConstsMap := {
      «private» := res.newConsts.private.foldl (init := env.asyncConstsMap.private) fun consts c =>
        if consts.find? c.constInfo.name |>.isSome then
          consts
        else
          consts.add c
      «public»  := res.newConsts.public.foldl (init := env.asyncConstsMap.public) fun consts c =>
        if consts.find? c.constInfo.name |>.isSome then
          consts
        else
          consts.add c
    }
    checked := (← BaseIO.bindTask (t := env.checked) (sync := true) fun kenv =>
      BaseIO.mapTask (t := res.replayKernel kenv) fun
        | .ok kenv' => return kenv'
        | .error e => do
          exPromise.resolve e
          return kenv)
    allRealizations := env.allRealizations.map (sync := true) fun allRealizations =>
      res.newConsts.private.foldl (init := allRealizations) fun allRealizations c =>
        allRealizations.insert c.constInfo.name c
  }
  return (env, exPromise.result?, res.dyn)

end Environment

namespace Kernel
/-! # Kernel API -/

/--
  Kernel isDefEq predicate. We use it mainly for debugging purposes.
  Recall that the kernel type checker does not support metavariables.
  When implementing automation, consider using the `MetaM` methods. -/
-- We use `Lean.Environment` for ease of use; as this is a debugging function, we forgo a
-- `Kernel.Environment` base variant
@[extern "lean_kernel_is_def_eq"]
opaque isDefEq (env : Lean.Environment) (lctx : LocalContext) (a b : Expr) : Except Kernel.Exception Bool

def isDefEqGuarded (env : Lean.Environment) (lctx : LocalContext) (a b : Expr) : Bool :=
  if let .ok result := isDefEq env lctx a b then result else false

/--
  Kernel WHNF function. We use it mainly for debugging purposes.
  Recall that the kernel type checker does not support metavariables.
  When implementing automation, consider using the `MetaM` methods. -/
-- We use `Lean.Environment` for ease of use; as this is a debugging function, we forgo a
-- `Kernel.Environment` base variant
@[extern "lean_kernel_whnf"]
opaque whnf (env : Lean.Environment) (lctx : LocalContext) (a : Expr) : Except Kernel.Exception Expr

/--
  Kernel typecheck function. We use it mainly for debugging purposes.
  Recall that the Kernel type checker does not support metavariables.
  When implementing automation, consider using the `MetaM` methods. -/
-- We use `Lean.Environment` for ease of use; as this is a debugging function, we forgo a
-- `Kernel.Environment` base variant
@[extern "lean_kernel_check"]
opaque check (env : Lean.Environment) (lctx : LocalContext) (a : Expr) : Except Kernel.Exception Expr

end Kernel

class MonadEnv (m : Type → Type) where
  getEnv    : m Environment
  modifyEnv : (Environment → Environment) → m Unit

export MonadEnv (getEnv modifyEnv)

/-- Returns the module name of the current file. -/
def getMainModule [Monad m] [MonadEnv m] : m Name :=
  return (← getEnv).header.mainModule

@[always_inline]
instance (m n) [MonadLift m n] [MonadEnv m] : MonadEnv n where
  getEnv    := liftM (getEnv : m Environment)
  modifyEnv := fun f => liftM (modifyEnv f : m Unit)

/--
Sets `Environment.isExporting` to the given value while executing `x`. No-op if
`EnvironmentHeader.isModule` is false.
-/
def withExporting [Monad m] [MonadEnv m] [MonadFinally m] [MonadOptions m] (x : m α)
    (isExporting := true) : m α := do
  let env ← getEnv
  let old := env.isExporting
  if !env.header.isModule || old == isExporting then
    -- `setExporting` would be a no-op. We skip the `modifyEnv` calls because `modifyEnv`
    -- invalidates caches (e.g., the whole `Meta.State.cache`), which is very costly when
    -- this function is used in hot paths (e.g., equation lemma retrieval inside `grind`).
    x
  else
    modifyEnv (·.setExporting isExporting)
    try
      x
    finally
      modifyEnv (·.setExporting old)

/-- If `when` is true, sets `Environment.isExporting` to false while executing `x`. -/
def withoutExporting [Monad m] [MonadEnv m] [MonadFinally m] [MonadOptions m] (x : m α)
    (when : Bool := true) : m α :=
  if when then
    withExporting (isExporting := false) x
  else
    x

/-- Constructs a DefinitionVal, inferring the `unsafe` field -/
def mkDefinitionValInferringUnsafe [Monad m] [MonadEnv m] (name : Name) (levelParams : List Name)
    (type : Expr) (value : Expr) (hints : ReducibilityHints) : m DefinitionVal := do
  let env ← getEnv
  let safety := if env.hasUnsafe type || env.hasUnsafe value then DefinitionSafety.unsafe else DefinitionSafety.safe
  return { name, levelParams, type, value, hints, safety }

/-- Constructs a declaration from a theorem, resorting to an unsafe def if needed -/
def mkThmOrUnsafeDef [Monad m] [MonadEnv m] (thm : TheoremVal) : m Declaration := do
  let env ← getEnv
  if env.hasUnsafe thm.type || env.hasUnsafe thm.value then
    return .defnDecl { thm with safety := DefinitionSafety.unsafe, hints := .opaque }
  else
    return .thmDecl thm

/-- Environment extension for overriding the height that `getMaxHeight` assigns to a definition.
This is consulted for all definitions regardless of their reducibility hints. Currently used by
structural recursion to ensure that parent definitions get the correct height even though the
`_f` helper definitions are marked as `.abbrev` (which `getMaxHeight` would otherwise ignore). -/
builtin_initialize defHeightOverrideExt : EnvExtension (NameMap UInt32) ←
  registerEnvExtension (pure {}) (asyncMode := .local) (logWrites := true)

/-- Register a height override for a definition so that `getMaxHeight` uses it. -/
def setDefHeightOverride (env : Environment) (declName : Name) (height : UInt32) : Environment :=
  defHeightOverrideExt.modifyState (log := .decl declName) env fun m =>
    have : Inhabited (NameMap UInt32) := ⟨m⟩
    -- write-once, as for `MapDeclarationExtension.insert`
    match m.find? declName with
    | some prev =>
      if prev != height then
        panic! s!"definition height override for `{declName}` is already set"
      else
        m
    | none => m.insert declName height

def getMaxHeight (env : Environment) (e : Expr) : UInt32 :=
  let overrides := defHeightOverrideExt.getState env
  e.foldConsts 0 fun constName max =>
    match overrides.find? constName with
    | some h => if h > max then h else max
    | none =>
      match env.findConstSigData constName (some .defn) with
      | .defn (.regular h) _ _ => if h > max then h else max
      | _ => max

end Lean
