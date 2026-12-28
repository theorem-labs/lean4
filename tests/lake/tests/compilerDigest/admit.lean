import Lean.Util.ToolchainDigest

/-- `lean --run admit.lean ROOT FALLBACK`: the admission of the toolchain at `ROOT` with the fallback directory
`FALLBACK` (`Lean.Toolchain.admitPinned`, a build's one admission); prints `admitted`, with the first file whose stamp
had changed if its files were hashed again for that (`Pin.rehashed?`), or `unverified: <file>: <why>` and exits 1. -/
def main (args : List String) : IO UInt32 := do
  let [root, fallback] := args | throw <| IO.userError "usage: admit.lean ROOT FALLBACK"
  match ← Lean.Toolchain.admitPinned root fallback IO.Process.output with
  | .ok pin =>
    IO.println <| "admitted" ++ (pin.rehashed?.map (s!", hashed again for {·}")).getD ""
    return 0
  | .error (file, why) =>
    IO.println s!"unverified: {file}: {why}"
    return 1
