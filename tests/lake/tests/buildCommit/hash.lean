import Lake.Build.Trace

/-- `lean --run hash.lean FILE`: Lake's hash of the bytes of `FILE` (`Lake.computeBinFileHash`), as a `.hash` file
holds it. -/
def main (args : List String) : IO UInt32 := do
  let [file] := args | IO.eprintln "usage: lean --run hash.lean FILE"; return 2
  IO.print (← Lake.computeBinFileHash file).toString
  return 0
