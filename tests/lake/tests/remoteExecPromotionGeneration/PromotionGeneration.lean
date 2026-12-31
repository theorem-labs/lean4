module
import all Lake.Build.Module
import Lake.Build.Run
import Lake.Load.Workspace
import Lake.Build.RemoteExec
open System Lean Lake

def buildOnce (ws : Workspace) (label : String) : IO Unit := do
  let build : FetchM (Job Unit) := withRegisterJob "generation fixture" <| Job.async do
    let some root ← findModule? `T.Consumer | error "missing T.Consumer"
    let setup ← (← root.presetup.fetch).await
    IO.FS.writeFile s!"{label}-presetup.trace" (reprStr setup.trace)
    let job ← root.elabArts.fetch
    discard <| job.await
    IO.FS.writeFile s!"{label}-output.trace" (reprStr job.getTrace)
    let some session ← remoteSession? | error "the generation fixture needs service mode"
    for name in #[`T.Producer, `T.Consumer] do
      let some mod ← findModule? name | error s!"missing {name}"
      match ← mod.serviceFor session with
      | .ok selection =>
        -- The first build's producer is up to date and has no service record; every other module is compiled there
        if selection.record?.isNone || (label == "first" && name == `T.Producer) != selection.promoted?.isSome then
          error s!"{name}: the {label} build has no service record of it, or promoted the wrong modules"
      | .error (.failed why) | .error (.runtime why) | .error (.service why) | .error (.unavailable _ why) => error s!"{name}: {why}"
  try
    ws.runBuild build {verbosity := .verbose}
    IO.FS.writeFile s!"{label}-result.json" "{\"ok\":true}"
  catch error =>
    let result := Lean.Json.mkObj [("ok", false), ("error", toJson error.toString)]
    IO.FS.writeFile s!"{label}-result.json" result.compress

public def main (args : List String) : IO UInt32 := do
  let [tree, mode] := args | throw <| IO.userError "usage: promotionGeneration TREE {resident|fresh}"
  unless mode == "resident" || mode == "fresh" do
    throw <| IO.userError s!"unknown generation fixture: {mode}"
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
    | throw <| IO.userError "could not load the generation workspace"
  IO.Process.setCurrentDir tree
  try
    if mode == "resident" then
      buildOnce ws "first"
      IO.FS.writeFile "first.done" ""
      for _ in [:6000] do
        if ← (FilePath.mk "second.go").pathExists then break
        IO.sleep 10
      unless ← (FilePath.mk "second.go").pathExists do
        throw <| IO.userError "the generation driver did not release the second build"
    buildOnce ws "second"
    return 0
  finally
    shutdownRemote
