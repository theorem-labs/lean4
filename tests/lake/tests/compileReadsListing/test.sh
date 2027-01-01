#!/usr/bin/env bash
# A listing of a directory that the library `needs` as an `input_dir` is keyed (LINUX-2693, layer 1): before the
# compile Lake lists the directory, every entry and not only the files its filter takes, and puts the sorted names into
# the module's key; a recorded listing of exactly that directory is keyed only if its names are those. A listing of any
# other directory gives no key. `T.N` lists `pairs` (an `input_dir` of `*.txt` files that the library needs), reads
# each `.txt` file of it and prints the names and contents; `T.U` lists `other`, which nothing declares. With the
# artifact cache on and one `LAKE_CACHE_DIR`:
#   kept      a second build of tree `a` with nothing changed keeps `T.N` (KEPT), else COMPILED
#   restore   tree `b`, the same sources with no `.lake`, restores `T.N` (RESTORED), else COMPILED
#   added     an empty subdirectory (`pairs/sub`), which a filtered file list does not see, is added: `T.N` compiles
#             again and prints the new listing (NO GAP), else GAP (kept with the old listing)
#   other     `T.U` gives no key: its second build compiles it again and warns (NO KEY), else KEPT
#   filtered  `T.F` reads the bytes of `pairs/c.dat`, which the directory's filter leaves out: its name is keyed, its
#             bytes are not, so no key (NO KEY), else KEPT
#   subdir    `T.S` lists `pairs/sub`, a subdirectory of the declared directory, which is not declared itself: no key
#             (NO KEY), else KEPT
#   midname   `T.H` lists `pairs` while the test adds `pairs/x.txt` just before the listing and removes it just after
#             (the runtime holds the compile at a probe under the toolchain on each side): the listing saw a name the
#             key does not hold, so no key, and the next build with nothing changed compiles `T.H` again and prints the
#             listing without it (NO GAP), else GAP (kept, replaying a listing with `x.txt`)
source ../common.sh
./clean.sh
mkdir -p work
export LAKE_CACHE_DIR="$PWD/work/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
mk() {
  mkdir -p "$1/T" "$1/pairs" "$1/other"
  cat > "$1/lakefile.toml" <<'TOML'
name = "listing"

[[input_dir]]
name = "pairs"
path = "pairs"
filter.extension = ["txt"]

[[lean_lib]]
name = "T"
needs = ["pairs"]
TOML
  printf 'one\n' > "$1/pairs/a.txt"
  printf 'two\n' > "$1/pairs/b.txt"
  printf 'x\n' > "$1/other/o.txt"
  cat > "$1/T/N.lean" <<'LEAN'
#eval show IO Unit from do
  let names := ((← System.FilePath.readDir "pairs").map (·.fileName)).qsort (· < ·)
  let mut out := s!"{names.toList}"
  for n in names do
    if n.endsWith ".txt" then out := out ++ s!" {(← IO.FS.readFile ("pairs" / n)).trimAscii.copy}"
  IO.println s!"LISTING-VALUE: {out}"
def n : Nat := 1
LEAN
  cat > "$1/T/U.lean" <<'LEAN'
#eval show IO Unit from do
  IO.println s!"OTHER-VALUE: {(← System.FilePath.readDir "other").size}"
def u : Nat := 1
LEAN
}
build() {  # build TREE LABEL TARGET
  local rc=0
  (cd "$1" && "$LAKE" build -v "$3") > "work/$2.out" 2>&1 || rc=$?
  cat "work/$2.out"
  return $rc
}
value() { grep -oE 'LISTING-VALUE: .*' "work/$1.out" | tail -n 1; }
results=()
mk work/a
build work/a a1 T.N
build work/a a2 T.N
if grep -q 'Built T.N' work/a2.out; then results+=("kept: COMPILED"); else results+=("kept: KEPT"); fi
mk work/b
build work/b b1 T.N
if grep -q 'Built T.N' work/b1.out; then results+=("restore: COMPILED")
elif [ "$(value b1)" != "$(value a1)" ]; then results+=("restore: INVALID")
else results+=("restore: RESTORED"); fi
mkdir work/a/pairs/sub
build work/a a3 T.N
if grep -q 'Built T.N' work/a3.out && grep -q 'sub' < <(value a3); then results+=("added: NO GAP")
elif ! grep -q 'Built T.N' work/a3.out; then results+=("added: GAP")
else results+=("added: INVALID ('$(value a3)')"); fi
build work/a u1 T.U
build work/a u2 T.U
if grep -q 'Built T.U' work/u2.out && grep -q "other' (readdir), which its key does not determine" work/u2.out; then
  results+=("other: NO KEY")
else results+=("other: KEPT"); fi

# filtered: a read of a file of the declared directory that its filter leaves out
mk work/f
printf 'filtered\n' > work/f/pairs/c.dat
cat > work/f/T/F.lean <<'LEAN'
#eval show IO Unit from do IO.println s!"FILTERED-VALUE: {(← IO.FS.readFile "pairs/c.dat").trimAscii.copy}"
def f : Nat := 1
LEAN
build work/f f1 T.F
build work/f f2 T.F
if grep -q 'Built T.F' work/f2.out &&
    grep -q "pairs/c.dat' (open), which its key does not determine" work/f2.out; then
  results+=("filtered: NO KEY")
else results+=("filtered: KEPT"); fi

# subdir: a listing of a subdirectory of the declared directory
mk work/s
mkdir -p work/s/pairs/sub
printf 'in\n' > work/s/pairs/sub/i.txt
cat > work/s/T/S.lean <<'LEAN'
#eval show IO Unit from do IO.println s!"SUBDIR-VALUE: {(← System.FilePath.readDir "pairs/sub").size}"
def s : Nat := 1
LEAN
build work/s s1 T.S
build work/s s2 T.S
if grep -q 'Built T.S' work/s2.out &&
    grep -q "pairs/sub' (readdir), which its key does not determine" work/s2.out; then
  results+=("subdir: NO KEY")
else results+=("subdir: KEPT"); fi

# midname: a name in the declared directory only while the compile lists it
mk work/m
GATES=$(mktemp -d "$PWD/work/gates-XXXXXX")
cat > work/m/T/H.lean <<'LEAN'
#eval show IO Unit from do
  discard <| System.FilePath.pathExists ((← IO.appPath).withFileName "lake-test-hold-lbefore")
  let names := ((← System.FilePath.readDir "pairs").map (·.fileName)).qsort (· < ·)
  discard <| System.FilePath.pathExists ((← IO.appPath).withFileName "lake-test-hold-lafter")
  IO.println s!"MID-VALUE: {names.toList}"
def h : Nat := 1
LEAN
( for _ in $(seq 1 3000); do
    if [ -e "$GATES/before.waiting" ] && [ ! -e "$GATES/before" ]; then
      touch work/m/pairs/x.txt
      touch "$GATES/before"
    fi
    if [ -e "$GATES/after.waiting" ]; then rm -f work/m/pairs/x.txt; touch "$GATES/after"; exit 0; fi
    sleep 0.05
  done ) &
watcher=$!
rc=0
(cd work/m && LAKE_TEST_HOLD_AFTER="lake-test-hold-lbefore=$GATES/before;lake-test-hold-lafter=$GATES/after" \
  "$LAKE" build -v T.H) > work/m1.out 2>&1 || rc=$?
cat work/m1.out
wait $watcher || true
build work/m m2 T.H
if [ $rc != 0 ] || ! grep -q 'MID-VALUE: .*x.txt' work/m1.out; then results+=("midname: INVALID (exit $rc)")
elif grep -q 'Built T.H' work/m2.out && ! grep -q 'MID-VALUE: .*x.txt' work/m2.out; then results+=("midname: NO GAP")
elif ! grep -q 'Built T.H' work/m2.out; then results+=("midname: GAP")
else results+=("midname: INVALID"); fi

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
expected="kept: KEPT restore: RESTORED added: NO GAP other: NO KEY filtered: NO KEY subdir: NO KEY midname: NO GAP"
[ "${results[*]}" = "$expected" ]
