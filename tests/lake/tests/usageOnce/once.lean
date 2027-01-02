import Lake

/-!
`lean --run once.lean`: a build's `Lake.Usage.OnceTable` computes each key's value once, in the first job that asks,
while the jobs that ask meanwhile wait for it; it keeps no failure; with `check` it computes a found value again, gives
that value and reports a difference. Rows:
- once: sixteen jobs ask for one key at once; the value is computed once and each job gets it;
- other key: another key is computed on its own;
- failure: a computation that fails is not kept: the next job that asks computes the value;
- waited on a failure: a job that waited for a computation that failed computes the value itself;
- check: with `check`, a found value is computed again, the new value is given and the difference is reported;
- no check: without `check`, a found value is given and nothing is computed.
The rows are run on the table and on three planted tables, each of which must fail its row: one that keeps nothing
(`once`), one that keeps a failure (`failure`), one that ignores `check` (`check`). A planted table that passes its
row means the row cannot see what it checks.
-/

open Lake Lake.Usage

/-- A table's `get` as the rows use it. -/
abbrev Get := OnceTable String Nat → String → IO Nat → Bool → (String → BaseIO Unit) → IO Nat

def real : Get := fun t k c chk f => t.get k c (check := chk) (fault := f)

/-- Planted: keeps nothing. -/
def keepsNothing : Get := fun _ _ c _ _ => c

/-- Planted: ignores `check`. -/
def ignoresCheck : Get := fun t k c _ f => t.get k c (check := false) (fault := f)

/-- Planted: a plain map that keeps a failure and gives it again. -/
def keepsFailure (r : IO.Ref (Std.HashMap String (Except String Nat))) : Get := fun _ k c _ _ => do
  if let some v := (← r.get)[k]? then return ← IO.ofExcept v
  let v : Except String Nat := match ← c.toBaseIO with
    | .ok a => .ok a
    | .error e => .error (toString e)
  r.modify (·.insert k v)
  IO.ofExcept v

def noFault : String → BaseIO Unit := fun _ => pure ()

/-- Each row's name and whether it holds for `g`. -/
def rows (g : Get) : IO (Array (String × Bool)) := do
  let mut out := #[]
  -- once
  let t : OnceTable String Nat ← OnceTable.new
  let runs ← IO.mkRef (0 : Nat)
  let seven : IO Nat := do runs.modify (· + 1); IO.sleep 50; return 7
  let jobs ← (List.range 16).mapM fun _ => IO.asTask (prio := .dedicated) (g t "a" seven false noFault)
  let got ← jobs.mapM fun j => do return (← IO.wait j).toOption
  out := out.push ("once", got.all (· == some 7) && (← runs.get) == 1)
  -- other key
  let eight : IO Nat := do runs.modify (· + 1); return 8
  let b ← g t "b" eight false noFault
  out := out.push ("other key", b == 8 && (← runs.get) == 2 && (← g t "a" eight false noFault) == 7)
  -- failure
  let t : OnceTable String Nat ← OnceTable.new
  let calls ← IO.mkRef (0 : Nat)
  let flaky : IO Nat := do
    calls.modify (· + 1)
    if (← calls.get) == 1 then throw <| IO.userError "the file changed while it was read"
    return 5
  let first ← (g t "f" flaky false noFault).toBaseIO
  let second ← (g t "f" flaky false noFault).toBaseIO
  out := out.push ("failure", first.toOption.isNone && second.toOption == some 5 && (← calls.get) == 2)
  -- waited on a failure
  let t : OnceTable String Nat ← OnceTable.new
  let slowFail : IO Nat := do IO.sleep 200; throw <| IO.userError "failed"
  let a ← IO.asTask (prio := .dedicated) (g t "w" slowFail false noFault)
  IO.sleep 50
  let bJob ← IO.asTask (prio := .dedicated) (g t "w" (pure 6) false noFault)
  let ra ← IO.wait a
  let rb ← IO.wait bJob
  out := out.push ("waited on a failure", ra.toOption.isNone && rb.toOption == some 6)
  -- check
  let t : OnceTable String Nat ← OnceTable.new
  let faults ← IO.mkRef (#[] : Array String)
  let fault : String → BaseIO Unit := fun s => faults.modify (·.push s)
  let one ← g t "c" (pure 1) true fault
  let two ← g t "c" (pure 2) true fault
  out := out.push ("check", one == 1 && two == 2 && (← faults.get).size == 1)
  -- no check
  let ran ← IO.mkRef false
  let three ← g t "c" (do ran.set true; pure 3) false fault
  out := out.push ("no check", three == 1 && !(← ran.get) && (← faults.get).size == 1)
  return out

def main : IO UInt32 := do
  let mut bad := false
  for (name, ok) in ← rows real do
    IO.println s!"{if ok then "ok" else "FAIL"}: {name}"
    bad := bad || !ok
  let planted : List (String × String × Get) :=
    [("keeps nothing", "once", keepsNothing), ("keeps a failure", "failure", keepsFailure (← IO.mkRef {})),
     ("ignores check", "check", ignoresCheck)]
  for (what, row, g) in planted do
    let held := ((← rows g).find? (·.1 == row)).any (·.2)
    IO.println s!"{if held then "FAIL" else "ok"}: the planted table that {what} fails row {row}"
    bad := bad || held
  return if bad then 1 else 0
