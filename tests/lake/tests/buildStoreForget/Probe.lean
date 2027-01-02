import Lake.CLI.Main

/-!
Runs `lake build -q` in the working directory N times in this process (`Lake.cli`), as a program that uses Lake as a
library does (`lib`: `oneShot := false`) or as the `lake` command does (`cli`: `oneShot := true`, which leaves each
build's context and job store allocated, `BuildConfig.forgetContext`). Prints the mode and by how many KiB the resident
memory grew from the end of the third build to the end of the last; exits with 1 if a build fails.
-/

def residentKiB : IO Nat := do
  let fields := (← IO.FS.readFile "/proc/self/statm").splitOn " "
  return (fields[1]?.bind (·.toNat?)).getD 0 * 4

def main (args : List String) : IO UInt32 := do
  let (mode, n) := match args with
    | [mode, n] => (mode, n.toNat?.getD 0)
    | _ => ("", 0)
  if n < 3 || !(mode == "lib" || mode == "cli") then
    IO.println "usage: Probe lib|cli N (N at least 3)"
    return 2
  let mut third := 0
  for i in [0:n] do
    let code ← Lake.cli ["build", "-q"] (oneShot := mode == "cli")
    unless code == 0 do
      IO.println s!"{mode}: build {i + 1} exited with {code}"
      return 1
    if i + 1 == 3 then
      third ← residentKiB
  IO.println s!"{mode} {(← residentKiB) - third}"
  return 0
