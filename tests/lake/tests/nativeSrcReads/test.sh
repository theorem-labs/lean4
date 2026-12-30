#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A C source of the package's own includes headers of the workspace itself. No argument of the step names them: `-I`
# names a directory, and a header beside the source is named by nothing at all. Before this, the step's key held the
# source and the arguments alone, so `lake build` kept the object after such a header changed, and a store answered
# one checkout from another checkout's build.
#
# Every row asks Lake, not a program: after a change, `lake build --no-build` must exit 3 (the target is out of date).
# The rows with a store ask whether an entry of one directory answers another.

# A compiler of the test's own would make every native step "always built", since it lies outside the toolchain, and
# then no row here could tell a rebuild from a step that always runs. So the rows below use the toolchain's compiler,
# and only the last row, which counts runs and asks nothing about keys, puts a counting wrapper in front of it.
calls=$(pwd)/cc-calls.log
real_cc=${LEAN_CC:-cc}
wrapper() { # writes a compiler that counts its runs and passes them on
  mkdir -p .wrap
  {
    printf '#!/usr/bin/env bash\n'
    printf 'printf "%%s\\n" "$*" >> %s\n' "$calls"
    printf 'exec %s "$@"\n' "$real_cc"
  } > .wrap/cc
  chmod +x .wrap/cc
  : > "$calls"
}

knob() { printf '#include "deep.h"\n#define KNOB (DEEP + %s)\n' "$1" > native/inc/knob.h; }
deep() { printf '#define DEEP %s\n' "$1" > native/inc/deep.h; }

# the package's own C objects, with the search directories `$*`:
#   probe.o   through `buildO`, with the project's own compiler
#   lprobe.o  through the public `buildLeanO`, with the toolchain's compiler, as a project may build its own C
# and a package beside this one (`shared`), whose header lies beside its own source and outside this directory.
# Both targets run with their package as the current one (`withCurrPackage`), as Lake builds a module's object: Lake
# caches no file of a custom target that has no current package, and rows 5 and 6, which ask whether an entry of one
# directory answers another, would then pass with any Lake. `--rel` writes each search directory as the relative word
# itself, not as a path under the package's directory, which is absolute and would key two directories apart.
lakefile() { # lakefile [--rel] DIR...
  local rel=
  if [ "${1:-}" = --rel ]; then rel=1; shift; fi
  {
    printf 'import Lake\nopen Lake DSL System\n\npackage nativeSrcReads\n\n'
    printf 'require shared from "shared"\n\n'
    printf '@[default_target]\ntarget probe.o pkg : FilePath := withCurrPackage pkg.toPackage do\n'
    printf '  let srcJob ← inputTextFile <| pkg.dir / "native" / "probe.c"\n'
    printf '  let cc := (← IO.getEnv "LEAN_CC").getD "cc"\n'
    printf '  buildO (pkg.buildDir / "c" / "probe.o") srcJob #[]\n'
    printf '    #["-O2", "-fPIC"'
    for d in "$@"; do
      if [ -n "$rel" ]; then printf ', "-I", "%s"' "$d"; else printf ', "-I", (pkg.dir / "%s").toString' "$d"; fi
    done
    printf '] cc\n\n'
    printf '@[default_target]\ntarget lprobe.o pkg : FilePath := withCurrPackage pkg.toPackage do\n'
    printf '  let srcJob ← inputTextFile <| pkg.dir / "native" / "lprobe.c"\n'
    printf '  buildLeanO (pkg.buildDir / "c" / "lprobe.o") srcJob #[] #["-O2", "-fPIC"]\n\n'
    printf '@[default_target]\nlean_lib D where\n  precompileModules := true\n'
  } > lakefile.lean
}

# two files that must not hold the same bytes: one checkout's object may never be another's. A directory with no object
# of its own is the same wrong answer: the build took the step's result from the store and made nothing there.
differs() {
  local a b f
  for f in "$1" "$2"; do
    if [ ! -f "$f" ]; then
      echo "FAILURE: $f is missing; its directory built nothing and took another checkout's result from the store"
      return 1
    fi
  done
  a=$(cksum < "$1" | cut -d' ' -f1)
  b=$(cksum < "$2" | cut -d' ' -f1)
  if [ "$a" = "$b" ]; then
    echo "FAILURE: $1 and $2 hold the same bytes; one checkout's object answered the other"
    return 1
  fi
  echo "the two objects differ, as they must"
}

knob 1
deep 10
# both search directories from the start, the first of them empty: every row below leaves the step's ARGUMENTS as
# they are, so a key that moves can only have moved for a file
mkdir -p native/first
lakefile native/first native/inc

# 1. the first build, and a build with nothing to do after it
test_run build
test_run build --no-build

# 2. the header that the source includes changes
knob 2
test_status 3 build --no-build
test_run build
test_run build --no-build

# 3. a header two levels deep: `probe.c` includes `knob.h`, which includes `deep.h`
deep 20
test_status 3 build --no-build
test_run build
test_run build --no-build

# 4. a header that SHADOWS the one the source reads, in the directory the search reads first. No argument changes and
# no file the compile read before changes: another file at another path answers the same `#include` now.
printf '#include "deep.h"\n#define KNOB (DEEP + 99)\n' > native/first/knob.h
test_status 3 build --no-build
test_run build
test_run build --no-build

# and taking the shadow away is the same event the other way about
rm native/first/knob.h
test_status 3 build --no-build
test_run build
test_run build --no-build

# 4a. a header BESIDE the source, which no `-I` names: `side.h` is found in the directory of `probe.c` itself. The
# same header is read by `lprobe.c`, which the public `buildLeanO` compiles, so both objects must build again.
printf '#define SIDE 2\n' > native/side.h
test_status 3 build --no-build
test_run build
test_run build --no-build

# 4b. a package beside this one, outside this directory: its source's header lies beside its own source, in no search
# directory, and is this step's own all the same. The root's own default targets do not hold a target of a package it
# requires, so each row names `shared/dep.o` itself.
test_run build shared/dep.o
test_run build shared/dep.o --no-build
printf '#define DEPSIDE 2\n' > shared/native/depside.h
test_status 3 build shared/dep.o --no-build
test_run build shared/dep.o
test_run build shared/dep.o --no-build

# 4c. the same workspace, built from a directory that does not contain it (`lake -d`): Lake does not change its own
# directory, so nothing of the workspace lies under the directory it runs in, and every header must still count
outside=$(mktemp -d)
here=$(pwd)
# the rows below run elsewhere, so `lake` must be named by a path that holds there as well
case "$LAKE" in
  /*) ;;
  */*) LAKE=$(realpath "$LAKE") ;;
  *) LAKE=$(command -v "$LAKE") ;;
esac
printf '#define SIDE 3\n' > native/side.h
(cd "$outside" && test_status 3 -d "$here" build --no-build)
(cd "$outside" && test_run -d "$here" build)
(cd "$outside" && test_run -d "$here" build --no-build)
rm -rf "$outside"

# 5. the same workspace in another directory, with one artifact cache for both: no entry of the first may answer the
# second. Both directories must write the same argument words, or their keys differ with any Lake and the row shows
# nothing: so the search directories are relative here (`--rel`), and each copy runs IN its own directory, from which
# the compiler reads them.
lakefile --rel native/first native/inc
knob 3
deep 30
rm -rf carry sharedcache
mkdir -p carry sharedcache
export LAKE_CACHE_DIR=$(pwd)/sharedcache
LAKE_ARTIFACT_CACHE=true test_run build
cp -r D.lean lakefile.lean native shared carry/
# the copy builds for itself: what the first directory built is no part of it
rm -rf carry/shared/.lake
cp lean-toolchain carry/ 2>/dev/null || true
(cd carry && printf '#include "deep.h"\n#define KNOB (DEEP + 4)\n' > native/inc/knob.h)
(cd carry && LAKE_ARTIFACT_CACHE=true test_run build)
(cd carry && LAKE_ARTIFACT_CACHE=true test_run build --no-build)
LAKE_ARTIFACT_CACHE=true test_run build --no-build
differs .lake/build/c/probe.o carry/.lake/build/c/probe.o

# 6. a builder that starts from the store alone: a new directory, the first project's entries in the cache, its own
# header. It must build its own object.
rm -rf second
mkdir -p second
cp -r D.lean lakefile.lean native shared second/
# the copy builds for itself: what the first directory built is no part of it
rm -rf second/shared/.lake
cp lean-toolchain second/ 2>/dev/null || true
(cd second && printf '#include "deep.h"\n#define KNOB (DEEP + 5)\n' > native/inc/knob.h)
(cd second && LAKE_ARTIFACT_CACHE=true test_run build)
(cd second && LAKE_ARTIFACT_CACHE=true test_run build --no-build)
differs .lake/build/c/probe.o second/.lake/build/c/probe.o
export LAKE_CACHE_DIR=

# 7. What a C file that Lean writes costs: nothing. Its headers are the toolchain's, which the compiler's identity
# already holds, so no run of the compiler reads such a source for a list of files. A run that does holds `-M` and the
# path of the source; the package's own source is read that way, and Lean's C file is not.
#
# This row counts and asks nothing about keys, so the counting wrapper may stand in for the compiler here. It works
# in a copy of the project, since a step built with a compiler outside the toolchain is always built.
rm -rf count
mkdir -p count
cp -r D.lean lakefile.lean native shared count/
# the copy builds for itself: what the first directory built is no part of it
rm -rf count/shared/.lake
cp lean-toolchain count/ 2>/dev/null || true
wrapper
(cd count && env LEAN_CC="$(pwd)/../.wrap/cc" LAKE_ARTIFACT_CACHE=false lake build) > count-build.log 2>&1 ||
  { echo "FAILURE: the build that counts the compiler's runs failed"; tail -n 10 count-build.log; exit 1; }
own=$(grep -c -E '(^| )-M( |$).*native/probe\.c' "$calls" || true)
lean_c=$(grep -c -E '(^| )-M( |$).*\.lake/build/ir/.*\.c' "$calls" || true)
total=$(wc -l < "$calls")
echo "runs of the compiler in that build: $total"
echo "runs that read the package's own source for its files: $own"
echo "runs that read a C file of Lean's for its files: $lean_c"
if [ "$own" -lt 1 ]; then
  echo "FAILURE: the package's own source was never read for its files, so this test measures nothing"
  exit 1
fi
if [ "$lean_c" -ne 0 ]; then
  echo "FAILURE: a C file that Lean wrote was read for its files $lean_c time(s); it should cost no such run"
  exit 1
fi
echo "a C file of Lean's costs no run of its own"

# 8. A source that the compiler does not preprocess: an assembly file. `cc -v -M x.s` exits 0 and writes no list of
# files, which reads as "Lake cannot tell what this step reads". A step of that kind is built in every build and is
# left out of every store, so `lake build --no-build` would never be up to date. Such a source includes no header of
# its own, so the step is asked about its arguments alone and keeps its place.
rm -rf asm
mkdir -p asm
cp lean-toolchain asm/ 2>/dev/null || true
printf '.text\n.globl asm_value\nasm_value:\n\tmovl\t$7, %%eax\n\tret\n' > asm/val.s
{
  printf 'import Lake\nopen Lake DSL System\n\npackage asm\n\n'
  printf '@[default_target]\ntarget val.o pkg : FilePath := do\n'
  printf '  let srcJob ← inputTextFile <| pkg.dir / "val.s"\n'
  printf '  let cc := (← IO.getEnv "LEAN_CC").getD "cc"\n'
  printf '  buildO (pkg.buildDir / "c" / "val.o") srcJob #[] #["-O2", "-fPIC"] cc\n'
} > asm/lakefile.lean
(cd asm && test_run build)
(cd asm && test_run build --no-build)
(cd asm && test_not_out "left out of every store" build -v)

# 8b. An assembler source can still bring a file in, with `.include` or `.incbin`, and `cc -M` names neither. Such a
# step is left unknown: it is built in every build, kept out of every store, and the object follows the file. A Lake
# that asked only about the arguments would keep the old object after the file changed.
printf 'seven' > asm/blob.bin
printf '.text\n.globl asm_blob\nasm_blob:\n.incbin "blob.bin"\n' > asm/val.s
(cd asm && test_run build)
(cd asm && test_out "left out of every store" build -v)
printf 'eight!!' > asm/blob.bin
(cd asm && test_run build)
obj=asm/.lake/build/c/val.o
before=$(sha256sum "$obj" | cut -c1-16)
printf 'nine????' > asm/blob.bin
(cd asm && test_run build)
after=$(sha256sum "$obj" | cut -c1-16)
if [ "$before" = "$after" ]; then
  echo "FAILURE: the object did not follow the file that .incbin names ($before)"
  exit 1
fi
echo "an assembler source that names a file of its own is built with it"

# 9. A probe that could not answer counts for that one question, not for the rest of the build. The compiler below
# fails the FIRST list of files it is asked for and answers every later one. Both objects are compiled with one and
# the same argument list, and the second waits for the first, so the second asks the same question again. A
# remembered failure would mean the compiler is asked once in the whole build, and every later step of that list
# would be built, left out of every store and asked of no build service.
rm -rf retry
mkdir -p retry/native .wrap
cp lean-toolchain retry/ 2>/dev/null || true
printf '#include "r.h"\nint r_a(void) { return R_VALUE; }\n' > retry/native/a.c
printf '#include "r.h"\nint r_b(void) { return R_VALUE + 1; }\n' > retry/native/b.c
printf '#define R_VALUE 1\n' > retry/native/r.h
rcalls=$(pwd)/retry-probe.log
: > "$rcalls"
rm -f "$rcalls.first"
{
  printf '#!/usr/bin/env bash\n'
  printf 'case " $* " in\n'
  printf '  *" -M "*)\n'
  printf '    printf "%%s\\n" "$*" >> %s\n' "$rcalls"
  printf '    if [ ! -e %s.first ]; then : > %s.first; exit 1; fi\n' "$rcalls" "$rcalls"
  printf '    ;;\n'
  printf 'esac\n'
  printf 'exec %s "$@"\n' "$real_cc"
} > .wrap/cc_retry
chmod +x .wrap/cc_retry
{
  printf 'import Lake\nopen Lake DSL System\n\npackage retry\n\n'
  printf 'target a.o pkg : FilePath := do\n'
  printf '  let srcJob ← inputTextFile <| pkg.dir / "native" / "a.c"\n'
  printf '  let cc := (← IO.getEnv "LEAN_CC").getD "cc"\n'
  printf '  buildO (pkg.buildDir / "c" / "a.o") srcJob #[]\n'
  printf '    #["-O2", "-fPIC", "-I", (pkg.dir / "native").toString] cc\n\n'
  printf '@[default_target]\ntarget b.o pkg : FilePath := do\n'
  printf '  let aJob ← a.o.fetch\n'
  printf '  let srcJob ← inputTextFile <| pkg.dir / "native" / "b.c"\n'
  printf '  let cc := (← IO.getEnv "LEAN_CC").getD "cc"\n'
  printf '  aJob.bindM fun _ => do\n'
  printf '    buildO (pkg.buildDir / "c" / "b.o") srcJob #[]\n'
  printf '      #["-O2", "-fPIC", "-I", (pkg.dir / "native").toString] cc\n'
} > retry/lakefile.lean
(cd retry && env LEAN_CC="$(cd .. && pwd)/.wrap/cc_retry" LAKE_ARTIFACT_CACHE=false lake build) > retry-build.log 2>&1 ||
  { echo "FAILURE: the build with the compiler that fails one probe did not finish"; tail -n 15 retry-build.log; exit 1; }
asked=$(wc -l < "$rcalls")
echo "lists of files the compiler was asked for in that build: $asked"
if [ "$asked" -lt 2 ]; then
  echo "FAILURE: the compiler was asked $asked time(s): the step that asked after the failed probe took the failure"
  echo "--- what it was asked:"; cat "$rcalls"
  exit 1
fi
echo "a probe that failed once is asked again by the next step"
