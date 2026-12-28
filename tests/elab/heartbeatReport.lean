import Lean
open Lean

/-!
`LEAN_HEARTBEAT_REPORT=1` (LINUX-2693): `lean` writes a `.hbreport` next to the `.olean`, one row per command with the
heartbeats used and the budget at its tightest check and the heartbeat exceptions thrown in it, caught or not, and a
second row, named `synthInstance <command>`, for its checks of instance synthesis's own budget. A module
that catches a synthesis timeout reports `thrown=1`; a module with ample headroom reports `thrown=0` and checks far from
their budgets; its three commands and the end of input (`Lean.Parser.Command.eoi`) give four command rows. A
declaration whose `«»`-quoted name holds a newline and a tab keeps its row on one line, with those characters written
`\n` and `\t` and `\` written `\\`; with the end of input it gives two command rows, and every row, the `<outside>` row
of checks outside every command included, has five fields. Without the variable no report is written.

A command whose check of instance synthesis's budget and check of `maxHeartbeats` nearly tie in used/budget reports
each budget in its own row, whichever way the counts fall (`tie`): a single tightest check would report one budget or
the other.
-/

def report (src : String) (on : Bool := true) : IO (Option (List (List String))) := IO.FS.withTempDir fun dir => do
  IO.FS.writeFile (dir / "M.lean") src
  let out ← IO.Process.output {
    cmd := "lean", args := #["-o", "M.olean", "M.lean"], cwd := dir
    env := #[("LEAN_HEARTBEAT_REPORT", if on then some "1" else none)] }
  unless out.exitCode == 0 do throw <| IO.userError s!"lean failed:\n{out.stdout}\n{out.stderr}"
  unless ← (dir / "M.hbreport").pathExists do return none
  let lines := (← IO.FS.readFile (dir / "M.hbreport")).splitOn "\n" |>.filter (· != "")
  return some (lines.map (·.splitOn "\t"))

def caught := "import Lean
open Lean Meta
run_meta do
  let ty := (List.range 200).foldl (fun acc _ => mkApp2 (mkConst ``Prod [0, 0]) (mkConst ``Nat) acc) (mkConst ``Nat)
  try
    withOptions (synthInstance.maxHeartbeats.set · 1) do
      discard <| synthInstance (mkApp (mkConst ``ToString [0]) ty)
  catch _ => pure ()
"

def ample := "#synth ToString (List Nat)
example : 2 + 2 = 4 := by decide
def x : Nat := 1
"

def quoted := "def «a\nb\tc\\d» : Nat := 1
"

/-- One command with two checks made at counts set by hand: instance synthesis's (1000 of a budget of 10000) and
`maxHeartbeats`' (`k` of a budget of 100000), on either side of the first's used/budget as `k` is 9000 or 11000. -/
def tie (k : Nat) := "import Lean
open Lean
run_meta do
  let n ← IO.getNumHeartbeats
  withTheReader Core.Context (fun c => { c with initHeartbeats := n }) do
    IO.setNumHeartbeats (n + 1000)
    Core.checkMaxHeartbeatsCore \"tie\" `synthInstance.maxHeartbeats 10000
    IO.setNumHeartbeats (n + " ++ toString k ++ ")
    Core.checkMaxHeartbeatsCore \"tie\" `maxHeartbeats 100000
"

def header (r : List (List String)) : List String := (r.head!.head!.splitOn " ")

/-- A command's row, not instance synthesis's. -/
def commandRow (row : List String) : Bool := row[0]! != "-" && !row[1]!.startsWith "synthInstance "

#eval show IO Unit from do
  let some c ← report caught | throw <| IO.userError "no report"
  let thrownRows := c.tail!.filter (·[4]! == "1")
  let over := thrownRows.all fun row => row[2]!.toNat! > row[3]!.toNat!
  IO.println s!"caught: header {(header c).filter (·.startsWith "thrown=")}, rows thrown once: {thrownRows.length}, \
    over their budget: {over}"
  let some a ← report ample | throw <| IO.userError "no report"
  let rows := a.tail!
  let checked := rows.filter (·[3]! != "0")
  let roomy := checked.all fun row => row[2]!.toNat! * 10 < row[3]!.toNat!
  IO.println s!"ample: header {(header a).filter (·.startsWith "thrown=")}, rows: {(rows.filter commandRow).length}, \
    checked: {decide (checked.length > 0)}, all under a tenth of their budget: {roomy}, \
    a row named x: {rows.any (·[1]! == "x")}"
  IO.println s!"off: report written: {(← report ample (on := false)).isSome}"
  let some q ← report quoted | throw <| IO.userError "no report"
  IO.println s!"quoted: command rows: {(q.tail!.filter commandRow).length}, \
    all of five fields: {q.tail!.all (·.length == 5)}, name: {q.tail!.head![1]!}"
  -- the budget in the `run_meta` command's row and in its instance synthesis row (`none` where it has none)
  let budgets (r : List (List String)) : String :=
    let at3 := r.tail!.filter (·[0]! == "3:0")
    let budget (row? : Option (List String)) := (row?.map (·[3]!)).getD "none"
    s!"{budget (at3.find? commandRow)} {budget (at3.find? (·[1]!.startsWith "synthInstance "))}"
  let some lo ← report (tie 9000) | throw <| IO.userError "no report"
  let some hi ← report (tie 11000) | throw <| IO.userError "no report"
  IO.println s!"tie: budgets in the command's row and its instance synthesis row: {budgets lo}, then {budgets hi}"
