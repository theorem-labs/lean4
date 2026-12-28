module
import Lake
import all Lake.Build.Module
import Lake.Load.Workspace
open System Lake

/-!
The fixture of `remoteExecLazyReaders`' untraced-retrace row: a service result whose inputs Lake cannot retrace. It
builds `N`, a service importer of `M`, through the build's own jobs. After the build service ran `N`'s action and
before it answers (`FAKE_ANSWER_BARRIER`), it publishes a promotion of `M` whose outputs name no `.olean.server`. `N`'s
retrace (`Module.retraceInputs`) then cannot make `M`'s export info again, so the result of `N` is untraced.
-/

def fixture : FetchM (Job Unit) := withRegisterJob "untraced retrace fixture" <| Job.async do
  let some producer ← findModule? `M | error "missing test module M"
  let some importer ← findModule? `N | error "missing test module N"
  let some barrier ← IO.getEnv "FAKE_ANSWER_BARRIER" | error "the fixture needs an answer barrier"
  let ran := FilePath.mk (barrier ++ ".ran")
  let arts ← (← producer.elabArts.fetch).await
  let built ← importer.elabArts.fetch
  for _ in [:6000] do
    if ← ran.pathExists then break
    IO.sleep 10
  unless ← ran.pathExists do error "N's action did not reach the build service"
  (← moduleBuildState).promoted.atomically (m := BaseIO)
    (modify (·.insert producer.name {arts with oleanServer? := none}))
  IO.FS.writeFile (FilePath.mk (barrier ++ ".answer")) ""
  discard built.await

public def main (args : List String) : IO UInt32 := do
  let [tree] := args | throw <| IO.userError "usage: untracedRetrace TREE"
  let tree ← IO.FS.realPath tree
  let (elan?, lean?, lake?) ← findInstall?
  let some lean := lean? | throw <| IO.userError "Lean installation not found"
  let some lake := lake? | throw <| IO.userError "Lake installation not found"
  let lakeEnv ← Env.compute lake lean elan? |>.toIO IO.userError
  let some ws ← (loadWorkspace {lakeEnv, wsDir := tree, updateToolchain := false}).toBaseIO
    | throw <| IO.userError "could not load the fixture workspace"
  IO.Process.setCurrentDir tree
  ws.runBuild fixture {verbosity := .verbose, outLv := .trace}
  return 0
