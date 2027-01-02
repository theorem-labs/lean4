import Lake
open Lake DSL

package test

-- `Lib.A` and `Lib.B` import each other; `Lib` imports `Other.O`, of another library; `Lib.E` imports the root `Lib`.
lean_lib Lib where
  roots := #[`Lib, `Lib.R2, `Lib.R3]

lean_lib Other

-- `BadLib.Nofile` and `BadLib.Gone` have no source: a root and an import whose imports cannot be read.
lean_lib BadLib where
  roots := #[`BadLib.Nofile, `BadLib]
