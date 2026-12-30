import Lake
open Lake DSL System

package shared

/-- A C object of this package's own, whose header lies beside its source and is named by no argument at all. -/
@[default_target]
target dep.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "native" / "dep.c"
  let cc := (← IO.getEnv "LEAN_CC").getD "cc"
  buildO (pkg.buildDir / "c" / "dep.o") srcJob #[] #["-O2", "-fPIC"] cc
