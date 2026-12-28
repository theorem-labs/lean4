import Lean.Util.ModuleUsage.Contrib
import Lean.Util.ModuleUsage.Trace

/-!
What the initializer-runner suite (`runner.py`) reads and plants in a module's records, with the toolchain's own codec.

`lean --run record.lean inits FILE.qcontrib`: each `inits` row of the record, tab-separated: view, declaration,
initializer, the two digests, whether the writing module marks the declaration `meta`.
`lean --run record.lean metas FILE.qcontrib`: each `entry` row of the `meta` tags: view, declaration.
`lean --run record.lean edit FILE.qcontrib OUT OP DECL`: the record with one fact about `DECL` (its last name
component) changed, its views digested again, so that it decodes as a record a faulty writer would have written:
  `droprow`   no `inits` row of it;
  `dropmark`  no `entry` row of its `meta` tag;
  `flipmeta`  its `inits` rows' `meta` byte negated.
It fails when the edit changes nothing.
-/

open Lean Lean.ModuleUsage

def load (file : String) : IO Contrib := do
  match Contrib.decode? (← IO.FS.readBinFile file) with
  | .ok c => return c
  | .error e => throw <| IO.userError s!"UNKNOWN: {file} does not decode: {e}"

def metaTag (x : Name) : Bool := (privateToUserName? x).getD x == `Lean.metaExt

def lastIs (n : Name) (s : String) : Bool := match n with
  | .str _ x => x == s
  | _ => false

def main : List String → IO UInt32
  | ["inits", file] => do
    for (v, n, f, dn, df, m) in (← load file).inits do
      IO.println s!"{v.label}\t{n}\t{f}\t{dn.hex}\t{df.hex}\t{m}"
    return 0
  | ["metas", file] => do
    for (v, x, y, _) in (← load file).entries do
      if metaTag x then IO.println s!"{v.label}\t{y}"
    return 0
  | ["edit", file, out, op, decl] => do
    let c ← load file
    let c' ← match op with
      | "droprow" => pure { c with inits := c.inits.filter fun (_, n, _) => !lastIs n decl }
      | "dropmark" => pure { c with entries := c.entries.filter fun (_, x, y, _) => !(metaTag x && lastIs y decl) }
      | "flipmeta" => pure { c with inits := c.inits.map fun (v, n, f, dn, df, m) =>
          (v, n, f, dn, df, if lastIs n decl then !m else m) }
      | _ => throw <| IO.userError s!"no such edit: {op}"
    let c' := c'.withViews (c.moduleDigest.map (·.1))
    let bytes := c'.encode
    if bytes == c.encode then
      IO.eprintln s!"UNKNOWN: {op} {decl} changes nothing in {file}"
      return 1
    match Contrib.decode? bytes with
    | .error e =>
      IO.eprintln s!"UNKNOWN: the edited record does not decode: {e}"
      return 1
    | .ok _ =>
      IO.FS.writeBinFile out bytes
      IO.println s!"{op} {decl}: {c.inits.size} to {c'.inits.size} inits rows, {c.entries.size} to {c'.entries.size} entry rows"
      return 0
  | _ => do
    IO.eprintln "usage: record.lean inits|metas FILE | edit FILE OUT droprow|dropmark|flipmeta DECL"
    return 2
