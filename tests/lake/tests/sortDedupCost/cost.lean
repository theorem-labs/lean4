import Lean.Util.ModuleUsage.Question

open Lean ModuleUsage

/-- `n` copies of one name with 100 other names spread among them, as a record's name table sees an extension's name
in each of its `entry` questions. -/
def duplicated (n : Nat) : Array Name := Id.run do
  let mut xs := #[]
  for i in [0:n] do
    xs := xs.push (if i % (n / 100 + 1) == 0 then Name.mkSimple s!"other{i}" else `Lean.declRangeExt)
  return xs

/-- The time in nanoseconds of `sortDedup` on `duplicated n`, and the result's size. -/
def timed (n : Nat) : IO (Nat × Nat) := do
  let xs := duplicated n
  let t0 ← IO.monoNanosNow
  let ys := sortDedup xs Name.quickLt
  let size := ys.size
  let t1 ← IO.monoNanosNow
  return (t1 - t0, size)

/-- The least time of `k` runs of `timed n`, and the result's size: one run of a few hundred microseconds takes as long
as the machine lets it, and beside other tests on a 4-CPU runner one slow run made the ratio 7.4. -/
def leastOf (k n : Nat) : IO (Nat × Nat) := do
  let mut best ← timed n
  for _ in [1:k] do
    let r ← timed n
    if r.1 < best.1 then best := r
  return best

/-- `lean --run cost.lean N`:
1. `sortDedup` on N and on 4N names, almost all one name, takes at most 5 times as long for 4N (the least of 5 runs
   of each): `Array.qsort` with `eraseReps` takes about 16 times as long, quadratic in the copies of one element.
2. On arrays without that shape it gives what `(xs.qsort lt).eraseReps` gives: sorted, each element once. -/
def main (args : List String) : IO UInt32 := do
  let n := (args.headD "20000").toNat!
  let _ ← timed (n / 10)  -- warm-up
  let (small, s1) ← leastOf 5 n
  let (big, s2) ← leastOf 5 (4 * n)
  let ratio := big.toFloat / small.toFloat
  IO.println s!"sortDedup: {n} names ({s1} distinct) {small / 1000} us, {4 * n} names ({s2} distinct) {big / 1000} us, \
    ratio {ratio} (fails at 5)"
  let mut bad := decide (ratio ≥ 5)
  for xs in [#[3, 1, 2, 3, 1], #[], #[5], #[9, 8, 7, 6, 5, 4, 3, 2, 1, 0, 9, 8], (List.range 50).toArray.map (· % 7)] do
    let want := (xs.qsort (· < ·)).eraseReps
    let got := sortDedup xs (· < ·)
    unless got == want do
      IO.println s!"sortDedup {xs} gives {got}, not {want}"
      bad := true
  return if bad then 1 else 0
