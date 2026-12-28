module
import Lake
import all Lake.Build.Module
import Lake.Build.RemoteExec
import Lake.Load.Workspace
open System Lake

/-!
Builds an importer `N` whose successful service result Lake cannot retrace. The worker writes `.ran` after running
`N` but waits for `.answer` before returning the result. In between, this driver publishes a promotion of `M` that
does not name an `.olean.server`, so `Module.retraceInputs` cannot recover `M`'s export info.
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
  -- Invalidate retrace summaries for the old publication, as `Module.notePromoted` does.
  (← moduleBuildState).publication.atomically (m := BaseIO) <|
    modify fun current => {current with
      promoted := current.promoted.insert producer.name {arts with oleanServer? := none}
      generation := current.generation + 1
      summaries := {}
      retained := 0
    }
  IO.FS.writeFile (FilePath.mk (barrier ++ ".answer")) ""
  discard built.await

public def main (args : List String) : IO UInt32 := do
  let [tree] := args | throw <| IO.userError "usage: untracedRetrace TREE"
  let tree ← IO.FS.realPath tree
  let (elan?, lean?, lake?) ← findInstall?
  let some lean := lean? | throw <| IO.userError "Lean installation not found"
  -- The shared-library driver may live outside the paired Lean and Lake installation.
  let lakeEnv ← Env.compute (lake?.getD (LakeInstall.ofLean lean)) lean elan? |>.toIO IO.userError
  let some ws ← (loadWorkspace {lakeEnv, wsDir := tree, updateToolchain := false}).toBaseIO
    | throw <| IO.userError "could not load the fixture workspace"
  IO.Process.setCurrentDir tree
  try
    ws.runBuild fixture {verbosity := .verbose, outLv := .trace}
    return 0
  finally
    shutdownRemote
