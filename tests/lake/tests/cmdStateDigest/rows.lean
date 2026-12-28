import Lean

open Lean Elab Command

open Lean.Elab.Term in
/-- The private constant `n` of module `m` (as `tests/elab/sealedDataCensus.lean` names one). -/
elab "priv% " m:ident n:ident : term =>
  elabTerm (mkIdent (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)) none

/-- The command state digest of the trace writer (C2: a command's start and end state). -/
def stateDigest (s : Command.State) : ModuleUsage.Digest :=
  (priv% Lean.Util.ModuleUsage.Writer Lean.ModuleUsage.commandStateDigest) s

/-- The `k`-th quotation context name, as `withInitQuotContext` makes them. -/
def ctx (k : Nat) : Name := (`M).num k |>.str "_hygCtx"

/-- The time in nanoseconds to digest the start states of `n` commands, the `k`-th of which has used `k` quotation
contexts, as a file of `n` declarations has. -/
def digestAll (s0 : Command.State) (n : Nat) : IO Nat := do
  let mut s := s0
  let mut acc : UInt64 := 0
  let t0 ← IO.monoNanosNow
  for k in [0:n] do
    acc := acc ^^^ (stateDigest s).lo
    s := { s with usedQuotCtxts := s.usedQuotCtxts.insert (ctx k) }
  let t1 ← IO.monoNanosNow
  if acc == 0x0123456789abcdef then IO.println "unlikely"
  return t1 - t0

/-- `lean --run rows.lean N`:
1. The command state digests of `N` and `4N` commands (each command's state holding one more used quotation context
   than the one before) take at most 5 times as long for `4N` as for `N`: a digest that hashes the whole set of used
   contexts takes about 16 times as long, as the set grows with every command.
2. Two states whose used contexts differ have different digests: one context against another, none against one, one
   against two; and two states built by the same insertions have the same digest. -/
def main (args : List String) : IO UInt32 := do
  let n := (args.headD "5000").toNat!
  let env ← mkEmptyEnvironment
  let s0 : Command.State := { env, maxRecDepth := 1000 }
  let _ ← digestAll s0 (n / 10)  -- warm-up
  let small ← digestAll s0 n
  let big ← digestAll s0 (4 * n)
  let ratio := big.toFloat / small.toFloat
  IO.println s!"command state digests: {n} commands {small / 1000000} ms, {4 * n} commands {big / 1000000} ms, \
    ratio {ratio} (fails at 5)"
  let mut bad := decide (ratio ≥ 5)
  let one := { s0 with usedQuotCtxts := s0.usedQuotCtxts.insert (ctx 1) }
  let other := { s0 with usedQuotCtxts := s0.usedQuotCtxts.insert (ctx 2) }
  let two := { one with usedQuotCtxts := one.usedQuotCtxts.insert (ctx 2) }
  let again := { s0 with usedQuotCtxts := s0.usedQuotCtxts.insert (ctx 1) }
  for (label, a, b, same) in [("one context against another", one, other, false),
      ("no context against one", s0, one, false), ("one context against two", one, two, false),
      ("the same insertions", one, again, true)] do
    let eq := stateDigest a == stateDigest b
    IO.println s!"{label}: digests {if eq then "equal" else "differ"}"
    if eq != same then bad := true
  return if bad then 1 else 0
