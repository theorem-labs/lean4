import Lake
open Lake DSL System

package files

/-- Copies `in.txt` to `file`, and ends Lake after that while the file `die` exists. -/
def copyInput (dir file : FilePath) : JobM PUnit := do
  createParentDirs file
  IO.FS.writeFile file (← IO.FS.readFile (dir / "in.txt"))
  if ← (dir / "die").pathExists then
    IO.Process.exit 9

target file pkg : FilePath := do
  let file := pkg.buildDir / "file.txt"
  (← inputTextFile (pkg.dir / "in.txt")).mapM fun _ => do
    buildFileUnlessUpToDate' file (copyInput pkg.dir file)
    return file

target artifact pkg : FilePath := do
  let file := pkg.buildDir / "artifact.txt"
  (← inputTextFile (pkg.dir / "in.txt")).mapM fun _ => do
    return (← buildArtifactUnlessUpToDate file (copyInput pkg.dir file) (text := true)).path
