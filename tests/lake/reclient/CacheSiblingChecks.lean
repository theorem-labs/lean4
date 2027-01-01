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

private def digestRows (row : ImportRow) : Array String :=
  row.digests.map fun (_, rel, output) => (remoteInputByDigest rel output).compress

private def description (row : ImportRow) :=
  (row.arts.toArrays, row.files, row.digests.map (·.1), digestRows row)

private def importRows : FetchM (Job Unit) := withRegisterJob "check import rows" <| Job.async do
  let modA := nameOf "A"
  let some a ← findModule? modA | error "the fixture has no P.A"
  unless (← findModule? modA).any (·.name == a.name) do
    error "a second workspace lookup did not identify P.A"
  let r1 := rowRecord "first-action" [("olean", "h1"), ("ir", "h2")]
  let first := rewriteImportArt a (paths "x") (some r1)
  let rel := fun ext : String => "lib/importrows/P/A." ++ ext
  unless first.arts.toArrays.flatten ==
      #["olean", "olean.server", "olean.private", "ir.sig", "ir"].map (FilePath.mk ∘ rel) do
    error "rewriting did not place all typed artifacts at their neutral paths"
  unless first.digests.map (fun (p, r, o) => (p.toString, r, o.digest.hash)) ==
      #[("/x/A.olean", rel "olean", "h1"), ("/x/A.ir", rel "ir", "h2")] do
    error "the service record did not select the two matching digest inputs"
  unless first.files.map (fun (p, r) => (p.toString, r)) ==
      #[("/x/A.olean.server", rel "olean.server"), ("/x/A.olean.private", rel "olean.private"),
        ("/x/A.ir.sig", rel "ir.sig")] do
    error "unrecorded artifacts did not remain physical inputs"
  unless digestRows first == #[
      (Json.mkObj [("rel", toJson (rel "olean")), ("digest", toJson "h1/1")]).compress,
      (Json.mkObj [("rel", toJson (rel "ir")), ("digest", toJson "h2/1")]).compress] do
    error "the request digest JSON differs from the typed inputs"
  unless description (rewriteImportArt a (paths "x") (some r1)) == description first do
    error "a second lookup changed an identical row"
  let moved := rewriteImportArt a (paths "y") (some r1)
  unless (moved.files.map (·.1.toString) ++ moved.digests.map (·.1.toString)) ==
      #["/y/A.olean.server", "/y/A.olean.private", "/y/A.ir.sig", "/y/A.olean", "/y/A.ir"] do
    error "an identical action reused stale local paths"
  let other := rewriteImportArt a (paths "y") (some (rowRecord "second-action" [("olean", "h3")]))
  unless other.digests.map (·.2.2.digest.hash) == #["h3"] do
    error "a different action reused a stale digest"
  let noRecord := rewriteImportArt a (paths "y") none
  unless noRecord.digests.isEmpty && noRecord.files.map (fun (p, r) => (p.toString, r)) ==
      #["olean", "olean.server", "olean.private", "ir.sig", "ir"].map
        (fun ext => ("/y/A." ++ ext, rel ext)) do
    error "a module without a record did not send every artifact by path"
  unless description (rewriteImportArt a (paths "x") (some r1)) == description first do
    error "returning to the first paths and action did not recover their row"

private def pick (stem : String) : JobM Lake.Module := do
  let some mod ← findModule? (nameOf stem) | error s!"missing P.{stem}"
  return mod

private def session : JobM RemoteSession := do
  let some s ← remoteSession? | error "the retrace fixture requires service mode"
  return s

private def requireOk (result : Except String α) : JobM α :=
  match result with
  | .ok value => pure value
  | .error why => error why

private def unknownRow : FetchM (Job Unit) := withRegisterJob "unknown import row" <| Job.async do
  unless (← findModule? unknown).isNone && (← findModule? unknown).isNone do
    error "workspace lookup admitted the unknown module"
  let importer ← pick "B"
  let prep ← (← importer.presetup.fetch).await
  let setup ← mkModuleSetup importer prep
  let setup := {setup with importArts := setup.importArts.insert unknown (paths "unknown-row")}
  let s ← session
  -- The request is read here and never sent, and a pin would ask the worker for its runtime
  let request ← match ← importer.serviceRequest prep s (some setup) (.unpinned "never sent") (byPath := #[]) with
    | .ok (request, _) => pure request
    | .error (.failed why) | .error (.runtime why) | .error (.service why) | .error (.unavailable _ why) => error why
  let files ← requireOk (request.getObjValAs? (Array Json) "files")
  let some inlineSetup := files.find? (fun file =>
      (file.getObjValAs? String "rel").toOption == some "setup/P/B.json")
    | error "the request did not hand P.B its setup"
  let contents ← requireOk (inlineSetup.getObjValAs? String "contents")
  let rewritten : ModuleSetup ← requireOk (Json.parse contents >>= fromJson?)
  unless rewritten.importArts.contains (nameOf "A") && !rewritten.importArts.contains unknown do
    error "the request did not retain just the workspace import of the two test rows"
  let inputs ← requireOk (request.getObjValAs? (Array Json) "inputs")
  let rels ← inputs.mapM fun input => requireOk (input.getObjValAs? String "rel")
  -- An import that the service holds by digest comes as a block of the client's input lines (`digestInputs`)
  let blocks ← requireOk ((Lake.JsonObject.fromJson? request).bind Lake.RemoteExec.inputBlocks)
  let rels := rels ++ blocks.flatMap fun b => b.files.map (·.1)
  unless rels.contains "lib/importrows/P/A.olean" do
    error s!"the request did not stage the known import: {rels}"
  if request.compress.contains "unknown-row" then
    error "the request named the unknown row"

private def selectService (mod : Lake.Module) (s : RemoteSession) : JobM Unit := do
  match ← mod.serviceFor s with
  | .ok _ => pure ()
  | .error (.failed why) | .error (.runtime why) | .error (.service why) | .error (.unavailable _ why) => error s!"{mod.name}: {why}"

private def publication : JobM ModulePublication := do
  (← moduleBuildState).publication.atomically (m := BaseIO) get

private def traced (m : Lake.Module) (p : ModulePreSetup) (s : RemoteSession) : JobM BuildTrace := do
  requireOk (← m.retraceInputs p s)

private def requireUnpublished (m : Lake.Module) : JobM Unit := do
  if (← publication).promoted.contains m.name || (← readTraceFile m.traceFile).remote?.isSome then
    error s!"{m.name} was published before successful promotion"

/-- Pause a real retrace after its publication read, just before it fetches the closure. -/
private def pauseAtFetch (key : BuildKey) (pause : BaseIO Unit) (act : JobM α) : JobM α :=
  JobM.ofFn fun fetch pkg? stack store ctx state =>
    act.toFn (fun info => do
      if info.key == key then pause
      fetch info) pkg? stack store ctx state

private def waitForSignal (signal : IO.Promise Unit) : JobM Unit := do
  for _ in [:6000] do
    if ← signal.isResolved then return
    IO.sleep 10
  error "the retrace did not reach the closure fetch"

private def closureCheck (name : String) : FetchM (Job Unit) := withRegisterJob name <| Job.async do
  let root ← pick "Root"
  let prep ← (← root.presetup.fetch).await
  let a0 ← pick "A0"
  let right ← pick "Right"
  let s ← session
  match name with
  | "snapshot" =>
    selectService a0 s
    let old ← traced root prep s
    let build ← moduleBuildState
    -- Make the held reader compute summaries, so a stale publish would be observable.
    build.publication.atomically (m := BaseIO) do
      modify fun state => {state with summaries := {}, retained := 0}
    let before ← publication
    let held ← IO.Promise.new
    let resume ← IO.Promise.new
    let reader ← Job.async (prio := .dedicated) do
      pauseAtFetch root.transImports.key (do
        held.resolve ()
        discard <| IO.wait resume.result?) (traced root prep s)
    try
      waitForSignal held
      selectService right s
      let settled ← publication
      unless !before.promoted.contains right.name && settled.promoted.contains right.name &&
          settled.generation > before.generation && settled.summaries.isEmpty do
        error "late promotion did not replace the reader's publication"
      resume.resolve ()
      unless sameRetrace (← reader.await) old do
        error "the held reader did not finish with its original promotion view"
      let afterReader ← publication
      unless afterReader.generation == settled.generation &&
          afterReader.summaries.isEmpty && afterReader.retained == 0 do
        error "the held reader published summaries from an older generation"
      let newTrace ← traced root prep s
      unless (← publication).summaries.contains right.name do
        error "the settled consumer trace did not retain Right's summary"
      if sameRetrace old newTrace then error "late promotion did not change the consumer trace"
    finally
      unless ← resume.isResolved do resume.resolve ()
    selectService root s
  | "retention-budget" =>
    selectService right s
    let expected ← traced root prep s
    let room ← publication
    unless room.summaries.contains right.name && room.retained > 0 do
      error "the control did not retain a summary when there was room"
    let budget : Nat := 64 * 1024 * 1024
    let build ← moduleBuildState
    build.publication.atomically (m := BaseIO) do
      modify fun state => {state with summaries := {}, retained := budget - room.retained}
    unless sameRetrace (← traced root prep s) expected do
      error "filling the budget changed the trace"
    let atLimit ← publication
    unless atLimit.summaries.contains right.name && atLimit.retained == budget do
      error "the closure did not fit the remaining budget exactly"
    build.publication.atomically (m := BaseIO) do
      modify fun state => {state with summaries := {}, retained := budget}
    unless sameRetrace (← traced root prep s) expected do
      error "exhausted retention changed the trace"
    let full ← publication
    unless full.generation == room.generation && full.summaries.isEmpty && full.retained == budget do
      error "retracing exceeded its memo retention budget"
  | "retry" =>
    selectService (← pick "Z") s
    unless (← a0.serviceFor s) matches .error (.unavailable ..) do
      error "the first promotion did not report unavailability"
    requireUnpublished a0
    let build ← moduleBuildState
    let kept ← build.promotions.atomically (m := BaseIO) (return (← get).contains a0.name)
    if kept then error "the unavailable promotion was retained"
    let old ← traced root prep s
    IO.FS.writeFile "retry-open" ""
    selectService a0 s
    unless (← publication).promoted.contains a0.name do error "retry did not publish A0"
    let newTrace ← traced root prep s
    if sameRetrace old newTrace then error "retry did not take the newly promoted bytes"
    selectService root s
  | "failed-fetch" =>
    match ← right.serviceFor s with
    | .error (.failed why) =>
      unless why.contains "refused eager promotion download" do error s!"wrong promotion failure: {why}"
    | _ => error "the invalid eager fetch did not fail its promotion"
    requireUnpublished right
  | _ => error s!"unexpected closure test: {name}"

private def waitFor (f : FilePath) : JobM Unit := do
  for _ in [:6000] do
    if ← f.pathExists then return
    IO.sleep 10
  error s!"missing test synchronization file {f}"

private def cancellationCheck (cancelBeforeWake : Bool) : FetchM (Job Unit) := withRegisterJob "cancel retrace" <| Job.async do
  let root ← pick "Root"
  discard <| (← root.presetup.fetch).await
  let a0 ← pick "A0"
  let s ← session
  let some token := (← getBuildContext).cancelTk? | error "missing build cancellation token"
  if cancelBeforeWake then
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
    let consumer ← waiter.mapM fun _ => selectService root s
    discard <| IO.wait entered.result?
    IO.sleep 500
    if ← IO.hasFinished waiter.task then error "waiter did not wait on the held promotion"
    IO.FS.writeFile "release-promotion" ""
    unless (← owner.wait) matches .ok (.ok _, _) _ do error "the promotion owner failed"
    unless (← waiter.wait) matches .ok (.ok {record? := some _, promoted? := some _, ..}) _ do
      error "the waiter did not receive the owner's published result"
    unless (← consumer.wait).isCanceled do error "the waiter's dependent job ignored cancellation"
    unless (← publication).promoted.contains a0.name && (← readTraceFile a0.traceFile).remote?.isSome do
      error "the completed owner did not publish A0"
  else
    let pending ← Job.async (prio := .dedicated) do a0.serviceFor s
    waitFor "release-owner"
    requireUnpublished a0
    token.set
    IO.FS.writeFile "release-promotion" ""
    -- The promotion promise can return a failure value after catching job cancellation.
    let result ← pending.wait
    unless result.state.canceled && !(result matches .ok (.ok _) _) do
      error "the held A0 promotion ignored cancellation"
    requireUnpublished a0
    if (← publication).hashes.contains a0.name then error "the cancelled promotion changed A0's key"
  requireUnpublished root

private def residentRoot : FetchM (Job Unit) := withRegisterJob "resident root" <| Job.async do
  let v ← publication
  let build ← moduleBuildState
  let noPromises ← build.promotions.atomically (m := BaseIO) (return (← get).isEmpty)
  unless noPromises && v.promoted.isEmpty && v.hashes.isEmpty &&
      v.summaries.isEmpty && v.generation == 0 && v.retained == 0 do
    error "a new build inherited promotion state"
  let root ← pick "Root"
  let prep ← (← root.presetup.fetch).await
  let s ← session
  discard <| traced root prep s
  discard <| (← root.elabArts.fetch).await
  selectService root s

private def residentPair : FetchM (Job Unit) := withRegisterJob "resident pair" <| Job.async do
  let a0 ← pick "A0"
  let a1 ← pick "A1"
  let s ← session
  selectService a0 s
  unless (← publication).promoted.contains a0.name do error "the pair did not promote the producer without a record"
  let prep ← (← a1.presetup.fetch).await
  discard <| traced a1 prep s
  unless (← publication).summaries.contains a0.name do error "the pair did not cache A0's summary"

/-- Builds P.A0 on the service and takes the service's record from its trace, so that the outputs replay in the next build
and an importer's request promotes the module. -/
private def unrecordedSeed : IO Unit := do
  let some lake ← IO.getEnv "SIBLING_LAKE" | throw <| IO.userError "missing candidate Lake executable"
  let out ← IO.Process.output {
    cmd := lake, args := #["build", "+P.A0"]
    env := #[("LAKE_ARTIFACT_CACHE", some "0"), ("LAKE_RESTORE_ARTIFACTS", some "0")]}
  unless out.exitCode == 0 do throw <| IO.userError s!"producer seed failed: {out.stdout}{out.stderr}"
  let file := ".lake/build/lib/lean/P/A0.trace"
  let fields ← IO.ofExcept ((← IO.ofExcept (Json.parse (← IO.FS.readFile file))).getObj?)
  unless fields.contains "remote" do throw <| IO.userError "the producer seed has no service record to drop"
  IO.FS.writeFile file (Json.obj (fields.erase "remote")).pretty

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
  unrecordedSeed
  ws.runBuild residentPair cfg
  let leaf := ".lake/build/lib/lean/P/A0.olean"
  let old ← IO.FS.readBinFile leaf
  IO.FS.writeFile "P/A0.lean" (source ++ "def finalProducer : Nat := 2391\n")
  unrecordedSeed
  ws.runBuild residentPair cfg
  if (← IO.FS.readBinFile leaf) == old then throw <| IO.userError "the next pair did not change A0's outputs"
  ws.runBuild residentRoot cfg

private def privateRetrace (phase : String) (r : Lake.Module) (prep : ModulePreSetup)
    (s : RemoteSession) : JobM BuildTrace := do
  let (trace, log) ← withExtractLog (traced r prep s)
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
  selectService z s
  let pending ← Job.async (prio := .dedicated) do selectService x s
  waitFor "private-worker-held"
  requireUnpublished x
  let before ← publication
  let early ← privateRetrace "while X was held" r prep s
  let current ← publication
  unless current.generation == before.generation && current.summaries.contains z.name do
    error "the public retrace did not retain the promoted sibling's summary while X was held"
  IO.FS.writeFile "public-asked" ""
  selectService r s
  discard <| pending.await
  match ← y.serviceFor s with
  | .ok {record? := some _, promoted? := none, ..} => pure ()
  | _ => error "the private importer did not reuse its service record"
  let late ← publication
  unless late.promoted.contains x.name && late.generation > current.generation do
    error "the held producer did not finish its publication"
  unless late.summaries.isEmpty && late.retained == 0 do
    error "promotion retained summaries from before X was published"
  let after ← privateRetrace "after X was sealed" r prep s
  unless (← publication).summaries.contains y.name do
    error "retracing did not retain the settled private importer's summary"
  unless after.hash == early.hash do
    error "the private producer changed the public consumer's trace key"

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
