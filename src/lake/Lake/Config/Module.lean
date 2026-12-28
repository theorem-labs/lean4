/-
Copyright (c) 2022 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.LeanLib
public import Init.Data.Array.QSort
public import Lean.Compiler.Options

namespace Lake
open Lean System

/-- A buildable Lean module of a `LeanLib`. -/
public structure Module where
  lib : LeanLib
  name : Name

@[deprecated name (since := "2025-11-13")]
public abbrev Module.keyName := name

public instance : ToJson Module := ⟨(toJson ·.name)⟩
public instance : ToString Module := ⟨(·.name.toString)⟩

public instance : Hashable Module where hash m := hash m.name
public instance : BEq Module where beq m n := m.name == n.name

public abbrev ModuleSet := Std.HashSet Module
@[inline] public def ModuleSet.empty : ModuleSet := ∅

public abbrev OrdModuleSet := OrdHashSet Module
@[inline] public def OrdModuleSet.empty : OrdModuleSet := OrdHashSet.empty

public abbrev ModuleMap (α) := Std.TreeMap Module α (·.name.quickCmp ·.name)
@[inline] public def ModuleMap.empty : ModuleMap α := Std.TreeMap.empty

/--
Locate the named, buildable module in the library
(which implies it is local and importable).
-/
public def LeanLib.findModule? (mod : Name) (self : LeanLib) : Option Module :=
  if self.isBuildableModule mod then some {lib := self, name := mod} else none

/--
Returns the buildable module in the library whose source file or directory is `path`.

For example, in a library with a source directory of `src`,
`src/Foo/Bar.lean` and `src/Foo/Bar/` will both resolve to the module `Foo.Bar`.
-/
public def LeanLib.findModuleBySrc? (path : FilePath) (self : LeanLib) : Option Module := do
  let modPath ← path.toString.dropPrefix? self.srcDir.toString
  let modPath := (modPath.drop 1).toString -- remove leading `/`
  let modPath ← modPath.dropSuffix? ".lean" <|> modPath.dropSuffix? FilePath.pathSeparator.toString
  let modName := FilePath.components modPath.toString |>.foldl .str .anonymous
  self.findModule? modName

/--
The library that owns the module `mod` among a package's declarations `decls`, in declaration order: the last
declaration that is a library (`lib?`) that makes `mod` buildable (`buildable`), given with `mod` to `mk`. A later
library takes a module from an earlier one. Only the owner reaches `mk`.
-/
@[inline] public def ownerOf? (mod : Name) (decls : Array δ) (lib? : δ → Option κ)
    (buildable : κ → Name → Bool) (mk : κ → Name → ρ) : Option ρ :=
  decls.findSomeRev? fun d =>
    match lib? d with
    | some l => if buildable l mod then some (mk l mod) else none
    | none => none

/--
Locate the named, buildable, importable, local module in the package: the module of the last library that can build
it (`ownerOf?`). Makes a `LeanLib` only for each library declaration it tests, where `leanLibs` would make one
for each library, on each call.
-/
public def Package.findModule? (mod : Name) (self : Package) : Option Module :=
  ownerOf? mod self.targetDecls (buildable := fun lib mod => LeanLib.isBuildableModule mod lib)
    (mk := fun lib name => ({lib, name} : Module)) fun t =>
      let {name := n, kind := k, config, pkg_eq, ..} := t
      if kind_eq : k = LeanLib.configKind then
        some (⟨self, n, kind_eq ▸ pkg_eq ▸ config⟩ : LeanLib)
      else
        none

/--
The modules of a library, as its globs give them (`LeanLib.getModuleArray`): glob by glob, a glob's module itself
(`.one`, `.andSubmodules`), then its submodules in name order. `submodulesOf n` gives the submodules found under `n`'s
directory, in any order. The order is by name, never the order in which a directory lists its entries, so that it is
the same on every machine.
-/
@[inline] public def libraryModules [Monad m] (globs : Array Glob) (submodulesOf : Name → m (Array Name)) :
    m (Array Name) :=
  let sorted (ns : Array Name) := ns.qsort fun a b => Name.cmp a b == .lt
  globs.foldlM (init := #[]) fun out glob => do
    match glob with
    | .one n => return out.push n
    | .submodules n => return out ++ sorted (← submodulesOf n)
    | .andSubmodules n => return out.push n ++ sorted (← submodulesOf n)

/--
Get an `Array` of the library's modules (as specified by its globs), each glob's submodules in name order
(`libraryModules`), not in the order the directory lists them.
-/
public def LeanLib.getModuleArray (self : LeanLib) : IO (Array Module) := do
  let names ← libraryModules self.config.globs fun n =>
    (·.2) <$> StateT.run (s := #[]) do
      Lean.forEachModuleInDir (Lean.modToFilePath self.srcDir n "") fun mod =>
        modify (m := StateT (Array Name) IO) (·.push (n ++ mod))
  return names.map ({lib := self, name := ·})

/-- The library's buildable root modules. -/
public def LeanLib.rootModules (self : LeanLib) : Array Module :=
  self.config.roots.filterMap self.findModule?

namespace Module

public abbrev pkg (self : Module) : Package :=
  self.lib.pkg

@[inline] public def rootDir (self : Module) : FilePath :=
  self.lib.rootDir

@[inline] public def fileName (ext : String) (self : Module) : String :=
  FilePath.addExtension self.name.getString! ext |>.toString

@[inline] public def filePath (dir : FilePath) (ext : String) (self : Module) : FilePath :=
  Lean.modToFilePath dir self.name ext

@[inline] public def srcPath (ext : String) (self : Module) : FilePath :=
  self.filePath self.lib.srcDir ext

@[inline] public def leanFile (self : Module) : FilePath :=
  self.srcPath "lean"

@[inline] public def relLeanFile (self : Module) : FilePath :=
  relPathFrom self.pkg.dir self.leanFile

@[inline] public def leanLibPath (ext : String) (self : Module) : FilePath :=
  self.filePath self.pkg.leanLibDir ext

@[inline] public def leanLibDir (self : Module) : FilePath :=
  Lean.modToFilePath self.pkg.leanLibDir self.name.getPrefix ""

@[inline] public def oleanFile (self : Module) : FilePath :=
  self.leanLibPath "olean"

/--
The module's read record (`Lake.ModuleReads`): the files its last compile read outside the inputs Lake handed it, with
their fingerprints. Every compile writes it, a known empty one included.
-/
@[inline] public def readsFile (self : Module) : FilePath :=
  self.leanLibPath "reads.json"

/--
The read record that the module's compile on the build service wrote there (`lean --reads`, the action's output
`reads.json`), as the service returned it: Lake reads it into the module's own record (`ModuleReads.ofServiceRecord`)
and removes it.
-/
@[inline] public def serviceReadsFile (self : Module) : FilePath :=
  self.leanLibPath "service-reads.json"

/-- The key record of a compile of the module (`.qkeys`, `Lean.ModuleUsage.Keys`): what it asked of its imports. It goes
into the usage store and does not stay beside the outputs. -/
@[inline] public def qkeysFile (self : Module) : FilePath :=
  self.leanLibPath "qkeys"

/-- The module's question trace (`.qtrace`, `Lean.ModuleUsage.Trace`): what its compile asked of its imports, with the
answers, from a build that records it (`Lake.UsageContext.fullTrace`). -/
@[inline] public def qtraceFile (self : Module) : FilePath :=
  self.leanLibPath "qtrace"

/-- The module's contribution record (`.qcontrib`, `Lean.ModuleUsage.Contrib`): what its outputs answer importers. -/
@[inline] public def qcontribFile (self : Module) : FilePath :=
  self.leanLibPath "qcontrib"

/-- The per-command times of the module's compile (`.qtimes`), read only by measurements. -/
@[inline] public def qtimesFile (self : Module) : FilePath :=
  self.leanLibPath "qtimes"

@[inline] public def oleanServerFile (self : Module) : FilePath :=
  self.leanLibPath "olean.server"

@[inline] public def oleanPrivateFile (self : Module) : FilePath :=
  self.leanLibPath "olean.private"

@[inline] public def ileanFile (self : Module) : FilePath :=
  self.leanLibPath "ilean"

@[inline] public def irSigFile (self : Module) : FilePath :=
  self.leanLibPath "ir.sig"

@[inline] public def irFile (self : Module) : FilePath :=
  self.leanLibPath "ir"

@[inline] public def traceFile (self : Module) : FilePath :=
  self.leanLibPath "trace"

/--
The stamp file (`Lake.Build.StampStore`) of the package's sources: for each module, under its
name, its source's hash and import header, with the source's device, inode, size, and modification
and status change times when Lake last read it.
-/
@[inline] public def sourceStampFile (self : Module) : FilePath :=
  self.pkg.buildDir / "source.stamps"

@[inline] public def irTraceFile (self : Module) : FilePath :=
  self.leanLibPath "ir.trace"

/--
The stamp file (`Lake.Build.StampStore`) of the package's module outputs: for each module, under
its name, each output's artifact, with its file's device, inode, size, and modification and status-change times when a
build last found the file to be the artifact cache's entry.
-/
@[inline] public def outputsStampFile (self : Module) : FilePath :=
  self.pkg.buildDir / "outputs.stamps"

@[inline] public def irPath (ext : String) (self : Module) : FilePath :=
  self.filePath self.pkg.irDir ext

@[inline] public def irDir (self : Module) : FilePath :=
  Lean.modToFilePath self.pkg.irDir self.name.getPrefix ""

@[inline] public def setupFile (self : Module) : FilePath :=
  self.irPath "setup.json"

@[inline] public def irSetupFile (self : Module) : FilePath :=
  self.irPath "irsetup.json"

@[inline] public def cFile (self : Module) : FilePath :=
  self.irPath "c"

@[inline] public def coExportFile (self : Module) : FilePath :=
  self.irPath "c.o.export"

@[inline] public def coNoExportFile (self : Module) : FilePath :=
  self.irPath "c.o.noexport"

@[inline] public def bcFile (self : Module) : FilePath :=
  self.irPath "bc"

public def bcFile? (self : Module) : Option FilePath :=
  if Lean.Internal.hasLLVMBackend () then some self.bcFile else none

@[inline] public def bcoFile (self : Module) : FilePath :=
  self.irPath "bc.o"

@[inline] public def ltarFile (self : Module) : FilePath :=
  self.irPath "ltar"

/-- Suffix for single module dynlibs (e.g., for precompilation). -/
public def dynlibSuffix := "-1"

@[inline] public def dynlibName (self : Module) : String :=
  /-
  * File name MUST be unique on Windows
  * Uses the mangled module name so the library name matches the
    name used for the module's initialization function, thus enabling it
    to be loaded as a plugin.
  -/
  mkModuleInitializationStem self.name self.pkg.id?

@[inline] public def dynlibFile (self : Module) : FilePath :=
  self.pkg.leanLibDir / s!"{self.dynlibName}.{sharedLibExt}"

@[inline] public def serverOptions (self : Module) : LeanOptions :=
  self.lib.serverOptions

@[inline] public def buildType (self : Module) : BuildType :=
  self.lib.buildType

@[inline] public def backend (self : Module) : Backend :=
  self.lib.backend

@[inline] public def allowImportAll (self : Module) : Bool :=
  self.lib.allowImportAll

@[inline] public def requiresModuleSystem (self : Module) : Bool :=
  self.lib.requiresModuleSystem

@[inline] public def allowNonModules (self : Module) : Bool :=
  self.lib.allowNonModules

@[inline] public def dynlibs (self : Module) : TargetArray Dynlib :=
  self.lib.dynlibs

@[inline] public def plugins (self : Module) : TargetArray Dynlib :=
  self.lib.plugins

@[inline] public def leanOptions (self : Module) : LeanOptions :=
  self.lib.leanOptions

@[inline] public def postponeCompile (self : Module) : Bool :=
  Compiler.compiler.postponeCompile.get self.leanOptions.toOptions

@[inline] public def leanArgs (self : Module) : Array String :=
  self.lib.leanArgs

@[inline] public def weakLeanArgs (self : Module) : Array String :=
  self.lib.weakLeanArgs

@[inline] public def leancArgs (self : Module) : Array String :=
  self.lib.leancArgs

@[inline] public def weakLeancArgs (self : Module) : Array String :=
  self.lib.weakLeancArgs

@[inline] public def linkArgs (self : Module) : Array String :=
  self.lib.linkArgs

@[inline] public def weakLinkArgs (self : Module) : Array String :=
  self.lib.weakLinkArgs

/-- **For internal use only.** -/
@[inline, deprecated "Deprecated without replacement." (since := "2026-08-19")]
public def leanIncludeDir? (self : Module) : Option FilePath :=
  if self.pkg.bootstrap then some <| self.pkg.bootstrapIncludeDir else none

@[inline] public def platformIndependent (self : Module) : Option Bool :=
  self.lib.platformIndependent

@[inline] public def shouldPrecompileImports (self : Module) : Bool :=
  self.lib.precompileImports

@[inline] public def shouldPrecompile (self : Module) : Bool :=
  self.lib.precompileModules

@[inline] public def nativeFacets (self : Module) (shouldExport : Bool) : Array (ModuleFacet FilePath) :=
  self.lib.nativeFacets shouldExport
