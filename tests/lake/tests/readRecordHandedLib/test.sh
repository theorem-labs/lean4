#!/usr/bin/env bash
# A handed plugin or dynlib whose bytes Lake holds is bound in the read record without hashing it
# (`lean_read_record_handed_lib`, `scan_new` in src/runtime/runtime_digest.cpp): its `dlopen` row has no `read`, no row
# of any operation at its path has one, and the search binder keeps its place there (a `dlsearch` row with no `read`).
# The library is a `lib` line of `--reads-stamps` with the object Lake took the key's hash from; on the build service
# (`--reads-handed`) no library is hashed (`lean_runtime_digest_handed`). Each row runs `lean` alone with a setup file from
# `lake setup-file`, as Lake's compiles hand their libraries: the setup's libraries load in `runFrontend`, after
# `Lean.ReadRecord.expect` has read the stamps. Rows:
# - bound: the line's object is the mapped one: the row has no `read`, nor any other row at its path; its place is kept.
# - moved: the library rewritten in place after the line was written (same inode, more bytes): hashed, with all its
#   bytes. Control: the planted `expect-any`, which compares nothing, binds it without them (it must lose this row).
# - link: the setup names a link to the library and the line names the link: the row is at the real path, which no line
#   names, so it is hashed.
# - command line: `--load-dynlib` loads while the options are read, before the stamps are: hashed, though a line names
#   the library (Lake hands no library so).
# - service: no row of any operation at the library's path has a `read`, by its real path and through a link, and its
#   place is kept; also of the libdep.so that a handed libtop.so pulls in, and at the place the search found it. Control:
#   the same compile without `--reads-handed` hashes each of them (it must lose these rows).
# - needed: the setup hands libtop.so, which needs libdep.so (DT_NEEDED, run path `$ORIGIN`), which the loader maps by
#   itself. With a line for each, neither `dlopen` row has a `read`, no row at libtop.so has one, and the `dlsearch` row
#   at the place the search found libdep.so has its bytes; with a line for libtop.so only, libdep.so is hashed (a library
#   Lake did not hand). libdep.so with one byte changed in place (same size) after its line was written: hashed; control:
#   the planted `expect-any` binds it without its bytes (it must lose this row).
# - needed by path: the setup hands libtop2.so, linked with libdep2.so by its absolute path (no `DT_SONAME`, so its
#   `DT_NEEDED` is that path, which the loader opens without a search), each with a line: neither `dlopen` row has a
#   `read`, and the `dlsearch` row at libdep2.so's path has its bytes (in another checkout the same libtop2.so would
#   load this libdep2.so, and only that row sees it change).
# - Lake: a module whose library loads libk.so (`dynlibs`) is handed it by a `lib` line (`lake-lib-line`, read from the
#   compile's stage while the compile is held before `lean` starts), builds, then is kept (`lake-kept`): the place row of
#   the bound library is keyed (`ModuleReads.classify`; without that case the module has no key and compiles on every
#   build). With one byte of libk.so changed in place (same size), it compiles again (`lake-changed`): the key holds the
#   library's bytes.
# - Lake, decided and swapped: a decision of the store (the rows above go by the module's own trace). Jobs of the build
#   make libsa.so and libsb.so from one C file, each with a value from the lakefile (`-DSW_VALUE`), so that a decision
#   judges them (`nativeFact`: a library no job made refuses every decision). Both are handed to Sw.A and to Sw.Uses,
#   which imports Sw.A and whose code loads libsa.so by its path. The libraries are built more than 2 s before the
#   modules' compiles (`statTellsBytes`), so that `lib` lines hand them.
#   - sw-place-check: Sw.Uses's store entry checks the place of libsa.so by the SHA-256 that COMPILE.json gives it.
#   - decided: Sw.A gains a declaration that Sw.Uses does not use: Sw.Uses is kept by a decision. Red without the place
#     row's case in `ModuleReads.classify` (the compile has no key, so no entry).
#   - swapped: the libraries exchange their bytes (each is made with the other's value) and their order in `dynlibs`.
#     The identity holds the libraries' bytes in load order with no path, so it is the same, but libsa.so now holds
#     libsb.so's bytes: Sw.Uses compiles, its entry found and refused. Red where the place check names the kind alone
#     (LINUX-2693). Control: `swapped-bytes`, each library now has the other's former bytes.
source ../common.sh

TEST_DIR=$PWD
./clean.sh
trap 'cd "$TEST_DIR" && ./clean.sh' EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the read record binds loaded objects on Linux only"
  exit 0
fi
mkdir -p work/ws/Sd work/ws/Sl work/ws/St work/ws/Sp work/ws/Sk
cd work
W=$PWD
cc -shared -fPIC -o libh.so -DDEP_VALUE=1 "$TEST_DIR/../dynlibSearch/Dep.c"
cp libh.so libk.so
ln -s libh.so liblink.so
printf 'int dep_value(void) { return 7; }\n' > dep.c
printf 'int dep_value(void);\nint top_value(void) { return dep_value(); }\n' > top.c
cc -shared -fPIC -o libdep.so dep.c
cc -shared -fPIC -o libtop.so top.c -L. -ldep -Wl,-rpath,'$ORIGIN'
cc -shared -fPIC -o libdep2.so dep.c
cc -shared -fPIC -o libtop2.so top.c "$PWD/libdep2.so"
echo 'def probe : Nat := 1' > Probe.lean
failed=()
state() {  # state FILE: Lake's state of a file (`Lake.stateOf`)
  python3 -I - "$1" <<'PY'
import os, sys
st = os.stat(sys.argv[1])
t = lambda ns: f"{ns // 10**9}.{ns % 10**9:09d}"
print(f"{st.st_dev}\t{st.st_ino}\tfile:{st.st_size}:{t(st.st_mtime_ns)}:{t(st.st_ctime_ns)}")
PY
}
row() {  # row RECORD PATH: the `read` of a `dlopen` row of PATH that has one, else `empty` (`none`: no row). A library
  # the setup loads has two such rows, the load's own observation (no `read`) and the scan's; a bound scan row is the
  # same row as the observation, so only a row with bytes tells the library was hashed (measured:
  # taking the first row read the observation's `empty` for a hashed library)
  python3 -I - "$1" "$2" <<'PY'
import json, sys
rows = [e for e in json.load(open(sys.argv[1]))["reads"] if e[1] == "dlopen" and e[0] == sys.argv[2]]
full = [e[7] for e in rows if e[7]]
print(full[0] if full else ("empty" if rows else "none"))
PY
}
search() {  # search RECORD PATH: the `read` of a `dlsearch` row of PATH that has one, else `empty` (`none`: no row)
  python3 -I - "$1" "$2" <<'PY'
import json, sys
rows = [e for e in json.load(open(sys.argv[1]))["reads"] if e[1] == "dlsearch" and e[0] == sys.argv[2]]
full = [e[7] for e in rows if e[7]]
print(full[0] if full else ("empty" if rows else "none"))
PY
}
place() {  # place RECORD PATH: `place` if a `dlsearch` row of PATH has a file's state and no `read`, else `none`
  python3 -I - "$1" "$2" <<'PY'
import json, sys
rows = [e for e in json.load(open(sys.argv[1]))["reads"]
        if e[1] == "dlsearch" and e[0] == sys.argv[2] and e[3].startswith("file:") and not e[7]]
print("place" if rows else "none")
PY
}
anyread() {  # anyread RECORD PATH: `bytes` if a row of any operation at PATH has a `read`, else `nobytes` (`none`: no row)
  python3 -I - "$1" "$2" <<'PY'
import json, sys
rows = [e for e in json.load(open(sys.argv[1]))["reads"] if e[0] == sys.argv[2]]
print("bytes" if any(e[7] for e in rows) else ("nobytes" if rows else "none"))
PY
}
check() {  # check LABEL GOT WANT
  if [ "$2" = "$3" ]; then echo "ok: $1: $2"; else echo "FAILED: $1: $2, not $3"; failed+=("$1"); fi
}
hashed() { case "$1" in none|empty) echo "$1" ;; *) echo hashed ;; esac; }

# The workspace whose setup files hand the library (`Sd`) and a link to it (`Sl`)
cd ws
cat > lakefile.lean <<EOF
import Lake
open System Lake DSL

package sd

target handed : Dynlib :=
  return Job.pure {name := "h", path := "$W/libh.so"}

target linked : Dynlib :=
  return Job.pure {name := "link", path := "$W/liblink.so"}

lean_lib Sd where
  dynlibs := #[\`@/handed]

lean_lib Sl where
  dynlibs := #[\`@/linked]

target top : Dynlib :=
  return Job.pure {name := "top", path := "$W/libtop.so"}

lean_lib St where
  dynlibs := #[\`@/top]

target top2 : Dynlib :=
  return Job.pure {name := "top2", path := "$W/libtop2.so"}

lean_lib Sp where
  dynlibs := #[\`@/top2]

target kept : Dynlib :=
  return Job.pure {name := "k", path := "$W/libk.so"}

lean_lib Sk where
  dynlibs := #[\`@/kept]
EOF
echo 'def uses : Nat := 1' > Sk/Uses.lean
echo 'def uses : Nat := 1' > Sd/Uses.lean
echo 'def uses : Nat := 1' > Sl/Uses.lean
lake setup-file Sd/Uses.lean > "$W/sd.setup.json"
lake setup-file Sl/Uses.lean > "$W/sl.setup.json"
echo 'def uses : Nat := 1' > St/Uses.lean
lake setup-file St/Uses.lean > "$W/st.setup.json"
echo 'def uses : Nat := 1' > Sp/Uses.lean
lake setup-file Sp/Uses.lean > "$W/sp.setup.json"
run() {  # run LIB RECORD STAMPS [ENV...]: `lean` on LIB's module (Sd: the library, Sl: the link) with its setup file
  local lib=$1 rec=$2 stamps=$3; shift 3
  local low; low=$(echo "$lib" | tr 'A-Z' 'a-z')
  env "$@" lean --setup="$W/$low.setup.json" --reads="$W/$rec" --reads-stamps="$W/$stamps" "$lib/Uses.lean"
}

# service: no library is hashed, whatever path it is reached by; the same compile without the flag hashes each
lean --setup="$W/sd.setup.json" --reads="$W/service.json" --reads-handed Sd/Uses.lean
check service "$(anyread "$W/service.json" "$W/libh.so")" nobytes
check service-place "$(place "$W/service.json" "$W/libh.so")" place
lean --setup="$W/sl.setup.json" --reads="$W/service-link.json" --reads-handed Sl/Uses.lean
check service-link "$(anyread "$W/service-link.json" "$W/libh.so")" nobytes
lean --setup="$W/st.setup.json" --reads="$W/service-needed.json" --reads-handed St/Uses.lean
check service-needed "$(anyread "$W/service-needed.json" "$W/libdep.so")" nobytes
check service-needed-place "$(place "$W/service-needed.json" "$W/libdep.so")" place
lean --setup="$W/sd.setup.json" --reads="$W/local.json" Sd/Uses.lean
check service-control "$(hashed "$(row "$W/local.json" "$W/libh.so")")" hashed
lean --setup="$W/st.setup.json" --reads="$W/local-needed.json" St/Uses.lean
check service-needed-control "$(anyread "$W/local-needed.json" "$W/libdep.so")" bytes

# bound
printf 'lib\t%s/libh.so\t%s\n' "$W" "$(state "$W/libh.so")" > "$W/bound.stamps"
run Sd bound.json bound.stamps
check bound "$(row "$W/bound.json" "$W/libh.so")" empty
check bound-no-bytes "$(anyread "$W/bound.json" "$W/libh.so")" nobytes
check bound-place "$(place "$W/bound.json" "$W/libh.so")" place
# command line: the same line, the library loaded by `--load-dynlib` before the stamps are read
(cd "$W" && lean --load-dynlib="$W/libh.so" --reads="$W/cmdline.json" --reads-stamps="$W/bound.stamps" Probe.lean)
check cmdline "$(hashed "$(row "$W/cmdline.json" "$W/libh.so")")" hashed
# link: the line names the link, which the setup names
printf 'lib\t%s/liblink.so\t%s\n' "$W" "$(state "$W/libh.so")" > "$W/link.stamps"
run Sl link.json link.stamps
check link "$(hashed "$(row "$W/link.json" "$W/libh.so")")" hashed
# moved: the same inode, with bytes after the library's, which no load maps
ino=$(stat -c %i "$W/libh.so")
printf 'more bytes, after the library' >> "$W/libh.so"
check moved-inode "$(stat -c %i "$W/libh.so")" "$ino"
run Sd moved.json bound.stamps
check moved "$(hashed "$(row "$W/moved.json" "$W/libh.so")")" hashed
run Sd planted.json bound.stamps LEAN_READ_RECORD_PLANT=expect-any
if [ "$(row "$W/planted.json" "$W/libh.so")" = empty ]; then
  echo "CONTROL: moved-expect-any: lost (bound without its bytes)"
else
  echo "FAILED: CONTROL: moved-expect-any: the runtime that does not compare hashed it"; failed+=(control)
fi

# needed: libtop.so from the setup, libdep.so mapped by the loader as libtop.so's DT_NEEDED
printf 'lib\t%s/libtop.so\t%s\n' "$W" "$(state "$W/libtop.so")" > "$W/top.stamps"
printf 'lib\t%s/libdep.so\t%s\n' "$W" "$(state "$W/libdep.so")" > "$W/dep.stamps"
cat "$W/top.stamps" "$W/dep.stamps" > "$W/needed.stamps"
run St needed.json needed.stamps
check needed-top "$(row "$W/needed.json" "$W/libtop.so")" empty
check needed-dep "$(row "$W/needed.json" "$W/libdep.so")" empty
check needed-top-no-bytes "$(anyread "$W/needed.json" "$W/libtop.so")" nobytes
check needed-dep-search "$(hashed "$(search "$W/needed.json" "$W/libdep.so")")" hashed
run St needed-unhanded.json top.stamps
check needed-unhanded-top "$(row "$W/needed-unhanded.json" "$W/libtop.so")" empty
check needed-unhanded-dep "$(hashed "$(row "$W/needed-unhanded.json" "$W/libdep.so")")" hashed
# one byte of libdep.so changed in place, same size and inode, its old line still handed
python3 -I - "$W/libdep.so" <<'PY'
import os, sys
p = sys.argv[1]
with open(p, 'r+b') as f:
    f.seek(os.path.getsize(p) - 1)
    b = f.read(1)
    f.seek(-1, os.SEEK_CUR)
    f.write(bytes([b[0] ^ 1]))
PY
run St needed-moved.json needed.stamps
check needed-moved "$(hashed "$(row "$W/needed-moved.json" "$W/libdep.so")")" hashed
run St needed-planted.json needed.stamps LEAN_READ_RECORD_PLANT=expect-any
if [ "$(row "$W/needed-planted.json" "$W/libdep.so")" = empty ]; then
  echo "CONTROL: needed-moved-expect-any: lost (bound without its bytes)"
else
  echo "FAILED: CONTROL: needed-moved-expect-any: the runtime that does not compare hashed it"; failed+=(needed-control)
fi

# needed by path: libtop2.so's DT_NEEDED is libdep2.so's absolute path (no DT_SONAME), both handed
check needed-path-elf "$(readelf -d "$W/libtop2.so" 2>&1 | grep -c "Shared library: \[$W/libdep2.so\]")" 1
printf 'lib\t%s/libtop2.so\t%s\n' "$W" "$(state "$W/libtop2.so")" > "$W/path.stamps"
printf 'lib\t%s/libdep2.so\t%s\n' "$W" "$(state "$W/libdep2.so")" >> "$W/path.stamps"
run Sp needed-path.json path.stamps
check needed-path-top "$(row "$W/needed-path.json" "$W/libtop2.so")" empty
check needed-path-dep "$(row "$W/needed-path.json" "$W/libdep2.so")" empty
check needed-path-dep-search "$(hashed "$(search "$W/needed-path.json" "$W/libdep2.so")")" hashed

# Lake: handed by a `lib` line, builds, keeps; compiles again after one byte of the library changed in place
sleep 3  # libk.so's stat must tell its bytes (`statTellsBytes`): its status change more than 2 s old
mkdir -p "$W/hold" && touch "$W/hold/Sk.Uses.hold"
LAKE_TEST_HOLD_DIR="$W/hold" lake build -v Sk.Uses > first.out 2>&1 &
pid=$!
for _ in $(seq 600); do [ -e "$W/hold/Sk.Uses.started" ] && break; sleep 0.1; done
# `|| :` each: under `set -e` a stage not found must still release the held compile, and a failed build still print
cat .lake/build/stage/Sk.Uses*/reads.stamps > "$W/lake.stamps" 2> /dev/null || :
touch "$W/hold/Sk.Uses.go"
rc=0; wait $pid || rc=$?
cat first.out
[ $rc = 0 ] || { echo "FAILED: lake-first: lake build exited $rc"; exit 1; }
match_pat 'Built Sk\.Uses' first.out
check lake-lib-line "$(grep -c "^lib"$'\t'"$W/libk.so"$'\t' "$W/lake.stamps" || :)" 1
lake build -v Sk.Uses > again.out 2>&1
cat again.out
# Rows, not ends of the test, so that a run that fails one (a mutant's) reaches the rows below
if no_match_pat 'Built Sk\.' again.out > /dev/null; then got=kept; else got=compiled; fi
check lake-kept "$got" kept
python3 -I - "$W/libk.so" <<'PY'
import os, sys
p = sys.argv[1]
with open(p, 'r+b') as f:
    f.seek(os.path.getsize(p) - 1)
    b = f.read(1)
    f.seek(-1, os.SEEK_CUR)
    f.write(bytes([b[0] ^ 1]))
PY
lake build -v Sk.Uses > changed.out 2>&1
cat changed.out
if match_pat 'Built Sk\.Uses' changed.out > /dev/null; then got=compiled; else got=kept; fi
check lake-changed "$got" compiled

# Lake, decided and swapped: libraries that jobs of the build make, judged by decisions of the store
SW=$W/sw
mkdir -p "$SW/Sw"
printf 'int sw_value(void) { return SW_VALUE; }\n' > "$SW/sw.c"
sw_lakefile() {  # sw_lakefile A B FIRST SECOND: the values of libsa.so and libsb.so, and the two libraries in load order
  cat > "$SW/lakefile.lean" <<EOF
import Lake
open System Lake DSL

package sw

target sa.o pkg : FilePath := do
  buildO (pkg.buildDir / "c" / "sa.o") (← inputTextFile <| pkg.dir / "sw.c") #[] #["-fPIC", "-DSW_VALUE=$1"] "cc"

target sb.o pkg : FilePath := do
  buildO (pkg.buildDir / "c" / "sb.o") (← inputTextFile <| pkg.dir / "sw.c") #[] #["-fPIC", "-DSW_VALUE=$2"] "cc"

target sa pkg : Dynlib := do
  buildSharedLib "sa" (pkg.buildDir / "sw" / "libsa.so") #[← sa.o.fetch] #[] (linker := "cc")

target sb pkg : Dynlib := do
  buildSharedLib "sb" (pkg.buildDir / "sw" / "libsb.so") #[← sb.o.fetch] #[] (linker := "cc")

lean_lib Sw where
  dynlibs := #[\`@/$3, \`@/$4]
EOF
}
printf 'def a : Nat := 1\n' > "$SW/Sw/A.lean"
cat > "$SW/Sw/Uses.lean" <<EOF
import Lean.LoadDynlib
import Sw.A
#eval show IO Unit from do
  let d ← Lean.Dynlib.load "$SW/.lake/build/sw/libsa.so"
  IO.println (d.get? "sw_value").isSome
def uses : Nat := a
EOF
swlake() {  # swlake ROW TARGET...: `lake build -v` in $SW with a Lake cache and store of its own, no artifact cache (a
  # library is made again, not restored), the build's decisions in $W/ROW.dec and its output in $W/ROW.out. A failed build
  # ends the test
  local row=$1 rc=0
  shift
  : > "$W/$row.dec"
  (cd "$SW" && env -u LAKE_USAGE_KEEP -u LAKE_REMOTE_CACHE -u LAKE_REMOTE_EXEC LAKE_CACHE_DIR="$W/sw.cache" \
    LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DECISIONS="$W/$row.dec" lake build -v "$@") > "$W/$row.out" 2>&1 || rc=$?
  [ $rc = 0 ] && return 0
  cat "$W/$row.out"
  echo "FAILED: $row: lake build exited $rc"
  exit 1
}
decision() { usage_decision "$1" "$2" "$3" || :; }  # decision DECISIONS MODULE FIELD, or why there is none
placecheck() {  # placecheck STORE MODULE NAME: the expectations of the `dlsearch` checks of a path ending in /NAME in the
  # file checks of MODULE's entries in the store STORE (`none`: no such check). The module's own read record holds only the
  # checks of files Lake hashes for no key, so not this one
  python3 -I - "$1" "$2" "$3" <<'PY'
import json, os, sys
store, module, name = sys.argv[1:4]
got = set()
try:
    for ident in sorted(os.listdir(os.path.join(store, "idx"))):
        if ".tmp." in ident:
            continue
        for entry in json.load(open(os.path.join(store, "idx", ident))):
            e = json.load(open(os.path.join(store, "cas", entry)))
            if e.get("module") != module or not e.get("reads"):
                continue
            checks = json.load(open(os.path.join(store, "cas", e["reads"])))["checks"]
            got |= {c[2] for c in checks if c[1] == "dlsearch" and c[0].endswith("/" + name)}
except (OSError, ValueError, KeyError, TypeError) as ex:
    print(f"unreadable: {ex}")
    sys.exit(0)
print(" ".join(sorted(got)) if got else "none")
PY
}
sha() { sha256sum "$1" | cut -d' ' -f1; }
sw_lakefile 1 2 sa sb
swlake sw-libs sa sb
sleep 3  # the libraries' stat must tell their bytes (`statTellsBytes`)
swlake sw-first Sw.Uses
cat "$W/sw-first.out"
match_pat 'Built Sw\.Uses' "$W/sw-first.out"
swstore=$(LAKE_CACHE_DIR="$W/sw.cache" usage_store)
if usage_has_entry "$swstore" Sw.Uses; then got=entry; else got=none; fi
check sw-entry "$got" entry
sa_sha=$(sha "$SW/.lake/build/sw/libsa.so")
sb_sha=$(sha "$SW/.lake/build/sw/libsb.so")
check sw-place-check "$(placecheck "$swstore" Sw.Uses libsa.so)" "sha256:$sa_sha"
# decided: an edit of Sw.A that Sw.Uses does not use
printf 'def unused : Nat := 2\n' >> "$SW/Sw/A.lean"
swlake decided Sw.Uses
check decided "$(decision "$W/decided.dec" Sw.Uses verdict)" keep
# swapped: each library made with the other's value, and the two in the other order
sw_lakefile 2 1 sb sa
swlake sw-libs2 sa sb
check swapped-bytes "$(sha "$SW/.lake/build/sw/libsa.so") $(sha "$SW/.lake/build/sw/libsb.so")" "$sb_sha $sa_sha"
[ "$sa_sha" != "$sb_sha" ] || check swapped-differ "one SHA-256 for both libraries" "two"
sleep 3
swlake swapped Sw.Uses
cat "$W/swapped.out"
rule=$(decision "$W/swapped.dec" Sw.Uses rule)
if [ "$rule" = no-entry ]; then found=no-entry; else found=entry-found; fi
check swapped "$(decision "$W/swapped.dec" Sw.Uses verdict), $found" "compile, entry-found"
echo "swapped: the decision's rule is $rule"

if [ ${#failed[@]} -gt 0 ]; then echo "FAILED: ${failed[*]}"; exit 1; fi
echo "readRecordHandedLib: all rows hold"
