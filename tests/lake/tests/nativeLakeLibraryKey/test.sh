#!/usr/bin/env bash
# Which native steps a change of Lake's own libraries builds again (`Lake.nativeCompileFile`, `Lake.nativeLinkFile`).
# A copy of the toolchain gets changes of files outside the compiler alone, each with its manifest line
# (`../toolchainTrace/setfile.py`), which keep `compilerDigest` and the toolchain's admission. The workspace: the
# precompiled library N (N.A, and N.B, which imports it), the precompiled library K, whose one module K calls Lake's
# code, and the executable kexe with `supportInterpreter`, whose root imports K; the static libraries of N and K too. Each
# row builds after the row before it:
# - again: nothing changed: no C file compiles, nothing is archived and nothing links (the control of the rows below);
# - lakelib: only Lake's library outside `lib/lean/` grown (`lib/libLake_shared.so`, where the toolchain has one): no C
#   file compiles again and no static library is archived again, and every link is made again, as for `lake` below; the
#   row that shows that a link keeps Lake's libraries outside `lib/lean/` in its key (`lakeLibraryFile`), which `lake`
#   cannot show, since `lib/lean/libLake_shared.so` alone links again;
# - lake: Lake's libraries grown (bytes after the library: other bytes, the same behaviour), `lib/lean/libLake_shared.so`
#   and its copy in `lib/` where the toolchain has one, as an update of Lake alone changes them: no C file compiles
#   again and no static library is archived again, since a C compiler or archiver neither runs nor loads them; every
#   shared library and the executable link again, since a link with Lean's flags names `-lLake_shared`
#   (`--as-needed`) and the linker reads it;
# - header: `include/lean/lean.h` changed: every C file compiles again;
# - runtime: `lib/lean/libleanrt.a` changed (a member more): every link is made again, and no C file compiles;
# - compiler: the C compiler changed (a copy of it, with bytes after the program): every C file compiles again.
source ../common.sh

TEST_DIR=$PWD
./clean.sh
trap 'cd "$TEST_DIR" && ./clean.sh' EXIT
unset LAKE_OVERRIDE_LEAN LEAN_SYSROOT LEAN
SETFILE=$(realpath ../toolchainTrace/setfile.py)
ROOT=$(realpath "$(lean --print-prefix)")
echo "toolchain: $ROOT"
mkdir -p work/tc
# A copy, not hard links: a link moves the status-change time of every file it links, which the admission of the
# toolchain the other tests run compares
for d in bin lib include share; do
  if [ -d "$ROOT/$d" ]; then cp -a "$ROOT/$d" work/tc/ || { echo "FAILURE: UNKNOWN: no copy of $ROOT/$d"; exit 1; }; fi
done
TC=$PWD/work/tc
"$TC/bin/lean" --verify-toolchain || { echo "FAILURE: UNKNOWN: the copy of the toolchain does not verify"; exit 1; }
DIGEST=$("$TC/bin/lean" --compiler-digest) || { echo "FAILURE: UNKNOWN: no compiler digest of the copy"; exit 1; }
echo "copy: $(du -s -B1M "$TC" | cut -f1) MiB, digest $DIGEST"
LOGS=$PWD/work/logs
mkdir -p "$LOGS"

# The C compiler: a toolchain's bundled clang where Lake takes it, else a copy of the one that `LEAN_CC` (or `CC`, or
# `cc`) names, beside links to the directories it finds its own files by, so that the row `compiler` can change it
if [ -z "${LEAN_CC:-}" ] && [ -f "$TC/bin/clang" ]; then
  CC_FILE=
else
  real=$(realpath "$(command -v "${LEAN_CC:-${CC:-cc}}")")
  mkdir -p work/cc/bin
  cp "$real" "work/cc/bin/$(basename "$real")"
  for d in lib libexec; do [ ! -d "$(dirname "$real")/../$d" ] || ln -s "$(dirname "$real")/../$d" "work/cc/$d"; done
  for t in ld.lld lld; do [ ! -e "$(dirname "$real")/$t" ] || ln -s "$(dirname "$real")/$t" "work/cc/bin/$t"; done
  CC_FILE=$PWD/work/cc/bin/$(basename "$real")
  export LEAN_CC=$CC_FILE
fi

# grow REL: the toolchain's file REL with bytes after it, set with its manifest line
grow() {
  cp "$TC/$1" "$LOGS/grown"
  printf 'bytes after the file' >> "$LOGS/grown"
  python3 "$SETFILE" --exec "$TC" "$1" "@$LOGS/grown"
}
verify() {
  "$TC/bin/lean" --verify-toolchain
  test_exp "$("$TC/bin/lean" --compiler-digest)" = "$DIGEST"
}

mkdir -p work/ws/N
cat > work/ws/lakefile.toml << 'EOF'
name = "lakelib"

[[lean_lib]]
name = "N"
globs = ["N.+"]
precompileModules = true

[[lean_lib]]
name = "K"
precompileModules = true

[[lean_exe]]
name = "kexe"
root = "Main"
supportInterpreter = true
EOF
printf 'def N.a : Nat := 1\n' > work/ws/N/A.lean
printf 'import N.A\n\ndef N.b : Nat := N.a + 1\n' > work/ws/N/B.lean
printf 'import Lake.Util.Casing\n\n@[noinline] def K.up (n : Lean.Name) : Lean.Name := Lake.toUpperCamelCase n\n' \
  > work/ws/K.lean
printf 'import K\n\ndef main : IO Unit := IO.println (K.up `a_b.c_d)\n' > work/ws/Main.lean
cd work/ws

# build NAME: builds every native step of the workspace with the copy's Lake, its output in NAME.out
build() {
  local rc=0
  "$TC/bin/lake" build -v N:shared K:shared N:static K:static N K kexe > "$1.out" 2>&1 || rc=$?
  cat "$1.out"
  if [ $rc != 0 ]; then echo "FAILURE: the build $1 failed (exit $rc)"; return 1; fi
}
objects() { grep -cE 'Built [^ ]+:c\.o' "$1.out" || true; }
archives() { grep -cE 'Built [^ ]+:static( |$)' "$1.out" || true; }
links() { grep -cE 'Built ([^ ]+:(shared|dynlib|exe)|kexe)( |$)' "$1.out" || true; }
report() { echo "ROW $1: C files compiled $(objects "$1"), archives made $(archives "$1"), links made $(links "$1")"; }

build first
report first
C0=$(objects first)
L0=$(links first)
test_exp "$C0" -ge 4
test_exp "$L0" -ge 3
test_exp "$(archives first)" -ge 2
match_pat 'Built K:shared' first.out
# K's code calls Lake's, so K's library needs Lake's
readelf -d .lake/build/lib/*K*.so | grep -F libLake_shared ||
  echo "note: no library of K needs libLake_shared (the call was inlined)"

build again
report again
test_exp "$(objects again)" = 0
test_exp "$(archives again)" = 0
test_exp "$(links again)" = 0

if [ -f "$TC/lib/libLake_shared.so" ]; then
  grow lib/libLake_shared.so
  verify
  build lakelib
  report lakelib
  test_exp "$(objects lakelib)" = 0
  test_exp "$(archives lakelib)" = 0
  test_exp "$(links lakelib)" = "$L0"
  match_pat 'Built kexe' lakelib.out
else
  echo "ROW lakelib: NOT RUN: the toolchain has no lib/libLake_shared.so"
fi

grew=
for rel in lib/lean/libLake_shared.so lib/libLake_shared.so; do
  if [ -f "$TC/$rel" ]; then grow "$rel"; grew="$grew $rel"; fi
done
echo "grown:$grew"
verify
build lake
report lake
test_exp "$(objects lake)" = 0
test_exp "$(archives lake)" = 0
test_exp "$(links lake)" = "$L0"
match_pat 'Built K:shared' lake.out
match_pat 'Built kexe' lake.out

{ cat "$TC/include/lean/lean.h"; printf '/* another line */\n'; } > "$LOGS/lean.h"
python3 "$SETFILE" "$TC" include/lean/lean.h "@$LOGS/lean.h"
verify
build header
report header
test_exp "$(objects header)" = "$C0"

python3 - "$TC/lib/lean/libleanrt.a" "$LOGS/libleanrt.a" << 'EOF'
import sys
data = open(sys.argv[1], "rb").read()
assert data.startswith(b"!<arch>\n"), "an ar archive"
body = b"a member that no link takes\n"
head = b"%-16s%-12s%-6s%-6s%-8s%-10s`\n" % (b"note.txt/", b"0", b"0", b"0", b"644", str(len(body)).encode())
assert len(head) == 60
data += b"\n" * (len(data) % 2) + head + body + b"\n" * (len(body) % 2)
open(sys.argv[2], "wb").write(data)
EOF
python3 "$SETFILE" "$TC" lib/lean/libleanrt.a "@$LOGS/libleanrt.a"
verify
build runtime
report runtime
test_exp "$(objects runtime)" = 0
test_exp "$(links runtime)" = "$L0"

if [ -n "$CC_FILE" ]; then
  printf 'bytes after the program' >> "$CC_FILE"
else
  grow bin/clang
  verify
fi
build compiler
report compiler
test_exp "$(objects compiler)" = "$C0"
echo "PASS: nativeLakeLibraryKey"
