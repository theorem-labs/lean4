import Lean
open Lean

/-!
The exactness of LINUX-4034's heartbeat probe (`heartbeatReportProbe.lean`): compiled with `LEAN_HEARTBEAT_REPORT=1` and
`-DElab.async=false` once with usage recording off and once on (the question-trace flags `--qtrace` and `--qcontrib`),
every probe's `.hbreport` row is the same both ways, and each twin (`hbprobe.control.<the probe's full name>`, as
`hbprobe.control.hbprobe.kind.simp`, and `hbprobe.control.base`, the +1 control alone) is exactly 1 heartbeat higher
with recording on than off, as the harness's `hbcheck` reads them. A twin is not compared with its probe: a later
command's fresh names can hash into other shapes of the same tables, so a read as large as simp's rewriting can count a
heartbeat or two apart from the same read made one command earlier, with recording off alike. Every kind of read
(`kinds`) and every recorded read site (`sites`: the finer keys' and the release's) has a probe and a twin; a site rule
without a probe fails the test.
-/

/-- The kinds of read that recording records, one probe each. -/
def kinds : List String := ["simp", "grind", "inst", "body"]

/-- The recorded read sites, `<site rule>.<lookup>`, one probe each: those the finer keys record
(`Lean.ModuleUsage.recordedReadSites`), grind's three, probed whole before a key reads them by key, and the release's,
one for each recording hook of `Lean.Util.UsedByChecks` that a public lookup reaches (`noteResolved`, `noteAllResolved`,
`noteFound`, `noteUsageHeaders` with `noteFoundAll`, `noteUsageDecl`, `noteUsageState`, `noteUsageScope`,
`noteUsageInstance` of a class and, by synthesis and by `getGlobalInstancesByKey`, of the alias of a class that the
instance index keys a lookup under). A site of the toolchain's list without a probe fails the test (`commands missing a
row`). -/
def sites : List String :=
  (Lean.ModuleUsage.recordedReadSites.toList ++ ["grind.ematchBySymbol", "grind.namesAsked", "lia.getStateByKey"] ++
    ["resolve.moduleOf", "resolve.all", "found.outParams", "header.moduleData", "decl.paramAttr", "state.simp",
      "scope.isNamespace", "instance.getInstances", "instance.getInstancesAlias",
      "instance.getGlobalInstancesByKeyAlias"]).eraseDups

/-- The twin of probe `hbprobe.<label>`: `hbprobe.control.hbprobe.<label>`, the probe's full name under
`hbprobe.control`. -/
def twinOf (label : String) : String := s!"hbprobe.control.hbprobe.{label}"

/-- The `.hbreport` rows of the probe, by command name: used, budget and thrown, with recording `on` or off. -/
def rows (on : Bool) : IO (Std.HashMap String (Nat × Nat × Nat)) := IO.FS.withTempDir fun dir => do
  let args := #["--root=..", "-DElab.async=false", "-o", (dir / "P.olean").toString] ++
    (if on then #[s!"--qtrace={dir / "P.qtrace"}", s!"--qcontrib={dir / "P.qcontrib"}",
      s!"--qtrace-identity={String.mk (List.replicate 64 '0')}"] else #[]) ++ #["heartbeatReportProbe.lean"]
  let out ← IO.Process.output { cmd := "lean", args, env := #[("LEAN_HEARTBEAT_REPORT", some "1")] }
  unless out.exitCode == 0 do throw <| IO.userError s!"lean failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"
  let lines := (← IO.FS.readFile (dir / "P.hbreport")).splitOn "\n" |>.filter (· != "")
  return lines.tail!.foldl (init := {}) fun m l =>
    match l.splitOn "\t" with
    | [_, name, used, max, thrown] => m.insert name (used.toNat!, max.toNat!, thrown.toNat!)
    | _ => m

#eval show IO Unit from do
  let off ← rows false
  let on ← rows true
  let labels := kinds.map ("kind." ++ ·) ++ sites.map ("site." ++ ·)
  let probes := labels.map ("hbprobe." ++ ·)
  let names := probes ++ labels.map twinOf ++ ["hbprobe.control.base"]
  let missing := names.filter fun n => !(off.contains n && on.contains n)
  IO.println s!"commands missing a row: {missing}"
  let inexact := probes.filter fun n => off[n]? != on[n]?
  IO.println s!"probes whose row differs with recording on: {inexact}"
  let checked := names.filter fun n => (off[n]?.map (·.2.1)) == some 1
  IO.println s!"commands kept at their final check (budget 1): {checked.length} of {names.length}"
  let used (m : Std.HashMap String (Nat × Nat × Nat)) (n : String) : Int := ((m[n]?.map (·.1)).getD 0 : Nat)
  -- each failing twin with its values: off, on
  let shown (n : String) : String := s!"{n} ({used off n} {used on n})"
  let plusOne := (labels.map twinOf ++ ["hbprobe.control.base"]).filter fun n => used on n - used off n != 1
  IO.println s!"twins not exactly 1 higher with recording on: {plusOne.map shown}"
