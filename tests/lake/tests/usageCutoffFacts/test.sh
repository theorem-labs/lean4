#!/usr/bin/env bash
# The decision under races and shared reads: a closure module rewritten by another build while this build reads it,
# the same record read by many decisions at once, a module that fails, toolchain walks, and setups. Each build's
# decisions go to its own DECISION.json log (`LAKE_USAGE_DECISIONS`, `lake_v`), which `usage_kept`, `usage_compiled`
# and `usage_undecided` read; the build's own lines (`Replayed`, `Built`, its errors) show what ran.
source ../common.sh

./clean.sh
mkdir work
cd work
W=$PWD
# The files that release held builds (`waiter` and the like) and the `.waiting` files that held compiles write: outside
# the compiles, which the runtime holds (`hold_eval`), so that the modules that wait keep their inputs. A module that
# only signals that it compiles holds at a gate that is always open (`j-go`): its `.waiting` is the signal.
GATES=$(mktemp -d /tmp/lake-usageCutoffFacts-XXXXXX)
trap 'rm -rf "$GATES"' EXIT
touch "$GATES/j-go"
export LAKE_TEST_HOLD_AFTER="lake-test-hold-release=$GATES/release;lake-test-hold-facts-j=$GATES/j-go;\
lake-test-hold-facts-late=$GATES/j-go.waiting;lake-test-hold-pm=$GATES/pm-release"

# Store the Lake cache in the test directory, never the system cache: each workspace's store is its own.
export LAKE_CACHE_DIR=
export LAKE_ARTIFACT_CACHE=false

# lake_v NAME DIR ARGS...: `lake build -v ARGS` in DIR, its output in NAME.log and its decisions in NAME.dec; sets `rc`.
lake_v() {
  local name=$1 dir=$2
  shift 2
  rm -f "$W/$name.dec"
  (cd "$dir" && LAKE_USAGE_DECISIONS="$W/$name.dec" "$LAKE" build -v "$@") > "$W/$name.log" 2>&1 && rc=0 || rc=$?
  cat "$W/$name.log"
}

# Workspaces `a` and `b` require the same path dependency `dep`; each build holds only its own workspace's lock, so
# `b` can rewrite `dep` during a build of `a`.
mkdir -p dep a/T b
printf 'name = "shared"\n[[lean_lib]]\nname = "D"\n' > dep/lakefile.toml
printf 'def sharedValue : Nat := 1\n' > dep/D.lean
for ws in a b; do
  printf 'name = "%s"\n[[require]]\nname = "shared"\npath = "../dep"\n' $ws > $ws/lakefile.toml
done
printf '[[lean_lib]]\nname = "T"\n' >> a/lakefile.toml

# A line that holds the compile of the module it is in until the test creates `release` (it writes `release.waiting`).
waiter() { hold_eval release; }

# `T.E` and `T.X` read `D` early in a build of `a`. `T.Slow` holds the build and does not import `D`, so that no read of
# `D` comes between a rewrite of `D` during the hold and the decision of `T.M`, which waits for `T.Slow` and uses
# `sharedValue`. The edits of a round change only values.
write_a() {
  printf 'import D\ndef early : Nat := sharedValue + %s\n' $1 > a/T/E.lean
  printf 'import T.E\nimport D\ndef xs : Nat := %s\n' $1 > a/T/X.lean
  { waiter; printf 'def slow : Nat := %s\n' $1; } > a/T/Slow.lean
}
printf 'import T.Slow\nimport T.X\nimport D\ntheorem kept : sharedValue = 1 := rfl\n' > a/T/M.lean
write_a 0
touch "$GATES/release"
(cd a && test_run build T.M)
(cd b && test_run build D)

# Builds `T.M` in `a` after an edit of `T.E`, `T.X` and `T.Slow`. Once `T.Slow` holds and `T.X` is done (its trace is
# written; every read of `D` before the hold is then over), runs `$1` and releases the build. Sets `rc` to its status;
# its output is `race.log`, its decisions `race.dec`.
round=0
race() {
  rm -f "$GATES/release.waiting" "$GATES/release" race.dec
  round=$((round + 1))
  write_a $round
  # stamps older than two seconds stand for their bytes on every file system
  sleep 3
  touch started
  (cd a && LAKE_USAGE_DECISIONS="$W/race.dec" "$LAKE" build -v T.M) > race.log 2>&1 &
  pid=$!
  for _ in $(seq 600); do
    test -f "$GATES/release.waiting" && test a/.lake/build/lib/lean/T/X.trace -nt started && break
    sleep 0.1
  done
  test_exp -f "$GATES/release.waiting"
  test_exp a/.lake/build/lib/lean/T/X.trace -nt started
  eval "$1"
  touch "$GATES/release"
  wait $pid && rc=0 || rc=$?
  cat race.log
}

# Rebuilds `dep` from its source in `b`, after a test left other `.olean` bytes or no outputs.
reset_d() {
  printf 'def sharedValue : Nat := 1\n' > dep/D.lean
  rm -f dep/.lake/build/lib/lean/D.*
  (cd b && test_run build D)
}

# A control: `D` is rewritten in another workspace during the build, with the same `sharedValue`. Its record is then
# not the one this build's job for `D` handed the decision (C5 step 3), so `T.M` compiles (`binding`) rather than keep
# over a record no producer of this build wrote. Its compile reads another `D.olean` than the one Lake hashed, so the
# build fails after three runs (`Module.withHashedImports`), and the next build compiles it.
race 'printf "def sharedValue : Nat := 1\ndef other : Nat := 0\n" > dep/D.lean; (cd b && test_run build D)'
test_exp $rc != 0
no_match_text "Replayed T.M" race.log
usage_compiled race.dec T.M binding
test_exp "$(usage_decision race.dec T.M provider)" = D
match_pat 'Compiling T\.M: binding: .*/D\.qcontrib' race.log
match_text "T.M: another process replaced the import" race.log
(cd a && test_run build T.M)
reset_d

# `D` is rewritten in another workspace after this build read it, and before `T.M` is decided: what this build read of
# `D` before the rewrite answers nothing, so `T.M` is compiled against the new `D` and its proof fails, as from scratch.
race 'printf "def sharedValue : Nat := 2\n" > dep/D.lean; (cd b && test_run build D)'
test_exp $rc != 0
no_match_text "Replayed T.M" race.log
match_text "T/M.lean" race.log
usage_compiled race.dec T.M
reset_d

# The same with only `D.olean` rewritten behind Lake's back (`lean -o`), its `.qcontrib` unchanged: the record binds
# the SHA-256 of `D`'s `.olean`, which no longer matches, so `T.M` compiles (`binding`).
race 'printf "def sharedValue : Nat := 2\n" > dep/D.lean
  (cd dep && "$LAKE" env lean D.lean -o .lake/build/lib/lean/D.olean)
  printf "def sharedValue : Nat := 1\n" > dep/D.lean'
test_exp $rc != 0
no_match_text "Replayed T.M" race.log
match_text "T/M.lean" race.log
usage_compiled race.dec T.M binding
test_exp "$(usage_decision race.dec T.M provider)" = D
match_pat 'Compiling T\.M: binding: .*/D\.olean is not the olean its record binds' race.log
reset_d

# A module that fails: `b`'s rebuild of `D` fails during the hold. A compile that fails before its publication leaves the
# older outputs with their trace, so this build's `D` is as its job handed it, and `T.M` is kept.
race 'printf "def sharedValue : Nat := true\n" > dep/D.lean; (cd b && "$LAKE" build D || true)'
test_exp $rc = 0
match_text "Replayed T.M" race.log
usage_kept race.dec T.M
reset_d

# A record that one decision read reaches a later decision of the same build. `T.Late` waits until `T.J` compiles,
# which is after `T.J`'s decision read `D`'s record, so `T.K`'s decision reads it from the build's memo; `T.K` uses
# nothing that changed, and is kept.
facts_ready="$GATES/j-go.waiting"
wait_for_facts() { hold_eval facts-late; }
write_j() {
  { printf 'import D\n'; hold_eval facts-j; printf 'def j : Nat := sharedValue + %s\n' "$1"; } > a/T/J.lean
}
write_late() {
  { wait_for_facts; printf 'def late : Nat := %s\n' "$1"; } > a/T/Late.lean
}
write_j 0
write_late 0
printf 'import T.Late\nimport D\ntheorem k : sharedValue = 1 := rfl\n' > a/T/K.lean
touch "$facts_ready"
(cd a && test_run build T.J T.K)
rm -f "$facts_ready"
write_j 1
write_late 1
sleep 3
lake_v shared a T.J T.K
test_exp $rc = 0
match_text "Replayed T.K" shared.log
no_match_text "Built T.K" shared.log
usage_kept shared.dec T.K
reset_d

# Many importers of one module decided at once read its record concurrently: every run gives every importer the same
# verdict, kept after an edit they do not use, compiled (and failing) after one they do.
mkdir -p a/F
printf '[[lean_lib]]\nname = "F"\n' >> a/lakefile.toml
printf 'def fv : Nat := 1\n' > a/F/Base.lean
for i in $(seq 48); do
  printf 'import F.Base\nimport D\ntheorem f%s : fv + sharedValue = 2 := rfl\n' $i > a/F/I$i.lean
done
printf 'import F.Base\n' > a/F.lean
for i in $(seq 48); do printf 'import F.I%s\n' $i >> a/F.lean; done
(cd a && test_run build -v F)
# kept_fi FILE: how many `F.I<n>` FILE's decisions keep
kept_fi() { grep -cE '"module":"F\.I[0-9]+".*"record":"decision".*"verdict":"keep"' "$1" || true; }
for r in $(seq 5); do
  printf 'def fv : Nat := 1\ndef unused%s : Nat := 0\n' $r > a/F/Base.lean
  sleep 3
  lake_v fan a F > /dev/null
  test_exp $rc = 0 || cat fan.log
  test_exp "$(grep -c 'Replayed F.I' fan.log)" = 48
  test_exp "$(kept_fi fan.dec)" = 48
  printf 'def fv : Nat := 2\n' > a/F/Base.lean
  lake_v fan a F > /dev/null
  test_exp $rc != 0
  no_match_text "Replayed F.I" fan.log
  test_exp "$(kept_fi fan.dec)" = 0
  test_exp "$(grep -o 'error: \./F/I[0-9]*.lean' fan.log | sort -u | wc -l)" = 48
  printf 'def fv : Nat := 1\n' > a/F/Base.lean
  (cd a && test_run build F)
done

# A module that fails in this build: its importers are not decided (they fail as its dependents), and a module that
# does not import it is still kept. Once it is fixed, its importer is decided against its new outputs.
mkdir -p a/G
printf '[[lean_lib]]\nname = "G"\n' >> a/lakefile.toml
printf 'def ga : Nat := 1\n' > a/G/A.lean
printf 'import G.A\ndef gf : Nat := ga\n' > a/G/F.lean
printf 'import G.F\ntheorem gg : gf = 1 := rfl\n' > a/G/G.lean
printf 'import G.A\ntheorem gh : ga = 1 := rfl\n' > a/G/H.lean
printf 'import G.G\nimport G.H\n' > a/G.lean
(cd a && test_run build G)
printf 'def ga : Nat := 1\ndef gb : Nat := 0\n' > a/G/A.lean
printf 'import G.A\ndef gf : Nat := true\n' > a/G/F.lean
sleep 3
lake_v fail a G
test_exp $rc != 0
match_text "G/F.lean" fail.log
no_match_text "Replayed G.G" fail.log
no_match_text "Built G.G" fail.log
match_text "Replayed G.H" fail.log
usage_undecided fail.dec G.G
usage_kept fail.dec G.H
printf 'import G.A\ndef gf : Nat := ga\n' > a/G/F.lean
lake_v fixed a G
test_exp $rc = 0
# the fixed source is the first one again, whose compile's entry the store holds: `G.F` is kept from it
usage_kept fixed.dec G.F
match_text "Replayed G.G" fixed.log
usage_kept fixed.dec G.G
printf 'import G.A\ndef gf : Nat := ga + 1\n' > a/G/F.lean
lake_v fixed2 a G
test_exp $rc != 0
no_match_text "Replayed G.G" fixed2.log
match_text "G/G.lean" fixed2.log
usage_compiled fixed2.dec G.G question

# One package, `c`, for the cases below.
mkdir -p c/C
printf 'name = "c"\n[[lean_lib]]\nname = "C"\n' > c/lakefile.toml

# The setup of a non-`module` importer holds each module of its closure at the private level, also those a `module`
# file imports privately or with `meta`, and those only one of two imports reaches.
printf 'module\npublic def qv : Nat := 1\n' > c/C/Q.lean
printf 'module\npublic def rv : Nat := 1\n' > c/C/R.lean
printf 'module\npublic def sv : Nat := 1\n' > c/C/S.lean
printf 'module\npublic import C.Q\nimport C.R\nmeta import C.S\npublic def pv : Nat := qv\n' > c/C/P.lean
printf 'def ov : Nat := 1\n' > c/C/O.lean
printf 'import C.P\nimport C.O\ndef nv : Nat := qv + ov\n' > c/C/N.lean
printf 'import C.P\nimport C.N\ndef mv : Nat := pv + nv\n' > c/C/M.lean
(cd c && test_run build C.M)
python3 - c/.lake/build/ir/C/M.setup.json > setup.out <<'EOF'
import json, sys
arts = json.load(open(sys.argv[1]))["importArts"]
for m in sorted(arts):
    # an entry is the parts' arrays, or an object with them as `arts` beside its record `contrib` and its `origin`; a
    # toolchain module's entry (origin `toolchain`) is not one of the workspace's this counts
    if isinstance(arts[m], dict) and arts[m].get("origin") == "toolchain":
        continue
    parts = arts[m]["arts"] if isinstance(arts[m], dict) else arts[m]
    print(m, sum(len(part) for part in parts))
EOF
cat setup.out
test_cmd_eq "C.N 1
C.O 1
C.P 5
C.Q 5
C.R 5
C.S 5" cat setup.out

# A non-`module` importer of `module` files: `C.T9` loads every `module` file of its closure with its private part and
# its IR. An edit to `C.R9` that `C.T9` does not read (a theorem) keeps it, and so does a definition `C.T9` does not
# use added to `C.Q9`, which changes `C.Q9`'s IR (usageFaults' `mf_unused` pair has the shape on its own).
printf 'module\npublic def p9 : Nat := 1\n' > c/C/P9.lean
printf 'module\npublic import C.P9\npublic def q9 : Nat := p9\n' > c/C/Q9.lean
printf 'module\nimport C.Q9\nimport all C.P9\npublic def n9 : Nat := p9\n' > c/C/N9.lean
printf 'module\npublic import C.P9\nimport C.N9\npublic def r9 : Nat := p9\n' > c/C/R9.lean
printf 'import C.R9\ntheorem t9 : p9 = 1 := rfl\n' > c/C/T9.lean
(cd c && test_run build C.T9)
printf 'module\npublic import C.P9\nimport C.N9\npublic def r9 : Nat := p9\npublic theorem r9t : 1 = 1 := rfl\n' > c/C/R9.lean
sleep 3
lake_v t9 c C.T9
test_exp $rc = 0
usage_kept t9.dec C.T9
printf 'module\npublic import C.P9\npublic def q9 : Nat := p9\npublic def q9unused : Nat := 0\n' > c/C/Q9.lean
sleep 3
lake_v t9b c C.T9
test_exp $rc = 0
usage_kept t9b.dec C.T9

# A closure module that cannot be read: from here on workspace `c` requires the package `toolchain`, whose library
# directory Lake adds to `LEAN_PATH`; a later block that rewrites `c/lakefile.toml` must keep the `[[require]]`, or run
# `lake update` again, since the manifest lists the package. The package stands for the toolchain: a directory of links
# to the files of the toolchain the test runs, in the test's own directory, with the package's files beside them, which
# the builds of this block run as their toolchain (`LAKE_OVERRIDE_LEAN`, `LEAN_SYSROOT`). `Tool` and `Tool2` are
# compiled by hand (`lean -o`, no question trace or contribution record), and `C.TCA` imports them, so Lake can name the
# files of no complete closure in its setup: its self-check cannot read the closure (`binding`, "importArts names no
# Init"), and it publishes nothing. Once their `.olean` files are emptied, `C.TCA`'s trace changes and its decision finds
# no entry (`no-entry`: C5, "Lookup first"): it compiles, and its import of them fails, as from scratch; nothing above it
# (`C.TCEarly`, `C.TCB`) is kept or replayed.
TC="$(mktemp -d "$PWD/tc-XXXXXX")"
# The package's own files are not links: a toolchain's build directory has a `lakefile.toml` of its own (the stdlib's,
# src/CMakeLists.txt), which a link would have this test write through.
for f in "$(lean --print-prefix)"/*; do
  case "${f##*/}" in lakefile.toml|lakefile.lean|lake-manifest.json|Tool.lean|Tool2.lean) continue ;; esac
  ln -s "$f" "$TC/"
done
mkdir -p "$TC/.lake/build/lib/lean"
printf 'name = "toolchain"\n' > "$TC/lakefile.toml"
printf '\n[[require]]\nname = "toolchain"\npath = "%s"\n' "$TC" >> c/lakefile.toml
printf 'def toolValue : Nat := 1\n' > "$TC/Tool.lean"
printf 'def toolValue2 : Nat := 2\n' > "$TC/Tool2.lean"
(cd c && test_run update)
for t in Tool Tool2; do
  (cd "$TC" && "$LAKE" env lean $t.lean -o .lake/build/lib/lean/$t.olean)
  test_cmd cp "$TC/.lake/build/lib/lean/$t.olean" "$TC/$t.good"
done
printf 'import Tool\nimport Tool2\ndef tca : Nat := toolValue + toolValue2\n' > c/C/TCA.lean
printf 'def tick : Nat := 0\n' > c/C/TCTrigger.lean
printf 'import C.TCA\nimport C.TCTrigger\ndef early : Nat := tca + tick\n' > c/C/TCEarly.lean
printf 'import C.TCEarly\nimport C.TCTrigger\ndef target : Nat := early + tick\n' > c/C/TCB.lean
LAKE_OVERRIDE_LEAN=true LEAN_SYSROOT="$TC" lake_v t10a c C.TCB
test_exp $rc = 0
usage_compiled t10a.dec C.TCA no-entry
test_cmd usage_selfcheck t10a.dec C.TCA binding -
match_text "C.TCA: no store entry: binding: importArts names no Init, which the compile loads" t10a.log
printf 'def tick : Nat := 0\ndef unused : Nat := 0\n' > c/C/TCTrigger.lean
sleep 3
: > "$TC/.lake/build/lib/lean/Tool.olean"
: > "$TC/.lake/build/lib/lean/Tool2.olean"
LAKE_OVERRIDE_LEAN=true LEAN_SYSROOT="$TC" lake_v t10 c C.TCB
for t in Tool Tool2; do test_cmd cp "$TC/$t.good" "$TC/.lake/build/lib/lean/$t.olean"; done
test_exp $rc != 0
match_text "Building C.TCA" t10.log
match_text "Tool.olean', invalid header" t10.log
for m in C.TCEarly C.TCB; do
  no_match_text "Built $m" t10.log
  no_match_text "Replayed $m" t10.log
  no_match_text "Kept $m" t10.log
done

# Two closure modules that declare one constant: `C.DP` gains a constant that `Std.Data.HashMap` declares too. `C.DN`
# reaches `Std.Data.HashMap` through `C.DA` and compiles, failing at the import, as from scratch; `C.DO` does not reach
# it, is decided after `C.DA` and `C.DN` (it waits for `C.Late`, which sleeps), and is kept.
printf 'def dq : Nat := 0\n' > c/C/DQ.lean
printf 'def dp : Nat := 0\n' > c/C/DP.lean
printf 'def late : Nat := 0\n' > c/C/Late.lean
printf 'import C.DQ\nimport Std.Data.HashMap\ndef da := dq\n' > c/C/DA.lean
printf 'import C.DA\nimport C.DP\ndef dn := dp + da\n' > c/C/DN.lean
printf 'import C.DP\nimport C.Late\ndef dz := dp\n' > c/C/DO.lean
(cd c && test_run build C.DN C.DO)
printf 'def dq : Nat := 0\ndef u0 := 1\n' > c/C/DQ.lean
printf 'def dp : Nat := 0\ndef Std.HashMap.insertMany : Nat := 0\n' > c/C/DP.lean
printf '#eval IO.sleep 3000\ndef late : Nat := 1\n' > c/C/Late.lean
lake_v tc c C.DN C.DO
test_exp $rc != 0
match_text "environment already contains 'Std.HashMap.insertMany'" tc.log
no_match_text "Replayed C.DN" tc.log
match_text "Replayed C.DO" tc.log
usage_compiled tc.dec C.DN
usage_kept tc.dec C.DO

# A `module` file whose macro two importers use, rewritten while the build reads it. X1 is decided first. X2 waits
# until X1 completed, then the test rewrites PM.olean with `lean -o`; X2 must see the changed `.olean` (its record no
# longer binds it) and compile against its macro, which makes its theorem fail. PM is in a path dependency outside the
# root (`pm-dep`).
pm_release="$GATES/pm-release"
pm_ready="$pm_release.waiting"
pm_waiter() { hold_eval pm; }
mkdir -p pm-dep/CP pmw/C
printf 'name = "pmdep"\n[[lean_lib]]\nname = "CP"\n' > pm-dep/lakefile.toml
printf 'name = "pmw"\n[[require]]\nname = "pmdep"\npath = "../pm-dep"\n[[lean_lib]]\nname = "C"\n' > pmw/lakefile.toml
printf 'module\npublic section\nsyntax "mkv" : term\nmacro_rules | `(mkv) => `(1)\nend\n' > pm-dep/CP/PM.lean
printf 'def ou : Nat := 0\n' > pmw/C/OU.lean
printf 'def slow2 : Nat := 0\n' > pmw/C/Slow2.lean
printf 'import CP.PM\nimport C.OU\ntheorem t : (mkv : Nat) = 1 := rfl\n' > pmw/C/X1.lean
printf 'import CP.PM\nimport C.OU\nimport C.Slow2\ntheorem t : (mkv : Nat) = 1 := rfl\n' > pmw/C/X2.lean
(cd pmw && test_run build C.X1 C.X2)
cp pm-dep/.lake/build/lib/lean/CP/PM.ir pm.ir.0
printf 'def ou : Nat := 0\ndef ou2 : Nat := 0\n' > pmw/C/OU.lean
{ pm_waiter; printf 'def slow2 : Nat := 1\n'; } > pmw/C/Slow2.lean
rm -f "$pm_ready" "$pm_release" extra.dec
sleep 3
touch pm-started
(cd pmw && LAKE_USAGE_DECISIONS="$W/extra.dec" "$LAKE" build -v C.X1 C.X2) > extra.log 2>&1 &
pm_pid=$!
for _ in $(seq 600); do
  test -f "$pm_ready" && test pmw/.lake/build/lib/lean/C/X1.trace -nt pm-started && break
  sleep 0.1
done
test_exp -f "$pm_ready"
test_exp pmw/.lake/build/lib/lean/C/X1.trace -nt pm-started
printf 'module\npublic section\nsyntax "mkv" : term\nmacro_rules | `(mkv) => `(2)\nend\n' > pm-dep/CP/PM.lean
(cd pm-dep && "$LAKE" env lean CP/PM.lean -o .lake/build/lib/lean/CP/PM.olean)
touch "$pm_release"
wait $pm_pid && rc=0 || rc=$?
cat extra.log
test_exp $rc != 0
match_text "Replayed C.X1" extra.log
no_match_text "Replayed C.X2" extra.log
match_text "C/X2.lean" extra.log
usage_kept extra.dec C.X1
usage_compiled extra.dec C.X2
# The text goes back to `(1)`, and `CP.PM`'s input trace matches again, but its outputs are the ones `lean -o` wrote
# from the `(2)` text: Lake reads them, finds other bytes than its trace's, and compiles `CP.PM` again (an output
# rewritten at rest is compiled, not replayed), so the IR is again the first build's.
printf 'module\npublic section\nsyntax "mkv" : term\nmacro_rules | `(mkv) => `(1)\nend\n' > pm-dep/CP/PM.lean
test_out "does not hold the bytes its trace records" -d pmw build -v CP.PM
match_text "Built CP.PM" produced.out
test_cmd cmp pm.ir.0 pm-dep/.lake/build/lib/lean/CP/PM.ir

# Toolchain modules read by an earlier decision of the build answer a later one only for what that one asks: `C.Z`'s
# closure gains a constant, and `C.Z` is kept; `C.DN2`, decided after it (it waits for `C.Slow3`), reaches
# `Std.Data.HashMap` only through `C.DA2`, which is not decided, and `C.DP2` gains a constant `Std.Data.HashMap`
# declares too: `C.DN2` compiles and fails at the import, as from scratch.
printf 'def zq : Nat := 0\n' > c/C/ZQ.lean
printf 'import C.ZQ\ndef z : Nat := zq\n' > c/C/Z.lean
printf 'import Std.Data.HashMap\ndef da2 : Nat := 0\n' > c/C/DA2.lean
printf 'def dp2 : Nat := 0\n' > c/C/DP2.lean
printf 'def slow3 : Nat := 0\n' > c/C/Slow3.lean
printf 'import C.DA2\nimport C.DP2\nimport C.Slow3\ndef dn2 : Nat := dp2 + da2\n' > c/C/DN2.lean
(cd c && test_run build C.Z C.DN2)
printf 'def zq : Nat := 0\ndef zu : Nat := 1\n' > c/C/ZQ.lean
printf 'def dp2 : Nat := 0\ndef Std.HashMap.insertMany : Nat := 0\n' > c/C/DP2.lean
printf '#eval IO.sleep 3000\ndef slow3 : Nat := 1\n' > c/C/Slow3.lean
lake_v seeds c C.Z C.DN2
test_exp $rc != 0
match_text "Replayed C.Z" seeds.log
match_text "environment already contains 'Std.HashMap.insertMany'" seeds.log
no_match_text "Replayed C.DN2" seeds.log
usage_kept seeds.dec C.Z
usage_compiled seeds.dec C.DN2

# Each closure module answers from its own record: `C.VM` imports `C.VB`, `C.VC` and `C.VK`, which import `C.VA`, and
# uses no constant of `C.VK`. After an unused edit of `C.VA`, `C.VM` is kept.
printf 'def va1 : Nat := 1\ndef va2 : Nat := 2\n' > c/C/VA.lean
printf 'import C.VA\ndef vb : Nat := va1\n' > c/C/VB.lean
printf 'import C.VA\ndef vc : Nat := va2 + 1\n' > c/C/VC.lean
printf 'import C.VA\ndef vk : Nat := va1 + 2\n' > c/C/VK.lean
printf 'import C.VB\nimport C.VC\nimport C.VK\ntheorem vm : vb + vc = 4 := rfl\n' > c/C/VM.lean
(cd c && test_run build C.VM)
printf 'def va1 : Nat := 1\ndef va2 : Nat := 2\ndef vaUnused : Nat := 0\n' > c/C/VA.lean
sleep 3
lake_v view c C.VM
test_exp $rc = 0
match_text "Built C.VA" view.log
match_text "Replayed C.VM" view.log
usage_kept view.dec C.VM
