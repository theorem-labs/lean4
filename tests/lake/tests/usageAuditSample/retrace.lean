import Lean.Util.ModuleUsage.Keys

/-!
`lean --run retrace.lean SRC DST`: writes to `DST` the key record `SRC` (a store blob) with another runtime digest
(32 bytes of 7s), as a compile under another runtime would have written it. Exits 1 when `SRC` is no key record.
-/

open Lean Lean.ModuleUsage

def main (args : List String) : IO UInt32 := do
  let [src, dst] := args | throw <| IO.userError "usage: retrace.lean SRC DST"
  match Keys.decode? (← IO.FS.readBinFile src) with
  | .ok k =>
    IO.FS.writeBinFile dst {k with runtimeDigest := some (ByteArray.mk (Array.replicate 32 7))}.encode
    return 0
  | .error e =>
    IO.eprintln s!"{src}: {e}"
    return 1
