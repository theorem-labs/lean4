import Lake

/-!
`lean --run notes.lean DIR`: the cost of the build's note of each module whose read record it loads
(`Lake.ModuleReads.load` with `module?`, which notes the module for `Lake.noteOlderEntry`), counted against the same
loads without the note. A build loads the record of each of its modules once, on many threads at once.

`TASKS` tasks load one record `LOADS` times between them, first without `module?`, then with a different module for
each load. The process's CPU time (user and system, `/proc/self/stat`) for the loads with notes must stay under `RATIO`
times that of the loads without, plus `SLACK` seconds for the clock's ticks. A note that copies the set of the modules
noted so far costs work in the square of their number, and the tasks that wait for the set spin on its reference
meanwhile: many times the loads' own work. A note whose cost does not grow with the set adds a small part of it.

A control shows that the notes were taken: `noteOlderEntry` counts a module that was not noted (`olderLakeNotice?` says
"1 module"), and not one that was.
-/

open Lake

def TASKS : Nat := 8
def LOADS : Nat := 20000
def RATIO : Float := 3.0
def SLACK : Float := 0.3

/-- This process's user and system CPU time so far, in seconds: fields 14 and 15 of `/proc/self/stat`, in ticks of
1/100 s. The command name (field 2) is in parentheses and can hold spaces, so the fields are counted from the last `)`. -/
def cpuSeconds : IO Float := do
  let stat ← IO.FS.readFile "/proc/self/stat"
  let fields := ((stat.splitOn ")").getLast!.splitOn " ").filter (· ≠ "")
  -- the first field after `)` is field 3, the state
  let some utime := fields[11]? >>= String.toNat? | throw <| IO.userError s!"no utime in {stat}"
  let some stime := fields[12]? >>= String.toNat? | throw <| IO.userError s!"no stime in {stat}"
  return (utime + stime).toFloat / 100

/-- The CPU time and the wall time in milliseconds of `LOADS` loads of `file` on `TASKS` tasks; with `note`, each load
names a module of its own. -/
def loads (file : System.FilePath) (note : Bool) : IO (Float × Nat) := do
  let c0 ← cpuSeconds
  let t0 ← IO.monoMsNow
  let tasks ← (List.range TASKS).mapM fun k => IO.asTask (prio := .dedicated) do
    for i in [0:LOADS / TASKS] do
      let module? := if note then some s!"T.M{k}_{i}" else none
      let reads ← ModuleReads.load file (fresh := false) (module? := module?)
      unless reads.known do throw <| IO.userError s!"{file}: the record did not load"
  for t in tasks do
    match ← IO.wait t with
    | .ok _ => pure ()
    | .error e => throw e
  return ((← cpuSeconds) - c0, (← IO.monoMsNow) - t0)

def main (args : List String) : IO UInt32 := do
  let [dir] := args | IO.eprintln "usage: lean --run notes.lean DIR"; return 2
  let file : System.FilePath := dir / "M.reads.json"
  ({} : ModuleReads).save file
  let (plain, plainMs) ← loads file false
  let (noted, notedMs) ← loads file true
  let bound := RATIO * plain + SLACK
  IO.println s!"{LOADS} loads on {TASKS} tasks: without notes CPU {plain} s (wall {plainMs} ms), with notes CPU {noted} s \
    (wall {notedMs} ms); bound {bound} s"
  -- The control: one module that was noted, one that was not
  noteOlderEntry "T.M0_0"
  noteOlderEntry "T.unnoted"
  let notice? ← olderLakeNotice?
  unless notice?.any (·.startsWith "lake: 1 module was not reused") do
    IO.println s!"UNKNOWN: the notes were not taken as the build takes them (notice: {notice?})"
    return 1
  if noted > bound then
    IO.println s!"FAILURE: the loads with notes took {noted} s of CPU, over {bound} s ({RATIO} times those without, plus {SLACK} s)"
    return 1
  IO.println "notes: pass"
  return 0
