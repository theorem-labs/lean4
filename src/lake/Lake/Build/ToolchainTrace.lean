/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Facets
public import Lake.Build.Fetch
public import Lake.Config.InstallPath
public import Lean.Util.ToolchainDigest

/-! # The toolchain's files in a module's and a native artifact's trace

A module's trace covers what it imports from packages by their outputs' traces, and what it imports from the toolchain
by `BuildContext.leanTrace`, the toolchain's stamp (`Env.toolchainStamp`). The stamp is the first 40 hex digits of
`compilerDigest`, which covers the compiler and the core modules `Init`, `Std` and `Lean` and nothing of Lake
(`doc/dev/usage-trace.md`, C3), so that a change to Lake alone keeps every trace the compiler alone determines. A module
whose import closure holds a toolchain module outside the compiler (`Lake`, `LeanChecker`, `LeanExport`, `LeanIR`,
`Leanc` and their submodules) loads files the stamp does not cover. So the import traces of each module that imports
one also hold `ToolchainTraces.modules`, the exact SHA-256 of the files of every such module (`addToolchainImport`), and
every importer takes them with the rest of its imports' traces, transitively.

A native compile or link reads other files of the toolchain that the stamp does not cover either: the headers, and in a
toolchain that bundles them, the C compiler, linker and archiver and the libraries they load (`lib/libLLVM*`), the C
runtime's objects and libraries, and the libraries of `lib/lean` that Lean's link flags name. A link also reads Lake's
own libraries (`lakeLibraryFile`), which no compile reads. So the trace of each holds
`ToolchainTraces.nativeCompile` or `ToolchainTraces.nativeLink`, the exact SHA-256 of each such file. So does a
postponed code generation, which runs `leanir`: its trace holds `ToolchainTraces.leanir`, the exact SHA-256 of the files
of `leanir` (`leanirFile`). Every trace takes the manifest's lines: the build's admission checks every listed file
against them before any reuse route. A native step reuses its output only when every tool it runs is one of the
bundle's files (`ToolchainTraces.bundle`), which admission bound, or is machine code, which the tool's identity binds
(`Lake.Internal.nativeReuse`): no script outside the admitted toolchain is keyed.
-/

open System Lean

namespace Lake

/-- Whether `mod` is one of the compiler's modules (C3): `Init`, `Std`, `Lean` and their submodules. -/
public def isCompilerModule (mod : Name) : Bool :=
  let root := mod.getRoot
  root == `Init || root == `Std || root == `Lean

/-- The extensions of the files of a module that an import loads (`Lean.ImportArtifacts`). -/
def importedExtensions : Array String := #[".olean", ".olean.server", ".olean.private", ".ir.sig", ".ir"]

/-- Lean's own programs in the toolchain's `bin`, which no native compile or link runs. -/
def leanPrograms : Array String :=
  #["cadical", "lake", "lean", "leanc", "leanchecker", "leanexport", "leanir", "leanmake", "leantar"]

/--
Whether the toolchain file `rel` is a library of Lake's own code outside `lib/lean/`: a file of `lib/` or `bin/` whose
name starts with `libLake`, such as `lib/libLake_shared.so`, the copy of `lib/lean/libLake_shared.so` that `bin/lake`
loads, or `bin/libLake_shared.dll` on Windows. No C compiler runs or loads it, and no compile reads it; a link with
Lean's flags can (`-lLake_shared`, `-lLake`).
-/
def lakeLibraryFile (rel : String) : Bool :=
  match rel.dropPrefix? "lib/" <|> rel.dropPrefix? "bin/" with
  | some name =>
    let name := name.copy
    !name.contains '/' && name.startsWith "libLake"
  | none => false

/--
Whether the toolchain file `rel` (a path of the manifest) is part of the native-tool bundle that a native compile of a
Lean C file can run or read: a header (`include/`), a program of `bin/` but Lean's own (`leanPrograms`), which leaves
the bundled C compiler, linker and archiver, a file of `libexec/` (the programs those run in turn, such as a bundled
`gcc`'s `cc1`, `collect2` and `lto1`), or a file of `lib/` outside `lib/lean/`: the libraries those programs load, the
compiler's resource directory, and the C runtime's objects and libraries. Lake's own libraries are not part of it
(`lakeLibraryFile`): so an update of Lake alone compiles no C file again, and a link, which can read them, still links
again (`nativeLinkFile`).
-/
public def nativeCompileFile (rel : String) : Bool :=
  if lakeLibraryFile rel then false
  else if rel.startsWith "include/" || rel.startsWith "libexec/" then true
  else if rel.startsWith "lib/" then !rel.startsWith "lib/lean/"
  else match rel.dropPrefix? "bin/" with
    | some name =>
      let name := name.copy
      !name.contains '/' && !leanPrograms.contains ((name.dropSuffix? ".exe").elim name (·.copy))
    | none => false

/-- Whether the file name `name` is a shared library's: `.so`, `.so.` and a version, `.dylib` or `.dll`. -/
def isSharedLibName (name : String) : Bool :=
  name.endsWith ".so" || (name.splitOn ".so.").length > 1 || name.endsWith ".dylib" || name.endsWith ".dll"

/-- Whether a native link with Lean's flags can read the toolchain file `rel`: what a native compile can
(`nativeCompileFile`), Lake's own libraries outside `lib/lean/` (`lakeLibraryFile`), and a library of `lib/lean`
(static, or shared), which the flags name. -/
public def nativeLinkFile (rel : String) : Bool :=
  if nativeCompileFile rel || lakeLibraryFile rel then true
  else match rel.dropPrefix? "lib/lean/" with
    | some name =>
      let name := name.copy
      !name.contains '/' && name.startsWith "lib" && (name.endsWith ".a" || isSharedLibName name)
    | none => false

/--
Whether `leanir`, which runs a module's postponed code generation (`Module.recBuildIRArts`), runs or loads the toolchain
file `rel` (a path of the manifest) outside the compiler's identity: `bin/leanir` itself; the parts of the `LeanIR`
modules and the library it is linked from (`lib/lean/LeanIR.*`, `lib/lean/LeanIR/`, `lib/lean/libLeanIR.a`); and the
toolchain's shared libraries it loads, those of `lib/lean/` (and of `bin/`, where Windows keeps them), but Lake's
(`libLake_shared`), since `LeanIR` imports no Lake module. The rest of what it runs, `libleanshared` and the core
modules whose IR it reads, is in `compilerDigest`.
-/
public def leanirFile (rel : String) : Bool :=
  rel == "bin/leanir" || rel == "bin/leanir.exe" || rel.startsWith "lib/lean/LeanIR." ||
    rel.startsWith "lib/lean/LeanIR/" || rel == "lib/lean/libLeanIR.a" ||
    match rel.dropPrefix? "lib/lean/" <|> rel.dropPrefix? "bin/" with
    | some name =>
      let name := name.copy
      !name.contains '/' && isSharedLibName name && !name.startsWith "libLake"
    | none => false

/--
The toolchain's traces of the files its stamp does not cover (`ToolchainTraces`), from the exact SHA-256 that the
toolchain's manifest lists for each file outside the compiler's identity, in the manifest's order: of the files an
import of a module outside the compiler loads, of those a native compile can read (`nativeCompileFile`: the
native-tool bundle), of those a native link can read (`nativeLinkFile`), and of those of `leanir` (`leanirFile`); and
the real paths of the bundle's files (`ToolchainTraces.bundle`), which a script that runs a native step must be among for the step to reuse its
output (`Lake.Internal.nativeReuse`). A bundle file that is a symbolic link (a toolchain copy made of links) counts by
the file it names: admission hashes a listed file's bytes through any link, so that file is bound as a plain one is. A
toolchain without `compilerDigest` has the githash as its stamp: then each trace is nil. A toolchain whose manifest
cannot be read or names another digest: each trace is its githash, which every commit moves. Neither has a bundle.
`manifest` is the one the build's admission read once and checked (`UsageContext.manifest`, `UsageContext.start`, PC14
r11), and is not read again: a failed admission, or none, gives `.error`, and then each trace is its githash.
-/
public def toolchainTraces (lean : LeanInstall) (manifest : Except String Lean.Toolchain.Manifest) :
    BaseIO ToolchainTraces := do
  if lean.compilerDigest.isEmpty then
    return {
      modules := .nil "toolchain modules"
      nativeCompile := .nil "toolchain native files"
      nativeLink := .nil "toolchain native files"
      leanir := .nil "toolchain leanir files"
      bundle := #[]
    }
  let fallback (what : String) := BuildTrace.ofHash (pureHash lean.githash) s!"{what}, commit {lean.githash}"
  let fallbacks : ToolchainTraces := {
    modules := fallback "toolchain modules"
    nativeCompile := fallback "toolchain native files"
    nativeLink := fallback "toolchain native files"
    leanir := fallback "toolchain leanir files"
    bundle := #[]
  }
  match manifest with
  | .ok m =>
    unless m.digest == lean.compilerDigest do return fallbacks
    let mut modules := Hash.nil
    let mut compile := Hash.nil
    let mut link := Hash.nil
    let mut leanir := Hash.nil
    let mut bundle := #[]
    for p in m.paths do
      if (m.normalized? p).isSome then continue
      let line := Hash.ofString s!"{p}\t{(m.exact? p).getD ""}"
      if p.startsWith "lib/lean/" && importedExtensions.any (p.endsWith ·) then
        modules := modules.mix line
      if nativeCompileFile p then
        compile := compile.mix line
        let file := lean.sysroot / p
        bundle := bundle.push ((← (IO.FS.realPath file).toBaseIO).toOption.getD file).toString
      if nativeLinkFile p then
        link := link.mix line
      if leanirFile p then
        leanir := leanir.mix line
    return {
      modules := .ofHash modules "toolchain modules outside the compiler"
      nativeCompile := .ofHash compile "toolchain files of a native compile"
      nativeLink := .ofHash link "toolchain files of a native link"
      leanir := .ofHash leanir "toolchain files of leanir"
      bundle
    }
  | .error _ => return fallbacks

/--
`info` with `t`, the trace of the toolchain's modules outside the compiler, in the trace of every level its imports are
loaded at, the transitive ones included, so that every importer of the module takes it too.
-/
public def ModuleImportInfo.mixToolchainModules (info : ModuleImportInfo) (t : BuildTrace) : ModuleImportInfo :=
  { info with
    trace := info.trace.mix t
    transTrace := info.transTrace.mix t |>.withoutInputs
    metaTransTrace := info.metaTransTrace.mix t |>.withoutInputs
    allTransTrace := info.allTransTrace.mix t |>.withoutInputs
    legacyTransTrace := info.legacyTransTrace.mix t |>.withoutInputs
    irSigTrace := info.irSigTrace.mix t
    irSigTransTrace := info.irSigTransTrace.mix t |>.withoutInputs
    serverTrace := info.serverTrace.mix t
    serverTransTrace := info.serverTransTrace.mix t |>.withoutInputs
    serverAllTransTrace := info.serverAllTransTrace.mix t |>.withoutInputs
    irTransTrace := info.irTransTrace.mix t |>.withoutInputs
    irSigAllTransTrace := info.irSigAllTransTrace.mix t |>.withoutInputs }

/--
The import information `s` with the import `imp` of a module no package provides, which the compile finds in the
toolchain: unchanged for a module of the compiler, which the stamp covers, else with the trace of the toolchain's
modules outside the compiler (`ModuleImportInfo.mixToolchainModules`).
-/
public def addToolchainImport (s : Job ModuleImportInfo) (imp : Import) : FetchM (Job ModuleImportInfo) := do
  if isCompilerModule imp.module then return s
  let t := (← getBuildContext).toolchainTraces.modules
  return s.map (sync := true) (·.mixToolchainModules t)

end Lake
