#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
# Two inputs of a release build that must not reach `compilerDigest`: the path of the profile it is built with, and the
# place of the githash. twoDirBuild sees neither: its builds have no profile, and one commit. No toolchain is built here.
#   path     `src/util` configured as a release configures it, with the profile at two paths: `ffi.cpp`, whose text goes
#            into libleanshared, is the same file. Control: the flags beside the profile are in it.
#   githash  `src/runtime/platform.cpp` compiled: the githash lies in no section whose texts the linker merges, since it
#            may order those by their content. Control: a string literal compiled the same way lies in such a section.
set -euo pipefail
if [ "$(uname)" != Linux ]; then echo "SKIPPED: ELF only"; exit 77; fi
SRC=$(cd ../../../.. && pwd)
rm -rf work && mkdir work
rc=0

FLAGS='-mllvm -static-func-full-module-prefix=false -flto=thin'
configure() {  # configure NAME PROFILE: work/NAME/util/ffi.cpp
  mkdir -p "work/$1.src"
  cat > "work/$1.src/CMakeLists.txt" <<EOF
cmake_minimum_required(VERSION 3.11)
project(flags CXX)
set(LEANC_INTERNAL_FLAGS "-fprofile-use=$2 $FLAGS")
add_subdirectory("$SRC/src/util" util)
EOF
  cmake -S "work/$1.src" -B "work/$1" > "work/$1.log" 2>&1 || { cat "work/$1.log"; echo "FAILURE: UNKNOWN: cmake"; exit 1; }
  grep -qF -e "$FLAGS" "work/$1/util/ffi.cpp" || { echo "FAILURE: UNKNOWN: the flags are not in ffi.cpp"; exit 1; }
}
configure one /build/one/lean.profdata
configure two /build/another/place/lean.profdata
if cmp -s work/one/util/ffi.cpp work/two/util/ffi.cpp; then
  echo "path: one text for two paths of the profile"
else
  diff work/one/util/ffi.cpp work/two/util/ffi.cpp || true
  echo "FAILURE: path: the text of the C flags holds the path of the profile"; rc=1
fi

HASH=0123456789abcdef0123456789abcdef01234567
printf '#define LEAN_GITHASH "%s"\n' "$HASH" > work/githash.h
printf 'char const * literal() { return "%s"; }\n' "$HASH" > work/literal.cpp
compile() {  # compile SOURCE OBJECT, without link-time optimisation: the object must have sections
  # `CXX` is the compiler AND its flags in one value (tests/CMakeLists.txt: "CXX='${CMAKE_CXX_COMPILER} ${LEANC_OPTS}'",
  # which macOS c++ needs to find its headers), so it is taken as words, not as one file name.
  ${CXX:-c++} -std=c++20 -O3 -fPIC -fno-lto -I work -I "$SRC/src" -I "$(lean --print-prefix)/include" -c "$1" -o "$2"
}
compile work/literal.cpp work/literal.o
compile "$SRC/src/runtime/platform.cpp" work/platform.o
merged() {  # merged OBJECT: "merged" or "alone", for the section that holds the githash
  python3 -I - "$1" "$HASH" <<'EOF'
import struct, sys
b = open(sys.argv[1], "rb").read()
off, = struct.unpack_from("<Q", b, 0x28)
size, n = struct.unpack_from("<HH", b, 0x3A)
found = []
for i in range(n):
    _, kind, flags, _, at, length = struct.unpack_from("<IIQQQQ", b, off + i * size)
    if kind == 1 and sys.argv[2].encode() in b[at:at + length]:
        found.append("merged" if flags & 0x10 else "alone")
print(" ".join(found) or "not found")
EOF
}
[ "$(merged work/literal.o)" = merged ] || { echo "FAILURE: UNKNOWN: a literal is '$(merged work/literal.o)' with this compiler"; exit 1; }
if [ "$(merged work/platform.o)" = alone ]; then
  echo "githash: in a section of its own kind, which no linker merges"
else
  echo "FAILURE: githash: '$(merged work/platform.o)': its content moves the texts beside it"; rc=1
fi
[ "$rc" != 0 ] || echo "neither the profile's path nor the githash's place reaches the toolchain's digest"
exit "$rc"
