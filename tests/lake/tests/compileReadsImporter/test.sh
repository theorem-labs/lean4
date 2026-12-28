#!/usr/bin/env bash
# The importers of a module with no key decide on that module's outputs, as on any import's (LINUX-2693, layer 1,
# c-seal's importer case): the module with no key compiles on every build, and an importer recompiles only when what it
# uses of the module's outputs changed. `T.K` reads `data/u.txt`, which no `needs` declares (`include_str`), so it has
# no key; `T.I` imports `T.K` and `T.A` and prints what it uses of them. Each build writes its decisions
# (`LAKE_USAGE_DECISIONS`, `LABEL.dec.jsonl`):
#   unchanged  a build with nothing changed compiles `T.K` again, with byte-identical outputs, and keeps `T.I` (KEPT;
#              RECOMPILED otherwise, as under a Lake that compiles each importer of a module with no key). `T.I`'s
#              trace is the same as the last build's, so `T.I` is up to date before any decision: a Lake whose decision
#              alone cannot keep such an importer (it refuses `T.K`'s fresh `.qcontrib` at the binding step) fails
#              `unused`, not this row
#   unused     an edit of `T.A` that `T.I` does not use: `T.K` compiles again with byte-identical outputs, and the
#              decision keeps `T.I` (KEPT; RECOMPILED when `T.K`'s lack of a key costs `T.I` its keep)
#   changed    `data/u.txt` changes, so `T.K`'s outputs change: `T.I` must compile again, on the question about `kv`,
#              and print the new value (NO GAP; GAP when it is kept with the old value)
source ../common.sh
./clean.sh
mkdir -p work/t/T work/t/data
cd work/t
printf 'name = "imp"\n[[lean_lib]]\nname = "T"\n' > lakefile.toml
printf 'one' > data/u.txt
printf 'def kv : String := include_str "../data/u.txt"\n' > T/K.lean
printf 'def a : Nat := 1\n' > T/A.lean
printf 'import T.K\nimport T.A\n#eval IO.println s!"IMP-VALUE: {kv} {a}"\ndef i : Nat := a + kv.length\n' > T/I.lean
results=()
build() {  # build LABEL: `lake build -v T.I`, its output in LABEL.out and its decisions in LABEL.dec.jsonl
  local rc=0
  LAKE_USAGE_DECISIONS="$PWD/$1.dec.jsonl" "$LAKE" build -v T.I > "$1.out" 2>&1 || rc=$?
  cat "$1.out"
  return $rc
}
built() { grep -q "Built $1\b" "$2.out"; }
oleanSum() { sha256sum .lake/build/lib/lean/T/K.olean | cut -d' ' -f1; }

build b1
k1=$(oleanSum)
build b2
if ! built T.K b2; then results+=("unchanged: INVALID (T.K was not compiled again: does it have no key?)")
elif [ "$(oleanSum)" != "$k1" ]; then results+=("unchanged: INVALID (T.K's .olean changed)")
elif built T.I b2; then results+=("unchanged: RECOMPILED")
else results+=("unchanged: KEPT"); fi

printf '\ndef unused : Nat := 0\n' >> T/A.lean
build b3
if ! built T.A b3 || ! built T.K b3; then results+=("unused: INVALID (T.A or T.K was not compiled)")
elif built T.I b3 || ! usage_kept b3.dec.jsonl T.I; then results+=("unused: RECOMPILED")
else results+=("unused: KEPT"); fi

printf 'two' > data/u.txt
build b4
if grep -q 'IMP-VALUE: two' b4.out && built T.I b4 && usage_compiled b4.dec.jsonl T.I question 'const kv '; then
  results+=("changed: NO GAP")
elif ! built T.I b4; then results+=("changed: GAP (T.I kept with T.K's old value)")
else results+=("changed: INVALID"); fi

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
[ "${results[*]}" = "unchanged: KEPT unused: KEPT changed: NO GAP" ]
