#!/usr/bin/env bash
source ../common.sh
# A C compiler outside the toolchain (`LEAN_CC`, as the experiment images set `LEAN_CC=clang-21`) is bound by its
# content (`Lake.Internal.nativeReuse`, `CcIdentity`): a no-change build runs no compiler and no linker, and each of the
# compiler's binary, a flag, or a header in an include directory it searches outside the toolchain and the workspace,
# when it changes, builds the native steps again. The compiler is a machine-code program at a path of the test's
# (`$W/bin/cc`, see `compiler`), which runs the suite's `LEAN_CC` or, where the suite sets none (a release toolchain),
# the toolchain's clang with leanc's flags (`toolchain_cc` in ../common.sh: a release's Lean link needs the toolchain's
# libc++ and libuv, which the system's `cc` does not find); the package precompiles `T.A`, so its build compiles `T.A`'s C object and
# links `T`'s shared library, both with that compiler; `$W/inc` is an include directory outside the workspace that the
# compiler searches (`-isystem`). A script in the compiler's place builds the native steps on every build, the reason
# named, since no identity holds what a script runs (rows script to script-ar).
./clean.sh
mkdir -p work
W=$PWD/work
mkdir -p "$W/bin" "$W/inc" "$W/t/T"
HCC=$(host_cc)  # builds the test's own programs
# what each compiler of the test runs (not the bare bundled clang: see `toolchain_cc`), as a path: `execv` searches no PATH
REAL_CC=$(type -P "${LEAN_CC:-$(toolchain_cc "$W")}")  # not `command -v`, which answers a shell builtin
# compiler FILE TEXT: a machine-code program FILE that runs REAL_CC with its arguments; TEXT changes its bytes alone
compiler() {
  printf '#include <unistd.h>\n__attribute__((used)) static const char text[] = "%s";\nint main(int c, char **v) { (void)c; v[0] = "%s"; execv("%s", v); return 127; }\n' \
    "$2" "$REAL_CC" "$REAL_CC" | "$HCC" -x c -o "$1.new" -
  mv "$1.new" "$1"
}
compiler "$W/bin/cc" one
printf '/* a system header */\n#define T_H 1\n' > "$W/inc/t.h"
export LEAN_CC="$W/bin/cc"
cd "$W/t"
# lakefile ARGS: the package, with ARGS as T's `moreLeancArgs`
lakefile() {
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\nprecompileModules = true\nmoreLeancArgs = [%s]\n' \
    "$1" > lakefile.toml
}
lakefile "\"-isystem\", \"$W/inc\""
printf 'def T.a : Nat := 1\n' > T/A.lean
printf 'import T.A\ndef T.b : Nat := T.a + 1\n' > T.lean
# native NAME: `lake build -v` into NAME.out; prints how many native steps it built (C objects, shared libraries)
native() {
  # to stderr: the callers take stdout into a variable, so that a failed build's output would be lost
  "$LAKE" build -v > "$1.out" 2>&1 || { cat "$1.out" >&2; echo "FAILURE: build $1 failed" >&2; exit 1; }
  grep -cE 'Built T[^ ]*:(c\.o|shared|dynlib)' "$1.out" || true
}
first=$(native first)
echo "first build: $first native steps"
test_exp "$first" -ge 2
# The build's C compiler is outside the bundle, and nothing says it is always built
no_match_text 'always built' first.out
# 1. a no-change build runs no compiler and no linker
test_cmd_eq 0 native noop
# 2. another compiler at the same path (its bytes change) builds the native steps again
compiler "$W/bin/cc" two
n=$(native othercc); echo "another compiler: $n"; test_exp "$n" -ge 2
test_cmd_eq 0 native othercc-noop
# 3. a changed flag builds them again
lakefile "\"-isystem\", \"$W/inc\", \"-O1\""
n=$(native flag); echo "changed flag: $n"; test_exp "$n" -ge 1
test_cmd_eq 0 native flag-noop
# 4. a changed header in an include directory the compiler searches builds them again
printf '/* a system header */\n#define T_H 2\n' > "$W/inc/t.h"
n=$(native header); echo "changed header: $n"; test_exp "$n" -ge 1
test_cmd_eq 0 native header-noop
# 5. a header added to that directory builds them again (it could shadow one the compile finds later)
printf '#define U_H 1\n' > "$W/inc/u.h"
n=$(native added); echo "added header: $n"; test_exp "$n" -ge 1
test_cmd_eq 0 native added-noop
# 6. the same compiler at another path (its bytes copied) keeps every native step
mkdir -p "$W/bin2" && cp "$W/bin/cc" "$W/bin2/cc"
LEAN_CC="$W/bin2/cc" test_cmd_eq 0 native moved

# The two other ways a compiler arrives, each in a fresh copy of the package: `LEAN_CC` naming a command on `PATH` (the
# experiment pods' `clang-21`), and nothing set, so that Lake runs `cc` from `PATH`. In each, a no-change build runs no
# compiler and no linker, and another compiler under that name builds the native steps again. With nothing set, Lake runs
# the toolchain's own clang where the toolchain has one (`setCc`, Lake.Config.InstallPath), and `cc` from `PATH` only
# where it has none, so that row is left out, with its reason, on a toolchain that bundles clang.
for mode in bare unset; do
  echo "--- compiler: $mode"
  bundled="$(lean --print-prefix)/bin/clang"
  if [ "$mode" = unset ] && { [ -e "$bundled" ] || [ -e "$bundled.exe" ]; }; then
    echo "SKIPPED row unset: with LEAN_CC unset, Lake runs the toolchain's own $bundled, not a cc on PATH"
    continue
  fi
  d="$W/$mode"; mkdir -p "$d/bin"
  compiler "$d/bin/cc" one
  cp "$d/bin/cc" "$d/bin/mycc"
  cp -r "$W/t" "$d/t" && rm -rf "$d/t/.lake"
  (
    cd "$d/t"
    export PATH="$d/bin:$PATH"
    if [ "$mode" = bare ]; then export LEAN_CC=mycc; name=mycc; else unset LEAN_CC; name=cc; fi
    first=$(native first); echo "first build: $first"; test_exp "$first" -ge 2
    no_match_text 'always built' first.out
    test_cmd_eq 0 native noop
    compiler "$d/bin/$name" two
    n=$(native othercc); echo "another compiler: $n"; test_exp "$n" -ge 2
    test_cmd_eq 0 native othercc-noop
  )
done

# A machine-code compiler whose dynamic loader lists no library: the loader's listing (`LD_TRACE_LOADED_OBJECTS`, which
# glibc's loader reads and another loader need not) is how its identity holds the libraries it loads, so Lake cannot
# identify it, and the build fails, naming why. The compiler names `ld-nolist` as its loader (`PT_INTERP`), which lists
# nothing and else runs REAL_CC. The control: the same compiler compiles a file when Lake does not run it.
echo "--- compiler: a loader that lists no library"
case "$(uname -s)/$(uname -m)" in
  Linux/x86_64 | Linux/aarch64)
    d="$W/nolist"; mkdir -p "$d/bin"
    "$HCC" -O1 -nostdlib -static -fno-pie -no-pie -fno-stack-protector -DTARGET="\"$REAL_CC\"" \
      -o "$d/bin/ld-nolist" "$W/../ld-nolist.c"
    printf 'int main(void) { return 0; }\n' |
      "$HCC" -x c -fPIE -pie -Wl,--dynamic-linker="$d/bin/ld-nolist" -o "$d/bin/cc" -
    printf 'int f(void) { return 1; }\n' > "$d/f.c"
    "$d/bin/cc" -c "$d/f.c" -o "$d/f.o" ||
      { echo "FAILURE: the compiler with the loader ld-nolist does not compile"; exit 1; }
    test_exp -s "$d/f.o"
    cp -r "$W/t" "$d/t" && rm -rf "$d/t/.lake"
    (
      cd "$d/t"
      export LEAN_CC="$d/bin/cc"
      "$LAKE" build -v > nolist.out 2>&1 && rc=0 || rc=$?
      cat nolist.out
      if [ "$rc" = 0 ]; then
        echo "FAILURE: the build identified a dynamic compiler whose loader lists no library"
        exit 1
      fi
      match_text "cannot list the libraries that" nolist.out
      match_text "names a dynamic loader (PT_INTERP)" nolist.out
    )
    ;;
  *) echo "SKIPPED row nolist: ld-nolist is a loader of Linux on x86-64 or AArch64" ;;
esac

# A machine-code compiler that names the system's loader (`PT_INTERP`) and needs no shared library, as a Go launcher
# built with CGO_ENABLED=0 -buildmode=pie does (`nolibs.c`, which runs REAL_CC): glibc's loader lists it as
# `statically linked`, an answer that names no library, so Lake identifies it, and a no-change build runs no native
# step. The premise: the listing says just that, and the compiler compiles a file when Lake does not run it.
echo "--- compiler: a dynamic program that needs no library"
case "$(uname -s)/$(uname -m)" in
  Linux/x86_64 | Linux/aarch64)
    d="$W/nolibs"; mkdir -p "$d/bin"
    "$HCC" -O1 -nostdlib -fPIE -pie -fno-stack-protector -DTARGET="\"$REAL_CC\"" -o "$d/bin/cc" "$W/../nolibs.c"
    listing=$(LD_TRACE_LOADED_OBJECTS=1 "$d/bin/cc" 2>&1 || :)
    [ "$(printf '%s' "$listing" | tr -d '[:space:]')" = staticallylinked ] ||
      { echo "FAILURE: UNKNOWN: the loader's listing of nolibs is not 'statically linked': $listing"; exit 1; }
    printf 'int f(void) { return 1; }\n' > "$d/f.c"
    "$d/bin/cc" -c "$d/f.c" -o "$d/f.o" || { echo "FAILURE: the compiler nolibs does not compile"; exit 1; }
    test_exp -s "$d/f.o"
    cp -r "$W/t" "$d/t" && rm -rf "$d/t/.lake"
    (
      cd "$d/t"
      export LEAN_CC="$d/bin/cc"
      n=$(native nolibs); echo "nolibs: $n"; test_exp "$n" -ge 2
      no_match_text 'always built' nolibs.out
      test_cmd_eq 0 native nolibs-noop
    )
    ;;
  *) echo "SKIPPED row nolibs: nolibs is a program of Linux on x86-64 or AArch64" ;;
esac

# A script as the compiler: it runs its child, a script that runs REAL_CC. The child's change adds a byte to
# each object, which no output of the script shows, so only a build of every native step on every build is right.
echo "--- compiler: a script"
d="$W/script"; mkdir -p "$d/bin"
printf '#!/bin/sh\nexec "%s/bin/child" "$@"\n' "$d" > "$d/bin/cc"
printf '#!/bin/sh\nexec %s "$@"\n' "$REAL_CC" > "$d/bin/child"
printf '#!/bin/sh\nexec %s "$@"\n' "$(command -v ar)" > "$d/bin/ar"
chmod +x "$d/bin/cc" "$d/bin/child" "$d/bin/ar"
cp -r "$W/t" "$d/t" && rm -rf "$d/t/.lake"
cd "$d/t"
export LEAN_CC="$d/bin/cc"
OUTSIDE="is outside the toolchain's native-tool bundle and is no machine code"
objects() { find .lake/build/ir -name '*.c.o*' ! -name '*.trace' ! -name '*.hash' | LC_ALL=C sort | xargs sha256sum; }
n=$(native script); echo "script: $n"; test_exp "$n" -ge 2
match_text "always built: '$d/bin/cc' $OUTSIDE" script.out
objects > objects.one; test_exp -s objects.one
n=$(native script-noop); echo "script, nothing changed: $n"; test_exp "$n" -ge 2
match_text "always built: '$d/bin/cc' $OUTSIDE" script-noop.out
test_cmd_eq "$(cat objects.one)" objects
printf '#!/bin/sh\n%s "$@" || exit $?\no=; p=; for a; do [ "$p" = -o ] && o=$a; p=$a; done\ncase "$o" in *.o|*.o.*) printf X >> "$o";; esac\n' \
  "$REAL_CC" > "$d/bin/child"
n=$(native script-child); echo "the script's child changed: $n"; test_exp "$n" -ge 2
objects > objects.two
if cmp -s objects.one objects.two; then echo "FAILURE: the objects are not those that the changed child writes"; exit 1; fi
# `--no-build` fails on such a step
"$LAKE" build --no-build > script-nobuild.out 2>&1 && rc=0 || rc=$?
cat script-nobuild.out; test_exp "$rc" = 3
# script-ar: an archiver that is a script, with a machine-code compiler: the archive alone is built every time
export LEAN_CC="$W/bin/cc" LEAN_AR="$d/bin/ar"
"$LAKE" build -v T:static > ar1.out 2>&1 || { cat ar1.out; echo "FAILURE: build ar1 failed"; exit 1; }
"$LAKE" build -v T:static > ar2.out 2>&1 || { cat ar2.out; echo "FAILURE: build ar2 failed"; exit 1; }
match_text "always built: '$d/bin/ar' $OUTSIDE" ar2.out
match_pat 'Built T:static' ar2.out
no_match_pat 'Built T[^ ]*:c\.o' ar2.out
