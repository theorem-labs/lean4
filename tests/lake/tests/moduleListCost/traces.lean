import Lean.Util.ModuleUsage.Trace

open Lean ModuleUsage

/-- The rows of the `modules` question (C1 row 20) in the `.qtrace` at `path`: each question of that kind with the
answer the compile saw. -/
def modulesRows (path : System.FilePath) : IO (Array (Question × Digest)) := do
  match Trace.decode? (← IO.FS.readBinFile path) with
  | .ok t => return t.questions.filter (·.1.kind == .modules)
  | .error e => throw <| IO.userError s!"{path}: does not decode: {e}"

/-- `lean --run traces.lean REF SAME... -- DIFFERENT...`: the `modules` rows of each trace of SAME equal those of REF,
which has one row at least; the rows of each trace of DIFFERENT (the controls) do not. Prints each trace's rows; exits 1
otherwise. -/
def main (args : List String) : IO UInt32 := do
  let (same, rest) := args.span (· != "--")
  let controls := rest.drop 1
  let ref :: others := same | throw <| IO.userError "usage: traces.lean REF SAME... -- DIFFERENT..."
  if controls.isEmpty then throw <| IO.userError "usage: traces.lean REF SAME... -- DIFFERENT..."
  let refRows ← modulesRows ref
  IO.println s!"{ref}: {repr refRows}"
  if refRows.isEmpty then
    IO.println s!"UNKNOWN: {ref} asks no modules question, so nothing is compared"
    return 1
  let mut bad := 0
  for p in others do
    let rows ← modulesRows p
    let ok := rows == refRows
    IO.println s!"{p}: {repr rows}: {if ok then "the same rows" else "OTHER ROWS"}"
    unless ok do bad := bad + 1
  for p in controls do
    let rows ← modulesRows p
    let differs := rows != refRows
    IO.println s!"{p} (control): {repr rows}: {if differs then "other rows, as expected" else "THE SAME ROWS"}"
    unless differs do bad := bad + 1
  return if bad == 0 then 0 else 1
