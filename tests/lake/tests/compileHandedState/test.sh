#!/usr/bin/env bash
# A handed input's state at the compile is the one the module's key holds (LINUX-2693, round 1 blocking finding 2), or
# the compile gets no key. The library `needs` an `input_file` (`data.bin`, by its bytes) and an `input_dir` (`dir/`);
# T.B imports T.A and turns what it reads at compile time into its value `b` (the length of a file, 0 if absent). T.A's
# compile waits until the test changes a handed input, so the change lands while Lake takes T.B's key or compiles it.
# Tree x races so, building T.B; tree z, which shares x's Lake cache and its usage store, races the same way with other
# bytes, building T.C, which proves `b` equal to what z's own files give: a z whose T.B comes from x's entry (restored
# from the artifact cache or kept from the store), built from other bytes than its key holds, fails at T/C.lean. Rows:
#   bytes     x: data.bin goes from `v1` to `v22` during the race; z: from `v1` to `v4444`
#   member    x: dir/new.txt appears with `aaaa` during the race; z: with `bb`
#   vanished  x: data.bin (`v1`) is removed during the race; z: keeps it
#   control   nothing changes in either: z restores or compiles T.B with the right value
source ../common.sh
./clean.sh
mkdir work
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
results=()
tree() {  # tree DIR ROW EXPECTED: T.B reads dir/new.txt in the member row and data.bin in the others
  mkdir -p "$1/T" "$1/dir"
  cat > "$1/lakefile.toml" <<'TOML'
name = "t"

[[input_file]]
name = "data"
path = "data.bin"

[[input_dir]]
name = "dir"
path = "dir"

[[lean_lib]]
name = "T"
needs = ["data", "dir"]
TOML
  printf 'v1' > "$1/data.bin"
  echo one > "$1/dir/one.txt"
  cat > "$1/T/A.lean" <<'LEAN'
#eval show IO Unit from do
  IO.FS.writeFile "a-started" ""
  repeat
    if ← System.FilePath.pathExists "a-go" then break
    IO.sleep 50
def a : Nat := 1
LEAN
  local f=data.bin
  [ "$2" = member ] && f=dir/new.txt
  cat > "$1/T/B.lean" <<LEAN
import Lean
import T.A
open Lean Elab in
elab "fileVal" : term => do
  if ← System.FilePath.pathExists "$f" then return mkNatLit (← IO.FS.readBinFile "$f").size
  return mkNatLit 0
def b : Nat := fileVal
LEAN
  printf 'import T.B\ntheorem c : b = %s := rfl\n' "$3" > "$1/T/C.lean"
}
# race DIR ROW VALUE TARGET: builds TARGET in DIR, changing its handed input to VALUE while T.A's compile waits
race() {
  (cd "$1" && exec "$LAKE" build "$4") > "$1.log" 2>&1 &
  local pid=$!
  for _ in $(seq 1 600); do [ -e "$1/a-started" ] && break; sleep 0.1; done
  case $2 in
    bytes) printf '%s' "$3" > "$1/data.bin" ;;
    member) printf '%s' "$3" > "$1/dir/new.txt" ;;
    vanished) [ "$3" = removed ] && rm "$1/data.bin" ;;
  esac
  touch "$1/a-go"
  wait $pid
}
for mode in build; do
  while read -r row xval zval zexp; do
    export LAKE_CACHE_DIR=$PWD/work/cache-$row-$mode
    x=$PWD/work/x-$row-$mode z=$PWD/work/z-$row-$mode
    tree "$x" $row 0; tree "$z" $row "$zexp"
    race "$x" $row "$xval" T.B && rc=0 || rc=$?
    cat "$x.log"
    if [ $rc != 0 ]; then results+=("$row-$mode: ERROR (tree x's build failed)"); continue; fi
    race "$z" $row "$zval" T.C && rc=0 || rc=$?
    cat "$z.log"
    if [ $rc = 0 ]; then results+=("$row-$mode: NO GAP")
    elif grep -q "T/C.lean" "$z.log"; then
      results+=("$row-$mode: GAP (z took T.B from x's entry, built from other bytes than its key holds)")
    else results+=("$row-$mode: ERROR (tree z's build failed elsewhere)"); fi
  done <<'ROWS'
bytes v22 v4444 5
member aaaa bb 2
vanished removed kept 2
control same same 2
ROWS
done
echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do case "$r" in *"NO GAP") ;; *) ok=0 ;; esac; done
[ "$ok" = 1 ]
