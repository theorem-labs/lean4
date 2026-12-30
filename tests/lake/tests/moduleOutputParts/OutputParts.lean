module
import Lake
import all Lake.Build.Module
import Lake.Build.Usage.Contracts
import Lake.Build.Usage.Audit
import Lake.Load.Workspace
open System Lake

/-!
Tests `isModuleOutputPart` and `Module.outputPartFile?` against the two lists that the rest of a build reads for the same
names: the parts that a usage store entry lists (`Lake.Usage.outputParts`), and the outputs of a module's service action
with their local files (`Module.remoteOutputFiles`). A name is a part when an entry lists it and the action outputs it:
`isModuleOutputPart` must say so, and `outputPartFile?` must place it at the action's local file for it. Any other name
(an output of the action that no entry lists, as the read record and the question files; a part of an entry that the
action does not output, as the log; a name that is neither) must be no part, and placed nowhere. Each part that an audit
compares (`Lake.Usage.auditedParts`, every part of an entry but the log) must be a part with a file. So a new part of an
entry, other than the log, that the action does not output fails, and does not pass as an other name.
-/

def cases : FetchM (Job Unit) := withRegisterJob "output parts" <| Job.async do
  let some a ← findModule? `T.A | error "missing test module T.A"
  let outputs := a.remoteOutputFiles
  let names := (outputs.map (·.2.1)).toArray ++ Usage.outputParts ++ #["messages", "hashes", "trace", "", "OLEAN"]
  let mut parts := 0
  let mut others := 0
  let mut bad := #[]
  for ext in names.toList.eraseDups do
    let file? := if Usage.outputParts.contains ext then (outputs.find? (·.2.1 == ext)).map (·.2.2) else none
    if file?.isSome then parts := parts + 1 else others := others + 1
    if isModuleOutputPart ext != file?.isSome then
      bad := bad.push s!"isModuleOutputPart \"{ext}\" is {isModuleOutputPart ext}, wanted {file?.isSome}"
    if a.outputPartFile? ext != file? then
      bad := bad.push s!"outputPartFile? \"{ext}\" is {a.outputPartFile? ext}, wanted {file?}"
    if Usage.auditedParts.contains ext && file?.isNone then
      bad := bad.push s!"\"{ext}\" is an audited part, but the action outputs no file for it"
  IO.println s!"{parts} parts, {others} other names"
  if parts == 0 || others == 0 then
    error "FAIL the lists give no part or no other name, so nothing was compared"
  unless bad.isEmpty do
    error s!"FAIL {"; ".intercalate bad.toList}"
  IO.println "PASS output parts"

public def main (args : List String) : IO UInt32 := do
  let [tree] := args | throw <| IO.userError "usage: outputParts TREE"
  let tree ← IO.FS.realPath tree
  let (elan?, lean?, lake?) ← findInstall?
  let some lean := lean? | throw <| IO.userError "Lean installation not found"
  let some lake := lake? | throw <| IO.userError "Lake installation not found"
  let lakeEnv ← Env.compute lake lean elan? |>.toIO IO.userError
  let some ws ← (loadWorkspace {lakeEnv, wsDir := tree, updateToolchain := false}).toBaseIO
    | throw <| IO.userError "could not load the fixture workspace"
  IO.Process.setCurrentDir tree
  ws.runBuild cases {verbosity := .verbose}
  return 0
