import Lean
open Lean

/-! Two map declaration extensions that workspace code registers, as its importers' processes run this module's
initializers at the import: one with the default exporter, and one whose exporter gives each entry the size of the
whole state, so that a key's exported entry depends on the other keys. -/

initialize wsDefaultExt : MapDeclarationExtension Nat ← mkMapDeclarationExtension

initialize wsWholeExt : MapDeclarationExtension Nat ←
  mkMapDeclarationExtension (exportEntriesFn := fun _ s =>
    let all := s.toArray.map fun (n, _) => (n, s.size)
    { exported := all, server := all, «private» := all })
