/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Contracts

/-!
# The control (C4): the store's `ctl/cutoff`
-/

open Lean

namespace Lake.Usage

/--
`ctl/cutoff` (C4). Disabling sets `enabled := false` and raises `generation`; enabling raises it again. `store` is the
store's identity, 128 random bits as 32 hex digits, written when the object is created and kept by every later write;
an object without one (`none`), as written before stores had identities, lets no module be kept.
-/
public structure Control where
  enabled : Bool := true
  generation : Nat := 0
  store : Option String := none
  reason : Option String := none
  commit : Option String := none
  toolchain : Option String := none
  changedAt : Option String := none

def controlKeys : Array String := #["at", "commit", "enabled", "generation", "reason", "toolchain"]

/-- Whether `s` can be a store's identity: 32 lowercase hex digits. -/
public def isStoreId (s : String) : Bool :=
  let b := s.toUTF8
  b.size == 32 && b.foldl (init := true) fun ok u => ok && ((48 ≤ u && u ≤ 57) || (97 ≤ u && u ≤ 102))

public def Control.toJson (c : Control) : Json :=
  Json.mkObj <| [("enabled", Lean.toJson c.enabled), ("generation", Lean.toJson c.generation),
    ("reason", optJson c.reason), ("commit", optJson c.commit), ("toolchain", optJson c.toolchain),
    ("at", optJson c.changedAt)] ++ (c.store.map fun s => ("store", Json.str s)).toList

public def Control.fromJson? (j : Json) : Except String Control := do
  let obj ← j.getObj?
  unless obj.all (fun k _ => k == "store" || controlKeys.contains k) do
    throw "ctl/cutoff: a key this Lake does not read"
  for k in controlKeys do
    unless obj.contains k do throw s!"ctl/cutoff: missing key {k}"
  let store? ← match j.getObjVal? "store" with
    | .error _ => pure none
    | .ok (.str s) => if isStoreId s then pure (some s) else throw s!"ctl/cutoff: store {s.quote} is not 32 hex digits"
    | .ok _ => throw "ctl/cutoff: store is not a string"
  return {
    enabled := ← j.getObjValAs? Bool "enabled"
    generation := ← j.getObjValAs? Nat "generation"
    store := store?
    reason := ← optField j "reason"
    commit := ← optField j "commit"
    toolchain := ← optField j "toolchain"
    changedAt := ← optField j "at"
  }

/-- A new store identity: 128 random bits as 32 lowercase hex digits. -/
public def freshStoreId : IO String := do
  let mut s := ""
  for b in ← IO.getRandomBytes 16 do
    let d (n : UInt8) := Char.ofUInt8 (if n < 10 then '0'.toUInt8 + n else 'a'.toUInt8 - 10 + n)
    s := s.push (d (b >>> 4)) |>.push (d (b &&& 0xf))
  return s

/--
The control after a disable at time `changedAt` (I2): off, one generation later, so that every trace a keep wrote under
the old generation is stale; `toolchain` is the githash of the toolchain whose keep was wrong, which a re-enable must
not share (`AuditRecord.enableRefusal?`).
-/
public def Control.disable (c : Control) (reason : String) (commit toolchain : Option String) (changedAt : String) :
    Control :=
  {c with enabled := false, generation := c.generation + 1, reason := some reason, commit, toolchain,
          changedAt := some changedAt}

/-- The control after the audit run `auditRun` of the build of `commit` on `toolchain` re-enabled it (I2): on, one
generation later again. -/
public def Control.enable (c : Control) (auditRun : String) (commit toolchain : String) (changedAt : String) :
    Control :=
  {c with enabled := true, generation := c.generation + 1, reason := some s!"audit run {auditRun} passed",
          commit := some commit, toolchain := some toolchain, changedAt := some changedAt}

/-- The line `lake usage control show` prints for people. -/
public def Control.line (c : Control) : String :=
  if c.enabled then s!"usage control: enabled, generation {c.generation}"
  else
    let parts := [("commit", c.commit), ("toolchain", c.toolchain), ("at", c.changedAt)].filterMap fun (k, v?) =>
      v?.map (s!"{k} {·}")
    let tail := if parts.isEmpty then "" else s!" ({", ".intercalate parts})"
    s!"usage control: disabled, generation {c.generation}: {c.reason.getD "no reason given"}{tail}"

/--
An RFC 3339 time in UTC (`YYYY-MM-DDTHH:MM:SS[.fraction]Z`) as a key that orders as the times do: the 14 digits of
date and time, then the fraction's digits padded to 9. `none` for any other text.
-/
public def rfc3339Key? (s : String) : Option (Nat × Nat) := do
  let b := s.toUTF8
  let ch (i : Nat) : UInt8 := b.get! i
  let isDigit (u : UInt8) := 48 ≤ u && u ≤ 57
  let num (is : List Nat) := is.foldl (fun n i => n * 10 + (ch i - 48).toNat) 0
  guard (b.size ≥ 20 && ch (b.size - 1) == 'Z'.toUInt8)
  let seps : List (Nat × Char) := [(4, '-'), (7, '-'), (10, 'T'), (13, ':'), (16, ':')]
  guard (seps.all fun (i, c) => ch i == c.toUInt8)
  let digits := [0, 1, 2, 3, 5, 6, 8, 9, 11, 12, 14, 15, 17, 18]
  guard (digits.all fun i => isDigit (ch i))
  if b.size == 20 then return (num digits, 0)
  guard (ch 19 == '.'.toUInt8)
  let frac := List.range' 20 (b.size - 21)
  guard (!frac.isEmpty && frac.length ≤ 9 && frac.all fun i => isDigit (ch i))
  return (num digits, num frac * 10 ^ (9 - frac.length))

/-- The time `secs` seconds after the Unix epoch as RFC 3339 in UTC, `YYYY-MM-DDTHH:MM:SSZ` (days to civil date as in
<https://howardhinnant.github.io/date_algorithms.html#civil_from_days>). -/
public def rfc3339OfSecs (secs : Nat) : String :=
  let days := secs / 86400
  let rem := secs % 86400
  let z := days + 719468
  let era := z / 146097
  let doe := z - era * 146097
  let yoe := (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365
  let doy := doe - (365 * yoe + yoe / 4 - yoe / 100)
  let mp := (5 * doy + 2) / 153
  let d := doy - (153 * mp + 2) / 5 + 1
  let m := if mp < 10 then mp + 3 else mp - 9
  let y := yoe + era * 400 + (if m ≤ 2 then 1 else 0)
  let pad (n w : Nat) := let s := toString n; "".pushn '0' (w - s.length) ++ s
  s!"{pad y 4}-{pad m 2}-{pad d 2}T{pad (rem / 3600) 2}:{pad (rem % 3600 / 60) 2}:{pad (rem % 60) 2}Z"

/-! ## A clean audit's record (`ctl/audits/<run-id>`) -/

public def auditRecordVersion : Nat := 1

/--
`ctl/audits/<run-id>` (C4): one clean audit's result, created once by the auditor in the store whose
`ctl/cutoff` it may re-enable (`target`), and read by `lake usage control enable --audit-run <run-id>`. `disable*` is
that store's control when the audit started; `staging*` and `manifest*` name the audited run, made with the cutoff on
in a staging store of its own; the counts are the audit's.
-/
public structure AuditRecord where
  run : String
  attempt : Nat
  target : String
  disableGeneration : Nat
  disableAt : Option String
  commit : String
  toolchain : String
  compiler : String
  staging : String
  stagingCreated : String
  stagingGeneration : Nat
  manifestSha256 : String
  manifestBuilder : String
  kept : Nat
  compared : Nat
  notComparable : Nat
  differ : Nat
  nondeterministic : Nat
  verdict : String
  recordedAt : String

def auditRecordKeys : Array String :=
  #["at", "attempt", "commit", "compared", "compiler", "differ", "disableAt", "disableGeneration", "kept", "manifest",
    "nondeterministic", "notComparable", "run", "staging", "stagingCreated", "stagingGeneration", "target",
    "toolchain", "v", "verdict"]

public def AuditRecord.toJson (r : AuditRecord) : Json :=
  Json.mkObj [("v", Lean.toJson auditRecordVersion), ("run", Lean.toJson r.run), ("attempt", Lean.toJson r.attempt),
    ("target", Lean.toJson r.target), ("disableGeneration", Lean.toJson r.disableGeneration),
    ("disableAt", optJson r.disableAt), ("commit", Lean.toJson r.commit), ("toolchain", Lean.toJson r.toolchain),
    ("compiler", Lean.toJson r.compiler), ("staging", Lean.toJson r.staging),
    ("stagingCreated", Lean.toJson r.stagingCreated), ("stagingGeneration", Lean.toJson r.stagingGeneration),
    ("manifest", Json.mkObj [("sha256", Lean.toJson r.manifestSha256), ("builder", Lean.toJson r.manifestBuilder)]),
    ("kept", Lean.toJson r.kept), ("compared", Lean.toJson r.compared), ("notComparable", Lean.toJson r.notComparable),
    ("differ", Lean.toJson r.differ), ("nondeterministic", Lean.toJson r.nondeterministic),
    ("verdict", Lean.toJson r.verdict), ("at", Lean.toJson r.recordedAt)]

/-- Reads a record as `AuditRecord.toJson` writes it, refusing another version, a missing key and an unknown one. -/
public def AuditRecord.fromJson? (j : Json) : Except String AuditRecord := do
  checkVersion "ctl/audits record" j auditRecordVersion
  exactKeys "ctl/audits record" j auditRecordKeys
  let m ← j.getObjVal? "manifest"
  exactKeys "ctl/audits record manifest" m #["builder", "sha256"]
  return {
    run := ← j.getObjValAs? String "run", attempt := ← j.getObjValAs? Nat "attempt"
    target := ← j.getObjValAs? String "target", disableGeneration := ← j.getObjValAs? Nat "disableGeneration"
    disableAt := ← optField j "disableAt", commit := ← j.getObjValAs? String "commit"
    toolchain := ← j.getObjValAs? String "toolchain", compiler := ← j.getObjValAs? String "compiler"
    staging := ← j.getObjValAs? String "staging", stagingCreated := ← j.getObjValAs? String "stagingCreated"
    stagingGeneration := ← j.getObjValAs? Nat "stagingGeneration"
    manifestSha256 := ← m.getObjValAs? String "sha256", manifestBuilder := ← m.getObjValAs? String "builder"
    kept := ← j.getObjValAs? Nat "kept", compared := ← j.getObjValAs? Nat "compared"
    notComparable := ← j.getObjValAs? Nat "notComparable", differ := ← j.getObjValAs? Nat "differ"
    nondeterministic := ← j.getObjValAs? Nat "nondeterministic", verdict := ← j.getObjValAs? String "verdict"
    recordedAt := ← j.getObjValAs? String "at" }

/-- The audit's pass condition from its counts: it kept something, compared every kept module, and found none not
comparable, none nondeterministic and no mismatch. -/
public def auditPasses (kept compared notComparable differ nondeterministic : Nat) : Bool :=
  kept > 0 && compared == kept && notComparable == 0 && nondeterministic == 0 && differ == 0

/-- The verdict of an audit (C4): `stale` when the target's control changed during it, `fail` on a confirmed mismatch,
`pass` when `auditPasses`, else `unknown`. -/
public def auditVerdict (kept compared notComparable differ nondeterministic : Nat) (targetUnchanged : Bool) : String :=
  if !targetUnchanged then "stale"
  else if differ > 0 then "fail"
  else if auditPasses kept compared notComparable differ nondeterministic then "pass"
  else "unknown"

/--
Why `lake usage control enable --audit-run run` may not re-enable the store at `target` (whose shared store's root is
`shared?`) with the record `r`, given its control `c` now; `none` when it may (checks 2 to 7 of enable; check 1,
the record's existence, version and run, is the reader's): `target` is that store; the control is off, at the
generation and time the audit started under; the pass condition holds from the counts, not from `verdict` alone; the
audited run used a staging store of its own; its toolchain is not the one the disable names; and the record is later
than the disable.
-/
public def AuditRecord.enableRefusal? (r : AuditRecord) (run target : String) (shared? : Option String)
    (c : Control) : Option String :=
  if r.run != run then some s!"run: the record is of run {r.run}, not {run}"
  else if r.target != target then some s!"target: the record may re-enable {r.target}, not {target}"
  else if c.enabled then some "the store's ctl/cutoff is not disabled"
  else if c.generation != r.disableGeneration then
    some s!"disableGeneration: the audit answered generation {r.disableGeneration}; the control is at {c.generation}"
  else if c.changedAt != r.disableAt then
    some s!"disableAt: the audit answered the disable at {r.disableAt.getD "(none)"}; the control's is at \
      {c.changedAt.getD "(none)"}"
  else if r.verdict != "pass" then some s!"verdict: {r.verdict}"
  else if !auditPasses r.kept r.compared r.notComparable r.differ r.nondeterministic then
    some s!"verdict: pass, but the counts do not pass (kept {r.kept}, compared {r.compared}, not comparable \
      {r.notComparable}, differ {r.differ}, nondeterministic {r.nondeterministic})"
  else if r.staging == r.target || some r.staging == shared? then
    some s!"staging: the audited run used {r.staging}, not a staging store of its own"
  else if r.stagingCreated.isEmpty then some "stagingCreated: the audited store has no ctl/staging"
  else match c.toolchain with
    | none => some "toolchain: the disable names no toolchain, so a fix cannot be shown to be in another one"
    | some t =>
      if r.toolchain == t then some s!"toolchain: the audit ran on {t}, the toolchain the disable names"
      else match c.changedAt.bind rfc3339Key?, rfc3339Key? r.recordedAt with
        | some d, some a =>
          if d.1 < a.1 || (d.1 == a.1 && d.2 < a.2) then none
          else some s!"at: the record ({r.recordedAt}) is not later than the disable"
        | _, _ => some "at: the record's or the disable's time is not RFC 3339"

end Lake.Usage
