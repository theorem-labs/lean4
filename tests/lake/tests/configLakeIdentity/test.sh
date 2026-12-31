#!/usr/bin/env bash
source ../common.sh

# A compiled package configuration (`.lake/config/<idx>/lakefile.olean`) holds code of the Lake that compiled it: the
# bodies of Lake's inline functions, the layouts of its configuration structures, what its macros expanded to. Another
# Lake that runs that code can crash or read a configuration wrongly, and a change of Lake alone keeps Lean's commit. It
# also holds code that the compiler made, and two builds of one commit can differ in `libleanshared`. So the trace names
# the compiler and the Lake that compiled the file (`leanHash`: Lean's commit, `+compiler.` and the toolchain's compiler
# digest, `+lake.`, then the build ID of the running Lake's code, or its SHA-256 where it has none), and only that Lake
# with that compiler reuses the file. A trace that names Lean's commit alone, as an older Lake writes it, or that names
# another compiler or another Lake, is compiled again.

if [ "$UNAME" != Linux ]; then
  echo "Skipping test: the running Lake is identified on Linux only"
  exit 0
fi

./clean.sh
trace=.lake/config/0/lakefile.olean.trace
elaborations() { wc -l < config-elaborations; }
lean_hash() { python3 -I -c 'import json, sys; print(json.load(open(sys.argv[1]))["leanHash"])' "$trace"; }
set_lean_hash() {
  python3 -I -c 'import json, sys
t = json.load(open(sys.argv[1])); t["leanHash"] = sys.argv[2]; open(sys.argv[1], "w").write(json.dumps(t))' \
    "$trace" "$1"
}

test_run resolve-deps
test_exp "$(elaborations)" = 1
own=$(lean_hash)
# What the trace names: Lean's commit, the toolchain's compiler digest (`lib/lean/compiler-digest`), then the build ID
# (or SHA-256) of the running Lake. A Lake that names Lean's commit and Lake alone fails here.
commit=$(lean --githash)
digest_file="$(lean --print-prefix)/lib/lean/compiler-digest"
if [ -e "$digest_file" ]; then compiler=$(head -n 1 "$digest_file"); else compiler=none; fi
lake=${own##*+lake.}
test_exp "$own" = "$commit+compiler.$compiler+lake.$lake"
echo "$own" | grep -Eq '^[0-9a-f]{40}\+compiler\.([0-9a-f]{64}|none)\+lake\.(bid|sha256)-[0-9a-f]+$'
# The same Lake, in another process, reuses the file.
test_run resolve-deps
test_exp "$(elaborations)" = 1

# A trace with Lean's commit alone: the file was compiled by a Lake before this change.
set_lean_hash "$commit"
test_run resolve-deps
test_exp "$(elaborations)" = 2
test_exp "$(lean_hash)" = "$own"
# A trace that names another Lake with the same Lean and compiler.
set_lean_hash "${own%%+lake.*}+lake.bid-00"
test_run resolve-deps
test_exp "$(elaborations)" = 3
test_exp "$(lean_hash)" = "$own"
test_run resolve-deps
test_exp "$(elaborations)" = 3
# A trace that names the same Lean and Lake and another build of the compiler, as an older Lake that named Lean's
# commit and Lake alone would have reused.
set_lean_hash "$commit+compiler.$(printf '0%.0s' $(seq 64))+lake.$lake"
test_run resolve-deps
test_exp "$(elaborations)" = 4
test_exp "$(lean_hash)" = "$own"

# The same Lean commit and Lake on another build of the compiler: a toolchain whose files are this one's, but for
# `lib/lean/compiler-digest`, which names another digest. A Lake that names Lean's commit and Lake alone reuses the file
# here, though the other compiler did not make it.
prefix=$(lean --print-prefix)
other=$(printf 'f%.0s' $(seq 64))
rm -rf other-compiler
mkdir -p other-compiler/lib/lean
for e in "$prefix"/*; do [ "$(basename "$e")" = lib ] || ln -s "$e" other-compiler/; done
for e in "$prefix"/lib/*; do [ "$(basename "$e")" = lean ] || ln -s "$e" other-compiler/lib/; done
for e in "$prefix"/lib/lean/*; do [ "$(basename "$e")" = compiler-digest ] || ln -s "$e" other-compiler/lib/lean/; done
echo "$other" > other-compiler/lib/lean/compiler-digest
LAKE_OVERRIDE_LEAN=1 LEAN_SYSROOT="$PWD/other-compiler" test_run resolve-deps
test_exp "$(elaborations)" = 5
test_exp "$(lean_hash)" = "$commit+compiler.$other+lake.$lake"
# Back on this toolchain, the file is compiled again.
test_run resolve-deps
test_exp "$(elaborations)" = 6
test_exp "$(lean_hash)" = "$own"
