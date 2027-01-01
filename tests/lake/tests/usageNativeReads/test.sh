#!/usr/bin/env bash
# A module whose compile loads the workspace's own native code (here `Put`, a precompiled library) can read a file
# through that code, and Lean's read record does not see such a read. Then only the module's key says what the compile
# was given. After a change of a file in the key, a build must compile the module again, or give outputs equal to those
# of a build from nothing. In the first three rows `Garden.Look` puts into `Garden.seen` a digest of one file that C code
# of `Put` reads by `open` and `read`:
#   needs      `notes.txt`, which the library `Garden` needs (an `input_file`). It gets other bytes.
#   olean      `.lake/build/lib/lean/Garden/A.olean`, the output of an import. `Garden.A` gets a definition that
#              `Garden.Look` does not use.
#   unchanged  `side.txt`, which no target names; the library needs `notes.txt`, which no compile reads. `side.txt`
#              stays, `notes.txt` gets a new modification time and the same bytes, and `Garden.B`, which `Garden.Look`
#              does not import, changes. `Garden.Look` must not compile again.
# Three rows where the code that reads `notes.txt` (as in `needs`) is somewhere else, and Lake must see it:
#   shim       in `libgshim.so`, which `Put`'s library needs (`DT_NEEDED`, linked by `-l`); the function has Lean's
#              prefix `lean_`, so only the library that it needs tells of it.
#   shimpath   the same, but `libgshim.so` has no `DT_SONAME` and is linked by its absolute path, which the linker then
#              writes as the needed name: a path, never a file of the toolchain.
#   plugin     in `Put`'s own shared library, which the compile loads as a plugin (`plugins`), not as a precompiled
#              import.
# In these three a line must give the reason: for `plugin` the rule (`incomplete-closure` with the library's reason);
# for `shim` and `shimpath` the load that the read record saw (the loader searched for or loaded a file of `shim/`,
# which the setup does not name), which refuses the entry before the rule is asked, or else the rule's reason.
# And two rows without such code, where `Garden.A` gets a definition that `Garden.Look` does not use, and `Garden.Look`
# must not compile again:
#   pure       `Put` is Lean code only, which reaches files through Lean's primitives alone: the usage decision still
#              keeps a module that loads it. Lake reads the library's dynamic section at least once.
#   none       no library at all: Lake reads no library's dynamic section.
# And one row of the rule's functions alone (`lean --run` of a file that imports Lake):
#   rule       bytes that are no ELF file cannot be read, and such a library may reach the system; a needed library
#              that is neither handed nor the toolchain's may too (controls: handed, or the toolchain's); a needed name
#              with a `/` is not the toolchain's, also where the file exists; a plain name of a file in the folder is
#              (the control).
# Each row builds from nothing, makes its change and builds again; then a build from nothing of the changed sources in a
# directory of its own gives the outputs to compare. A line `NATIVE-READS[ROW]: OK|BAD: ...` per row; the test fails
# unless each is OK, and on an empty set of rows.
source ../common.sh
./clean.sh
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then echo "SKIPPED: the C code of the rows calls open and read (Linux only)"; exit 0; fi
: "${CASES=needs olean unchanged shim shimpath plugin pure none rule}"
if [ -z "${CASES// /}" ]; then echo "NATIVE-READS-SUMMARY: FAIL: no row to run"; exit 2; fi
unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
mkdir work
W=$PWD/work
# The line of `lake build -v` for each library whose dynamic section the Lake process reads (`Lake.nativeReach?`)
READ_LINE="Lake read the library's dynamic section"

failed=()
result() {
  echo "NATIVE-READS[$1]: $2"
  case "$2" in OK*) ;; *) failed+=("$1") ;; esac
}

# tree DIR WAY FILE NEEDS: a workspace in DIR. WAY `digest`: `Put` reads FILE (a path from the workspace) in C;
# `shim`, `shimpath`: C code of `libgshim.so` reads it, linked as the row says; `plugin`: as `digest`, but `Put` is
# loaded as a plugin; `pure`: `Put` is Lean code only; `none`: no `Put`. NEEDS `yes`: `Garden` needs `notes.txt`.
tree() {
  local dir=$1 way=$2 file=$3 needs=$4
  mkdir -p "$dir/Garden"
  {
    printf 'name = "garden"\ndefaultTargets = ["Garden"]\n\n'
    case $way in
      none) ;;
      plugin) printf '[[lean_lib]]\nname = "Put"\n\n' ;;
      shim) printf '[[lean_lib]]\nname = "Put"\nprecompileModules = true\nmoreLinkArgs = ["-L%s/shim", "-lgshim", "-Wl,-rpath,%s/shim"]\n\n' "$dir" "$dir" ;;
      shimpath) printf '[[lean_lib]]\nname = "Put"\nprecompileModules = true\nmoreLinkArgs = ["%s/shim/libgshim.so"]\n\n' "$dir" ;;
      *) printf '[[lean_lib]]\nname = "Put"\nprecompileModules = true\n\n' ;;
    esac
    printf '[[lean_lib]]\nname = "Garden"\n'
    if [ "$way" = plugin ]; then printf 'plugins = ["Put:shared"]\n'; fi
    if [ "$needs" = yes ]; then printf 'needs = ["paper"]\n\n[[input_file]]\nname = "paper"\npath = "notes.txt"\n'; fi
  } > "$dir/lakefile.toml"
  printf 'one\n' > "$dir/notes.txt"
  printf 'side\n' > "$dir/side.txt"
  printf 'import Garden.Look\nimport Garden.B\n' > "$dir/Garden.lean"
  printf 'def Garden.a : Nat := 1\n' > "$dir/Garden/A.lean"
  printf 'import Garden.A\n\ndef Garden.b := Garden.a + 1\n' > "$dir/Garden/B.lean"
  case $way in
    shim|shimpath)
      mkdir -p "$dir/shim"
      cat > "$dir/shim/gshim.c" << 'C'
#include <fcntl.h>
#include <stdint.h>
#include <unistd.h>
/* The FNV-1a digest of the file at `path`. */
uint64_t lean_garden_shim_digest(const char *path) {
  uint64_t h = 1469598103934665603ULL;
  int fd = open(path, O_RDONLY);
  if (fd >= 0) {
    unsigned char b[4096];
    long n;
    while ((n = read(fd, b, sizeof b)) > 0)
      for (long i = 0; i < n; i++) h = (h ^ b[i]) * 1099511628211ULL;
    close(fd);
  }
  return h;
}
C
      if [ "$way" = shim ]; then set -- -Wl,-soname,libgshim.so; else set --; fi
      "${LEAN_CC:-cc}" -shared -fPIC -O1 "$@" -o "$dir/shim/libgshim.so" "$dir/shim/gshim.c"
      cat > "$dir/Put.lean" << 'LEAN'
/-- The FNV-1a digest of the file at `path`, read by C code of a library that `Put`'s library needs. -/
@[extern c inline "({ extern uint64_t lean_garden_shim_digest(const char *); lean_garden_shim_digest(lean_string_cstr(#1)); })"]
opaque fileDigest (path : @& String) : UInt64
LEAN
      printf 'import Garden.A\nimport Put\nimport Lean\n\ndef Garden.look := Garden.a\n\n' > "$dir/Garden/Look.lean"
      printf 'open Lean Elab Term in\nelab "digest%%" : term => do\n  return mkNatLit (fileDigest "%s").toNat\n\n' "$file" \
        >> "$dir/Garden/Look.lean"
      printf 'def Garden.seen : Nat := digest%%\n' >> "$dir/Garden/Look.lean" ;;
    digest|plugin)
      cat > "$dir/Put.lean" << 'LEAN'
/-- The FNV-1a digest of the file at `path`, read by C code and not by Lean's primitives. -/
@[extern c inline "({ extern int open(const char *, int, ...); extern long read(int, void *, unsigned long); extern int close(int); uint64_t h = 1469598103934665603ULL; int fd = open(lean_string_cstr(#1), 0); if (fd >= 0) { unsigned char b[4096]; long n; while ((n = read(fd, b, sizeof b)) > 0) for (long i = 0; i < n; i++) h = (h ^ b[i]) * 1099511628211ULL; close(fd); } h; })"]
opaque fileDigest (path : @& String) : UInt64
LEAN
      printf 'import Garden.A\nimport Put\nimport Lean\n\ndef Garden.look := Garden.a\n\n' > "$dir/Garden/Look.lean"
      printf 'open Lean Elab Term in\nelab "digest%%" : term => do\n  return mkNatLit (fileDigest "%s").toNat\n\n' "$file" \
        >> "$dir/Garden/Look.lean"
      printf 'def Garden.seen : Nat := digest%%\n' >> "$dir/Garden/Look.lean" ;;
    pure)
      cat > "$dir/Put.lean" << 'LEAN'
import Lean
/-- Lean code only: the length of a name's text. -/
@[noinline] def Put.measure (s : String) : Nat := (Lean.Name.mkSimple s).toString.length
LEAN
      printf 'import Garden.A\nimport Put\nimport Lean\n\ndef Garden.look := Garden.a\n\n' > "$dir/Garden/Look.lean"
      printf 'open Lean Elab Term in\nelab "measure%%" : term => do\n  return mkNatLit (Put.measure "seven")\n\n' \
        >> "$dir/Garden/Look.lean"
      printf 'def Garden.seen : Nat := measure%%\n' >> "$dir/Garden/Look.lean" ;;
    none)
      printf 'import Garden.A\n\ndef Garden.look := Garden.a\n\ndef Garden.seen : Nat := 5\n' > "$dir/Garden/Look.lean" ;;
  esac
}

# build ROW STEP DIR: `lake build -v` in DIR; its output in work/ROW-STEP.out, its decisions in work/ROW-STEP.dec
build() {
  local rc=0
  : > "$W/$1-$2.dec"
  (cd "$3" && LAKE_USAGE_DECISIONS="$W/$1-$2.dec" "$LAKE" build -v) > "$W/$1-$2.out" 2>&1 || rc=$?
  [ $rc = 0 ] && return 0
  tail -n 30 "$W/$1-$2.out"
  echo "build $1-$2 exited $rc"
  return 1
}

# judge ROW WANT READS [REASON]: after the second build of work/ROW, whether it compiled `Garden.Look` (WANT `compiled`
# or `kept`), whether the outputs of `Garden.Look` are those of a build from nothing of the same sources
# (work/ROW-nothing), how many libraries the two builds read (`READ_LINE`): READS `some` (at least one), `zero` or `-`
# (any number), and whether a line of the two builds matches REASON (an extended regular expression), if given
judge() {
  local row=$1 want=$2 wantReads=$3 reason=${4:-} got=kept d=$W/$1 n=$W/$1-nothing part diff=() why reads
  if grep -qE '\bBuilt Garden\.Look\b' "$W/$row-1.out"; then got=compiled; fi
  mkdir -p "$n" && (cd "$d" && tar --exclude=./.lake -cf - .) | tar -xf - -C "$n"
  build "$row" nothing "$n" || { result "$row" "BAD: the build from nothing failed"; return; }
  for part in lib/lean/Garden/Look.olean ir/Garden/Look.c; do
    if [ ! -f "$n/.lake/build/$part" ]; then diff+=("$part: not built from nothing")
    elif ! cmp -s "$d/.lake/build/$part" "$n/.lake/build/$part"; then diff+=("$part differs"); fi
  done
  why=$({ grep -hE '(Compiling|Kept) Garden\.Look\b' "$W/$row-1.out" || true; } | cut -c1-300 | head -n 2 | tr '\n' ' ')
  reads=$({ cat "$W/$row-0.out" "$W/$row-1.out" | grep -cF "$READ_LINE"; } || true)
  why="${why:-no decision line}; libraries read in the two builds: $reads"
  if [ ${#diff[@]} -gt 0 ]; then result "$row" "BAD: $got; not as from nothing: ${diff[*]}; $why"
  elif [ "$got" != "$want" ]; then result "$row" "BAD: $got, wanted $want; equal to a build from nothing; $why"
  elif [ "$wantReads" = some ] && [ "$reads" -eq 0 ]; then result "$row" "BAD: no library read, wanted at least one; $why"
  elif [ "$wantReads" = zero ] && [ "$reads" -ne 0 ]; then result "$row" "BAD: $reads libraries read, wanted none; $why"
  elif [ -n "$reason" ] && ! cat "$W/$row-0.out" "$W/$row-1.out" | grep -qE "$reason"; then
    result "$row" "BAD: $got, but no line gives the rule's reason ($reason); $why"
  else result "$row" "OK: $got, equal to a build from nothing; $why"; fi
}

# rule: the rule's functions alone, in a file that imports Lake (`lean --run`)
rule() {
  local d=$W/rule rc=0
  mkdir -p "$d"
  cat > "$d/Rule.lean" << 'LEAN'
import Lake
open Lake System

def main : IO UInt32 := do
  let mut bad : Array String := #[]
  if (nativeOutside? "not an ELF file".toUTF8).isSome then
    bad := bad.push "nativeOutside? reads bytes that are no ELF file"
  if (nativeReachOf none #[] fun _ => true).isNone then
    bad := bad.push "a library whose dynamic section Lake cannot read counts as one that cannot reach the system"
  let other : Option (Array String × Array String) := some (#[], #["libother.so.1"])
  if (nativeReachOf other #[] fun _ => false).isNone then
    bad := bad.push "a needed library that is neither handed nor the toolchain's counts as one that cannot reach the system"
  if (nativeReachOf other #["libother.so.1"] fun _ => false).isSome then
    bad := bad.push "the control: a needed library that the compile also loads (handed) counts as one that may reach the system"
  if (nativeReachOf other #[] fun _ => true).isSome then
    bad := bad.push "the control: a needed library of the toolchain counts as one that may reach the system"
  let dir := (← IO.currentDir) / "libdir"
  IO.FS.createDirAll dir
  IO.FS.writeFile (dir / "libx.so") ""
  unless ← neededInToolchain dir "libx.so" do
    bad := bad.push "the control: a file libx.so in the folder is not the toolchain's"
  if ← neededInToolchain dir (dir / "libx.so").toString then
    bad := bad.push "the needed name that is the absolute path of a file in the folder counts as the toolchain's"
  if ← neededInToolchain dir "../libdir/libx.so" then
    bad := bad.push "the needed name that is a relative path counts as the toolchain's"
  for b in bad do IO.println s!"RULE: {b}"
  return if bad.isEmpty then 0 else 1
LEAN
  (cd "$d" && lean --run Rule.lean) > "$W/rule.out" 2>&1 || rc=$?
  if [ $rc = 0 ]; then result rule "OK: the rule's functions and the control"
  else result rule "BAD: exit $rc: $(grep -E '^RULE:|error' "$W/rule.out" | head -n 4 | cut -c1-300 | tr '\n' ' ')"; fi
}

for row in $CASES; do
  d=$W/$row
  case $row in
    rule) rule; continue ;;
    needs) tree "$d" digest notes.txt yes ;;
    olean) tree "$d" digest .lake/build/lib/lean/Garden/A.olean no ;;
    unchanged) tree "$d" digest side.txt yes ;;
    shim|shimpath|plugin) tree "$d" "$row" notes.txt yes ;;
    pure) tree "$d" pure - no ;;
    none) tree "$d" none - no ;;
    *) result "$row" "BAD: no such row"; continue ;;
  esac
  build "$row" 0 "$d" || { result "$row" "BAD: the first build failed"; continue; }
  reads=-
  case $row in
    needs) printf 'two\n' > "$d/notes.txt"; want=compiled ;;
    shim|shimpath) printf 'two\n' > "$d/notes.txt"; want=compiled ;;
    plugin) printf 'two\n' > "$d/notes.txt"; want=compiled ;;
    olean) printf '\ndef Garden.other : Nat := 7\n' >> "$d/Garden/A.lean"; want=compiled ;;
    pure|none)
      printf '\ndef Garden.other : Nat := 7\n' >> "$d/Garden/A.lean"; want=kept
      if [ $row = pure ]; then reads=some; else reads=zero; fi ;;
    unchanged)
      touch -d "@$(( $(date +%s) + 60 ))" "$d/notes.txt"
      printf 'import Garden.A\n\ndef Garden.b := Garden.a + 2\n' > "$d/Garden/B.lean"; want=kept ;;
  esac
  build "$row" 1 "$d" || { result "$row" "BAD: the second build failed"; continue; }
  case $row in
    shim|shimpath) judge "$row" "$want" "$reads" \
      'incomplete-closure: ([^ ]+: it needs the library [^ ]*libgshim\.so|this compile loaded, searched for or failed to load ws:shim/)' ;;
    plugin) judge "$row" "$want" "$reads" 'incomplete-closure: [^ ]+: its code takes `(open|read|close)` from outside Lean' ;;
    *) judge "$row" "$want" "$reads" ;;
  esac
done

if [ ${#failed[@]} -gt 0 ]; then echo "NATIVE-READS-SUMMARY: FAIL: ${failed[*]}"; exit 1; fi
echo "NATIVE-READS-SUMMARY: OK: $CASES"
