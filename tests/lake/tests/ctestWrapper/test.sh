#!/usr/bin/env bash
# The command that tests/CMakeLists.txt gives ctest for each Lake test (`bash -c "..."`), run on small test.sh files of
# its own: its exit code and output must be the test's, with LEFT OUT lines and 77 for rows that a test left out, and
# UNKNOWN where the output cannot be read again. The output is written to a file and printed from it, so no tool in a
# pipe can fail a test that passed: a `tee` that panics after it copied everything (uutils `tee`) once did.
# WRAPPER_CMAKELISTS names another tests/CMakeLists.txt to read (an older commit's, to see this test fail on it).
set -u
here=$(cd "$(dirname "$0")" && pwd)
src=${WRAPPER_CMAKELISTS:-$here/../../../CMakeLists.txt}
W=$here/work
rm -rf "$W"; mkdir -p "$W"
FAILED=0
unknown() { echo "UNKNOWN: $*"; exit 1; }

# The wrapper: the quoted text after `bash -c` in the add_test of the Lake tests, with CMake's escapes undone and
# TEST_VARS, which CMake fills at configure time, given one variable of this test
awk '/^ *bash -c$/ {b = 1; next} b && /^ *"$/ {on = 1; next} on {print} on && /exit \$rc"$/ {exit}' "$src" > "$W/raw.txt"
[ -s "$W/raw.txt" ] || unknown "no wrapper found in $src"
sed -e 's/exit \$rc"$/exit $rc/' -e 's/\\"/"/g' -e 's/\\\$/$/g' -e 's/\${TEST_VARS}/CTEST_WRAPPER_TEST=1/' "$W/raw.txt" > "$W/wrapper.sh"
if grep -n '\${[A-Z_]*}' "$W/wrapper.sh" | grep -v 'PIPESTATUS\|ends\[' > /dev/null; then unknown "a CMake variable is left in the wrapper"; fi
bash -n "$W/wrapper.sh" || unknown "the wrapper taken from $src is not valid bash"
echo "the wrapper: $(wc -l < "$W/wrapper.sh") lines from $src"

# case NAME TESTBODY WANTRC WANTLINE [FAKEDIR]: a test.sh with TESTBODY run by the wrapper in a directory of its own,
# with FAKEDIR first on PATH; its exit code must be WANTRC and its output must hold the line WANTLINE
case_() {
  local d=$W/$1 rc=0
  mkdir -p "$d"
  printf '#!/usr/bin/env bash\n%s\n' "$2" > "$d/test.sh"; chmod +x "$d/test.sh"
  (cd "$d" && PATH="${5:+$5:}$PATH" bash "$W/wrapper.sh") > "$W/$1.out" 2>&1 || rc=$?
  if [ "$rc" = "$3" ] && grep -qxF -- "$4" "$W/$1.out"; then
    echo "ok $1: exit $rc, with '$4'"
  else
    echo "FAILURE: $1: exit $rc (want $3); want the line '$4' in:"; sed 's/^/    /' "$W/$1.out"
    FAILED=$((FAILED + 1))
  fi
}
mkdir -p "$W/fake-tee" "$W/fake-cat"
# a tee that copies everything and then panics, as uutils `tee` did when its output pipe closed
printf '#!/usr/bin/env bash\n%s > "$1"\necho "thread main panicked at src/uu/tee/src/tee.rs:1:1: fault" >&2\nexit 101\n' \
  "$(command -v cat)" > "$W/fake-tee/tee"
# a cat that cannot print, so the output cannot be read again
printf '#!/usr/bin/env bash\nexit 1\n' > "$W/fake-cat/cat"
chmod +x "$W/fake-tee/tee" "$W/fake-cat/cat"

case_ pass 'echo hello; exit 0' 0 hello
case_ fail 'echo broken; exit 3' 3 broken
case_ left 'echo "SKIPPED: no tool here"; exit 0' 77 'LEFT OUT: SKIPPED: no tool here'
case_ failleft 'echo "SKIPPED: no tool here"; exit 2' 2 'LEFT OUT: SKIPPED: no tool here'
case_ tee 'echo hello; exit 0' 0 hello "$W/fake-tee"
case_ unread 'echo hello; exit 0' 1 'UNKNOWN: this output could not be read again, so the test may have left rows out' "$W/fake-cat"

echo "ctestWrapper: $FAILED checks failed"
test "$FAILED" = 0
