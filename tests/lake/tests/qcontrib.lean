import Lean.Util.ModuleUsage.Contrib

/-!
A `.qcontrib` (C2) for the Lake tests (`common.sh`'s `qcontrib_dump`):
* `dump FILE`: the record as `lake usage dump` prints it (`Contrib.dumpLines`);
* `unseal FILE OUT`: the record with its seal status cleared (`sealedRead` false, no sealed reader) and every other
  field, the output binding included, as it is, written to OUT: a tampered record whose binding still holds.
* `moveinst FILE OUT`: the record with each path of its instances in the instance tree (the `index` rows of
  `Lean.Meta.instanceExtension`) moved to a path that no compile gives, the class word kept, each view's `moduleDigest`
  computed again from its rows, and every other field, the output binding included, as it is, written to OUT: a
  tampered record whose instances seem to share no path with another module's.
Exit 1 when FILE cannot be read or decoded.
-/

open Lean Lean.ModuleUsage

def main (args : List String) : IO UInt32 := do
  let (mode, path, out?) ← match args with
    | ["dump", path] => pure ("dump", path, none)
    | ["unseal", path, out] => pure ("unseal", path, some out)
    | ["moveinst", path, out] => pure ("moveinst", path, some out)
    | _ => IO.eprintln "usage: lean --run qcontrib.lean dump FILE | unseal FILE OUT | moveinst FILE OUT"; return 2
  match ← (IO.FS.readBinFile path).toBaseIO with
  | .error e => IO.eprintln s!"{path}: {e}"; return 1
  | .ok bytes =>
    match Contrib.decode? bytes with
    | .error e => IO.eprintln s!"{path}: {e}"; return 1
    | .ok c =>
      match mode, out? with
      | "unseal", some out => IO.FS.writeBinFile out { c with sealedRead := false, sealedReaders := #[] }.encode
      | "moveinst", some out =>
        -- the class word, then a word no key code is (`DiscrTree.Key.usageCode` stays below `0xfffffffffffffc00`, and
        -- no tree marker is `0xfffffffffffffcff`), then the row's number, so that the rows stay distinct and in order
        let (rows, _) := c.index.foldl (init := (#[], (0 : Nat))) fun (rows, i) (v, x, ws, d) =>
          if x == `Lean.Meta.instanceExtension then
            (rows.push (v, x, #[ws[0]!, 0xfffffffffffffcff, i.toUInt64], d), i + 1)
          else (rows.push (v, x, ws, d), i)
        -- each view's `moduleDigest` covers its rows, so it is computed again: a record `decode?` reads
        IO.FS.writeBinFile out ({ c with index := rows }.withViews (c.moduleDigest.map Prod.fst)).encode
      | _, _ => for line in c.dumpLines do IO.println line
      return 0
