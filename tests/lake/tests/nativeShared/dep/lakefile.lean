import Lake
open System Lake DSL

package nativeShared

/-- A module whose C file holds its version's tag (`row.sh` writes `Plug.lean` from `Plug.lean.in`), and so does each
object compiled from that file. -/
lean_lib Plug where
  precompileModules := true

/-- The C compiler that `LEAN_CC` names (the rows' `work/hold-tool`, which runs `hold-tool.sh`). -/
def rowCc : IO FilePath :=
  return (← IO.getEnv "LEAN_CC").getD "cc"

/-- A C object built by `buildO`, whose bytes hold the version tag of `hello.c`. -/
target hello.o pkg : FilePath := do
  buildO (pkg.buildDir / "c" / "hello.o") (← inputTextFile <| pkg.dir / "hello.c") #[] #["-O2", "-fPIC"] (← rowCc)

/-- The version of `vhello.o`: `-DOBJ_VERSION=V`, from `OBJ_VERSION` (`row.sh`'s `setv`), a traced compile argument. -/
def objVersionArg : IO String :=
  return s!"-DOBJ_VERSION={(← IO.getEnv "OBJ_VERSION").getD "0"}"

/--
An object whose bytes hold the version tag of its compile argument (`objVersionArg`), from `vhello.c`, which no row
writes: two builds of two versions make one object from one source, which does not change during either compile
(obj-race). A change of the source during a compile fails it (c-edit), which would hide the race.
-/
target vhello.o pkg : FilePath := do
  buildO (pkg.buildDir / "c" / "vhello.o") (← inputTextFile <| pkg.dir / "vhello.c") #[]
    #["-O2", "-fPIC", (← objVersionArg)] (← rowCc)

/--
`vhello.o` again, built with the package as the current one (`withCurrPackage`), as Lake builds a module's object, a
library or an executable: Lake caches and maps such a file (obj-map), never a custom target's with no current package.
-/
target pkgvhello.o pkg : FilePath := withCurrPackage pkg.toPackage do
  buildO (pkg.buildDir / "c" / "pkgvhello.o") (← inputTextFile <| pkg.dir / "vhello.c") #[]
    #["-O2", "-fPIC", (← objVersionArg)] (← rowCc)

/-- A second C object, whose bytes hold the tag `extra-member`. -/
target extra.o pkg : FilePath := do
  buildO (pkg.buildDir / "c" / "extra.o") (← inputTextFile <| pkg.dir / "extra.c") #[] #["-O2", "-fPIC"] (← rowCc)

/--
A static library of `hello.o`, and also of `extra.o` when Lake runs with `NATIVE_EXTRA=1`: two builds with the two lists
write one library, each with a key of its own list.
-/
target libhello.a pkg : FilePath := do
  let mut objs := #[← hello.o.fetch]
  if (← IO.getEnv "NATIVE_EXTRA") == some "1" then
    objs := objs.push (← extra.o.fetch)
  buildStaticLib (pkg.buildDir / "c" / "libhello.a") objs

/-- `hello.c` compiled by `buildLeanO`, a user's C file with the toolchain's compiler. -/
target leanhello.o pkg : FilePath := do
  buildLeanO (pkg.buildDir / "c" / "leanhello.o") (← inputTextFile <| pkg.dir / "hello.c") #[] #["-O2", "-fPIC"]

/-- A program that prints the version of `Plug`, whose object it links. -/
lean_exe prog where
  root := `Prog

/-- A C archive that `row.sh` makes (`mkarchive`), as a file of the package. -/
input_file libtag.a where
  path := "libtag.a"

/-- An object of `hello.c` by a target that mixes something else into its trace, so no trace names its bytes' hash. -/
target mixed.o pkg : FilePath := do
  let o ← buildO (pkg.buildDir / "c" / "mixed.o") (← inputTextFile <| pkg.dir / "hello.c") #[] #["-O2", "-fPIC"]
    (← rowCc)
  o.mapM fun file => do
    addPureTrace "mixed" "mixed"
    return file

/-- A library whose links take an `input_file` and an object that no trace names. -/
lean_lib Arch where
  moreLinkObjs := #[libtag.a, mixed.o]

/-- A program that links what `Arch` links. -/
lean_exe archprog where
  root := `ArchProg

/-- `libtag.a` as another tool's output (a copy of it): Lake trusts the `.hash` file beside it (`fetchFileTrace`). -/
target libforeign.a pkg : FilePath := do
  let file := pkg.buildDir / "foreign" / "libforeign.a"
  (← inputTextFile <| pkg.dir / "extra.c").mapM fun _ => do
    buildFileUnlessUpToDate' file do
      createParentDirs file
      IO.FS.writeBinFile file (← IO.FS.readBinFile (pkg.dir / "libtag.a"))
    return file

/-- A library whose links take that archive. -/
lean_lib Foreign where
  moreLinkObjs := #[libforeign.a]

/-- A program that links that archive. -/
lean_exe foreignprog where
  root := `ForeignProg
