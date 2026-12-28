#!/usr/bin/env bash
# A variable of Lean's runtime that a compile inherited before Lake fixed its environment still reaches it, and is in
# its key (LINUX-2693, round 1 blocking finding 7). `LEAN_ABORT_ON_PANIC` makes a panic abort the compile: the stdlib
# build and `tests/pkg` use it as a guard. T.A panics at compile time. Rows, each tree with a usage store of its own:
#   guard    a build with `LEAN_ABORT_ON_PANIC=1` fails at T.A (else GAP: the guard does not reach `lean`)
#   keyed    a build without it (which logs the panic and succeeds), then one with it: the second compiles T.A again
#            and fails (else GAP: T.A's outputs from a run without the guard are kept under a key without it)
#   control  without the variable the build succeeds and logs the panic
source ../common.sh
./clean.sh
mkdir work
results=()
tree() {
  mkdir -p "$1/T"
  printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf '#eval (panic! "lake-test-panic" : Nat)\ndef a : Nat := 1\n' > "$1/T/A.lean"
}
# `LAKE_CACHE_DIR` set and empty: each tree's store is its own (`.lake/cache`), so no row keeps from another's entry
export LAKE_CACHE_DIR=
for mode in build; do
  d=work/guard-$mode; tree $d
  (cd $d && LEAN_ABORT_ON_PANIC=1 "$LAKE" build T.A) > work/guard-$mode.log 2>&1 && rc=0 || rc=$?
  cat work/guard-$mode.log
  if [ $rc != 0 ]; then results+=("guard-$mode: NO GAP")
  else results+=("guard-$mode: GAP (the panic did not abort)"); fi
  d=work/keyed-$mode; tree $d
  (cd $d && env -u LEAN_ABORT_ON_PANIC "$LAKE" build T.A) > work/keyed-$mode-1.log 2>&1 && rc=0 || rc=$?
  cat work/keyed-$mode-1.log
  if [ $rc = 0 ] && grep -q "lake-test-panic" work/keyed-$mode-1.log; then results+=("control-$mode: NO GAP")
  else results+=("control-$mode: ERROR (without the guard the build failed or logged no panic)"); fi
  (cd $d && LEAN_ABORT_ON_PANIC=1 "$LAKE" build T.A) > work/keyed-$mode-2.log 2>&1 && rc=0 || rc=$?
  cat work/keyed-$mode-2.log
  if [ $rc != 0 ]; then results+=("keyed-$mode: NO GAP")
  else results+=("keyed-$mode: GAP (T.A kept from a run without the guard)"); fi
done
echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do case "$r" in *"NO GAP") ;; *) ok=0 ;; esac; done
[ "$ok" = 1 ]
