#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Two holders of a class's instances that change places in a reader's closure, and the rule that says when their order
# reaches the compile (`Lake.Usage.pairOrder`, `OrderRule.instPaths`). T.X imports T.P, T.A and T.B, in this order, and
# T.R imports T.X. The swap: T.P gains `import T.B`, so that T.B comes before T.P and T.A in R's closure, and nothing
# else that R imports changes.
# - inst-control: A and B each declare an instance of `Inhabited Foo`: one path of the instance tree. The later one is
#   tried first, so after the swap R's `default` is A's value, not B's. R must compile.
# - inst-twin: B's instance is of `Inhabited Bar`, another path. R finds A's instance either way. R must be kept.
# - inst-rooted: A and B hold instances at other paths as in the twin, and each also an instance of `no_index (Inhabited
#   Baz)`, whose root key is `*`: a path that every lookup reaches. R's `default` of `Baz` is B's before the swap and A's
#   after it. R must compile.
# - inst-pass: A holds `instA` and an instance of `no_index (Inhabited Baz)`, B holds `instB : Inhabited Bar`, and D
#   holds only an instance of `no_index (Inhabited Baz)`, so no item of `Inhabited`. T.X imports T.P, T.B, T.D and T.A,
#   and the swap gives T.P `import T.A`, so that A passes B and D. R's `default` of `Baz` is A's before the swap and D's
#   after it. The comparison sees only the pair of A and B. R must compile.
# - inst-rootpass: A holds `instA` and imports E; B holds `instB : Inhabited Bar`; D and E each hold only an instance of
#   `no_index (Inhabited Baz)`, so no item of `Inhabited`. T.X imports T.P, T.B, T.D and T.A, and the swap gives T.P
#   `import T.A`, so that E and A pass B and D. R's `default` of `Baz` is E's before the swap and D's after it. The
#   pair of A and B share no path and hold none at the root `*`, and no pair of holders shows E and D: the comparison
#   must see that E, with an instance at the root `*`, moved. R must compile.
# - inst-rootjoin: D and E each hold only an instance of `no_index (Inhabited Baz)`; T.X imports T.P and T.E, and the
#   swap adds `import T.D` after E. R's `default` of `Baz` is E's before the swap and D's after it. No holder of an
#   item of `Inhabited` moves; the comparison must see that D joined. R must compile.
# - inst-rootprio: as inst-rootjoin with T.X importing T.P, T.E and T.D, where D's instance has a low priority, and the
#   swap gives it the default one. R's `default` of `Baz` is E's before the swap and D's after it, so R reads no
#   constant of D before the swap. Nothing moves; the comparison must see that D, with an instance at the root `*`,
#   changed. R must compile.
# - inst-planted: the control, with A's record rewritten after the first build so that its instances seem to sit at
#   another path (`qcontrib.lean moveinst`), its output binding intact. Lake must refuse the record (it is not the one
#   A's compile wrote), and R must compile.
# Each row builds the tree, makes the swap and builds again (`swapped`), then builds the swapped tree again from
# nothing (`fresh`). A row is INVALID where the fresh build of a control gives what the first build gave, or where
# that of the twin gives something else. Rows:
#   decision  R compiles (control, planted) or is kept (twin); where R compiles for the order of the holders, its
#             decision names the instance question, and where a module with an instance at the root `*` moved, joined
#             or changed (inst-rooted, inst-pass and the root rows), a question of the kind `inst`
#   result    what the swapped build left of R is what the fresh build gives
#   check     with CHECK=1 the swapped build runs with the delta check on (`LAKE_USAGE_DELTA_CHECK=1`): no decision
#             throws, and in inst-twin R's decision counts the instance question as checked by its rule (the 11th field
#             of `LAKE_USAGE_DELTA_COUNTS`)
#   refused   (inst-planted) Lake says that A's record does not hold the bytes its trace records, and removes it
# PLANT=blindMoves, with CHECK=1, makes the swapped build compare with the rule "order never counts"
# (`LAKE_USAGE_DELTA_PLANT`, which Lake applies only with the delta check on): the controls then fail, which shows that
# the rows can fail. PLANT=blindRoots, with CHECK=1, makes the comparison blind to a module with an instance at the
# root `*` that moved, joined or changed: inst-rootpass, inst-rootjoin and inst-rootprio then fail their decision and
# result, and the check of the first two names the modules with such instances that changed places or joined
# (`Answerer.rootMoved?`), which shows that the check can fail for that reason. It cannot see inst-rootprio: the
# record that D had is not among today's. PLANT without CHECK=1 is refused, as it would change nothing.
# AUDIT=1 runs the sampled recompile (`lake usage audit sample`) over the swapped build's keeps, before the fresh build,
# and adds a row: where R was kept and differs from the fresh build, the audit must confirm R's keep as wrong; where R
# was kept rightly, it must not. On a Lake that keeps R wrongly, this shows whether the audit finds such a keep.
source ../common.sh
./clean.sh
W=$PWD/work
TOOLS=$(cd .. && pwd)
mkdir -p "$W"
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD LAKE_USAGE_DELTA_PLANT \
  LAKE_USAGE_DELTA_CHECK LAKE_USAGE_DELTA_COUNTS
PLANT=${PLANT:-} CHECK=${CHECK:-0} AUDIT=${AUDIT:-0}
if [ -n "$PLANT" ] && [ "$CHECK" != 1 ]; then
  echo "INVALID: PLANT=$PLANT needs CHECK=1: Lake applies a delta plant only with LAKE_USAGE_DELTA_CHECK=1"
  exit 1
fi
failed=0 invalid=0
pass() { echo "PASS $1: $2"; }
fail() { echo "FAIL $1: $2"; failed=$((failed + 1)); }
bad() { echo "INVALID $1: $2"; invalid=$((invalid + 1)); }

# sources KIND DIR: the tree of row KIND, before the swap
sources() {
  local kind=$1 d=$2
  rm -rf "$d"
  mkdir -p "$d/T"
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' 'globs = ["T.+"]' > "$d/lakefile.toml"
  printf '/-! Imports nothing until the swap. -/\n' > "$d/T/P.lean"
  printf '%s\n' 'inductive Foo | a | b' '  deriving Repr' 'inductive Bar | c | d' '  deriving Repr' \
    'inductive Baz | e | f' '  deriving Repr' > "$d/T/S.lean"
  printf 'import T.S\ninstance instA : Inhabited Foo := ⟨.a⟩\n' > "$d/T/A.lean"
  if [ "$kind" = inst-twin ]; then
    printf 'import T.S\ninstance instB : Inhabited Bar := ⟨.c⟩\n' > "$d/T/B.lean"
  elif [ "$kind" = inst-rooted ]; then
    printf 'instance instA0 : no_index (Inhabited Baz) := ⟨.e⟩\n' >> "$d/T/A.lean"
    printf 'import T.S\ninstance instB : Inhabited Bar := ⟨.c⟩\ninstance instB0 : no_index (Inhabited Baz) := ⟨.f⟩\n' \
      > "$d/T/B.lean"
  else
    printf 'import T.S\ninstance instB : Inhabited Foo := ⟨.b⟩\n' > "$d/T/B.lean"
  fi
  if [ "$kind" = inst-rootpass ]; then
    printf 'import T.S\nimport T.E\ninstance instA : Inhabited Foo := ⟨.a⟩\n' > "$d/T/A.lean"
    printf 'import T.S\ninstance instB : Inhabited Bar := ⟨.c⟩\n' > "$d/T/B.lean"
    printf 'import T.S\ninstance instD0 : no_index (Inhabited Baz) := ⟨.f⟩\n' > "$d/T/D.lean"
    printf 'import T.S\ninstance instE0 : no_index (Inhabited Baz) := ⟨.e⟩\n' > "$d/T/E.lean"
  fi
  if [ "$kind" = inst-rootjoin ]; then
    printf 'import T.S\ninstance instD0 : no_index (Inhabited Baz) := ⟨.f⟩\n' > "$d/T/D.lean"
    printf 'import T.S\ninstance instE0 : no_index (Inhabited Baz) := ⟨.e⟩\n' > "$d/T/E.lean"
  fi
  if [ "$kind" = inst-rootprio ]; then
    printf 'import T.S\ninstance (priority := low) instD0 : no_index (Inhabited Baz) := ⟨.f⟩\n' > "$d/T/D.lean"
    printf 'import T.S\ninstance instE0 : no_index (Inhabited Baz) := ⟨.e⟩\n' > "$d/T/E.lean"
  fi
  if [ "$kind" = inst-pass ]; then
    printf 'instance instA0 : no_index (Inhabited Baz) := ⟨.e⟩\n' >> "$d/T/A.lean"
    printf 'import T.S\ninstance instB : Inhabited Bar := ⟨.c⟩\n' > "$d/T/B.lean"
    printf 'import T.S\ninstance instD0 : no_index (Inhabited Baz) := ⟨.f⟩\n' > "$d/T/D.lean"
  fi
  case $kind in
  inst-rooted | inst-pass | inst-rootpass | inst-rootjoin | inst-rootprio)
    printf 'import T.X\ndef r : Baz := default\n' > "$d/T/R.lean";;
  *) printf 'import T.X\ndef r : Foo := default\n' > "$d/T/R.lean";;
  esac
  case $kind in
  inst-pass | inst-rootpass) printf 'import T.P\nimport T.B\nimport T.D\nimport T.A\n' > "$d/T/X.lean";;
  inst-rootjoin) printf 'import T.P\nimport T.E\n' > "$d/T/X.lean";;
  inst-rootprio) printf 'import T.P\nimport T.E\nimport T.D\n' > "$d/T/X.lean";;
  *) printf 'import T.P\nimport T.A\nimport T.B\n' > "$d/T/X.lean";;
  esac
}
# swap DIR KIND: T.P imports the module that passes the others; or D joins, or D's instance gets the default priority
swap() {
  case $2 in
  inst-pass | inst-rootpass) printf 'import T.A\n' > "$1/T/P.lean";;
  inst-rootjoin) printf 'import T.P\nimport T.E\nimport T.D\n' > "$1/T/X.lean";;
  inst-rootprio)
    printf 'import T.S\ninstance instD0 : no_index (Inhabited Baz) := ⟨.f⟩\n' > "$1/T/D.lean";;
  *) printf 'import T.B\n' > "$1/T/P.lean";;
  esac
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
show() {  # NAME: the end of build NAME's output and R's decisions (none where R has no decision line: not a failure)
  tail -n 12 "$W/$1.out" | cut -c1-400 | sed 's/^/    /'
  { grep -h '"module":"T.R"' "$W/$1.dec" 2> /dev/null || true; } | cut -c1-1500 | sed 's/^/    /'
}
# decided NAME: R's verdict, rule, question and what changed in build NAME, for the log
decided() {
  local f=$W/$1.dec
  echo "  $1: R $(usage_decision "$f" T.R verdict) $(usage_decision "$f" T.R rule) \
'$(usage_decision "$f" T.R question)': '$(usage_decision "$f" T.R new)'"
}
# plant DIR: A's record with its instance paths moved, its output binding intact; INVALID where the tool does not do so
plant() {
  local rec=$1/.lake/build/lib/lean/T/A.qcontrib
  if [ ! -f "$rec" ]; then bad inst-planted "A has no contribution record"; return 1; fi
  lean --run "$TOOLS/qcontrib.lean" dump "$rec" > "$W/a.cur"
  lean --run "$TOOLS/qcontrib.lean" moveinst "$rec" "$W/a.tmp"
  lean --run "$TOOLS/qcontrib.lean" dump "$W/a.tmp" > "$W/a.new"
  if ! grep -q 'Lean.Meta.instanceExtension' "$W/a.cur"; then
    bad inst-planted "A's record holds no instance path to move"; return 1
  fi
  # the paths moved; the view digests follow them; the output binding and every other line stay
  if diff <(grep '^index ' "$W/a.cur") <(grep '^index ' "$W/a.new") > /dev/null ||
      ! diff <(grep -Ev '^(index|view) ' "$W/a.cur") <(grep -Ev '^(index|view) ' "$W/a.new") > /dev/null ||
      ! grep -q '^output ' "$W/a.new"; then
    bad inst-planted "the tool did not move the instance paths alone"; return 1
  fi
  rm -f "$rec"; cp "$W/a.tmp" "$rec"
}

row() {  # row KIND
  local kind=$1 d=$W/$1 first swapped fresh counts r
  sources "$kind" "$d"
  build "$d" "$kind-first" "$W/$kind.cache"
  first=$(outcome "$d" "$kind-first")
  if [ "$RC" != 0 ]; then bad "$kind" "the first build fails"; show "$kind-first"; return; fi
  if [ "$kind" = inst-planted ]; then plant "$d" || return; fi
  swap "$d" "$kind"
  counts=$W/$kind.counts
  : > "$counts"
  if [ "$CHECK" = 1 ]; then
    build "$d" "$kind-swapped" "$W/$kind.cache" LAKE_USAGE_DELTA_CHECK=1 LAKE_USAGE_DELTA_COUNTS="$counts"
  else
    build "$d" "$kind-swapped" "$W/$kind.cache"
  fi
  swapped=$(outcome "$d" "$kind-swapped")
  decided "$kind-swapped"
  # AUDIT=1: the sampled recompile of the swapped build's keeps, before anything replaces its outputs
  local arc=none
  if [ "$AUDIT" = 1 ]; then
    arc=0
    (cd "$d" && exec env LAKE_CACHE_DIR="$W/$kind.cache" "$LAKE" usage audit sample --decisions "$W/$kind-swapped.dec" \
      --n 400 --seed 1 --report "$W/$kind.audit") > "$W/$kind.audit.out" 2>&1 || arc=$?
    echo "  $kind-audit: exit $arc: $({ grep -E '^audit: T\.R: |^usage audit: ' "$W/$kind.audit.out" || true; } |
      tr '\n' ' ' | cut -c1-500)"
  fi
  rm -rf "$d/.lake"
  build "$d" "$kind-fresh" "$W/$kind.fresh-cache"
  fresh=$(outcome "$d" "$kind-fresh")
  echo "  $kind: first $first, swapped $swapped, fresh $fresh"
  if [ "$kind" != inst-twin ] && [ "$fresh" = "$first" ]; then
    bad "$kind" "the order does not reach R: $fresh"; show "$kind-fresh"; return
  elif [ "$kind" = inst-twin ] && [ "$fresh" != "$first" ]; then
    bad "$kind" "the order reaches R: $first, then $fresh"; show "$kind-fresh"; return
  fi
  case $kind in
  inst-twin)
    if usage_kept "$W/$kind-swapped.dec" T.R > /dev/null; then pass "$kind decision" "R is kept"
    else fail "$kind decision" "R is not kept"; show "$kind-swapped"; fi;;
  inst-planted)
    if usage_compiled "$W/$kind-swapped.dec" T.R > /dev/null; then pass "$kind decision" "R compiles"
    else fail "$kind decision" "R is not compiled"; show "$kind-swapped"; fi;;
  inst-rooted | inst-pass | inst-rootpass | inst-rootjoin | inst-rootprio)
    if usage_compiled "$W/$kind-swapped.dec" T.R question "inst " > /dev/null; then
      pass "$kind decision" "R compiles for a question of the kind inst"
    else fail "$kind decision" "R is not compiled for a question of the kind inst"; show "$kind-swapped"; fi;;
  *)
    if usage_compiled "$W/$kind-swapped.dec" T.R question "inst Inhabited" > /dev/null; then
      pass "$kind decision" "R compiles for its question inst Inhabited"
    else fail "$kind decision" "R is not compiled for its question inst Inhabited"; show "$kind-swapped"; fi;;
  esac
  if [ "$swapped" = "$fresh" ]; then pass "$kind result" "R as a fresh build gives it: $fresh"
  else fail "$kind result" "R is $swapped, where a fresh build gives $fresh"; fi
  if [ "$kind" = inst-planted ]; then
    if grep -qE "A\.qcontrib' does not hold the bytes its trace records; removed it" "$W/$kind-swapped.out"; then
      pass "$kind refused" "Lake removed A's rewritten record"
    else fail "$kind refused" "Lake did not refuse A's rewritten record"; show "$kind-swapped"; fi
  fi
  if [ "$AUDIT" = 1 ]; then
    if ! usage_kept "$W/$kind-swapped.dec" T.R > /dev/null; then
      pass "$kind audit" "R was not kept: nothing of R's to recompile"
    elif [ "$swapped" != "$fresh" ]; then
      if [ "$arc" = 1 ] && grep -qE '^audit: T\.R: confirmed' "$W/$kind.audit.out"; then
        pass "$kind audit" "R was kept wrongly, and the sampled recompile confirms it: $(grep -m1 -E '^audit: T\.R: ' \
          "$W/$kind.audit.out" | cut -c1-200)"
      else fail "$kind audit" "R was kept wrongly, and the sampled recompile does not confirm it (exit $arc)"; fi
    elif grep -qE '^audit: T\.R: confirmed' "$W/$kind.audit.out"; then
      fail "$kind audit" "R was kept rightly, and the sampled recompile confirms a wrong keep"
    else pass "$kind audit" "R was kept rightly, and the sampled recompile confirms no wrong keep of R (exit $arc)"; fi
  fi
  [ "$CHECK" = 1 ] || return 0
  if grep -q 'LAKE_USAGE_DELTA_CHECK:' "$W/$kind-swapped.out"; then
    fail "$kind check" "$(grep -m1 -o 'LAKE_USAGE_DELTA_CHECK:.*' "$W/$kind-swapped.out" | cut -c1-600)"
    return
  fi
  if [ ! -s "$counts" ]; then fail "$kind check" "UNKNOWN: no decision wrote $counts"; return; fi
  if [ "$kind" = inst-twin ]; then
    r=$(awk -F '\t' '$1 == "T.R" {print ($11 == "" ? "none" : $11)}' "$counts" | tail -n 1)
    if [ -n "$r" ] && [ "$r" != none ] && [ "$r" -ge 1 ]; then
      pass "$kind check" "R's instance question checked by its rule ($r)"
    else fail "$kind check" "no question of R checked by its rule: ${r:-no line of T.R}"; fi
  else pass "$kind check" "no decision throws"; fi
}

for kind in inst-control inst-twin inst-rooted inst-pass inst-rootpass inst-rootjoin inst-rootprio inst-planted; do
  row "$kind"
done
echo "$failed failed, $invalid invalid (PLANT=${PLANT:-none} CHECK=$CHECK AUDIT=$AUDIT)"
[ "$failed" = 0 ] && [ "$invalid" = 0 ]
