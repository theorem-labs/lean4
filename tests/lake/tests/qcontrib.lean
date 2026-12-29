import Lean.Util.ModuleUsage.Contrib

/-!
A `.qcontrib` (C2) for the Lake tests (`common.sh`'s `qcontrib_dump`):
* `dump FILE`: the record as `lake usage dump` prints it (`Contrib.dumpLines`);
* `unseal FILE OUT`: the record with its seal status cleared (`sealedRead` false, no sealed reader) and every other
  field, the output binding included, as it is, written to OUT: a tampered record whose binding still holds;
* `incomplete FILE OUT`: the record as a compile whose recording is not complete leaves it (`complete` false), every
  other field as it is, written to OUT. Exit 1 when FILE's is not complete.
Exit 1 when FILE cannot be read or decoded.
-/

open Lean Lean.ModuleUsage

def main (args : List String) : IO UInt32 := do
  let (mode, path, out?) ← match args with
    | ["dump", path] => pure ("dump", path, none)
    | ["unseal", path, out] => pure ("unseal", path, some out)
    | ["incomplete", path, out] => pure ("incomplete", path, some out)
    | _ => IO.eprintln "usage: lean --run qcontrib.lean dump FILE | unseal FILE OUT | incomplete FILE OUT"; return 2
  match ← (IO.FS.readBinFile path).toBaseIO with
  | .error e => IO.eprintln s!"{path}: {e}"; return 1
  | .ok bytes =>
    match Contrib.decode? bytes with
    | .error e => IO.eprintln s!"{path}: {e}"; return 1
    | .ok c =>
      match mode, out? with
      | "unseal", some out => IO.FS.writeBinFile out { c with sealedRead := false, sealedReaders := #[] }.encode
      | "incomplete", some out =>
        unless c.complete do IO.eprintln s!"{path}: its recording is not complete as it is"; return 1
        IO.FS.writeBinFile out { c with complete := false }.encode
      | _, _ => for line in c.dumpLines do IO.println line
      return 0
