#!/usr/bin/env bash
source ../common.sh

# Native files (objects, archives, shared libraries) of a package that two workspaces require by path, and so build in
# one build directory (LINUX-4202). Each race row holds one build at a set point, with a pause and not by chance, while
# the other build runs; `row.sh` says what each row starts from and checks. A row runs in each order of the two
# workspaces (`ORDERS`, default `ab ba`), each time in its own tree, and prints `ROW <row>-<order> ok` only when it
# reached its last check; `CASES` selects rows.
# - full-trace, full-hash: a write that fails as on a full disk fails the build (no race; order `ab` only).
# - rsp: two builds of one library with two lists of objects; the first one's archiver is held.
# - obj-race, obj-map: two builds of one object from two versions of its compile argument; the first one is held between
#   the rename of its object and its trace, with the Lake cache off (obj-race) or on (obj-map).
# - c-src: the first build's C compiler is held before it reads a module's C file, which the second build replaces.
# - c-edit, c-edit-lean: the first build's C compiler is held before it reads a user's C file, which the row edits in
#   place (`buildO`, `buildLeanO`).
# - link-back: the first build's archiver reads an object that the second build replaced, and that is put back before
#   Lake sees the archiver end; link-before: the second build replaces the object right before the first one hashes it.
# - exe-before: the second build replaces an object of a program right before the first one looks at it for the link.
# - input-archive, input-archive-cache: an `input_file` archive and an object that no trace names are linked into a static
#   library, a shared library and a program, and a second build links nothing (no race), with the Lake cache off or on.
# - foreign-archive: an archive that a program links is made again outside Lake (no race).
# - link-churn, link-churn-forever: a hard link to the object is made and removed during each of the first 4 links of
#   the library, or during every one (no second build: the churn is what another tree's restore makes).

if [ "${OS:-}" = Windows_NT ] || [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the rows hold Lake and its tools with LD_PRELOAD libraries and wrappers (Linux only)"
  exit 0
fi

./clean.sh
mkdir -p work
test_cmd cc -shared -fPIC -o work/interpose.so ../usageKeepPush/Interpose.c -ldl
test_cmd cc -shared -fPIC -o work/fault.so Fault.c -ldl
# The rows' C compiler, linker and archiver (`LEAN_CC`, `LEAN_AR`) is `work/hold-tool`, a machine-code program that runs
# `hold-tool.sh` with its arguments, as an image's `clang-21` is machine code: Lake reuses a native step's output only
# where its tool is machine code or of the toolchain (`Lake.Internal.nativeReuse`), and a row sees a replay or a cache
# hit only with that reuse. A row whose build says a step is always built is UNKNOWN
printf '#include <unistd.h>\nint main(int c, char **v) { (void)c; execv("%s", v); return 127; }\n' \
  "$PWD/hold-tool.sh" > work/hold-tool.c
test_cmd cc -o work/hold-tool work/hold-tool.c
CASES="${CASES=full-trace full-hash rsp obj-race obj-map c-src c-edit c-edit-lean link-back link-before exe-before \
input-archive input-archive-cache foreign-archive link-churn link-churn-forever}"
ORDERS="${ORDERS=ab ba}"
fail=0 rows=0
for r in $CASES; do
  case $r in
    full-*|link-churn*|c-edit*|*-archive*) orders=ab ;;
    *) orders=$ORDERS ;;
  esac
  for o in $orders; do
    rows=$((rows + 1))
    if out=$(bash ./row.sh "$r" "$o" 2>&1); then rc=0; else rc=$?; fi
    echo "$out"
    # the two ways a step can be built always: the tool check (`always built: `) and the arguments the package wrote,
    # which Lake reports at verbose level. A row that cannot see the second could not fail for the case this release
    # is about
    if [ "$rc" = 0 ] && grep -qE 'always built: |built here, and left out of every store' <<< "$out"; then
      echo "FAILURE: UNKNOWN: a build of the row built a native step always (no reuse), so the row cannot see a replay"
      rc=1
    fi
    if [ "$rc" = 0 ] && grep -qx "ROW $r-$o ok: last check reached" <<< "$out"; then
      echo "ROW $r-$o ok"
    else
      echo "ROW $r-$o FAILED (rc $rc)"
      fail=1
    fi
  done
done
if [ "$rows" = 0 ]; then echo "FAILURE: UNKNOWN: no row ran"; exit 1; fi
if [ "$fail" = 0 ]; then echo "all checks passed"; fi
exit "$fail"
