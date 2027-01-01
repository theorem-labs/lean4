#!/usr/bin/env bash
# A toolchain file or directory that changes between two decisions of one build. Where a toolchain module's files are is
# checked by the first decision of a build that needs the module (`Lake.Usage.checkClosure`); a later change is caught by
# the build's next checkpoint (`Lake.commitCheckpoint`), and nothing the build made since the last one is reusable.
# The tree, on a toolchain of its own (remoteExec's `toolchain`): `T.K`; `T.A` imports K and reads `data.txt` at
# elaboration, so it gets no key and compiles whenever Lake builds it; `T.B` imports A. Each build drops the Lake traces
# of the three and adds an unused definition to A, so K and B are decided over their entries, B over a changed record of
# A, and A compiles, held before it publishes (`LAKE_TEST_HOLD_PUBLISH`) between K's decision and B's.
#   `T.P1` to `T.P13` are 13 more modules, of which K imports the first 12. Each build decides these before K, so K's
#   closure is the first that the build takes from its table of toolchain modules (`Lake.Usage.Memo.ownWalks`).
# - late: 11, 12 and 13 of them decided alone. Only the 13th takes its closure from the table.
# - entries: the 13 compiled by one build, and by 13 builds. Each has the same entry but for its times.
# - control: nothing changes while A is held; K and B are kept, and the build commits. A build with no edit decides
#   neither, and one that decides B again over the same records answers no question of it.
# - killed: `T.C`, which imports B and has no key as A has none, is held; Lake is killed then, after B's keep and before
#   a checkpoint. Nothing that authorizes reuse is new, and the next build decides B again.
# - relink_inside, relink_outside, relink_file, in_place, record_in_place, by_rename (changes.sh): made while A is held, and
#   left there. B, decided after it, is kept, over the build's table of toolchain modules (`Memo.toolchainTable`), which
#   K's decision filled before the change. The build fails naming the change; it leaves no trace of the three, no commit record, no store
#   entry and no cache mapping that was not there before it. The next build refuses the toolchain, and warns of it.
#   Once the change is undone and the toolchain verified again, K and B are decided afresh.
# - touched: made while A is held, a change of F's status-change time alone. The build hashes the toolchain again, warns
#   and commits. The next build does so too, and compiles neither K nor B; the one after it hashes nothing.
# - before the build: a directory that links to another place inside the toolchain keeps; one that links outside it
#   refuses the build's first decision.
# Every row runs whatever an earlier one gave. A row whose order cannot be shown is UNKNOWN and fails the suite.
source ../common.sh
source ./changes.sh

./clean.sh
mkdir -p work
W=$PWD/work
source ../remoteExec/toolchain.sh
toolchain "$W/tc"
LK="$W/tc/bin/lake"
mkdir -p "$W/t/T"
cd "$W/t"
export LAKE_CACHE_DIR="$W/cache"
printf 'name = "t"\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
for i in $(seq 1 13); do printf 'def p%s : Nat := %s\n' "$i" "$i" > "T/P$i.lean"; done
{ printf 'import T.P%s\n' $(seq 1 12); printf 'def k : Nat := 1\n'; } > T/K.lean
printf 'import T.A\ndef b : Nat := a + 1\n' > T/B.lean
printf 'import T.B\n#eval show IO Unit from do IO.println (← IO.FS.readFile "data.txt")\ndef c : Nat := b\n' > T/C.lean
echo data > data.txt
edit_a() {
  printf 'import T.K\n#eval show IO Unit from do IO.println (← IO.FS.readFile "data.txt")\ndef a : Nat := k\ndef unused_%s : Nat := 0\n' \
    "$1" > T/A.lean
}
OUT=.lake/build/lib/lean/T
declare -A N=([ok]=0 [FAIL]=0 [UNKNOWN]=0)
say() { N[$1]=$((${N[$1]} + 1)); echo "$1: $2"; }
expect() { local what=$1; shift; if "$@" > expect.out 2>&1; then say ok "$what"; else say FAIL "$what"; sed 's/^/    /' expect.out | tail -n 4; fi; }
fails() { ! "$@"; }
# snap NAME: every file of the cache that can authorize a reuse, by content: all but the content-addressed bytes, which
# nothing reads without a mapping, and the locks
snap() {
  (cd "$LAKE_CACHE_DIR" && find . -type f ! -path './usage/v1/cas/*' ! -path './artifacts/*' ! -name '*.lock' \
    ! -name '*.tmp.*' -exec sha256sum {} + | LC_ALL=C sort -k 2) > "$1.snap"
}
# build NAME [CHANGE]: one held build; CHANGE is made once A is held. Sets RC.
build() {
  local name=$1 change=${2:-} hold pid
  rm -f "$OUT/K.trace" "$OUT/A.trace" "$OUT/B.trace" "$OUT"/P*.trace
  edit_a "$name"
  hold=$(mktemp -d "$W/hold.XXXXXX")
  : > "$hold/T.A.hold"
  : > "$name.jsonl"
  : > "$name.counts"
  (LAKE_USAGE_DELTA_COUNTS="$PWD/$name.counts" \
    LAKE_TEST_HOLD_PUBLISH="$hold" LAKE_USAGE_DECISIONS="$PWD/$name.jsonl" "$LK" build -v T.B > "$name.out" 2>&1) &
  pid=$!
  for _ in $(seq 1 6000); do
    [ ! -e "$hold/T.A.staged" ] && kill -0 "$pid" 2> /dev/null || break
    sleep 0.1
  done
  HELD=no
  if [ -e "$hold/T.A.staged" ]; then HELD=yes; fi
  cp "$name.jsonl" "$name.held.jsonl"
  snap "$name.held"
  if [ -n "$change" ]; then "$change"; fi
  : > "$hold/T.A.go"
  RC=0
  wait "$pid" || RC=$?
}
decided() { usage_decision "$1" "$2" verdict; }
# tabled NAME MODULE: MODULE's decision in the build NAME took toolchain modules from the build's table (last field)
tabled() { awk -F '\t' -v m="$2" '$1 == m && $10 > 0 {ok = 1} END {exit !ok}' "$1.counts"; }

: > first.jsonl
edit_a first
# The builds below decide over the first compiles, so these record their questions, whatever setting the suite runs in
LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_USAGE_DECISIONS="$PWD/first.jsonl" "$LK" build -v T.B
B_FIRST=$(usage_entries "$(usage_store)" T.B)
expect "control: B's compile wrote an entry" test -n "$B_FIRST"
allow_plants
"$LK" build T.P13 > p13.out 2>&1
for n in 11 12 13; do
  rm -f "$OUT"/P*.trace
  : > "late$n.counts"
  : > "late$n.jsonl"
  LAKE_USAGE_DELTA_COUNTS="$PWD/late$n.counts" LAKE_USAGE_DECISIONS="$PWD/late$n.jsonl" \
    "$LK" build $(printf 'T.P%s ' $(seq 1 "$n")) > "late$n.out" 2>&1
  expect "late: $n modules are decided and kept" test "$(grep -c '"verdict":"keep"' "late$n.jsonl")" = "$n"
  expect "late: of $n closures, $((n > 12 ? n - 12 : 0)) from the build's table" \
    test "$(awk -F '\t' '$10 > 0 {n++} END {print NR ":" n + 0}' "late$n.counts")" = "$n:$((n > 12 ? n - 12 : 0))"
done
# entries DIR: each module's entry in the usage store below DIR, without what two compiles give apart: its times, and the
# random id of the build that wrote it (`build`), as `<id>`
entries() {
  python3 - "$1/usage/v1" << 'PY'
import json, os, re, sys
for f in sorted(os.listdir(sys.argv[1] + "/idx")):
    for name in json.load(open(f"{sys.argv[1]}/idx/{f}")):
        entry = json.load(open(f"{sys.argv[1]}/cas/{name}"))
        entry = {k: v for k, v in entry.items() if k not in ("createdAt", "times")}
        if entry.get("build") is not None:
            assert re.fullmatch(r"[0-9a-f]{32}", entry["build"]), entry
            entry["build"] = "<id>"
        print(json.dumps(entry, sort_keys=True))
PY
}
# entry_builds DIR: how many build ids the entries in the usage store below DIR name (`null` counts as one)
entry_builds() {
  python3 - "$1/usage/v1" << 'PY'
import json, os, sys
ids = {json.load(open(f"{sys.argv[1]}/cas/{name}")).get("build")
       for f in os.listdir(sys.argv[1] + "/idx") for name in json.load(open(f"{sys.argv[1]}/idx/{f}"))}
print(len(ids))
PY
}
mkdir -p "$W/one"
cp lakefile.toml "$W/one" && cp -r T "$W/one/T"
(cd "$W/one" && LAKE_CACHE_DIR="$W/one.cache" LAKE_USAGE_FIRST_QUESTIONS=1 "$LK" build $(printf 'T.P%s ' $(seq 1 13)))
rm -rf "$W/one/.lake"
for i in $(seq 1 13); do
  (cd "$W/one" && LAKE_CACHE_DIR="$W/each.cache" LAKE_USAGE_FIRST_QUESTIONS=1 "$LK" build "T.P$i") > "each$i.out" 2>&1
done
entries "$W/one.cache" > one.entries
entries "$W/each.cache" > each.entries
expect "entries: one build and 13 builds of the 13 modules" \
  test "$(wc -l < one.entries):$(wc -l < each.entries)" = 13:13
expect "entries: each is the same, by the table and by its own walk" cmp one.entries each.entries
expect "entries: the one build's name one build, the 13 builds' 13" \
  test "$(entry_builds "$W/one.cache"):$(entry_builds "$W/each.cache")" = 1:13
build control
expect "control: A was held" test $HELD = yes
expect "control: K is kept" usage_kept control.jsonl T.K
expect "control: B is kept, over a changed record of A" usage_kept control.jsonl T.B
expect "control: the build succeeds" test $RC = 0
for m in K B; do expect "control: $m's closure takes toolchain modules from the build's table" tabled control T.$m; done
expect "control: K, A and B have their traces" test -e $OUT/K.trace -a -e $OUT/A.trace -a -e $OUT/B.trace
snap control.after
expect "control: the build wrote something that authorizes reuse" fails cmp -s control.held.snap control.after.snap
: > noop.jsonl
RC=0
LAKE_USAGE_DECISIONS="$PWD/noop.jsonl" "$LK" build -v T.B > noop.out 2>&1 || RC=$?
expect "no edit: the build succeeds" test $RC = 0
expect "no edit: K is not decided" fails decided noop.jsonl T.K
expect "no edit: B is not decided" fails decided noop.jsonl T.B
# a keep writes nothing of its own: what authorizes the next one is the entry of the compile
expect "control: the keep of B wrote no entry" test "$(usage_entries "$(usage_store)" T.B)" = "$B_FIRST"
rm "$OUT/B.trace"
: > used.jsonl
: > used.counts
LAKE_USAGE_DELTA_COUNTS="$PWD/used.counts" LAKE_USAGE_DECISIONS="$PWD/used.jsonl" "$LK" build -v T.B > used.out 2>&1
expect "same records: B is kept" usage_kept used.jsonl T.B
expect "same records: every answer of B is taken as unchanged and none is computed" \
  awk -F '\t' '$1 == "T.B" && $2 == 0 && $3 > 0 && $4 ~ /^[0-9a-f]+=applied$/ {ok = 1} END {exit !ok}' used.counts

rm "$OUT/K.trace" "$OUT/A.trace" "$OUT/B.trace"
edit_a killed
hold=$(mktemp -d "$W/hold.XXXXXX")
: > "$hold/T.C.hold"
: > killed.jsonl
snap killed.before
LAKE_TEST_HOLD_PUBLISH="$hold" LAKE_USAGE_DECISIONS="$PWD/killed.jsonl" "$LK" build -v T.C > killed.out 2>&1 &
pid=$!
for _ in $(seq 1 6000); do
  [ ! -e "$hold/T.C.staged" ] && kill -0 "$pid" 2> /dev/null || break
  sleep 0.1
done
kill -9 "$pid" 2> /dev/null || true
wait "$pid" 2> /dev/null || true
snap killed.after
if [ ! -e "$hold/T.C.staged" ] || ! cmp -s <(grep ' ./builds/' killed.before.snap) <(grep ' ./builds/' killed.after.snap); then
  say UNKNOWN "killed: C was not held, or a checkpoint passed before the kill"
fi
expect "killed: B was kept before the kill" usage_kept killed.jsonl T.B
expect "killed: nothing that authorizes reuse is new or changed" \
  diff killed.before.snap killed.after.snap
: > killed_next.jsonl
RC=0
LAKE_USAGE_DECISIONS="$PWD/killed_next.jsonl" "$LK" build -v T.B > killed_next.out 2>&1 || RC=$?
expect "killed: the next build decides B again and keeps it" usage_kept killed_next.jsonl T.B
expect "killed: the next build succeeds" test $RC = 0

# row CHANGE NAMED: NAMED is the path, under the toolchain, that the build's failure must name
row() {
  local c=$1 named=$2 m
  mkdir -p "$KEEP"
  snap "$c.before"
  build "$c" "$c"
  # the order: K decided and B not when the change was made, and no checkpoint committed before it
  if [ $HELD != yes ] || ! decided "$c.held.jsonl" T.K > /dev/null || decided "$c.held.jsonl" T.B > /dev/null ||
      ! cmp -s <(grep ' ./builds/' "$c.before.snap") <(grep ' ./builds/' "$c.held.snap"); then
    say UNKNOWN "$c: B was decided, or a checkpoint passed, before the change"
  fi
  expect "$c: B, decided after the change, is kept" usage_kept "$c.jsonl" T.B
  for m in K B; do expect "$c: $m's closure takes toolchain modules from the build's table" tabled "$c" T.$m; done
  expect "$c: the build fails" test $RC != 0
  grep -F "the toolchain changed during the build" "$c.out" > "$c.why" || true
  expect "$c: it says that the toolchain changed, and names $named" match_text "$named" "$c.why"
  for m in K A B; do expect "$c: no trace of T.$m" test ! -e "$OUT/$m.trace"; done
  snap "$c.after"
  expect "$c: nothing that authorizes reuse is new or changed" \
    diff "$c.before.snap" "$c.after.snap"
  # the next build, with the change still there. With other bytes in a core file its compile may fail: status not checked.
  # It runs on copies: it writes traces of its own, which would hide a trace of the failed build that still counts
  cp -a .lake "$W/next.lake" && cp -a "$LAKE_CACHE_DIR" "$W/next.cache"
  mv .lake "$W/kept.lake" && mv "$LAKE_CACHE_DIR" "$W/kept.cache"
  mv "$W/next.lake" .lake && mv "$W/next.cache" "$LAKE_CACHE_DIR"
  : > "$c.next.jsonl"
  LAKE_USAGE_DECISIONS="$PWD/$c.next.jsonl" "$LK" build -v T.B > "$c.next.out" 2>&1 || true
  rm -rf .lake "$LAKE_CACHE_DIR"
  mv "$W/kept.lake" .lake && mv "$W/kept.cache" "$LAKE_CACHE_DIR"
  # Its first modules are K's imports. Where their compile fails, nothing decides K
  expect "$c: the next build refuses the toolchain" usage_compiled "$c.next.jsonl" T.P1 toolchain-unverified
  expect "$c: the next build says so in a warning" \
    match_text "warning: the toolchain at $W/tc is not the one Lake verified" "$c.next.out"
  expect "$c: the next build keeps nothing" no_match_text '"verdict":"keep"' "$c.next.jsonl"
  "${c}_undo"
  rm -rf "$KEEP"
  # the copy's own verification goes, so the next build hashes every file of it again (`admitPinned`), as an install does.
  # Not `bin/lean --verify-toolchain`: here `bin/lean` is a link to the shared toolchain's, and would verify that one
  rm -f "$W/tc/lib/lean/compiler-digest.verified"
  : > "$c.again.jsonl"
  RC=0
  LAKE_USAGE_DECISIONS="$PWD/$c.again.jsonl" "$LK" build -v T.B > "$c.again.out" 2>&1 || RC=$?
  expect "$c: afterwards K is decided afresh and kept" usage_kept "$c.again.jsonl" T.K
  expect "$c: afterwards B is decided afresh and kept" usage_kept "$c.again.jsonl" T.B
  expect "$c: afterwards the build succeeds" test $RC = 0
}
L=lib/lean/Init/Data
D=$W/tc/$L/Nat F=$W/tc/$L/Nat/Basic.olean OTHER=$W/tc/$L/Int/Basic.olean KEEP=$W/keep
if [ -L "$D" ] || [ ! -f "$F" ] || [ ! -f "$OTHER" ] || cmp -s "$F" "$OTHER" ||
    [ ! -f "${F%.olean}.qcontrib" ] || cmp -s "${F%.olean}.qcontrib" "${OTHER%.olean}.qcontrib"; then
  echo "UNKNOWN: the toolchain has not the files the rows change"; exit 1
fi
row relink_inside "$L/Nat/"
row relink_outside "$L/Nat/"
row relink_file "$L/Nat/Basic.olean"
row in_place "$L/Nat/Basic.olean"
row record_in_place "$L/Nat/Basic.qcontrib"
row by_rename "$L/Nat/Basic.olean"

AGAIN="Lake hashed all its files again and no byte changed"
mkdir -p "$KEEP"
build touched touch_status
expect "touched: A was held" test $HELD = yes
expect "touched: B, decided after the change, is kept" usage_kept touched.jsonl T.B
expect "touched: the build succeeds" test $RC = 0
expect "touched: it says why it hashed the toolchain again" match_text "$AGAIN" touched.out
for n in next after; do
  : > "touched_$n.jsonl"
  RC=0
  LAKE_USAGE_DECISIONS="$PWD/touched_$n.jsonl" "$LK" build T.B > "touched_$n.out" 2>&1 || RC=$?
  expect "touched: the $n build succeeds" test $RC = 0
  for m in K B; do expect "touched: the $n build does not decide $m" fails decided "touched_$n.jsonl" T.$m; done
done
expect "touched: the next build warns without -v" match_text "warning: the toolchain at $W/tc was touched" touched_next.out
expect "touched: the next build says that no byte changed" match_text "$AGAIN" touched_next.out
expect "touched: the build after it hashes nothing again" no_match_text "$AGAIN" touched_after.out

# before CHANGE: CHANGE is made before the build starts, and the toolchain verified with it, as an install is
before() {
  mkdir -p "$KEEP"
  "$1"
  rm -f "$W/tc/lib/lean/compiler-digest.verified" "$OUT/K.trace" "$OUT/A.trace" "$OUT/B.trace"
  edit_a "before_$1"
  : > "before_$1.jsonl"
  RC=0
  LAKE_USAGE_DECISIONS="$PWD/before_$1.jsonl" "$LK" build -v T.B > "before_$1.out" 2>&1 || RC=$?
  "${1}_undo"
  rm -rf "$KEEP" "$W/tc/lib/lean/compiler-digest.verified"
}
before link_inside
expect "linked inside before the build: K is kept" usage_kept before_link_inside.jsonl T.K
expect "linked inside before the build: B is kept" usage_kept before_link_inside.jsonl T.B
expect "linked inside before the build: the build succeeds" test $RC = 0
before relink_outside
expect "linked outside before the build: K is refused" usage_compiled before_relink_outside.jsonl T.K binding
expect "linked outside before the build: for a module under that directory" \
  match_text "Init.Data.Nat." <(usage_decision before_relink_outside.jsonl T.K provider)
expect "linked outside before the build: it says why" match_text "outside the admitted toolchain" before_relink_outside.out
expect "linked outside before the build: the build succeeds" test $RC = 0
echo "usageClosureLinkSwap: ok ${N[ok]}, FAIL ${N[FAIL]}, UNKNOWN ${N[UNKNOWN]}"
[ "${N[ok]}" -gt 0 ] && [ "${N[FAIL]}" = 0 ] && [ "${N[UNKNOWN]}" = 0 ]
