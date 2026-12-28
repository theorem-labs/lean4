import Lean
/-! Elaborates a file command by command in one thread and writes the heartbeats (small allocations) of each command's
parse and elaboration, exactly. With `HB_OFFER=1` the process has the
offer level's seal inputs and guards on (`Lean.ModuleUsage.enableOfferInputs`, then `Lean.enableUsageGuards` in the
header's import), as `lean -o --qcontrib` without `--qtrace` has them. -/
open Lean Elab Command

unsafe def go (fn : String) (out : String) : IO UInt32 := do
  enableInitializersExecution
  initSearchPath (← findSysroot)
  if (← IO.getEnv "HB_OFFER") == some "1" then
    ModuleUsage.enableOfferInputs {}
    ModuleUsage.registerSealCandidates
  let src ← IO.FS.readFile fn
  let ictx := Parser.mkInputContext src fn
  let (header, pstate, msgs) ← Parser.parseHeader ictx
  let opts : Options := ({} : Options).setBool `Elab.async false
  let (env, msgs) ← processHeader header opts msgs ictx (mainModule := `Main)
  if msgs.hasErrors then
    for m in msgs.toList do IO.eprintln (← m.toString)
    return 1
  let cmdStateRef ← IO.mkRef { mkState env msgs opts with infoState.enabled := false }
  let mut pstate := pstate
  let h ← IO.FS.Handle.mk out .write
  h.putStrLn s!"offer\t{← sealInputsEnabled}\t{← usageGuardsRequested}"
  repeat
    let st ← cmdStateRef.get
    let scope := st.scopes.head!
    let pmctx := { env := st.env, options := scope.opts, currNamespace := scope.currNamespace, openDecls := scope.openDecls }
    let a0 ← IO.getNumHeartbeats
    let (cmd, ps, messages) := Parser.parseCommand ictx pmctx pstate {}
    let a1 ← IO.getNumHeartbeats
    let pos := pstate.pos
    pstate := ps
    cmdStateRef.modify fun s => { s with messages := messages }
    let ctx : Command.Context := { cmdPos := pos, fileName := fn, fileMap := ictx.fileMap, snap? := none, cancelTk? := none }
    discard <| EIO.toIO' ((withLogging (elabCommandTopLevel cmd)) ctx cmdStateRef)
    let a2 ← IO.getNumHeartbeats
    h.putStrLn s!"{(ictx.fileMap.toPosition pos).line}\t{a1 - a0}\t{a2 - a1}"
    if Parser.isTerminalCommand cmd then break
  return 0

unsafe def main (args : List String) : IO UInt32 := go args[0]! args[1]!
