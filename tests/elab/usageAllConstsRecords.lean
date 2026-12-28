module
import all Lean.Util.ModuleUsage.ContribWriter  -- for `OwnData`, the toolchain modules' items from their data
import all Lean.Environment  -- for the module data the compile loaded and each module's effective import
import all Lean.ConstTrie  -- for `SealedData.get`
public meta import Lean
/-!
The trace writer answers a toolchain module's `allConsts` from the toolchain's record of the module
(`Contrib.allConstsItem?`, the item Lake answers from), and computes it from the module's data only where no record is
readable (`OwnData.allConstsItem?`, one `localHash` per constant). For every module this compile imports (all of
`Lean`), each in the view the writer serves it at (`Selector.view? .loaded`: an import with no data in its `ir` view,
whose data gives no constants, `Closure.ownIn?`), the two items must be the same bytes, and every module must have its
record in the toolchain's `lib/lean`. Views of each kind must be among those compared.
-/
open Lean ModuleUsage

meta def compareAllConsts : CoreM Unit := do
  let env ← getEnv
  let libDir ← getLibDir (← getBuildDir)
  let data := env.header.moduleDataSealed.get
  let mut compared : Std.HashMap String Nat := {}
  let mut noRecord : Array Name := #[]
  let mut differ : Array Name := #[]
  for i in [0:data.size] do
    let m := env.header.moduleNamesRaw[i]!
    let d := data[i]!
    let imp := env.header.modulesRaw[i]!
    let entry : ClosureEntry := {
      module := m, importAll := imp.importAll, isExported := imp.isExported, isMeta := imp.isMeta
      irPhases := imp.irPhases, hasData := imp.hasData, hasIR := imp.hasIR, isModule := d.isModule }
    let view := (Selector.view? .loaded d.isModule entry).getD .plain
    let path := modToFilePath libDir m "qcontrib"
    unless ← path.pathExists do noRecord := noRecord.push m; continue
    let r ← IO.ofExcept (Contrib.decode? (← IO.FS.readBinFile path))
    -- the writer's item from the data: `ownIn?` gives the `ir` view no constants
    let fromData := if view == .ir then none else (OwnData.ofModuleData m view d fun _ => none).allConstsItem?
    compared := compared.insert view.label (compared.getD view.label 0 + 1)
    unless r.module == m && r.allConstsItem? view == fromData do differ := differ.push m
  let views := (compared.toList.map (·.1)).toArray.qsort (· < ·)
  IO.println s!"views compared: {views}, modules compared: {decide (compared.fold (fun n _ k => n + k) 0 > 1000)}, \
    without a record: {noRecord}, differ: {differ}"

#eval compareAllConsts
