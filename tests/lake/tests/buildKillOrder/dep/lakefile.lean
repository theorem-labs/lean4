import Lake
open System Lake DSL

package buildKillOrder

/-- The plugin: `Plug`'s shared library, which the compile of `Use` loads to run `plug_version`. -/
lean_lib Plug where
  precompileModules := true

lean_lib Use

/--
While `$KILL_GATE/hold-NAME` exists, a build of `NAME` that has written its output removes that file, writes
`$KILL_GATE/written`, and waits for `$KILL_GATE/release` (at most 10 minutes): the test kills Lake there, after the output
and before its trace.
-/
def gate (name : String) : IO Unit := do
  let some dir ← IO.getEnv "KILL_GATE" | return
  let dir : FilePath := dir
  unless ← (dir / s!"hold-{name}").pathExists do return
  IO.FS.removeFile (dir / s!"hold-{name}")
  IO.FS.writeFile (dir / "written") name
  for _ in [0:2400] do
    if ← (dir / "release").pathExists then return
    IO.sleep 250

/-- Copies `src` to `out` in place, then passes the gate of `name`. -/
def writeOut (src out : FilePath) (name : String) : IO Unit := do
  if let some d := out.parent then IO.FS.createDirAll d
  IO.FS.writeFile out (← IO.FS.readFile src)
  gate name

/-- A file that `buildFileUnlessUpToDate'` builds. -/
target gen.out pkg : FilePath := do
  (← inputTextFile (pkg.dir / "gen.in")).mapM fun src => do
    let out := pkg.buildDir / "gen.out"
    buildFileUnlessUpToDate' out (do writeOut src out "gen.out") (text := true)
    return out

/-- Adds a line to `$KILL_GATE/ran-NAME`: the test counts the runs of a target's build. -/
def noteRun (name : String) : IO Unit := do
  let some dir ← IO.getEnv "KILL_GATE" | return
  let h ← IO.FS.Handle.mk ((dir : FilePath) / s!"ran-{name}") .append
  h.putStrLn name

/--
A Lean source that a custom target generates through `buildFileUnlessUpToDate'` outside the build directory, in
`.lake/gen`, as the generated sources of machcsl-riscv are.
-/
target gen.lean pkg : FilePath := do
  (← inputTextFile (pkg.dir / "genlean.in")).mapM fun src => do
    let out := pkg.dir / ".lake" / "gen" / "Gen.lean"
    buildFileUnlessUpToDate' out (text := true) do
      noteRun "gen.lean"
      writeOut src out "gen.lean"
    return out

/-- A file that `buildArtifactUnlessUpToDate` builds. -/
target art.out pkg : FilePath := do
  (← inputTextFile (pkg.dir / "art.in")).mapM fun src => do
    let out := pkg.buildDir / "art.out"
    let art ← buildArtifactUnlessUpToDate out (do writeOut src out "art.out") (text := true)
    return art.path

/-- A C object built by `buildO` with the compiler that `LEAN_CC` names. -/
target hello.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "hello.c"
  let cc := (← IO.getEnv "LEAN_CC").getD "cc"
  buildO (pkg.buildDir / "c" / "hello.o") srcJob #[] #["-O2"] cc
