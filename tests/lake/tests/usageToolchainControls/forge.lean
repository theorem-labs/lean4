import Lean.Util.ModuleUsage.Contrib
open Lean ModuleUsage

/-- `lean --run forge.lean FILE [NAME]`: rewrites the contribution record FILE with the `exact` digest of one constant row
changed (the row of NAME that has an exact digest, else the last row that has one), its views' `moduleDigest`
recomputed (`Contrib.withViews`), so that it still decodes and differs only in an item no importer that does not ask
about that constant reads; prints the constant. -/
def main (args : List String) : IO UInt32 := do
  let (file, name?) ← match args with
    | [file] => pure (file, none)
    | [file, name] => pure (file, some name.toName)
    | _ => throw <| IO.userError "usage: forge.lean FILE [NAME]"
  let c ← IO.ofExcept <| Contrib.decode? (← IO.FS.readBinFile file)
  let some i := (List.range c.consts.size).reverse.find? fun i =>
      c.consts[i]!.exact != Digest.absent && name?.all (c.consts[i]!.name == ·)
    | throw <| IO.userError s!"UNKNOWN: {file} has no constant row{name?.elim "" (s!" of {·}")} with an exact digest"
  let r := c.consts[i]!
  let flip (d : Digest) : Digest := if d == Digest.absent then d else { d with lo := d.lo ^^^ 1 }
  -- with NAME: every digest of each of its rows (every view), so that any question about it gets another answer;
  -- without: the exact digest of the one row
  let consts := match name? with
    | some n => c.consts.map fun row =>
      if row.name == n then
        { row with semantic := flip row.semantic, exact := flip row.exact, value := flip row.value, sig := flip row.sig }
      else row
    | none => c.consts.set! i { r with exact := flip r.exact }
  let views : Array View := c.moduleDigest.map fun (p : View × Digest) => p.1
  let c' := Contrib.withViews { c with consts } views
  let bytes := c'.encode
  discard <| IO.ofExcept (Contrib.decode? bytes)
  IO.FS.writeBinFile file bytes
  IO.println s!"forged {if name?.isSome then "every digest" else "the exact digest"} of {r.name} in {file}"
  return 0
