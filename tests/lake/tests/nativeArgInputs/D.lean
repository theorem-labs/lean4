@[export d_impl] def D.impl (n : Nat) : Nat := n + 1

@[extern "d_impl"] opaque D.next (n : Nat) : Nat

/-- `foo_next` of the library that a link argument of this package finds. -/
@[extern "foo_next"] opaque D.fooNext (n : UInt32) : UInt32
