import Lake

/-!
`lean --run window.lean DIR`: the build's file memo answers a question that began at `since` from a `stat` that began
after `since` and gave the digest's stamp (`Lake.Usage.FileMemo.find?`), and never from one that began before it, so a
rewrite of a file that ended before a question began is seen by that question. Rows, on `DIR/p.olean`, whose SHA-256
the memo holds under its stamp:
- held: a question finds the digest;
- younger: question A begins, then question B begins and finds the digest by a `stat` of its own; the file is then
  rewritten (another size, so another stamp); A still finds the digest, by B's `stat`, which began after A began, so A
  made none (a memo that always makes its own `stat` finds nothing here);
- older: a question that began after the rewrite finds nothing under the old stamp: the rewrite is seen;
- none: a lookup without a question (`since` 0) makes its own `stat`, and finds nothing after the rewrite.
-/

open Lean Lake Lake.Usage Lean.ModuleUsage

def main (args : List String) : IO UInt32 := do
  let [dir] := args | throw <| IO.userError "usage: window.lean DIR"
  let dir : System.FilePath := dir
  IO.FS.createDirAll dir
  let p := dir / "p.olean"
  let bytes := ByteArray.mk (Array.replicate 4096 (97 : UInt8))
  IO.FS.writeBinFile p bytes
  let some stamp ← fileStamp p | throw <| IO.userError s!"{p}: no stamp"
  let m ← FileMemo.new
  m.remember p {stamp, sha256 := sha256Bytes bytes}
  let failures ← IO.mkRef (0 : Nat)
  let check (ok : Bool) (what : String) : IO Unit := do
    IO.println s!"{if ok then "ok" else "FAIL"}: {what}"
    unless ok do failures.modify (· + 1)
  let found (d? : Option FileDigest) : Bool := d?.any (·.sha256 == sha256Bytes bytes)
  let q1 ← monoNow
  check (found (← m.find? p q1)) "held: a question finds the digest under the file's stamp"
  let qa ← monoNow
  let qb ← monoNow
  check (found (← m.find? p qb)) "younger: question B finds the digest by a stat of its own"
  IO.sleep 20
  IO.FS.writeBinFile p (ByteArray.mk (Array.replicate 8192 (98 : UInt8)))
  let some now ← fileStamp p | throw <| IO.userError s!"{p}: no stamp after the rewrite"
  check (now != stamp) "the rewrite gives the file another stamp (else the rows below judge nothing)"
  check (found (← m.find? p qa))
    "younger: question A, which began before B's stat, takes that stat after the rewrite and makes none"
  let qc ← monoNow
  check (!found (← m.find? p qc)) "older: a question that began after the rewrite finds nothing: the rewrite is seen"
  check (!found (← m.find? p)) "none: a lookup without a question makes its own stat and finds nothing"
  let n ← failures.get
  IO.println s!"window.lean: {n} failures"
  return if n == 0 then 0 else 1
