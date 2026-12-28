import Lean

open Lean

/-- `r` passes of `read` over every module of `env`'s closure: the closure's size, the reads, the time in nanoseconds
and the allocations (heartbeats). -/
def measureReads (env : Environment) (r : Nat) (read : Environment → Nat → Nat) : IO (Nat × Nat × Nat × Nat) := do
  let n := env.header.moduleNames.size
  let h0 ← IO.getNumHeartbeats
  let t0 ← IO.monoNanosNow
  let mut acc : Nat := 0
  for _ in [0:r] do
    for i in [0:n] do
      acc := acc + read env i
  let t1 ← IO.monoNanosNow
  let h1 ← IO.getNumHeartbeats
  -- the sum is used, so that no read can be left out
  if acc == n * r + 1 then IO.println "the sum is impossible"
  return (n, r * n, t1 - t0, h1 - h0)

/-- One row: `read` over the closure of `Init` (`small`) and of `Lean` (`big`); the time ratio must stay below 1.5 times
the reads ratio, so the time per read grows by less than half from the small closure to the big one (it stays about the
same when a read costs O(1); a read that also costs O(closure), even a cheap pointer compare per module, grows it by
more: inc-dc8a262089d0.AobfSf measured 1.9 times per read, against 1.1 here); with `allocs`, the allocations per read
must not grow by one or more (a read that builds the closure's handles allocates one per module). -/
def row (name : String) (small big : Environment) (r : Nat) (allocs : Bool) (read : Environment → Nat → Nat) :
    IO Bool := do
  let (n1, r1, t1, a1) ← measureReads small r read
  let (n2, r2, t2, a2) ← measureReads big r read
  if decide (n2 ≤ n1) || t1 == 0 then
    IO.println s!"UNKNOWN: {name}: closures {n1} and {n2}, time {t1} ns: no ratio"
    return false
  let s := r2.toFloat / r1.toFloat
  let ratio := t2.toFloat / t1.toFloat
  IO.println s!"{name}: closure {n1}: {r1} reads in {t1 / 1000000} ms, {a1} allocations; closure {n2}: {r2} reads in \
    {t2 / 1000000} ms, {a2} allocations; reads ratio {s}, time ratio {ratio} (fails at {1.5 * s})"
  let mut ok := decide (ratio < 1.5 * s)
  if allocs then
    let p1 := a1.toFloat / r1.toFloat
    let p2 := a2.toFloat / r2.toFloat
    IO.println s!"{name}: allocations per read {p1} and {p2} (fails at {p1 + 1})"
    ok := ok && decide (p2 < p1 + 1)
  return ok

/-- `lean --run cost.lean R_IDXS R_DATA`: rows 1 and 2 of moduleListCost, with recording on (`enableUsageReads`), so
that the readers' recorders run as in a recording compile; the closures are imported as a compile imports them
(`leakEnv`, which marks them persistent). -/
def main (args : List String) : IO UInt32 := do
  let rIdxs := (args[0]?.bind (·.toNat?)).getD 200
  let rData := (args[1]?.bind (·.toNat?)).getD 1000
  initSearchPath (← findSysroot)
  enableUsageReads
  let small ← importModules #[{ module := `Init }] {} (leakEnv := true)
  let big ← importModules #[{ module := `Lean }] {} (leakEnv := true)
  let a ← row "moduleIdxs" small big rIdxs true fun env i =>
    if (env.header.moduleIdxs[i]!).module.isAnonymous then 0 else 1
  let b ← row "moduleData" small big rData false fun env i => (env.header.moduleData[i]!).imports.size
  return if a && b then 0 else 1
