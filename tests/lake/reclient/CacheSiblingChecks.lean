module
import Lake
import all Lake.Build.Module
import all Lake.Build.RemoteExec
import Lake.Load.Workspace

open System Lean Lake

namespace CacheSiblingChecks

private def nameOf (stem : String) : Name := .str (.str .anonymous "P") stem
private def unknown : Name := .str (.str .anonymous "Other") "Missing"

private def paths (tag : String) : ImportArtifacts :=
  .ofArrays #[
    #["olean", "olean.server", "olean.private"].map (fun e => FilePath.mk s!"/{tag}/A.{e}"),
    #["ir.sig", "ir"].map (fun e => FilePath.mk s!"/{tag}/A.{e}")]

private def rowRecord (action : String) (outs : List (String × String)) : Lake.RemoteExec.Record :=
  {action, outputs := outs.foldl (init := {}) fun m (ext, hash) => m.insert ext {digest := {hash, size := 1}}}

private def description (e : ImportRowEntry) :=
  (e.row.arts.toArrays, e.row.files, e.row.digests.map (fun (p, rel, o) => (p, rel, o.digest.hash)),
    e.digestJson.map (·.compress))

private def importRows : FetchM (Job Unit) := withRegisterJob "check import rows" <| Job.async do
  let modA := nameOf "A"
  let some a ← findModule? modA | error "the fixture has no P.A"
  let some cached ← buildFindModule? modA | error "first lookup missed P.A"
  unless cached.name == a.name && (← buildFindModule? modA).isSome do
    error "cached lookup did not identify P.A"
  unless (← buildFindModule? unknown).isNone && (← buildFindModule? unknown).isNone do
    error "cached lookup admitted a name outside the workspace"
  let r1 := rowRecord "first-action" [("olean", "h1"), ("ir", "h2")]
  let first ← importRowFor modA (paths "x") (some r1)
  let rel := fun ext : String => "lib/importrows/P/A." ++ ext
  unless first.row.arts.toArrays.flatten ==
      #["olean", "olean.server", "olean.private", "ir.sig", "ir"].map (FilePath.mk ∘ rel) do
    error "rewriting did not place all typed artifacts at their neutral paths"
  unless first.row.digests.map (fun (p, r, o) => (p.toString, r, o.digest.hash)) ==
      #[("/x/A.olean", rel "olean", "h1"), ("/x/A.ir", rel "ir", "h2")] do
    error "the service record did not select the two matching digest inputs"
  unless first.row.files.map (fun (p, r) => (p.toString, r)) ==
      #[("/x/A.olean.server", rel "olean.server"), ("/x/A.olean.private", rel "olean.private"),
        ("/x/A.ir.sig", rel "ir.sig")] do
    error "unrecorded artifacts did not remain physical inputs"
  unless first.digestJson.map (·.compress) == #[
      (Json.mkObj [("rel", toJson (rel "olean")), ("digest", toJson "h1/1")]).compress,
      (Json.mkObj [("rel", toJson (rel "ir")), ("digest", toJson "h2/1")]).compress] do
    error "the cached digest JSON differs from the typed inputs"
  unless description (← importRowFor modA (paths "x") (some r1)) == description first do
    error "a second lookup changed an identical row"
  let moved ← importRowFor modA (paths "y") (some r1)
  unless (moved.row.files.map (·.1) ++ moved.row.digests.map (·.1)).all (·.toString.startsWith "/y/") do
    error "an identical action reused stale local paths"
  let other ← importRowFor modA (paths "y") (some (rowRecord "second-action" [("olean", "h3")]))
  unless other.row.digests.map (·.2.2.digest.hash) == #["h3"] do
    error "a different action reused a stale digest"
  let noRecord ← importRowFor modA (paths "y") none
  unless noRecord.row.digests.isEmpty && noRecord.digestJson.isEmpty && noRecord.row.files.size == 5 do
    error "a module without a record did not send every artifact by path"
  unless description (← importRowFor modA (paths "x") (some r1)) == description first do
    error "returning to the first paths and action did not recover their row"

private def unknownRow : FetchM (Job Unit) := withRegisterJob "unknown import row" <| Job.async do
  discard <| importRowFor unknown (paths "x") none

private def pick (stem : String) : JobM Lake.Module := do
  let some mod ← findModule? (nameOf stem) | error s!"missing P.{stem}"
  return mod

private def session : JobM RemoteSession := do
  let some s ← remoteSession? | error "the retrace fixture requires service mode"
  return s

private def selectService (mod : Lake.Module) (s : RemoteSession) : JobM Unit := do
  match ← mod.serviceFor s with
  | .ok _ => pure ()
  | .error (.failed why) | .error (.unavailable _ why) => error s!"{mod.name}: {why}"

private def traced (m : Lake.Module) (p : ModulePreSetup) (s : RemoteSession)
    (v : ModulePromotionState) : JobM BuildTrace := do
  match ← m.retraceInputsIn p s v with
  | .ok t => return t
  | .error why => error why

private def notSelected (m : Lake.Module) (v : ModulePromotionState) : JobM Unit := do
  if v.selections.contains m.name || v.summaries.contains m.name then
    error s!"{m.name} was sealed or memoized before successful selection"

private def closureCheck (name : String) : FetchM (Job Unit) := withRegisterJob name <| Job.async do
  let root ← pick "Root"
  let prep ← (← root.presetup.fetch).await
  let a0 ← pick "A0"
  let right ← pick "Right"
  let s ← session
  match name with
  | "snapshot" =>
    selectService a0 s
    let before ← moduleRetraceView
    let old ← traced root prep s before
    let build ← moduleBuildState
    let held ← IO.Promise.new
    let resume ← IO.Promise.new
    let first ← IO.mkRef true
    let pause : BaseIO Unit := do
      if ← first.modifyGet (·, false) then
        held.resolve ()
        discard <| IO.wait resume.result?
    let reader ← Job.async (prio := .dedicated) do
      let view ← retraceView
        (do
          let memo ← build.retrace.atomically (m := BaseIO) get
          pause
          return memo)
        (do
          let promoted ← build.promoted.atomically (m := BaseIO) get
          pause
          return promoted)
      traced root prep s view
    discard <| IO.wait held.result?
    try
      selectService right s
      let newTrace ← traced root prep s (← moduleRetraceView)
      unless (← moduleRetraceView).summaries.contains right.name do
        error "the settled closure did not become memoizable"
      if sameRetrace old newTrace then error "late promotion did not change the consumer trace"
      resume.resolve ()
      unless sameRetrace (← reader.await) newTrace do
        error "the reader combined its early promotions with a later memo"
      unless sameRetrace (← traced root prep s before) old do
        error "late selection changed an earlier view"
    finally
      unless ← resume.isResolved do resume.resolve ()
    selectService root s
  | "retention-budget" =>
    selectService right s
    let build ← moduleBuildState
    build.retrace.atomically (m := BaseIO) do
      modify fun state => {state with summaries := {}, retained := retraceMemoLimit}
    let v ← moduleRetraceView
    let trace ← traced root prep s v
    let fresh ← traced root prep s {v with summaries := {}}
    unless sameRetrace trace fresh do error "exhausted retention changed the trace"
    let now ← moduleRetraceView
    unless now.summaries.isEmpty && now.retained == retraceMemoLimit do
      error "retracing exceeded its memo retention budget"
  | "retry" =>
    selectService (← pick "Z") s
    unless (← a0.serviceFor s) matches .error (.unavailable ..) do
      error "the first promotion did not report unavailability"
    let before ← moduleRetraceView
    notSelected a0 before
    if before.promoted.contains a0.name then error "an unavailable action promoted A0"
    let old ← traced root prep s before
    IO.FS.writeFile "retry-open" ""
    selectService a0 s
    let newTrace ← traced root prep s (← moduleRetraceView)
    if sameRetrace old newTrace then error "retry did not take the newly promoted bytes"
    selectService root s
  | "failed-fetch" =>
    match ← right.serviceFor s with
    | .error (.failed why) =>
      unless why.contains "refused eager promotion download" do error s!"wrong promotion failure: {why}"
    | _ => error "the invalid eager fetch did not fail its promotion"
    let v ← moduleRetraceView
    notSelected right v
    if v.promoted.contains right.name then error "failed eager fetch promoted P.Right"
  | _ => error s!"unexpected closure test: {name}"

private def waitFor (f : FilePath) : JobM Unit := do
  for _ in [:6000] do
    if ← f.pathExists then return
    IO.sleep 10
  error s!"missing test synchronization file {f}"

private def cancellationCheck (beforeSeal : Bool) : FetchM (Job Unit) := withRegisterJob "cancel retrace" <| Job.async do
  let root ← pick "Root"
  discard <| (← root.presetup.fetch).await
  let a0 ← pick "A0"
  let s ← session
  let some token := (← getBuildContext).cancelTk? | error "missing build cancellation token"
  if beforeSeal then
    let build ← moduleBuildState
    let owner ← Job.async (prio := .dedicated) do
      promoteOnce build.promotions a0.name do
        let result ← a0.promote s
        token.set
        return result
    waitFor "release-owner"
    let entered ← IO.Promise.new
    let waiter ← Job.async (prio := .dedicated) do
      entered.resolve ()
      a0.serviceFor s
    discard <| IO.wait entered.result?
    IO.sleep 500
    if ← IO.hasFinished waiter.task then error "waiter did not wait on the held promotion"
    IO.FS.writeFile "release-promotion" ""
    unless (← owner.wait) matches .ok (.ok _, _) _ do error "the promotion owner failed"
    unless (← waiter.wait).isCanceled do error "a waiter sealed after cancellation"
    unless (← moduleRetraceView).promoted.contains a0.name do error "the owner did not promote A0"
  else
    let pending ← Job.async (prio := .dedicated) do
      discard <| a0.serviceFor s
    waitFor "release-owner"
    token.set
    IO.FS.writeFile "release-promotion" ""
    unless (← pending.wait).isCanceled do error "a held promotion ignored cancellation"
    if (← moduleRetraceView).promoted.contains a0.name then error "a cancelled promotion changed A0"
    if (← readTraceFile a0.traceFile).remote?.isSome then error "a cancelled promotion published a record"
  notSelected a0 (← moduleRetraceView)

private def residentRoot : FetchM (Job Unit) := withRegisterJob "resident root" <| Job.async do
  let v ← moduleRetraceView
  unless v.selections.isEmpty && v.summaries.isEmpty && v.promoted.isEmpty do
    error "a new build inherited promotion state"
  let root ← pick "Root"
  let prep ← (← root.presetup.fetch).await
  let s ← session
  discard <| traced root prep s v
  discard <| (← root.elabArts.fetch).await
  selectService root s

private def residentPair : FetchM (Job Unit) := withRegisterJob "resident pair" <| Job.async do
  let a0 ← pick "A0"
  let a1 ← pick "A1"
  let s ← session
  selectService a0 s
  unless (← moduleRetraceView).promoted.contains a0.name do error "the pair did not promote the ordinary producer"
  let prep ← (← a1.presetup.fetch).await
  discard <| traced a1 prep s (← moduleRetraceView)
  unless (← moduleRetraceView).summaries.contains a0.name do error "the pair did not cache A0's summary"

private def ordinarySeed : IO Unit := do
  let some lake ← IO.getEnv "SIBLING_LAKE" | throw <| IO.userError "missing candidate Lake executable"
  let out ← IO.Process.output {
    cmd := lake, args := #["build", "+P.A0"]
    env := #[("LAKE_REMOTE_EXEC", none), ("LAKE_ARTIFACT_CACHE", some "0"),
      ("LAKE_RESTORE_ARTIFACTS", some "0"), ("SIBLING_ORDINARY_SEED", some "1")]}
  unless out.exitCode == 0 do throw <| IO.userError s!"ordinary producer seed failed: {out.stdout}{out.stderr}"

private def resident (ws : Workspace) (cfg : BuildConfig) : IO Unit := do
  let source ← IO.FS.readFile "P/A0.lean"
  ws.runBuild residentRoot cfg
  IO.FS.writeFile "resident-first-done" ""
  let rootOutput := ".lake/build/lib/lean/P/Root.olean"
  let first ← IO.FS.readBinFile rootOutput
  ws.runBuild residentRoot cfg
  IO.FS.writeFile "resident-second-done" ""
  unless (← IO.FS.readBinFile rootOutput) == first do throw <| IO.userError "unchanged build changed its output"
  IO.FS.writeFile "P/A0.lean" (source ++ "def freshProducer : Nat := 2390\n")
  ws.runBuild residentRoot cfg
  IO.FS.writeFile "P/A0.lean" (source ++ "def earlierProducer : Nat := 2390\n")
  ordinarySeed
  ws.runBuild residentPair cfg
  let leaf := ".lake/build/lib/lean/P/A0.olean"
  let old ← IO.FS.readBinFile leaf
  IO.FS.writeFile "P/A0.lean" (source ++ "def finalProducer : Nat := 2391\n")
  ordinarySeed
  ws.runBuild residentPair cfg
  if (← IO.FS.readBinFile leaf) == old then throw <| IO.userError "the next pair did not change A0's outputs"
  ws.runBuild residentRoot cfg

private def privateRetrace (phase : String) (r : Lake.Module) (prep : ModulePreSetup)
    (s : RemoteSession) (view : ModulePromotionState) : JobM BuildTrace := do
  let (trace, log) ← withExtractLog (traced r prep s view)
  let verdict := s!"retrace oracle: {r.name} OK"
  unless (log.entries.filter (·.message == verdict)).size == 1 do
    error s!"expected one fresh-recursion verdict for {r.name} ({phase})"
  logInfo s!"checked fresh recursion for {r.name}: {phase}"
  return trace

private def privateCheck : FetchM (Job Unit) := withRegisterJob "private closure" <| Job.async do
  let x ← pick "X"
  let y ← pick "Y"
  let z ← pick "Z"
  let r ← pick "R"
  let prep ← (← r.presetup.fetch).await
  let s ← session
  selectService y s
  selectService z s
  let pending ← Job.async (prio := .dedicated) do selectService x s
  waitFor "private-worker-held"
  let before ← moduleRetraceView
  notSelected x before
  let early ← privateRetrace "while X was held" r prep s before
  let current ← moduleRetraceView
  unless before.selections.contains y.name && current.summaries.contains z.name do
    error "the public retrace did not exercise a selected private importer and a closed sibling"
  if current.summaries.contains x.name || current.summaries.contains y.name then
    error "retrace memoized an open private closure"
  selectService r s
  discard <| pending.await
  let late ← moduleRetraceView
  unless late.promoted.contains x.name && late.selections.contains x.name do
    error "the held producer did not finish its selection"
  discard <| privateRetrace "after X was sealed" r prep s late
  unless (← moduleRetraceView).summaries.contains y.name do
    error "the private closure did not become memoizable after X was sealed"
  unless sameRetrace (← traced r prep s before) early do
    error "late private promotion changed an earlier retrace"

public def run (args : List String) : IO UInt32 := do
  let [tree, name] := args | throw <| IO.userError "usage: cacheSiblingChecks TREE CASE"
  unless ["import-rows", "unknown-row", "snapshot", "retention-budget", "retry", "failed-fetch",
      "cancelled", "cancelled-before-seal", "resident", "private-closure"].contains name do
    throw <| IO.userError s!"unknown retrace fixture: {name}"
  let tree ← IO.FS.realPath tree
  let (elan?, lean?, lake?) ← findInstall?
  let some lean := lean? | throw <| IO.userError "Lean installation not found"
  let lake ← match lake? with
    | some lake => pure lake
    | none => do
      let lake := LakeInstall.ofLean lean
      unless ← lake.sharedLib.pathExists do
        throw <| IO.userError s!"Lake shared library not found: {lake.sharedLib}"
      pure lake
  let lakeEnv ← Env.compute lake lean elan? |>.toIO IO.userError
  let some ws ← (loadWorkspace {lakeEnv, wsDir := tree, updateToolchain := false}).toBaseIO
    | throw <| IO.userError "could not load the cache sibling fixture workspace"
  IO.Process.setCurrentDir tree
  let cfg : BuildConfig := {verbosity := .verbose}
  try
    match name with
    | "import-rows" => ws.runBuild importRows cfg
    | "unknown-row" => ws.runBuild unknownRow cfg
    | "resident" => resident ws cfg
    | "private-closure" => ws.runBuild privateCheck {cfg with outLv := .trace}
    | "cancelled" | "cancelled-before-seal" =>
      ws.runBuild (cancellationCheck (name == "cancelled-before-seal")) {cfg with failFast := true}
    | _ => ws.runBuild (closureCheck name) cfg
    IO.println s!"checked {name}"
    return 0
  finally
    shutdownRemote

end CacheSiblingChecks

public def main : List String → IO UInt32 := CacheSiblingChecks.run
