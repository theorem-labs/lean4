#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Two holders of the specialization cache's entries that change places in a reader's closure. No rule excuses such a
# pair (`Lake.Usage.pairOrder`): the reader compiles. T.X imports T.P, T.A and T.B, in this order, and T.R imports T.X.
# The swap: T.P gains `import T.B`, so that T.B comes before T.P and T.A in R's closure, and nothing else that R imports
# changes.
# - spec-control: A and B specialize `app` at one argument. The imported cache keeps the last entry of a key, so after
#   the swap R's own call of `app` at that argument calls A's code, not B's.
# - spec-sizes: A caches one entry and B two, at keys that differ. R reads the sizes of the cache's arrays in import
#   order (`PersistentEnvExtension.nonEmptyImportedEntries`) and fails where the last two are not 1 and 2. After the
#   swap they are 2 and 1. The holders give no key in common, and the order still reaches R.
# - spec-pair: A and B specialize `app` at other arguments. R looks up A's key, and realizes an equation of its own,
#   which reads the whole cache. The order does not reach R, and R compiles all the same: the price of no rule.
# Each row builds the tree, makes the swap and builds again (`swapped`), then builds the swapped tree again from
# nothing (`fresh`). A row is INVALID where the fresh build of spec-control or spec-sizes gives what the first build
# gave, or where that of spec-pair gives something else. Rows:
#   decision  R compiles; in spec-sizes and spec-pair on the cache's `whole` question
#   result    what the swapped build left of R (its outputs, or its failure) is what the fresh build gives
#   check     with CHECK=1 the swapped build runs with the delta check on (`LAKE_USAGE_DELTA_CHECK=1`): no decision
#             throws, and no question of R is taken as unchanged by an order rule (the 11th field of
#             `LAKE_USAGE_DELTA_COUNTS` is 0)
# PLANT=blindMoves with CHECK=1 makes every build compare with the rule "order never counts" (`LAKE_USAGE_DELTA_PLANT`).
# Lake applies a plant only beside the check (`DeltaOpts.ofPlants`), and the check refuses what the plant keeps: each
# row then fails its check row, which shows that the rows can fail. A plant without CHECK=1 would change nothing, so the
# test refuses it.
source ../common.sh
./clean.sh
W=$PWD/work
mkdir -p "$W"
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD LAKE_USAGE_DELTA_PLANT \
  LAKE_USAGE_DELTA_CHECK LAKE_USAGE_DELTA_COUNTS
PLANT=${PLANT:-} CHECK=${CHECK:-0}
if [ -n "$PLANT" ] && [ "$CHECK" != 1 ]; then
  echo "FAIL setup: PLANT=$PLANT needs CHECK=1, since Lake applies a plant only beside the check"
  exit 1
fi
failed=0 invalid=0
pass() { echo "PASS $1: $2"; }
fail() { echo "FAIL $1: $2"; failed=$((failed + 1)); }
bad() { echo "INVALID $1: $2"; invalid=$((invalid + 1)); }
SPEC_CACHE=_private.Lean.Compiler.LCNF.Specialize.0.Lean.Compiler.LCNF.Specialize.specCacheExt

# sources KIND DIR: the tree of row KIND, before the swap
sources() {
  local kind=$1 d=$2
  rm -rf "$d"
  mkdir -p "$d/T"
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' 'globs = ["T.+"]' > "$d/lakefile.toml"
  printf '/-! Imports nothing until the swap. -/\n' > "$d/T/P.lean"
  printf 'import T.P\nimport T.A\nimport T.B\n' > "$d/T/X.lean"
  if [ "$kind" = spec-sizes ]; then
    printf 'import Lean\nrun_meta Lean.Compiler.LCNF.Specialize.cacheSpec (Lean.mkNatLit 1) ``Nat.succ\n' > "$d/T/A.lean"
    printf '%s\n' 'import Lean' 'run_meta do' \
      '  Lean.Compiler.LCNF.Specialize.cacheSpec (Lean.mkNatLit 2) ``Nat.succ' \
      '  Lean.Compiler.LCNF.Specialize.cacheSpec (Lean.mkNatLit 3) ``Nat.succ' > "$d/T/B.lean"
    # The extension is private to its module: R finds it by name, as a reader outside the compiler would.
    cat > "$d/T/R.lean" <<'EOF'
import Lean
import T.X
open Lean
run_cmd do
  let isSpec (n : Name) := (privateToUserName? n).getD n == `Lean.Compiler.LCNF.Specialize.specCacheExt
  let some e := (← persistentEnvExtensionsRef.get).find? (isSpec ·.name) | throwError "no cache"
  let sizes := (e.nonEmptyImportedEntries (← getEnv)).map (·.size)
  let last := sizes.extract (sizes.size - 2) sizes.size
  unless last == #[1, 2] do throwError m!"the cache's last two arrays hold {last} entries"
EOF
    return
  fi
  printf '%s\n' '@[specialize] def app (f : Nat → Nat) : Nat → Nat' '  | 0 => f 0' '  | n + 1 => f (app f n)' \
    'def inc (x : Nat) : Nat := x + 1' 'def dbl (x : Nat) : Nat := x * 2' > "$d/T/S.lean"
  printf 'import T.S\ndef ua (n : Nat) : Nat := app inc n\n' > "$d/T/A.lean"
  if [ "$kind" = spec-control ]; then
    printf 'import T.S\ndef ub (n : Nat) : Nat := app inc n\n' > "$d/T/B.lean"
  else
    printf 'import T.S\ndef ub (n : Nat) : Nat := app dbl n\n' > "$d/T/B.lean"
  fi
  # R's reads of the cache: the key of `app inc`, and the whole cache, as the realization of an equation replays it
  printf '%s\n' 'import T.X' 'def ur (n : Nat) : Nat := app inc n' 'def g (n : Nat) : Nat := n + 1' \
    'theorem g_zero : g 0 = 0 + 1 := by rw [g.eq_1]' > "$d/T/R.lean"
}
swap() { printf 'import T.B\n' > "$1/T/P.lean"; }
# build DIR NAME CACHE [VAR=VALUE...]: `lake build -v` in DIR with Lake's cache CACHE, the decisions in $W/NAME.dec and
# the output in $W/NAME.out; sets RC. With PLANT set, a plant in every build.
build() {
  local dir=$1 name=$2 cache=$3
  shift 3
  : > "$W/$name.dec"
  LAKE_CACHE_DIR=$cache allow_plants
  RC=0
  (cd "$dir" && exec env LAKE_CACHE_DIR="$cache" LAKE_USAGE_DECISIONS="$W/$name.dec" \
    ${PLANT:+LAKE_USAGE_DELTA_PLANT=$PLANT} "$@" "$LAKE" build -v) > "$W/$name.out" 2>&1 || RC=$?
}
# outcome DIR NAME: what build NAME left of R in DIR: `failed` where R's compile failed, else the SHA-256 of R's outputs
outcome() {
  if [ "$RC" != 0 ]; then
    if grep -qE 'error: .*T/R\.lean' "$W/$2.out"; then echo failed; else echo "broken:$RC"; fi
    return
  fi
  sha256sum "$1/.lake/build/lib/lean/T/R.olean" "$1/.lake/build/ir/T/R.c" 2> /dev/null | awk '{print $1}' | paste -sd, -
}
show() {  # NAME: the end of build NAME's output and R's decisions; a build that wrote none of R's goes on (`set -e`)
  tail -n 12 "$W/$1.out" | cut -c1-400 | sed 's/^/    /'
  { grep -h '"module":"T.R"' "$W/$1.dec" 2> /dev/null || true; } | cut -c1-1500 | sed 's/^/    /'
}
# decided NAME: R's verdict, rule, question and what changed in build NAME, for the log
decided() {
  local f=$W/$1.dec
  echo "  $1: R $(usage_decision "$f" T.R verdict) $(usage_decision "$f" T.R rule) \
'$(usage_decision "$f" T.R question)': '$(usage_decision "$f" T.R new)'"
}

row() {  # row KIND
  local kind=$1 d=$W/$1 first swapped fresh counts r question=
  sources "$kind" "$d"
  build "$d" "$kind-first" "$W/$kind.cache"
  first=$(outcome "$d" "$kind-first")
  if [ "$RC" != 0 ]; then bad "$kind" "the first build fails"; show "$kind-first"; return; fi
  swap "$d"
  counts=$W/$kind.counts
  : > "$counts"
  if [ "$CHECK" = 1 ]; then
    build "$d" "$kind-swapped" "$W/$kind.cache" LAKE_USAGE_DELTA_CHECK=1 LAKE_USAGE_DELTA_COUNTS="$counts"
  else
    build "$d" "$kind-swapped" "$W/$kind.cache"
  fi
  swapped=$(outcome "$d" "$kind-swapped")
  decided "$kind-swapped"
  rm -rf "$d/.lake"
  build "$d" "$kind-fresh" "$W/$kind.fresh-cache"
  fresh=$(outcome "$d" "$kind-fresh")
  echo "  $kind: first $first, swapped $swapped, fresh $fresh"
  if [ "$kind" != spec-pair ] && [ "$fresh" = "$first" ]; then
    bad "$kind" "the order does not reach R: $fresh"; show "$kind-fresh"; return
  elif [ "$kind" = spec-pair ] && [ "$fresh" != "$first" ]; then
    bad "$kind" "the order reaches R: $first, then $fresh"; show "$kind-fresh"; return
  fi
  [ "$kind" = spec-control ] || question="whole $SPEC_CACHE"
  if usage_compiled "$W/$kind-swapped.dec" T.R question "$question" > /dev/null; then
    pass "$kind decision" "R compiles${question:+ on $question}"
  else fail "$kind decision" "R does not compile${question:+ on $question}"; show "$kind-swapped"; fi
  if [ "$swapped" = "$fresh" ]; then pass "$kind result" "R as a fresh build gives it: $fresh"
  else fail "$kind result" "R is $swapped, where a fresh build gives $fresh"; fi
  [ "$CHECK" = 1 ] || return 0
  if grep -q 'LAKE_USAGE_DELTA_CHECK:' "$W/$kind-swapped.out"; then
    fail "$kind check" "$(grep -m1 -o 'LAKE_USAGE_DELTA_CHECK:.*' "$W/$kind-swapped.out" | cut -c1-600)"
    return
  fi
  r=$(awk -F '\t' '$1 == "T.R" {print ($11 == "" ? "none" : $11)}' "$counts" | tail -n 1)
  if [ "$r" = 0 ]; then pass "$kind check" "no decision throws, and no question of R is excused by an order rule"
  else fail "$kind check" "R's questions excused by an order rule: ${r:-UNKNOWN, no line of T.R in $counts}"; fi
}

for kind in spec-control spec-sizes spec-pair; do row "$kind"; done
echo "$failed failed, $invalid invalid (PLANT=${PLANT:-none} CHECK=$CHECK)"
[ "$failed" = 0 ] && [ "$invalid" = 0 ]
