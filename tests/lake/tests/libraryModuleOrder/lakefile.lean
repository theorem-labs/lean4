import Lake
open Lake DSL

package test

lean_lib P where
  precompileModules := true

lean_lib Q where
  precompileModules := true

-- its shared library depends on `P`'s and `Q`'s, in the order its modules reach them
-- (its root is not `L`, which has no module, so its shared library loads as a library, not as a plugin)
lean_lib L where
  roots := #[`L.W]
  globs := #[.submodules `L]
  precompileModules := true

lean_lib R
