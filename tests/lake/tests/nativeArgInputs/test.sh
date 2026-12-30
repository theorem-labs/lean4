#!/usr/bin/env bash
source ../common.sh

./clean.sh

# Lake reads the native arguments a package writes by a short list of exact forms, and a step with any other argument
# is built in every build, runs here, and reaches no store (`Lake.unknownNativeArg?`, `Internal.nativeArgFiles`). The
# list holds the flags that name no file (`-O2`, `-g`, `-DX=1`, `-std=c11`, `-Wall`, `-fPIC`, `-fbracket-depth=500`,
# `-fuse-ld=lld`), `-I <dir>` of a directory inside the package or under the toolchain, `-L <dir>` of one under the
# toolchain, `-l` of Lake's own libraries and of a library target of the workspace, and the installation's own flags
# where a package hands them in. A header named by `-include`, a library found through a `-L` of the package's own,
# a file named by its path, a response file and every `-Wl,` list a package writes are outside it.
#
# Every row below runs the built program: `x` prints what the compiled code computes, so a result that was kept when
# it should have been built again is seen as a wrong number, not only as a key that did not move. These are Lake's own
# keys, so the usage decision is off (`ctl/cutoff`), as in `buildArgs`.
export LAKE_CACHE_DIR=
usage_cutoff_off

# native/libfoo.a, whose foo_next adds $1
foo() {
  printf '#include <stdint.h>\nuint32_t foo_next(uint32_t n) { return n + %s; }\n' "$1" > native/foo.c
  (cd native && cc -fPIC -c -o foo.o foo.c && rm -f libfoo.a && ar rcs libfoo.a foo.o && rm foo.o)
}

# native/inner.h, under which `lean_nat_add` computes $1. `native/shim.h` includes it and nothing else: a change of
# `inner.h` alone changes what the compiler reads, and the name of no argument changes with it
inner() {
  printf '#include <lean/lean.h>\nstatic inline lean_object * shim_add(b_lean_obj_arg a, b_lean_obj_arg b) { return %s(a, b); }\n#define lean_nat_add shim_add\n' "$1" > native/inner.h
}

# native/shim.h: the header an argument names. With no argument it holds the include of `native/inner.h`; with one it
# holds that argument's own definition and includes nothing
shim() {
  if [ $# -eq 0 ]; then
    printf '#include "inner.h"\n' > native/shim.h
  else
    printf '#include <lean/lean.h>\nstatic inline lean_object * shim_add(b_lean_obj_arg a, b_lean_obj_arg b) { return %s(a, b); }\n#define lean_nat_add shim_add\n' "$1" > native/shim.h
  fi
}

# A lakefile whose compile arguments are $1 and whose link arguments are $2, with the executable that prints what they
# built. `Main.c` calls the library's `foo_next` itself, as Lean compiles an `@[extern]` into a call at each use, so
# the link arguments stand at the package and reach both the library's shared library and the executable.
lakefile_args() {
  printf 'name = "nativeArgInputs"\ndefaultTargets = ["x"]\nmoreLinkArgs = [%s]\n\n[[lean_lib]]\nname = "D"\nprecompileModules = true\nmoreLeancArgs = [%s]\n\n[[lean_exe]]\nname = "x"\nroot = "Main"\n' "$2" "$1" > lakefile.toml
}

shim
inner lean_nat_add
foo 1

# 1. The control, and the first direction of the rule: a package whose arguments are ALL of the list. Its steps key as
# any other step does, a second build has nothing to do, and Lake says nothing about a store. Without this row, a Lake
# that called every step unknown would pass every row below.
rm -rf plain
mkdir -p plain/native
cp lean-toolchain plain/ 2>/dev/null || true
printf '@[export d_impl] def D.impl (n : Nat) : Nat := n + 1\n\n@[extern "d_impl"] opaque D.next (n : Nat) : Nat\n' > plain/D.lean
printf 'import D\n\n#eval D.next 3\n' > plain/X.lean
printf '#include <lean/lean.h>\n' > plain/native/own.h
printf 'name = "plain"\ndefaultTargets = ["X"]\n\n[[lean_lib]]\nname = "D"\nprecompileModules = true\nmoreLeancArgs = ["-O2", "-DNATIVE_ARG_INPUTS=1", "-std=c11", "-Wall", "-fPIC", "-I", "native"]\n\n[[lean_lib]]\nname = "X"\n' > plain/lakefile.toml
# the control runs IN its own directory: a relative `-I native` is read from the directory Lake runs in, so from
# anywhere else it would name THIS package's directory and be outside the control package
(cd plain && test_run build)
(cd plain && test_run build --no-build)
(cd plain && test_not_out "left out of every store" build -v)

# 2. The other direction, one row for each shape of argument that the list does not hold. Each row: the program prints
# what the files the arguments bring in compute; the build after it has work, because the step is built in every build;
# Lake says the step is left out of every store; and after a change of such a file the program prints the new number,
# so no row can pass by keeping a result.
unknown_row() { # unknown_row NAME COMPILE_ARGS LINK_ARGS FIRST SECOND: the two numbers around one change of libfoo.a
  echo "an argument the list does not hold: $1"
  lakefile_args "$2" "$3"
  test_out "D.next 3 = 4; foo 10 = $4" exe x
  test_status 3 build --no-build
  test_out "left out of every store" build -v
  foo "$5"
  test_out "D.next 3 = 4; foo 10 = 1$5" exe x
  test_status 3 build --no-build
  foo 1
}

# a header named by `-include`, and a library found by `-L`/`-l`
unknown_row '-include and -L/-l' '"-include", "native/shim.h"' '"-Lnative", "-lfoo"' 11 2
# the same header with the flag and the file in one word, and the library named by its path alone
unknown_row 'a joined flag and a path' '"-includenative/shim.h"' '"native/libfoo.a"' 11 3
# a search directory the package gives with a header found through it: `-I` alone is of the list, `-include` is not
unknown_row 'a search directory and -include' '"-Inative", "-include", "shim.h"' '"-Lnative", "-lfoo"' 11 4
# a `-Wl,` list of more than one part, which hands the archive to the linker inside one argument
unknown_row 'a -Wl, list' '"-include", "native/shim.h"' '"-Wl,--whole-archive,native/libfoo.a,--no-whole-archive"' 11 5
# a system library, which is no library of Lake's own and no target of this workspace
unknown_row 'a system library' '"-include", "native/shim.h"' '"-Lnative", "-lfoo", "-lm"' 11 6

# a response file, whose words the compiler reads and Lake does not
printf -- '-include native/shim.h\n' > native/rsp.txt
rsp="$(pwd)/native/rsp.txt"
echo "an argument the list does not hold: @file"
lakefile_args "\"@$rsp\"" '"-Lnative", "-lfoo"'
test_out "D.next 3 = 4; foo 10 = 11" exe x
test_status 3 build --no-build
test_out "left out of every store" build -v
# the file the response file brings in changes, and the program must print what the new header computes
shim lean_nat_sub
test_out "D.next 3 = 2; foo 10 = 11" exe x
test_status 3 build --no-build
shim

# 3. The change that this release is for, read through a step that is built in every build: the header that the
# argument names, the header THAT header includes, and the library, each one alone, and the program must print what
# the new file computes every time.
lakefile_args '"-include", "native/shim.h"' '"-Lnative", "-lfoo"'
test_out "D.next 3 = 4; foo 10 = 11" exe x
inner lean_nat_sub
test_out "D.next 3 = 2; foo 10 = 11" exe x
inner lean_nat_add
shim lean_nat_sub
test_out "D.next 3 = 2; foo 10 = 11" exe x
shim
foo 7
test_out "D.next 3 = 4; foo 10 = 17" exe x
foo 1

# 4. No store may answer such a step, in this directory or in another. The second copy of the project differs in the
# header its argument brings in and in nothing else, and one artifact cache stands for both: each must print its own
# number. The copy runs IN its own directory, since `-include native/shim.h` is a relative path that the compiler
# reads from the directory Lake runs in.
rm -rf carry sharedcache
mkdir -p carry sharedcache
export LAKE_CACHE_DIR=$(pwd)/sharedcache
usage_cutoff_off
LAKE_ARTIFACT_CACHE=true test_out "D.next 3 = 4; foo 10 = 11" exe x
cp -r D.lean Main.lean lakefile.toml native carry/
cp lean-toolchain carry/ 2>/dev/null || true
(cd carry && printf '#include <lean/lean.h>\nstatic inline lean_object * shim_add(b_lean_obj_arg a, b_lean_obj_arg b) { return lean_nat_sub(a, b); }\n#define lean_nat_add shim_add\n' > native/inner.h)
(cd carry && LAKE_ARTIFACT_CACHE=true test_out "D.next 3 = 2; foo 10 = 11" exe x)
# and the first project, in the directory it already built in, still prints its own
LAKE_ARTIFACT_CACHE=true test_out "D.next 3 = 4; foo 10 = 11" exe x
export LAKE_CACHE_DIR=

# 5. An executable links its package's `moreLinkArgs` itself, and an `extern_lib`'s shared library links them in
# another function again. Neither comes through the function that keys them for a library, so the rule must hold in
# both: one change of libfoo.a must reach the executable and the external library alike.
rm -rf ext
mkdir -p ext
cp lean-toolchain ext/ 2>/dev/null || true
nat=$(pwd)/native
printf '@[extern "foo_next"] opaque eNext (n : UInt32) : UInt32\n\ndef main : IO Unit := IO.println s!"e: foo 10 = {eNext 10}"\n' > ext/E.lean
cat > ext/lakefile.lean <<EOF
import Lake
open System Lake DSL

package ext where
  moreLinkArgs := #["-L$nat", "-lfoo"]

lean_exe e where
  root := \`E
EOF
usage_cutoff_off ext
(cd ext && test_out "e: foo 10 = 11" exe e)
foo 5
(cd ext && test_out "e: foo 10 = 15" exe e)
# `ext` configures no default target, so the row names the one it asks about: with none, `lake build --no-build`
# builds nothing at all and says so, whatever the step's arguments are
(cd ext && test_status 3 build --no-build e:exe)
foo 1

# 6. A file whose path holds a space is read as it stands: the path is the argument's, not a word taken out of a text
rm -rf "my dir"
mkdir -p "my dir"
printf '#include <lean/lean.h>\n' > "my dir/space.h"
lakefile_args '"-include", "native/shim.h", "-include", "my dir/space.h"' '"-Lnative", "-lfoo"'
test_out "D.next 3 = 4; foo 10 = 11" exe x
test_status 3 build --no-build
printf '#include <lean/lean.h>\n// one more line\n' > "my dir/space.h"
test_out "D.next 3 = 4; foo 10 = 11" exe x
test_status 3 build --no-build
