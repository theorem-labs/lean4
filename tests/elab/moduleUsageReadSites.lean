import Lean
/-!
LINUX-2693: run the shared all-import read-site inventory in moduleUsageCensus.lean. Keeping its
explicit extension and reader tables there avoids a second copy and does not require a prebuilt
olean of a neighboring elab test. The child imports both Lean and Lake and examines environment
values and compiled references; it never scans source text.
-/
open Lean

#eval show CoreM Unit from do
  let source : System.FilePath := (← readThe Core.Context).fileName
  let inventory := source.withFileName "moduleUsageCensus.lean"
  let out ← IO.Process.output {
    cmd := "lean"
    args := #[inventory.toString]
    env := #[("MODULE_USAGE_READ_SITES_ONLY", some "1")]
  }
  unless out.exitCode == 0 do
    throwError "moduleUsageReadSites failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"
