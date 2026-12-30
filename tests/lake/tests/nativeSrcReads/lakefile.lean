import Lake
open Lake DSL System

package nativeSrcReads

/--
A C object of the package's own, whose source includes a header of the workspace by name. No argument of the step
names that header: `-I native/inc` names a directory, and the row where the header lies beside the source names
nothing at all. The compiler reads the source itself to say which files it reads, so the header is in the step's key.
-/
@[default_target]
target probe.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "native" / "probe.c"
  let cc := (← IO.getEnv "LEAN_CC").getD "cc"
  buildO (pkg.buildDir / "c" / "probe.o") srcJob #[]
    #["-O2", "-fPIC", "-I", (pkg.dir / "native" / "inc").toString] cc

/-- A library whose C the Lean compiler writes: its headers are the toolchain's, which the key already holds. -/
@[default_target]
lean_lib D where
  precompileModules := true
