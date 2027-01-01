import Lake.Build.ModuleReads
/-!
Saves a read record of Lake (`Lake.ModuleReads.save`) with `SAVE_CHECKS` checks (200 if unset) to the file that
`SAVE_FILE` names (`test.sh`). Prints `saved <bytes>`, or `save failed: <error>` when the call fails.
-/
open Lake

#eval show IO Unit from do
  let some file ← IO.getEnv "SAVE_FILE" | throw <| IO.userError "SAVE_FILE is not set"
  let n := ((← IO.getEnv "SAVE_CHECKS").bind String.toNat?).getD 200
  let checks : Array ReadCheck := (Array.range n).map fun i =>
    {path := s!"/some/where/file-{i}.txt", op := "open", expect := s!"bytes:{i}:0123456789abcdef"}
  let r : ModuleReads := {checks}
  try
    r.save file
    IO.println s!"saved {r.toJson.compress.utf8ByteSize}"
  catch e =>
    IO.println s!"save failed: {e}"
