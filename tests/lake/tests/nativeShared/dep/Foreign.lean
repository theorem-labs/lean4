/-! A module that calls a function of the C archive `libforeign.a`, so that each link of it takes the archive's
object. -/

/-- The byte `i` of the archive's version tag. -/
@[extern "arch_tag"]
opaque foreignTag (i : UInt32) : UInt32
