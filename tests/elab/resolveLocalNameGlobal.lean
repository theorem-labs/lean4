/-!
Which declaration an identifier with dots means when both a local and a global one fit: a global one with a longer name
hides the function being defined, and never another local.
-/
namespace ResolveLocalNameGlobal

structure S where
  val : Nat

/-! The whole identifier is a global: not `(f).aux`. -/
def f.aux := 1
def f : Nat → Nat
  | 0 => 0
  | _ => f.aux
#guard f 5 == 1

/-! A part of it is one: not `(g).aux.succ`. -/
def g.aux := 1
def g : Nat → Nat
  | 0 => 0
  | _ => g.aux.succ
#guard g 5 == 2

/-! The local is a variable: a global does not hide it. -/
def x.val := 1
def h : Nat :=
  let x : S := ⟨7⟩
  x.val
#guard h == 7

/-! No global has a longer name: the local function is meant. -/
def k : Nat := m.succ
where m : Nat := 1
#guard k == 2

/-! A global with the same name, not a longer one, hides nothing. -/
def w : Nat := 1
def u : Nat := w.add 1
where w : Nat := 10
#guard u == 11

/-! A parameter and, after it, a local function of the same name: the function is meant where nothing else fits, and
where a global with a longer name hides the function, the parameter is meant. -/
def go.val := 1
def p (go : S) : Nat :=
  let rec go (n : Nat) : Nat := n
  go.val + go 10
#guard p ⟨7⟩ == 17

/-! The other order: the parameter is the last one. -/
def q.val := 1
def q : S → Nat
  | q => q.val
#guard q ⟨7⟩ == 7

/-! After the example in the source of `resolveLocalName`: `mutual`, `where` and `_root_`. In this namespace, `toString` alone
means the last function with that name, `Bar.toString`. -/
mutual
  inductive Foo
  | somefoo : Foo | bar : Bar → Foo → Foo
  inductive Bar
  | somebar : Bar | foobar : Foo → Bar → Bar
end

mutual
  private def Foo.toString : Foo → String
    | Foo.somefoo => go 2 ++ toString.go 2 ++ Foo.toString.go 2
    | Foo.bar b f => Foo.toString f ++ toString b
  where
    go (x : Nat) := s!"foo {x}"

  private def _root_.ResolveLocalNameGlobal.Bar.toString : Bar → String
    | Bar.somebar => "bar"
    | Bar.foobar f b => Foo.toString f ++ Bar.toString b
end
#guard Foo.toString (.bar (.foobar .somefoo .somebar) .somefoo) == "foo 2foo 2foo 2foo 2foo 2foo 2bar"

end ResolveLocalNameGlobal
