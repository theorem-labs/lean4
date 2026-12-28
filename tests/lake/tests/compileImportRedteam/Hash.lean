import Lake.Build.Trace
/-! Print the production content hash, not a second implementation of it. -/
def main (args : List String) : IO Unit := do
  let [p] := args | throw <| IO.userError "expected one artifact path"
  IO.println (← Lake.computeBinFileHash p)
