#!/usr/bin/env bash
# A switch that reaches a keyed compile is in its key (LINUX-2693, round 1 blocking finding 1). The usage recorders'
# test-only switches (`usageTestEnv`) go to every compile. Three of them turn on a behaviour that no production compile
# has and are keyed (`usageKeyedTestVars`): `LEAN_USAGE_SEALED_DROP_TEST` (readers left out of the record),
# `LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST` (recording kept on in the compile's arenas after a failed reservation) and
# `LEAN_USAGE_HEAP_COMPILE_HEAP_TEST` (the recorders as before the heartbeat fix). `LEAN_USAGE_HEAP_RESERVE_TEST` only
# forces a real reservation failure, whose outcome Lake never keys, and stays out of the key. Each switch gets a tree of
# its own, built three times, with a usage store of its own (so that no row keeps from another row's entry):
#   same-<switch>   built twice with the switch set: the second build compiles nothing (else COST: the switch's key is
#                   unstable)
#   unset-<switch>  then built with the switch unset: a keyed switch's build must compile T.A again (else GAP: outputs
#                   built under the switch are kept under a key that does not hold it); the reservation switch's must
#                   compile nothing (else COST: a switch out of the key keyed)
# The shared fallback acts only after a failed reservation, so its tree sets `LEAN_USAGE_HEAP_RESERVE_TEST` in all three
# builds, and only the fallback changes.
source ../common.sh
./clean.sh
mkdir work
results=()
REFUSE=4611686018427387904
tree() {
  mkdir -p "$1/T"
  printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'def a : Nat := 1\n' > "$1/T/A.lean"
  allow_plants "$1"
}
# row NAME KEYED BASE SET: BASE is the environment of all three builds, SET what the first two add to it
row() {
  local name=$1 keyed=$2 base=$3 set=$4 d=work/$1-$mode
  tree $d
  for i in 1 2; do
    (cd $d && env $base $set "$LAKE" build T.A) > $d-$i.log 2>&1
    cat $d-$i.log
  done
  (cd $d && env -u ${set%%=*} $base "$LAKE" build T.A) > $d-3.log 2>&1
  cat $d-3.log
  if grep -q "Built T.A" $d-2.log; then results+=("same-$name-$mode: COST (the same switch rebuilt T.A)")
  else results+=("same-$name-$mode: NO GAP"); fi
  if [ $keyed = keyed ]; then
    if grep -q "Built T.A" $d-3.log; then results+=("unset-$name-$mode: NO GAP")
    else results+=("unset-$name-$mode: GAP (T.A kept after the switch was unset)"); fi
  else
    if grep -q "Built T.A" $d-3.log; then results+=("unset-$name-$mode: COST (the unkeyed switch rebuilt T.A)")
    else results+=("unset-$name-$mode: NO GAP"); fi
  fi
}
# `LAKE_CACHE_DIR` set and empty: each tree's store is its own (`.lake/cache`)
export LAKE_CACHE_DIR=
for mode in build; do
  row sealed keyed "" LEAN_USAGE_SEALED_DROP_TEST=lakeTestNoSuchReader
  row fallback keyed LEAN_USAGE_HEAP_RESERVE_TEST=$REFUSE LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST=1
  row compileheap keyed "" LEAN_USAGE_HEAP_COMPILE_HEAP_TEST=1
  row reserve unkeyed "" LEAN_USAGE_HEAP_RESERVE_TEST=$REFUSE
done
# A variable that plants a fault (`Lake.Usage.plantVars`), where no test marked the store (`allow_plants`): Lake stops
# with an error that names it and builds nothing, also when it only checks (`--no-build`). The same tree then builds
# without it.
d=work/refused
tree $d
rm -rf $d/.lake
for var in LAKE_USAGE_DELTA_PLANT LEAN_READ_RECORD_PLANT LEAN_USAGE_SEALED_DROP_TEST LEAN_USAGE_HB_PLANT; do
  for flag in "" --no-build; do
    rc=0; (cd $d && env $var=none "$LAKE" build $flag T.A) > $d.log 2>&1 || rc=$?
    cat $d.log
    if [ $rc != 0 ] && grep -qF "$var is set." $d.log && [ ! -e $d/.lake/build ] && [ ! -e $d/.lake/cache ]; then
      results+=("refused-$var$flag: NO GAP")
    else results+=("refused-$var$flag: GAP (exit $rc, or something was built)"); fi
  done
done
rc=0; (cd $d && "$LAKE" build T.A) > $d.log 2>&1 || rc=$?
if [ $rc = 0 ] && grep -q "Built T.A" $d.log; then results+=("refused-control: NO GAP")
else cat $d.log; results+=("refused-control: ERROR (the tree does not build without a plant)"); fi
echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do case "$r" in *"NO GAP") ;; *) ok=0 ;; esac; done
[ "$ok" = 1 ]
