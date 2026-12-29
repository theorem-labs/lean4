#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
# Task 1.12's desc-only pair: the commit under test, already built at /scratch/src (build/release), configured again
# with only `-DLEAN_SPECIAL_VERSION_DESC=x` and built at another path. Its `compilerDigest` differs (the version text is
# compiled into the toolchain). A workspace built with the first toolchain fills the store both share; an empty copy
# built with the second keeps nothing: every module compiles with `no-entry`, since no entry has its identity.
# Control: an empty copy built again with the first toolchain keeps from the same store.
# Both toolchains are stage 2. Stage 0's compiler writes the `.olean` files of stage 1, and a `lean` whose sources changed
# the layout of an extension's entries since then crashes when it imports them.
source ../common.sh
SRC=/scratch/src
# No build of this commit at /scratch/src: skip, as the two-build pair needs one. Only the missing folder skips; a
# build that is present but broken, incomplete or of another commit stays a failure at the stage-2 check below.
if [ ! -f "$SRC/build/release/CMakeCache.txt" ]; then
  echo "SKIPPED: no build of this commit at /scratch/src/build/release"
  exit 77
fi
A=$SRC/build/release/stage2
if [ ! -x "$A/bin/lake" ]; then echo "FAILURE: UNKNOWN: no stage 2 at $A"; exit 1; fi
ROOT=$(mktemp -d /scratch/desconly.XXXXXX)
ALT=$ROOT/lean4
mkdir -p "$ALT"
tar -C "$SRC" --exclude=./build -cf - . | tar -C "$ALT" -xf -
TARGET=$(sed -n 's/^LEAN_PLATFORM_TARGET:[A-Z]*=//p' "$SRC/build/release/CMakeCache.txt" | head -1)
CLEAN_PATH=$(printf '%s' "$PATH" | tr ':' '\n' | grep -v '^/scratch/src/' | paste -sd: -)
build_env=(env -i PATH="$CLEAN_PATH" HOME="$HOME" TMPDIR="${TMPDIR:-/tmp}")
for v in LEAN_NUM_THREADS OMP_THREAD_LIMIT CCACHE_READONLY CCACHE_TEMPDIR CCACHE_DIR LANG LC_ALL; do
  if [ -n "${!v:-}" ]; then build_env+=("$v=${!v}"); fi
done
cd "$ALT"
"${build_env[@]}" cmake -S . -B out/build -G "Unix Makefiles" -DSTRIP_BINARIES=OFF -DUSE_LAKE_CACHE=OFF -DWFAIL=ON \
  -DLEAN_SPECIAL_VERSION_DESC=x ${TARGET:+-DLEAN_PLATFORM_TARGET=$TARGET} > "$ROOT/configure.log" 2>&1 ||
  { tail -n 60 "$ROOT/configure.log"; exit 1; }
start=$(date +%s)
"${build_env[@]}" make -j"$(nproc)" -C out/build stage2 > "$ROOT/build.log" 2>&1 || { tail -n 80 "$ROOT/build.log"; exit 1; }
echo "desc-only toolchain built in $(( $(date +%s) - start )) s"
B=$ALT/out/build/stage2
DA=$("$A/bin/lean" --compiler-digest)
DB=$("$B/bin/lean" --compiler-digest)
echo "compilerDigest $DA / $DB; version $("$A/bin/lean" --version) / $("$B/bin/lean" --version)"
if [ "$DA" = "$DB" ]; then echo "FAILURE: the desc-only pair has one compilerDigest"; exit 1; fi

files() {
  mkdir -p "$1/Pair"
  printf 'name = "pair"\ndefaultTargets = ["Pair"]\n[[lean_lib]]\nname = "Pair"\nglobs = ["Pair.+"]\n' > "$1/lakefile.toml"
  printf 'def Pair.k1 : Nat := 1 + 1\n' > "$1/Pair/Keep1.lean"
  printf 'import Pair.Keep1\ndef Pair.k2 : Nat := Pair.k1 * 2\n' > "$1/Pair/Keep2.lean"
  printf '#eval (40 : Nat)\n' > "$1/Pair/Eval.lean"
}
MODS="Pair.Keep1 Pair.Keep2 Pair.Eval"
build_with() {  # build_with TOOLCHAIN DIR DECISIONS
  (cd "$2" && env PATH="$1/bin:$CLEAN_PATH" LAKE_CACHE_DIR="$ROOT/shared-cache" LAKE_ARTIFACT_CACHE=false \
    LAKE_USAGE_DECISIONS="$3" "$1/bin/lake" build -v) > "$3.log" 2>&1 ||
    { echo "FAILURE: the build in $2 failed"; tail -n 40 "$3.log"; exit 1; }
}
fails=0
expect() {  # expect DECISIONS MODULE keep|compile [RULE]
  local v r
  v=$(usage_decision "$1" "$2" verdict 2>/dev/null || echo none)
  r=$(usage_decision "$1" "$2" rule 2>/dev/null || echo none)
  if [ "$v" = "$3" ] && { [ -z "${4:-}" ] || [ "$r" = "$4" ]; }; then echo "EXPECT ok: $2 $v $r"
  else echo "FAILURE: $2 is $v ($r), not $3${4:+ ($4)}"; fails=$((fails + 1)); fi
}
files "$ROOT/w1"; files "$ROOT/w2"; files "$ROOT/w3"
build_with "$A" "$ROOT/w1" "$ROOT/d1.jsonl"
build_with "$B" "$ROOT/w2" "$ROOT/d2.jsonl"
for m in $MODS; do expect "$ROOT/d2.jsonl" "$m" compile no-entry; done
build_with "$A" "$ROOT/w3" "$ROOT/d3.jsonl"
for m in $MODS; do expect "$ROOT/d3.jsonl" "$m" keep; done
if [ $fails -gt 0 ]; then echo "FAILURE: $fails checks failed"; exit 1; fi
echo "the desc-only pair keeps nothing across it, and the store keeps for its own toolchain"
