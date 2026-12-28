module

import Lake
meta import Lake

/-! Enumerate the built-in facets for the lazy-output readers inventory (LINUX-2371). -/

public def main : IO Unit := do
  let rows := Lake.initFacetConfigs.foldl (init := (#[] : Array String)) fun rows name cfg =>
    rows.push s!"{cfg.kind} {name}"
  for row in rows do
    IO.println row
