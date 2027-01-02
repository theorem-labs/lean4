#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Two holders of a key that change places in a reader's closure, and the rules that say when their order reaches the
# compile (`Lake.Usage.pairOrder`). T.X imports T.P, T.A and T.B, in this order, and T.R imports T.X. The swap: T.P gains
# `import T.B`, so that T.B comes before T.P and T.A in R's closure, and nothing else that R imports changes.
# - const-control: A and B prove `dup` with other proofs. The import keeps the last copy, so after the swap
#   `#print axioms dup` in R names `Classical.choice`, and its `#guard_msgs` fails. R must compile.
# - const-twin: A and B prove `dup` with one proof. R must be kept: the two copies give one item.
# - spec-control: A and B specialize `app` at one argument. The imported cache keeps the last entry of a key, so after
#   the swap R's own call of `app` at that argument calls A's code, not B's. R must compile.
# - spec-twin: A and B specialize `app` at other arguments. R looks up A's key, and realizes an equation of its own,
#   which reads the whole cache. R must be kept.
# Each row builds the tree, makes the swap and builds again (`swapped`), then builds the swapped tree again from
# nothing (`fresh`). A row is INVALID where the fresh build of a control gives what the first build gave, or where that of
# a twin gives something else. Rows:
#   decision  R compiles (control) or is kept (twin)
#   result    what the swapped build left of R (its outputs, or its failure) is what the fresh build gives
#   check     with CHECK=1 the swapped build runs with the delta check on (`LAKE_USAGE_DELTA_CHECK=1`): no decision
#             throws, and in spec-twin R's decision counts the cache's question as checked by its rule (the 11th field of
#             `LAKE_USAGE_DELTA_COUNTS`)
# - many: $MANY modules H1.. each give one copy of `dup` and a cache entry of their own, and the last one passes all the
#   others. R reads both and must be kept. The time of R's decision (`answerNs`) is printed. MANY=0 leaves the row out.
# With PLANT=blindMoves every build compares with the rule "order never counts" (`LAKE_USAGE_DELTA_PLANT`): then the
# controls' decision and result rows fail. A Lake without the rules fails the twins' decision rows.
source ../common.sh
./clean.sh
W=$PWD/work
mkdir -p "$W"
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD LAKE_USAGE_DELTA_PLANT \
  LAKE_USAGE_DELTA_CHECK LAKE_USAGE_DELTA_COUNTS
PLANT=${PLANT:-} CHECK=${CHECK:-0} MANY=${MANY:-200}
failed=0 invalid=0
pass() { echo "PASS $1: $2"; }
fail() { echo "FAIL $1: $2"; failed=$((failed + 1)); }
bad() { echo "INVALID $1: $2"; invalid=$((invalid + 1)); }
SPEC_CACHE=_private.Lean.Compiler.LCNF.Specialize.0.Lean.Compiler.LCNF.Specialize.specCacheExt

# sources KIND DIR: the tree of row KIND, before the swap
sources() {
  local kind=$1 d=$2 i
  rm -rf "$d"
  mkdir -p "$d/T"
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' 'globs = ["T.+"]' > "$d/lakefile.toml"
  printf '/-! Imports nothing until the swap. -/\n' > "$d/T/P.lean"
  printf '%s\n' '@[specialize] def app (f : Nat → Nat) : Nat → Nat' '  | 0 => f 0' '  | n + 1 => f (app f n)' \
    'def inc (x : Nat) : Nat := x + 1' 'def dbl (x : Nat) : Nat := x * 2' > "$d/T/S.lean"
  # R's reads of `dup`: its type, and its proof through `#print axioms`
  local reads_dup='theorem r : True := dup
/-- info: '"'"'dup'"'"' does not depend on any axioms -/
#guard_msgs in
#print axioms dup'
  # R's reads of the cache: the key of `app inc`, and the whole cache, as the realization of an equation replays it
  local reads_cache='def ur (n : Nat) : Nat := app inc n
def g (n : Nat) : Nat := n + 1
theorem g_zero : g 0 = 0 + 1 := by rw [g.eq_1]'
  case $kind in
  const-*)
    if [ "$kind" = const-control ]; then
      printf 'theorem dup : True := Classical.choice ⟨trivial⟩\n' > "$d/T/A.lean"
    else
      printf 'theorem dup : True := trivial\n' > "$d/T/A.lean"
    fi
    printf 'theorem dup : True := trivial\n' > "$d/T/B.lean"
    printf '%s\n' 'import T.X' "$reads_dup" > "$d/T/R.lean"
    printf 'import T.P\nimport T.A\nimport T.B\n' > "$d/T/X.lean";;
  spec-*)
    printf 'import T.S\ndef ua (n : Nat) : Nat := app inc n\n' > "$d/T/A.lean"
    if [ "$kind" = spec-control ]; then
      printf 'import T.S\ndef ub (n : Nat) : Nat := app inc n\n' > "$d/T/B.lean"
    else
      printf 'import T.S\ndef ub (n : Nat) : Nat := app dbl n\n' > "$d/T/B.lean"
    fi
    printf '%s\n' 'import T.X' "$reads_cache" > "$d/T/R.lean"
    printf 'import T.P\nimport T.A\nimport T.B\n' > "$d/T/X.lean";;
  many)
    for i in $(seq 1 "$MANY"); do
      printf 'import T.S\ntheorem dup : True := trivial\ndef u%s (n : Nat) : Nat := app (· + %s) n\n' "$i" "$i" \
        > "$d/T/H$i.lean"
    done
    { echo 'import T.P'; for i in $(seq 1 "$MANY"); do echo "import T.H$i"; done; } > "$d/T/X.lean"
    printf '%s\n' 'import T.X' "$reads_dup" "$reads_cache" > "$d/T/R.lean";;
  esac
}
# swap KIND DIR: the module that gains an import
swap() {
  if [ "$1" = many ]; then printf 'import T.H%s\n' "$MANY" > "$2/T/P.lean"
  else printf 'import T.B\n' > "$2/T/P.lean"; fi
}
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
show() {  # NAME: the end of build NAME's output and R's decisions
  tail -n 12 "$W/$1.out" | cut -c1-400 | sed 's/^/    /'
  grep -h '"module":"T.R"' "$W/$1.dec" 2> /dev/null | cut -c1-1500 | sed 's/^/    /'
}
# decided NAME: R's verdict, rule, question and decision time in build NAME, for the log
decided() {
  local f=$W/$1.dec
  echo "  $1: R $(usage_decision "$f" T.R verdict) $(usage_decision "$f" T.R rule) \
'$(usage_decision "$f" T.R question)' answerNs=$(usage_decision "$f" T.R answerNs)"
}

row() {  # row KIND: control or twin
  local kind=$1 d=$W/$1 first swapped fresh counts r
  sources "$kind" "$d"
  build "$d" "$kind-first" "$W/$kind.cache"
  first=$(outcome "$d" "$kind-first")
  if [ "$RC" != 0 ]; then bad "$kind" "the first build fails"; show "$kind-first"; return; fi
  swap "$kind" "$d"
  counts=$W/$kind.counts
  : > "$counts"
  if [ "$CHECK" = 1 ]; then
    build "$d" "$kind-swapped" "$W/$kind.cache" LAKE_USAGE_DELTA_CHECK=1 LAKE_USAGE_DELTA_COUNTS="$counts"
  else
    build "$d" "$kind-swapped" "$W/$kind.cache"
  fi
  swapped=$(outcome "$d" "$kind-swapped")
  decided "$kind-swapped"
  if [ "$kind" != many ]; then
    rm -rf "$d/.lake"
    build "$d" "$kind-fresh" "$W/$kind.fresh-cache"
    fresh=$(outcome "$d" "$kind-fresh")
    echo "  $kind: first $first, swapped $swapped, fresh $fresh"
    if [ "$kind" != "${kind%-control}" ] && [ "$fresh" = "$first" ]; then
      bad "$kind" "the order does not reach R: $fresh"; show "$kind-fresh"; return
    elif [ "$kind" = "${kind%-control}" ] && [ "$fresh" != "$first" ]; then
      bad "$kind" "the order reaches R: $first, then $fresh"; show "$kind-fresh"; return
    fi
  fi
  case $kind in
  *-control)
    if usage_compiled "$W/$kind-swapped.dec" T.R question > /dev/null; then pass "$kind decision" "R compiles"
    else fail "$kind decision" "R is not compiled"; show "$kind-swapped"; fi;;
  *)
    if usage_kept "$W/$kind-swapped.dec" T.R > /dev/null; then pass "$kind decision" "R is kept"
    else fail "$kind decision" "R is not kept"; show "$kind-swapped"; fi;;
  esac
  if [ "$kind" != many ]; then
    if [ "$swapped" = "$fresh" ]; then pass "$kind result" "R as a fresh build gives it: $fresh"
    else fail "$kind result" "R is $swapped, where a fresh build gives $fresh"; fi
  fi
  [ "$CHECK" = 1 ] || return 0
  if grep -q 'LAKE_USAGE_DELTA_CHECK:' "$W/$kind-swapped.out"; then
    fail "$kind check" "$(grep -m1 -o 'LAKE_USAGE_DELTA_CHECK:.*' "$W/$kind-swapped.out" | cut -c1-600)"
    return
  fi
  if [ ! -s "$counts" ]; then fail "$kind check" "UNKNOWN: no decision wrote $counts"; return; fi
  case $kind in
  spec-twin | many)
    r=$(awk -F '\t' '$1 == "T.R" {print ($11 == "" ? "none" : $11)}' "$counts" | tail -n 1)
    if [ -n "$r" ] && [ "$r" != none ] && [ "$r" -ge 1 ]; then
      pass "$kind check" "R's cache question checked by its rule ($r)"
    else fail "$kind check" "no question of R checked by its rule: ${r:-no line of T.R}"; fi;;
  *) pass "$kind check" "no decision throws";;
  esac
}

for kind in const-control const-twin spec-control spec-twin; do row "$kind"; done
[ "$MANY" = 0 ] || row many
echo "$failed failed, $invalid invalid (PLANT=${PLANT:-none} CHECK=$CHECK)"
[ "$failed" = 0 ] && [ "$invalid" = 0 ]
