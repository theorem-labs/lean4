import Lake
open Lake DSL

package strict where
  leanOptions := #[⟨if (get_config? weak).isSome then `weak.usage.strict else `usage.strict, true⟩]

@[default_target]
lean_lib Strict where
  moreLeanArgs := if (get_config? plugin).isSome then
    #[s!"--plugin={__dir__ / ".lake" / "build" / "lib" / nameToSharedLib "strict_PL"}"] else #[]

lean_lib PL
