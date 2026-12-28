#!/usr/bin/env bash
# A reducible alias of a class whose unfolding the instance index stops before (DiscrTree's root reduction,
# `reduceUntilBadKey`, does not unfold into a `let` or a beta redex) keys a lookup, and files its instances, under the
# alias, while `isClass?` unfolds it to the class. Synthesis meets such a lookup as a subgoal (an instance argument
# `[MyC α]`, whose type reaches `getInstances` unnormalized). The usage record must read the alias's instance table,
# not only the class's: B synthesizes `Foo Nat` through `fooOfC [MyC α]`, and A gains a `MyC Nat` instance of higher
# priority, which a fresh build of B uses.
#   ialias_let   the alias's body is a `let` (`let β := α; K β`)
#   ialias_beta  the alias's body is a beta redex (`(fun β => K β) α`)
#   ialias_top   control: B's goal is `MyC Nat` itself, which synthesis normalizes to `K Nat` first; A gains a `K Nat`
#                instance of higher priority beside the `MyC Nat` one, so B compiles again, before the fix and after
#   ialias_index control: B looks `MyC Nat` up in the public index (`getGlobalInstancesIndex`, a read of the whole
#                instance table) and prints what it returns; the same change compiles B again, before the fix and after
# The cases run in the usage-cutoff harness (../usageCutoffCompiled/harness.sh): each build is compared with a fresh one.

# A: the class `K`, the alias `MyC` with body `$1`, an instance of `MyC Nat` and one of `K Nat`, `Foo` and its instance
# from `[MyC α]`, then `$2`
ialias_a() {
  printf '%s\n' 'class K (α : Type) where' '  k : Nat' "abbrev MyC (α : Type) : Type := $1" \
    'instance fooC : MyC Nat := ⟨1⟩' 'instance kNat : K Nat := ⟨5⟩' \
    'class Foo (α : Type) where' '  v : Nat' 'instance fooOfC {α : Type} [inst : MyC α] : Foo α := ⟨@K.k α inst⟩' \
    "$2" > T/A.lean
}
# B: the value of `$1`, which `app` prints
ialias_files() {
  lakefile_app; mkdir_t
  ialias_a "$2" ''
  printf 'import T.A\n@[noinline] def b : Nat := %s\n' "$1" > T/B.lean
  printf 'import T.B\ndef main : IO Unit := IO.println b\n' > Main.lean
}
ialias_let_body='let β := α; K β'
ialias_beta_body='(fun β => K β) α'
ialias_let_s0() { ialias_files '(Foo.v (α := Nat))' "$ialias_let_body"; }
ialias_let_s1() { ialias_a "$ialias_let_body" 'instance (priority := high) fooC2 : MyC Nat := ⟨2⟩'; }
ialias_beta_s0() { ialias_files '(Foo.v (α := Nat))' "$ialias_beta_body"; }
ialias_beta_s1() { ialias_a "$ialias_beta_body" 'instance (priority := high) fooC2 : MyC Nat := ⟨2⟩'; }
ialias_top_s0() { ialias_files '@K.k Nat (inferInstanceAs (MyC Nat))' "$ialias_let_body"; }
ialias_top_s1() {
  ialias_a "$ialias_let_body" \
    $'instance (priority := high) fooC2 : MyC Nat := ⟨2⟩\ninstance (priority := high) kNat2 : K Nat := ⟨6⟩'
}
ialias_index_s0() {
  lakefile_app; mkdir_t
  ialias_a "$ialias_let_body" ''
  printf '%s\n' 'import Lean' 'import T.A' 'open Lean Meta in' '#eval show MetaM Unit from do' \
    '  let r ← (← getGlobalInstancesIndex).getUnify (mkApp (mkConst ``MyC) (mkConst ``Nat))' \
    '  IO.println s!"{r.map (·.globalName?)}"' > T/B.lean
  printf 'import T.B\ndef main : IO Unit := pure ()\n' > Main.lean
}
ialias_index_s1() { ialias_let_s1; }

CASES=${CASES:-ialias_let ialias_beta ialias_top ialias_index}
source "$(dirname "${BASH_SOURCE[0]}")/../usageCutoffCompiled/harness.sh"
