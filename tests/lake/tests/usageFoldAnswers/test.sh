#!/usr/bin/env bash
source ../common.sh

# The answers of the kinds that fold over every contributor of the closure, `scope` and `inst`, come from one pass over
# the closure per compile (`Closure.scopeRowsOf`, `Closure.instRowsOf`), each question then a lookup. Lake's self-check
# answers every question again from the closure's records: it agrees for `D`, whose `scope` questions of namespace
# `Foo` have two workspace contributors (`A`, `B`) and whose `inst` questions have workspace and toolchain contributors
# (`C`: `A` and `B`; `Inhabited`: `A` and Lean's own modules). A writer that drops a contributor makes the self-check
# log `it gets no store entry`.
./clean.sh
mkdir -p work && cd work
unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
# The store in the workspace's `.lake/cache`
export LAKE_CACHE_DIR=

printf 'name = "test"\ndefaultTargets = ["D"]\n[[lean_lib]]\nname = "A"\n[[lean_lib]]\nname = "B"\n[[lean_lib]]\nname = "D"\n' > lakefile.toml
printf 'namespace Foo\nscoped notation "aaa!" x => (x : Nat) + 1\nend Foo\nclass C (α : Type) where c : α\ninstance : C Nat := ⟨1⟩\nstructure S where n : Nat\ninstance : Inhabited S := ⟨⟨5⟩⟩\n' > A.lean
printf 'import A\nnamespace Foo\nscoped notation "bbb!" x => (x : Nat) + 2\nend Foo\ninstance : C Bool := ⟨true⟩\n' > B.lean
printf 'import B\nimport Lean\nopen Foo in\n#eval (aaa! 3) + (bbb! 4)\nexample : C Bool := inferInstance\n#eval (default : S).n + (default : Nat)\n' > D.lean

echo "# TEST: the self-check agrees with every fold answer of D: no warning"
lake_out build -v D
match_text '10' produced.out
match_text '5' produced.out
no_match_text 'it gets no store entry' produced.out

t=$(find .lake -name D.qtrace | head -n 1)
test_exp -n "$t"
"$LAKE" usage dump "$t" | grep '^question ' > d.q || true
echo "D's scope questions of Foo and inst questions of C and Inhabited:"
grep -E ': (scope [^ ]+ Foo|inst (C|Inhabited))( |$)' d.q || true

echo "# TEST: the controls: D asks them, each with an answer (so the self-check compared them)"
test_exp "$(grep -cE ': scope [^ ]+ Foo( |$)' d.q)" -ge 1
test_exp "$(grep -E ': scope [^ ]+ Foo( |$)' d.q | grep -cv '= absent')" -ge 1
test_exp "$(grep -E ': inst C( |$)' d.q | grep -cv '= absent')" -ge 1
test_exp "$(grep -E ': inst Inhabited( |$)' d.q | grep -cv '= absent')" -ge 1
