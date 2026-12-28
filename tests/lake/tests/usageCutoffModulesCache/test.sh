#!/usr/bin/env bash
source ../common.sh
# The decision for `module` files with the artifact cache and with outputs rewritten behind Lake's back (the design's
# T21 and T22). Each case runs in its own directory under `work/` and ends with one line `CASE NAME: PASS|FAIL`.
# `./test.sh CASE...` runs only the cases listed.
./clean.sh
mkdir -p work && cd work
OUT=.lake/build/lib/lean/T

# joblog MOD [FILE] -- what a build's output (FILE, default `produced.out`) prints for MOD's job: its caption line
# and the log after it, up to the next job's caption
joblog() {
  awk -v m=" $1" '/^[^ ]+ \[[0-9]+\/[0-9]+\]/ {
    s = $0; sub(/ \([0-9.]+m?s\)$/, "", s); show = substr(s, length(s) - length(m) + 1) == m }
    show' "${2:-produced.out}"
}
jobhas() { joblog "$1" "${3:-produced.out}" > job.out; match_text "$2" job.out; }

# mkpkg DIR STMT -- M (with the unused theorem `t1 : STMT`), N (`public import T.M`, using `u`) and the root
mkpkg() {
  mkdir -p "$1/T"
  printf 'name = "test"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'module\npublic import T.N\n' > "$1/T.lean"
  printf 'module\npublic theorem t1 : %s := rfl\npublic def u : Nat := 5\n' "$2" > "$1/T/M.lean"
  printf 'module\npublic import T.M\npublic def n : Nat := u\n' > "$1/T/N.lean"
}

# T21. A miss by input hash keeps a module file's compile from the usage store: tree f compiles N against M with
# `t1 : 1 = 1`; tree t, with an empty build directory, `t1 : 2 = 2` and the same cache root, misses N's input hash, and
# the store holds f's compile of N under N's compile identity (which holds no path), whose questions all hold, since N
# does not read `t1`.
case_t21_index() {
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$PWD/t21.cache"
  mkpkg t21f '1 = 1'
  test_run -d t21f build
  mkpkg t21t '2 = 2'
  LAKE_USAGE_DECISIONS="$PWD/t21t.dec" lake_out -d t21t build -v
  match_text "Built T.M" produced.out
  no_match_text "Built T.N" produced.out
  jobhas T.N "Kept T.N ("
  usage_kept t21t.dec T.N
  test_cmd cmp t21f/$OUT/N.olean t21t/$OUT/N.olean
}

# T22. An `import all` importee's outputs rewritten behind Lake's back (compiled from other contents, its source and
# records as they were), with the artifact cache off and under `--rehash`: Lake reads them, finds other bytes than the
# importee's trace, and compiles it again (Verification v44's fourth import-state case: an output rewritten at rest is
# compiled, not replayed), so the importer is decided against the importee's own parts and the build succeeds.
case_t22_tamper() {
  export LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$PWD/t22.cache"
  mkdir -p t22/T
  printf 'name = "test"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\n' > t22/lakefile.toml
  printf 'module\npublic import T.N\n' > t22/T.lean
  printf 'module\ndef h : Nat := 1\npublic def x : Nat := 0\n' > t22/T/M.lean
  printf 'module\nimport all T.M\ntheorem th : h = 1 := rfl\npublic def nx : Nat := 0\n' > t22/T/N.lean
  test_run -d t22 build
  printf 'module\ndef h : Nat := 2\npublic def x : Nat := 0\n' > t22/T/M.lean
  (cd t22 && "$LAKE" env lean T/M.lean -o $OUT/M.olean)
  printf 'module\ndef h : Nat := 1\npublic def x : Nat := 0\n' > t22/T/M.lean
  test_out "does not hold the bytes its trace records" -d t22 --rehash build -v
  match_text "Built T.M" produced.out
  no_match_text "error: ./T/N.lean" produced.out
}

all="t21_index t22_tamper"
failed=()
for c in ${*:-$all}; do
  echo "=== $c"
  # a background subshell, so that `set -e` (common.sh) ends the case at its first failing command: errexit does not
  # apply inside a command whose status `if`, `&&` or `||` tests
  rc=0
  ("case_$c") &
  wait $! || rc=$?
  if [ $rc = 0 ]; then echo "CASE $c: PASS"; else failed+=("$c"); echo "CASE $c: FAIL"; fi
done
if [ ${#failed[@]} -gt 0 ]; then
  echo "FAILURE: cases failed: ${failed[*]}"
  exit 1
fi
