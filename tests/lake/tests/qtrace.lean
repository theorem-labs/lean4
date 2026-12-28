import Lean.Util.ModuleUsage.Trace

/-!
Prints a `.qtrace` (C2) as `lake usage dump` does (`Trace.dumpLines`), for the Lake tests' checks
(`common.sh`'s `qtrace_dump`): `flag <flag>[: <detail>]`, `sealed reader <name>`, `question <id>: <question> [<selector>]
= <answer>`, and the header and command lines. Exit 1 when the file cannot be read or decoded.
-/

open Lean Lean.ModuleUsage

def main (args : List String) : IO UInt32 := do
  let [path] := args | IO.eprintln "usage: lean --run qtrace.lean FILE"; return 2
  match ← (IO.FS.readBinFile path).toBaseIO with
  | .error e => IO.eprintln s!"{path}: {e}"; return 1
  | .ok bytes =>
    match Trace.decode? bytes with
    | .error e => IO.eprintln s!"{path}: {e}"; return 1
    | .ok t =>
      for line in t.dumpLines do IO.println line
      return 0
