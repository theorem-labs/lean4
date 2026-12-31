import Lake.Build.Usage.Audit
/-! The clean audit's confirmation rule (`Lake.Usage.confirmMismatch`), on records: a mismatch two fresh compiles agree
on is confirmed, one they disagree on is nondeterministic, and one only on parts the fresh compiles do not make (the IR
record of a module that postpones code generation, in Lake mode) is not comparable, never confirmed. A part on which they
disagree hides no wrong part on which they agree.
-/
open Lean Lake Lake.Usage

def kindOf : CleanOutcome → String
  | .same => "same"
  | .notComparable _ => "notComparable"
  | .needsConfirmation .. => "needsConfirmation"
  | .confirmed .. => "confirmed"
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
-- a mismatch that the fresh compiles given cannot confirm waits for confirmation (exit 3) and says why; with none given,
-- it says nothing more
#guard audited (.needsConfirmation #["olean"] "a confirmation manifest has no row of it") ==
  (#["usage audit: needs confirmation: B: a confirmation manifest has no row of it",
    "usage audit: 1 kept modules recompiled, 0 differ"], 3)
#guard audited (.needsConfirmation #["olean"]) ==
  (#["usage audit: needs confirmation: B", "usage audit: 1 kept modules recompiled, 0 differ"], 3)

-- the two fresh compiles of a mismatch (`freshPair`): one that failed (a killed compile, a full disk) is no result, so two
-- failures, which agree with each other, confirm nothing: the mismatch waits for confirmation (exit 3) and says why
def made2 : CompileParts := {identity := id0, parts := #[("olean", h 2)]}
#guard (freshPair (.ok made2) (.ok made2)) matches .ok _
#guard (freshPair (.error "killed") (.error "killed")) matches .error _
#guard (freshPair (.ok made2) (.error "no space left on device")) matches .error _
def failedTwice : IO (Array String × UInt32) := do
  let ms ← auditKept #[("m", `B, kept)]
    (fun _ => pure (.ok {identity := id0, parts := #[("olean", h 2), ("ir.qcontrib", h 5)]}))
    (some fun _ => pure (freshPair (.error "killed") (.error "killed"))) among
  return (CleanCounts.lines (CleanCounts.of ms) ms, (CleanCounts.of ms).exitCode)
#eval show IO Unit from do
  let r ← failedTwice
  unless r == (#["usage audit: needs confirmation: B: fresh compile 1 failed: killed",
      "usage audit: 1 kept modules recompiled, 0 differ"], 3) do
    throw <| IO.userError s!"two failed fresh compiles: {r}"

-- a kept module that could not be compared, beside one that is the same: UNKNOWN, exit 2, no pass (it may be a wrong
-- keep the audit did not see); beside a confirmed one, the confirmed one decides (exit 1)
def auditedTwo (b c : CleanOutcome) : Array String × UInt32 :=
  let ms : Array CleanModule := #[{module := `B, source := "m", outcome := b}, {module := `C, source := "m", outcome := c}]
  (CleanCounts.lines (CleanCounts.of ms) ms, (CleanCounts.of ms).exitCode)
#guard auditedTwo .same (.notComparable "it has no clean compile") == (#["usage audit: not comparable: C: it has no \
  clean compile", "usage audit: UNKNOWN: compared 1 of 2 kept modules (1 not comparable)"], 2)
#guard (auditedTwo wrongBesideUnstable (.notComparable "it has no clean compile")).2 == 1
-- the control: both the same, exit 0
#guard auditedTwo .same .same == (#["usage audit: 2 kept modules recompiled, 0 differ"], 0)
