import Lean.Util.ModuleUsage.Question

open Lean ModuleUsage

/-- `n` copies of one name with 100 other names spread among them, as a record's name table sees an extension's name
in each of its `entry` questions. -/
def duplicated (n : Nat) : Array Name := Id.run do
  let mut xs := #[]
  for i in [0:n] do
    xs := xs.push (if i % (n / 100 + 1) == 0 then Name.mkSimple s!"other{i}" else `Lean.declRangeExt)
  return xs

/-- The current thread's processor time in nanoseconds, or with `wall` the monotonic clock. Processor time does not
grow while the thread waits for a processor that other processes hold. -/
def now (wall : Bool) : IO Nat := do
  if wall then
    let t ← IO.monoNanosNow
    return t
  else
    let t ← IO.threadCpuNanosNow
    return t

/-- The time in nanoseconds of `sortDedup` on `duplicated n` (with `slow`, of `(xs.qsort lt).eraseReps`, the sort that
`sortDedup` replaced), and the result's size. -/
def timed (wall slow : Bool) (n : Nat) : IO (Nat × Nat) := do
  let xs := duplicated n
  let t0 ← now wall
  let ys := if slow then (xs.qsort Name.quickLt).eraseReps else sortDedup xs Name.quickLt
  let size := ys.size
  let t1 ← now wall
  return (t1 - t0, size)

/-- The median of `xs`, which is not empty (of an even count, the upper of the two middle ones). -/
def median (xs : Array Nat) : Nat :=
  let s := xs.qsort (· < ·)
  s[s.size / 2]!

/-- The bound of the ratio: linear work on 16 times the names takes about 16 times as long, the quadratic sort about
256 times; 64 is the geometric middle, a factor of 4 from each. -/
def bound : Float := 64

/-- `lean --run cost.lean N [slow]`:
1. `sortDedup` on N and on 16N names, almost all one name, takes less than 64 times as long for 16N: linear work takes
   about 16 times as long, and `Array.qsort` with `eraseReps` about 256 times, quadratic in the copies of one element.
   The times are the thread's processor time (the wall clock where the platform has no thread clock), and each size
   counts the median of 9 runs, the two sizes in turn. Beside other tests one run of a few hundred microseconds can
   take much longer or shorter than the next: with the least of five runs of N and 4N and a bound of 5, one run made
   the ratio 5.69 where linear work gives 4. No single run moves a median of 9.
2. On arrays without that shape it gives what `(xs.qsort lt).eraseReps` gives: sorted, each element once.
With `slow`, part 1 times `(xs.qsort lt).eraseReps` instead, as code of this file (which `lean --run` interprets), and
must fail: the control that part 1 sees the sort that `sortDedup` replaced (`lean --run cost.lean 500 slow`). -/
def main (args : List String) : IO UInt32 := do
  let n := (args.headD "20000").toNat!
  let slow := args.drop 1 == ["slow"]
  let wall := (← IO.threadCpuNanosNow) == 0
  let k := 9
  let _ ← timed wall slow (n / 10)  -- warm-up
  let mut small : Array Nat := #[]
  let mut big : Array Nat := #[]
  let mut s1 := 0
  let mut s2 := 0
  for _ in [0:k] do
    let (t, s) ← timed wall slow n
    small := small.push t
    s1 := s
    let (t', s') ← timed wall slow (16 * n)
    big := big.push t'
    s2 := s'
  let ratio := (median big).toFloat / (median small).toFloat
  let what := if slow then "(xs.qsort lt).eraseReps" else "sortDedup"
  let clock := if wall then "wall clock" else "thread processor time"
  IO.println s!"{what}, {clock}, median of {k} runs of each size in turn: {n} names ({s1} distinct) \
    {median small / 1000} us, {16 * n} names ({s2} distinct) {median big / 1000} us, ratio {ratio} (fails at {bound})"
  IO.println s!"  {n} names, us: {small.map (· / 1000)}"
  IO.println s!"  {16 * n} names, us: {big.map (· / 1000)}"
  let mut bad := decide (ratio ≥ bound)
  for xs in [#[3, 1, 2, 3, 1], #[], #[5], #[9, 8, 7, 6, 5, 4, 3, 2, 1, 0, 9, 8], (List.range 50).toArray.map (· % 7)] do
    let want := (xs.qsort (· < ·)).eraseReps
    let got := sortDedup xs (· < ·)
    unless got == want do
      IO.println s!"sortDedup {xs} gives {got}, not {want}"
      bad := true
  return if bad then 1 else 0
