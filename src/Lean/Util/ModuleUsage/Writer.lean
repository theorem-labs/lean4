/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.ContribWriter
import all Lean.Util.ModuleUsage.ContribWriter  -- for `valueDigest` and the toolchain modules' items (`OwnData`)
public import Lean.ExtraModUses
import all Lean.ExtraModUses  -- for `indirectModUseIdxs`, the providers the indirect lookup reads
public import Lean.Language.Lean
import all Lean.Util.ModuleUsage
import all Lean.Util.ModuleUsage.Basic  -- for `objDigest`
import all Lean.Environment  -- for the raw readers of imported data
import all Lean.Namespace
import all Lean.ConstTrie  -- for `SealedData.get`
import Lean.Compiler.InitAttr
import Lean.Compiler.MetaAttr
import Lean.Compiler.IR.CompilerM
import Lean.CoreM
import Lean.Util.ToolchainDigest
import Lean.Util.ModuleUsage.TreeRegistry
import Lean.Util.ModuleUsage.Kinds.Extra
public section

/-!
The writer of a compile's question trace (`.qtrace`, C2): every question the compile asked of its imports, each with
the answer its environment gave (C1, R1 to R4 and R6), and which command asked it. Each recorded read becomes the
questions of its kind, under every selector its accessor could have served it through (R6); the answers are computed
from the digests and arrays the imported parts carry, with the item definitions the contribution writer and Lake's
answerer use (`constItem`, `Answer`, `Question.combine`), so that Lake's self-check compares like with like (D8). The
writer loops over recorded items and over the closure's modules only for the kinds whose answer folds every
contributor; no read it makes is recorded into the trace, whose reads it takes first (`ReadSnapshot.take`).
-/

namespace Lean.ModuleUsage

/-- The reads the compile recorded, taken before the writer's own bookkeeping, so that no read the writer makes reaches
the trace. -/
structure ReadSnapshot where
  /-- The reads the recorders attributed to commands (`Lean.attributedReads`). -/
  reads : Array AttributedRead
  /-- The declarations the interpreter ran, and the names the specialization cache and `@[csimp]` gave the compiler
  (`Lean.usedNames`): their compiled code, whose `semantic` digest they ask. -/
  interpreted : NameSet
  /-- The constants of the declarations given to `addDecl` (`Lean.declConstNames`): terms that name them, which ask
  their `sig`. -/
  declConsts : NameSet
  /-- The specialization-cache keys looked up (`Lean.lookedUpSpecKeys`). -/
  specLookups : Array Expr
  /-- The extra module uses of commands whose environment was discarded (`Lean.extraModUsesByChecks`). -/
  extraModUses : Array ExtraModUse
  /-- Every extra module use with its cause and its declaration (`Lean.extraModUseCauses`). -/
  extraCauses : Array (Name × ExtraUseCause × Name)
  /-- Whether the compile ran code or read state no used name covers (`Lean.compilerCodeSeen`). -/
  compilerCode : Bool
  /-- The unification hints that matched inside a compile (`Lean.compileHints`). -/
  compileHints : NameSet
  /-- Whether a heartbeat limit was exceeded (`Lean.Core.heartbeatExhausted`). -/
  heartbeatsExhausted : Bool
  /-- Whether the process read the githash before the recorder's hook was installed (`Lean.githashReadUnhooked`), as
  a closed constant that a module initializer computes does: such a value can reach any command. -/
  githashReadUnhooked : Bool
  /-- The whole reads of indexed extensions that a running simp set's accessors made, each `(command, tag)`
  (`Lean.usageTreeWholeReads`). -/
  treeWholeReads : Array (UInt64 × UInt64)

/-- Takes the reads recorded so far. -/
def ReadSnapshot.take : BaseIO ReadSnapshot := do
  return {
    reads := ← attributedReads, interpreted := ← usedNames, declConsts := ← declConstNames
    specLookups := ← lookedUpSpecKeys
    extraModUses := (← extraModUsesByChecks).toArray, extraCauses := ← extraModUseCauses
    compilerCode := ← compilerCodeSeen
    compileHints := ← Lean.compileHints, heartbeatsExhausted := ← Core.heartbeatExhausted
    githashReadUnhooked := Lean.githashReadUnhooked (), treeWholeReads := ← usageTreeWholeReads }

/-- What `writeTrace` takes beside the environment and the reads. -/
structure TraceInputs where
  /-- The compile identity (C3), 32 bytes. -/
  identity : ByteArray
  /-- The githash of the toolchain that runs the compile. -/
  githash : String
  /-- The runtime digest measured at the compile's start (C3), `none` when a mapping could not be matched. -/
  runtimeDigest? : Option ByteArray
  /-- Whether the end-of-compile mapping sweep found every mapping bound (C3). -/
  runtimeSweepOk : Bool := true
  /-- Whether the compile reused commands of an `--incr-load` snapshot, whose reads this process did not record. -/
  incrLoaded : Bool := false
  /-- Whether the header loaded the imports at the language server's level, which no question describes. -/
  serverImports : Bool := false
  /-- The error number of the recorder heap's failed reservation, 0 when it has its arena. -/
  recorderHeapFailure : UInt32 := 0
  /-- The readers past the seal that the compile named, sorted by `Name.quickLt`, each once. -/
  sealedReaders : Array Name := #[]
  /-- Per command, the constants its info tree names (`usedFromInfoTrees`). -/
  cmdUsed : Array NameSet := #[]
  /-- Per command, the environment it started from. -/
  cmdEnvs : Array Environment := #[]
  /-- The imported names whose `semantic` digest the module's outputs depend on beside its commands' reads: the code
  references of its digest nodes (`Node.codeRefs`) and the names its table record asked about. -/
  outputNames : Array Name := #[]
  /-- The imported names whose `sig` digest the module's outputs depend on: the other references of its digest nodes
  (`Node.termRefs`). -/
  outputTermNames : Array Name := #[]
  /-- The closure's toolchain modules (`OwnData`): those the setup gave with origin `toolchain` or gave no artifacts
  of, or without a setup those whose `.olean` is in the toolchain's `lib/lean`. -/
  toolchainModules : NameSet := {}
  /-- The toolchain's `lib/lean`, where the toolchain's record of each of its modules (`.qcontrib`, C3 step 4) lies
  beside the module's parts: `traceOf` answers a toolchain module's `allConsts` from that record. -/
  toolchainLibDir? : Option System.FilePath := none
  /-- Whether the compile ran with `importArtsComplete` and its header phase loaded nothing through the search path
  (`Trace.searchFree`). -/
  searchFree : Bool := false
  /-- What the header phase loaded through the search path (`Trace.searchLoads`), sorted, each once. -/
  searchLoads : Array Name := #[]

/-- How a recorded read attributes the questions it asks (`Lean.usageCommand`): 0 to no command, 1 to the compile
outside its commands, `k + 2` to command `k`. -/
private abbrev Attribution := UInt64

private structure ExtInfo where
  ext : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState
  /-- `searchedAsMap ext`, asked once. -/
  searched : Bool

/-- The usage writer's own tables, which no module row describes: a read of one is unvouched. -/
private def ownTableNames : Array Name :=
  #[ext.name, extE.name, providesExt.name, tableExt.name, extDigestsExt.name, extDigestsExtE.name]

/-- The questions the compile asked, each once, in the order first asked (`ids` gives each its index), with the
attribution of each ask (repeats kept) and the precision classes of the sites that asked it; and the trace flags that
the reads give. -/
private structure Asked where
  ids : Std.HashMap Question Nat := {}
  questions : Array Question := #[]
  attributions : Array (Array Attribution) := #[]
  classes : Array (Array PrecisionClass) := #[]
  io : Array String := #[]

private def Asked.ask : Asked → Question → Attribution → PrecisionClass → Asked
  | { ids, questions, attributions, classes, io }, q, by_, cls =>
    match ids[q]? with
    | some i =>
      { ids, questions, io, attributions := attributions.modify i (·.push by_)
        classes := classes.modify i fun cs => if cs.contains cls then cs else cs.push cls }
    | none =>
      { ids := ids.insert q questions.size, questions := questions.push q, io
        attributions := attributions.push #[by_], classes := classes.push #[cls] }

/-- The selectors a recorder kind's reads go through (R6): the union of the selectors of the accessors that call the
kind's recorder (`tests/elab/usageAccessorCensus.lean` checks every call site against it). A read whose accessor the
recorder cannot tell becomes a question under each of them: a by-name read through an unknown view (`noteFound`, 1,
and `noteSigIn`, 35), a read of a value (9), whose kernel environment's base the recorder does not see, and the
all-at-once reads. -/
def selectorsOf : UInt8 → Array Selector
  | 1 | 35 => #[.publicConst, .privateConst, .provider]
  | 9 => #[.publicConst, .privateConst]
  | 10 => #[.publicConst, .privateConst, .provider, .loaded]
  | 18 | 21 | 33 => #[.publicConst]
  | 19 | 22 | 34 => #[.privateConst]
  | 2 | 11 | 20 | 36 => #[.provider]
  | 30 | 31 => #[.ir]
  | 3 | 4 | 5 | 6 | 7 | 8 | 24 | 28 | 44 | 45 => #[.loaded]
  | _ => #[.closure]

/-- The questions of a read by key of the indexed extension `extName` (`noteTreeKeyed`, read kind 28), until S5a asks
`index` questions of the reader's recorded queries (C1 row 8): the extension's `whole` questions, those a public
getter's read gives (`whole`), unless its readers by key also record the classes they looked up
(`IndexedExtension.classReads`, the instance table), whose `inst` questions then stand for the read. An extension
registered twice or not at all (`indexedExtensions`) is read whole. -/
private def treeKeyedQuestions (indexed : Std.HashMap Name (Option IndexedExtension)) (extName : Name)
    (whole : Asked → Asked) (acc : Asked) : Asked :=
  match indexed[extName]? with
  | some (some ix) => if ix.classReads then acc else whole acc
  | _ => whole acc

/-- The kind and field of each question `questionsOf` asks for a read of recorder kind `k`; none for a kind it does not
know. The census checks an `exact` site against the slice that delivers what it records. -/
def readShapes : UInt8 → Array (QKind × Field)
  | 1 | 18 | 19 | 20 => #[(.const, .exact)]
  | 2 | 21 | 22 => #[(.resolve, .none)]
  | 3 => #[(.entry, .none), (.modEntries, .none)]
  | 4 | 30 => #[(.modEntries, .none)]
  | 5 => #[(.ns, .none), (.scope, .none)]
  | 6 | 31 | 28 => #[(.whole, .none)]
  | 7 => #[(.inst, .none)]
  | 8 => #[(.header, .none)]
  | 9 => #[(.const, .value)]
  | 33 | 34 | 35 | 36 => #[(.const, .sig)]
  | 10 => #[(.allConsts, .none)]
  | 11 => #[(.allResolved, .none)]
  | 12 => #[(.module, .none)]
  | 13 => #[(.modules, .none)]
  | 14 => #[(.moduleIdx, .none)]
  | 15 => #[(.moduleOrder, .none)]
  | 16 => #[(.toolchainInfo, .none)]
  | 17 => #[(.modulesUnder, .anyRuntimeIR)]
  | 23 => #[(.modules, .importAll)]
  | 24 => #[(.entry, .providers)]
  | 29 => #[(.modulesUnder, .list)]
  | 43 => #[(.module, .isModule)]
  | 44 => #[(.entry, .mapFind)]
  | 45 => #[(.entry, .mapContains)]
  | _ => #[]

/-- The precision class (C1, PC10, PC11) of every call site of the recorder whose reads have kind `k`
(`Lean.AttributedRead.kind`), the native ones included; none for a kind the writer does not know. Sites of different
classes call different recorders, so that each read carries its site's class: the census
(`tests/elab/usageAccessorCensus.lean`) fails on a call site whose declared class differs from its recorder's. -/
def classOfRead : UInt8 → Option PrecisionClass
  -- by-name reads of one constant's whole `ConstantInfo` (`find?`, `findEntryCached?`, the compiler's IR, LCNF and meta
  -- reads, `moduleDeclares`), reads of its statement alone (33 to 36) or of its value (9), lookups of a name's
  -- provider, keyed entries (of the declaring module, or of every holder: 24), a search of a sorted map's array (44, 45),
  -- a module's entries (through its IR array: 30), scopes and the closure's single facts (a direct import's header kind:
  -- 43; the modules under a prefix: 29)
  | 1 | 2 | 3 | 4 | 5 | 9 | 12 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 24 | 29 | 30 | 33 | 34 | 35 | 36 | 43 | 44
  | 45 => some .exact
  -- an extension's whole state (`getState`, `modifyState`, import callbacks, `ModuleData.entries`; through its IR
  -- arrays: 31), every module's header and kernel data, the whole name-to-module map, the module lists
  | 6 | 8 | 10 | 11 | 13 | 23 | 31 => some .wholeRead
  -- instance synthesis reads a class's instances whole; S5a's retrieval records `index`
  | 7 => some (.coarsePending .index .none `S5a)
  -- a read by key of an indexed extension (simp, grind, the instance table), asked whole until S5a's `index`
  | 28 => some (.coarsePending .index .none `S5a)
  | _ => none

/-- The questions of recorded read `r`, each with `cls`, the class of its recorder kind. `exts` gives each persistent
extension by name, `indexed` each indexed extension (`indexedExtensions`). -/
private def questionsWith (env : Environment) (exts : NameMap ExtInfo)
    (indexed : Std.HashMap Name (Option IndexedExtension)) (r : AttributedRead) (cls : PrecisionClass)
    (acc : Asked) : Asked :=
  let by_ := r.cmd
  let sels := selectorsOf r.kind
  let ask (acc : Asked) (q : Question) : Asked := acc.ask q by_ cls
  let each (acc : Asked) (mk : Selector → Question) : Asked := sels.foldl (fun acc s => ask acc (mk s)) acc
  let moduleRowsOf (acc : Asked) (extName : Name) : Option Asked :=
    if ownTableNames.contains extName then some { acc with io := acc.io.push s!"unvouched:{extName}" }
    else match exts.find? extName with
      | some x => if x.ext.usagePolicy.moduleEntries then none
        else some { acc with io := acc.io.push s!"no module rows:{extName}" }
      | none => some { acc with io := acc.io.push s!"unknown extension:{extName}" }
  let wholeOf (acc : Asked) : Asked :=
    each ((moduleRowsOf acc r.a).getD acc) fun s => { kind := .whole, names := #[r.a], selector := s }
  match r.kind with
  | 1 | 18 | 19 | 20 =>
    each acc fun s => { kind := .const, names := #[r.a], selector := s, field := .exact }
  | 2 | 21 | 22 => each acc fun s => { kind := .resolve, names := #[r.a], selector := s }
  | 3 =>
    match exts.find? r.a with
    | none => { acc with io := acc.io.push s!"unknown extension:{r.a}" }
    | some x =>
      if (x.ext.usagePolicy.declKeyed || x.ext.usagePolicy.keyedEntries) && x.ext.entryKey?.isSome then
        each acc fun s => { kind := .entry, names := #[r.a, r.b], selector := s }
      else if x.ext.usagePolicy.moduleEntries then
        match env.getModuleHandleFor? r.b with
        | some i => each acc fun s =>
            { kind := .modEntries, names := #[r.a, i.module], selector := s }
        | none => each acc fun s => { kind := .entry, names := #[r.a, r.b], selector := s }
      else { acc with io := acc.io.push s!"undigested extension:{r.a}" }
  | 4 | 30 =>
    let acc := (moduleRowsOf acc r.a).getD acc
    each acc fun s => { kind := .modEntries, names := #[r.a, r.b], selector := s }
  | 5 =>
    if r.a == namespacesExt.name then each acc fun s => { kind := .ns, names := #[r.b], selector := s }
    else each acc fun s => { kind := .scope, names := #[r.a, r.b], selector := s }
  | 6 | 31 => wholeOf acc
  | 7 => each acc fun s => { kind := .inst, names := #[r.a], selector := s }
  | 8 => each acc fun s => { kind := .header, names := #[r.a], selector := s }
  | 9 => each acc fun s => { kind := .const, names := #[r.a], selector := s, field := .value }
  | 33 | 34 | 35 | 36 => each acc fun s => { kind := .const, names := #[r.a], selector := s, field := .sig }
  | 10 => each acc fun s => { kind := .allConsts, selector := s }
  | 11 => each acc fun s => { kind := .allResolved, selector := s }
  | 12 => ask acc { kind := .module, names := #[r.a] }
  | 43 => ask acc { kind := .module, names := #[r.a], field := .isModule }
  | 13 => ask acc { kind := .modules }
  | 14 => ask acc { kind := .moduleIdx, names := #[r.a] }
  | 15 =>
    if r.a == r.b then acc
    else ask acc { kind := .moduleOrder, names := if Name.quickLt r.a r.b then #[r.a, r.b] else #[r.b, r.a] }
  | 16 => ask acc { kind := .toolchainInfo }
  | 17 => ask acc { kind := .modulesUnder, names := #[r.a], field := .anyRuntimeIR }
  | 23 => ask acc { kind := .modules, field := .importAll }
  | 24 =>
    -- every holder's rows must be in the records: a declaration-keyed extension's or a keyed-entries extension's (a
    -- digested table's entries are folded into its declarations' digests instead, which cover only the declaring
    -- module's)
    match exts.find? r.a with
    | none => { acc with io := acc.io.push s!"unknown extension:{r.a}" }
    | some x =>
      if (x.ext.usagePolicy.declKeyed || x.ext.usagePolicy.keyedEntries) && x.ext.entryKey?.isSome &&
          !digestedOwnTables.contains r.a then
        each acc fun s => { kind := .entry, names := #[r.a, r.b], selector := s, field := .providers }
      else { acc with io := acc.io.push s!"undigested extension:{r.a}" }
  | 28 => treeKeyedQuestions indexed r.a wholeOf acc
  | 29 => ask acc { kind := .modulesUnder, names := #[r.a], field := .list }
  | 44 | 45 =>
    -- only a certified sorted map's reader records these (`PersistentEnvExtension.noteMapFind`); the name must still be
    -- that map's alone, as the answer finds it by name
    if (exts.find? r.a).any (·.searched) then
      each acc fun s => { kind := .entry, names := #[r.a, r.b], selector := s
                          field := if r.kind == 44 then .mapFind else .mapContains }
    else { acc with io := acc.io.push s!"uncertified map:{r.a}" }
  | k => { acc with io := acc.io.push s!"unknown read kind {k}" }

/-- The questions of recorded read `r`, each with the class of its recorder kind (`classOfRead`). -/
private def questionsOf (env : Environment) (exts : NameMap ExtInfo)
    (indexed : Std.HashMap Name (Option IndexedExtension)) (r : AttributedRead) (acc : Asked) : Asked :=
  match classOfRead r.kind with
  | some cls => questionsWith env exts indexed r cls acc
  | none => { acc with io := acc.io.push s!"unknown read kind {r.kind}" }

/-- A question the writer asks itself beside the recorded reads (`traceOf`): what makes it ask, the kind and field it
asks, and the precision class of that site (C1). The census (`tests/elab/usageAccessorCensus.lean`) checks each as it
checks a recorder call site. -/
structure WriterSite where
  name : String
  kind : QKind
  field : Field := .none
  cls : PrecisionClass

namespace WriterSite

/-- A constant that a command's terms name (its info tree), or that the module's declarations and the other references
of its digest nodes name: a term reads its statement. -/
def termMention : WriterSite :=
  { name := "term mention", kind := .const, field := .sig, cls := .exact }

/-- A declaration that the interpreter ran or that the module's outputs' compiled code depends on. -/
def rootName : WriterSite := { name := "interpreted or output name", kind := .const, field := .semantic, cls := .exact }

/-- A name derived from such a root or a term mention, which the compiler reads with it: its provider. -/
def derivedResolve : WriterSite := { name := "derived name", kind := .resolve, cls := .exact }

/-- A derived name's constant, when an import provides it and a root's code reaches it. -/
def derivedConst : WriterSite :=
  { name := "derived name's constant", kind := .const, field := .semantic, cls := .exact }

/-- A derived name's constant, when an import provides it and only a term mention reaches it: its statement. -/
def derivedTermConst : WriterSite :=
  { name := "derived name's constant of a term mention", kind := .const, field := .sig, cls := .exact }

/-- A module that an extra module use names with a cause other than one declaration's (`machinery`, `indirect`, or no
recorded cause): its whole `moduleDigest`. -/
def extraUse : WriterSite := { name := "extra module use", kind := .extra, cls := .wholeRead }

/-- A declaration whose data an extra module use of its module took, where every use of that module is a
declaration's (S5k): field `decl`, the declaration's node digest. -/
def extraDecl : WriterSite :=
  { name := "extra module use of a declaration", kind := .extra, field := .decl, cls := .exact }

/-- A theorem whose data an extra module use of its module took, as `extraDecl`: its statement and its provider, since
no reader sees a theorem's proof (S5h); a `semantic` node digest would fold the proof. -/
def extraTheorem : WriterSite :=
  { name := "extra module use of a theorem", kind := .const, field := .sig, cls := .exact }

/-- Every closure module, when the compile ran code that no used name covers (`recordCompilerCode`); S5i asks `code`. -/
def compilerCode : WriterSite :=
  { name := "compiler code", kind := .extra, cls := .coarsePending .code .none `S5i }

/-- Every closure module, when a unification hint that an import gave matched in a compile; S5g asks of the hint
table by key. -/
def importedHint : WriterSite :=
  { name := "imported unification hint", kind := .extra, cls := .coarsePending .tables .none `S5g }

/-- A key looked up in the specialization cache. -/
def specLookup : WriterSite := { name := "specialization lookup", kind := .spec, cls := .exact }

/-- The cross-module compiler tables, which every compile asks; S5g asks per table kind and key. -/
def tables : WriterSite :=
  { name := "compiler tables", kind := .tables, cls := .coarsePending .tables .none `S5g }

/-- The initializers, which every compile asks; S5i asks their effects as entries. -/
def inits : WriterSite := { name := "initializers", kind := .inits, cls := .coarsePending .inits .none `S5i }

/-- Whether the import refuses two declarations of one name, which every compile asks, as its own import checked. -/
def importConflicts : WriterSite := { name := "import conflicts", kind := .importConflicts, cls := .exact }

/-- The githash, read before the recorder's hook was installed. -/
def githashUnhooked : WriterSite := { name := "githash read before the hook", kind := .toolchainInfo, cls := .exact }

/-- The IR array of an import whose chosen view gives no item for a name, or none that covers the code the compile ran
(`Closure.irArrayQuestions`); S5i asks of the code the compile ran. -/
def irArray : WriterSite :=
  { name := "IR array of an import", kind := .modEntries, cls := .coarsePending .code .none `S5i }

end WriterSite

/-- Every site of the writer's own questions, for the census. -/
def writerSites : Array WriterSite := #[.termMention, .rootName, .derivedResolve, .derivedConst, .derivedTermConst,
  .extraUse, .extraDecl, .extraTheorem, .compilerCode, .importedHint, .specLookup, .tables, .inits, .importConflicts,
  .githashUnhooked, .irArray]

/-- A toolchain module's loaded view (`OwnData`) with the rows the writer reads per question, each computed once:
its instances by class and its scoped rows of the extensions `scope` questions name; and, for a `module` file whose
private part the compile loaded (`import all`), its exported view from its exported part's data
(`Environment.importedPublicModuleDataRaw`), which a `publicConst` read sees. -/
private structure OwnLoaded where
  data : OwnData
  insts : Thunk (Array (Name × Digest))
  scopes : Thunk (NameMap (Array (Name × Digest)))
  exported? : Option (Thunk OwnData)

/-- The compile's environment as the answers read it: the closure, each module's effective import and whether it is a
`module` file, and the imported digests; for each toolchain module, its loaded view's own data. -/
private structure Closure where
  env : Environment
  s : State
  entries : Array ClosureEntry
  isModule : Array Bool
  exts : NameMap ExtInfo
  inServer : Bool
  /-- Per closure module, its loaded view's own data if it is a toolchain module. -/
  own : Array (Option (Thunk OwnLoaded))
  /-- Per closure module, the toolchain's record of it if it is a toolchain module whose record `traceOf` read: only
  when the compile asked `allConsts`, whose answer it gives. -/
  records : Array (Option Contrib) := #[]
  /-- The rows of each asked `scope` question (extension, namespace, selector tag), in closure order
  (`Closure.scopeRowsOf`). -/
  scopeRows : Std.HashMap (Name × Name × UInt8) (Array (Name × Digest)) := {}
  /-- The rows of each asked `inst` question (class, selector tag), in closure order (`Closure.instRowsOf`). -/
  instRows : Std.HashMap (Name × UInt8) (Array (Name × Digest)) := {}
  /-- For each certified sorted map and declaring module that a `mapFind` or `mapContains` question reads (extension,
  module index), the array the compile loaded and its keys with their positions (`Closure.mapArraysOf`). -/
  mapArrays : Std.HashMap (Name × Nat) (Array EnvExtensionEntry × Array (Name × Nat)) := {}

private def Closure.name (c : Closure) (i : Nat) : Name := c.env.header.moduleNamesRaw[i]!

/-- The handle of module `i`, for the readers of imported data that take one. Records nothing. -/
private def Closure.idx (c : Closure) (i : Nat) : ModuleHandle := c.env.header.moduleIdxAt! i

/-- Module `i`'s read digests in the view the compile loaded it at, if its `.olean` carries them. -/
private def Closure.reads? (c : Closure) (i : Nat) : Option ImportReadDigests :=
  (extDigestsExt.getModuleEntriesRaw c.env (c.idx i))[0]?

/-- The view through which module `i` serves a read of selector `s` (R6). -/
private def Closure.view? (c : Closure) (s : Selector) (i : Nat) : Option View :=
  s.view? c.isModule[i]! c.entries[i]!

/-- The loaded view of module `i` (`ImportedModule.mainModule?`). -/
private def Closure.loaded (c : Closure) (i : Nat) : View :=
  (c.view? .loaded i).getD .plain

/-- Module `i`'s digests by node name and its read digests (exact, `sig` and `value` rows) in view `v`, if the compile's
environment holds that view of it: the loaded view's from its `.olean`, and a `module` file's exported view, which an
importer that loads its private part holds again (`extE`, `extDigestsExtE`). -/
private def Closure.digestsIn? (c : Closure) (i : Nat) (v : View) :
    Option ((Name → Option Digest) × ImportReadDigests) := do
  if v == c.loaded i && v != .ir then
    guard (c.s.hasEntries (c.idx i))
    let ds ← c.reads? i
    return (c.s.findAt? (c.idx i), ds)
  else if v == .exported && c.loaded i == .private then
    let payload ← (extE.getStateRaw (asyncMode := .mainOnly) c.env).importedModuleEntries[i]?
    guard (payload.size > Markers.count)
    let ds ← (extDigestsExtE.getModuleEntriesRaw c.env (c.idx i))[0]?
    return (findIn? payload, ds.toImportReadDigests)
  else none

/-- The candidates for a name's `const` and `resolve` questions: the module the resolver gives it and every other
kernel declarer, in import order. -/
private def Closure.declarers (c : Closure) (n : Name) : Array Nat :=
  let r? := c.env.getModuleHandleFor? n
  let ks := (c.env.getKernelDeclarersIfOther? n r?).getD #[]
  ((r?.toArray ++ ks).map (·.idx)).qsort (· < ·) |>.eraseReps

/-- An extension by name, with its entries of module `i` in the view `v` serves (the `ir` view's arrays come from the
IR part when the module has one, else from its main data). -/
private def Closure.entriesIn (c : Closure) (x : ExtInfo) (i : Nat) (v : View) : Array EnvExtensionEntry :=
  if v == .ir && c.loaded i != .ir then x.ext.getModuleIREntriesRaw c.env (c.idx i)
  else x.ext.getModuleEntriesRaw c.env (c.idx i)

/-- Toolchain module `i`'s own data in view `v` (`OwnData`): its loaded view, the exported view of a `module` file
whose private part the compile loaded (from its exported part), or its `ir` view from the IR arrays the compile loaded;
`none` for a workspace module or a view the compile's environment does not hold. -/
private def Closure.ownIn? (c : Closure) (i : Nat) (v : View) : Option OwnData := do
  let o ← c.own[i]!
  let d := o.get.data
  if v == c.loaded i then return d
  if v == .exported then return (← o.get.exported?).get
  guard (v == .ir)
  return { d with
    view := .ir, constNames := #[], extraConstNames := #[], find? := fun _ => none, isExtra := fun _ => false
    entriesOf := fun e => match c.exts.find? e with | some x => c.entriesIn x i .ir | none => #[] }

/-- An answer and the details of any `io` flag it needs (a view the compile's environment does not hold). -/
private abbrev Answered := Digest × Array String

/-- Module `i`'s provides (kernel and compiled names) in view `v`, if the compile's environment holds that view of
them: the loaded view's, and a `module` file's exported view, whose provides its private part carries again for an
importer that loads that part. -/
private def Closure.providesIn? (c : Closure) (i : Nat) (v : View) : Option (Array Name × Array Name) :=
  if v == c.loaded i then some (importedOwnProvides c.env (c.idx i))
  else if v == .exported && c.loaded i == .private then importedExportedProvides? c.env (c.idx i)
  else none

/-- `const` of `n` with field `f` through selector `s` (`Answer.declared`): each declarer that serves `s` (R6), with its
kinds and its item in that view (the `io` flag names a declarer whose digests the compile's environment lacks). -/
private def Closure.constAnswer (c : Closure) (n : Name) (s : Selector) (f : Field) : Answered := Id.run do
  let mut rows := #[]
  let mut io := #[]
  for i in c.declarers n do
    let some v := c.view? s i | continue
    if c.own[i]!.isSome then
      let some d := c.ownIn? i v | io := io.push s!"no own data:{c.name i}:{v.label}"; continue
      -- a view answers only for the names it lists (kernel or compiled), as its readback record's rows do
      -- (`ownRows`): a compiled name another level of the module holds (a specialization in its private and IR
      -- parts) folds into no owner of this view, and is absent here, as `resolve` of it is
      let k := d.kinds n
      if k == 0 then continue
      let item := match f with
        | .semantic | .exact => (d.constItem n).getD .absent
        | .sig => (d.sigItem n).getD .absent
        | .value => (d.valueItem n).getD .absent
        | _ => .absent
      unless item == .absent do rows := rows.push (c.name i, k, item)
      continue
    -- an import with no data is read for its IR alone, and its `ir` view holds no constants (C2): no item here, and
    -- `traceOf` asks its IR array instead (`irArrayQuestions`)
    if v == .ir then continue
    let some (digestAt, ds) := c.digestsIn? i v
      | io := io.push s!"no digests:{c.name i}:{v.label}"; continue
    -- a view answers only for the names it lists, as the module's record's rows do (`constRows` over its provides): a
    -- compiled name the importer resolves to a `module` file through its IR part alone (a helper that is not
    -- LCNF-public, such as `Array.empty._redArg`) is no row of its exported view, whose owner would otherwise stand in
    -- for it; `traceOf` asks the module's IR array instead (`irArrayQuestions`)
    let some (kernel, extra) := c.providesIn? i v | io := io.push s!"no provides:{c.name i}:{v.label}"; continue
    let k := kindsIn kernel extra n
    if k == 0 then continue
    let item? : Option Digest := match f with
      | .semantic => (constItem digestAt (rowIn ds.ownTheorems) n).map Prod.fst
      | .exact => (constItem digestAt (rowIn ds.ownTheorems) n).map Prod.snd
      | .sig => (constSigValue digestAt (rowIn ds.ownSigs) (rowIn ds.ownValues) n).map Prod.fst
      | .value => (constSigValue digestAt (rowIn ds.ownSigs) (rowIn ds.ownValues) n).map Prod.snd
      | _ => none
    let some item := item? | continue
    -- R2: a field the module holds no digest of gives no item (`Contrib.items`)
    unless item == .absent do rows := rows.push (c.name i, k, item)
  return (Answer.declared rows, io)

/-- Whether the importer finds `n` among the compiled names of module `i`'s IR part, given that the view `v` of it that
selector `s` chooses does not list `n`: the loader takes the compiled names of a module whose IR it loads from that part
(`importedExtraConsts`), so the module that the resolver gives such a name lists it there. -/
private def Closure.inIRPart (c : Closure) (n : Name) (s : Selector) (i : Nat) (v : View) : Bool :=
  (s == .provider || v == .ir) && c.entries[i]!.hasIR && (c.env.getModuleHandleFor? n).any (·.idx == i)

/-- `resolve` of `n` through selector `s`: each declarer that serves `s` (R6) with its kinds in that view, or as a
compiled name where only its IR part lists `n` (`inIRPart`); the `io` flag names a declarer whose view the compile's
environment lacks. -/
private def Closure.resolveAnswer (c : Closure) (n : Name) (s : Selector) : Answered := Id.run do
  let mut rows := #[]
  let mut io := #[]
  for i in c.declarers n do
    let some v := c.view? s i | continue
    if c.own[i]!.isSome then
      let some d := c.ownIn? i v | io := io.push s!"no own data:{c.name i}:{v.label}"; continue
      let k := if d.kinds n == 0 && c.inIRPart n s i v then extraKind else d.kinds n
      if k != 0 then rows := rows.push (c.name i, Answer.resolve (c.name i) k)
      continue
    let mut k : UInt8 := 0
    if v != .ir then
      let some (kernel, extra) := c.providesIn? i v | io := io.push s!"no provides:{c.name i}:{v.label}"; continue
      k := kindsIn kernel extra n
    if k == 0 && c.inIRPart n s i v then k := extraKind
    if k != 0 then rows := rows.push (c.name i, Answer.resolve (c.name i) k)
  return (Answer.first rows, io)

/-- For each `const` or `resolve` question of `questions` and each workspace declarer of its name whose IR the
compile reads for it, the `modEntries` question of that module's IR declarations (`IR.declMapExt`) through `ir`, the
array the interpreter read, with the attributions of the question that needs it (`attributions`, by index in
`questions`):
- an import with no data, which the question's selector reads through the `ir` view (loaded for its IR alone);
- a `module` file whose served view does not list the name, which the importer resolves through the module's IR part (a
  compiled helper that is not LCNF-public, such as `Array.empty._redArg`);
- a `module` file whose exported view lists a name the compile ran (`interpreted`) without its body: the interpreter
  took the body from the IR part (`IR.findInterpDecl`), and the view's digest of the name covers only the opaque extern
  that stands for it there (`IR.declMapExt`). A `meta` declaration's body is in the exported view, and its digest covers
  it; so does the digest of the private view, or of a non-module file's, for every name.
`constAnswer` gives the first two no item, and `resolveAnswer` the module's name alone, as the module's record does, and
both give the third the item of the view, so the IR array carries the dependency on the compiled declaration. A name
that no module declares yet has no array to ask: `resolve` answers for it, as the `ir` view lists its names. -/
private def Closure.irArrayQuestions (c : Closure) (interpreted : NameSet) (questions : Array Question)
    (attributions : Array (Array Attribution)) : Array (Question × Array Attribution) := Id.run do
  let exportsBody (i : Nat) (n : Name) : Bool :=
    let decls : Array IR.Decl := IR.declMapExt.getModuleEntriesRaw c.env (c.idx i)
    let decl? := decls.binSearch (.extern n #[] default default) fun a b => Name.quickLt a.name b.name
    decl? matches some (.fdecl ..)
  let mut out := #[]
  for (q, j) in questions.zipIdx do
    unless q.kind == .const || q.kind == .resolve do continue
    let n := q.names[0]!
    for i in c.declarers n do
      unless c.own[i]!.isNone do continue
      let some v := c.view? q.selector i | continue
      let unlisted := (c.providesIn? i v).any fun (kernel, extra) => kindsIn kernel extra n == 0
      let ranHidden := v == .exported && interpreted.contains n && !exportsBody i n
      if v == .ir || (c.entries[i]!.hasIR && (unlisted || ranHidden)) then
        out := out.push ({ kind := .modEntries, names := #[IR.declMapExt.name, c.name i], selector := .ir },
          attributions[j]!)
  return out

/-- Module `i`'s module-entry digest of extension `extName` in view `v`: the stored row of a data view, the digest of
the IR arrays in the `ir` view; `none` when it has no entry there. -/
private def Closure.modEntriesIn (c : Closure) (extName : Name) (i : Nat) (v : View) : Option Digest :=
  if c.own[i]!.isSome then (c.ownIn? i v).bind (·.modEntriesItem extName)
  else if v == .ir then do
    let x ← c.exts.find? extName
    let es := c.entriesIn x i .ir
    if es.isEmpty then none else some (valueDigest es)
  else do
    let ds ← c.reads? i
    (ds.extMods.binSearch (extName, default) nameDigestLt).map (·.2)

/-- Module `i`'s `entry` item of keyed-entries extension `x` (`extName`) and key `decl` in view `v`: the digest of its
entries stored under `decl`, as the contribution writer files them (`entryItem`); `none` when it has none. -/
private def Closure.keyedEntryItemIn (c : Closure) (x : ExtInfo) (extName decl : Name) (i : Nat) (v : View) :
    Option Digest := do
  if c.own[i]!.isSome then (c.ownIn? i v).bind (·.entryItem extName decl) else
  let key ← x.ext.entryKey?
  let group := (c.entriesIn x i v).filter (key · == decl)
  if group.isEmpty then none else some (entryDigest (keyedEntriesValue group))

/-- `entry` of keyed-entries extension `x` (`extName`) and key `decl` with field `providers`, as
`KeyedEntriesExtension.findEntries` reads it: every closure module that holds entries under `decl`, in import order,
each through the view `s` chooses (C1 row 4, PC-S3-entries); a key need not name any declaration. -/
private def Closure.keyedEntriesAnswer (c : Closure) (s : Selector) (x : ExtInfo) (extName decl : Name) : Answered :=
    Id.run do
  let mut rows := #[]
  for i in [0:c.entries.size] do
    let some v := c.view? s i | continue
    if v == .ir then continue
    if let some d := c.keyedEntryItemIn x extName decl i v then rows := rows.push (c.name i, d)
  return (Answer.ordered rows, #[])

/-- `entry` of `extName` and `decl` with field `none`: the entries of `decl`'s declaring module (`getModuleHandleFor?`), the
one module a declaring-module reader reads (C1 row 4). -/
private def Closure.entryAnswer (c : Closure) (extName decl : Name) : Answered := Id.run do
  let some i := (c.env.getModuleHandleFor? decl).map (·.idx) | return (.absent, #[])
  if c.own[i]!.isSome then
    let some h := (c.ownIn? i (c.loaded i)).bind (·.entryItem extName decl) | return (.absent, #[])
    return (Answer.ordered #[(c.name i, h)], #[])
  let some x := c.exts.find? extName | return (.absent, #[s!"unknown extension:{extName}"])
  let some key := x.ext.entryKey? | return (.absent, #[s!"unkeyed extension:{extName}"])
  let group := (c.entriesIn x i (c.loaded i)).filter (key · == decl)
  if group.isEmpty then return (.absent, #[])
  return (Answer.ordered #[(c.name i, entryDigest (keyedEntriesValue group))], #[])

/-- Module `i`'s array of sorted map `x` (`extName`), as its readers search it: the loaded view's; empty for an import
with no data, whose IR part holds no such array for them. -/
private def Closure.mapEntries (c : Closure) (x : ExtInfo) (extName : Name) (i : Nat) : Array EnvExtensionEntry :=
  if c.loaded i == .ir then #[]
  else if c.own[i]!.isSome then
    match c.ownIn? i (c.loaded i) with
    | some d => if d.keyed then d.entriesOf extName else #[]
    | none => #[]
  else c.entriesIn x i (c.loaded i)

/-- `Closure.mapArrays` for the questions `qs`: each array's keys once, however many keys the compile searched it for. -/
private def Closure.mapArraysOf (c : Closure) (qs : Array Question) :
    Std.HashMap (Name × Nat) (Array EnvExtensionEntry × Array (Name × Nat)) := Id.run do
  let mut out := {}
  for q in qs do
    unless q.kind == .entry && (q.field == .mapFind || q.field == .mapContains) do continue
    let extName := q.names[0]!
    let some i := (c.env.getModuleHandleFor? q.names[1]!).map (·.idx) | continue
    if out.contains (extName, i) then continue
    let some x := c.exts.find? extName | continue
    unless x.searched do continue
    let some key := x.ext.entryKey? | continue
    let entries := c.mapEntries x extName i
    out := out.insert (extName, i) (entries, keyPositions key entries)
  return out

/-- `entry` of sorted map `extName` and `decl` with field `mapFind` or `mapContains`: what a search of the array of
`decl`'s declaring module returns, from the array the compile loaded and never from the module's record. The entry
returned is digested as a key's only entry is, so a key that gains another entry the search does not return keeps its
answer; the array's size and the entry's position are not in it. -/
private def Closure.mapSearchAnswer (c : Closure) (extName decl : Name) (f : Field) : Answered := Id.run do
  let some i := (c.env.getModuleHandleFor? decl).map (·.idx) | return (.absent, #[])
  let some (entries, keys) := c.mapArrays[(extName, i)]? | return (.absent, #[s!"uncertified map:{extName}"])
  let some j := searchKeys? keys decl | return (.absent, #[])
  let item := if f == .mapContains then Answer.mapContains else entryDigestAt entries j
  return (Answer.ordered #[(c.name i, item)], #[])

/-- `entry` of `indirectModUseExt` and `decl` with field `providers`, as `indirectExtraModUses` reads it: every closure
module that gives `decl` a non-local attribute (`indirectModUseIdxs`, import order, each once), with its entries for
`decl` in its loaded view. -/
private def Closure.indirectAnswer (c : Closure) (decl : Name) : Answered := Id.run do
  let extName := indirectModUseExt.name
  let some x := c.exts.find? extName | return (.absent, #[s!"unknown extension:{extName}"])
  let some key := x.ext.entryKey? | return (.absent, #[s!"unkeyed extension:{extName}"])
  let mut rows := #[]
  for i in ((indirectModUseIdxs c.env decl).map (·.idx)).eraseReps do
    if c.own[i]!.isSome then
      if let some h := (c.ownIn? i (c.loaded i)).bind (·.entryItem extName decl) then rows := rows.push (c.name i, h)
      continue
    let group := (c.entriesIn x i (c.loaded i)).filter (key · == decl)
    unless group.isEmpty do rows := rows.push (c.name i, entryDigest (keyedEntriesValue group))
  return (Answer.ordered rows, #[])

/-- `ordered` over every closure module that has an item under the key in the view `s` chooses: `item i v`. -/
private def Closure.fold (c : Closure) (s : Selector) (item : Nat → View → Option Digest) : Digest := Id.run do
  let mut rows := #[]
  for i in [0:c.entries.size] do
    let some v := c.view? s i | continue
    if let some d := item i v then rows := rows.push (c.name i, d)
  return Answer.ordered rows

/-- The distinct selectors of the questions of kind `k` in `qs`. -/
private def selectorsAsked (qs : Array Question) (k : QKind) : Array Selector :=
  qs.foldl (init := #[]) fun acc q => if q.kind == k && !acc.contains q.selector then acc.push q.selector else acc

/-- The rows of every `scope` question of `qs`, keyed by (extension, namespace, selector tag): per question, the item of
each closure module in the view its selector chooses, in closure order, as `Closure.fold` gives them (a toolchain
module's loaded view's rows, an import's `extScopes`; none through `ir`). One pass over the closure per selector, each
module's rows of the asked extensions once, so that an answer costs a lookup, not a pass over the closure. -/
private def Closure.scopeRowsOf (c : Closure) (qs : Array Question) :
    Std.HashMap (Name × Name × UInt8) (Array (Name × Digest)) := Id.run do
  let asked : Std.HashSet (Name × Name × UInt8) := qs.foldl (init := {}) fun s q =>
    if q.kind == .scope then s.insert (q.names[0]?.getD .anonymous, q.names[1]!, q.selector.tag) else s
  let mut out : Std.HashMap (Name × Name × UInt8) (Array (Name × Digest)) := {}
  if asked.isEmpty then return out
  let exts := sortDedup (qs.filterMap fun q => if q.kind == .scope then some (q.names[0]?.getD .anonymous) else none)
    Name.quickLt
  for s in selectorsAsked qs .scope do
    for i in [0:c.entries.size] do
      let some v := c.view? s i | continue
      if v == .ir then continue
      if let some o := c.own[i]! then
        unless v == c.loaded i do continue
        let scopes := o.get.scopes.get
        for e in exts do
          for (ns, d) in (scopes.find? e).getD #[] do
            if asked.contains (e, ns, s.tag) then
              out := out.alter (e, ns, s.tag) fun r? => some ((r?.getD #[]).push (c.name i, d))
      else
        let some ds := c.reads? i | continue
        for (e, ns, d) in ds.extScopes do
          if asked.contains (e, ns, s.tag) then
            out := out.alter (e, ns, s.tag) fun r? => some ((r?.getD #[]).push (c.name i, d))
  return out

/-- The rows of every `inst` question of `qs`, keyed by (class, selector tag), in closure order, as `Closure.fold` gives
them (a toolchain module's loaded view's instance rows, an import's first `extInsts` row of the class; none through
`ir`), in one pass over the closure per selector. -/
private def Closure.instRowsOf (c : Closure) (qs : Array Question) :
    Std.HashMap (Name × UInt8) (Array (Name × Digest)) := Id.run do
  let asked : Std.HashSet (Name × UInt8) := qs.foldl (init := {}) fun s q =>
    if q.kind == .inst then s.insert (q.names[0]?.getD .anonymous, q.selector.tag) else s
  let mut out : Std.HashMap (Name × UInt8) (Array (Name × Digest)) := {}
  if asked.isEmpty then return out
  for s in selectorsAsked qs .inst do
    for i in [0:c.entries.size] do
      let some v := c.view? s i | continue
      if v == .ir then continue
      if let some o := c.own[i]! then
        unless v == c.loaded i do continue
        for (cls, d) in o.get.insts.get do
          if asked.contains (cls, s.tag) then
            out := out.alter (cls, s.tag) fun r? => some ((r?.getD #[]).push (c.name i, d))
      else
        let some ds := c.reads? i | continue
        let mut seen : NameSet := {}
        for (cls, d) in ds.extInsts do
          if asked.contains (cls, s.tag) && !seen.contains cls then
            seen := seen.insert cls
            out := out.alter (cls, s.tag) fun r? => some ((r?.getD #[]).push (c.name i, d))
  return out

/-- Module `i`'s `[init]` rows in view `v`, as the contribution writer writes them (`initRows`). -/
private def Closure.initRowsIn (c : Closure) (i : Nat) (v : View) : Array (Name × Name × Digest × Digest × Bool) :=
  if c.own[i]!.isSome then ((c.ownIn? i v).map (·.initRowsOwn)).getD #[] else
  let entries : Array (Name × Name) :=
    if v == .ir && c.loaded i != .ir then regularInitAttr.ext.getModuleIREntriesRaw c.env (c.idx i)
    else regularInitAttr.ext.getModuleEntriesRaw c.env (c.idx i)
  if entries.isEmpty then #[] else
  let digestAt : Name → Option Digest :=
    if v == .ir then
      let decls : Array IR.Decl :=
        if c.loaded i != .ir then IR.declMapExt.getModuleIREntriesRaw c.env (c.idx i)
        else IR.declMapExt.getModuleEntriesRaw c.env (c.idx i)
      fun n => if n.isAnonymous then none else (decls.find? (·.name == n)).map valueDigest
    else c.s.findAt? (c.idx i)
  initRows entries digestAt (isMarkedMeta c.env)

/-- C1 row 16 for module `i`, from what the import ran of it (`runInitAttrForMod`): every `[init]` declaration it holds,
in the server or when its import is for more than `runtime`; else those whose `getIRPhases` are not `runtime`, as far as
the records can tell Lake the same. -/
private def Closure.initsItem? (c : Closure) (i : Nat) : Option Digest :=
  let loadedView := c.loaded i
  let irView := (c.view? .ir i).getD loadedView
  let allRan := c.inServer || c.entries[i]!.irPhases != .runtime
  let l := c.initRowsIn i loadedView
  let r := if irView == loadedView then #[] else
    (c.initRowsIn i irView).filter fun x => !l.any fun y => y.1 == x.1 && y.2.1 == x.2.1
  -- Whether a gated declaration's initializer ran, by the first module that lists `n`, which Lake's `resolve` finds too, as
  -- a record lists every name that the resolver knows (`inIRPart`); `none` where that is another module imported for
  -- `runtime` only, whose mark of it could decide and is in no record.
  let gatedRan? (n : Name) : Option Bool := do
    let provider ← (c.env.getModuleHandleFor? n).map (·.idx)
    guard (provider == i || c.entries[provider]!.irPhases != .runtime)
    return getIRPhases c.env n != .runtime
  Answer.initsItem? <| (l ++ r).map fun (n, f, dn, df, _) => (n, f, dn, df, if allRan then some true else gatedRan? n)

/-- The answer to `q` in the compile's environment, with the details of any `io` flag it needs. -/
private def Closure.answer (c : Closure) (q : Question) (githash : String) (specs : Array (Nat × Array (Digest × Name)))
    : Answered := Id.run do
  let s := q.selector
  let n := q.names[0]?.getD .anonymous
  match q.kind with
  | .const => c.constAnswer n s q.field
  | .resolve => c.resolveAnswer n s
  | .ns =>
    match (namespacesExt.getStateRaw c.env).map₁.get? n with
    | some .public => (Answer.visibility .public, #[])
    | some .private => (Answer.visibility .private, #[])
    | none => (.absent, #[])
  | .entry =>
    if q.field == .mapFind || q.field == .mapContains then c.mapSearchAnswer n q.names[1]! q.field
    else if q.field != .providers then c.entryAnswer n q.names[1]!
    else if n == indirectModUseExt.name then c.indirectAnswer q.names[1]!
    else match c.exts.find? n with
      | some x =>
        if x.ext.usagePolicy.keyedEntries && x.ext.entryKey?.isSome then c.keyedEntriesAnswer s x n q.names[1]!
        -- the writer folds only `indirectModUseExt`'s and the keyed-entries extensions' providers: another
        -- extension's is unanswered, so no entry keeps
        else (.absent, #[s!"no providers answer:{n}"])
      | none => (.absent, #[s!"no providers answer:{n}"])
  | .modEntries =>
    let some i := c.env.header.moduleName2Idx[q.names[1]!]? | return (.absent, #[])
    let some v := c.view? s i | return (.absent, #[])
    return ((c.modEntriesIn n i v).elim .absent fun d => Answer.first #[(c.name i, d)], #[])
  | .whole => (c.fold s fun i v => c.modEntriesIn n i v, #[])
  | .scope => (Answer.ordered (c.scopeRows.getD (n, q.names[1]!, s.tag) #[]), #[])
  | .inst => (Answer.ordered (c.instRows.getD (n, s.tag) #[]), #[])
  | .header =>
    let some i := c.env.header.moduleName2Idx[n]? | return (.absent, #[])
    let some v := c.view? s i | return (.absent, #[])
    if c.own[i]!.isSome then
      let some d := c.ownIn? i v | return (.absent, #[s!"no own data:{n}:{v.label}"])
      return (Answer.first #[(n, d.headerItem)], #[])
    -- the module's data here is its IR part's, whose header its record's `ir` view has (`irRows`)
    if v == .ir then
      let some d := c.env.header.moduleDataSealed.get[i]? | return (.absent, #[s!"no data:{n}"])
      return (Answer.first #[(n, headerDigestOf d.isModule d.imports d.constNames d.extraConstNames)], #[])
    let some ds := c.reads? i | return (.absent, #[s!"no digests:{n}"])
    return (Answer.first #[(n, ds.headerDigest)], #[])
  | .spec =>
    let key : Digest := ⟨q.words[0]!, q.words[1]!⟩
    let mut rows := #[]
    for (i, keys) in specs do
      if let some (_, sp) := keys.find? (·.1 == key) then rows := rows.push (c.name i, Answer.specItem sp)
    return (Answer.ordered rows, #[])
  | .allConsts =>
    let mut io := #[]
    let mut rows := #[]
    for i in [0:c.entries.size] do
      let some v := c.view? s i | continue
      if c.own[i]!.isSome then
        -- the toolchain's record of the module holds every constant's digests (C3 step 4), from which Lake answers:
        -- the item from it is Lake's, with no digest of each of the module's constants computed again (`localHash`)
        if let some r := (c.records[i]?).join then
          if let some d := r.allConstsItem? v then rows := rows.push (c.name i, d)
          continue
        let some d := c.ownIn? i v | io := io.push s!"no own data:{c.name i}:{v.label}"; continue
        if let some item := d.allConstsItem? then rows := rows.push (c.name i, item)
        continue
      let some (digestAt, ds) := c.digestsIn? i v | io := io.push s!"no digests:{c.name i}:{v.label}"; continue
      let (kernel, extra) := importedOwnProvides c.env (c.idx i)
      let names := (kernel ++ extra).qsort Name.quickLt |>.eraseReps
      let consts := names.filterMap fun x =>
        (constItem digestAt (rowIn ds.ownTheorems) x).map fun (sem, ex) => (x, sem, ex)
      unless consts.isEmpty do rows := rows.push (c.name i, Answer.allConstsItem consts)
    return (Answer.ordered rows, io)
  | .allResolved =>
    let mut rows := #[]
    for i in [0:c.entries.size] do
      if c.loaded i != .ir then
        if let some d := c.ownIn? i (c.loaded i) then
          let names := (d.constNames ++ d.extraConstNames).qsort Name.quickLt |>.eraseReps
          unless names.isEmpty do
            rows := rows.push (c.name i, Answer.allResolvedItem (names.map fun x => (x, d.kinds x)))
        else
          let (kernel, extra) := importedOwnProvides c.env (c.idx i)
          let names := (kernel ++ extra).qsort Name.quickLt |>.eraseReps
          unless names.isEmpty do
            rows := rows.push (c.name i, Answer.allResolvedItem (names.map fun x => (x, kindsIn kernel extra x)))
      -- the compiled names that the loader takes from the module's IR part (`inIRPart`)
      if c.view? .ir i == some .ir then
        let decls : Array IR.Decl := if c.loaded i == .ir then IR.declMapExt.getModuleEntriesRaw c.env (c.idx i)
          else IR.declMapExt.getModuleIREntriesRaw c.env (c.idx i)
        unless decls.isEmpty do
          rows := rows.push (c.name i, Answer.allResolvedItem ((sortDedup (decls.map (·.name)) Name.quickLt).map (·, extraKind)))
    return (Answer.ordered rows, #[])
  | .tables =>
    (c.fold s fun i v => if v == .ir then none
      else if c.own[i]!.isSome then (c.ownIn? i v).bind (·.tablesItem)
      else (tableRecord? c.env (c.idx i)).bind tablesItem?, #[])
  | .inits =>
    let mut rows := #[]
    for i in [0:c.entries.size] do
      if let some d := c.initsItem? i then rows := rows.push (c.name i, d)
    return (Answer.ordered rows, #[])
  | .extra =>
    let some i := c.env.header.moduleName2Idx[n]? | return (.absent, #[])
    -- a toolchain module's record gives no `extra` item: the compile identity or `Answer.outside` binds it
    if c.own[i]!.isSome then return (.absent, #[])
    if c.loaded i == .ir then return (.absent, #[s!"no moduleDigest:{n}:ir"])
    if q.field == .decl then
      -- a declaration's node digest in the module's loaded view, absent where that view provides no such name, as
      -- `Contrib.items` gives it from the view's `consts` rows
      let d := q.names[1]!
      let v := c.loaded i
      let some (digestAt, ds) := c.digestsIn? i v | return (.absent, #[s!"no digests:{n}:{v.label}"])
      let some (kernel, extra) := c.providesIn? i v | return (.absent, #[s!"no provides:{n}:{v.label}"])
      if kindsIn kernel extra d == 0 then return (.absent, #[])
      return ((constItem digestAt (rowIn ds.ownTheorems) d).elim .absent fun (sem, _) => Answer.first #[(n, sem)], #[])
    match importedModuleDigest? c.env (c.idx i) with
    | some d => return (Answer.first #[(n, d)], #[])
    | none => return (.absent, #[s!"no moduleDigest:{n}"])
  -- `checkImportConflicts` accepted this compile's imports, or there would be no trace: nothing conflicts
  | .importConflicts => (Answer.importConflicts #[], #[])
  | .toolchainInfo => (Answer.toolchainInfo githash, #[])
  | .index | .code => (.absent, #[s!"unrecorded kind:{q.kind.label}"])
  | _ => ((q.closureAnswer c.entries).getD .absent, #[])

private unsafe def sameStateImpl (a b : EnvExtensionState) : Bool := ptrEq a b

/-- Whether `a` and `b` are one object in memory (`ptrEq`); `false` in the logic, where a caller then recomputes. -/
@[implemented_by sameStateImpl] private def sameState (_ _ : EnvExtensionState) : Bool := false

/-- The state of extension `x` that its export at `env` reads (`PersistentEnvExtension.exportedEntriesRaw`). -/
private def exportedState (x : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)
    (env : Environment) : EnvExtensionState :=
  let mode := match x.toEnvExtension.asyncMode with | .async _ => .sync | m => m
  x.getStateRaw (asyncMode := mode) env

/-- The current module's entries of keyed extension `x` with key `k` at `env`, as the private level of its export at
`env` holds them, read by the registration's keyed reader (`PersistentEnvExtension.privateEntriesOf?`) from the state
at `env` alone; `none` for an extension whose registration has no keyed reader. Private, as it reads that state
unrecorded. -/
private def ownEntriesByKey? (x : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)
    (env : Environment) (k : Name) : Option (Array EnvExtensionEntry) :=
  x.privateEntriesOf?.map fun read => read env (exportedState x env) k

/-- The current module's entries of keyed extension `x` with key `k` at `env`, taken from its whole private-level
export at `env` (`exportedEntriesForOutput`): what `ownEntriesByKey?` must equal. -/
private def ownEntriesByExport (x : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)
    (env : Environment) (k : Name) : Array EnvExtensionEntry :=
  match x.entryKey? with
  | some key => ((x.exportedEntriesForOutput env).get .private).filter (key · == k)
  | none => #[]

/-- The local part a key's own entries `group` give an `entry` question (`localPart`): `none` for no entry. -/
private def ownEntriesDigest? (group : Array EnvExtensionEntry) : Option Digest :=
  if group.isEmpty then none else some (entryDigest (keyedEntriesValue group))

/-- One own table's rows that `sig` folds (`sigRowsOf`) at one level, with the state they were exported from
(`exportedState`). -/
private structure SigTableRows where
  state : EnvExtensionState
  rows : Array (Name × Name × NonScalar)

/-- The own-table part of every node's `sig` (`sigTableDigests`) at the start of the last command whose local part
asked for it, at one level, with each table's rows. -/
private structure SigAtStart where
  tables : NameMap SigTableRows := {}
  digests : Std.HashMap Name Digest := {}

/-- The local part (C1 R4) of `q`'s answer for a command that started from `env`, in the current module's own data;
`none` where it is absent or not computed. Computed over the commands before that one (R4): constants that `env` holds
(their digests and providers, which the final environment holds once a constant exists, as its type and value do:
the module's digests and provides are stored only at its end, `setLocalDigests`, so they are read from `final`),
namespaces and declaration entries. A constant a later command adds (a derived constant realized after the command,
e.g. an equation lemma of an earlier definition) has no local part for it.

A declaration entry's local part is the key's entries read from the command's own extension state by the
registration's keyed reader (`ownEntriesByKey?`): one lookup, however many entries the module holds, also when every
command adds one, as each definition does to the declaration ranges. Every declaration-keyed registration in Lean's
tree has one. An extension without it, as every map that a package registers, has the unvouched marker for a local part,
which equals nothing. Its exporter can be the package's and is not run for one: the reads of that run would come after
the compile's snapshot of them (`ReadSnapshot`), and what it prints would be of a state that no output describes
(LINUX-2693).

The `sig` and `value` of a constant also take its own-table entries that `env` holds (`sigTableRows`): a later command
can add or change them (`attribute [reducible] f`, an instance priority), and the command read those of `env`. They
fold every key whose owner is the constant (`ownerOf`), which no keyed reader gives, so each table's rows are kept per
level in `sigCache` with the state they were exported from, and a table whose state is still that one keeps them: a
table's export at a level is a function of its state and of the visibility of the declarations its entries name, which
a later command does not change. -/
private def localPart (final env : Environment) (q : Question)
    (sigCache : IO.Ref (Std.HashMap Bool SigAtStart)) (exts : NameMap ExtInfo) : BaseIO (Option Digest) := do
  let n := q.names[0]?.getD .anonymous
  let exported := q.selector == .publicConst && final.header.isModule
  let st := ext.getStateRaw (asyncMode := .mainOnly) final
  let ownDigests? : Option (Array (Name × Digest)) :=
    if exported then st.localExported?.map (·.1) else st.localDigests?.map (·.1)
  let reads? : Option ImportReadDigests :=
    match extDigestsExt.getStateRaw final with
    | some (r, rE?) => if exported then rE?.map (·.toImportReadDigests) else some r.toImportReadDigests
    | none => none
  let theorems := (reads?.map (·.ownTheorems)).getD #[]
  let findRow (rows : Array (Name × Digest)) (x : Name) := (rows.binSearch (x, default) nameDigestLt).map (·.2)
  match q.kind with
  | .const | .resolve =>
    if (final.getModuleHandleFor? n).isSome then return none
    -- the constant itself, not only its owner, must exist when the command starts
    unless env.checked.get.constants.contains n do return none
    let some own := ownDigests? | return none
    if q.kind == .resolve then
      let some (kernel, extra) := providesExt.getStateRaw final |>.map (·.1) | return none
      let kinds := kindsIn kernel extra n
      return if kinds == 0 then none else some (Answer.resolve final.mainModule kinds)
    if q.field == .sig || q.field == .value then
      let some r := reads? | return none
      let some (sig, value) := constSigValue (findRow own) (findRow r.ownSigs) (findRow r.ownValues) n | return none
      let isNode (c : Name) := (findRow own c).isSome
      let prev := (← sigCache.get).getD exported {}
      let level := if exported then OLeanLevel.exported else .private
      let mut tables : NameMap SigTableRows := {}
      let mut changed := false
      for e in digestedOwnTables do
        let some x := exts.find? e | continue
        if (sigTableKey? x.ext).isNone then continue
        let state := exportedState x.ext env
        if let some t := prev.tables.find? e then
          if sameState t.state state then
            tables := tables.insert e t
            continue
        changed := true
        let rows := sigRowsOf x.ext ((x.ext.exportedEntriesForOutput env).get level)
        tables := tables.insert e { state, rows }
      let digests := if !changed && prev.tables.size == tables.size then prev.digests else
        sigTableDigests (digestedOwnTables.foldl (init := #[]) fun rows e =>
          rows ++ ((tables.find? e).map (·.rows)).getD #[]) (ownerOf isNode)
      sigCache.modify (·.insert exported { tables, digests })
      let atStart := digests[ownerOf isNode n]?
      let d := if q.field == .sig then sig else value
      return some <| if d == unvouchedDigest || atStart == some unvouchedDigest then unvouchedDigest
        else (({} : Enc).str "localSig" |>.digest d |>.opt atStart Enc.digest).finish
    let some (sem, ex) := constItem (findRow own) (findRow theorems) n | return none
    return some (match q.field with | .semantic => sem | .exact => ex | _ => .absent)
  | .ns =>
    return if (namespacesExt.getStateRaw env).map₂.contains n then some (Answer.nsItem true) else none
  | .entry =>
    -- a search question is asked only of an imported declaration, in its module's array: no local part, and no
    -- exporter run to find that out
    if q.field == .mapFind || q.field == .mapContains then return none
    let some x := exts.find? n | return none
    if x.ext.entryKey?.isNone then return none
    let k := q.names[1]!
    if let some group := ownEntriesByKey? x.ext env k then return ownEntriesDigest? group
    -- no keyed reader; an imported declaration's entries are read from its module's array, unless every holder's are
    return if q.field != .providers && (final.getModuleHandleFor? k).isSome then none else some unvouchedDigest
  | _ => return none

/-- The trace flags of the compile, each with its detail, sorted by tag and detail, each once. -/
private def traceFlags (snap : ReadSnapshot) (inputs : TraceInputs) (io : Array String) :
    Array (TraceFlag × String) :=
  let flags : Array (TraceFlag × String) := #[]
  let flags := if snap.heartbeatsExhausted then flags.push (.heartbeats, "") else flags
  let flags := if inputs.recorderHeapFailure != 0 then
      flags.push (.recorderHeap, s!"recorder heap not reserved: {inputs.recorderHeapFailure}") else flags
  let flags := if inputs.incrLoaded then flags.push (.incrLoaded, "") else flags
  let flags := if inputs.serverImports then flags.push (.serverImports, "") else flags
  let flags := if inputs.sealedReaders.isEmpty then flags else flags.push (.sealed, "")
  let flags := io.foldl (fun fs d => fs.push (.io, d)) flags
  let flags := if inputs.runtimeDigest?.isNone then flags.push (.runtime, "no runtime digest") else flags
  let flags := if inputs.runtimeSweepOk then flags else flags.push (.runtime, "mapping changed during the compile")
  sortDedup flags fun a b => a.1.tag < b.1.tag || (a.1.tag == b.1.tag && a.2 < b.2)

/-- `asked` with the questions a compile of `env` asks that no recorded read and no name of its terms or outputs gives:
its extra module uses, the specializations it looked up, and what every compile asks (`tables`, `inits`,
`importConflicts`). `isToolchain` says which modules the toolchain provides (`TraceInputs.toolchainModules`). -/
private def askWithoutReads (env : Environment) (snap : ReadSnapshot) (isToolchain : Name → Bool) (asked : Asked) :
    Asked := Id.run do
  let mut asked := asked
  -- extra module uses, and every closure module when the compile ran code no used name covers or an imported hint
  -- matched: each site asks with its own class, so a module the uses name and the compiler code reached has both
  let s := state env
  let importedHint := snap.compileHints.toList.any fun n =>
    let r? := env.getModuleHandleFor? n
    r?.any (s.hasEntries ·) || (env.getKernelDeclarersIfOther? n r?).any (·.any (s.hasEntries ·))
  let askExtra (asked : Asked) (site : WriterSite) (mods : Array Name) : Asked :=
    mods.foldl (init := asked) fun asked m =>
      -- a compiler module's every byte is in the compile identity (`compilerDigest`)
      if env.header.moduleName2Idx.contains m && !(isToolchain m && isCompilerModule m) then
        asked.ask { kind := .extra, names := #[m], selector := .loaded } 1 site.cls
      else asked
  -- the extra module uses, each by its cause (S5k): a module whose every use is a declaration's asks field `decl` of
  -- each of those declarations (a theorem's statement, `const sig`: its node digest would fold the proof, which no
  -- reader sees), any other its whole `moduleDigest`
  let extraMods := ((getLocalExtraModUses env) ++ snap.extraModUses).map (·.module)
  for q in extraQuestions extraMods snap.extraCauses false #[] do
    let m := q.names[0]!
    -- a compiler module's every byte is in the compile identity (`compilerDigest`)
    if env.header.moduleName2Idx.contains m && !(isToolchain m && isCompilerModule m) then
      if q.field != .decl then
        asked := asked.ask q 1 WriterSite.extraUse.cls
      else if (env.findConstSig? q.names[1]!).any (·.kind == .thm) then
        asked := asked.ask { kind := .const, names := #[q.names[1]!], selector := .privateConst, field := .sig } 1
          WriterSite.extraTheorem.cls
      else
        asked := asked.ask q 1 WriterSite.extraDecl.cls
  if snap.compilerCode then asked := askExtra asked .compilerCode env.header.moduleNamesRaw
  if importedHint then asked := askExtra asked .importedHint env.header.moduleNamesRaw
  for key in snap.specLookups do
    let d := specKeyDigest key
    asked := asked.ask { kind := .spec, words := #[d.hi, d.lo], selector := .loaded } 1 WriterSite.specLookup.cls
  asked := asked.ask { kind := .tables, selector := .loaded } 1 WriterSite.tables.cls
  asked := asked.ask { kind := .inits, selector := .ir } 1 WriterSite.inits.cls
  asked := asked.ask { kind := .importConflicts } 1 WriterSite.importConflicts.cls
  -- a githash read before the hook reached no command's record, but its value can reach any of them
  if snap.githashReadUnhooked then
    asked := asked.ask { kind := .toolchainInfo } 0 WriterSite.githashUnhooked.cls
  return asked

/-- The trace of a compile of `env` whose recorded reads are `snap` (`ReadSnapshot.take`, taken after every other
output), with its command table `cmds` (`CommandInfo.questions` and `localAnswers` filled here): every recorded read
becomes its questions (`questionsOf`), with the constants each command's terms name, the names the module's outputs
depend on and their derived names, the extra module uses, the specialization lookups, and the questions every compile
asks (`tables`, `inits`, `importConflicts`). Each answer is the environment's (`Closure.answer`). -/
private def traceOf (env : Environment) (snap : ReadSnapshot) (cmds : Array CommandInfo) (inputs : TraceInputs) :
    IO Trace := do
  let mut exts : NameMap ExtInfo := {}
  for x in (← persistentEnvExtensionsRef.get) do exts := exts.insert x.name { ext := x, searched := searchedAsMap x }
  let indexed ← indexedExtensions
  let mut asked : Asked := {}
  for r in snap.reads do asked := questionsOf env exts indexed r asked
  -- a running simp set's accessor's whole read names its extension by tag, a hash of the name: each extension with
  -- that tag is asked, so that all must hold
  let byTag : Std.HashMap UInt64 (Array Name) := indexed.fold (init := {}) fun m n _ =>
    m.alter (usageTreeTag n) fun ns? => some ((ns?.getD #[]).push n)
  for (cmd, tag) in snap.treeWholeReads do
    match byTag[tag]? with
    | some ns =>
      for n in ns do asked := questionsOf env exts indexed { cmd, kind := 6, a := n, b := .anonymous } asked
    | none => asked := { asked with io := asked.io.push s!"unknown tree tag:{tag}" }
  -- the constants each command's terms name, through the views the command found them in (a `provider` read gives the
  -- loaded view, as `privateConst` does); through either constant map when it recorded no lookup of the name
  let mut foundVia : Std.HashMap (Attribution × Name) (Array Selector) := {}
  for r in snap.reads do
    let sels : Array Selector := match r.kind with
      | 1 | 35 => #[.publicConst, .privateConst] | 18 | 33 => #[.publicConst] | 19 | 20 | 34 | 36 => #[.privateConst]
      | _ => #[]
    unless sels.isEmpty do
      foundVia := foundVia.alter (r.cmd, r.a) fun ss? => some (sels.foldl (fun ss s =>
        if ss.contains s then ss else ss.push s) (ss?.getD #[]))
  -- a term that names a constant reads its statement (C1 row 1 field `sig`): a read of its value records itself
  for (used, k) in inputs.cmdUsed.zipIdx do
    let by_ := k.toUInt64 + 2
    for n in used.toArray do
      for s in (foundVia[(by_, n)]?).getD #[.publicConst, .privateConst] do
        asked := asked.ask { kind := .const, names := #[n], selector := s, field := .sig } by_
          WriterSite.termMention.cls
  -- what the module's outputs and its code depend on, and the derived names the compiler reads with them: the code
  -- roots (the code the compile ran or compiled, the outputs' code references) ask `semantic`, the term roots (the
  -- constants the declarations and the outputs' other references name) ask `sig`
  let mut codeRoots : Std.HashSet Name := {}
  for n in snap.interpreted.toArray do codeRoots := codeRoots.insert n
  for n in inputs.outputNames do codeRoots := codeRoots.insert n
  let mut outputTerms : Std.HashSet Name := {}
  for n in snap.declConsts.toArray ++ inputs.outputTermNames do
    unless codeRoots.contains n do outputTerms := outputTerms.insert n
  let mut termRoots := outputTerms
  for used in inputs.cmdUsed do
    for n in used.toArray do
      unless codeRoots.contains n do termRoots := termRoots.insert n
  let derivedOf (roots : Std.HashSet Name) : NameHashSet := roots.fold (init := {}) fun ds x =>
    addInternalPrefixes (derivedSuffixes.foldl (fun ds sfx => ds.insert (x.str sfx)) ds) x
  let codeDerived := derivedOf codeRoots
  let termDerived := derivedOf termRoots
  for n in codeRoots.toArray do
    asked := asked.ask { kind := .const, names := #[n], selector := .privateConst, field := .semantic } 1
      WriterSite.rootName.cls
  for n in outputTerms.toArray do
    asked := asked.ask { kind := .const, names := #[n], selector := .privateConst, field := .sig } 1
      WriterSite.termMention.cls
  for (ds, site) in #[(codeDerived, WriterSite.derivedConst), (termDerived, WriterSite.derivedTermConst)] do
    for d in (ds : Std.HashSet Name).toArray do
      if site.field == .sig && (codeDerived : Std.HashSet Name).contains d then continue
      asked := asked.ask { kind := .resolve, names := #[d], selector := .provider } 1 WriterSite.derivedResolve.cls
      if (env.getModuleHandleFor? d).isSome then
        asked := asked.ask { kind := .const, names := #[d], selector := .privateConst, field := site.field } 1
          site.cls
  asked := askWithoutReads env snap inputs.toolchainModules.contains asked
  let moduleData := env.header.moduleDataSealed.get
  let publicData := env.importedPublicModuleDataRaw
  let entries : Array ClosureEntry := env.header.modulesRaw.mapIdx fun i m => {
    module := m.module, importAll := m.importAll, isExported := m.isExported, isMeta := m.isMeta
    irPhases := m.irPhases, hasData := m.hasData, hasIR := m.hasIR, isModule := moduleData[i]?.any (·.isModule) }
  let isModule := env.header.modulesRaw.mapIdx fun i _ => moduleData[i]?.any (·.isModule)
  -- the toolchain modules' loaded views, each read once and only when a question reaches it
  let extOf (e : Name) := (exts.find? e).map (·.ext)
  let scopeExts := sortDedup (asked.questions.filterMap fun q => if q.kind == .scope then q.names[0]? else none)
    Name.quickLt
  let own : Array (Option (Thunk OwnLoaded)) := env.header.moduleNamesRaw.mapIdx fun i m =>
    if !inputs.toolchainModules.contains m then none else
      some <| Thunk.mk fun _ =>
        let view := (Selector.view? .loaded isModule[i]! entries[i]!).getD .plain
        let data := OwnData.ofModuleData m view moduleData[i]! extOf
        { data, insts := Thunk.mk fun _ => data.instRows
          scopes := Thunk.mk fun _ => scopeExts.foldl (fun acc x => acc.insert x (data.scopeRows x)) {}
          exported? := publicData[i]?.join.map fun d => Thunk.mk fun _ => OwnData.ofModuleData m .exported d extOf }
  -- the toolchain's record of each toolchain module, when a question needs it (`allConsts`): read and decoded here, with
  -- no record for a module whose file is missing or does not decode as its record, whose item `Closure.answer` then
  -- computes from the module's data (`OwnData.allConstsItem?`; usageAllConstsRecords compares the two, byte for byte)
  let records : Array (Option Contrib) ← match inputs.toolchainLibDir? with
    | some libDir =>
      if !asked.questions.any (·.kind == .allConsts) then pure #[] else
      env.header.moduleNamesRaw.mapIdxM fun i m => do
        if own[i]!.isNone then return none
        let path := modToFilePath libDir m "qcontrib"
        unless ← path.pathExists do return none
        match Contrib.decode? (← IO.FS.readBinFile path) with
        | .ok r => return if r.module == m then some r else none
        | .error _ => return none
    | none => pure #[]
  let c : Closure := { env, s := state env, exts, inServer := inputs.serverImports, entries, isModule, own, records }
  -- an import whose chosen view does not hold the code the compile ran: its IR array stands in
  for (m, as) in c.irArrayQuestions snap.interpreted asked.questions asked.attributions do
    for a in as do asked := asked.ask m a WriterSite.irArray.cls
  -- the table: the questions in `Question.cmp` order, and the position there of each (`idOf`, by its index in `asked`)
  let order := (Array.range asked.questions.size).qsort fun i j =>
    Question.cmp asked.questions[i]! asked.questions[j]! == .lt
  let questions := order.map (asked.questions[·]!)
  let idOf : Array Nat := order.zipIdx.foldl (init := Array.replicate order.size 0) fun ids (j, k) => ids.set! j k
  let c := { c with
    scopeRows := c.scopeRowsOf questions, instRows := c.instRowsOf questions, mapArrays := c.mapArraysOf questions }
  let specs : Array (Nat × Array (Digest × Name)) :=
    if questions.any (·.kind == .spec) then
      (Array.range c.entries.size).filterMap fun i =>
        let keys := specKeysOf (specCacheEntries env (some (env.header.moduleIdxAt! i)))
        if keys.isEmpty then none else some (i, keys)
    else #[]
  let mut io := asked.io
  -- the toolchain modules outside the compiler's identity, whose exact bytes every answer then mixes (C1 R2)
  let outsideMods := env.header.moduleNamesRaw.filter fun m => inputs.toolchainModules.contains m && !isCompilerModule m
  let mut outside? : Option Digest := none
  unless outsideMods.isEmpty do
    match ← Toolchain.readManifest (← getBuildDir) with
    | .ok m =>
      let mut rows := #[]
      for mod in outsideMods do
        match outsideRow? m.exact? mod with
        | some row => rows := rows.push row
        | none => io := io.push s!"not in the toolchain manifest: {mod}"
      outside? := Answer.outside rows
    | .error e => io := io.push s!"no toolchain manifest: {e}"
  let mut table : Array (Question × Digest) := #[]
  for q in questions do
    let (d, qio) := c.answer q inputs.githash specs
    io := io ++ qio
    table := table.push (q, Answer.mixOutside d outside?)
  -- per command, the ids of the questions it asked (the slot of attribution `k + 2`), and the ids of those asked while
  -- no command ran on the asking thread (attribution 0) or by a command outside the table
  let commandCount := cmds.size.toUInt64
  let slots := cmds.foldl (fun n cmd => max n (cmd.idx + 3)) 2
  let mut byCommand : Array (Array Nat) := Array.replicate slots #[]
  let mut unattributedAt : Array Bool := Array.replicate order.size false
  for (as, j) in asked.attributions.zipIdx do
    let k := idOf[j]!
    for a in as do
      if a == 0 || (a ≥ 2 && a - 2 ≥ commandCount) then unattributedAt := unattributedAt.set! k true
      if a ≥ 2 && a.toNat < slots then byCommand := byCommand.modify a.toNat (·.push k)
  -- per command, the questions it asked and their local parts
  let sigCache ← IO.mkRef {}
  let mut commands := #[]
  for cmd in cmds do
    let qs := sortDedup byCommand[cmd.idx + 2]! (· < ·)
    let mut locals : Array (Nat × Digest) := #[]
    if let some cmdEnv := inputs.cmdEnvs[cmd.idx]? then
      for i in qs do
        if let some d ← localPart env cmdEnv questions[i]! sigCache exts then
          if d != .absent then locals := locals.push (i, d)
    commands := commands.push { cmd with questions := qs, localAnswers := locals }
  let unattributed := (Array.range order.size).filter (unattributedAt[·]!)
  return {
    module := env.mainModule, identity := inputs.identity, githash := inputs.githash
    runtimeDigest := inputs.runtimeDigest?, searchFree := inputs.searchFree && inputs.searchLoads.isEmpty
    searchLoads := inputs.searchLoads, flags := traceFlags snap inputs io
    sealedReaders := inputs.sealedReaders, questions := table
    classes := order.map (fun j => PrecisionClass.normalize asked.classes[j]!), commands, unattributed }

/-- Writes `traceOf env snap cmds inputs` to `path` (`Trace.encode`). Its only output is the file. -/
@[noinline] def writeTrace (env : Environment) (snap : ReadSnapshot) (cmds : Array CommandInfo) (inputs : TraceInputs)
    (path : System.FilePath) : IO Unit := do
  writeFileReplacing path (← traceOf env snap cmds inputs).encode

/-- The `reconstructed` contribution record of toolchain module `module` from its source header (`source`, as Lean's
parser gives it) and its parts `base.<ext>` (`toolchainPartExts`, those that exist, as an import reads them), with its
output binding: the SHA-256 of each part it read. -/
private def reconstructedOf (exts : NameMap ExtInfo) (module : Name) (source base : System.FilePath) :
    IO Contrib := do
  let input ← IO.FS.readFile source
  let (stx, _, msgs) ← Parser.parseHeader (Parser.mkInputContext input source.toString)
  if msgs.hasErrors then
    throw <| IO.userError s!"{source}: the header does not parse: {← msgs.toList.mapM (·.toString)}"
  let header : Elab.HeaderSyntax := stx
  let part (ext : String) : System.FilePath := ⟨base.toString ++ "." ++ ext⟩
  let parts ← readModuleDataPartsOfFile (part "olean")
  let irParts ← if (← (part "ir.sig").pathExists) then readModuleDataParts #[part "ir.sig", part "ir"] else pure #[]
  -- Nothing looks into the parts before this: another module's part holds pointers into parts that are not loaded here
  for chain in #[parts, irParts] do
    for ((_, before), (_, after)) in chain.zip (chain.extract 1) do
      unless after.follows before do
        throw <| IO.userError s!"{after.filePath}: another module's part, not the one saved after {before.filePath}"
  let ext? (e : Name) := (exts.find? e).map (·.ext)
  let mut views : Array OwnData := #[]
  let some (main, _) := parts[0]? | throw <| IO.userError s!"{part "olean"}: no module data"
  if main.isModule then
    let some (priv, _) := parts[2]? | throw <| IO.userError s!"{part "olean.private"}: no module data"
    views := #[OwnData.ofModuleData module .exported main ext?, OwnData.ofModuleData module .private priv ext?]
    if let some (ir, _) := irParts.back? then views := views.push (OwnData.ofModuleData module .ir ir ext?)
  else
    views := #[OwnData.ofModuleData module .plain main ext?]
  let extNames := (parts ++ irParts).foldl (fun acc (d, _) => acc ++ d.entries.map (·.1)) #[]
  let c := Contrib.ofOwnData module header.isModule (!stx.raw[1].isNone) header.imports views extNames
  let mut outputs := #[]
  for ext in toolchainPartExts do
    if (← (part ext).pathExists) then outputs := outputs.push (ext, sha256 (← IO.FS.readBinFile (part ext)))
  return c.rebind outputs

/-- Writes the `reconstructed` contribution record (`BASE.qcontrib`) of each toolchain module `list` names, one line
`MODULE<TAB>SOURCE<TAB>BASE` each, from its source header and its parts (C3 step 4: run by stage 1's `lean` over the
stamped toolchain, as stage 0's `lean`, which compiles the core libraries, writes no record). The modules are read back
in parallel. Returns the number of modules not read back, each printed with why. -/
@[noinline] def writeReconstructed (list : System.FilePath) : IO Nat := do
  let mut exts : NameMap ExtInfo := {}
  for x in (← persistentEnvExtensionsRef.get) do exts := exts.insert x.name { ext := x, searched := searchedAsMap x }
  let lines := ((← IO.FS.readFile list).splitOn "\n").filter (!·.isEmpty)
  let tasks ← lines.toArray.mapM fun line => IO.asTask do
    let [mod, source, base] := line.splitOn "\t"
      | throw <| IO.userError s!"{list}: not MODULE<TAB>SOURCE<TAB>BASE: {line}"
    let base : System.FilePath := base
    let c ← reconstructedOf exts mod.toName source base
    writeFileReplacing ⟨base.toString ++ ".qcontrib"⟩ c.encode
  let mut failed := 0
  for t in tasks do
    if let .error e := t.get then
      IO.eprintln s!"error: {e}"
      failed := failed + 1
  return failed

private def preresolvedEnc (e : Enc) : Syntax.Preresolved → Enc
  | .namespace ns => e.u8 0 |>.name ns
  | .decl n fields => (e.u8 1 |>.name n).varray fields.toArray Enc.str

/-- `stx` without its positions: kinds, atoms and identifiers, which `Syntax` compares structurally. -/
private partial def syntaxEnc (e : Enc) : Syntax → Enc
  | .missing => e.u8 0
  | .node _ k args => args.foldl syntaxEnc (e.u8 1 |>.name k |>.uvar args.size)
  | .atom _ v => e.u8 2 |>.str v
  | .ident _ raw v pre => (e.u8 3 |>.str raw.toString |>.name v).varray pre.toArray preresolvedEnc

/-- The command state fields a command replays (C2), as one value: its scopes with their options, the used quotation
contexts (by the running digest of their insertions, `UsedQuotCtxts.digest`, which costs the same however many the file
has used), the next macro scope, the recursion depth limit, the name generators and the stateful linters' states. -/
private def commandStateValue (s : Elab.Command.State) : NonScalar :=
  nonScalar (s.scopes, s.usedQuotCtxts.digest, s.nextMacroScope, s.maxRecDepth, s.ngen, s.auxDeclNGen,
    s.prevLinterStates.map (·.get))

/-- The digest of a command state (`commandStateValue`), by object digest; the unvouched marker when it holds a
reference. -/
private def commandStateDigest (s : Elab.Command.State) : Digest :=
  valueDigest (commandStateValue s)

/-- The command table rows of the recorded commands `rs` (`Language.Lean.UsageCommandRecord`), their questions to be
filled by `traceOf`. Every start and end state is digested in one pass with one memo (`objDigests`), each as
`commandStateDigest` digests it, so that the scopes and linter states consecutive commands share are hashed once.
`positionRead` and `nonPersistentWrite` are set, as no recorder tells them apart yet. -/
private def commandInfosOf (rs : Array Language.Lean.UsageCommandRecord) : Array CommandInfo :=
  let states := rs.foldl (init := Array.emptyWithCapacity (2 * rs.size)) fun acc r =>
    (acc.push (commandStateValue r.startState)).push (commandStateValue r.endState)
  let digests := (objDigests states).map (·.getD unvouchedDigest)
  rs.mapIdx fun i r => {
    idx := r.idx
    syntaxDigest := (syntaxEnc {} r.stx).finish
    startState := digests[2 * i]!
    endState := digests[2 * i + 1]!
    startPos := (r.stx.getPos?.getD r.pos).byteIdx
    stopPos := max (r.stx.getPos?.getD r.pos).byteIdx (r.stx.getTailPos?.getD r.pos).byteIdx
    positionRead := true
    nonPersistentWrite := true }

end Lean.ModuleUsage
