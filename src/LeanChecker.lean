/-
Copyright (c) 2023 Kim Morrison. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Kim Morrison, Sebastian Ullrich
-/
import Lean.CoreM
import Lean.Replay
import Lake.Load.Manifest
import LeanExport.Parse
import Lean.Data.Json

open Lean

def println (msg : String) (silent : Bool) : IO Unit :=
  unless silent do
    IO.println msg

unsafe def replayFromImports (module : Name) : IO Unit := do
  let mFile ← findOLean module
  unless (← mFile.pathExists) do
    throw <| IO.userError s!"object file '{mFile}' of module {module} does not exist"
  -- Load all module data parts (exported, server, private)
  let mut fnames := #[mFile]
  let sFile := OLeanLevel.server.adjustFileName mFile
  if (← sFile.pathExists) then
    fnames := fnames.push sFile
    let pFile := OLeanLevel.private.adjustFileName mFile
    if (← pFile.pathExists) then
      fnames := fnames.push pFile
  let parts ← readModuleDataParts fnames
  if h : parts.size = 0 then throw <| IO.userError "failed to read module data" else
  let (mod, _) := parts[0]
  let (_, s) ← importModulesCore mod.imports |>.run
  let env ← finalizeImport s mod.imports {} 0 false false (isModule := true)
  let mut newConstants := {}
  -- Collect constants from last ("most private") part, which subsumes all prior ones
  for name in parts[parts.size-1].1.constNames, ci in parts[parts.size-1].1.constants do
    newConstants := newConstants.insert name ci
  discard <| env.toKernelEnv.replay newConstants
  env.freeRegions

unsafe def replayFromFresh (module : Name) : IO Unit := do
  Lean.withImportModules #[{module}] {} fun env => do
    discard <| (← mkEmptyEnvironment).toKernelEnv.replay env.constants.map₁

/-- Read the name of the main module from the `lake-manifest`. -/
-- This has been copied from `ImportGraph.getCurrentModule` in the
-- https://github.com/leanprover-community/import-graph repository.
def getCurrentModule : IO Name := do
  match (← Lake.Manifest.load? ⟨"lake-manifest.json"⟩) with
  | none =>
    -- TODO: should this be caught?
    pure .anonymous
  | some manifest =>
    -- TODO: This assumes that the `package` and the default `lean_lib`
    -- have the same name up to capitalisation.
    -- Would be better to read the `.defaultTargets` from the
    -- `← getRootPackage` from `Lake`, but I can't make that work with the monads involved.
    return manifest.name.capitalize

private def parseWithDigest (path : System.FilePath) : IO (LeanExport.ExportedEnv × String) := do
  let child ← IO.Process.spawn { cmd := "sha256sum", args := #["-"], stdin := .piped, stdout := .piped }
  let (exportEnv, digest) ← do
    let (sink, digest) ← child.takeStdin
    try
      let exportEnv ← IO.FS.withFile path .read fun handle =>
        LeanExport.parseStream { IO.FS.Stream.ofHandle handle with getLine := do
          let line ← handle.getLine
          sink.putStr line
          pure line } (requireMetadata := true)
      sink.flush
      pure (exportEnv, digest)
    catch error =>
      try digest.kill catch _ => pure ()
      discard digest.wait
      throw error
  unless (← digest.wait) == 0 do
    throw <| IO.userError "sha256sum failed"
  let sum := ((← digest.stdout.getLine).take 64).toString
  unless sum.length == 64 && sum.toList.all (fun c => c.isDigit || ('a' ≤ c && c ≤ 'f')) do
    throw <| IO.userError "Invalid SHA-256 digest"
  return (exportEnv, sum)

private def reportTargets (args : List String) (failFast : Bool) : IO UInt32 := do
  let [exportFile, requestFile] := args |
    throw <| IO.userError "Expected an export file and a JSON array of target names"
  let request ← IO.FS.readFile requestFile
  let targets ← IO.ofExcept do
    fromJson? (α := Array String) (← Json.parse request)
  let mut requested : Std.HashMap Name String := {}
  let targets ← targets.mapM fun printed => do
    let some name := Syntax.decodeNameLit ("`" ++ printed) |
      throw <| IO.userError s!"Invalid target name '{printed}'"
    pure (name, printed)
  for (name, printed) in targets do
    if requested.contains name then
      throw <| IO.userError s!"Duplicate target declaration '{printed}'"
    requested := requested.insert name printed
  let (exportEnv, digest) ← parseWithDigest exportFile
  let env ← Lean.mkEmptyEnvironment
  let report ← env.toKernelEnv.replayWithRejections exportEnv.constMap exportEnv.installationBlocks
    exportEnv.installationOrder exportEnv.dependencies failFast
  let label (n : Name) := requested[n]?.getD n.toString
  let mut roots : Std.HashSet String := {}
  let mut rejections := #[]
  for (name, diagnostic) in report.rejected.toList do
    let printed := label name
    if roots.contains printed || (!requested.contains name && targets.any (·.2 == printed)) then
      throw <| IO.userError s!"Ambiguous rejection label '{printed}'"
    roots := roots.insert printed
    rejections := rejections.push (printed, toJson diagnostic)
  let verdicts ← targets.mapM fun (name, printed) => do
    unless exportEnv.constMap.contains name do
      throw <| IO.userError s!"Requested declaration '{printed}' is missing from the export"
    let field (verdict : String) := [("name", toJson printed), ("verdict", toJson verdict)]
    if report.rejected.contains name then
      return Json.mkObj (field "rejected" ++ [("root", toJson printed)])
    if let some root := report.blocked[name]? then
      return Json.mkObj (field "skipped" ++ [("root", toJson (label root))])
    unless (report.env.find? name).isSome do
      throw <| IO.userError s!"Requested declaration '{printed}' was not checked"
    return Json.mkObj (field "accepted")
  IO.println (Json.mkObj [("export_sha256", toJson digest), ("targets", Json.arr verdicts),
    ("rejections", Json.mkObj rejections.toList)]).compress
  return if rejections.isEmpty then 0 else 1

def checkExport (args : List String) (silent : Bool) : IO UInt32 := do
  let [exportFile] := args |
    throw <| IO.userError s!"Exactly one export file expected but got: {args}"
  IO.FS.withFile exportFile .read fun handle => do
    let exportEnv ← LeanExport.parseStream (.ofHandle handle)
    let env ← Lean.mkEmptyEnvironment
    let mut kernelEnv := env.toKernelEnv
    let origConstMap := exportEnv.constMap
    let quotTargets := [`Quot.mk, `Quot.lift, `Quot.ind]
    -- Adding `Quot` installs the whole family in the kernel.
    let kernelConstMap := quotTargets.foldl (init := origConstMap) (·.erase ·)
    try
      kernelEnv ← kernelEnv.replay kernelConstMap
      println "Lean default kernel accepts the solution" silent
    catch e =>
      println s!"Lean default kernel rejects the solution: {e}" silent
      return 1

    try
      let verifyTargets := `Quot :: quotTargets
      for quotTarget in verifyTargets do
        if let some info := origConstMap[quotTarget]? then
          let some info' := kernelEnv.find? quotTarget |
            throw <| .userError s!"Could not find quotient constant in final kernel env: {quotTarget}"
          if info != info' then
            throw <| IO.userError s!"Quotient constant mismatch on: {quotTarget}"
      return 0
    catch e =>
      println s!"Quotient post-check rejects the solution: {e}" silent
      return 1

unsafe def checkOlean (args : List String) (fresh verbose silent : Bool) : IO UInt32 := do
  initSearchPath (← findSysroot)
  let targets ← do
    match args with
    | [] => pure [← getCurrentModule]
    | args => args.mapM fun arg => do
      let mod := arg.toName
      if mod.isAnonymous then
        throw <| IO.userError s!"Could not resolve module: {arg}"
      else
        pure mod
  let mut targetModules := []
  let sp ← searchPathRef.get
  for target in targets do
    let mut found := false
    for path in (← SearchPath.findAllWithExt sp "olean") do
      if let some m := (← searchModuleNameOfFileName path sp) then
        if !fresh && target.isPrefixOf m || target == m then
          targetModules := targetModules.insert m
          found := true
    if not found then
      throw <| IO.userError s!"Could not find any oleans for: {target}"
  if fresh then
    if targetModules.length != 1 then
      throw <| IO.userError s!"--fresh flag is only valid when specifying a single module:\n\
        {targetModules}"
    for m in targetModules do
      if verbose then println s!"replaying {m} with --fresh" silent
      replayFromFresh m
  else
    let mut tasks := #[]
    for m in targetModules do
      tasks := tasks.push (m, ← IO.asTask (replayFromImports m))
    for (m, t) in tasks do
      if verbose then println s!"replaying {m}" silent
      if let .error e := t.get then
        IO.eprintln s!"leanchecker found a problem in {m}"
        throw e
  return 0

/--
Run as e.g. `leanchecker` to check everything in the current project.
or e.g. `leanchecker Mathlib.Data.Nat` to check everything with module name
starting with `Mathlib.Data.Nat`.

This will replay all the new declarations from the target file into the `Environment`
as it was at the beginning of the file, using the kernel to check them.

You can also use `leanchecker --fresh Mathlib.Data.Nat.Prime.Basic`
to replay all the constants (both imported and defined in that file) into a fresh environment.
This can only be used on a single file.

With `--from-export --report-rejections FILE TARGETS`, read the requested declaration names from
the JSON array in `TARGETS`. Stdout is one JSON object with `export_sha256`, `targets`, and
`rejections`. Each target row contains `name` and `verdict` (`accepted`, `rejected`, or `skipped`).
A rejected or skipped target names the `root` whose diagnostic appears in `rejections`.
Exit status is 0 if there are no rejections, 1 for a complete report with rejections, and 2 if
checking could not finish (no report). Add `--fail-fast` to stop at the first rejection.
`leanchecker --from-export --report-rejections-version` prints the protocol version.

This is not an external verifier, simply a tool to detect "environment hacking".
-/
unsafe def main (args : List String) : IO UInt32 := do
  -- Contributor's note: lean4lean is intended to have a CLI interface matching leanchecker,
  -- so if you want to make a change here please either make a sibling PR to
  -- https://github.com/digama0/lean4lean or ping @digama0 (Mario Carneiro) to go fix it.
  let (flags, args) := args.partition fun s => s.startsWith "-"
  let loadExport := "--from-export" ∈ flags
  let silent := "--silent" ∈ flags
  if loadExport && "--report-rejections-version" ∈ flags && args.isEmpty then
    IO.println "2"
    return 0
  if "--report-rejections" ∈ flags then
    try
      unless loadExport do
        throw <| IO.userError "--report-rejections requires --from-export"
      return ← reportTargets args ("--fail-fast" ∈ flags)
    catch e =>
      IO.eprintln e
      return 2
  if loadExport then
    checkExport args silent
  else
    let verbose := "-v" ∈ flags || "--verbose" ∈ flags
    let fresh := "--fresh" ∈ flags
    checkOlean args fresh verbose silent
