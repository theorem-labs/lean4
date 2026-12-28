#!/usr/bin/env bash
# A module whose compile reads files that its library `needs` is keyed before its compile by those files' bytes, so a
# fresh tree with the same Lake cache restores it (LINUX-2693, layer 1): no record of an earlier compile is needed.
# `T.N` reads `data/sel.txt` (`text = true`) and `data/bin.dat` (`text = false`), each an `input_file` of its library's
# `needs`, and prints them. With the artifact cache on and one `LAKE_CACHE_DIR`:
#   restore  tree `a` builds `T.N`; tree `b`, the same sources with no `.lake`, builds it: `b` must restore `T.N`
#            (RESTORED) and print the same value, not compile it (COMPILED)
#   changed  `data/bin.dat` changes in `a`: its next build must compile `T.N` again and print the new value (NO GAP),
#            else GAP
source ../common.sh
./clean.sh
mkdir -p work
export LAKE_CACHE_DIR="$PWD/work/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
mk() {
  mkdir -p "$1/T" "$1/data"
  cat > "$1/lakefile.toml" <<'TOML'
name = "restore"

[[input_file]]
name = "sel"
path = "data/sel.txt"
text = true

[[input_file]]
name = "bin"
path = "data/bin.dat"

[[lean_lib]]
name = "T"
needs = ["sel", "bin"]
TOML
  printf 'one\n' > "$1/data/sel.txt"
  printf 'raw1' > "$1/data/bin.dat"
  printf '#eval show IO Unit from do\n  IO.println s!"RESTORE-VALUE: {(← IO.FS.readFile "data/sel.txt").trimAscii.copy} {← IO.FS.readFile "data/bin.dat"}"\ndef n : Nat := 1\n' > "$1/T/N.lean"
}
build() {  # build TREE LABEL
  local rc=0
  (cd "$1" && "$LAKE" build -v T.N) > "work/$2.out" 2>&1 || rc=$?
  cat "work/$2.out"
  return $rc
}
value() { grep -oE 'RESTORE-VALUE: .*' "work/$1.out" | tail -n 1; }
results=()
mk work/a
build work/a a1
mk work/b
build work/b b1
if grep -q 'Built T.N' work/b1.out; then results+=("restore: COMPILED")
elif [ "$(value b1)" != "$(value a1)" ]; then results+=("restore: INVALID (values '$(value a1)' '$(value b1)')")
else results+=("restore: RESTORED"); fi

printf 'raw2' > work/a/data/bin.dat
build work/a a2
if grep -q 'Built T.N' work/a2.out && [ "$(value a2)" = "RESTORE-VALUE: one raw2" ]; then results+=("changed: NO GAP")
elif ! grep -q 'Built T.N' work/a2.out; then results+=("changed: GAP")
else results+=("changed: INVALID ('$(value a2)')"); fi

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
[ "${results[*]}" = "restore: RESTORED changed: NO GAP" ]
