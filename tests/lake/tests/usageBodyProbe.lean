import Lean.Util.ModuleUsage.Contrib

open Lean Lean.ModuleUsage

def main (args : List String) : IO UInt32 := do
  let [path, name] := args | throw (IO.userError "expected a contribution file and its declared constant")
  let bytes ← IO.FS.readBinFile path
  let record ← IO.ofExcept (Contrib.decode? bytes)
  unless record.dumpLines.any (fun line =>
      (line.splitOn " ").any (fun word => word == name || word == name ++ ":")) do
    throw (IO.userError s!"the compiler's contribution record does not contain {name}")
  unless (← IO.ofExcept (Contrib.decode? record.encode)).dumpLines == record.dumpLines do
    throw (IO.userError "the decoded contribution changed on round trip")
  unless bytes.size > 1 do throw (IO.userError "the fixture contributed an empty record")
  match Contrib.decode? (bytes.extract 0 (bytes.size - 1)) with
  | .ok _ => throw (IO.userError "accepted a contribution with a truncated body")
  | .error _ => IO.println s!"{name}: decoded, round-tripped and rejected a truncated contribution"
  return 0
