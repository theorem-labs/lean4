import Lake
open System Lake DSL

package nativeReplayAtRest

/-- `Hello`'s C object (`+Hello:c.o.export`) is built by `buildO`, through `buildArtifactUnlessUpToDate`. -/
lean_lib Hello

/-- A file that `buildArtifactUnlessUpToDate` builds, with no compiler. -/
target art.out pkg : FilePath := do
  (← inputTextFile (pkg.dir / "art.in")).mapM fun src => do
    let out := pkg.buildDir / "art.out"
    let art ← buildArtifactUnlessUpToDate out (text := true) do
      if let some d := out.parent then IO.FS.createDirAll d
      IO.FS.writeFile out (← IO.FS.readFile src)
    return art.path

/-- The same file with the same inputs, by the function whose trace records no hash of it. -/
target art.plain pkg : FilePath := do
  (← inputTextFile (pkg.dir / "art.in")).mapM fun src => do
    let out := pkg.buildDir / "art.out"
    buildFileUnlessUpToDate' out (text := true) do
      if let some d := out.parent then IO.FS.createDirAll d
      IO.FS.writeFile out (← IO.FS.readFile src)
    return out
