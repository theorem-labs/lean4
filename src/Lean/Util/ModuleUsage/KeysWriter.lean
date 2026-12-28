/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.Keys
public import Lean.Util.ModuleUsage.Writer
import all Lean.Util.ModuleUsage.Writer  -- for `questionsOf` and the writer's own questions, asked here too
import all Lean.Util.ModuleUsage  -- for `state`, `searchedAsMap`
import all Lean.Namespace  -- for `namespacesExt`
import Lean.Util.ModuleUsage.TreeRegistry
import Lean.Compiler.IR.CompilerM
public section

/-!
The writer of a compile's key record (`.qkeys`, `Keys`), LINUX-2693: the questions the full recording's trace asks
(`traceOf`), without their answers and commands. The recorders keep each key once for the process, in one native table
per recorder kind (`src/library/usage_keys.h`), and a table goes into the record as it is: the questions of its kind are
asked of one read of the kind (`questionsOf`), not of each. What the trace's writer asks beside the recorded reads
(`WriterSite`) is asked here the same way, from tables of its own.

The record can hold a key that the trace does not, in two cases, neither of which changes a decision:
- a constant that a command's terms name is asked for its statement through both constant maps, where the trace, which
  knows the command, asks through the one the command looked it up in;
- a name derived from another (`derivedSuffixes`) is asked for its constant also when no import provides it, where the
  trace asks only which module provides it (the answer is "none", and changes with the constant's own).
`tests/lake/tests/usageKeysRecord` compares the two records of a compile and allows only these.
-/

namespace Lean.ModuleUsage

@[extern "lean_usage_keys_stop"]
private def stopKeysNative : BaseIO Unit := pure ()
@[extern "lean_usage_keys_hashes"]
private def keyHashes (kind : UInt8) : BaseIO ByteArray := pure .empty
@[extern "lean_usage_keys_names"]
private def keyNames (kind : UInt8) : BaseIO (Array Name) := pure #[]
@[extern "lean_usage_keys_groups"]
private def keyGroups (kind : UInt8) : BaseIO (Array (Name × ByteArray)) := pure #[]
@[extern "lean_usage_keys_pairs"]
private def keyPairs (kind : UInt8) : BaseIO (Array (Name × Name)) := pure #[]
@[extern "lean_usage_keys_seconds"]
private def keySeconds (kind : UInt8) (first : @& Name) : BaseIO (Array Name) := pure #[]
@[extern "lean_usage_keys_flags"]
private def keyFlags : BaseIO UInt64 := pure 0
@[extern "lean_usage_keys_tree_wholes"]
private def keyTreeWholes : BaseIO (Array UInt64) := pure #[]
@[extern "lean_usage_keys_add_names"]
private def addKeyNames (kind except : UInt8) (names : @& Array Name) : BaseIO Unit := pure ()
@[extern "lean_usage_keys_add_prefixes"]
private def addKeyPrefixes (kind except source : UInt8) : BaseIO Unit := pure ()

/-- Ends the collection of keys: no read the record's writers make reaches it. -/
def stopKeys : BaseIO Unit :=
  unless Internal.isStage0 () do stopKeysNative

/-! The tables of names that no recorder keeps, by the number that the native side knows them by. The first is the
addDecl walk's (`key_decl_const`, `src/library/usage_digest.cpp`), the others this writer fills. -/

/-- The constants of the declarations given to `addDecl`, and the names whose `sig` the module's outputs depend on. -/
private def keySiteDeclConst : UInt8 := 47
/-- The constants the commands' terms name (`WriterSite.termMention`). -/
private def keySiteMention : UInt8 := 48
/-- The names whose compiled code the compile ran or its outputs depend on (`WriterSite.rootName`). -/
private def keySiteCodeRoot : UInt8 := 49
/-- The `internalPrefixes` of the code roots, and of the other names. -/
private def keySiteCodePrefix : UInt8 := 50
private def keySiteTermPrefix : UInt8 := 51

/-! How the tables of the recorder kinds are read. Each kind that `classOfRead` knows is in exactly one list (checked
below). -/

/-- Kinds with one name, whose questions are the same for every name. -/
private def nameKinds : Array UInt8 := #[1, 2, 7, 8, 9, 12, 14, 17, 18, 19, 20, 21, 22, 29, 33, 34, 35, 36, 43]
/-- Kinds whose one name is an extension, whose policy chooses the questions: few, each asked by itself. -/
private def extensionKinds : Array UInt8 := #[6, 28, 31]
/-- Kinds with an extension and a key of it, whose questions the extension's policy chooses. -/
private def pairKinds : Array UInt8 := #[3, 4, 5, 24, 30, 44, 45]
/-- Kinds with two modules, each asked by itself. -/
private def modulePairKinds : Array UInt8 := #[15]
/-- Kinds without a name. -/
private def flagKinds : Array UInt8 := #[10, 11, 13, 16, 23]

#guard (Array.range 64).all fun k =>
  let k := k.toUInt8
  ((nameKinds ++ extensionKinds ++ pairKinds ++ modulePairKinds ++ flagKinds).filter (· == k)).size ==
    if (classOfRead k).isSome then 1 else 0

/-- The kind of the lookup of the defining module that the recorder of kind `k` also records (`note_found_as`,
`src/library/usage_digest.cpp`), which the keys level leaves out as each key has it. -/
private def lookupKindOf : UInt8 → Option UInt8
  | 1 | 20 | 35 | 36 => some 2
  | 18 | 33 => some 21
  | 19 | 34 => some 22
  | _ => none

/-- A name that is asked together with each `derivedSuffixes` of it: `const` with `field` through `selectors`, and for
each derived name its provider and its constant with `field`. -/
private def rootShapes (field : Field) (selectors : Array Selector) : Array KeyShape :=
  (selectors.map fun s => { kind := .const, field, selector := s }) ++
    derivedSuffixes.toArray.flatMap fun suffix =>
      #[{ kind := .resolve, selector := .provider, suffix },
        { kind := .const, field, selector := .privateConst, suffix }]

/-- The writer's own tables with the questions of each name in them. -/
private def ownSites : Array (UInt8 × Array KeyShape) := #[
  (keySiteDeclConst, rootShapes WriterSite.termMention.field #[.privateConst]),
  (keySiteMention, rootShapes WriterSite.termMention.field #[.publicConst, .privateConst]),
  (keySiteCodeRoot, rootShapes WriterSite.rootName.field #[.privateConst]),
  (keySiteCodePrefix, #[{ kind := .resolve, selector := .provider },
    { kind := .const, field := WriterSite.derivedConst.field, selector := .privateConst }]),
  (keySiteTermPrefix, #[{ kind := .resolve, selector := .provider },
    { kind := .const, field := WriterSite.derivedTermConst.field, selector := .privateConst }])]

private def KeyShape.cmp (a b : KeyShape) : Ordering :=
  (compare a.kind.tag b.kind.tag).then <| (compare a.field.tag b.field.tag).then <|
    (compare a.selector.tag b.selector.tag).then (compare a.suffix b.suffix)

private def KeySection.cmp (a b : KeySection) : Ordering :=
  (cmpArrays KeyShape.cmp a.shapes b.shapes).then (Name.quickCmp a.ext b.ext)

/-- `sections` in the record's order, sections of the same questions as one, and none empty. -/
private def normalizeSections (sections : Array KeySection) : Array KeySection := Id.run do
  let hashes (keys : ByteArray) := (Array.range (keys.size / 8)).map (keyAt keys)
  let mut out : Array KeySection := #[]
  for s in (sections.filter (!·.keys.isEmpty)).qsort (KeySection.cmp · · == .lt) do
    match out.back? with
    | some p =>
      if KeySection.cmp p s == .eq then
        out := out.pop.push { p with keys := keyBytes (hashes p.keys ++ hashes s.keys) }
      else out := out.push s
    | none => out := out.push s
  return out

/-- The sections of the questions `qs`, each question given by itself. -/
private def sectionsOf (qs : Array Question) : Array KeySection :=
  let groups : Std.HashMap (KeyShape × Name) (Array UInt64) := qs.foldl (init := {}) fun m q =>
    let (ext, h) := q.sectionKey
    m.alter ({ kind := q.kind, field := q.field, selector := q.selector }, ext) fun hs? => some ((hs?.getD #[]).push h)
  groups.fold (init := #[]) fun out (shape, ext) hs => out.push { shapes := #[shape], ext, keys := keyBytes hs }

/-- Whether a read of the entries of extension `x` under a declaration's name is asked of the declaration's module
(`questionsOf`, kind 3), so that the question names that module and not the key. -/
private def declReadByModule (x : ExtInfo) : Bool :=
  let p := x.ext.usagePolicy
  !((p.declKeyed || p.keyedEntries) && x.ext.entryKey?.isSome) && p.moduleEntries

/-- In place of a toolchain module's own data, which no question here reads. -/
private def noOwnData : OwnLoaded := {
  data := {
    module := .anonymous, view := .plain, isModule := false, imports := #[], constNames := #[], extraConstNames := #[]
    find? := fun _ => none, isExtra := fun _ => false, entriesOf := fun _ => #[], ext? := fun _ => none
    sigTables := Thunk.mk fun _ => {} }
  insts := Thunk.mk fun _ => #[], scopes := Thunk.mk fun _ => {}, exported? := none }

/-- The imports as `traceOf`'s answers read them, less the toolchain modules' own data. -/
private def importsClosure (env : Environment) (exts : NameMap ExtInfo) (isToolchain : Name → Bool) : Closure :=
  let mods := env.header.modulesRaw
  let moduleData := env.header.moduleDataSealed.get
  let isModule := mods.mapIdx fun i _ => moduleData[i]?.any (·.isModule)
  let entries : Array ClosureEntry := mods.mapIdx fun i m => {
    module := m.module, importAll := m.importAll, isExported := m.isExported, isMeta := m.isMeta
    irPhases := m.irPhases, hasData := m.hasData, hasIR := m.hasIR, isModule := isModule[i]! }
  let own := mods.map fun m => if isToolchain m.module then some (Thunk.mk fun _ => noOwnData) else none
  { env, s := state env, exts, inServer := false, entries, isModule, own }

/-- The questions of `Closure.irArrayQuestions` for those of `asked` and of the names of `sites`, asked only for a name
that a workspace module with an IR part declares: no other can need one. `interpreted` are the names the compile ran. -/
private def irArrayKeys (c : Closure) (interpreted : NameSet) (sites : Array (UInt8 × Array KeyShape))
    (asked : Array Question) : BaseIO (Array Question) := do
  let mayAsk := c.entries.mapIdx fun i m => m.hasIR && c.own[i]!.isNone
  unless mayAsk.any id do return #[]
  let mut qs := asked
  for (kind, shapes) in sites do
    let shapes := shapes.filter fun x => x.kind == .const || x.kind == .resolve
    let suffixes := (shapes.map (·.suffix)).foldl (fun acc s => if acc.contains s then acc else acc.push s) #[]
    if suffixes.isEmpty then continue
    for n in ← keyNames kind do
      for suffix in suffixes do
        let n := if suffix.isEmpty then n else n.str suffix
        if (c.declarers n).any (mayAsk[·]!) then
          for x in shapes do
            if x.suffix == suffix then
              qs := qs.push { kind := x.kind, names := #[n], field := x.field, selector := x.selector }
  return (c.irArrayQuestions interpreted qs (qs.map fun _ => #[])).map (·.1)

/-- What the imports hold of the namespaces `ns`: the hashes of the public and of the private ones (`Keys.nsPublic`). -/
private def nsAnswers (c : Closure) (ns : Array Name) : ByteArray × ByteArray := Id.run do
  let isPublic := Answer.visibility .public
  let isPrivate := Answer.visibility .private
  -- per hash, whether a namespace of it is public, private, absent
  let mut seen : Std.HashMap UInt64 (Bool × Bool × Bool) := {}
  for n in ns do
    let a := (c.answer { kind := .ns, names := #[n] } "" #[]).1
    seen := seen.alter n.hash fun s? =>
      let (pub, priv, no) := s?.getD (false, false, false)
      some (pub || a == isPublic, priv || a == isPrivate, no || a == .absent)
  let mut pubs := #[]
  let mut privs := #[]
  for (h, pub, priv, no) in seen do
    let clash := (pub && priv) || (no && (pub || priv))
    if pub || clash then pubs := pubs.push h
    if priv || clash then privs := privs.push h
  return (keyBytes pubs, keyBytes privs)

/-- The key record of a compile of `env`, from the keys collected until `stopKeys` and what `snap` and `inputs` hold.
`isToolchain` says which modules of the closure the toolchain provides (`TraceInputs.toolchainModules`, which this does
not read). -/
private def keysOf (env : Environment) (snap : ReadSnapshot) (inputs : TraceInputs) (isToolchain : Name → Bool) :
    IO Keys := do
  let mut exts : NameMap ExtInfo := {}
  for x in (← persistentEnvExtensionsRef.get) do exts := exts.insert x.name { ext := x, searched := searchedAsMap x }
  let indexed ← indexedExtensions
  -- test only: the table of this number is left out, as if its recorder kept nothing, or the answers of the namespaces
  -- (`usageKeysRecord`'s plants)
  let dropTest? ← IO.getEnv "LEAN_USAGE_KEYS_DROP_TEST"
  let dropped? := dropTest?.bind (·.toNat?)
  let kept (kind : UInt8) : Bool := dropped? != some kind.toNat
  let ask (asked : Asked) (kind : UInt8) (a b : Name) : Asked :=
    questionsOf env exts indexed { cmd := 1, kind, a, b } asked
  -- the questions that are asked one by one, with the flags that asking gives
  let mut asked : Asked := {}
  let mut sections : Array KeySection := #[]
  let mut sites := ownSites.filter (kept ·.1)
  let some_ := `key
  for kind in nameKinds.filter kept do
    let one := ask {} kind some_ .anonymous
    let one := (lookupKindOf kind).elim one (ask one · some_ .anonymous)
    sites := sites.push
      (kind, one.questions.map fun q => { kind := q.kind, field := q.field, selector := q.selector })
  for kind in extensionKinds.filter kept do
    for n in ← keyNames kind do asked := ask asked kind n .anonymous
  for kind in modulePairKinds.filter kept do
    for (a, b) in ← keyPairs kind do asked := ask asked kind a b
  let flags ← keyFlags
  for kind in flagKinds.filter kept do
    if flags &&& ((1 : UInt64) <<< kind.toUInt64) != 0 then asked := ask asked kind .anonymous .anonymous
  let mut byModule : NameSet := {}
  for kind in pairKinds.filter kept do
    for (ext, keys) in ← keyGroups kind do
      if kind == 3 && (exts.find? ext).any declReadByModule then byModule := byModule.insert ext; continue
      let one := ask {} kind ext some_
      asked := { asked with io := asked.io ++ one.io }
      -- as `Closure.answer`: the writer folds only these extensions' entries of every holder
      if one.questions.any (·.field == .providers) && ext != indirectModUseExt.name &&
          !(exts.find? ext).any (fun x => x.ext.usagePolicy.keyedEntries && x.ext.entryKey?.isSome) then
        asked := { asked with io := asked.io.push s!"no providers answer:{ext}" }
      for q in one.questions do
        sections := sections.push {
          shapes := #[{ kind := q.kind, field := q.field, selector := q.selector }], ext := q.sectionKey.1, keys }
  unless byModule.isEmpty do
    for (ext, n) in ← keyPairs 3 do
      if byModule.contains ext then asked := ask asked 3 ext n
  -- as `traceOf`: a running simp set's accessor names its extension by tag
  let wholes ← keyTreeWholes
  for tag in wholes do
    let mut known := false
    for (n, _) in indexed do
      if usageTreeTag n == tag then
        known := true
        asked := ask asked 6 n .anonymous
    unless known do asked := { asked with io := asked.io.push s!"unknown tree tag:{tag}" }
  -- the names the writer asks about itself (`traceOf`)
  for used in inputs.cmdUsed do addKeyNames keySiteMention keySiteMention used.toArray
  addKeyNames keySiteCodeRoot keySiteCodeRoot snap.interpreted.toArray
  addKeyNames keySiteCodeRoot keySiteCodeRoot inputs.outputNames
  addKeyNames keySiteDeclConst keySiteCodeRoot inputs.outputTermNames
  addKeyPrefixes keySiteCodePrefix keySiteCodeRoot keySiteCodeRoot
  addKeyPrefixes keySiteTermPrefix keySiteCodeRoot keySiteDeclConst
  addKeyPrefixes keySiteTermPrefix keySiteCodeRoot keySiteMention
  asked := askWithoutReads env snap isToolchain asked
  for (kind, shapes) in sites do sections := sections.push { shapes, keys := ← keyHashes kind }
  let c := importsClosure env exts isToolchain
  let irArrays ← irArrayKeys c snap.interpreted sites asked.questions
  -- a module that a question names whole and whose parts have no digest of it
  let noDigest := asked.questions.flatMap fun q => if q.kind == .extra then (c.answer q "" #[]).2 else #[]
  let namespaces ← keySeconds 5 namespacesExt.name
  let (nsPublic, nsPrivate) := nsAnswers c (if dropTest? == some "ns" then #[] else namespaces)
  return {
    module := env.mainModule, identity := inputs.identity, runtimeDigest := inputs.runtimeDigest?
    searchFree := inputs.searchFree && inputs.searchLoads.isEmpty
    flags := traceFlags snap inputs (asked.io ++ noDigest), nsPublic, nsPrivate
    sections := normalizeSections (sections ++ sectionsOf (asked.questions ++ irArrays)) }

/-- Writes `keysOf env snap inputs isToolchain` to `path` (`Keys.encode`). Call `stopKeys` first. -/
@[noinline] def writeKeys (env : Environment) (snap : ReadSnapshot) (inputs : TraceInputs) (isToolchain : Name → Bool)
    (path : System.FilePath) : IO Unit := do
  -- test only: what collecting the keys costs without the record
  if (← IO.getEnv "LEAN_USAGE_KEYS_DROP_TEST") == some "write" then return
  writeFileReplacing path (← keysOf env snap inputs isToolchain).encode

end Lean.ModuleUsage
