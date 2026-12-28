import Lake.Build.Usage.Audit
/-! The clean audit's confirmation rule (`Lake.Usage.confirmMismatch`), on records: a mismatch two fresh compiles agree
on is confirmed, one they disagree on is nondeterministic, and one only on parts the fresh compiles do not make (the IR
record of a module that postpones code generation, in Lake mode) is not comparable, never confirmed.
-/
open Lean Lake Lake.Usage

def kindOf : CleanOutcome → String
  | .same => "same"
  | .notComparable _ => "notComparable"
  | .needsConfirmation _ => "needsConfirmation"
  | .confirmed _ => "confirmed"
  | .nondeterministic _ => "nondeterministic"

def h (n : Nat) : Option Sha256 := some (sha256Bytes (toString n).toUTF8)
def id0 : Option Sha256 := h 0
def among : Array String := #["olean", "ir.qcontrib"]

-- the kept outputs: olean 1 and an IR record 5
def kept : CompileParts := {identity := id0, parts := #[("olean", h 1), ("ir.qcontrib", h 5)]}

-- fresh compiles that agree on olean 2: the kept olean is wrong
#guard kindOf (confirmMismatch kept #["olean"] {identity := id0, parts := #[("olean", h 2)]}
  {identity := id0, parts := #[("olean", h 2)]} among) == "confirmed"

-- fresh compiles that disagree with each other
#guard kindOf (confirmMismatch kept #["olean"] {identity := id0, parts := #[("olean", h 2)]}
  {identity := id0, parts := #[("olean", h 3)]} among) == "nondeterministic"

-- the clean compile differed only on the IR record, which the fresh compiles do not list: not comparable
#guard kindOf (confirmMismatch kept #["ir.qcontrib"] {identity := id0, parts := #[("olean", h 1)]}
  {identity := id0, parts := #[("olean", h 1)]} among) == "notComparable"

-- the same fresh compiles, which agree with the kept olean, never confirm on the part they do not make
#guard kindOf (confirmMismatch kept #["olean", "ir.qcontrib"] {identity := id0, parts := #[("olean", h 1)]}
  {identity := id0, parts := #[("olean", h 1)]} among) == "nondeterministic"

-- a part a fresh compile lists as not made (`none`, as `recompileInto` lists a part only the module's build wrote) is
-- not compared either: the kept IR record is never confirmed against fresh compiles that do not make it
#guard kindOf (confirmMismatch kept #["ir.qcontrib"] {identity := id0, parts := #[("olean", h 1), ("ir.qcontrib", none)]}
  {identity := id0, parts := #[("olean", h 1), ("ir.qcontrib", none)]} among) == "notComparable"

-- a part the fresh compiles make and the kept outputs lack is a difference they confirm
def keptNoIR : CompileParts := {identity := id0, parts := #[("olean", h 1), ("ir.qcontrib", none)]}
#guard kindOf (confirmMismatch keptNoIR #["ir.qcontrib"] {identity := id0, parts := #[("olean", h 1), ("ir.qcontrib", h 5)]}
  {identity := id0, parts := #[("olean", h 1), ("ir.qcontrib", h 5)]} among) == "confirmed"

-- a fresh compile of another identity
#guard kindOf (confirmMismatch kept #["olean"] {identity := h 9, parts := #[("olean", h 2)]}
  {identity := id0, parts := #[("olean", h 2)]} among) == "notComparable"
