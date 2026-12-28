/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Setup
public import Lean.Data.NameMap
public import Init.System.IO
public import Lake.Util.OrdHashSet
public import Std.Data.TreeSet.Basic
public import Init.Data.Array.QSort
public import Std.Data.HashSet.Basic
import Init.Data.Array.Basic
import Init.Data.Option.Basic
import Init.While
import Init.Data.String.TakeDrop
import Init.Data.String.Search
import Init.Data.String.Legacy

/-! # The rules of a module's setup

The rules by which Lake's build decides what goes into a module's `setup.json` (`ModuleSetup`): which provider an
import mention takes, the level at which a module imports, the slot of each module it imports and the artifacts that
slot names, the shared libraries it loads, and the setup's other fields (`Module.lean` calls them).

`walkSlots` waits only through the callbacks its caller gives it, so the walk runs on the build's modules and, in
tests, on records.
-/

open System (FilePath)
open Lean

namespace Lake

/-! ## Which provider an import mention takes -/

/-- How the build takes an import mention of a module, given the mention's providers (`directProvider`). -/
public inductive DirectProvider (α : Type) where
  /-- The module imports itself, which is an error. -/
  | self
  /-- No module of the workspace provides it: it is a toolchain module, and gets no slot. -/
  | none
  /-- Its providers, in workspace order: the setup takes the first (`Workspace.findModule?`), and the others must agree
  with it (`providersAgree`). -/
  | some (providers : Array α) (nonempty : 0 < providers.size)

/--
How the build takes the import mention `imp` of the module `self`, whose module the `providers` provide, in workspace
order (`Workspace.findModules`).
-/
@[inline] public def directProvider (self : Name) (imp : Import) (providers : Array α) : DirectProvider α :=
  if imp.module == self then
    .self
  else if h : 0 < providers.size then
    .some providers h
  else
    .none

/--
Whether the providers of an import agree with the first, which the setup takes: given each one's hash in workspace order
(in the build, `ModuleMetaExportInfo.disambiguationHash`), each equals the first's.
-/
@[inline] public def providersAgree [BEq η] (hashes : Array η) : Bool :=
  match hashes[0]? with
  | some first => hashes.all (start := 1) (· == first)
  | none => true

/-! ## The level at which a module imports -/

/--
The level at which a module imports, which decides what its imports' slots hold. A module that is not a module-system
file (`legacy`) imports every module of its closure at the private level. A module-system file (`module`) follows
`import all` and `meta import`. One at the `.server` level (`moduleAtServer`) also reaches its direct imports' imports
as through a `meta import`, as the language server loads their IR.
-/
public inductive ImporterLevel where
  | legacy
  | module
  | moduleAtServer
  deriving Inhabited, BEq, Repr, DecidableEq

/-- Whether an importer at this level is a module-system file. -/
@[inline] public def ImporterLevel.isModule : ImporterLevel → Bool
  | .legacy => false
  | _ => true

/-- The short options of `lean` that take an argument (`g_opt_str` in `src/util/shell.cpp`). -/
public def leanShortOptsWithArg : List Char :=
  ['D', 'o', 'i', 'U', 'b', 'c', 'C', 't', 'j', 'R', 'M', 'T', 'p', 'E', 'Y', 'Z', 'H', 's']

/--
The long options of `lean` (`g_long_options` in `src/util/shell.cpp`), each with whether it requires an argument, which
is the next argument unless `=` attaches it. The others take none, or an optional one that only `=` attaches. It holds
`debug`, which only a debug build (`LEAN_DEBUG`) has: a release build rejects it before it elaborates.
-/
public def leanLongOpts : Array (String × Bool) := #[
  ("version", false), ("help", false), ("githash", false), ("short-version", false), ("run", false), ("o", false),
  ("i", false), ("usage", true), ("stdin", false), ("root", true), ("memory", true), ("trust", true),
  ("profile", false), ("stats", false), ("quiet", false), ("deps", false), ("src-deps", false), ("deps-json", false),
  ("timeout", false), ("c", false), ("bc", false), ("features", false), ("exitOnPanic", false), ("threads", true),
  ("tstack", true), ("server", false), ("worker", false), ("plugin", true), ("load-dynlib", true), ("setup", true),
  ("error", true), ("json", false), ("print-prefix", false), ("print-libdir", false), ("incr-save", true),
  ("incr-load", true), ("incr-header-save", true), ("debug", true)]

/--
The short options grouped in one argument of `lean` (`-` and then the characters given), with `next?` the argument
after it: the argument of the `-D` among them, if any; whether an option among them takes `next?` as its argument;
and whether one is `-r` (`--run`), after which `lean` reads no more options.
-/
public def leanShortGroup (next? : Option String) : List Char → Option String × Bool × Bool
  | [] => (none, false, false)
  | 'r' :: _ => (none, false, true)
  | c :: rest =>
    if leanShortOptsWithArg.contains c then
      let arg? := if rest.isEmpty then next? else some (String.ofList rest)
      (if c == 'D' then arg? else none, rest.isEmpty, false)
    else
      leanShortGroup next? rest

/--
The arguments of the `-D` options in `args`, in order, as `lean` reads them with `getopt_long` (`lean_main` in
`src/util/shell.cpp`): short options grouped in one argument (`-qDname=value`), an option's argument attached or the
next argument, long options (`--name`, `--name=value`) and their unambiguous prefixes, the arguments that are not
options skipped, and no options after `--` or `--run`.
-/
public def leanDefines (args : Array String) : Array String := Id.run do
  let mut defines := #[]
  let mut i := 0
  while i < args.size do
    let arg := args[i]!
    i := i + 1
    match arg.foldr (· :: ·) [] with
    | ['-', '-'] => break
    | '-' :: '-' :: body =>
      let name := String.ofList (body.takeWhile (· != '='))
      let prefixed := leanLongOpts.filter (·.1.startsWith name)
      let opt? := leanLongOpts.find? (·.1 == name) <|> if prefixed.size == 1 then prefixed[0]? else none
      if let some (long, required) := opt? then
        if long == "run" then break
        if required && !body.contains '=' then i := i + 1
    | '-' :: c :: cs =>
      let (define?, takesNext, run) := leanShortGroup args[i]? (c :: cs)
      if let some d := define? then defines := defines.push d
      if run then break
      if takesNext then i := i + 1
    | _ => pure ()
  return defines

/--
Whether `lean` imports at the `.server` level (`Lean.Elab.processHeaderCore`), as the language server does, for a
module whose header `isModule` says, compiled with its setup's options `opts` (`ModulePreSetup.leanOptions`) and the
arguments `args` (`Module.weakLeanArgs`, then `Module.leanArgs`): a `module` file with `Elab.inServer` set. The setup's
options override the arguments' `-D` (`Lean.Elab.runFrontend`), which `lean` reads in order (`leanDefines`).
-/
public def importsAtServerLevel (isModule : Bool) (opts : LeanOptions) (args : Array String) : Bool := Id.run do
  unless isModule do return false
  if let some v := opts.values.find? `Elab.inServer then
    return v matches .ofBool true
  let mut inServer := false
  for d in leanDefines args do
    if d == "Elab.inServer=true" then
      inServer := true
    else if d == "Elab.inServer=false" then
      inServer := false
  return inServer

/--
The level of an importer whose header makes it a module-system file (`isModule`) or not, and that `lean` runs at the
`.server` level (`atServer`, `importsAtServerLevel`) or not. Only a module-system file imports at the `.server` level.
-/
@[inline] public def importerLevel (isModule : Bool) (atServer := false) : ImporterLevel :=
  if !isModule then .legacy else if atServer then .moduleAtServer else .module

/-! ## The slot of each import, and the artifacts it names

A slot is what a module's setup holds for one module it imports, directly or through other imports
(`ModuleSetup.importArts`).
-/

/-- The kind of a slot. -/
public inductive SlotKind where
  /-- The `.olean` of a module that is not a module-system file. -/
  | legacy
  /-- The public artifacts of a module-system file (`public` is a keyword, so the constructor is named for the file
  kind). -/
  | module
  /-- Those and the module's `.olean.private`. -/
  | all
  deriving Inhabited, BEq, Repr, DecidableEq

/-- The files of a module that its slots name: a module that is not a module-system file has only its `.olean`. -/
public inductive SlotFiles (π : Type) where
  | legacy (olean : π)
  | module (olean oleanServer oleanPrivate irSig ir : π)

/--
The slot of a module whose files are `files`, at the private level (`all`) or not, in the order `setup.json` holds it
(`ImportArtifacts`): `[[olean]]` for a module that is not a module-system file, `[[olean, oleanServer], [irSig, ir]]`
for the public artifacts of a module-system file, and `[[olean, oleanServer, oleanPrivate], [irSig, ir]]` for all of
them.
-/
@[inline] public def SlotFiles.slot (files : SlotFiles π) (all : Bool) : Array (Array π) :=
  match files with
  | .legacy olean => #[#[olean]]
  | .module olean oleanServer oleanPrivate irSig ir =>
    if all then #[#[olean, oleanServer, oleanPrivate], #[irSig, ir]] else #[#[olean, oleanServer], #[irSig, ir]]

/-- The kind of a slot that `SlotFiles.slot` made, from the positions it fills: an `.olean.server` second and an
`.olean.private` third. -/
@[inline] public def slotKind (slot : Array (Array π)) : SlotKind :=
  match slot[0]? with
  | some olean => if 3 ≤ olean.size then .all else if 2 ≤ olean.size then .module else .legacy
  | none => .legacy

/--
Whether a direct import `imp` of an importer at `level` takes the private level of its module's slot: every import of
an importer that is not a module-system file, and an `import all`. The build's trace of the imports
(`ModuleImportInfo.addImport`) follows this rule, so that it covers the private artifacts that the setup names.
-/
@[inline] public def directSlotAll (level : ImporterLevel) (imp : Import) : Bool :=
  !level.isModule || imp.importAll

/--
The slot of the direct import `imp` of an importer at `level` added to `slots` under `key`, where `slot` gives the
imported module's slot at the private level (`true`) or not (`directSlotAll`). An import that takes the public level
leaves a slot that is already there, so that a later plain `import` does not demote an `import all`.
-/
@[inline] public def addDirectSlotM [Monad m] (level : ImporterLevel) (imp : Import) (key : Name) (slots : NameMap β)
    (slot : Bool → m β) : m (NameMap β) := do
  if directSlotAll level imp then
    return slots.insert key (← slot true)
  else if slots.contains key then
    return slots
  else
    return slots.insert key (← slot false)

/-- `addDirectSlotM` keyed by the imported module's name, with a slot that waits on nothing. -/
@[inline] public def addDirectSlot (level : ImporterLevel) (imp : Import) (slots : NameMap β) (slot : Bool → β) :
    NameMap β :=
  Id.run <| addDirectSlotM level imp imp.module slots fun all => pure (slot all)

/--
A direct import that the slot walk (`walkSlots`) starts from: an import mention of the module being set up, and the
module that provides it. It is made only by `DirectImport.ofMention?`, so a mention without a provider, or of the module
itself, never reaches the walk.
-/
public structure DirectImport (α : Type) where private mk ::
  /-- The import mention, in the importer's header. -/
  mention : Import
  /-- The module that provides it (`Workspace.findModule?`). -/
  provider : α

/--
The direct import of the mention `imp` of the module `self`, whose provider is `provider?`: none for a mention that no
module of the workspace provides (a toolchain module, which gets no slot), and none for `self` itself, which the build
rejects before any setup (`directProvider`).
-/
public def DirectImport.ofMention? (self : Name) (imp : Import) (provider? : Option α) : Option (DirectImport α) :=
  if imp.module == self then none else provider?.map (⟨imp, ·⟩)

/-- What a setup hands of each module that its importer's imports reach (`walkSlots`). -/
public inductive ImportArtsFor where
  /--
  A `lean` compile of a build: of each module, the parts that the importer's trace keys
  (`ModuleImportInfo.addImport`), which are the parts the loader reads at the import level of a build
  (`Lean.importModulesCore`; `.exported` for a `module` file, `.private` for any other): every part of a module reached
  under `import all` and of each module that a file outside the module system reaches (`allArtsTrace`); the `.olean`
  and IR of a module that a `meta import` reaches (`metaArtsTrace`); the public `.olean` of any other (`artsTrace`). At
  the `.server` level (`ImporterLevel.moduleAtServer`), the parts its `ModuleImportInfo.serverTrace` keys.
  -/
  | build
  /--
  A `leanir` run of a build (`Module.recBuildIRArts`), which ignores `meta` and loads the `.olean` of each module that a
  `public` or `import all` chain reaches: of each such module, its `.olean` and `.ir.sig` (`irSigArtsTrace`), or
  every part under `import all` (`allArtsTrace`). These are the parts that the importer's `irSigTrace` keys.
  -/
  | leanir
  /--
  A compile whose outputs no build keeps (the language server, `lake setup-file`, `lake lean`): every part of each
  module, as the server reads at level `.server`.
  -/
  | server
  deriving Inhabited, BEq, Repr, DecidableEq

/-- The parts of a module-system file's public slot (`.olean`, `.olean.server`, `.ir.sig`, `.ir`) that a setup hands. -/
public inductive HandedSlot where
  /-- Every part the slot holds: of a file outside the module system, under `import all`, from an importer outside
  the module system, or for a compile that keeps no output (`ImportArtsFor.server`). -/
  | whole
  /-- The `.olean` alone: a module that only plain or `public` imports reach. -/
  | olean
  /-- The `.olean` and the IR: a module that a `meta import` reaches. -/
  | oleanIr
  /-- The `.olean` and `.ir.sig`: `leanir`'s. -/
  | oleanIrSig
  /-- The `.olean`, `.olean.server` and IR: a module whose data the loader reads at the `.server` level. -/
  | serverData
  /-- The IR alone: any other module at the `.server` level. -/
  | irOnly
  deriving Inhabited, BEq, Repr, DecidableEq

/--
What a setup for `hand` of an importer at `level` hands of a module whose slot is of kind `kind`, which a `meta import`
reaches (`metaReached`) or not, and whose data the loader reads at the `.server` level (`dataReached`) or not.
-/
public def handedSlot (hand : ImportArtsFor) (level : ImporterLevel) (kind : SlotKind)
    (metaReached dataReached : Bool) : HandedSlot :=
  if !level.isModule || hand == .server || kind != .module then .whole
  else match hand with
    | .leanir => .oleanIrSig
    | _ =>
      if level == .moduleAtServer then (if dataReached then .serverData else .irOnly)
      else if metaReached then .oleanIr else .olean

/-- The rows that `h` hands of a module-system slot whose `.olean`, `.olean.server` and `.ir.sig` are given (each as
none or one path) and whose IR row is `irParts`; none for `whole`, which keeps the slot as it is. -/
public def HandedSlot.rows? (h : HandedSlot) (olean oleanServer irSig irParts : Array π) : Option (Array (Array π)) :=
  match h with
  | .whole => none
  | .olean => some #[olean, #[]]
  | .oleanIr => some #[olean, irParts]
  | .oleanIrSig => some #[olean, irSig]
  | .serverData => some #[olean ++ oleanServer, irParts]
  | .irOnly => some #[#[], irParts]

/--
What the slot walk (`walkSlots`) reads of the modules it reaches (`α`), of their import mentions (`ε`), and of the
slots it makes (`β`).
-/
public structure SlotWalk (m : Type → Type) (α ε β : Type) where
  /-- The module's name, the key of its slot. -/
  name : α → Name
  /-- The module's import mentions, in the order of its header. -/
  imports : α → m (Array ε)
  /-- The workspace module that a mention resolves to; an import from outside the workspace has none, and no slot. -/
  target : ε → Option α
  /-- Whether the mention is an `import all`. -/
  importAll : ε → Bool
  /-- Whether the mention is a `public` import. -/
  isExported : ε → Bool
  /-- Whether the mention is a `meta import`. -/
  isMeta : ε → Bool
  /-- The module's slot, at the private level (`true`) or not (`SlotFiles.slot`). -/
  slot : α → Bool → m β
  /-- The kind of a slot (`slotKind`). -/
  kind : β → SlotKind
  /-- The slot with only the parts that a setup hands (`HandedSlot`, `handedSlot`); a module-system file's public slot
  takes these, any other slot is kept whole. -/
  hand : HandedSlot → β → β

/-- A module the slot walk has queued. It is internal to `walkSlots`, and public only because the walk's loop
(`walkLoop`), which a caller's inlined walk calls, takes it. -/
public structure SlotQueued (α : Type) where
  /-- The module reached. -/
  mod : α
  /-- Whether it is reached at the private level: through `import all`s, or from an importer that is not a
  module-system file. -/
  importAll : Bool
  /-- Whether it is reached through a `meta import`, or from an importer at the `.server` level, so that its private
  imports are reached too. -/
  needsMeta : Bool

/-- The imports `imps` of a module the walk took, at the levels it was reached at, pushed onto the queue `q` in header
order, so that the walk takes the last of them first (internal to `walkSlots`). -/
@[inline] public def enqueueSlots (w : SlotWalk m α ε β) (hand : ImportArtsFor) (nonModule importAll needsMeta : Bool)
    (imps : Array ε) (q : Array (SlotQueued α)) : Array (SlotQueued α) :=
  imps.foldl (init := q) fun q imp =>
    if let some mod := w.target imp then
      let reachable := importAll || w.isExported imp
      let importAll := nonModule || (importAll && w.importAll imp)
      -- `leanir` ignores `meta`
      let needsMeta := hand != .leanir && (needsMeta || (reachable && w.isMeta imp))
      if reachable || needsMeta then q.push {mod, importAll, needsMeta} else q
    else q

/--
The queue loop of `walkSlots` (internal to it): takes the last module of `q`, unless it already has a slot that it
need not take again, and queues its imports. Its state is passed in its arguments, as the loop is a tail call.
-/
@[specialize] public partial def walkLoop [Monad m] (w : SlotWalk m α ε β) (hand : ImportArtsFor) (nonModule : Bool)
    (q : Array (SlotQueued α)) (slots : NameMap β) (allVisited metaVisited : NameSet) : m (NameMap β × NameSet) := do
  if h : 0 < q.size then
    let {mod, importAll, needsMeta} := q.back
    let q := q.pop
    let name := w.name mod
    let existing? := slots.find? name
    -- A module that has a slot is taken again only to pass a widening on to its imports, the first time it is reached
    -- at the private level or through a `meta import`; a slot that is not a module-system file's is never taken again.
    let again := match existing? with
      | some slot =>
        w.kind slot != SlotKind.legacy &&
          ((importAll && !allVisited.contains name) || (needsMeta && !metaVisited.contains name))
      | none => true
    if again then
      -- The two widenings are tracked apart: a module reached at the private level is not thereby reached through a
      -- `meta import`, or a later `meta import` of it would not pass the meta requirement on to its imports.
      let allVisited := if importAll then allVisited.insert name else allVisited
      let metaVisited := if needsMeta then metaVisited.insert name else metaVisited
      -- The widest level reached so far, never below the slot's: only reaching it at the private level widens it.
      let wantAll := allVisited.contains name || existing?.any (w.kind · == SlotKind.all)
      let slots := slots.insert name (← w.slot mod wantAll)
      let q := enqueueSlots w hand nonModule importAll needsMeta (← w.imports mod) q
      walkLoop w hand nonModule q slots allVisited metaVisited
    else
      walkLoop w hand nonModule q slots allVisited metaVisited
  else
    return (slots, metaVisited)

/-- The direct pass of `walkSlots` (internal to it): from the `i`-th direct import on, its slot (`addDirectSlotM`) and
its imports queued. -/
@[specialize] public def walkDirect [Monad m] (w : SlotWalk m α ε β) (level : ImporterLevel) (hand : ImportArtsFor)
    (direct : Array (DirectImport α)) (i : Nat) (slots : NameMap β) (q : Array (SlotQueued α)) :
    m (NameMap β × Array (SlotQueued α)) := do
  if h : i < direct.size then
    let d := direct[i]
    let slots ← addDirectSlotM level d.mention (w.name d.provider) slots (w.slot d.provider)
    let nonModule := !level.isModule
    let q := enqueueSlots w hand nonModule (strictOr nonModule d.mention.importAll)
      ((level == .moduleAtServer && hand == .build) || (d.mention.isMeta && hand != .leanir)) (← w.imports d.provider) q
    walkDirect w level hand direct (i + 1) slots q
  else
    return (slots, q)
termination_by direct.size - i

/--
The modules whose data the loader reads at the `.server` level (`needsData` in `Lean.importModulesCore`), from the
modules of `q`, each with whether `import all` reaches it: each module of `q`, and each module that a `public` import,
or any import of a module under `import all`, reaches from one of them (internal to `walkSlots`). In the build, this
waits for each module's header.
-/
@[specialize] public partial def dataWalk [Monad m] (w : SlotWalk m α ε β) (q : Array (α × Bool)) (seen seenAll : NameSet) :
    m NameSet := do
  if h : 0 < q.size then
    let (mod, importAll) := q.back
    let q := q.pop
    let name := w.name mod
    if (if importAll then seenAll else seen).contains name then
      return ← dataWalk w q seen seenAll
    let seen := seen.insert name
    let seenAll := if importAll then seenAll.insert name else seenAll
    let q := (← w.imports mod).foldl (init := q) fun q i =>
      match w.target i with
      | some m => if w.isExported i || importAll then q.push (m, importAll && w.importAll i) else q
      | none => q
    dataWalk w q seen seenAll
  else
    return seen

/--
The slots of every module that a module at `level` imports, directly (`direct`) or through other imports, as a setup
for `hand` hands them.

A direct import's slot follows `addDirectSlotM`. A module the direct imports reach through their own imports is taken
when the import is public, when it is reached at the private level, or when it is reached through a `meta import`; both
widenings pass on to the imports of the module taken. An importer that is not a module-system file reaches every import
at the private level. An importer at the `.server` level reaches its direct imports' imports as through a `meta import`.

A module is taken again the first time it is reached at the private level, and the first time it is reached through a
`meta import`, so that the widening passes on to its imports; a module-system file's slot widens only in the former
case, and is never narrowed.

For `leanir` (`ImportArtsFor.leanir`), `meta` passes on nothing. An importer that is a module-system file is then
handed, of each module-system file's public slot, the parts that `handedSlot` names (`w.hand`): its trace keys no other.

The walk goes through the direct imports in header order, taking each one's slot (`w.slot`) and then its imports
(`w.imports`). It then takes the queued modules depth first, the last import queued first, each one's slot before its
imports. In the build, these wait for a module's export information and its header. The walk is inlined, so that each
caller's walk calls its own functions directly.
-/
@[inline] public def walkSlots [Monad m] (w : SlotWalk m α ε β) (level : ImporterLevel) (hand : ImportArtsFor)
    (direct : Array (DirectImport α)) : m (NameMap β) := do
  let (slots, q) ← walkDirect w level hand direct 0 {} #[]
  let (slots, metaVisited) ← walkLoop w hand (!level.isModule) q slots {} {}
  if !level.isModule || hand == .server then return slots
  -- the walk marks the modules a `meta import` reaches below the direct imports; a direct `meta import` is one too
  let metaReached := direct.foldl (init := metaVisited) fun ms d =>
    if d.mention.isMeta then ms.insert (w.name d.provider) else ms
  let dataReached ← if level == .moduleAtServer && hand == .build then
      dataWalk w (direct.map fun d => (d.provider, d.mention.importAll)) {} {}
    else pure {}
  return slots.foldl (init := {}) fun r m slot =>
    r.insert m (w.hand (handedSlot hand level (w.kind slot) (metaReached.contains m) (dataReached.contains m)) slot)

/-! ## Which shared libraries a module loads

The build computes, for each module, the shared libraries that its compile loads (`ModuleSetup.dynlibs` and
`plugins`): its precompiled imports' libraries, sorted so that each comes after the libraries it depends on, then
split by kind.
-/

/--
One step of the build's import closure (`collectImportsAux`): the closure `s` of the imports before `imp`, extended by
`imp`'s own closure `trans`, then by `imp` itself when it counts (`includeSelf`). Order is kept: an import is where it
was first reached.
-/
@[inline] public def importClosureStep [BEq α] [Hashable α] (s : OrdHashSet α) (imp : α) (includeSelf : Bool)
    (trans : Array α) : OrdHashSet α :=
  let s := s.appendArray trans
  if includeSelf then s.insert imp else s

/-- How an import's code is loaded: as its own module's shared library, or as part of its library's. -/
public inductive ImportLib (α : Type) where
  /-- The module's own shared library (`Module.dynlib`). -/
  | module (imp : α)
  /-- The shared library of the module's library (`LeanLib.shared`). -/
  | library (imp : α)
  deriving Inhabited, BEq, Repr

/--
The shared libraries through which a module loads the code of the imports `imps`, in order, each library once
(`Module.fetchImportLibs`, `fetchImportLibs`). An import of the module's own library (`selfLib?`) loads as its own
module's library when `precompileModules`, since the library as a whole includes the importer; an import of another
library loads as that library's, when `precompileImports` or its library precompiles (`libShouldPrecompile`).
Libraries are compared by name (`libOf`).
-/
@[inline] public def importLibs (selfLib? : Option Name) (imps : Array α) (libOf : α → Name)
    (libShouldPrecompile : α → Bool) (precompileModules precompileImports : Bool) : Array (ImportLib α) :=
  (imps.foldl (init := (({} : NameSet), #[])) fun (libs, out) imp =>
    let lib := libOf imp
    if libs.contains lib then
      (libs, out)
    else if selfLib? == some lib then
      if precompileModules then (libs, out.push (.module imp)) else (libs, out)
    else if precompileImports || libShouldPrecompile imp then
      (libs.insert lib, out.push (.library imp))
    else
      (libs, out)).2

/--
The libraries `libs` in the order the build loads them (`mkLoadOrder`): each after its dependencies (`deps`, then
`runtimeOnlyDeps`, visited depth-first in their order), each once by `name`. A cycle is an error: the names on it.
-/
public partial def loadOrder (libs : Array δ) (name : δ → String) (deps runtimeOnlyDeps : δ → Array δ) :
    Except (List String) (Array δ) :=
  (·.2) <$> libs.foldlM (init := ({}, #[])) fun (v, o) lib => go lib [] v o
where
  go (lib : δ) (ps : List String) (v : Std.TreeSet String compare) (o : Array δ) :
      Except (List String) (Std.TreeSet String compare × Array δ) := do
    if v.contains (name lib) then
      return (v, o)
    if ps.contains (name lib) then
      throw (name lib :: ps)
    let ps := name lib :: ps
    let v := v.insert (name lib)
    let step := fun (v, o) lib => go lib ps v o
    let (v, o) ← (deps lib).foldlM step (v, o)
    let (v, o) ← (runtimeOnlyDeps lib).foldlM step (v, o)
    return (v, o.push lib)

/-! ## The setup's other fields, and the setup itself -/

/-- The two layers of a module's options in its setup. -/
public structure OptionLayers where
  /-- The module's own options (`Module.leanOptions`). -/
  module : LeanOptions
  /-- The options that override them for the module's package (`getLeanOptOverrides`; only `lake lint` sets any). -/
  overrides : LeanOptions

/-- A module's options in its setup: its own, then the overrides, which take precedence (`LeanOptions.append` is
right-biased). -/
@[inline] public def setupOptions (layers : OptionLayers) : LeanOptions :=
  layers.module ++ layers.overrides

/-- The fields of a module's setup that do not depend on where artifacts are. -/
public structure StaticSetup where
  /-- The module's name. -/
  name : Name
  /-- The level at which it imports; its setup says whether it is a module-system file. -/
  level : ImporterLevel
  /-- Its package's identifier. -/
  package? : Option PkgId
  /-- Its options (`setupOptions`). -/
  options : LeanOptions

/--
The setup of the module that `s` describes, with the slots of its imports (`walkSlots`) and the shared libraries and
plugins it loads. This is the one way from a `StaticSetup` to a `ModuleSetup`, so a setup is never written with these
left out. Its imports are its header's (`imports? := none`).
-/
@[inline] public def StaticSetup.toSetup (s : StaticSetup) (importArts : NameMap ImportArtifacts)
    (dynlibs : Array FilePath) (plugins : Array Plugin) : ModuleSetup :=
  {name := s.name, package? := s.package?, isModule := s.level.isModule, imports? := none, importArts, dynlibs, plugins,
    options := s.options}

end Lake
