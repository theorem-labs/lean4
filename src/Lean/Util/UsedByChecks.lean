/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Data.NameMap.Basic
public import Lean.Declaration
public import Init.System.IO
import Init.Meta.Defs
import Lean.Util.FoldConsts
import Lean.Util.UsageSlices
public section
namespace Lean

-- The recorders below that are new in this fork take any `Type u`, so that a generic function that wraps a value of
-- its own type parameter in one keeps the universe parameters it has without them (`ImportedConsts.foldlM`'s `σ`).
universe u v

/-!
Process state the usage data reads (`runFrontend`, `ModuleUsage.writeTrace`). The references are private, and the
public functions only switch recording on, add to what is recorded, or read it, so code that a module runs while
it is elaborated cannot clear or switch off what its usage data will say.
-/

/-- Whether this process records usage: switched on by `runFrontend` when it will write an `.olean` and its question
trace or contribution record (`--qtrace`, `--qcontrib`), never off. Off in the language server, which writes neither. -/
private builtin_initialize usageRecordingRef : IO.Ref Bool ← IO.mkRef false
/-- The names `recordUsedName` adds: names that reach compiled code or elaboration through code run or code compiled
(the interpreter, the specialization cache, `@[csimp]`). -/
private builtin_initialize usedByChecksRef : IO.Ref NameSet ← IO.mkRef {}
/-- Constants of every declaration given to `addDecl` in this process, including those elaborated in an environment
that is then discarded (`example`, `#eval`, `#guard`): terms that name them, whose reads ask their statement (C1 row 1
field `sig`). -/
private builtin_initialize declConstsRef : IO.Ref NameSet ← IO.mkRef {}
/-- The keys looked up in the specialization cache while recording is on (`recordSpecLookup`), the latest first.
A `List`: the value of a persistent reference is never exclusive, so an `Array` push would copy every key recorded
before it. -/
private builtin_initialize specLookupsRef : IO.Ref (List Expr) ← IO.mkRef []

/-- Switches on the recording of resolved names (`noteResolved`), in `src/library/usage_digest.cpp`. -/
@[extern "lean_usage_enable_resolved"]
private opaque enableResolvedRecording : BaseIO Unit

/-! The seal inputs (LINUX-2693): what the check for reads past the seal (`ModuleUsage.sealedReadsOf`, and the refused
descriptors) needs that only the compile can know. A full recording records them; so does the offer level, a compile
that writes its contribution record without a question trace (`--qcontrib` without `--qtrace`), which runs no read
collector. Every switch of usage recording is one bit of one word, `g_usage_flags` (`src/library/usage_flags.h`); the
bits a Lean reader tests are named here. -/

/-- The flag bit of the used names (`usage_flag_used`): `recordUsedName`, and the names the IR interpreter resolves. -/
@[inline] def usageFlagUsed : UInt32 := 0x4
/-- The flag bit of the offer level's addDecl test (`usage_flag_decl_consts`, `recordDeclConsts`). -/
@[inline] def usageFlagDeclConsts : UInt32 := 0x10
/-- The flag bit of a full recording (`usage_flag_recording`, `enableUsageRecording`), which the recorders on hot paths
test (`recordDeclConsts`, `recordSpecLookup`). -/
@[inline] def usageFlagRecording : UInt32 := 0x20
/-- The flag bit of the keys level (`usage_flag_keys`, `enableUsageKeys`). -/
@[inline] def usageFlagKeys : UInt32 := 0x40
/-- The guard bit of `EnvExtension.refused` (`usage_flag_guard_env`). -/
@[inline] def usageGuardEnv : UInt32 := 0x100
/-- The guard bit of `PersistentEnvExtension.refused`. -/
@[inline] def usageGuardPersistent : UInt32 := 0x200
/-- The guard bit of `ScopedEnvExtension.refused`. -/
@[inline] def usageGuardScoped : UInt32 := 0x400
/-- The guard bit of `PersistentEnvExtension.getState`'s refusal of a keyed-entries extension. -/
@[inline] def usageGuardKeyed : UInt32 := 0x800
/-- The guard bit of `PersistentEnvExtension.localStatePrecise`. -/
@[inline] def usageGuardPrecise : UInt32 := 0x1000
/-- The guard bit of `PersistentEnvExtension.findModuleEntries`. -/
@[inline] def usageGuardModuleEntries : UInt32 := 0x2000
/-- The guard bit of the import's refusal of a copied descriptor before its import callback (`finalizeImport`). -/
@[inline] def usageGuardImportCallback : UInt32 := 0x4000
/-- Every guard bit. -/
@[inline] def usageGuardsAll : UInt32 := 0x7f00
/-- The bit of the githash hook (`usage_flag_githash`), which `enableUsageGuards` sets with the guards. -/
@[inline] def usageFlagGithash : UInt32 := 0x8

/-- Whether `enableSealInputs` ran in this process, whatever test switch left out: never cleared. -/
private builtin_initialize sealInputsRef : IO.Ref Bool ← IO.mkRef false
/-- The guard bits `enableUsageGuards` sets, chosen by `enableSealInputs`. -/
private builtin_initialize sealGuardsRef : IO.Ref UInt32 ← IO.mkRef 0
/-- Whether `enableUsageGuards` ran, whatever bits it set. -/
private builtin_initialize guardsRequestedRef : IO.Ref Bool ← IO.mkRef false

@[extern "lean_usage_enable_flags"]
private def enableUsageFlagsNative (bits : UInt32) : BaseIO Unit := pure ()

@[never_extract, extern "lean_usage_flag_on"]
def usageFlagOnNative (bits : UInt32) : Bool := false

/-- Whether any of the flag bits `bits` is on (`usageFlagUsed`, `usageGuardEnv`, ...). One load of the word every usage
switch is in (`g_usage_flags`), and nothing allocated: the same cost whatever is on, so that the recorders and guards on
hot paths cost a compile with nothing recorded no heartbeat. Always false in stage0. -/
@[inline, never_extract]
def usageFlagOn (bits : UInt32) : Bool :=
  !Internal.isStage0 () && usageFlagOnNative bits

/--
Switches the seal inputs on for the rest of the process: the used names (`recordUsedName`, and the interpreter's), the
addDecl test (`recordDeclConsts`), and the guards that `enableUsageGuards` then sets, before the imports load. The offer
level calls it (`runFrontend`), and a full recording through `enableUsageRecording`. `usedNames := false`,
`declConsts := false` and a `guards` without some bits are the test-only groups of `LEAN_USAGE_SEALED_DROP_TEST`
(`ModuleUsage.sealedDropTest`), which the frontend passes for the offer level alone; the record does not see them, so
that a test can show that its check sees the input missing.
-/
def enableSealInputs (usedNames declConsts : Bool := true) (guards : UInt32 := usageGuardsAll) : BaseIO Unit := do
  sealInputsRef.set true
  sealGuardsRef.modify (· ||| guards)
  unless Internal.isStage0 () do
    enableUsageFlagsNative <|
      (if usedNames then usageFlagUsed else 0) ||| (if declConsts then usageFlagDeclConsts else 0)

/-- Whether `enableSealInputs` ran in this process. -/
def sealInputsEnabled : BaseIO Bool :=
  sealInputsRef.get

/-- Switches on the guards that `enableSealInputs` chose, before the imports load (`Elab.processHeaderCore`, where
`enableUsageReads` is), so that every reader a hook of the import runs is guarded as a full recording guards it. -/
def enableUsageGuards : BaseIO Unit := do
  guardsRequestedRef.set true
  unless Internal.isStage0 () do enableUsageFlagsNative ((← sealGuardsRef.get) ||| usageFlagGithash)

@[extern "lean_usage_githash_read"]
private def usageGithashReadNative : BaseIO Bool := pure true

/-- Whether the process read the toolchain's githash: through the hook that a full recording and the offer level install
before the imports load (`enableUsageGuards`), through a native reader that records it (`noteToolchainInfo`), or before
the hook was installed (`Lean.githashReadUnhooked`). The `.qcontrib`'s `readsGithash`; true in stage0. -/
def usageGithashRead : BaseIO Bool :=
  if Internal.isStage0 () then pure true else usageGithashReadNative

/-- Whether `enableUsageGuards` ran in this process. -/
def usageGuardsRequested : BaseIO Bool :=
  guardsRequestedRef.get

/-- Switches usage recording on for the rest of the process: the whole collector, and every seal input. -/
def enableUsageRecording : BaseIO Unit := do
  usageRecordingRef.set true
  enableResolvedRecording
  unless Internal.isStage0 () do enableUsageFlagsNative usageFlagRecording
  enableSealInputs

/-- Whether usage recording is on. -/
def usageRecordingEnabled : BaseIO Bool :=
  usageRecordingRef.get

@[extern "lean_usage_heap_enter_io"]
private def usageHeapEnterNative : BaseIO Unit := pure ()
@[extern "lean_usage_heap_leave_io"]
private def usageHeapLeaveNative : BaseIO Unit := pure ()
@[extern "lean_usage_keep"]
private def usageKeepNative {α : Type} (a : @& α) : BaseIO α := pure a

/-- Switches this thread's Lean allocations to the usage recorder's heap (`src/runtime/mimalloc.cpp`) until the matching
`usageHeapLeave`. -/
@[inline] def usageHeapEnter : BaseIO Unit := unless Internal.isStage0 () do usageHeapEnterNative
/-- Ends the matching `usageHeapEnter`. -/
@[inline] def usageHeapLeave : BaseIO Unit := unless Internal.isStage0 () do usageHeapLeaveNative
/-- What a recorder keeps of `a` (`usage_keep`, `src/library/usage_digest.cpp`): `a` itself when it is persistent or
already the recorder heap's, else a copy in the recorder heap, so that no reference keeps one of the compile's own
objects alive. -/
@[inline] def usageKeep {α : Type} (a : @& α) : BaseIO α :=
  if Internal.isStage0 () then pure a else usageKeepNative a

@[extern "lean_usage_heap_failure"]
private def usageHeapFailureNative : BaseIO UInt32 := pure 0
@[extern "lean_usage_heap_usable"]
private def usageHeapUsableNative : BaseIO Bool := pure true

/-- The error number of the recorder heap's failed reservation (`src/runtime/mimalloc.cpp`), 0 when it has its arena. -/
def usageHeapFailure : BaseIO UInt32 := if Internal.isStage0 () then pure 0 else usageHeapFailureNative
/-- Whether there is a recorder heap: its arena was reserved, or `LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST=1` (tests only)
made one in the compile's arenas. Without one, the frontend leaves usage recording off. -/
def usageHeapUsable : BaseIO Bool := if Internal.isStage0 () then pure true else usageHeapUsableNative

/--
Runs `record`, a recorder's update of the state that usage recording keeps, on what it may keep of `a` (`usageKeep`),
in the usage recorder's heap (`usageHeapEnter`) and without counting what it allocates in this thread's heartbeats
(`IO.getNumHeartbeats`), as the imported-constant lookup caches do (`src/library/const_cache.cpp`): a compile counts
heartbeats against `maxHeartbeats`, and recording must not change what it elaborates. Neither may it change which
blocks the compile's own objects get, which a cache or hash map keyed by an object's address turns into work and
heartbeats: so the record allocates in its own heap and keeps none of the compile's objects (LINUX-4034's
c-heartbeats). Not inlined, with the record's work in the function `record`: inlined, the compiler can hoist the pure
part of a record above the counter read and the heap switch, where its allocations count and land on the compile's
heap. Pass a closed `record`, which the compiler allocates once, and its data as `a`.
-/
@[noinline] def recordUncounted {α : Type} (record : α → BaseIO Unit) (a : @& α) : BaseIO Unit := do
  let heartbeats ← IO.getNumHeartbeatsUnobserved
  usageHeapEnter
  record (← usageKeep a)
  usageHeapLeave
  IO.setNumHeartbeats heartbeats

/--
Records `n` as used when the seal inputs are on (a full recording, or the offer level): names that reach the current
module's compiled code or elaboration without occurring in any of its terms, namely a specialization the specialization
cache returns (possibly another
module's), the replacement of a `@[csimp]` theorem, and every declaration the IR interpreter resolves (called from
`src/library/ir_interpreter.cpp`, possibly on several threads).
-/
@[export lean_usage_record_used]
def recordUsedName (n : Name) : BaseIO Unit := do
  if usageFlagOn usageFlagUsed then recordUncounted (fun n => usedByChecksRef.modify (·.insert n)) n

/-- The names recorded as used so far. -/
def usedNames : BaseIO NameSet :=
  usedByChecksRef.get

/-- The constants of the declarations given to `addDecl` so far (`recordDeclConsts`). -/
def declConstNames : BaseIO NameSet :=
  declConstsRef.get

/--
Records a lookup of `key` in the specialization cache when recording is on: whether an imported module provides
the key, and which one, decides whether the module's compile reuses another module's specialization or makes its
own, so the module's question trace asks the key's `spec` question (`ModuleUsage.writeTrace`).
-/
def recordSpecLookup (key : Expr) : BaseIO Unit := do
  if usageFlagOn (usageFlagRecording ||| usageFlagKeys) then recordUncounted (fun key => specLookupsRef.modify (key :: ·)) key

/-- The specialization-cache keys looked up so far (`recordSpecLookup`), in the order looked up. -/
def lookedUpSpecKeys : BaseIO (Array Expr) := do
  return (← specLookupsRef.get).toArray.reverse

/--
Returns `x`, recording `n` when usage recording is on as a name whose defining module was looked up
(`Environment.getModuleHandleFor?`, which wraps its answer in it), hits and misses alike. The names are kept in
`src/library/usage_digest.cpp`, where code can only add to them; the recording, which no result depends on, cannot be
optimized away.
-/
@[never_extract, extern "lean_usage_note_resolved"]
def noteResolved {α : Type} (n : @& Name) (x : α) : α := x

@[never_extract, extern "lean_usage_note_resolved_in"]
def noteResolvedInNative {α : Type u} {β : Type} (root : @& α) (n : @& Name) (x : β) : β := x

/-- `noteResolved` for a lookup of `n` in the imported-constants view `root`, `contains`'s: recorded with the selector
of the view it is (`noteConstViews`), `publicConst` for the public base's, `privateConst` for the private base's, and
as `noteResolved` (`provider`) when it is neither. -/
@[inline, never_extract]
def noteResolvedIn {α : Type u} {β : Type} (root : @& α) (n : @& Name) (x : β) : β :=
  if Internal.isStage0 () then x else noteResolvedInNative root n x

/-- Returns `x`, recording when usage recording is on that the defining module of every name was read at once
(`Environment.const2ModHandle`). -/
@[never_extract, extern "lean_usage_note_all_resolved"]
def noteAllResolved {α : Type} (x : α) : α := x

/-- The names recorded by `noteResolved` so far, in no particular order. -/
@[extern "lean_usage_resolved_names"]
opaque resolvedNames : BaseIO (Array Name)

/-- Whether `noteAllResolved` recorded a read. -/
@[extern "lean_usage_all_resolved"]
opaque allResolved : BaseIO Bool

-- The `never_extract` hooks below are public: importers inline their wrappers, and a private declaration's tags
-- are not exported, so an importer would extract `usageReadsEnabledNative ()` as a closed term computed once.
@[never_extract, extern "lean_usage_reads_enabled"]
def usageReadsEnabledNative (_ : Unit) : Bool := false

/-- Whether imported reads are noted, by a full recording or at the keys level (`enableUsageKeys`): a reader then calls
its recorder. Always false in stage0, which has no imported-read hooks or extension metadata. -/
@[inline, never_extract]
def usageReadsEnabled (_ : Unit) : Bool :=
  !Internal.isStage0 () && usageReadsEnabledNative ()

/-- Whether guard `bit` is on (`usageGuardEnv`, ...): a place where a reader's result depends on whether reads are
recorded, which takes a full recording's branch whenever the seal inputs are on, the offer level's too, so that both
compile the same (`usageFlagOn`). -/
@[inline, never_extract]
def usageGuardEnabled (bit : UInt32) : Bool :=
  usageFlagOn bit

@[extern "lean_usage_enable_reads"]
private def enableUsageReadsNative : BaseIO Unit := pure ()

/-- Starts imported-read recording, before the imports load (`Elab.processHeaderCore`), so that the reads import-time
hooks make are recorded, and every guard (`usageGuardEnabled`), which a recording of reads always has. Never switches
either off. -/
@[inline] def enableUsageReads : BaseIO Unit :=
  unless Internal.isStage0 () do enableUsageReadsNative

/-- Whether `requestUsageKeys` ran in this process. -/
private builtin_initialize usageKeysRef : IO.Ref Bool ← IO.mkRef false

/-- Asks for the keys level (`lean --qkeys`, LINUX-2693), which `enableUsageKeys` starts when the imports load: every
recorder keeps the key of what it records, once for the process, in tables of its own (`src/library/usage_keys.h`), for
the compile's key record (`ModuleUsage.writeKeys`). It neither needs a full recording nor changes one. -/
def requestUsageKeys : BaseIO Unit :=
  usageKeysRef.set true

/-- Whether the keys level was asked for. -/
def usageKeysRequested : BaseIO Bool :=
  usageKeysRef.get

/-- Starts the keys level, where a full recording starts to record reads (`enableUsageReads`). -/
@[inline] def enableUsageKeys : BaseIO Unit :=
  unless Internal.isStage0 () do enableUsageFlagsNative usageFlagKeys

@[never_extract, extern "lean_usage_note_found"]
def noteFoundNative {α : Type u} (n : @& Name) (x : α) : α := x

/-- Marks a declaration's kernel data as read, independently of term uses, through an accessor the recorder cannot
name: the trace asks it under every selector that could have served it (R6). A reader that knows its accessor calls
`noteFoundIn` or `noteFoundProvider` instead. -/
@[inline, never_extract]
def noteFound {α : Type u} (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteFoundNative n x

@[never_extract, extern "lean_usage_note_const_views"]
private def noteConstViewsNative {α : Type u} (priv pub : @& α) : BaseIO Unit := pure ()

/-- Registers the roots of the compile's two imported-constants views, the private base's and the public base's
(`finalizeImport`), so that a by-name read through either is recorded with its selector (`noteFoundIn`). Only the first
registration while imported reads are recorded counts: that is the compile's own import. -/
@[inline] def noteConstViews {α : Type u} (priv pub : @& α) : BaseIO Unit :=
  unless Internal.isStage0 () do noteConstViewsNative priv pub

@[never_extract, extern "lean_usage_note_found_in"]
def noteFoundInNative {α : Type u} {β : Type v} (root : @& α) (n : @& Name) (x : β) : β := x

/-- `noteFound` for a lookup of `n` in the imported-constants view `root`: the selector of the view it is
(`noteConstViews`), `publicConst` for the public base's, `privateConst` for the private base's; under every selector
when it is neither. -/
@[inline, never_extract]
def noteFoundIn {α : Type u} {β : Type v} (root : @& α) (n : @& Name) (x : β) : β :=
  if Internal.isStage0 () then x else noteFoundInNative root n x

@[never_extract, extern "lean_usage_note_found_provider"]
def noteFoundProviderNative {α : Type u} (n : @& Name) (x : α) : α := x

/-- `noteFound` for a read of `n` through the module that provides it (`getModuleHandleFor?`): selector `provider`. -/
@[inline, never_extract]
def noteFoundProvider {α : Type u} (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteFoundProviderNative n x

@[never_extract, extern "lean_usage_note_found_all"]
def noteFoundAllNative {α : Type u} (x : α) : α := x

/-- Marks an all-at-once read of imported kernel data. -/
@[inline, never_extract]
def noteFoundAll {α : Type u} (x : α) : α :=
  if Internal.isStage0 () then x else noteFoundAllNative x

@[never_extract, extern "lean_usage_note_sig_in"]
def noteSigInNative {α : Type u} {β : Type v} (root : @& α) (n : @& Name) (x : β) : β := x

/-- Marks a read of `n`'s statement (C1 row 1 field `sig`: its type, universe names and kind, and its own module's
entries for it in the own tables, its reducibility status and instance entries among them) through the
imported-constants view `root`, with that view's selector as `noteFoundIn` gives it. Only a reader whose result holds
no value (`Environment.findConstVal?`, a declaration's own-table entry), or one that records each read of the value with
`noteBodyRead` (the kernel's lookups, `Meta.getUnfoldableConst?`), may call it. -/
@[inline, never_extract]
def noteSigIn {α : Type u} {β : Type v} (root : @& α) (n : @& Name) (x : β) : β :=
  if Internal.isStage0 () then x else noteSigInNative root n x

@[never_extract, extern "lean_usage_note_sig_private"]
def noteSigPrivateNative {α : Type u} (n : @& Name) (x : α) : α := x

/-- `noteSigIn` for a read of `n`'s own-table entries in an extension's imported state, whatever the exporting scope:
selector `privateConst`. -/
@[inline, never_extract]
def noteSigPrivate {α : Type u} (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteSigPrivateNative n x

@[never_extract, extern "lean_usage_note_sig_provider"]
def noteSigProviderNative {α : Type u} (n : @& Name) (x : α) : α := x

/-- `noteSigIn` for a read of `n`'s statement through the module that provides it (`getModuleHandleFor?`): selector
`provider`. -/
@[inline, never_extract]
def noteSigProvider {α : Type u} (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteSigProviderNative n x

@[never_extract, extern "lean_usage_note_value"]
def noteBodyReadNative {α : Type u} (n : @& Name) (x : α) : α := x

/-- Marks a read of `n`'s value (C1 row 1 field `value`), as the kernel's unfold records one: by a reader that hands out
`n`'s value to unfold. -/
@[inline, never_extract]
def noteBodyRead {α : Type u} (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteBodyReadNative n x

builtin_initialize ModuleUsage.registerUsageSlice `S5h

/-- The `noteUsageState` kind of public access to a persistent extension's `EnvExtension` wrapper
(`EnvExtension.getState`, `modifyState`), which hands out every module's entries: every persistent extension
records it. -/
def usageStateWrapper : UInt8 := 1

/-- The `noteUsageState` kind of a public read of a persistent extension's state (`getState`). -/
def usageStatePublic : UInt8 := 2

/-- The `noteUsageState` kind of the extension's exporter reading its state. -/
def usageStateExporter : UInt8 := 4

/-- Not a `noteUsageState` kind: the registration bit that selects a persistent extension for the
all-extension-entries accessor (`ModuleData.entries`), set for an extension whose module arrays need a record of
their own there (`ImportReadPolicy.moduleEntries`). -/
def usageEntriesMember : UInt8 := 8

/-- Not a `noteUsageState` kind: the registration bit of an extension whose read policy keeps `declKeyed`, which only
a registration fixed in the toolchain's startup keeps (`fixPersistentRegistration`): its state's local part holds the
module's own entries alone, so that a precise reader may read it raw (`usageDeclKeyed`). -/
def usageDeclKeyedMember : UInt8 := 16

/-- Not a `noteUsageState` kind: the registration bit of an extension whose read policy keeps `keyedEntries`, whose
`getState` a guarded compile refuses (`usageKeyedEntries`). -/
def usageKeyedEntriesMember : UInt8 := 64

@[never_extract, extern "lean_usage_keyed_entries"]
def usageKeyedEntriesNative (extIdx : @& Nat) : Bool := false

/-- Whether the persistent extension at state index `extIdx` was registered with `usageKeyedEntriesMember`; false in
stage0, which registers none. It allocates nothing, as `usageDeclKeyed`, so that `PersistentEnvExtension.getState`'s
guard leaves a command's heartbeats as they are with nothing recorded. -/
@[inline, never_extract]
def usageKeyedEntries (extIdx : @& Nat) : Bool :=
  !Internal.isStage0 () && usageKeyedEntriesNative extIdx

@[never_extract, extern "lean_usage_decl_keyed"]
def usageDeclKeyedNative (extIdx : @& Nat) : Bool := true

/-- Whether the persistent extension at state index `extIdx` was registered with `usageDeclKeyedMember`; true in
stage0, which registers none. It allocates nothing, as `usageRegisteredDescriptor`. -/
@[inline, never_extract]
def usageDeclKeyed (extIdx : @& Nat) : Bool :=
  Internal.isStage0 () || usageDeclKeyedNative extIdx

@[never_extract, extern "lean_usage_note_decl"]
def noteUsageDeclNative {α : Type u} (ext n : @& Name) (x : α) : α := x

/-- Records a lookup of extension `ext`'s entries under key `n` that reads only the array of the module that declares
`n` (`getModuleHandleFor?`): the `entry` question with field `none` (C1 row 4). The own-digest tables record K1 instead. -/
@[inline, never_extract]
def noteUsageDecl {α : Type u} (ext n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageDeclNative ext n x

@[never_extract, extern "lean_usage_note_map_find"]
def noteUsageMapFindNative {α : Type u} (ext n : @& Name) (x : α) : α := x

/-- Records that a binary search of extension `ext`'s array of `n`'s declaring module for `n` returned `x`: the `entry`
question with field `mapFind`, whose answer is the entry the search returns, not every entry of `n` (`noteUsageDecl`).
Only for an extension certified as a sorted map. The own-digest tables record K1 instead. -/
@[inline, never_extract]
def noteUsageMapFind {α : Type u} (ext n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageMapFindNative ext n x

@[never_extract, extern "lean_usage_note_map_contains"]
def noteUsageMapContainsNative {α : Type u} (ext n : @& Name) (x : α) : α := x

/-- Records that a binary search of extension `ext`'s array of `n`'s declaring module says whether it holds `n`: the
`entry` question with field `mapContains`, whose answer holds no entry. As `noteUsageMapFind` otherwise. -/
@[inline, never_extract]
def noteUsageMapContains {α : Type u} (ext n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageMapContainsNative ext n x

@[never_extract, extern "lean_usage_note_decl_providers"]
def noteUsageDeclProvidersNative {α : Type u} (ext n : @& Name) (x : α) : α := x

/-- Records a lookup of extension `ext`'s entries under key `n` that reads every closure module's array: the `entry`
question with field `providers` (C1 row 4), whose answer is every module that holds entries under `n`. -/
@[inline, never_extract]
def noteUsageDeclProviders {α : Type u} (ext n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageDeclProvidersNative ext n x

@[never_extract, extern "lean_usage_note_module"]
def noteUsageModuleNative {α : Type u} (ext mod : @& Name) (x : α) : α := x

/-- Records a per-module extension read, keyed by module name, not environment-local index. -/
@[inline, never_extract]
def noteUsageModule {α : Type u} (ext mod : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageModuleNative ext mod x

@[never_extract, extern "lean_usage_note_module_ir"]
def noteUsageModuleIRNative {α : Type u} (ext mod : @& Name) (x : α) : α := x

/-- `noteUsageModule` for a read of the module's IR array (`getModuleIREntries`): a read kind of its own, so that the
trace asks it through the `ir` selector, and a read of the module's loaded array only through `loaded`. -/
@[inline, never_extract]
def noteUsageModuleIR {α : Type u} (ext mod : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageModuleIRNative ext mod x

@[never_extract, extern "lean_usage_note_headers"]
def noteUsageHeadersNative {α : Type u} (modules : @& Array Name) (x : α) : α := x

/-- Records the modules whose ordered header data an imported module-data view exposes. -/
@[inline, never_extract]
def noteUsageHeaders {α : Type u} (modules : @& Array Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageHeadersNative modules x

@[never_extract, extern "lean_usage_note_state"]
def noteUsageStateNative {α : Type u} (extIdx : @& Nat) (ext : @& Name) (kind : UInt8)
    (x : α) : α := x

/-- Records a read of an extension's imported state when the read policy its registration gave it holds `kind`
(`registerPersistentEnvExtension`). -/
@[inline, never_extract]
def noteUsageState {α : Type u} (extIdx : @& Nat) (ext : @& Name) (kind : UInt8) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageStateNative extIdx ext kind x

@[never_extract, extern "lean_usage_note_state_ir"]
def noteUsageStateIRNative {α : Type u} (ext : @& Name) (x : α) : α := x

/-- Records a read of an extension's imported state through every module's IR array, as the import's run of the
initializers does beside its read of the loaded arrays (`noteUsageState`): the trace asks it through the `ir` selector
alone. -/
@[inline, never_extract]
def noteUsageStateIR {α : Type u} (ext : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageStateIRNative ext x

@[never_extract, extern "lean_usage_registered_descriptor"]
def usageRegisteredDescriptorNative {α : Type u} (extIdx : @& Nat) (kind : UInt8) (d : @& α) : Bool := true

/-- Whether `d` is the descriptor object of kind `kind` that registration made for state index `extIdx`
(`EnvExtension.registerUsageDescriptorNative`): the same object, not a copy; true in stage0, which registers none. It
allocates nothing, so that a check made only while reads are recorded leaves the heartbeats as they are with recording
off. -/
@[inline, never_extract]
def usageRegisteredDescriptor {α : Type u} (extIdx : @& Nat) (kind : UInt8) (d : @& α) : Bool :=
  Internal.isStage0 () || usageRegisteredDescriptorNative extIdx kind d

@[never_extract, extern "lean_usage_note_refused"]
def noteUsageRefusedNative {α : Type u} (ext : @& Name) (x : α) : α := x

/-- Records that a reader refused a descriptor of extension `ext` (`EnvExtension.refuseDescriptor`). The usage writer
names each refusal in the record's `sealedReads` (`refusedDescriptor.<ext>`), so that no module whose compile was
refused a read is kept, nor any importer of it (LINUX-2693). -/
@[inline, never_extract]
def noteUsageRefused {α : Type u} (ext : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageRefusedNative ext x

@[extern "lean_usage_refused_names"]
private def usageRefusedNamesNative : BaseIO (Array Name) := pure #[]
/-- The extensions whose descriptor a reader refused in this process (`noteUsageRefused`). -/
@[inline] def usageRefusedNames : BaseIO (Array Name) :=
  if Internal.isStage0 () then pure #[] else usageRefusedNamesNative

@[never_extract, extern "lean_usage_note_scope"]
def noteUsageScopeNative {α : Type u} (ext ns : @& Name) (x : α) : α := x

/-- Records a read of one namespace's entries of an extension: a scoped extension's activation, or a query of
one namespace of a `namespaceKeyed` extension. -/
@[inline, never_extract]
def noteUsageScope {α : Type u} (ext ns : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageScopeNative ext ns x

@[never_extract, extern "lean_usage_note_instance"]
def noteUsageInstanceNative {α : Type u} (cls : @& Name) (x : α) : α := x

/-- Records the class whose instances synthesis reads. -/
@[inline, never_extract]
def noteUsageInstance {α : Type u} (cls : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteUsageInstanceNative cls x

@[never_extract, extern "lean_usage_note_module_member"]
def noteModuleMemberNative {α : Type u} (mod : @& Name) (x : α) : α := x

/-- Records the `module` question (C1 row 19): whether `mod` is in the closure, and at which level. -/
@[inline, never_extract]
def noteModuleMember {α : Type u} (mod : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteModuleMemberNative mod x

@[never_extract, extern "lean_usage_note_module_header_kind"]
def noteModuleHeaderKindNative {α : Type u} (mod : @& Name) (x : α) : α := x

/-- Records the `module` question's field `isModule` (C1 row 19): the header kind of `mod`, a direct import, which
decides whether a `module` root may import it and whether it imported everything privately. -/
@[inline, never_extract]
def noteModuleHeaderKind {α : Type u} (mod : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteModuleHeaderKindNative mod x

@[never_extract, extern "lean_usage_note_module_list"]
def noteModuleListNative {α : Type u} (x : α) : α := x

/-- Records the `modules` question (C1 row 20): a read of the closure's module names with their levels. -/
@[inline, never_extract]
def noteModuleList {α : Type u} (x : α) : α :=
  if Internal.isStage0 () then x else noteModuleListNative x

@[never_extract, extern "lean_usage_module_list_open"]
def usageModuleListOpenNative (extIdx : @& Nat) : Bool := false

/-- Whether a read of the state wrapper of the extension at state index `extIdx` records the closure's module list
(`noteModuleList`): the extension is persistent, and the list is not recorded yet; a full recording, which keeps the
read for each command, always records it. False in stage0. It allocates nothing. -/
@[inline, never_extract]
def usageModuleListOpen (extIdx : @& Nat) : Bool :=
  !Internal.isStage0 () && usageModuleListOpenNative extIdx

@[never_extract, extern "lean_usage_note_import_all_modules"]
def noteImportAllModulesNative {α : Type u} (x : α) : α := x

/-- Records the `modules` question's `importAll` field (C1 row 20): a read of the closure modules whose effective import
has `importAll` (`EnvironmentHeader.importAllModules`), with their levels. -/
@[inline, never_extract]
def noteImportAllModules {α : Type u} (x : α) : α :=
  if Internal.isStage0 () then x else noteImportAllModulesNative x

@[never_extract, extern "lean_usage_note_module_idx"]
def noteModuleIdxNative {α : Type u} (mod : @& Name) (x : α) : α := x

/-- Records the `moduleIdx` question (C1 row 21): a read of `mod`'s position in the import order as a number. -/
@[inline, never_extract]
def noteModuleIdx {α : Type u} (mod : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteModuleIdxNative mod x

@[never_extract, extern "lean_usage_note_module_order"]
def noteModuleOrderNative {α : Type u} (a b : @& Name) (x : α) : α := x

/-- Records the `moduleOrder` question (C1 row 22): which of `a` and `b` comes first in the import order. -/
@[inline, never_extract]
def noteModuleOrder {α : Type u} (a b : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteModuleOrderNative a b x

@[never_extract, extern "lean_usage_note_toolchain_info"]
def noteToolchainInfoNative {α : Type u} (x : α) : α := x

/-- Records the `toolchainInfo` question (C1 row 23): a read of the toolchain's githash. Native readers call
`lean_usage_note_toolchain_info` (`src/library/usage_digest.cpp`). -/
@[inline, never_extract]
def noteToolchainInfo {α : Type u} (x : α) : α :=
  if Internal.isStage0 () then x else noteToolchainInfoNative x

@[never_extract, extern "lean_usage_note_modules_under_any_runtime_ir"]
def noteModulesUnderAnyRuntimeIRNative {α : Type u} (pfx : @& Name) (x : α) : α := x

/-- Records the `modulesUnder` question of prefix `pfx` with field `anyRuntimeIR` (C1 row 24): whether a closure
module under `pfx` has IR for run time. -/
@[inline, never_extract]
def noteModulesUnderAnyRuntimeIR {α : Type u} (pfx : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteModulesUnderAnyRuntimeIRNative pfx x

@[never_extract, extern "lean_usage_note_modules_under_list"]
def noteModulesUnderListNative {α : Type u} (pfx : @& Name) (x : α) : α := x

/-- Records the `modulesUnder` question of prefix `pfx` with field `list` (C1 row 24): the closure modules under
`pfx`, in order, with their whole effective imports. -/
@[inline, never_extract]
def noteModulesUnderList {α : Type u} (pfx : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteModulesUnderListNative pfx x

/-! Index keys (LINUX-4034, Key 2 of LINUX-2693's finer keys): the queries a reader makes of simp sets, simprocs, grind
theorems and instances (`usageTreeQueries`). -/

/-- The tag of the indexed extension named `ext` in its state (`SimpTheorems.usageTree`, `Simprocs.usageTree`): the
name's hash, never `0`, which marks a tree of no indexed extension. -/
@[inline] def usageTreeTag (ext : Name) : UInt64 :=
  if ext.hash == 0 then 1 else ext.hash

/-- The id of trie `trie` of the indexed extension whose tag is `tag` (`usageTreeTag`), as a query records the
tree it ran on: `0` when `tag` is `0`, the tag of a tree that holds no indexed extension's entries (a `simp only` set, a
local index). A simp set's or simproc set's `pre` trie is `0`, its `post` trie `1`; the instance table is trie `0`. -/
@[inline] def usageTreeId (tag trie : UInt64) : UInt64 :=
  if tag == 0 then 0 else
    let h := mixHash tag (trie + 1)
    if h == 0 then 1 else h

@[never_extract, extern "lean_usage_tree_root"]
def noteTreeRootNative {α : Type u} (e : @& Expr) (code : UInt64) (args : @& Array Expr) (tree : UInt64) (flags : UInt8)
    (x : α) : α := x

/-- Records that a discrimination-tree retrieval on the tree `tree` (`usageTreeId`) starts at the query term `e`, whose
root key has code `code` (`Lean.Meta.DiscrTree.Key.usageCode`) and children `args`. Every retrieval calls it, those on
no indexed extension's tree with `tree = 0`, so that the keys it computes (`noteTreeKey`) never reach another query's
record. `flags`: bit 1 for a unification retrieval (`getUnify`), else strict (`getMatch`). The recorder keeps no
reference to a query's nodes: it knows a node by its address and its expression data, and a child the retrieval drops
unkeyed (`noteTreeSkip`) keeps its position from a later node at the same address (`src/library/usage_digest.cpp`,
`tree_id`).
Not inlined: the retrieval sees one call that returns `x`, with no branch, so its code reuses the same cells and
allocates what it allocated without the recorder. -/
@[noinline, never_extract]
def noteTreeRoot {α : Type u} (e : @& Expr) (code : UInt64) (args : @& Array Expr) (tree : UInt64) (flags : UInt8)
    (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeRootNative e code args tree flags x

@[never_extract, extern "lean_usage_tree_key"]
def noteTreeKeyNative {α : Type u} (e : @& Expr) (code : UInt64) (args : @& Array Expr) (flags : UInt8) (x : α) :
    α := x

/-- Records that the retrieval begun last on this thread (`noteTreeRoot`) computed the key with code `code` and the
children `args` for its node `e`; `flags` as for `noteTreeRoot`. Not inlined, as `noteTreeRoot`. -/
@[noinline, never_extract]
def noteTreeKey {α : Type u} (e : @& Expr) (code : UInt64) (args : @& Array Expr) (flags : UInt8) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeKeyNative e code args flags x

@[never_extract, extern "lean_usage_tree_skip"]
def noteTreeSkipNative {α : Type u} (es : @& Array Expr) (flags : UInt8) (x : α) : α := x

/-- Records that the retrieval begun last on this thread (`noteTreeRoot`) drops the children `es` without computing
their keys (a star edge, a key that matches no edge, a path that ends): called while it still holds them, so that the
recorder notes what each was before the compile can free it, and a node allocated later at a dropped child's address
never takes the child's position. `flags` as for `noteTreeRoot`. Not inlined, as `noteTreeRoot`. -/
@[noinline, never_extract]
def noteTreeSkip {α : Type u} (es : @& Array Expr) (flags : UInt8) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeSkipNative es flags x

@[never_extract, extern "lean_usage_tree_end"]
def noteTreeEndNative {α : Type u} (e : @& Expr) (x : α) : α := x

/-- Ends the query whose root is `e` and records its key tree with its tree. A query an exception ends is recorded
later, of the keys it computed (`src/library/usage_digest.cpp`). Not inlined, as `noteTreeRoot`. Each recorded
retrieval passes its root here after its walk, recording on or off, so the root and every field of it live until the
query ends: the recorder relies on it to claim a held child's position without a content hash
(`tree_slot::held`). -/
@[noinline, never_extract]
def noteTreeEnd {α : Type u} (e : @& Expr) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeEndNative e x

@[never_extract, extern "lean_usage_tree_bucket"]
def noteTreeBucketNative {α : Type u} (tree : UInt64) (code : UInt64) (x : α) : α := x

/-- Records a read of the whole root bucket with key code `code` of the tree `tree` (`getMatchLiberal`,
`getMatchWithExtra`'s root look-ups); nothing for `tree = 0`. Not inlined, as `noteTreeRoot`. -/
@[noinline, never_extract]
def noteTreeBucket {α : Type u} (tree : UInt64) (code : UInt64) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeBucketNative tree code x

@[never_extract, extern "lean_usage_tree_returned"]
def noteTreeReturnedNative {α : Type u} (tree : UInt64) (h : UInt64) (x : α) : α := x

/-- Records that a retrieval on the tree `tree` (`usageTreeId`) returned an entry named `n` (its origin's or its
declaration's name); nothing for `tree = 0`. The self-check of reads by key: an imported entry so named that no
recorded query of the tree selects shows a query the recorder missed. Not inlined, as `noteTreeRoot`. -/
@[noinline, never_extract]
def noteTreeReturned {α : Type u} (tree : UInt64) (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeReturnedNative tree n.hash x

/-- `noteTreeReturned` by an identity `h` that the caller computes instead of a name's hash: a simp theorem's name with
its orientation (`Meta.Origin.returnedId`), which an imported entry's names hold beside its name. Not inlined, as
`noteTreeRoot`. -/
@[noinline, never_extract]
def noteTreeReturnedId {α : Type u} (tree : UInt64) (h : UInt64) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeReturnedNative tree h x

@[never_extract, extern "lean_usage_note_tree_keyed"]
def noteTreeKeyedNative {α : Type u} (ext : @& Name) (x : α) : α := x

/-- Records that the state of indexed extension `ext` was read by key, attributed to the reading command (read kind 28,
`AttributedRead`): the question trace's writer asks the extension's `whole` question for it until S5a asks `index`
questions of the reader's recorded queries, names and symbols (`ModuleUsage.treeKeyedQuestions`). Only toolchain code
that never lists a tree or hands the state on to other code reads by key (`SimpExtension.getTheoremsByKey` and its
siblings), so the queries are all it observes. This and the recorders below are called, not inlined, as `noteTreeKey`:
the caller's code keeps its cell reuse. -/
@[noinline, never_extract]
def noteTreeKeyed {α : Type u} (ext : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeKeyedNative ext x

@[never_extract, extern "lean_usage_note_tree_whole"]
def noteTreeWholeNative {α : Type u} (tag : UInt64) (x : α) : α := x

/-- Records a whole read of the indexed extension whose tag is `tag` (`usageTreeTag`), as a public getter of its state
records one: the running simp set's accessors (`Simp.Context.simpTheorems`, LINUX-4034's seal) hand on a set that is
that extension's state. Nothing for `tag = 0`, a set built in the module. -/
@[noinline, never_extract]
def noteTreeWhole {α : Type u} (tag : UInt64) (x : α) : α :=
  if Internal.isStage0 () || tag == 0 then x else noteTreeWholeNative tag x

@[never_extract, extern "lean_usage_note_tree_name"]
def noteTreeNameNative {α : Type u} (h : UInt64) (x : α) : α := x

/-- Records that a reader asked an index about the name `n` (whether it is a lemma, unfolded, erased, ...). -/
@[noinline, never_extract]
def noteTreeName {α : Type u} (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeNameNative n.hash x

@[never_extract, extern "lean_usage_note_tree_symbol"]
def noteTreeSymbolNative {α : Type u} (h : UInt64) (x : α) : α := x

/-- Records that grind found the symbol `n`, whose theorems it may then activate. -/
@[noinline, never_extract]
def noteTreeSymbol {α : Type u} (n : @& Name) (x : α) : α :=
  if Internal.isStage0 () then x else noteTreeSymbolNative n.hash x

/-- Records a read of the declaration of the simproc `decl` (`noteFound`), which ran: its code decides the step even
when it declines. A simproc reads the running simp set only through its recorded readers (LINUX-4034's seal), so its
run records nothing else. One call, not inlined, so the simp loop that tries simprocs keeps its code. -/
@[noinline, never_extract]
def noteSimprocTried {α : Type u} (decl : @& Name) (x : α) : α :=
  -- usage selector: publicConst, privateConst, provider; class: exact
  noteFound decl x

@[extern "lean_usage_found_names"]
private def foundNamesNative : BaseIO (Array Name) := pure #[]
@[inline] def foundNames : BaseIO (Array Name) :=
  if Internal.isStage0 () then pure #[] else foundNamesNative
@[extern "lean_usage_found_all"]
private def foundAllNative : BaseIO Bool := pure false
@[inline] def foundAll : BaseIO Bool :=
  if Internal.isStage0 () then pure false else foundAllNative
@[extern "lean_usage_read_modules"]
private def usageReadModulesNative : BaseIO (Array (Name × Name)) := pure #[]
@[inline] def usageReadModules : BaseIO (Array (Name × Name)) :=
  if Internal.isStage0 () then pure #[] else usageReadModulesNative
@[extern "lean_usage_read_states"]
private def usageReadStatesNative : BaseIO (Array Name) := pure #[]
@[inline] def usageReadStates : BaseIO (Array Name) :=
  if Internal.isStage0 () then pure #[] else usageReadStatesNative
@[extern "lean_usage_read_scopes"]
private def usageReadScopesNative : BaseIO (Array (Name × Name)) := pure #[]
@[inline] def usageReadScopes : BaseIO (Array (Name × Name)) :=
  if Internal.isStage0 () then pure #[] else usageReadScopesNative
@[extern "lean_usage_read_instances"]
private def usageReadInstancesNative : BaseIO (Array Name) := pure #[]
@[inline] def usageReadInstances : BaseIO (Array Name) :=
  if Internal.isStage0 () then pure #[] else usageReadInstancesNative
@[extern "lean_usage_read_headers"]
private def usageReadHeadersNative : BaseIO (Array Name) := pure #[]
@[inline] def usageReadHeaders : BaseIO (Array Name) :=
  if Internal.isStage0 () then pure #[] else usageReadHeadersNative
@[extern "lean_usage_tree_queries"]
private def usageTreeQueriesNative : BaseIO (Array (Array UInt64)) := pure #[]
/-- The distinct queries recorded so far, in no particular order: each `[tree, kind, words...]`, with `tree` its tree
(`usageTreeId`) and `kind` `0` for a strict query, `1` for a unification query, each with its key codes in preorder,
`2` for a read of the root bucket of the one code that follows, and `3` for a returned entry, the hash of its name
(`noteTreeReturned`). -/
@[inline] def usageTreeQueries : BaseIO (Array (Array UInt64)) :=
  if Internal.isStage0 () then pure #[] else usageTreeQueriesNative
@[extern "lean_usage_tree_complete"]
private def usageTreeCompleteNative : BaseIO Bool := pure false
/-- Whether the recorder kept every distinct query (it keeps at most 100,000). -/
@[inline] def usageTreeComplete : BaseIO Bool :=
  if Internal.isStage0 () then pure false else usageTreeCompleteNative
@[extern "lean_usage_tree_whole_reads"]
private def usageTreeWholeReadsNative : BaseIO (Array (UInt64 × UInt64)) := pure #[]
/-- The whole reads of indexed extensions that a running simp set's accessors made (`noteTreeWhole`): each
`(command, tag)` (`usageCommand`, `usageTreeTag`), once per thread and command, in the order recorded. -/
@[inline] def usageTreeWholeReads : BaseIO (Array (UInt64 × UInt64)) :=
  if Internal.isStage0 () then pure #[] else usageTreeWholeReadsNative

@[extern "lean_usage_command"]
private opaque usageCommandNative : BaseIO UInt64
/-- The command the calling thread's recorded reads are attributed to: 0 while the thread runs no command's work, 1
for the compile's work outside its commands (its header and its outputs), `k + 2` for command `k` of the module. -/
@[inline] def usageCommand : BaseIO UInt64 :=
  if Internal.isStage0 () then pure 0 else usageCommandNative
@[extern "lean_usage_set_command"]
private opaque usageSetCommandNative (cmd : UInt64) : BaseIO Unit
@[inline] def usageSetCommand (cmd : UInt64) : BaseIO Unit :=
  unless Internal.isStage0 () do usageSetCommandNative cmd

/-- Runs `act` with the calling thread's reads attributed to `cmd` (`usageCommand`), then attributes them to what they
were attributed to before. A task that does a command's work runs under the command its spawner had, captured when the
task was made. -/
@[inline] def withUsageCommand {m : Type → Type} {α : Type} [Monad m] [MonadFinally m] [MonadLiftT BaseIO m]
    (cmd : UInt64) (act : m α) : m α := do
  let prev ← usageCommand
  usageSetCommand cmd
  try act finally usageSetCommand prev

/-- A read the recorders attributed to a command (`usageCommand`): the first time the reading thread recorded it in
that command. `kind` names the recorder (`src/library/usage_digest.cpp`, `attributed_kind`): 1 `noteFound`, 2
`noteResolved`, 3 `noteUsageDecl` (`a` the extension, `b` the declaration), 4 `noteUsageModule` (extension, module), 5
`noteUsageScope` (extension, namespace), 6 `noteUsageState` and `ModuleData.entries` (extension), 7 `noteUsageInstance`,
8 `noteUsageHeaders` (one row per module), 9 a read of a value (the kernel's unfolding, `lean_usage_note_body_read`, and
`noteBodyRead`), 10 `noteFoundAll`, 11
`noteAllResolved`, 12 `noteModuleMember`, 13 `noteModuleList`, 14 `noteModuleIdx`, 15 `noteModuleOrder`, 16
`noteToolchainInfo`, 17 `noteModulesUnderAnyRuntimeIR` (the prefix), 18 `noteFoundIn` through the public base's view,
19 `noteFoundIn` through the private base's view and `noteUsageDecl` of a digested extension, 20 `noteFoundProvider`,
21 `noteResolvedIn` (and the lookup of 18 and 33) through the public base's view, 22 `noteResolvedIn` (and the lookup
of 19 and 34) through the private base's view, 23 `noteImportAllModules`, 24 `noteUsageDeclProviders` (extension,
key), 28 `noteTreeKeyed` (the indexed extension), 29 `noteModulesUnderList` (the prefix), 30 `noteUsageModuleIR`
(extension, module), 31 `noteUsageStateIR` (extension), 33 `noteSigIn` through the public base's view, 34 `noteSigIn`
through the private base's view and `noteSigPrivate`, 35 `noteSigIn` through any other, 36 `noteSigProvider`, 43
`noteModuleHeaderKind` (module), 44 `noteUsageMapFind`, 45 `noteUsageMapContains` (extension, key). An absent key is
`Name.anonymous`. Every call site of one kind has one precision class (`ModuleUsage.classOfRead`). -/
structure AttributedRead where
  cmd : UInt64
  kind : UInt8
  a : Name
  b : Name

@[extern "lean_usage_attributed_reads"]
private opaque attributedReadsNative : BaseIO (Array (UInt64 × UInt8 × Name × Name))
/-- Every read the recorders attributed, in the order recorded; a read can occur once per thread that made it. -/
def attributedReads : BaseIO (Array AttributedRead) := do
  if Internal.isStage0 () then return #[]
  return (← attributedReadsNative).map fun (cmd, kind, a, b) => { cmd, kind, a, b }

@[extern "lean_usage_command_times"]
private opaque usageCommandTimesNative : BaseIO (Array (UInt64 × UInt64 × UInt64))
/-- Per command (`usageCommand`'s value) that any thread worked under: the thread CPU nanoseconds and the heartbeats its
threads spent while it was theirs, in order of command; for measurement only (`.qtimes`). -/
def usageCommandTimes : BaseIO (Array (UInt64 × UInt64 × UInt64)) :=
  if Internal.isStage0 () then pure #[] else usageCommandTimesNative

/-- See `recordCompilerCode`. -/
private builtin_initialize compilerCodeRef : IO.Ref Bool ← IO.mkRef false

/--
Records that a compile in this process ran code or read state the module's used names do not cover: passes or
constant folders beyond the built-in ones (`Lean.Compiler.LCNF.PassManager.run`), an implementation of `compileDecls`
other than the compiler's own or reserved-name predicates other than those an environment starts with
(`Lean.runCompileDecls`), a predicate a plugin registers (`Lean.registerReservedNamePredicate`), or instance
resolution inside the compile (`recordIfCompiling`). The module's question trace then asks the `extra` question of
every closure module (`ModuleUsage.writeTrace`). Never cleared. Unlike the other recorders it
does not wait for `enableUsageRecording`: plugins are loaded before `runFrontend` switches recording on.
-/
def recordCompilerCode : BaseIO Unit :=
  compilerCodeRef.set true

/-- Whether `recordCompilerCode` ran in this process. -/
def compilerCodeSeen : BaseIO Bool :=
  compilerCodeRef.get

@[extern "lean_io_toolchain_startup"]
private opaque toolchainStartupNative : BaseIO Bool

/-- Whether only the toolchain's own linked initializers have run in this process. It ends before `lean` processes its
options and before any library loads, and nothing starts it again: `IO.initializing` still holds while a plugin that an
option names runs. False in stage0, which records no registration's policy. -/
@[noinline] def toolchainStartup : BaseIO Bool :=
  if Internal.isStage0 () then return false else toolchainStartupNative

/-- The option `Lean.Compiler.LCNF.main` sets while it compiles. Not a registered option: only `main` sets it,
`PassManager.run` drops it from the options it stores for a postponed compile, and `recordIfCompiling` and
`recordHintsIfCompiling` read it. -/
def inCompileOption : Name := `_inCompile

/-- Records compiler code (`recordCompilerCode`) if `opts` are a compile's (`inCompileOption`). Instance resolution
calls it: it reads the instance table, its priorities and scoped activation, which no used name records. -/
def recordIfCompiling (opts : Options) : BaseIO Unit := do
  if opts.get inCompileOption false then recordCompilerCode

/-- The unification hints that matched inside a compile in this process (`recordHintsIfCompiling`). -/
private builtin_initialize compileHintsRef : IO.Ref NameSet ← IO.mkRef {}

/-- Records `hints`, the unification hints that match a query, if `opts` are a compile's (`inCompileOption`). A hint
from an imported module with digests makes the trace ask the `extra` question of every closure module (`writeTrace`):
the hint table is cross-module state no used name records. A toolchain hint is pinned by the Lean githash, and an
instance it resolves is recorded by `recordIfCompiling`. -/
def recordHintsIfCompiling (opts : Options) (hints : Array Name) : BaseIO Unit := do
  if opts.get inCompileOption false then compileHintsRef.modify fun s => hints.foldl (·.insert ·) s

/-- The unification hints recorded by `recordHintsIfCompiling`. -/
def compileHints : BaseIO NameSet :=
  compileHintsRef.get

/-- The constants of `e`, as `Expr.foldConsts` visits them (its `const` names and the structure names of its `proj`
nodes), collected natively (`src/library/usage_digest.cpp`): each name object once, in no particular order. -/
@[extern "lean_usage_expr_consts"]
opaque exprConsts (e : @& Expr) : Array Name

/-- `recordDeclConsts`' record: the constants of `decl`'s expressions, each as a recorder may keep it (`usageKeep`).
Not inlined, so that its work stays after the counter read and in the recorder heap. -/
@[noinline] private def recordDeclConstsCore (decl : @& Declaration) : BaseIO Unit := do
  let names : Array Name := Id.run <| decl.foldExprM (fun acc e => pure (acc ++ exprConsts e)) #[]
  for n in names do
    let n ← usageKeep n
    declConstsRef.modify (·.insert n)

@[extern "lean_usage_seal_consts"]
private def noteSealConstsNative (e : @& Expr) : BaseIO Unit := pure ()

/-- The offer level's addDecl test of `decl` (`lean_usage_seal_consts`, `src/library/usage_digest.cpp`): of the
constants of its terms, the names `ModuleUsage.sealedReadsOf` can count (`ModuleUsage.sealCandidateShape` and the
registered names, `ModuleUsage.registerSealCandidates`). Not inlined, as `recordDeclConstsCore`. -/
@[noinline] private def recordSealConstsCore (decl : @& Declaration) : BaseIO Unit :=
  decl.foldExprM (fun _ e => noteSealConstsNative e) ()

/-- When recording is on, records the constants of `decl` as used, uncounted and in the recorder heap, as
`recordUncounted` runs a record: a copy of `decl`, which `recordUncounted` would keep, is not needed, as only its
constants are kept. In the offer level (the seal inputs on, no full recording), keeps only those the check for reads
past the seal can count (`recordSealConstsCore`), in the same heap and as uncounted: for every declaration, also one the
environment later forgets (`withoutModifyingEnv`, `example`, `#eval`), whose constants no node of the module holds. At
the keys level the same walk keeps all of them as keys, beside a full recording too. -/
def recordDeclConsts (decl : @& Declaration) : BaseIO Unit := do
  if usageFlagOn usageFlagRecording then
    let heartbeats ← IO.getNumHeartbeatsUnobserved
    usageHeapEnter
    recordDeclConstsCore decl
    usageHeapLeave
    IO.setNumHeartbeats heartbeats
  if usageFlagOn usageFlagKeys || (usageFlagOn usageFlagDeclConsts && !usageFlagOn usageFlagRecording) then
    let heartbeats ← IO.getNumHeartbeatsUnobserved
    usageHeapEnter
    recordSealConstsCore decl
    usageHeapLeave
    IO.setNumHeartbeats heartbeats

@[extern "lean_usage_seal_const_names"]
private def sealConstNamesNative : BaseIO (Array Name) := pure #[]

/-- The names the offer level's addDecl test kept so far (`recordDeclConsts`), in no particular order. -/
def sealConstNames : BaseIO (Array Name) :=
  if Internal.isStage0 () then pure #[] else sealConstNamesNative

/-- Registers the names, suffixes and prefixes of the offer level's addDecl test (`ModuleUsage.registerSealCandidates`).
-/
@[extern "lean_usage_register_seal_candidates"]
def registerSealCandidatesNative (names : @& Array Name) (suffixes prefixes : @& Array String) : BaseIO Unit := pure ()

end Lean
