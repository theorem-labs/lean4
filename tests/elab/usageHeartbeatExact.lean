import Lean

/-!
Usage recording leaves each command's heartbeats as they are (the heartbeat-equality
check). Each file of `files` is compiled with `LEAN_HEARTBEAT_REPORT=1` and `-DElab.async=false`, three times
with usage recording off and three times with it on (the question-trace flags `--qtrace`, `--qcontrib`, `--qtimes`).
For every command whose `.hbreport` row is the same
in each side's three compiles, the two sides' rows must be the same; a row that differs there is compiled until each
side has twelve compiles and judged as the heartbeat-equality check judges it (`differing`), so a command with two
values in repeated compiles cannot fail by landing on one value in each side's first three. Each of these files had
commands that made more or fewer heartbeats with recording on while the recorders allocated on the compile's own heap
and kept references to its objects.

The plant: with `LEAN_USAGE_HB_PLANT=1`, every recorded read allocates one counted object more. At least one command
that is the same in the three compiles without recording must then differ, so this comparison can fail.

Then the two recordings that `lake build` asks for (`Recording`): the keys of the questions (`--qkeys`, whose recorders
keep their keys in tables of their own) and the contribution record alone (`--qcontrib`), each against the same compiles with
recording off, with the plant at the keys level. `--qtrace` alone would leave both unseen.

The second half refuses the recorder heap's reservation (the test-only `LEAN_USAGE_HEAP_RESERVE_TEST`, with a size the
kernel refuses) with recording on: no recorder runs, so every command that is the same in three compiles each way is
the same as with recording off and the reservation refused alike (without the reservation the compile's heap gets
another address space, which moves address-sensitive commands such as `simprocEval3.lean` 23:0 by itself). Beside it
runs the heap-only arm, the test-only `LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST=1`, which keeps today's recorders running in
the compile's arenas after the refusal: that arm is reported with no required outcome, so its count of commands that
the heartbeat-equality check's rule fails, the probe's control rows apart, is a `measurement:` line, whose value the
comparison of this test's output leaves out (`normalize_measurements`).

The third half is the required control: the test-only `LEAN_USAGE_HEAP_COMPILE_HEAP_TEST=1` makes the recorders work as
they did before the heartbeat fix (on the compile's heap, keeping its objects and the values they hand back by
reference). Each of its two arms, the switch alone and the switch on the shared fallback of a refused reservation, must
change no command with recording off, and, set on both sides, must make recording on fail at least ten commands of
`compileHeapFiles` by the heartbeat-equality check's rule.
-/

open Lean

/-- Elab tests whose commands shifted with recording on, and whose commands are each the same in repeated compiles. -/
def files : List String :=
  ["simpAutoUnfold.lean", "unfoldr.lean", "simpSInt.lean", "instantiateMVarsShadow.lean", "grind_11086.lean"]

/-- What a compile with recording on writes. -/
inductive Recording where
  /-- The questions with their commands (`--qtrace`): a build's compile with `LAKE_USAGE_FULL_TRACE=1` alone. -/
  | full
  /-- The keys of the questions (`--qkeys`): each compile of a build. -/
  | keys
  /-- The contribution record alone (`--qcontrib`): a module's first compile with `LAKE_USAGE_FIRST_QUESTIONS=0`. -/
  | offer

/-- The recording flags of `level` with their files in `dir`. The last two are as Lake passes them, with the read record
(`--reads`) that each of its compiles writes (`Lake.Module.buildLean`). -/
def Recording.args (level : Recording) (dir : System.FilePath) : Array String :=
  let identity := s!"--qtrace-identity={String.mk (List.replicate 64 '0')}"
  let contrib := s!"--qcontrib={dir / "M.qcontrib"}"
  match level with
  | .full => #[s!"--qtrace={dir / "M.qtrace"}", contrib, s!"--qtimes={dir / "M.qtimes"}", identity]
  | .keys => #[s!"--reads={dir / "M.reads"}", contrib, s!"--qkeys={dir / "M.qkeys"}", s!"--qtimes={dir / "M.qtimes"}",
      identity]
  | .offer => #[s!"--reads={dir / "M.reads"}", contrib]

/-- The `.hbreport` rows of one compile of `file`, by `line:column name`: the heartbeats used at its tightest check;
`env` adds environment variables, and `usage` turns recording on, at `level`. -/
def rows (file : String) (usage : Bool) (env : Array (String × Option String) := #[]) (level : Recording := .full) :
    IO (Std.HashMap String Nat) := IO.FS.withTempDir fun dir => do
  let args := #["--root=..", "-DprintMessageEndPos=true", "-Dlinter.all=false", "-DElab.inServer=true",
    "-Dcompiler.postponeCompile=false", "-DElab.async=false", "-o", (dir / "M.olean").toString] ++
    (if usage then level.args dir else #[]) ++ #[file]
  let out ← IO.Process.output { cmd := "lean", args, env := #[("LEAN_HEARTBEAT_REPORT", some "1")] ++ env }
  unless out.exitCode == 0 do
    throw <| IO.userError s!"lean {file} failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"
  let lines := (← IO.FS.readFile (dir / "M.hbreport")).splitOn "\n" |>.filter (· != "")
  return lines.tail!.foldl (init := {}) fun m l =>
    match l.splitOn "\t" with
    | [pos, name, used, _, _] => m.insert s!"{pos} {name}" used.toNat!
    | _ => m

/-- The rows that are the same in each of `runs`, with their value. -/
def stable (runs : List (Std.HashMap String Nat)) : Std.HashMap String Nat :=
  match runs with
  | [] => {}
  | r :: rs => r.fold (init := {}) fun m k v => if rs.all (·[k]? == some v) then m.insert k v else m

/-- Twice the median of `xs`: the sum of its middle two values, or twice its middle one. -/
def twiceMedian (xs : List Nat) : Int :=
  let s := xs.toArray.qsort (fun a b => decide (a < b))
  let n := s.size
  if n % 2 == 0 then ((s[n / 2 - 1]! + s[n / 2]! : Nat) : Int) else 2 * (s[n / 2]! : Int)

/-- The heartbeat-equality check's judgement of a command from its values with recording off, `xs`, and in the other
setting, `ys`, both non-empty: whether it fails. Where each side is constant (an exact command) it fails if the two
values differ; otherwise (a noisy command) if `d`, the median of `ys` minus the median of `xs`, exceeds its bound either
way: the larger of twice the range of `xs` and 1 heartbeat. -/
def fails (xs ys : List Nat) : Bool :=
  if xs.all (· == xs.head!) && ys.all (· == ys.head!) then xs.head! != ys.head!
  else
    let spread := xs.foldl max 0 - xs.foldl min xs.head!
    (twiceMedian ys - twiceMedian xs).natAbs > 2 * max (2 * spread) 1

/-- The commands that differ between two settings of one file, judged as the heartbeat-equality check judges them, each
with its key and named with its values and `side`, the second setting's name. `as` and `bs` are compiles of the two
settings (recording off first), and `a i` and `b i` make the `i`th compile of each. A command that is the same in each
side's compiles of `as` and `bs` but differs between them is compiled until each side has twelve compiles: it fails if
each side stays constant through all twelve, and where a side varies it is judged as a noisy command (`fails`), on
twenty-four compiles a side if it exceeds its bound at twelve. A command with two values in repeated compiles, which
address-sensitive work gives (`simprocEval3.lean`), can land on one value in each side's first three compiles. Only the
commands whose key `judged` accepts are judged. -/
def differing (side : String) (a b : Nat → IO (Std.HashMap String Nat)) (as bs : Array (Std.HashMap String Nat))
    (judged : String → Bool := fun _ => true) : IO (Array (String × String)) := do
  let (x, y) := (stable as.toList, stable bs.toList)
  let mut ks := x.toList.filterMap fun (k, v) =>
    if judged k && (y[k]?.map (· != v)).getD false then some k else none
  let mut as := as
  let mut bs := bs
  let mut out : Array (String × String) := #[]
  for n in [12, 24] do
    if ks.isEmpty then break
    while as.size < n do as := as.push (← a as.size)
    while bs.size < n do bs := bs.push (← b bs.size)
    let mut over : List String := []
    for k in ks do
      let xs := as.toList.filterMap (·[k]?)
      let ys := bs.toList.filterMap (·[k]?)
      let exact := xs.all (· == xs.head!) && ys.all (· == ys.head!)
      if fails xs ys then
        if exact || n == 24 then
          let vals (zs : List Nat) := if zs.all (· == zs.head!) then toString zs.head! else toString zs
          out := out.push (k, s!"{k}: {vals xs} off, {vals ys} {side}")
        else over := k :: over
    ks := over
  return out

/- `differing` on made-up compiles of one command whose value with recording off is 100. It must report the command
where the other side gives 105 in every compile (a constant shift), and where, after three compiles of 104 against three
of 100, it gives 104 and 105 in turn against 100 and 101 (a noisy shift past its bound of 2), but not where the other
side gives 105 in its first three compiles only (a transient). -/
#eval show IO Unit from do
  let one (f : Nat → Nat) (i : Nat) : IO (Std.HashMap String Nat) :=
    pure (({} : Std.HashMap String Nat).insert "1:0 c" (f i))
  let reported (f g : Nat → Nat) : IO Bool := do
    let as ← (List.range 3).toArray.mapM (one f)
    let bs ← (List.range 3).toArray.mapM (one g)
    return !(← differing "on" (one f) (one g) as bs).isEmpty
  let steady ← reported (fun _ => 100) (fun _ => 105)
  let noisy ← reported (fun i => if i < 3 then 100 else 100 + i % 2) (fun i => if i < 3 then 104 else 104 + i % 2)
  let transient ← reported (fun _ => 100) (fun i => if i < 3 then 105 else 100)
  IO.println s!"the judgement reports a constant and a noisy shift but not a transient one: \
    {steady && noisy && !transient}"

#eval show IO Unit from do
  let mut differ : Array String := #[]
  let mut planted := 0
  let mut compared := 0
  for file in files do
    let off ← (List.range 3).toArray.mapM fun _ => rows file false
    let on ← (List.range 3).toArray.mapM fun _ => rows file true
    let plant ← rows file true #[("LEAN_USAGE_HB_PLANT", some "1")]
    let stableOn := stable on.toList
    for (k, v) in (stable off.toList).toList do
      if stableOn.contains k then compared := compared + 1
      if plant[k]? != some v then planted := planted + 1
    for (_, d) in ← differing "on" (fun _ => rows file false) (fun _ => rows file true) off on do
      differ := differ.push s!"{file} {d}"
  IO.println s!"commands compared: {decide (compared ≥ 40)}"
  IO.println s!"commands whose heartbeats differ with recording on: {differ}"
  IO.println s!"the plant changes a command's heartbeats: {decide (planted > 0)}"

/-- Whether the command of `.hbreport` key `k` is one of the probe's control rows, which count one heartbeat more
whenever recording is on. -/
def probeControl (k : String) : Bool := (k.splitOn " ").getLast!.startsWith "hbprobe.control"

/- The recordings a build asks for (`Recording.keys`, `Recording.offer`), over the same files and the probe. Its control rows
count one heartbeat more while recording is on, so they show at each level that the recording was on and that the
comparison sees it. The plant is at the keys level: the offer level runs no recorder of reads, so the plant changes
nothing there. -/
#eval show IO Unit from do
  let mut differ : Array String × Array String := (#[], #[])
  let mut planted := 0
  let mut compared := (0, 0)
  let mut controls : Array Bool × Array Bool := (#[], #[])
  for file in files ++ ["heartbeatReportProbe.lean"] do
    let offRun := fun (_ : Nat) => rows file false
    let keysRun := fun (_ : Nat) => rows file true (level := .keys)
    let offerRun := fun (_ : Nat) => rows file true (level := .offer)
    let off ← (List.range 3).toArray.mapM offRun
    let keys ← (List.range 3).toArray.mapM keysRun
    let offer ← (List.range 3).toArray.mapM offerRun
    let plant ← rows file true #[("LEAN_USAGE_HB_PLANT", some "1")] .keys
    let (stableKeys, stableOffer) := (stable keys.toList, stable offer.toList)
    for (k, v) in (stable off.toList).toList do
      if probeControl k then
        controls := (controls.1.push (stableKeys[k]?.any (· != v)), controls.2.push (stableOffer[k]?.any (· != v)))
        continue
      if stableKeys.contains k then compared := (compared.1 + 1, compared.2)
      if stableOffer.contains k then compared := (compared.1, compared.2 + 1)
      if stableKeys[k]? == some v && plant[k]? != some v then planted := planted + 1
    for (_, d) in ← differing "keys" offRun keysRun off keys (judged := (!probeControl ·)) do
      differ := (differ.1.push s!"{file} {d}", differ.2)
    for (_, d) in ← differing "offer" offRun offerRun off offer (judged := (!probeControl ·)) do
      differ := (differ.1, differ.2.push s!"{file} {d}")
  IO.println s!"commands compared at the keys and the offer level: {decide (compared.1 ≥ 60 && compared.2 ≥ 60)}"
  let each (xs : Array Bool) : Bool := !xs.isEmpty && xs.all id
  IO.println s!"each control row differs at the keys and the offer level: {each controls.1 && each controls.2}"
  IO.println s!"commands whose heartbeats differ at the keys level: {differ.1}"
  IO.println s!"commands whose heartbeats differ at the offer level: {differ.2}"
  IO.println s!"the plant changes a command's heartbeats at the keys level: {decide (planted > 0)}"

/-- For the refused reservation: a file whose commands moved while the recorders ran in the compile's arenas, and the
probe. -/
def refusedFiles : List String := ["simprocEval3.lean", "heartbeatReportProbe.lean"]

#eval show IO Unit from do
  let refuse := ("LEAN_USAGE_HEAP_RESERVE_TEST", some "4611686018427387904")
  let fallbackOn := ("LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST", some "1")
  let mut differ : Array String := #[]
  let mut offDiffer : Array String := #[]
  let mut heapOnly : Array String := #[]
  for file in refusedFiles do
    -- recording off with the reservation refused too, which changes nothing there but the address space the
    -- compile's heap gets: both sides then have the same, and a difference can come only from the recorders
    let offRun := fun (_ : Nat) => rows file false #[refuse]
    let refusedRun := fun (_ : Nat) => rows file true #[refuse]
    -- the fallback acts only where recording is on: with it off, the switch changes nothing
    let offFallbackRun := fun (_ : Nat) => rows file false #[refuse, fallbackOn]
    let off ← (List.range 3).toArray.mapM offRun
    let refused ← (List.range 3).toArray.mapM refusedRun
    let offFallback ← (List.range 3).toArray.mapM offFallbackRun
    let heapOnlyRun := fun (_ : Nat) => rows file true #[refuse, fallbackOn]
    let heap ← (List.range 3).toArray.mapM heapOnlyRun
    for (_, d) in ← differing "refused" offRun refusedRun off refused do
      differ := differ.push s!"{file} {d}"
    for (_, d) in ← differing "off with the fallback" offRun offFallbackRun off offFallback do
      offDiffer := offDiffer.push s!"{file} {d}"
    for (_, d) in ← differing "heap-only" offRun heapOnlyRun off heap (judged := (!probeControl ·)) do
      heapOnly := heapOnly.push s!"{file} {d}"
  IO.println s!"commands whose heartbeats differ with the reservation refused: {differ}"
  IO.println s!"commands whose heartbeats the fallback changes with recording off: {offDiffer}"
  -- one token each for the count and the commands, as a `measurement:` line takes them
  let cmds := if heapOnly.isEmpty then "none" else ";".intercalate (heapOnly.toList.map (·.replace " " "_"))
  IO.println s!"measurement: usageHeartbeatExact.heapOnlyFails {heapOnly.size} {cmds}"

/-- For the compile-heap switch (`LEAN_USAGE_HEAP_COMPILE_HEAP_TEST=1`, tests only), which makes the recorders work as
before the heartbeat fix: a file of simp's reads, and the probe. -/
def compileHeapFiles : List String := ["simpSInt.lean", "heartbeatReportProbe.lean"]

/-- An arm of the heartbeat control over `compileHeapFiles`: `arm`, environment variables that `base` holds too. The
commands that `arm` changes against `base`, both with recording off, and the number of commands that recording on fails
by the heartbeat-equality check's rule under `arm`, the probe's control rows apart. -/
def armCheck (base arm : Array (String × Option String)) : IO (Array String × Nat) := do
  let mut offDiffer : Array String := #[]
  let mut moved := 0
  for file in compileHeapFiles do
    let baseRun := fun (_ : Nat) => rows file false base
    let offRun := fun (_ : Nat) => rows file false arm
    let onRun := fun (_ : Nat) => rows file true arm
    let baseOff ← (List.range 3).toArray.mapM baseRun
    let off ← (List.range 3).toArray.mapM offRun
    let on ← (List.range 3).toArray.mapM onRun
    for (_, d) in ← differing "off with the arm" baseRun offRun baseOff off do
      offDiffer := offDiffer.push s!"{file} {d}"
    -- the arm on both sides: with recording off it changes nothing, so a difference comes from the recorders
    for _ in ← differing "on" offRun onRun off on (judged := (!probeControl ·)) do
      moved := moved + 1
  return (offDiffer, moved)

#eval show IO Unit from do
  let (offDiffer, moved) ← armCheck #[] #[("LEAN_USAGE_HEAP_COMPILE_HEAP_TEST", some "1")]
  IO.println s!"commands whose heartbeats the compile-heap switch changes with recording off: {offDiffer}"
  IO.println s!"the compile-heap switch fails ten commands with recording on: {decide (moved ≥ 10)}"

/- The required arm with a failed reservation: the reservation refused, the recorders kept on through the shared
fallback, and the compile-heap switch, so that they run as before the heartbeat fix. With recording off, the fallback
and the switch change nothing against the refused reservation alone. -/
#eval show IO Unit from do
  let refuse := ("LEAN_USAGE_HEAP_RESERVE_TEST", some "4611686018427387904")
  let (offDiffer, moved) ← armCheck #[refuse]
    #[refuse, ("LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST", some "1"), ("LEAN_USAGE_HEAP_COMPILE_HEAP_TEST", some "1")]
  IO.println s!"commands whose heartbeats the fallback and the switch change with recording off: {offDiffer}"
  IO.println s!"the switch on the fallback fails ten commands with recording on: {decide (moved ≥ 10)}"
