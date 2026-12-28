#!/usr/bin/env bash
source ../common.sh

# A `module` file of a shared dependency rewritten by another workspace's build while this build holds. `P` and `X` are
# plain files of workspace `a`; `X` imports `K`, a `module` file of the shared dependency `dep`, so `K` is in `P`'s
# closure. While `a`'s build holds (in `Hold`, which does not import `K`), workspace `b` rebuilds `K` with an instance
# attribute on `l`, a declaration of `L`: an entry of a cross-module table for another module's name, no new code. `P`,
# stale for an edit to `Slow` it does not read, is decided after that, and must not be kept on what this build's job for
# `K` bound: `K`'s contribution record is no longer the one that job recorded (C5 step 3), so `P` compiles with rule
# `binding`, naming `K`, against the `K` on disk.
./clean.sh
mkdir work
cd work

# Each workspace's store in its own `.lake/cache`
export LAKE_CACHE_DIR=
export LAKE_ARTIFACT_CACHE=false

mkdir -p dep a/T b
printf 'name = "shared"\n[[lean_lib]]\nname = "K"\n[[lean_lib]]\nname = "L"\n' > dep/lakefile.toml
printf 'module\npublic class C where\n  c : Nat\npublic def l : C := ⟨2⟩\n' > dep/L.lean
write_k() { printf 'module\npublic import L\n%b' "$1" > dep/K.lean; }
write_k ''
for ws in a b; do
  printf 'name = "%s"\n[[require]]\nname = "shared"\npath = "../dep"\n' $ws > $ws/lakefile.toml
done
printf '[[lean_lib]]\nname = "T"\n' >> a/lakefile.toml
printf 'import K\ndef x : Nat := 0\n' > a/T/X.lean
printf 'import T.X\nimport T.Slow\nimport T.Hold\ndef p : Nat := x\n' > a/T/P.lean

# A line that holds the compile of the module it is in until the test creates `release`; the held compile writes
# `release.waiting`. The runtime holds it (`hold_eval`), outside the compile's own observations, so that `Hold` keeps
# its store entry and `P` compiles for `K`'s rewrite alone: a gate file that the compile polled or created itself would
# leave it with none (`Lake.ModuleReads`)
sync=$(mktemp -d /tmp/lake-modules-race.XXXXXX)
export LAKE_TEST_HOLD_AFTER="lake-test-hold-release=$sync/release"
waiter() { hold_eval release; }
# `T.Hold` reads `T.Slow`'s value, so it compiles whenever `slow` changes, and holds the build while it compiles; `P`,
# which imports both and `X`, is decided after it.
write_slow() { printf 'def slow : Nat := %s\n' "$1" > a/T/Slow.lean; }
{ printf 'import T.Slow\n'; waiter; printf '#eval slow\n'; } > a/T/Hold.lean

write_slow 0
touch "$sync/release"
(cd a && test_run build T.P)
(cd b && test_run build K)
# `P` has an entry, so that only the rewrite below can make it compile
usage_has_entry "$(usage_store a)" T.P

# The race: an edit to `Slow` that `P` does not read makes `P` stale; while `Slow` holds the build, `b` rebuilds `K`.
rm -f "$sync/release.waiting" "$sync/release"
write_slow 1
(cd a && LAKE_USAGE_DECISIONS="$PWD/../race.dec" "$LAKE" build -v T.P) > race.log 2>&1 &
pid=$!
for _ in $(seq 600); do
  test -f "$sync/release.waiting" && break
  sleep 0.1
done
test_exp -f "$sync/release.waiting"
write_k 'attribute [instance] l\n'
(cd b && test_run build K)
touch "$sync/release"
wait $pid && rc=0 || rc=$?
cat race.log
# `P` compiles against another `K.olean` than the one Lake hashed, so the build fails after three runs
# (`Module.withHashedImports`), and the next build compiles it
test_exp $rc != 0
no_match_text "Replayed T.P" race.log
match_text "T.P: another process replaced the import" race.log
usage_compiled race.dec T.P binding
test_exp "$(usage_decision race.dec T.P provider)" = K
(cd a && test_out "Built T.P" build -v T.P)
rm -rf "$sync"
