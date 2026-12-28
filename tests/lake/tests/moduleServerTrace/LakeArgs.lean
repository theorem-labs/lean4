module

import all Lake.Build.ModuleSetup

/-!
Prints, for each line of the file given, the value of `Elab.inServer` that Lake takes from the `lean` arguments on it,
separated by spaces (`Lake.importsAtServerLevel` for a `module` file with no setup options).
-/

public def main (args : List String) : IO Unit := do
  for line in (← IO.FS.lines args[0]!) do
    let leanArgs := line.splitOn " " |>.filter (!·.isEmpty) |>.toArray
    IO.println s!"inServer={Lake.importsAtServerLevel true {} leanArgs}"
