#!/usr/bin/env bash
# An import that the header resolves through `LEAN_PATH` from a directory Lake does not build is not a file the
# importer's key holds, so it leaves the importer with no key (LINUX-2693, layer 1): the build warns, naming a file of
# that directory, and the importer compiles on every build, so it never replays a stale value. The toolchain is keyed
# as a whole, by its identity: an import of it keeps the importer's key.
#
# Workspace `ws` requires the path package `vendor`, which declares no library: Lake adds its library directory to
# `LEAN_PATH` but builds nothing there. `vendor/.lake/build/lib/lean/Vend.olean` is compiled by hand from
# `def Vend.v : Nat := V` (a prebuilt library, as a vendored `.olean` directory is). `T.N` imports `Vend` and prints
# `Vend.v`. State 0 has V = 1, state 1 V = 2 (only the prebuilt `.olean` changes). Cases:
#   vendor    `T.N` imports `Vend`
#   toolchain (control) `T.N` imports `Lean` and nothing else: its second build compiles nothing, and its read record
#             names no file (`"files":[]`)
# Each read case builds states 0 and 1 from scratch in trees of their own (the fresh values), then state 0 and state 1
# in one tree. Result: GAP when the state-1 build did not compile `T.N` and printed another value than the fresh
# state-1 build; NO GAP when it printed the fresh value and warned, naming a file of `vendor`, that `T.N` has no key;
# INVALID when a build failed, the fresh builds agree, or the warning is missing. The control gives KEPT, or REKEYED
# when the second build compiled `T.N` or its verdict is not known with no first observation (`"known":true`,
# `"first":null`). The script exits 0 when the read cases are NO GAP and the control is KEPT.
source ../common.sh

./clean.sh
mkdir -p work && cd work
unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false

# vend DIR V: the package `vendor` in DIR/vendor, with `Vend.olean` compiled by hand from `Vend.v := V`
vend() {
  mkdir -p "$1/vendor/.lake/build/lib/lean"
  printf 'name = "vendor"\n' > "$1/vendor/lakefile.toml"
  printf 'def Vend.v : Nat := %s\n' "$2" > "$1/vendor/Vend.lean"
  (cd "$1/vendor" && "$LAKE" env lean Vend.lean -o .lake/build/lib/lean/Vend.olean)
}
# ws DIR CASE: the workspace `ws` in DIR/ws
ws() {
  mkdir -p "$1/ws/T"
  printf 'name = "ws"\n\n[[require]]\nname = "vendor"\npath = "../vendor"\n\n[[lean_lib]]\nname = "T"\n' \
    > "$1/ws/lakefile.toml"
  if [ "$2" = toolchain ]; then
    printf 'import Lean\n#eval IO.println s!"value of N: {Lean.versionString.length}"\n' > "$1/ws/T/N.lean"
  else
    printf 'import Vend\n#eval IO.println s!"value of N: {Vend.v}"\n' > "$1/ws/T/N.lean"
  fi
  (cd "$1/ws" && "$LAKE" update) > "$1/update.out" 2>&1 || true
}
# (`common.sh` runs this script with `set -euo pipefail`: each lookup and build is guarded)
value() { grep -oE 'value of N: [^ ]+' "$1" | tail -n 1 || true; }
build() {  # build DIR OUT: prints the exit code of `lake build -v T.N` in DIR/ws
  local rc=0
  (cd "$1/ws" && "$LAKE" build -v T.N) > "$2" 2>&1 || rc=$?
  echo "$rc"
}

results=()
for c in vendor; do
  rm -rf "$c-f0" "$c-f1" "$c"
  vend "$c-f0" 1; ws "$c-f0" "$c"; rcf0=$(build "$c-f0" "$c-f0.out")
  vend "$c-f1" 2; ws "$c-f1" "$c"; rcf1=$(build "$c-f1" "$c-f1.out")
  vend "$c" 1; ws "$c" "$c"; rc0=$(build "$c" "$c-s0.out")
  vend "$c" 2
  rc1=$(build "$c" "$c-s1.out")
  cat "$c-s1.out"
  f0=$(value "$c-f0.out"); f1=$(value "$c-f1.out"); s1=$(value "$c-s1.out"); rebuilt=no
  if grep -qE 'Built T\.N\b' "$c-s1.out"; then rebuilt=yes; fi
  if [ "$rcf0" -ne 0 ] || [ "$rcf1" -ne 0 ] || [ "$rc0" -ne 0 ] || [ "$rc1" -ne 0 ] || [ -z "$f0" ] ||
      [ -z "$f1" ] || [ -z "$s1" ] || [ "$f0" = "$f1" ]; then
    cat "$c-f0.out" "$c-f1.out" "$c-s0.out"
    status=INVALID
  elif [ "$rebuilt" = no ] && [ "$s1" != "$f1" ]; then
    status=GAP
  elif [ "$s1" = "$f1" ] &&
      ! grep -q "T.N: its compile observed '[^']*/vendor/[^']*'.*which its key does not determine" "$c-s1.out"; then
    status=INVALID
    echo "the state-1 build did not warn that T.N has no key, naming a file of vendor"
  elif [ "$s1" = "$f1" ]; then
    status="NO GAP"
  else
    status=INVALID
  fi
  echo "LAYER1-RESULT[$c]: $status: state 1 printed '$s1' (rebuilt=$rebuilt), fresh '$f0' then '$f1'"
  results+=("[\"$c\", \"$status\"]")
done

c=toolchain
rm -rf "$c"; vend "$c" 1; ws "$c" "$c"
rc0=$(build "$c" "$c-s0.out")
rc1=$(build "$c" "$c-s1.out")
cat "$c-s0.out" "$c-s1.out"
record="$c/ws/.lake/build/lib/lean/T/N.reads.json"
# Every compile writes its verdict; the control's is known, with no first observation
names_files=no
if [ ! -e "$record" ] || ! grep -q '"known":true' "$record" || ! grep -q '"first":null' "$record"; then
  names_files=yes
fi
if [ "$rc0" -ne 0 ] || [ "$rc1" -ne 0 ] || [ -z "$(value "$c-s0.out")" ]; then
  status=INVALID
elif grep -qE 'Built T\.N\b' "$c-s1.out" || [ "$names_files" = yes ]; then
  status=REKEYED
  if [ -e "$record" ]; then cat "$record"; fi
else
  status=KEPT
fi
echo "LAYER1-RESULT[$c]: $status: second build $(grep -qE 'Built T\.N\b' "$c-s1.out" && echo compiled || echo 'did not compile') T.N; verdict names an observation or is unknown: $names_files"
results+=("[\"$c\", \"$status\"]")

echo "LAYER1-SUMMARY: [$(IFS=,; echo "${results[*]}" | sed 's/\]\[/], [/g')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in
    *toolchain*) [[ "$r" == *'"KEPT"'* ]] || ok=0 ;;
    *) [[ "$r" == *'"NO GAP"'* ]] || ok=0 ;;
  esac
done
[ "$ok" = 1 ]
