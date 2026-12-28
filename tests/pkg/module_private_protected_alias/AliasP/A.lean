module

/-! A private protected `meta` definition, exported under another namespace. -/

namespace Foo
protected meta def bar : Nat := 1
end Foo

namespace Baz
export Foo (bar)
end Baz
