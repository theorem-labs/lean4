import Lean.Util.ModuleUsage.Contrib

open Lean ModuleUsage

/-- `lean --run undigested.lean RECORD OUT`: writes the contribution record `RECORD` to `OUT` with the `exact` digest of
its first kernel constant left out, and each view's `moduleDigest` made anew, so that nothing else of it is wrong: the
same steps with no digest left out must give `RECORD` byte for byte. -/
def main (args : List String) : IO UInt32 := do
  let [record, out] := args | throw <| IO.userError "usage: undigested.lean RECORD OUT"
  let bytes ← IO.FS.readBinFile record
  let c ← IO.ofExcept (Contrib.decode? bytes)
  let written (c : Contrib) : ByteArray := (c.withViews (c.moduleDigest.map (·.1))).encode
  unless written c == bytes do
    throw <| IO.userError s!"{record}: writing what it decodes to does not give its bytes"
  let some i := c.consts.findIdx? (·.kinds &&& 1 != 0) | throw <| IO.userError s!"{record}: no kernel constant"
  IO.FS.writeBinFile out (written { c with consts := c.consts.modify i fun r => { r with exact := .absent } })
  return 0
