#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# Two builds of the module `P` that share its build directory and give it different Lean options. The first one's compile
# is held (`Hold.c`) after Lake wrote its setup and before `lean` reads it, while the second builds the module. The first
# must compile with its own options, which `P.depth` holds: 512, the default, against 600.
#   workspaces  two workspaces that require one path package, each under its own workspace's build lock
#   checkout    one checkout, with no build lock (`LAKE_NO_BUILD_LOCK=1`)
fails=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
mkdir -p work/p work/a work/b
cd work
W=$PWD
cc -shared -fPIC -O1 -o "$W/hold.so" ../Hold.c || { echo "UNKNOWN: Hold.c does not compile"; exit 1; }

cat > p/lakefile.lean <<'EOF'
import Lake
open Lake DSL
package p where
  leanOptions := match get_config? depth with
    | some d => #[⟨`maxRecDepth, .ofNat d.toNat!⟩]
    | none => #[]
@[default_target] lean_lib P
EOF
cat > p/P.lean <<'EOF'
import Lean
open Lean Elab Term
elab "depth%" : term => return toExpr (maxRecDepth.get (← getOptions))
def P.depth : Nat := depth%
EOF
printf 'name = "a"\n[[require]]\nname = "p"\npath = "../p"\n' > a/lakefile.toml
printf 'name = "b"\n[[require]]\nname = "p"\npath = "../p"\noptions = {depth = "600"}\n' > b/lakefile.toml
printf 'import P\n#eval P.depth\n' > show.lean
# with the outputs restored into the build directory, where `value` reads them
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
value() { (cd "$1" && $LAKE env lean "$W/show.lean" 2>&1 | tail -n 1) || true; }
# build DIR LOG CACHE [ARG...]: builds `P` there, with an artifact cache of its own
build() {
  local dir=$1 log=$2 cache=$3; shift 3
  (cd "$dir" && LAKE_CACHE_DIR="$W/$cache" $LAKE build "$@" P) > "$W/$log.log" 2>&1
}

# race LABEL DIR1 DIR2 ARGS1 ARGS2
race() {
  local l=$1 one=$2 two=$3 args1=$4 args2=$5 pid v how
  echo "# ROW $l"
  rm -rf p/.lake hold; mkdir hold
  build "$two" "$l-two-alone" "c-$l-ref2" $args2 && [ "$(value "$two")" = 600 ] ||
    { fail "$l: UNKNOWN: the second build's option has no effect: $(value "$two") $(tail -n 5 "$l-two-alone.log")"; return; }
  rm -rf p/.lake
  build "$one" "$l-one-alone" "c-$l-ref1" $args1 && [ "$(value "$one")" = 512 ] ||
    { fail "$l: UNKNOWN: the first build's own value is not the default: $(value "$one") $(tail -n 5 "$l-one-alone.log")"; return; }
  rm -rf p/.lake
  (cd "$one" && LAKE_CACHE_DIR="$W/c-$l-1" LD_PRELOAD="$W/hold.so" HOLD_DIR="$W/hold" LAKE_LEAN_ENV=LD_PRELOAD,HOLD_DIR \
    $LAKE build $args1 P) > "$l-held.log" 2>&1 &
  pid=$!
  for _ in $(seq 1 3000); do [ -e hold/held ] && break; sleep 0.02; done
  [ -e hold/held ] || { touch hold/go; wait $pid; fail "$l: UNKNOWN: no compile was held: $(tail -n 5 "$l-held.log")"; return; }
  if ! build "$two" "$l-during" "c-$l-2" $args2 || ! grep -q 'Built P' "$l-during.log"; then
    touch hold/go; wait $pid; fail "$l: UNKNOWN: the second build did not compile beside the first: $(tail -n 5 "$l-during.log")"; return
  fi
  touch hold/go
  wait $pid || fail "$l: the first build failed: $(tail -n 5 "$l-held.log")"
  v=$(value "$one")
  [ "$v" = 512 ] && ok "$l: the first build compiled with its own options" || fail "$l: the first build holds P.depth = $v, compiled with the second's options"
  # the names in the environment of the held compile are part of its key
  (cd "$one" && LAKE_CACHE_DIR="$W/c-$l-1" LD_PRELOAD="$W/hold.so" HOLD_DIR="$W/hold" LAKE_LEAN_ENV=LD_PRELOAD,HOLD_DIR \
    $LAKE build $args1 P) > "$l-again.log" 2>&1 || fail "$l: the next build failed"
  how=$(grep -q 'Built P' "$l-again.log" && echo compiled || echo kept)
  v=$(value "$one")
  [ "$v" = 512 ] && ok "$l: the next build ($how) has its own value" || fail "$l: the next build ($how) has P.depth = $v: a wrong keep"
  # a clean checkout that has only the first build's artifact cache
  rm -rf p/.lake
  (cd "$one" && LAKE_CACHE_DIR="$W/c-$l-1" LD_PRELOAD="$W/hold.so" HOLD_DIR="$W/hold" LAKE_LEAN_ENV=LD_PRELOAD,HOLD_DIR \
    $LAKE build $args1 P) > "$l-cache.log" 2>&1 || fail "$l: the build from the cache failed"
  how=$(grep -q 'Built P' "$l-cache.log" && echo compiled || echo restored)
  v=$(value "$one")
  [ "$v" = 512 ] && ok "$l: a clean checkout ($how) has its own value" || fail "$l: a clean checkout ($how) has P.depth = $v: the wrong output is in the cache"
}

race workspaces a b "" ""
export LAKE_NO_BUILD_LOCK=1
race checkout p p "-R" "-R -Kdepth=600"

echo "compileSetupShared: $fails failure(s)"
[ "$fails" = 0 ]
