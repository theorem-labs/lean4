#!/usr/bin/env bash
source ../common.sh

# Setup directory structure
echo "# SETUP"
./setup.sh

# Valdiate configuration
echo "# TEST: Configuration"
test_no_out -q resolve-deps

# exe_values EXPECTED: runs `lake -q exe test`, whose values (the lines that are not the build's) must be EXPECTED. The
# module reads `inputs/untraced.txt` and `inputs/barz/untraced.txt` with `include_str` and no declaration, which leaves it
# with no key (LINUX-2693): the build warns, naming the first of them, and compiles the module on every build.
exe_values() {
  echo '$' lake -q exe test
  if "$LAKE" -q exe test > produced.out 2>&1; then rc=0; else rc=$?; fi
  cat produced.out
  test_exp $rc = 0
  match_text "inputs/barz/untraced.txt' (open), which its key does not determine" produced.out
  grep -v -e '^⚠' -e '^warning: ' produced.out > produced.values
  check_diff_core "$1" produced.values
}

# Validate initial directory structure
echo "# TEST: Directory structure"
exe_values <(cat << 'EOF'
foo
bar
baz
boo
untraced
untraced
EOF
)

# Test Lean<->TOML equivalence: a translated configuration leaves every trace as it was, so `--no-build` reports the
# same as with the original. (`test` is never up to date: its module reads undeclared files, so it has no key.)
no_build() {  # no_build FILE ARG...: what `lake ARG... -q build --no-build` prints, in FILE
  "$LAKE" "${@:2}" -q build --no-build > "$1" 2>&1 || true
  cat "$1"
}
no_build produced.nobuild
echo "# TEST: Lean->TOML translation"
test_no_out -f lakefileAlt.lean translate-config toml lakefileAlt.produced.toml
test_cmd diff -u --strip-trailing-cr lakefileAlt.expected.toml lakefileAlt.produced.toml
no_build produced.nobuild.alt -f lakefileAlt.lean
test_cmd diff -u produced.nobuild produced.nobuild.alt
echo "# TEST: TOML->Lean translation"
test_no_out translate-config lean lakefile.produced.lean
test_cmd diff -u --strip-trailing-cr lakefile.expected.lean lakefile.produced.lean
no_build produced.nobuild.lean -f lakefile.expected.lean
test_cmd diff -u produced.nobuild produced.nobuild.lean

# Test input targets
echo "# TEST: input_file target"
test_run query foo
test_cmd diff -u --strip-trailing-cr <(echo foo) "`$LAKE query foo`"
echo "# TEST: input_dir target"
test_run query barz
cat `$LAKE query barz` | diff -u --strip-trailing-cr <(cat << 'EOF'
boo
bar
baz
EOF
) -

# Test input dependencies
echo "# TEST: input_file dependency"
echo traced > inputs/foo.txt
test_eq "traced" exe test foo
echo "# TEST: input_dir dependency"
echo traced > inputs/barz/bar.txt
test_eq "traced" exe test bar
echo traced > inputs/barz/baz.txt
test_eq "traced" exe test baz
echo traced > inputs/barz/bam/boo.txt
test_eq "traced" exe test boo

# Test undeclared dependencies: a file that `include_str` reads without a declaration leaves the module with no key, so
# the module compiles on every build and sees the change (Lake used to leave the file untraced)
echo "# TEST: Undeclared dependencies"
echo traced > inputs/untraced.txt
echo traced > inputs/barz/untraced.txt
exe_values <(cat << 'EOF'
traced
traced
traced
traced
traced
traced
EOF
)

# Cleanup
rm -f produced*
