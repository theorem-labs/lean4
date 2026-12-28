#!/usr/bin/env bash
source ../common.sh

# Workspaces that share a dependency, which one rebuilds while the other's build runs. The decision of a module whose
# closure holds a module rewritten after this build's job for it took its contribution record (`Lake.Usage.decide`, C5
# step 3) gives rule `binding`, naming that module: it is never kept on what this build bound before the rewrite. Its
# compile reads other files than the ones that its trace would name, so this build fails and asks for another
# (`Module.withHashedImports`), and the next one compiles it against the files on disk, as from scratch. A module compiled while its closure is rewritten gets no
# store entry (its self-check refuses the changed closure), so the next build compiles it again (`no-entry`).
./clean.sh
# The rows ask what a build decides on `T.M`'s entry, which the first compile in a tree writes only when asked to
export LAKE_USAGE_FIRST_QUESTIONS=1
mkdir work
cd work
# The file that releases a held build (`waiter`), and `release.waiting`, which a held compile writes: outside the
# compiles, which the runtime holds (`hold_eval`), so that the modules that wait keep their store entries
GATES=$(mktemp -d /tmp/lake-usageCutoffSharedDep-XXXXXX)
trap 'rm -rf "$GATES"' EXIT
export LAKE_TEST_HOLD_AFTER="lake-test-hold-release=$GATES/release"

# Each workspace's store in its own `.lake/cache`, never the system cache
export LAKE_CACHE_DIR=
export LAKE_ARTIFACT_CACHE=false

# Workspaces `a` and `b` require the same path dependency `dep`. Each build holds only its own
# workspace's lock, so `b` can rebuild `dep` while a build of `a` is running.
mkdir -p dep a/T b
printf 'name = "shared"\n[[lean_lib]]\nname = "D"\n' > dep/lakefile.toml
printf 'def sharedValue : Nat := 1\n' > dep/D.lean
for ws in a b; do
  printf 'name = "%s"\n[[require]]\nname = "shared"\npath = "../dep"\n' $ws > $ws/lakefile.toml
done
printf '[[lean_lib]]\nname = "T"\n' >> a/lakefile.toml
printf 'import T.Slow\nimport D\ntheorem kept : sharedValue = 1 := rfl\n' > a/T/M.lean
printf 'import T.E\nimport D\ndef xs : Nat := 5\n' > a/T/X.lean

# A line that holds the compile of the module it is in until the test creates `release` (it writes `release.waiting`).
waiter() { hold_eval release; }

# build_a TARGET LOG: `lake build -v TARGET` in `a`, in the background; its output in LOG and its decisions in LOG's
# name with `.dec` for `.log`. Sets `pid`.
build_a() {
  rm -f "${2%.log}.dec"
  (cd a && LAKE_USAGE_DECISIONS="$PWD/../${2%.log}.dec" "$LAKE" build -v "$1") > "$2" 2>&1 &
  pid=$!
}

# `T.E` reads `D`. `T.Slow` imports `T.X`, which imports `T.E`, and holds the build until the test creates `release`;
# `M` is decided after it.
write_a() {
  printf 'import D\ndef early : Nat := sharedValue + %s\n' $1 > a/T/E.lean
  { printf 'import T.X\n'; waiter; printf 'def slow : Nat := %s\n' $1; } > a/T/Slow.lean
}

write_a 0
touch "$GATES/release"
(cd a && test_run build T.M)
(cd b && test_run build D)

# Waits until the build running in the background holds (it writes `release.waiting`), or fails.
await_ready() {
  for _ in $(seq 600); do
    test -f "$GATES/release.waiting" && break
    sleep 0.1
  done
  test_exp -f "$GATES/release.waiting"
}

# Builds `T.M` in `a` after an edit to `T.E` and `T.Slow`. While `T.Slow` holds that build, writes `$1` to
# `dep/D.lean` and rebuilds `D` from `b`. Sets `rc` to the status of the build of `a`, whose output is `race.log` and
# whose decisions are `race.dec`.
race() {
  rm -f "$GATES/release.waiting" "$GATES/release"
  round=$((round + 1))
  write_a $round
  touch started
  build_a T.M race.log
  await_ready
  # `T.E` compiled in this build, reading `D`, before the rewrite
  test_exp a/.lake/build/lib/lean/T/E.qcontrib -nt started
  printf "$1" > dep/D.lean
  (cd b && test_run build D)
  touch "$GATES/release"
  wait $pid && rc=0 || rc=$?
  cat race.log
}
round=0

# refused MODULE: the build whose output is `race.log` and whose status is `rc` failed, because another process replaced an
# import of MODULE after that build hashed it (`Module.withHashedImports`): MODULE was neither kept on the old import's
# record (`binding`) nor published with a trace that names an import it did not read.
refused() {
  test_exp $rc != 0
  no_match_text "Replayed $1" race.log
  match_text "$1: another process replaced the import" race.log
  usage_compiled race.dec "$1" binding
}

# again TARGET: builds TARGET in `a` once more, as that error says. Sets `rc`; output `after.log`, decisions `after.dec`.
again() {
  rm -f after.dec
  (cd a && LAKE_USAGE_DECISIONS="$PWD/../after.dec" "$LAKE" build -v "$1") > after.log 2>&1 && rc=0 || rc=$?
  cat after.log
}

# `D` changes, but not `sharedValue`, after `a`'s build took `D`'s record: `M` is not kept on that record, which is no
# longer `D`'s (`binding`). The build ends with the refusal, and the next one with `M` good against the new `D`.
race 'def sharedValue : Nat := 1\ndef other : Nat := 0\n'
refused T.M
test_exp "$(usage_decision race.dec T.M provider)" = D
again T.M
test_exp $rc = 0

# `sharedValue` changes after `a`'s build took `D`'s record: the next build compiles `M` against the new `D`, and its proof
# fails.
race 'def sharedValue : Nat := 2\n'
refused T.M
again T.M
test_exp $rc != 0
no_match_text "Replayed T.M" after.log
match_text "T/M.lean" after.log
usage_compiled after.dec T.M
# The failed compile published nothing: the outputs of the last good one stay, with the trace that describes them
# (`Module.buildLean`), and no build takes them for this source's.
again T.M
test_exp $rc != 0
no_match_text "Replayed T.M" after.log
usage_compiled after.dec T.M

# `T.X`, decided before `D` is rewritten, uses the specialization of `myMap k2` in `D`. `D` then gains a specialization
# of `myMap k`, the one `M` uses: the next build compiles `M` against the new `D` rather than keep its own specialization.
spec_d='@[noinline] def k (n : Nat) : Nat := n + 1\n@[noinline] def k2 (n : Nat) : Nat := n + 2\n@[specialize] def myMap (f : Nat → Nat) : List Nat → List Nat\n  | [] => []\n  | x :: xs => f x :: myMap f xs\ndef sharedValue : Nat := 1\n'
printf "$spec_d" > dep/D.lean
printf 'import T.E\nimport D\ndef xs : List Nat := myMap k2 [5]\n' > a/T/X.lean
printf 'import T.Slow\nimport D\ndef h : List Nat := myMap k [1, 2, 3]\n' > a/T/M.lean
touch "$GATES/release"
(cd a && test_run build T.M)
(cd b && test_run build D)
race "${spec_d}def y : List Nat := myMap k [0]\n"
refused T.M
again T.M
test_exp $rc = 0
no_match_text "Replayed T.M" after.log
match_text "Built T.M" after.log
usage_compiled after.dec T.M

# Builds `T.M` in `a` while `M` itself holds its compile; meanwhile writes `$2` to `dep/$1.lean` and rebuilds
# `$1` from `b`. `M` is compiled against the old `$1`. Then builds `T.M` in `a` again, setting `rc` to its status,
# with output `after.log` and decisions `after.dec`.
race_in_compile() {
  rm -f "$GATES/release.waiting" "$GATES/release"
  build_a T.M race.log
  await_ready
  printf "$2" > dep/$1.lean
  (cd b && test_run build $1)
  touch "$GATES/release"
  wait $pid && rc=0 || rc=$?
  cat race.log
  # `M`'s compile read the old `$1`, whose file is gone, and the runs after it another one than Lake hashed
  test_exp $rc != 0
  no_match_text "Replayed T.M" race.log
  match_text "T.M: it ran against the import" race.log
  match_text "T.M: another process replaced the import" race.log
  rm -f after.dec
  (cd a && LAKE_USAGE_DECISIONS="$PWD/../after.dec" "$LAKE" build -v T.M) > after.log 2>&1 && rc=0 || rc=$?
  cat after.log
}

# `D` gains a `@[csimp]` lemma while `M`, which calls `slowFn`, is compiled: only the closure's compiler tables change.
# The build ends with the refusal and `M` has no store entry (the closure it was compiled against is gone), so the next
# build compiles `M`.
csimp_d='def sharedValue : Nat := 1\n@[noinline] def slowFn (n : Nat) : Nat := n + 0\n@[noinline] def fastFn (n : Nat) : Nat := n\ntheorem slow_eq'"'"' : slowFn = fastFn := by funext n; simp [slowFn, fastFn]\n'
printf "$csimp_d" > dep/D.lean
{ printf 'import D\n@[noinline] def m (n : Nat) : Nat := slowFn n + 1\n'; waiter; } > a/T/M.lean
touch "$GATES/release"
(cd a && test_run build T.M)
(cd b && test_run build D)
printf 'def mEdit : Nat := 1\n' >> a/T/M.lean
race_in_compile D "${csimp_d}@[csimp] theorem slow_eq : @slowFn = @fastFn := slow_eq'\n"
test_exp $rc = 0
no_match_text "Replayed T.M" after.log
match_text "Built T.M" after.log
usage_compiled after.dec T.M no-entry

# The same for a module `M` uses as a whole: `E` gains a second `macro_rules` alternative, which changes what
# `mkv` expands to, while `M` is compiled. The next build compiles `M`, and its proof fails as it does from
# scratch.
printf '[[lean_lib]]\nname = "E"\n' >> dep/lakefile.toml
e_rules='syntax "mkv" : term\nmacro_rules | `(mkv) => `(1)\n'
printf "$e_rules" > dep/E.lean
{ printf 'import E\ntheorem t : (mkv : Nat) = 1 := rfl\n'; waiter; } > a/T/M.lean
touch "$GATES/release"
(cd a && test_run build T.M)
(cd b && test_run build E)
printf 'def mEdit : Nat := 1\n' >> a/T/M.lean
race_in_compile E "${e_rules}macro_rules | \`(mkv) => \`(2)\n"
test_exp $rc != 0
no_match_text "Replayed T.M" after.log
match_text "T/M.lean" after.log
usage_compiled after.dec T.M no-entry

# A dependency's contribution record from before its rebuild, put back beside its new outputs: `b` rebuilds `D`, and
# `D.qcontrib` from before the rebuild (and `D.qtrace`, where the build writes one) replace the new ones. `M` is not kept
# against the old `sharedValue` that record answers: it compiles against the new `D`, and its proof fails.
# Both texts of `D` are new to this test: the artifact cache restores a text built before, and without its `.qtrace`.
printf 'def putBack : Nat := 0\ndef sharedValue : Nat := 1\n' > dep/D.lean
printf 'import D\ntheorem kept : sharedValue = 1 := rfl\n' > a/T/M.lean
(cd a && test_run build T.M)
(cd b && test_run build D)
records=qcontrib
if [ "$LAKE_USAGE_FULL_TRACE" = 1 ]; then records='qcontrib qtrace'; fi
for r in $records; do cp dep/.lake/build/lib/lean/D.$r old-D.$r; done
printf 'def putBack : Nat := 0\ndef sharedValue : Nat := 2\n' > dep/D.lean
(cd b && test_run build D)
for r in $records; do
  test_exp -f dep/.lake/build/lib/lean/D.$r
  test_cmd_fails cmp -s old-D.$r dep/.lake/build/lib/lean/D.$r
  cp old-D.$r dep/.lake/build/lib/lean/D.$r.tmp
  mv -f dep/.lake/build/lib/lean/D.$r.tmp dep/.lake/build/lib/lean/D.$r
done
rm -f after.dec
(cd a && LAKE_USAGE_DECISIONS="$PWD/../after.dec" "$LAKE" build -v T.M) > after.log 2>&1 && rc=0 || rc=$?
cat after.log
test_exp $rc != 0
no_match_text "Replayed T.M" after.log
match_text "T/M.lean" after.log
usage_compiled after.dec T.M

# A module decided after another workspace rewrites a shared dependency is compiled again in that build, not kept.
# `D` <- `M` <- `N` and `S` <- `N`, with `M` calling `slowFn` from `F`. `a`'s build keeps `D` and `M` and compiles `S`,
# which holds. `S` does not import `D`: a compile that does may be refused itself, before `N` is decided. Meanwhile `b`
# rebuilds `D` with a `@[csimp]` lemma that redirects `slowFn`. `D`'s record is no longer the one `a`'s build took, so `N`
# is not kept (`binding`), and the build ends with the refusal. The next build compiles `N`: its C file is the one a fresh
# build of the same sources produces.
printf '[[lean_lib]]\nname = "F"\n' >> dep/lakefile.toml
f_src='@[noinline] def slowFn (n : Nat) : Nat := n + 0\n@[noinline] def fastFn (n : Nat) : Nat := n\ntheorem slow_eq'"'"' : slowFn = fastFn := by funext n; simp [slowFn, fastFn]\n'
imp_d='import F\ndef d0 : Nat := 0\n'
write_s() { { waiter; printf 'def slowv : Nat := %s\n' $1; } > a/T/S.lean; }
# Builds `T.N` in `a` after an edit to `T.S`. While `T.S` holds that build, writes `$1` to `dep/D.lean` and rebuilds
# `D` from `b`. Sets `rc` to the status of the build of `a`; its output is `race.log`, its decisions `race.dec`. `$2` is new to
# each race: `T.S` imports nothing, so the store holds a text of it that was built before, and no compile would hold the build.
race_n() {
  rm -f "$GATES/release.waiting" "$GATES/release"
  write_s $2
  build_a T.N race.log
  await_ready
  # nothing orders `M`'s job and `S`'s compile: `M` is to be done with the old `D` (its line in the verbose log)
  for _ in $(seq 50); do grep -qE '\] .* T\.M( |$)' race.log && break; sleep 0.1; done
  printf "$1" > dep/D.lean
  (cd b && test_run build D)
  touch "$GATES/release"
  wait $pid && rc=0 || rc=$?
  cat race.log
}
printf "$f_src" > dep/F.lean
printf "$imp_d" > dep/D.lean
printf 'import F\nimport D\n@[noinline] def m (n : Nat) : Nat := slowFn n + 1\n' > a/T/M.lean
printf 'import T.M\nimport T.S\n@[noinline] def nn (k : Nat) : Nat := slowFn k + 2\n' > a/T/N.lean
write_s 0
touch "$GATES/release"
(cd a && test_run build T.N)
printf "${imp_d}def d1 : Nat := 1\n" > dep/D.lean
(cd b && test_run build D)
race_n "${imp_d}def d1 : Nat := 1\n@[csimp] theorem slow_eq : @slowFn = @fastFn := slow_eq'\n" 1
refused T.N
again T.N
test_exp $rc = 0
no_match_text "Replayed T.N" after.log
match_text "Built T.N" after.log
mkdir fresh
cp -r dep a fresh/
rm -rf fresh/dep/.lake fresh/a/.lake
(cd fresh/a && test_run build T.N)
test_cmd cmp fresh/a/.lake/build/ir/T/N.c a/.lake/build/ir/T/N.c

# The same race through an instance: `D` gains an instance of higher priority, which `N`'s proof then uses instead of
# the axiom `axC`. `N` uses only `C.ok` and `axC`, which did not change. `N` is not kept in that build (`binding`); the next
# one compiles it, and `saved` depends on the axioms a fresh build gives it: none.
printf '[[lean_lib]]\nname = "K"\n' >> dep/lakefile.toml
printf 'class C : Prop where\n  ok : True\naxiom axC : C\ndef cleanC : C := ⟨trivial⟩\nattribute [instance 100] axC\n' \
  > dep/K.lean
printf 'import K\ndef d0 : Nat := 0\n' > dep/D.lean
printf 'import D\ndef m : Nat := 0\n' > a/T/M.lean
printf 'import T.M\nimport T.S\ntheorem saved : True := C.ok\n' > a/T/N.lean
printf 'import T.N\n#check saved\n#print axioms saved\n' > a/Check.lean
write_s 0
touch "$GATES/release"
(cd a && test_run build T.N)
(cd b && test_run build D)
(cd a && test_cmd_out "depends on axioms: [axC]" "$LAKE" env lean Check.lean)
race_n 'import K\nattribute [instance 200] cleanC\ndef d0 : Nat := 0\n' 2
refused T.N
again T.N
test_exp $rc = 0
no_match_text "Replayed T.N" after.log
match_text "Built T.N" after.log
(cd a && "$LAKE" env lean Check.lean) > kept.out 2>&1
cat kept.out
# a fresh build: fresh trees, each with a store of its own
mkdir fresh2
cp -r dep a fresh2/
rm -rf fresh2/dep/.lake fresh2/a/.lake
(cd fresh2/a && test_run build T.N)
(cd fresh2/a && "$LAKE" env lean Check.lean) > fresh.out 2>&1
cat fresh.out
match_text "does not depend on any axioms" fresh.out
test_cmd cmp fresh.out kept.out

# A build hashes a module-system file once and reuses the hash in its later decisions only while the file's stamp is
# unchanged. `U` is a module-system file of `dep` that `D` imports; `a`'s build hashes it in the decisions of `T.E`,
# `T.X` and `T.Slow`, then `b` rebuilds `U` with another value while `T.Slow` holds the build. `M`, decided after
# that, must see `U`'s new bytes: it is not kept (`binding`, naming `U`), and in the next build its proof fails as it does
# from scratch.
printf '[[lean_lib]]\nname = "U"\n' >> dep/lakefile.toml
printf 'module\npublic def uValue : Nat := 1\n' > dep/U.lean
printf 'import U\ndef sharedValue : Nat := 1\n' > dep/D.lean
printf 'import T.Slow\nimport U\ntheorem keptU : uValue = 1 := rfl\n' > a/T/M.lean
printf 'import T.E\nimport D\ndef xs : Nat := 5\n' > a/T/X.lean
write_a 0
touch "$GATES/release"
(cd a && test_run build T.M)
(cd b && test_run build U)
# A hash is kept only for a file whose status-change time lies more than two seconds in the past.
sleep 3
rm -f "$GATES/release.waiting" "$GATES/release"
# a text of `T.Slow` that no race compiled: one that the store holds is kept, and no compile holds the build
write_a $((round + 1))
build_a T.M race.log
await_ready
printf 'module\npublic def uValue : Nat := 2\n' > dep/U.lean
(cd b && test_run build U)
touch "$GATES/release"
wait $pid && rc=0 || rc=$?
cat race.log
refused T.M
test_exp "$(usage_decision race.dec T.M provider)" = U
again T.M
test_exp $rc != 0
no_match_text "Replayed T.M" after.log
match_text "T/M.lean" after.log
