import Lake.Build.Trace
/-! Check the persisted import-artifact trace using the production hash combiner. -/
def main : IO Unit := do
  let some hashes ← IO.getEnv "IDENTITY_HASHES" | throw <| IO.userError "missing IDENTITY_HASHES"
  for text in hashes.splitOn "," do
    let some h := Lake.Hash.ofString? text | throw <| IO.userError s!"invalid hash: {text}"
    IO.println s!"IDENTITY-MIX {h} {Lake.Hash.mix Lake.Hash.nil h}"
