/-
Copyright (c) 2022 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Build.Info
public import Lake.Config.LeanExe
public import Lake.Config.ExternLib
public import Lake.Config.InputFile
public import Lake.Build.ModuleReads
meta import all Lake.Build.Data

/-!
# Build Keys, Infos, & Facets

This module defines the shorthand definitions for build keys, infos, and facets
on the various target types.
-/

open System Lean

namespace Lake

/-! ### Build Key Helper Constructors -/

public abbrev Module.key (self : Module) : BuildKey :=
  .packageModule self.pkg.keyName self.name

public abbrev ConfigTarget.key (self : ConfigTarget kind) : BuildKey :=
  .packageTarget self.pkg.keyName self.name

public abbrev LeanExe.exeBuildKey (self : LeanExe) : BuildKey :=
  self.key.facet exeFacet

public abbrev ExternLib.staticBuildKey (self : ExternLib) : BuildKey :=
  self.key.facet staticFacet

public abbrev ExternLib.sharedBuildKey (self : ExternLib) : BuildKey :=
  self.key.facet sharedFacet

public abbrev ExternLib.dynlibBuildKey (self : ExternLib) : BuildKey :=
  self.key.facet dynlibFacet

/-!
### Complex Builtin Facet Declarations

Additional builtin facets missing from `Build.Facets`.
These are defined here because they need configuration definitions
(e.g., `Module`), whereas the facets there are needed by the configuration
definitions.
-/

data_type module : Module
data_type package : Package
data_type lean_lib : LeanLib
data_type lean_exe : LeanExe
data_type extern_lib : ExternLib
data_type input_file : InputFile
data_type input_dir : InputDir

/-- An import statement with its resolved module within the workspace. -/
public structure ModuleImport extends Import where
  module? : Option Module

/-- A source file's identity, including the status-change time (for `Module.sourceStampFile`). -/
public def sourceStampIdentity (m : IO.FS.Metadata) : String :=
  s!"{m.device} {m.inode} {m.byteSize} {m.modified.sec} {m.modified.nsec} \
    {m.statusChanged.sec} {m.statusChanged.nsec}"

/-- A module's source file path plus its parsed header. -/
public structure ModuleInput where
  path : FilePath
  trace : BuildTrace
  header : ModuleHeader
  imports : Array ModuleImport

/--
The module's processed Lean source file.
Combines tracing the file with parsing its header.
-/
builtin_facet input : Module => ModuleInput

/-- The direct local imports of the Lean module. -/
builtin_facet imports : Module => Array Module

/-- Dynamic information computed about a module before building. -/
public structure ModulePreSetup where
  trace : BuildTrace
  irSigTrace : BuildTrace
  /--
  The trace of every input of the module except its imports: the library's extra dependencies
  (`needs`, `extraDepTargets`), the shared libraries it loads, the platform, the toolchain, the
  source's contents, the options, the module's name, package and arguments, and the files its last
  compile read (`reads`). Outputs produced for the same local trace differ only in the imports they
  were produced against.
  -/
  localTrace : BuildTrace
  /-- Typed action inputs are carried by the library's `needs` trace. -/
  needsTrace : BuildTrace := .nil
  srcMTime : MTime
  /-- The hash of the source's contents as Lake read them (see `Module.recFetchInput`). -/
  srcHash : Hash
  /-- The source's file stamp (`Lean.Toolchain.stampOf`: device, inode, size, modification and status-change times)
  when the module's setup was made, before any compile read it; `none` when it could not be read. -/
  srcStamp? : Option String := none
  srcFile : FilePath
  isModule : Bool
  directImports : Array ModuleImport
  plugins : Array Dynlib
  dynlibs : Array Dynlib
  leanOptions : LeanOptions
  /--
  Whether the module's last compile observed only what its key determines (`Lake.ModuleReads`): the record the local
  trace covers.
  -/
  reads : ModuleReads := {}
  /--
  Whether a compile of the module records the questions it asks (`--qkeys`). With `LAKE_USAGE_FIRST_QUESTIONS=0`
  (`Lake.UsageContext.firstQuestions`) only a compile again does: this tree built the module before, so it has a trace
  or a read record of it. A first compile then writes its contribution record alone: its outputs are reused for the same
  inputs, and after any edit that reaches it the module compiles once more, with its questions. Taken once in a build,
  before anything of the module is written, so that every request for the module's compile is one action.
  -/
  recordsQuestions : Bool := false
  /--
  Whether a compile on the build service that records its questions returns the full trace of them too (`--qtrace`):
  none, as the build says (`Lake.UsageContext.fullTrace`). A replay takes it from the record that it makes again.
  -/
  fullTrace? : Option Bool := none
  /-- `trace` and `localTrace` before the read record's trace is mixed in (`ModulePreSetup.tracesWith`). -/
  traceNoReads : BuildTrace := .nil
  localNoReads : BuildTrace := .nil
  /-- `traceNoReads` and `localNoReads` before the Lean runtime's trace is mixed in (`ModulePreSetup.withRuntime`). -/
  traceNoRuntime : BuildTrace := .nil
  localNoRuntime : BuildTrace := .nil
  /--
  The Lean runtime digest (hex) that the key binds: the one the module's compile identity uses (C3; the local runtime
  as `lean --runtime-digest` measures it), `none` when it cannot be measured (`ModulePreSetup.runtimeKeyTrace`).
  -/
  runtime? : Option String := none
  /-- The value the key of an unmeasured runtime holds (`ModulePreSetup.runtimeKeyTrace`): unique to the Lake process. -/
  runtimeNonce : String := ""
  /-- The read record's trace that `trace` and `localTrace` hold (`ModulePreSetup.tracesWith`). -/
  readsTrace? : Option BuildTrace := none
  /--
  Each `input_dir` that the module's library `needs`, with the sorted names of every entry it held (not only the files
  its filter takes) when Lake took the module's trace, or `none` if it did not exist: the key holds them, so that a
  compile's listing of exactly that directory is keyed (`Lake.ModuleReads.classify`).
  -/
  neededListings : Array (FilePath × Option (Array String)) := #[]
  /--
  The files the compile is handed besides its setup and imports, as Lake took them for the key, each with the hash of
  its bytes then (`none` if Lake could not read it): each file of the library's `needs` (`LeanLib.neededInputFiles`),
  whose hash the key holds, and each dynlib and plugin it loads, whose job's trace in the key stands for its bytes. The
  compile is handed exactly these (no file listed again later), and gets no key if one holds other bytes when it runs
  or after (`Module.buildLean`, `Module.buildRemote`).
  -/
  neededFiles : Array (FilePath × Option Hash) := #[]
  libFiles : Array (FilePath × Option Hash) := #[]

/--
The module's trace and local trace with the read-record trace `readsTrace?` (`ModuleReads.trace?`) in place of its own:
`traceNoReads` and `localNoReads`, then `readsTrace?`.
-/
public def ModulePreSetup.tracesWith (self : ModulePreSetup) (readsTrace? : Option BuildTrace) :
    BuildTrace × BuildTrace :=
  let f (t : BuildTrace) := readsTrace?.elim t t.mix
  (f self.traceNoReads, f self.localNoReads)

/-- The pre-setup with the read record `reads`, whose trace is `readsTrace?` (`ModuleReads.trace?`), in place of its
own: its trace and local trace as `tracesWith` makes them. -/
public def ModulePreSetup.withReads (self : ModulePreSetup) (reads : ModuleReads) (readsTrace? : Option BuildTrace) :
    ModulePreSetup :=
  let (trace, localTrace) := self.tracesWith readsTrace?
  {self with trace, localTrace, reads, readsTrace?}

/--
The trace of the Lean runtime that a module's key binds (C3; plan task 4.21): the runtime digest its compile identity
uses (`runtime? = some hex`), or, where the runtime cannot be measured (`none`), `nonce`, a value no other Lake process
has, so that no saved trace, Lake cache entry or remote mapping matches the key and the module compiles. A compile on
the build service also binds the SHA-256 of the launcher it runs through (`launcher?`), as its identity does
(`CompileSpec.launcher?`): whatever the identity binds, the key binds, so neither a saved trace nor a Lake cache entry
made through one launcher is reused through another. It is one node of the trace, with or without the launcher.
-/
public def ModulePreSetup.runtimeKeyTrace (runtime? : Option String) (nonce : String)
    (launcher? : Option String := none) : BuildTrace :=
  let launched (key caption : String) : BuildTrace := match launcher? with
    | some l => .ofHash (pureHash s!"{key} launcher {l}") s!"{caption}, launcher {l}"
    | none => .ofHash (pureHash key) caption
  match runtime? with
  | some d => launched d s!"Lean runtime {d}"
  | none => launched s!"unmeasured {nonce}" "Lean runtime (unmeasured)"

/--
**The interface of the module's key to the runtime (plan task 4.21).** The module's input hash (`trace`, and its Lake
cache key) is a function of the Lean runtime digest that its compile identity uses: this gives the pre-setup with its key
computed again for the runtime digest `runtime?` (hex; `none` when it cannot be measured) and, for a compile on the
build service, the launcher's SHA-256 `launcher?`. `traceNoReads` and `localNoReads` become the runtime-free traces
with `runtimeKeyTrace runtime? nonce launcher?` mixed in, and `trace` and `localTrace` those with the read record's
trace. `Module.recFetchPreSetup` computes the key with it for the local runtime; a caller that settles on another
runtime after the route is chosen (the service's pinned runtime and launcher, `Module.fetchRemote`) calls it again
before any restore or publication, and sets the job's trace to the result's `trace`.
-/
public def ModulePreSetup.withRuntime (self : ModulePreSetup) (runtime? : Option String)
    (launcher? : Option String := none) : ModulePreSetup :=
  let r := runtimeKeyTrace runtime? self.runtimeNonce launcher?
  let self := {self with traceNoReads := self.traceNoRuntime.mix r, localNoReads := self.localNoRuntime.mix r, runtime?}
  let (trace, localTrace) := self.tracesWith self.readsTrace?
  {self with trace, localTrace}

/--
Whether the module's read record is known (`Lake.ModuleReads`): the one predicate every path asks before it keeps or
restores the module across a changed input. A record that is not known (the record of a compile that observed something
its key does not determine, or a record Lake lost or could not read) keys the module with a value no other build has,
so nothing keeps it: a tree in service mode sends its request again, and the service's action digest decides, or, where
that does not hold what the compile observed (`ModuleReads.outsideAction`), the service runs the action again; a tree
outside service mode compiles it. Its caller is the restore from the Lake cache (`fetchFromCache?`, in
`Module.recBuildElabArts`), whose hit is an exact replay, outside service mode; the decision keeps only entries that
compiles with a known record wrote (`Module.recordEntry`).
-/
public def ModulePreSetup.readsKnown (self : ModulePreSetup) : Bool :=
  self.reads.known

/--
The computed dynamic configuration of a module.

In the process, this facet will build all of a module's dependencies,
including transitive imports, plugins, and those specified by `needs`.

**For internal use only.**
-/
builtin_facet presetup : Module => ModulePreSetup

/-- The transitive local imports of the Lean module. -/
builtin_facet transImports : Module => Array Module

/-- The transitive local imports of the Lean module. -/
builtin_facet precompileImports : Module => Array Module

/-- Shared library for `--load-dynlib`. -/
builtin_facet dynlib : Module => Dynlib

/-- A Lean library's Lean modules. -/
builtin_facet modules : LeanLib => Array Module

/-- The package's array of dependencies. -/
builtin_facet deps : Package => Array Package

/-- The package's complete array of transitive dependencies. -/
builtin_facet transDeps : Package => Array Package

/-- The Lean modules of the package's default targets. -/
builtin_facet defaultModules : Package => Array Module

/-!
### Facet Build Info Helper Constructors

Definitions to easily construct `BuildInfo` values for module, package,
and target facets.
-/

/-! #### Module Infos -/

/--
Build info for applying the specified facet to the module.
It is the user's obligation to ensure the facet in question is a module facet.
-/
public abbrev Module.facetCore (facet : Name) (self : Module) : BuildInfo :=
  .facet self.key facetKind (toFamily self) facet

/-- Build info for a module facet. -/
public abbrev Module.facet (facet : Name) (self : Module) : BuildInfo :=
  self.facetCore (Module.facetKind ++ facet)

namespace Module

@[inherit_doc inputFacet] public abbrev input (self : Module) :=
  self.facetCore inputFacet

@[inherit_doc leanFacet] public abbrev lean (self : Module) :=
  self.facetCore leanFacet

@[inherit_doc headerFacet] public abbrev header (self : Module) :=
  self.facetCore headerFacet

@[inherit_doc importsFacet] public abbrev imports (self : Module) :=
  self.facetCore importsFacet

@[inherit_doc transImportsFacet] public abbrev transImports (self : Module) :=
  self.facetCore transImportsFacet

@[inherit_doc precompileImportsFacet] public abbrev precompileImports (self : Module) :=
  self.facetCore precompileImportsFacet

@[inherit_doc presetupFacet] public abbrev presetup  (self : Module) :=
  self.facetCore presetupFacet

@[inherit_doc setupFacet] public abbrev setup  (self : Module) :=
  self.facetCore setupFacet

@[inherit_doc depTraceFacet] public abbrev depTrace (self : Module) :=
  self.facetCore depTraceFacet

@[inherit_doc depHashFacet] public abbrev depHash (self : Module) :=
  self.facetCore depHashFacet

@[inherit_doc depsFacet] public abbrev deps  (self : Module) :=
  self.facetCore depsFacet

@[inherit_doc importInfoFacet] public abbrev importInfo (self : Module) :=
  self.facetCore importInfoFacet

@[inherit_doc exportInfoFacet] public abbrev exportInfo (self : Module) :=
  self.facetCore exportInfoFacet

@[inherit_doc metaExportInfoFacet] public abbrev metaExportInfo (self : Module) :=
  self.facetCore metaExportInfoFacet

@[inherit_doc importArtsFacet] public abbrev importArts (self : Module) :=
  self.facetCore importArtsFacet

@[inherit_doc importAllArtsFacet] public abbrev importAllArts (self : Module) :=
  self.facetCore importAllArtsFacet

@[inherit_doc elabArtsFacet] public abbrev elabArts (self : Module) :=
  self.facetCore elabArtsFacet

@[inherit_doc irArtsFacet] public abbrev irArts (self : Module) :=
  self.facetCore irArtsFacet

@[inherit_doc leanArtsFacet, deprecated "Use `elabArts` or `irArts` instead." (since := "2026-09-05")]
public abbrev leanArts (self : Module) :=
  self.facetCore leanArtsFacet

@[inherit_doc oleanFacet] public abbrev olean (self : Module) :=
  self.facetCore oleanFacet

@[inherit_doc oleanServerFacet] public abbrev oleanServer (self : Module) :=
  self.facetCore oleanServerFacet

@[inherit_doc oleanPrivateFacet] public abbrev oleanPrivate (self : Module) :=
  self.facetCore oleanPrivateFacet

@[inherit_doc ileanFacet] public abbrev ilean (self : Module)  :=
  self.facetCore ileanFacet

@[inherit_doc irSigFacet] public abbrev irSig (self : Module) :=
  self.facetCore irSigFacet

@[inherit_doc irFacet] public abbrev ir (self : Module) :=
  self.facetCore irFacet

@[inherit_doc cFacet] public abbrev c (self : Module) :=
  self.facetCore cFacet

@[inherit_doc cFacet] public abbrev bc (self : Module) :=
  self.facetCore bcFacet

@[inherit_doc ltarFacet] public abbrev ltar (self : Module) :=
  self.facetCore ltarFacet

@[inherit_doc oFacet] public abbrev o (self : Module) :=
  self.facetCore oFacet

@[inherit_doc oExportFacet] public abbrev oExport (self : Module) :=
  self.facetCore oExportFacet

@[inherit_doc oNoExportFacet] public abbrev oNoExport (self : Module) :=
  self.facetCore oNoExportFacet

@[inherit_doc coFacet] public abbrev co (self : Module) :=
  self.facetCore coFacet

@[inherit_doc coExportFacet] public abbrev coExport (self : Module) :=
  self.facetCore coExportFacet

@[inherit_doc coNoExportFacet] public abbrev coNoExport (self : Module) :=
  self.facetCore coNoExportFacet

@[inherit_doc bcoFacet] public abbrev bco (self : Module) :=
  self.facetCore bcoFacet

@[inherit_doc linkInfoExportFacet] public abbrev linkInfoExport (self : Module) :=
  self.facetCore linkInfoExportFacet

@[inherit_doc linkInfoNoExportFacet] public abbrev linkInfoNoExport (self : Module) :=
  self.facetCore linkInfoNoExportFacet

@[inherit_doc dynlibFacet] public abbrev dynlib (self : Module) :=
  self.facetCore dynlibFacet

end Module

/-! #### Package Infos -/

/-- Build info for a package target (e.g., a library, executable, or custom target). -/
public abbrev Package.target (target : Name) (self : Package) : BuildInfo :=
  .target self target

/--
Build info for applying the specified facet to the package.
It is the user's obligation to ensure the facet in question is a package facet.
-/
public abbrev Package.facetCore (facet : Name) (self : Package) : BuildInfo :=
  .facet self.key facetKind (toFamily self) facet

/-- Build info for a package facet. -/
public abbrev Package.facet (facet : Name) (self : Package) : BuildInfo :=
  self.facetCore (Package.facetKind ++ facet)

namespace Package

@[inherit_doc buildCacheFacet]
public abbrev buildCache (self : Package) : BuildInfo :=
  self.facetCore buildCacheFacet

@[inherit_doc optBuildCacheFacet]
public abbrev optBuildCache (self : Package) : BuildInfo :=
  self.facetCore optBuildCacheFacet

@[inherit_doc reservoirBarrelFacet]
public abbrev reservoirBarrel (self : Package) : BuildInfo :=
  self.facetCore reservoirBarrelFacet

@[inherit_doc optReservoirBarrelFacet]
public abbrev optReservoirBarrel (self : Package) : BuildInfo :=
  self.facetCore optReservoirBarrelFacet

@[inherit_doc gitHubReleaseFacet]
public abbrev gitHubRelease (self : Package) : BuildInfo :=
  self.facetCore gitHubReleaseFacet

@[inherit_doc optGitHubReleaseFacet]
public abbrev optGitHubRelease (self : Package) : BuildInfo :=
  self.facetCore optGitHubReleaseFacet

@[inherit_doc extraDepFacet]
public abbrev extraDep (self : Package) : BuildInfo :=
  self.facetCore extraDepFacet

@[inherit_doc depsFacet]
public abbrev deps (self : Package) : BuildInfo :=
  self.facetCore depsFacet

@[inherit_doc defaultModulesFacet]
public abbrev defaultModules (self : Package) : BuildInfo :=
  self.facetCore defaultModulesFacet

@[inherit_doc transDepsFacet]
public abbrev transDeps (self : Package) : BuildInfo :=
  self.facetCore transDepsFacet

end Package

/-! #### Lean Library Infos -/

/--
Build info for applying the specified facet to the library.
It is the user's obligation to ensure the facet in question is a library facet.
-/
public abbrev LeanLib.facetCore (facet : Name) (self : LeanLib) : BuildInfo :=
  .facet self.key facetKind (toFamily self) facet

/-- Build info for a facet of a Lean library. -/
public abbrev LeanLib.facet (facet : Name) (self : LeanLib) : BuildInfo :=
  self.facetCore (LeanLib.facetKind ++ facet)

namespace LeanLib

@[inherit_doc defaultFacet]
public abbrev default (self : LeanLib) : BuildInfo :=
  self.facetCore defaultFacet

@[inherit_doc modulesFacet]
public abbrev modules (self : LeanLib) : BuildInfo :=
  self.facetCore modulesFacet

@[inherit_doc elabArtsFacet]
public abbrev elabArts (self : LeanLib) : BuildInfo :=
  self.facetCore elabArtsFacet

@[inherit_doc irArtsFacet]
public abbrev irArts (self : LeanLib) : BuildInfo :=
  self.facetCore irArtsFacet

@[inherit_doc leanArtsFacet, deprecated "Use `elabArts` or `irArts` instead." (since := "2026-09-05")]
public abbrev leanArts (self : LeanLib) : BuildInfo :=
  self.facetCore leanArtsFacet

@[inherit_doc staticFacet]
public abbrev static (self : LeanLib) : BuildInfo :=
  self.facetCore staticFacet

@[inherit_doc staticExportFacet]
public abbrev staticExport (self : LeanLib) : BuildInfo :=
  self.facetCore staticExportFacet

@[inherit_doc sharedFacet]
public abbrev shared (self : LeanLib) : BuildInfo :=
  self.facetCore sharedFacet

@[inherit_doc extraDepFacet]
public abbrev extraDep (self : LeanLib) : BuildInfo :=
  self.facetCore extraDepFacet

end LeanLib

/-! #### Lean Executable Infos -/

/--
Build info for applying the specified facet to the executable.
It is the user's obligation to ensure the facet in question is the executable facet.
-/
public abbrev LeanExe.facetCore (facet : Name) (self : LeanExe) : BuildInfo :=
  .facet self.key facetKind (toFamily self) facet

@[inherit_doc exeFacet]
public abbrev LeanExe.exe (self : LeanExe) : BuildInfo :=
  self.facetCore LeanExe.exeFacet

/-! #### External Library Infos -/

/--
Build info for applying the specified facet to the external library.
It is the user's obligation to ensure the facet in question is an external library facet.
-/
public abbrev ExternLib.facetCore (facet : Name) (self : ExternLib) : BuildInfo :=
  .facet self.key facetKind (toFamily self) facet

@[inherit_doc staticFacet]
public abbrev ExternLib.static (self : ExternLib) : BuildInfo :=
  self.facetCore ExternLib.staticFacet

@[inherit_doc sharedFacet]
public abbrev ExternLib.shared (self : ExternLib) : BuildInfo :=
  self.facetCore ExternLib.sharedFacet

@[inherit_doc dynlibFacet]
public abbrev ExternLib.dynlib (self : ExternLib) : BuildInfo :=
  self.facetCore ExternLib.dynlibFacet

/-! #### Input File & Directory Infos -/

/--
Build info for applying the specified facet to the input file.
It is the user's obligation to ensure the facet in question is an external library facet.
-/
public abbrev InputFile.facetCore (facet : Name) (self : InputFile) : BuildInfo :=
  .facet self.key facetKind (toFamily self) facet

@[inherit_doc defaultFacet]
public abbrev InputFile.default (self : InputFile) : BuildInfo :=
  self.facetCore InputFile.defaultFacet

/--
Build info for applying the specified facet to the input directory.
It is the user's obligation to ensure the facet in question is an external library facet.
-/
public abbrev InputDir.facetCore (facet : Name) (self : InputDir) : BuildInfo :=
  .facet self.key facetKind (toFamily self) facet

@[inherit_doc defaultFacet]
public abbrev InputDir.default (self : InputDir) : BuildInfo :=
  self.facetCore InputDir.defaultFacet
