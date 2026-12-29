#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
# Tasks 1.16 and 1.12: a usage store survives a toolchain change that keeps the compiler. The commit under test, already
# built at /scratch/src (build/release), is built again from a copy whose only change is in `src/lake/` (committed, so
# that its githash differs too), at another path. The two toolchains must have one `compilerDigest`. A workspace built
# with the first toolchain fills the store (in the cache root both toolchains share); an empty copy of the workspace
# built with the second then keeps from that store every module whose questions and `io` checks give the same answers,
# and compiles, each beside a twin that keeps: a module that imports Lake; one that logs `Lean.githash` (interpreted);
# one whose native metaprogram (a `precompileModules` import) logs it (`toolchainInfo`); one that reads `bin/lean`'s
# bytes (its twin reads a file of the package, which the library's `needs` declares); and, without such a twin, one
# whose plugin A loads B, which loads `libLake_shared`. A module that loads the same A -> B chain without Lake compiles
# too (`ChainTwin`, below). A module that logs `Lean.manualLink` keeps (the manual root is in the compiler digest).
# Every module's complete identity (DECISION.json's `identity`) is the same under both toolchains. Control: with a store
# of its own (as a store under elan's per-toolchain cache would be), the empty workspace compiles every module.
#
# Both toolchains are stage 2: stage 1 of the build tree, which stage 0 compiled, can crash on a syntax that a file
# declares, as a `lakefile.lean` does. With `LAKE_ONLY_PAIR="FIRST SECOND"`, two installed toolchains of commits that
# differ in `src/lake/` alone, the pair is these two and nothing is built.
source ../common.sh
set -euo pipefail
SRC=/scratch/src
# With LAKE_ONLY_PAIR the pair is two installed toolchains and nothing is built, so the test needs no build tree and
# no /scratch. Without it the second toolchain is built from the tree at /scratch/src: if that build is absent, skip,
# as twoDirBuild and usageDescOnlyPair do. Only the missing folder skips; a present build that is broken or of another
# commit stays a failure in the build steps below.
if [ -z "${LAKE_ONLY_PAIR:-}" ] && [ ! -f "$SRC/build/release/CMakeCache.txt" ]; then
  echo "SKIPPED: no build of this commit at /scratch/src/build/release"
  exit 77
fi
if [ -n "${LAKE_ONLY_PAIR:-}" ]; then ROOT=$(mktemp -d "${TMPDIR:-/tmp}/lakeonly.XXXXXX")
else ROOT=$(mktemp -d /scratch/lakeonly.XXXXXX); fi
CLEAN_PATH=$(printf '%s' "$PATH" | tr ':' '\n' | grep -v '^/scratch/src/' | paste -sd: -)
if [ -n "${LAKE_ONLY_PAIR:-}" ]; then
  read -r A B <<< "$LAKE_ONLY_PAIR"
  for t in "$A" "${B:-}"; do
    if [ ! -x "$t/bin/lake" ]; then echo "FAILURE: UNKNOWN: LAKE_ONLY_PAIR names no toolchain at '$t'"; exit 1; fi
  done
  if cmp -s "$A/lib/lean/libLake_shared.so" "$B/lib/lean/libLake_shared.so"; then
    echo "FAILURE: UNKNOWN: the pair has one Lake"; exit 1
  fi
else
  A=$SRC/build/release/stage2
  ALT=$ROOT/lean4
  mkdir -p "$ALT"
  echo "second source tree: $ALT"
  tar -C "$SRC" --exclude=./build -cf - . | tar -C "$ALT" -xf -
  TARGET=$(sed -n 's/^LEAN_PLATFORM_TARGET:[A-Z]*=//p' "$SRC/build/release/CMakeCache.txt" | head -1)
  cd "$ALT"
  printf '\n/-- A change of the Lake-only pair (usageLakeOnlyPair). -/\ndef lakeOnlyPairMarker : Nat := 1\n' \
    >> src/lake/Lake/Version.lean
  git -c user.name=test -c user.email=test@example.invalid commit -q -am "test: a Lake-only change"
  build_env=(env -i PATH="$CLEAN_PATH" HOME="$HOME" TMPDIR="${TMPDIR:-/tmp}")
  for v in LEAN_NUM_THREADS OMP_THREAD_LIMIT CCACHE_READONLY CCACHE_TEMPDIR CCACHE_DIR LANG LC_ALL; do
    if [ -n "${!v:-}" ]; then build_env+=("$v=${!v}"); fi
  done
  "${build_env[@]}" cmake -S . -B out/build -G "Unix Makefiles" -DSTRIP_BINARIES=OFF -DUSE_LAKE_CACHE=OFF -DWFAIL=ON \
    ${TARGET:+-DLEAN_PLATFORM_TARGET=$TARGET} > "$ROOT/configure.log" 2>&1 || { tail -n 60 "$ROOT/configure.log"; exit 1; }
  start=$(date +%s)
  "${build_env[@]}" make -j"$(nproc)" -C out/build stage2 > "$ROOT/build.log" 2>&1 ||
    { tail -n 80 "$ROOT/build.log"; exit 1; }
  echo "second toolchain built in $(( $(date +%s) - start )) s"
  B=$ALT/out/build/stage2
fi
echo "the pair: $A $B"
DA=$("$A/bin/lean" --compiler-digest)
DB=$("$B/bin/lean" --compiler-digest)
GA=$("$A/bin/lean" --githash)
GB=$("$B/bin/lean" --githash)
echo "compilerDigest $DA / $DB; githash $GA / $GB"
if [ "$DA" != "$DB" ]; then echo "FAILURE: the Lake-only pair has two compilerDigests"; exit 1; fi
if [ "$GA" = "$GB" ]; then echo "FAILURE: UNKNOWN: the pair has one githash, so the githash reader cannot tell them apart"; exit 1; fi

# Plugins at one path outside the workspaces (their paths are in the compiles' flags): chain A needs B (`DT_NEEDED`),
# which needs `libLake_shared`, found on the compile's `LD_LIBRARY_PATH` (each toolchain's `lib/lean`); twin A needs a
# B that links nothing of Lake.
PLUG=$ROOT/plug
mkdir -p "$PLUG"
if [ ! -f "$A/lib/lean/libLake_shared.so" ]; then echo "FAILURE: UNKNOWN: no $A/lib/lean/libLake_shared.so"; exit 1; fi
printf 'int pair_b(void) { return 1; }\n' > "$PLUG/b.c"
printf 'extern int pair_b(void);\nint pair_a(void) { return pair_b(); }\n' > "$PLUG/a.c"
cc -shared -fPIC -o "$PLUG/liblakeb.so" "$PLUG/b.c" -Wl,--no-as-needed -L"$A/lib/lean" -lLake_shared
cc -shared -fPIC -o "$PLUG/libplainb.so" "$PLUG/b.c"
cc -shared -fPIC -o "$PLUG/libchaina.so" "$PLUG/a.c" -L"$PLUG" -llakeb -Wl,-rpath,"$PLUG"
cc -shared -fPIC -o "$PLUG/libtwina.so" "$PLUG/a.c" -L"$PLUG" -lplainb -Wl,-rpath,"$PLUG"
grep -q 'libLake_shared' <<< "$(readelf -d "$PLUG/liblakeb.so")" || { echo "FAILURE: UNKNOWN: liblakeb.so needs no libLake_shared"; exit 1; }

pair_files() {
  mkdir -p "$1/Pair" "$1/Native" "$1/Chain" "$1/ChainTwin"
  cat > "$1/lakefile.lean" <<EOF
import Lake
open System Lake DSL

package pair

target chainA : Dynlib := return Job.pure {name := "chaina", path := "$PLUG/libchaina.so"}
target twinA : Dynlib := return Job.pure {name := "twina", path := "$PLUG/libtwina.so"}
-- Pair.ReadsPkg reads it. A compile that reads a file no \`needs\` declares gets no key, and so no store entry.
input_file pkgFile where
  path := "lakefile.lean"

@[default_target] lean_lib Pair where
  globs := #[.submodules \`Pair]
  needs := #[pkgFile]
@[default_target] lean_lib Native where
  precompileModules := true
@[default_target] lean_lib Chain where
  globs := #[.submodules \`Chain]
  dynlibs := #[\`@/chainA]
@[default_target] lean_lib ChainTwin where
  globs := #[.submodules \`ChainTwin]
  dynlibs := #[\`@/twinA]
EOF
  printf 'def Pair.k1 : Nat := 1 + 1\n' > "$1/Pair/Keep1.lean"
  printf 'import Pair.Keep1\ndef Pair.k2 : Nat := Pair.k1 * 2\n' > "$1/Pair/Keep2.lean"
  printf 'import Lake\ndef Pair.lake : Nat := 3\n' > "$1/Pair/ImportsLake.lean"
  printf '#eval Lean.githash.length\n' > "$1/Pair/Githash.lean"
  printf '#eval (40 : Nat)\n' > "$1/Pair/NoGithash.lean"
  printf '#eval show IO Unit from do\n  let b ← IO.FS.readBinFile ((← IO.appDir) / "lean")\n  IO.println (decide (b.size > 0))\n' \
    > "$1/Pair/ReadsLean.lean"
  printf '#eval show IO Unit from do\n  let s ← IO.FS.readFile "lakefile.lean"\n  IO.println (decide (s.length > 0))\n' \
    > "$1/Pair/ReadsPkg.lean"
  printf 'import Lean.DocString.Links\n#eval Lean.manualLink "section" "pair"\n' > "$1/Pair/ManualLink.lean"
  printf 'import Native.Lib\n' > "$1/Native.lean"  # the root, whose initializer the library is loaded by
  printf 'def Native.githashLength : IO Unit := IO.println Lean.githash.length\n' > "$1/Native/Lib.lean"
  printf 'def Native.forty : IO Unit := IO.println (40 : Nat)\n' >> "$1/Native/Lib.lean"
  printf 'import Native.Lib\n#eval Native.githashLength\n' > "$1/Pair/NativeGithash.lean"
  printf 'import Native.Lib\n#eval Native.forty\n' > "$1/Pair/NativeNoGithash.lean"
  printf 'def Chain.c : Nat := 1\n' > "$1/Chain/Uses.lean"
  printf 'def ChainTwin.c : Nat := 1\n' > "$1/ChainTwin/Uses.lean"
}
build_with() {  # build_with TOOLCHAIN DIR CACHE DECISIONS
  (cd "$2" && env PATH="$1/bin:$CLEAN_PATH" LAKE_CACHE_DIR="$3" LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DECISIONS="$4" \
    "$1/bin/lake" build -v) > "$4.log" 2>&1 || {
    echo "FAILURE: the build in $2 failed; its errors:"
    { grep -E -B2 -A6 'error|✖' "$4.log" || true; } | head -n 120
    tail -n 5 "$4.log"  # a crash has no error line
    exit 1; }
}
verdict() {  # verdict DECISIONS MODULE: keep, compile:<rule>, or none (`usage_decision`)
  local v
  v=$(usage_decision "$1" "$2" verdict) || { echo none; return; }
  if [ "$v" = keep ]; then echo keep; else echo "$v:$(usage_decision "$1" "$2" rule)"; fi
}
fails=0
expect() {  # expect DECISIONS MODULE keep|compile [RULE]
  local got; got=$(verdict "$1" "$2")
  if [ "${got%%:*}" = "$3" ] && { [ -z "${4:-}" ] || [ "${got#*:}" = "$4" ]; }; then echo "EXPECT ok: $2 $got"
  else echo "FAILURE: $2 is $got, not $3${4:+:$4}"; fails=$((fails + 1)); fi
}

W1=$ROOT/w1 W2=$ROOT/w2 W3=$ROOT/w3 STORE=$ROOT/shared-cache
pair_files "$W1"; pair_files "$W2"; pair_files "$W3"
build_with "$A" "$W1" "$STORE" "$ROOT/d1.jsonl"
build_with "$B" "$W2" "$STORE" "$ROOT/d2.jsonl"
for m in Pair.Keep1 Pair.Keep2 Pair.NoGithash Pair.ReadsPkg Pair.ManualLink Pair.NativeNoGithash; do
  expect "$ROOT/d2.jsonl" "$m" keep
done
# R3 (spec): the identity holds the content of a module's loaded libraries, and here that content is the same, so a keep
# would be right. It is an accepted miss: `libtwina.so` was made by hand and not by a job of the build, so Lake cannot tell
# whether it holds code of a Lean module (`CompileSpec.natives`), and no compile that loads it gets a store entry: the
# self-check refuses it under each toolchain, and the second one's decision finds none.
usage_refused "$STORE/usage/v1" ChainTwin.Uses incomplete-closure - "$ROOT/d1.jsonl" "$ROOT/d2.jsonl" || fails=$((fails + 1))
for m in Pair.ImportsLake Pair.Githash Pair.ReadsLean Chain.Uses; do expect "$ROOT/d2.jsonl" "$m" compile; done
expect "$ROOT/d2.jsonl" Pair.NativeGithash compile question
python3 - "$ROOT/d2.jsonl" Pair.NativeGithash <<'EOF' || { echo "FAILURE: Pair.NativeGithash compiles, not on toolchainInfo"; fails=$((fails + 1)); }
import json, sys
rs = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
r = [r for r in rs if r.get("module") == sys.argv[2] and r.get("record") == "decision"][-1]
print(f"Pair.NativeGithash: {r.get('question')}")
sys.exit(0 if str(r.get("question", "")).startswith("toolchainInfo") else 1)
EOF
# Every module's complete identity, from each build's decision records: one under both toolchains.
python3 - "$ROOT/d1.jsonl" "$ROOT/d2.jsonl" <<'EOF' || fails=$((fails + 1))
import json, sys
def ids(path):
    out = {}
    for l in open(path):
        if l.strip():
            r = json.loads(l)
            if r.get("record") == "decision" and r.get("identity"):
                out[r["module"]] = r["identity"]
    return out
a, b = ids(sys.argv[1]), ids(sys.argv[2])
both = sorted(set(a) & set(b))
need = {"Pair.NativeGithash", "Pair.NativeNoGithash", "Pair.ManualLink", "Chain.Uses", "ChainTwin.Uses", "Pair.Keep1"}
if not need <= set(both):
    print(f"FAILURE: UNKNOWN: identities of {sorted(need - set(both))} are not in both builds' records"); sys.exit(1)
differ = [m for m in both if a[m] != b[m]]
print(f"identities compared across the pair: {len(both)} modules, {len(differ)} differ {differ}")
sys.exit(1 if differ else 0)
EOF
kept=$(grep -c '"verdict":"keep"' "$ROOT/d2.jsonl" || true)
echo "kept across the pair: $kept"
if [ "$kept" -le 0 ]; then echo "FAILURE: nothing was kept"; fails=$((fails + 1)); fi
# Control: a store the second toolchain does not share
build_with "$B" "$W3" "$ROOT/own-cache" "$ROOT/d3.jsonl"
for m in Pair.Keep1 Pair.Keep2 Pair.NoGithash Pair.ReadsPkg Pair.ManualLink Pair.NativeNoGithash ChainTwin.Uses \
    Pair.ImportsLake Pair.Githash Pair.ReadsLean Chain.Uses Pair.NativeGithash; do
  expect "$ROOT/d3.jsonl" "$m" compile
done
if [ $fails -gt 0 ]; then echo "FAILURE: $fails checks failed"; exit 1; fi
echo "the store survives the Lake-only pair: $kept modules kept"
