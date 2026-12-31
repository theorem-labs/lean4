import Lake
open Lake DSL System

package userDepFile

/--
A C object whose step asks for a dependency file of its own, as a project that drives its own dependencies does.

Lake's identity probes run the compiler with the STEP'S OWN arguments. With `-MD -MF` among them, a probe writes
ITS list to the path the step named, over the one the real compile wrote, and the step's file then names the probe's
input and none of the step's headers.
-/
@[default_target]
target probe.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "native" / "probe.c"
  let cc := (← IO.getEnv "LEAN_CC").getD "cc"
  let mine := (pkg.buildDir / "c" / "user.d").toString
  buildO (pkg.buildDir / "c" / "probe.o") srcJob #[]
    #["-O2", "-fPIC", "-I", (pkg.dir / "native" / "inc").toString, "-MD", "-MF", mine] cc

/--
The same step with the one-word spelling, which hands the dependency flags to the preprocessor
(`-Wp,-MD,<path>`). A probe must drop them there as well (`Lake.withoutDepFlags`) and leave the file the compile
wrote.
-/
target wp.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "native" / "probe.c"
  let cc := (← IO.getEnv "LEAN_CC").getD "cc"
  let mine := (pkg.buildDir / "c" / "wp.d").toString
  buildO (pkg.buildDir / "c" / "wp.o") srcJob #[]
    #["-O2", "-fPIC", "-I", (pkg.dir / "native" / "inc").toString, "-Wp,-MD," ++ mine] cc

/--
The same step with the long spelling of `-MD` that gcc's and clang's drivers take (`--write-dependencies`). A probe must
drop it as well: left in, it makes the probe write a list named after the probe's input in Lake's working directory.
-/
target long.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "native" / "probe.c"
  let cc := (← IO.getEnv "LEAN_CC").getD "cc"
  let mine := (pkg.buildDir / "c" / "long.d").toString
  buildO (pkg.buildDir / "c" / "long.o") srcJob #[]
    #["-O2", "-fPIC", "-I", (pkg.dir / "native" / "inc").toString, "--write-dependencies", "-MF", mine] cc
