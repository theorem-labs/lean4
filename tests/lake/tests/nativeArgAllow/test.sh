#!/usr/bin/env bash
source ../common.sh

./clean.sh

# Lake reads the native arguments a package writes by an allow-list of exact forms, and guesses at no other: a step
# with an argument the list does not know is always built, kept out of every store, out of the local artifact cache
# and out of the `-o` mapping (`Lake.unknownNativeArg?`, `Internal.nativeArgFiles`). This test asks Lake itself, by
# the `verdict` script of the lakefile beside it, so nothing here holds a copy of the list.
#
# Rows:
#   1. both directions: the forms the list admits, and spellings that name a file and are no form of it
#   2. the directories: `-I` of the package's own and of the toolchain's, `-L` of the toolchain's; and `-I` outside
#      both, `-I` of a directory that is not there yet, `-L` of the package's own, each of which the list refuses
#   3. the sweep: every option that `clang` and `gcc` list (`sweep.py`), against `admitted.txt`
#   4. the plants: the sweep must fail for an admission the compilers list and Lake refuses, and for a list with
#      nothing in it. A sweep that cannot fail says nothing when it passes
#   5. the builds: a step with an unknown argument has work in every build and leaves no cache entry and no `-o`
#      line, and the same step with the toolchain's `-I` keeps both
#   6. the links: `-L` of the toolchain's library directory keys the link; `-L` of the package's own, and a system
#      library, leave it out of every store

export LAKE_CACHE_DIR=$PWD/.cache
export LAKE_ARTIFACT_CACHE=true
usage_cutoff_off

mkdir -p native
printf '#include <lean/lean.h>\n' > native/x.h
printf '/-! A library of the workspace, so that a `-l` of it has a name. -/\ndef allow : Nat := 1\n' > Allow.lean

verdicts() { # verdicts FILE: Lake's verdict of each line of FILE
  "$LAKE" script run verdict "$FILE" > verdicts.out 2>&1 || { cat verdicts.out; return 1; }
  cat verdicts.out
}

# 1. Both directions, so that a verdict that is always the same is seen for what it is.
known() {
  printf '%s\n' "$1" > one.txt
  FILE=one.txt verdicts > /dev/null
  if ! grep -qxF "verdict	known	$1" verdicts.out; then
    echo "FAILURE: Lake does not know '$1', which the allow-list admits"; grep '	because	' verdicts.out; return 1
  fi
  echo "known: $1"
}
unknown() {
  printf '%s\n' "$1" > one.txt
  FILE=one.txt verdicts > /dev/null
  if ! grep -qxF "verdict	unknown	$1" verdicts.out; then
    echo "FAILURE: Lake takes '$1' for a form of the allow-list, and it names a file or hands arguments on"; return 1
  fi
  echo "unknown: $1"
}

test_run build  # the script needs the package built once

# the toolchain's own directory and the libraries a `-l` may name, as Lake has them here
printf -- '-O2\n' > one.txt
FILE=one.txt verdicts > /dev/null
SYSROOT=$(awk -F'\t' '$1=="sysroot"{print $2}' verdicts.out)
# The script writes the names of one line, space-joined, after the key and a tab, so the last NAME is the last word of
# the second field, not the last tab-field of the line.
LIB=$(awk -F'\t' '$1=="libnames"{n = split($2, names, " "); print names[n]}' verdicts.out)
test_cmd test -d "$SYSROOT/include"
test_cmd test -d "$SYSROOT/lib"
test_cmd test -n "$LIB" -a "$LIB" != LeanExport  # the workspace's own library, not one of Lake's
test_cmd test "$LIB" = "${LIB%% *}"              # one name, not the whole list

known '-O2 -fPIC -DX=1 -UY -Wall -std=c11 -fbracket-depth=500 -fuse-ld=lld -c -shared'
known '-g -w -pthread -rdynamic -O0 -fno-exceptions -fvisibility=hidden -ffp-contract=off'
known '-D X=1 -U Y -Wno-unused-variable -std=gnu++17'
unknown '-fprofile-use=x.gcda'
unknown '-fplugin=x.so'
unknown '-gsplit-dwarf'
unknown '-Wl,--whole-archive'
unknown '-Wl,@link.rsp'
unknown '-Xlinker -T'
unknown '-Wp,-MD,x.d,-include,native/x.h'
unknown '-include native/x.h'
unknown '-includenative/x.h'
unknown '-isystem /usr/include'
unknown '-iquote native'
unknown '-idirafter native'
unknown '-isysroot /opt/tc'
unknown '--sysroot=/opt/tc'
unknown '-o out.o'
unknown '-MD'
unknown '-MF out.d'
unknown '-MJ x.json'
unknown '-MT target'
unknown '@rsp.txt'
unknown 'native/libfoo.a'
unknown '-Tjoined.ld'
unknown '-m64'
unknown '-march=x86-64'
unknown '-nostdinc'
unknown '-fuse-ld=/usr/bin/ld.lld'
unknown '-fbracket-depth=deep'
unknown '-D 1bad'
unknown '-std=../x'
unknown '-I'
unknown '-l'

# 2. The directories, in both directions. A directory of the package's own is read by the compiler for a source Lake
# reads, and the toolchain's traces hold every file under its own directory; anywhere else, a file can enter the step
# that no key holds. `OUTSIDE` exists and lies outside the package and outside the toolchain, which is checked first:
# a row that refuses it would otherwise pass for a directory that the list admits.
OUTSIDE=$(mktemp -d)
trap 'rm -rf "$OUTSIDE"' EXIT
mkdir -p "$OUTSIDE/lib"
case "$(cd "$OUTSIDE" && pwd -P)/" in
  "$(pwd -P)/"*|"$(cd "$SYSROOT" && pwd -P)/"*)
    echo "FAILURE: UNKNOWN: the directory $OUTSIDE lies in the package or in the toolchain, so it tests nothing"
    exit 1;;
esac
known "-I native"
known "-Inative"
known "-I $SYSROOT/include"
known "-I$SYSROOT/include"
known "-L $SYSROOT/lib"
known "-L$SYSROOT/lib"
known "-lLake -lLeanExport -l$LIB"
known "-l $LIB"
unknown "-I $OUTSIDE"           # a directory outside the package and outside the toolchain
unknown "-I$OUTSIDE"
unknown "-I .."
unknown "-I notyet"             # a directory a job of this build could still make
unknown "-I native/x.h"         # a file, which is no directory to search
unknown "-I=native"             # `=` is the sysroot's prefix to the compiler, not a path
unknown "-L native"             # the package's own, where a job of this build writes a library
unknown "-Lnative"
unknown "-L $OUTSIDE/lib"
unknown "-L$OUTSIDE/lib"
unknown "-lm"
unknown "-lcrypto"
unknown "-l m"

# 3. Every option the compilers list. An option is asked alone, with a path in the next argument and with a path in
# the same argument; one that Lake admits must be in `admitted.txt`, and none may be admitted with a path.
# `admitted.txt` is read by a person, so a new admission cannot pass unseen.
: > help.txt
for cc in clang gcc; do
  command -v "$cc" > /dev/null 2>&1 || continue
  for flag in --help=joined --help=separate --help=common --help=warnings --help=target --help-hidden; do
    "$cc" $flag >> help.txt 2>/dev/null || true
  done
  "$cc" -v --help >> help.txt 2>/dev/null || true
done
if [ "$(wc -l < help.txt)" -lt 100 ]; then
  echo "left out: neither clang nor gcc lists its options here, so the sweep has nothing to read"
else
  test_cmd python3 sweep.py gen help.txt forms.json lines.txt
  FILE=lines.txt verdicts > /dev/null
  test_cmd python3 sweep.py check forms.json verdicts.out admitted.txt

  # 4. The plants. First, one option the compilers list and Lake refuses is written into the list of admitted
  # options: the sweep must fail and name it. A sweep that passes here cannot fail, so its passing above says
  # nothing about what Lake admits.
  planted=$(python3 sweep.py plant forms.json verdicts.out admitted.txt planted.txt) || {
    echo "FAILURE: $planted"; exit 1; }
  echo "planted in the list of admitted options: $planted"
  if python3 sweep.py check forms.json verdicts.out planted.txt > plant.out 2>&1; then
    echo "FAILURE: the sweep passed with an option in the list that Lake admits in no form: it cannot fail"
    exit 1
  fi
  match_text "FAILURE: $planted" plant.out
  # Second, with no admitted option at all, every option Lake admits must be named.
  : > empty.txt
  if python3 sweep.py check forms.json verdicts.out empty.txt > plant.out 2>&1; then
    echo "FAILURE: the sweep passed with no admitted option at all: it cannot fail"
    exit 1
  fi
  match_text "and the list of admitted options does not hold it" plant.out
  echo "the sweep fails for an admission that is not Lake's, and for an option Lake admits that no one wrote down"
fi

# 5. A step whose argument the list does not know is always built, and no cache entry and no `-o` line keeps it.
#
# Two sources: `probe.c` reads no header of the package, so a step of it that the list knows reads no file of its own
# and may go to a store; `uses.c` reads `p.h` through the package's own `-I`, which keys the step and keeps it out of
# every store (`Internal.nativeShared`). The two are not the same question, and a row that mixes them would read a
# missing cache entry as the work of the list.
#
# The target runs with its package as the current one (`withCurrPackage`), as Lake builds a module's object, a library
# or an executable: Lake caches and maps no file of a custom target that has no current package, so without it every
# "no entry" row below would pass whatever the list said, and the control would fail.
lakefile() { # lakefile SOURCE ARG...: a package with one C object of SOURCE built with the given arguments
  # a row reads the `-o` files of its own builds only: one an earlier row left would answer for a build that wrote none
  rm -f p/out.jsonl p/out2.jsonl
  {
    printf 'import Lake\nopen Lake DSL System\n\npackage p\n\n'
    printf '@[default_target]\ntarget probe.o pkg : FilePath := withCurrPackage pkg.toPackage do\n'
    printf '  let srcJob ← inputTextFile <| pkg.dir / "native" / "%s"\n' "$1"
    printf '  buildLeanO (pkg.buildDir / "c" / "probe.o") srcJob #[] #[%s]\n' "$2"
  } > p/lakefile.lean
}
rm -rf p
mkdir -p p/native
cp lean-toolchain p/ 2>/dev/null || true
printf '#include <lean/lean.h>\nuint32_t p_next(uint32_t n) { return n + 1; }\n' > p/native/probe.c
printf '#include <lean/lean.h>\n#include "p.h"\nuint32_t p_next(uint32_t n) { return n + P_ONE; }\n' > p/native/uses.c
printf '#define P_ONE 1\n' > p/native/p.h
entries() { find "$LAKE_CACHE_DIR/artifacts" -name '*.o' 2>/dev/null | wc -l | tr -d ' '; }
# mappings FILE: the input-to-output mappings in a file that `-o` wrote. Its line 1 names the format and is no mapping
# (`Lake.schemaVersion`), so a count of every line reads one mapping in a file that holds none. A missing file, or one
# whose line 1 is no version, prints a word that `test` takes as no number, and the row fails on it.
mappings() {
  if [ ! -f "$1" ]; then echo "missing:$1"; return; fi
  if ! head -n 1 "$1" | grep -qE '^"[0-9]{4}-[0-9]{2}-[0-9]{2}"$'; then echo "no-version-line:$1"; return; fi
  tail -n +2 "$1" | grep -c . || true
}

# the control: every argument is a form of the list and the source reads no header of the package, so the object
# keys, reaches the cache and the `-o` list, and the second build has nothing to do
lakefile probe.c '"-O2", "-fPIC"'
(cd p && test_run build -o out.jsonl)
(cd p && test_run build --no-build)
test_cmd test "$(entries)" -ge 1
test_cmd test "$(mappings p/out.jsonl)" -ge 1

# the toolchain's own include directory is on the list, and its files are in the toolchain's traces, so the step
# keeps its key and reaches the stores as before
rm -rf p/.lake "$LAKE_CACHE_DIR"
lakefile probe.c "\"-O2\", \"-I\", \"$SYSROOT/include\""
(cd p && test_run build -o out.jsonl)
(cd p && test_run build --no-build)
test_cmd test "$(entries)" -ge 1
test_cmd test "$(mappings p/out.jsonl)" -ge 1

# the package's own `-I` is on the list too, and the compiler names what the source reads through it: that keys the
# object, and keeps it out of every store, which is not the same as an argument the list refuses
rm -rf p/.lake "$LAKE_CACHE_DIR"
lakefile uses.c '"-O2", "-Inative"'
(cd p && test_run build -o out.jsonl)
(cd p && test_run build --no-build)
(cd p && test_out "arguments read 1 file" build -v)
test_cmd test "$(entries)" -eq 0
test_cmd test "$(mappings p/out.jsonl)" -eq 0
# and the header the compiler named through `-Inative` is keyed with its bytes
printf '#define P_ONE 2\n' > p/native/p.h
(cd p && test_status 3 build --no-build)
echo "a header found through the package's own -I keys the object, and keeps it out of every store"

# a search directory outside the package and outside the toolchain. The source reads no header of its own, so a
# missing cache entry here is the work of the list and of nothing else, and the reason Lake gives says which it is
rm -rf p/.lake "$LAKE_CACHE_DIR"
lakefile probe.c '"-O2", "-I", ".."'
(cd p && test_run build -o out.jsonl)
(cd p && test_status 3 build --no-build)
(cd p && test_out "Lake cannot tell which files" build -v)
test_cmd test "$(entries)" -eq 0
test_cmd test "$(mappings p/out.jsonl)" -eq 0

# and the same step with one argument that is no form of the list at all
rm -rf p/.lake "$LAKE_CACHE_DIR"
lakefile probe.c '"-O2", "-fPIC", "-gsplit-dwarf"'
(cd p && test_run build -o out.jsonl)
(cd p && test_status 3 build --no-build)
(cd p && test_out "Lake cannot tell which files" build -v)
test_cmd test "$(entries)" -eq 0
test_cmd test "$(mappings p/out.jsonl)" -eq 0
echo "an argument the list does not know leaves the step out of the cache and out of the -o mapping"

# 5b. The verdict can CHANGE between two builds of the same argument text: `-Inotyet` is unknown while the directory
# is missing and known once it is there. The first build is always built and reaches no store, but it leaves its
# object and its trace on disk, so a build in which the step IS keyed must take them away and build again
# (`buildArtifactUnlessUpToDate`, the `<file>.unkeyed` mark): else the second build keeps an object that nothing
# keyed and puts it in the cache and in the `-o` list. The source reads no header of its own, so the second build's
# step is keyed and shared.
rm -rf p/.lake p/notyet "$LAKE_CACHE_DIR"
lakefile probe.c '"-O2", "-Inotyet"'
# the control first: with the directory there from the start, the second build has nothing to do, so a row that
# reads "work to do" below is reading the change of verdict and not a step that always rebuilds
mkdir -p p/notyet
(cd p && test_run build -o out.jsonl)
(cd p && test_run build --no-build)
test_cmd test "$(entries)" -ge 1
# now the same package, with the directory missing for the first build only
rm -rf p/.lake p/notyet p/out.jsonl "$LAKE_CACHE_DIR"
(cd p && test_run build -o out.jsonl)
(cd p && test_status 3 build --no-build)
(cd p && test_out "Lake cannot tell which files" build -v)
test_cmd test "$(entries)" -eq 0
test_cmd test "$(mappings p/out.jsonl)" -eq 0
# the refused build leaves its object and a mark beside it; a run that may build nothing (`--no-build`, which
# `lake setup-file` and `lake shake` take) must leave BOTH where they are, else opening a file in an editor deletes
# a library that nothing then rebuilds
test_cmd test -f p/.lake/build/c/probe.o
test_cmd test -f p/.lake/build/c/probe.o.unkeyed
mkdir -p p/notyet
# the build before this one read no file of the directory, so its result is not this build's: there is work to do,
# and what this build makes is the first result of the step that any store may hold
(cd p && test_status 3 build --no-build)
test_cmd test -f p/.lake/build/c/probe.o
test_cmd test -f p/.lake/build/c/probe.o.unkeyed
# `--old` compares modification times and not keys, so the mark in the key says nothing there: what holds is the
# mark beside the file, which the build that may write takes away with the file. The control below asks the same
# two commands of a build that was never refused, where both must say there is nothing to do.
(cd p && test_status 3 build --old --no-build)
(cd p && test_run build -o out2.jsonl)
test_cmd test ! -f p/.lake/build/c/probe.o.unkeyed
test_cmd test "$(entries)" -ge 1
test_cmd test "$(mappings p/out2.jsonl)" -ge 1
# the control for the two rows above: with the directory there from the start, a second build has nothing to do,
# with `--old` as well, so "work to do" above is the refused build's result and not a step that always rebuilds
rm -rf p/.lake "$LAKE_CACHE_DIR"
(cd p && test_run build)
(cd p && test_run build --no-build)
(cd p && test_run build --old --no-build)
echo "a build whose arguments the list refused does not hand its result to a build whose arguments it knows"

# 6. The link. `-L` of the toolchain's library directory keys it; `-L` of the package's own directory, which a job of
# this build can write a library into, and a library of the system do not.
rm -rf q "$LAKE_CACHE_DIR"
mkdir -p q/native
cp lean-toolchain q/ 2>/dev/null || true
printf 'def main : IO Unit := IO.println "q"\n' > q/Main.lean
qlakefile() { # qlakefile ARG...: an executable linked with the given arguments
  {
    printf 'import Lake\nopen Lake DSL System\n\npackage q where\n  moreLinkArgs := #[%s]\n\n' "$1"
    printf '@[default_target]\nlean_exe q where\n  root := `Main\n'
  } > q/lakefile.lean
}
qlakefile "\"-L\", \"$SYSROOT/lib\""
(cd q && test_run build)
(cd q && test_run build --no-build)
echo "the toolchain's own library directory keys the link as it did"
rm -rf q/.lake
qlakefile '"-Lnative"'
(cd q && test_run build)
(cd q && test_status 3 build --no-build)
(cd q && test_out "left out of every store" build -v)
rm -rf q/.lake
qlakefile '"-lm"'
(cd q && test_run build)
(cd q && test_status 3 build --no-build)
(cd q && test_out "left out of every store" build -v)
echo "a search directory of the package's own, and a system library, leave the link out of every store"

# 7. The installation's own arguments, handed in by a package as the `ffi` example does: `getLeanLinkSharedFlags` to
# `buildSharedLib`. Those are not judged (`Internal.withoutInstallArgs`), so the library keys as usual; one argument of
# the package's own that the list does not hold (`-Wl,-O1`, where the installation's flags hold `-Wl,` of their own)
# still leaves it out of every store.
rm -rf r "$LAKE_CACHE_DIR"
mkdir -p r/native
cp lean-toolchain r/ 2>/dev/null || true
printf '#include <lean/lean.h>\nuint32_t r_next(uint32_t n) { return n + 1; }\n' > r/native/r.c
rlakefile() { # rlakefile ARG...: an FFI shared library linked with the installation's flags and the given arguments
  {
    printf 'import Lake\nopen Lake DSL System\n\npackage r\n\n'
    printf 'target r.o pkg : FilePath := do\n'
    printf '  let srcJob ← inputTextFile <| pkg.dir / "native" / "r.c"\n'
    printf '  buildO (pkg.buildDir / "c" / "r.o") srcJob #["-I", (← getLeanIncludeDir).toString] #["-fPIC"] "c++"\n\n'
    printf '@[default_target]\ntarget libr pkg : Dynlib := do\n'
    printf '  let o ← r.o.fetch\n'
    printf '  buildSharedLib "r" (pkg.sharedLibDir / nameToSharedLib "r") #[o] #[]\n'
    printf '    #["-L", (← getLeanLibDir).toString] ((← getLeanLinkSharedFlags) ++ #[%s]) "c++" getLeanTrace\n' "$1"
  } > r/lakefile.lean
}
rlakefile ''
(cd r && test_run build)
(cd r && test_run build --no-build)
(cd r && test_not_out "left out of every store" build -v)
echo "the installation's own link flags, handed in by the package, keep the library keyed"
rm -rf r/.lake
rlakefile '"-Wl,-O1"'
(cd r && test_run build)
(cd r && test_status 3 build --no-build)
(cd r && test_out "left out of every store" build -v)
echo "an argument of the package's own beside them is judged as before"

# 7b. The same question asked of the step that takes the installation's runs out (`Internal.withoutInstallArgs`),
# with no link: a run handed back whole is not judged, and a run that stands where a split flag of the package's own
# would eat its first word is left in, so the step is unknown. Without that, `-D` and the `foo` after the run read as
# `-D foo`, while the real command gives the linker a file called `foo` that no key holds.
{
  printf '|ccLinkSharedFlags|\n'
  printf -- '-fPIC|ccFlags|-O2\n'
  printf -- '-D|ccLinkSharedFlags|foo\n'
  printf -- '-I|ccFlags|native\n'
  printf -- '-O2|ccLinkSharedFlags|-Wl,-O1\n'
} > handed.txt
# `lake script run NAME`, as `verdicts` above calls its script; its output goes into the log either way
"$LAKE" script run handed handed.txt > handed.out 2>&1 ||
  { cat handed.out; echo "FAILURE: the handed script failed"; exit 1; }
cat handed.out
# a run this installation leaves empty takes nothing out, so every row below would read the package's own arguments
# alone and say nothing about the removal: that is UNKNOWN, not a pass
for run in ccFlags ccLinkSharedFlags; do
  n=$(awk -F'\t' -v r="$run" '$1=="runsize" && $2==r {print $3}' handed.out)
  if [ -z "$n" ] || [ "$n" -lt 1 ]; then
    echo "FAILURE: UNKNOWN: this installation's $run is empty ('$n'), so the rows below judge nothing"; exit 1
  fi
done
row() { # row LINE VERDICT
  got=$(awk -F'\t' -v l="$1" '$1=="handed" && $3==l {print $2}' handed.out)
  if [ "$got" != "$2" ]; then
    echo "FAILURE: '$1' is $got, expected $2"; exit 1
  fi
}
row '|ccLinkSharedFlags|' known
row '-fPIC|ccFlags|-O2' known
row '-D|ccLinkSharedFlags|foo' unknown
row '-I|ccFlags|native' unknown
row '-O2|ccLinkSharedFlags|-Wl,-O1' unknown
echo "an installation run handed back whole is not judged, and one that a split flag of the package's own would eat is"
