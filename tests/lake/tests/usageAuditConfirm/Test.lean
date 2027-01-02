import Lake.Build.Usage.Audit
/-! The clean audit's confirmation rule (`Lake.Usage.confirmMismatch`), on records: a mismatch two fresh compiles agree
on, where the clean compile differs too, is confirmed; one they disagree on, or one where the clean compile gave the kept
part, is nondeterministic; and one only on parts the fresh compiles do not make (the IR record of a module that
postpones code generation, in Lake mode) is not comparable, never confirmed. A part on which they disagree hides no wrong
part on which they agree.
-/
open Lean Lake Lake.Usage

def kindOf : CleanOutcome → String
  | .same => "same"
  | .notComparable _ => "notComparable"
  | .needsConfirmation _ => "needsConfirmation"
  | .confirmed .. => "confirmed"
  | .nondeterministic _ => "nondeterministic"
  | .unconfirmed .. => "unconfirmed"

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

-- a fresh compile of another identity says nothing of the keep: the difference stays unconfirmed
#guard kindOf (confirmMismatch kept #["olean"] {identity := h 9, parts := #[("olean", h 2)]}
  {identity := id0, parts := #[("olean", h 2)]} among) == "unconfirmed"

-- a wrong olean that both fresh compiles agree on, beside an ilean that is another one in each: confirmed on the olean,
-- the ilean named, exit 1
def among2 : Array String := #["olean", "ilean"]
def kept2 : CompileParts := {identity := id0, parts := #[("olean", h 1), ("ilean", h 6)]}
def audited (o : CleanOutcome) : Array String × UInt32 :=
  let ms : Array CleanModule := #[{module := `B, source := "m", outcome := o}]
  (CleanCounts.lines (CleanCounts.of ms) ms, (CleanCounts.of ms).exitCode)
def wrongBesideUnstable : CleanOutcome := confirmMismatch kept2 #["olean", "ilean"]
  {identity := id0, parts := #[("olean", h 2), ("ilean", h 7)]} {identity := id0, parts := #[("olean", h 2), ("ilean", h 8)]}
  among2
#guard kindOf wrongBesideUnstable == "confirmed"
#guard audited wrongBesideUnstable == (#["usage audit: differs: B: olean (confirmed); nondeterministic: ilean",
  "usage audit: 1 kept modules recompiled, 1 differ"], 1)
-- the control: the olean is the kept one, and the ilean alone varies: nondeterministic on the ilean, exit 6 (neither
-- confirmed nor cleared, so no pass)
def unstableAlone : CleanOutcome := confirmMismatch kept2 #["ilean"]
  {identity := id0, parts := #[("olean", h 1), ("ilean", h 7)]} {identity := id0, parts := #[("olean", h 1), ("ilean", h 8)]}
  among2
#guard audited unstableAlone == (#["usage audit: nondeterministic: B: ilean",
  "usage audit: 1 kept modules recompiled, 0 differ"], 6)
-- the clean compile gave the kept olean beside another ilean, and the two more agree on another olean: a result that a
-- fresh compile gives is no wrong keep. Nondeterministic on the olean and the ilean, exit 6, never a disable
def cleanGaveKept : CleanOutcome := confirmMismatch kept2 #["ilean"]
  {identity := id0, parts := #[("olean", h 2), ("ilean", h 7)]} {identity := id0, parts := #[("olean", h 2), ("ilean", h 8)]}
  among2
#guard audited cleanGaveKept == (#["usage audit: nondeterministic: B: olean, ilean",
  "usage audit: 1 kept modules recompiled, 0 differ"], 6)
-- the clean compile gave the kept olean beside another ilean, and the two more agree on that other ilean and on another
-- olean: no fresh compile gave the kept ilean, so it is a wrong keep, and the olean beside it, which the clean compile
-- gave as kept, hides it not. Confirmed on the ilean, with the olean named beside it, exit 1
def wrongBesideGave : CleanOutcome := confirmMismatch kept2 #["ilean"]
  {identity := id0, parts := #[("olean", h 2), ("ilean", h 7)]} {identity := id0, parts := #[("olean", h 2), ("ilean", h 7)]}
  among2
#guard audited wrongBesideGave == (#["usage audit: differs: B: ilean (confirmed); nondeterministic: olean",
  "usage audit: 1 kept modules recompiled, 1 differ"], 1)
-- a clean compile that made no file (Lean rejected the source) differs on every part, so it gave none as kept: the olean
-- the two more agree on is confirmed
def noFiles : CompileParts := {identity := id0, parts := #[("olean", none), ("ilean", none)]}
def differsOf (c : CompileParts) : Array String := match compareClean kept2 (some c) among2 "m" with
  | .ok ps => ps
  | .error _ => #[]
#guard differsOf noFiles == #["olean", "ilean"]
#guard audited (confirmMismatch kept2 (differsOf noFiles)
  {identity := id0, parts := #[("olean", h 2), ("ilean", h 7)]} {identity := id0, parts := #[("olean", h 2), ("ilean", h 8)]}
  among2) == (#["usage audit: differs: B: olean (confirmed); nondeterministic: ilean",
  "usage audit: 1 kept modules recompiled, 1 differ"], 1)
-- a difference left unconfirmed, and a module not comparable beside one that is the same: UNKNOWN, exit 2, never a
-- pass (exit 0) and never a disable (exit 1)
def auditedMs (ms : Array CleanModule) : Array String × UInt32 :=
  (CleanCounts.lines (CleanCounts.of ms) ms, (CleanCounts.of ms).exitCode)
#guard audited (confirmMismatch kept #["olean"] {identity := h 9, parts := #[("olean", h 2)]}
  {identity := h 9, parts := #[("olean", h 2)]} among) ==
  (#["usage audit: difference found, not confirmed: B: olean; a fresh compile is of another identity",
    "usage audit: UNKNOWN: no kept module could be compared (1 kept, 0 not comparable, 1 difference found, not confirmed)"], 2)
#guard auditedMs #[{module := `A, source := "m", outcome := .same},
    {module := `B, source := "m", outcome := .unconfirmed #["olean"] "its fresh compiles: no result"}] ==
  (#["usage audit: difference found, not confirmed: B: olean; its fresh compiles: no result",
    "usage audit: 1 kept modules recompiled, 0 differ",
    "usage audit: UNKNOWN: 0 not comparable, 1 difference found, not confirmed"], 2)
#guard auditedMs #[{module := `A, source := "m", outcome := .same},
    {module := `B, source := "m", outcome := .notComparable "x"}] ==
  (#["usage audit: not comparable: B: x", "usage audit: 1 kept modules recompiled, 0 differ",
    "usage audit: UNKNOWN: 1 not comparable, 0 difference found, not confirmed"], 2)
-- the control: every kept module the same passes, exit 0
#guard auditedMs #[{module := `A, source := "m", outcome := .same}, {module := `B, source := "m", outcome := .same}] ==
  (#["usage audit: 2 kept modules recompiled, 0 differ"], 0)
