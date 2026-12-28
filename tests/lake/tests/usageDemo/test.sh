#!/usr/bin/env bash
# The eight steps of the question-trace demo (`tests/lake/examples/usageDemo/demo.sh`), run as the owner runs them and
# checked: each step's verdicts are judged from its decision records (`LAKE_USAGE_DECISIONS`, read with
# `usage_decision`), `lake explain Demo.C` must give the reason the build printed, and step 7 is the planted case.
source ../common.sh
here=$(pwd)
rm -rf work
mkdir -p work
cp -r ../../examples/usageDemo work/usageDemo
rm -rf work/usageDemo/work
demo=$here/work/usageDemo
store=$demo/work/demo/.lake/cache/usage/v1
fails=0
fail() {
  echo "FAILURE: $*"
  fails=$((fails + 1))
}

# step N: `./demo.sh N` with its decisions in `work/stepN.dec` and its output in `work/stepN.out`; fails as it does, and
# a step that has not finished after 5 minutes fails as one (a demo step takes seconds; a hang is a defect to see)
step() {
  local rc=0
  (cd "$demo" && LAKE_USAGE_DECISIONS="$here/work/step$1.dec" timeout -k 30 300 ./demo.sh "$1") > "work/step$1.out" 2>&1 \
    || rc=$?
  cat "work/step$1.out"
  if [ $rc = 124 ] || [ $rc = 137 ]; then
    fail "demo.sh $1 did not finish in 5 minutes; the last lines of its build log:"
    tail -n 60 "$demo/work/step$1.log" 2>/dev/null || echo "(no build log)"
  fi
  if [ $rc != 0 ]; then fail "demo.sh $1 exits $rc"; fi
}
# expect STEP MODULE FIELD VALUE: a field of MODULE's last decision record in step STEP.
expect() {
  local got
  got=$(usage_decision "$here/work/step$1.dec" "$2" "$3") || :
  if [ "$got" = "$4" ]; then echo "EXPECT ok: step $1: $2 $3=$4"; else fail "step $1: $2 $3 is '$got', not '$4'"; fi
}
# expect_re STEP MODULE FIELD ERE
expect_re() {
  local got
  got=$(usage_decision "$here/work/step$1.dec" "$2" "$3") || :
  if [[ $got =~ $4 ]]; then echo "EXPECT ok: step $1: $2 $3=$got"; else fail "step $1: $2 $3 is '$got', not /$4/"; fi
}
compiles() { local s=$1 r=$2 m; shift 2; for m in "$@"; do expect "$s" "$m" verdict compile; expect "$s" "$m" rule "$r"; done; }
kept() { local s=$1 m; shift; for m in "$@"; do expect "$s" "$m" verdict keep; done; }
# The line the step's build printed for Demo.C and the line `lake explain Demo.C` printed must be one.
same_reason() {
  local b e
  b=$(grep -E '^(Kept|Compiling) Demo\.C( |:)' "work/step$1.out" | tail -n 1) || :
  e=$(sed -n '/^lake explain Demo.C:$/{n;p;}' "work/step$1.out")
  if [ -n "$b" ] && [ "$b" = "$e" ]; then echo "EXPECT ok: step $1: build and explain say '$b'"
  else fail "step $1: the build says '$b', lake explain says '$e'"; fi
}
# C's messages (`c` and `d`) in step N's output.
c_msgs() { grep -E '^info: [^ ]*C\.lean:[0-9]+:[0-9]+: ' "work/step$1.out" | sed -E 's/^info: [^ ]+: //' | tr '\n' ' '; }

step 1
compiles 1 no-entry Demo.A Demo.B Demo.C
c1=$(python3 ../usageFaults/uftool.py entries "$store" Demo.C) || fail "step 1: Demo.C's entry: $c1"
echo "step 1: Demo.C's entry $c1"

step 2
compiles 2 no-entry Demo.N Demo.A
# Demo.N joins the imports of Demo.C, which reads nothing of it: a join moves only who asked for the list of modules or
# for a key that the new module holds
kept 2 Demo.B Demo.C
expect 2 Demo.C entry "$c1"
# Cost guard: Demo.C's decision is the first of the build over a plain file's (private) views of the 668-module
# toolchain closure. The build's shared maps once copied whole on each update: a minute for the exported views, past
# five minutes for the private ones.
ans=$(usage_decision "$here/work/step2.dec" Demo.C answerNs) || :
if [[ $ans =~ ^[0-9]+$ ]] && [ "$ans" -lt 20000000000 ]; then echo "EXPECT ok: step 2: Demo.C answerNs=$ans (< 20 s)"
else fail "step 2: Demo.C answerNs is '$ans', not under 20 s"; fi

step 3
compiles 3 question Demo.C
expect 3 Demo.C question 'resolve Demo.helper @privateConst'
expect 3 Demo.C old absent
expect 3 Demo.C new 'Demo.N (def)'
expect 3 Demo.C provider Demo.N
kept 3 Demo.A Demo.B
same_reason 3
if [ "$(c_msgs 1)" = "$(c_msgs 3)" ]; then fail "step 3: C's messages did not change: $(c_msgs 3)"; fi

step 4
compiles 4 question Demo.C
expect_re 4 Demo.C question '^whole [^ ]*[Ss]imp'
same_reason 4
if [ "$(c_msgs 3)" = "$(c_msgs 4)" ]; then fail "step 4: C's messages did not change: $(c_msgs 4)"; fi

step 5
kept 5 Demo.C
# C is kept from the entry that step 1's compile wrote (step 2 kept C, see there)
expect 5 Demo.C entry "$c1"
same_reason 5
# A build with nothing changed right after step 5's keeps compiles nothing: each kept module's outputs, its question
# trace included, are the ones its trace records, so the build replays them and no module compiles again
noop=$here/work/step5.noop
rc=0
(cd "$demo/work/demo" && LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DECISIONS="$noop.dec" "$LAKE" build -v) \
  > "$noop.out" 2>&1 || rc=$?
if [ $rc != 0 ]; then fail "step 5: the no-op build after the keeps exits $rc"; cat "$noop.out"
elif grep -qE '(Built|Compiling) Demo\.|does not hold the bytes its trace records' "$noop.out"; then
  fail "step 5: the no-op build after the keeps compiles:"
  grep -E '(Built|Compiling) Demo\.|does not hold the bytes' "$noop.out"
elif ! grep -qE 'Replayed Demo\.N( |$)' "$noop.out"; then
  fail "step 5: UNKNOWN: the no-op build after the keeps did not replay Demo.N:"; cat "$noop.out"
else echo "EXPECT ok: step 5: a no-op build after the keeps replays them and compiles nothing"; fi

# Every output part under the build directory, by inode, modification time (ns) and size: an audit must leave the
# outputs it audits untouched (it compiles into a scratch directory)
parts_stat() {
  (cd "$demo/work/demo/.lake/build" && find . -type f \( -name '*.olean' -o -name '*.olean.server' \
    -o -name '*.olean.private' -o -name '*.ilean' -o -name '*.ir' -o -name '*.ir.sig' -o -name '*.c' \) \
    -printf '%i %T@ %s %p\n' | LC_ALL=C sort)
}
before6=$(parts_stat)
step 6
audit=$(cd "$demo/work/demo" && LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false "$LAKE" usage audit sample \
  --decisions "$demo/work/step2.dec" --n 3 --json) || \
  fail "step 6: audit --json exits non-zero: $audit"
echo "audit: $audit"
if ! printf '%s' "$audit" | python3 -c 'import json, sys; a = json.load(sys.stdin); sys.exit(0 if a["sampled"] > 0 and a["differ"] == 0 else 1)'; then
  fail "step 6: the audit sampled nothing or found a difference"
fi
after6=$(parts_stat)
if [ -z "$before6" ]; then fail "step 6: UNKNOWN: no output part under .lake/build"
elif [ "$before6" != "$after6" ]; then
  fail "step 6: the audit changed parts of the modules it audits:"
  diff <(printf '%s\n' "$before6") <(printf '%s\n' "$after6") | head -n 20
else echo "EXPECT ok: step 6: the audit left every output part untouched"; fi
if grep -qE '^audit: Demo\.(N|A|B): ' work/step6.out; then echo "EXPECT ok: step 6: the audit sampled a module file"
else fail "step 6: UNKNOWN: the audit sampled no module file, so it cannot show a module file's private, server or IR parts untouched"; fi

step 7
compiles 7 binding Demo.A Demo.B Demo.C
expect 7 Demo.C provider Demo.N
same_reason 7
# The planted record must still be N's after the build, else no decision saw it and the step shows nothing
if cmp -s "$demo/work/N.qcontrib.step2" "$demo/work/demo/.lake/build/lib/lean/Demo/N.qcontrib"; then
  echo "EXPECT ok: step 7: the planted record is still N's"
else
  fail "step 7: UNKNOWN: N's planted record was replaced during the build, so no decision saw it"
fi

step 8
kept 8 Demo.N Demo.A Demo.B Demo.C

if [ $fails -gt 0 ]; then
  echo "FAILURE: $fails checks of the demo failed"
  exit 1
fi
echo "the demo's eight steps hold"
