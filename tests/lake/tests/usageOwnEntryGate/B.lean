import A
open Lean

/-! Whether each extension has a keyed reader (`PersistentEnvExtension.privateEntriesOf?`). -/

#eval show IO Unit from do
  IO.println s!"workspace map extension, default exporter: keyed reader {wsDefaultExt.privateEntriesOf?.isSome}"
  IO.println s!"workspace map extension, whole-state exporter: keyed reader {wsWholeExt.privateEntriesOf?.isSome}"
  IO.println s!"toolchain map extension (declaration ranges): keyed reader {declRangeExt.privateEntriesOf?.isSome}"
