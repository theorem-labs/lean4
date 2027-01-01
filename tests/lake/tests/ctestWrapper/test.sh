#!/usr/bin/env bash
# The command that tests/CMakeLists.txt gives ctest for each Lake test (`bash -c "..."`), run on small test.sh files of
# its own: its exit code and output must be the test's, with LEFT OUT lines and 77 for rows that a test left out, and
# UNKNOWN where the output cannot be read again. The output is written to a file and printed from it while the test
# runs, so no tool in a pipe can fail a test that passed (a `tee` that panics after it copied everything, uutils `tee`,
# once did), and a test that ctest kills at its TIMEOUT keeps what it printed where `tail` has --pid (GNU); with a
# `tail` without it (macOS), the output is printed after the test. The test can be stopped with SIGINT.
# WRAPPER_CMAKELISTS names another tests/CMakeLists.txt to read (an older commit's, to see this test fail on it).
set -u
here=$(cd "$(dirname "$0")" && pwd)
src=${WRAPPER_CMAKELISTS:-$here/../../../CMakeLists.txt}
# The cases' files go outside the source tree: a `work/` here would hold files named test.sh, which a later configure
# of the tests would take as Lake tests of their own. TMPDIR too, for the wrapper's log, which a killed wrapper leaves
W=$(mktemp -d)
trap 'rm -rf "$W"' EXIT
export TMPDIR=$W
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

# dfl COMMAND...: COMMAND with SIGINT and SIGQUIT at their defaults, as ctest starts a test. A shell cannot undo a signal
# that was ignored when it started, so under a caller that ignores SIGINT (a background job of another shell) the
# `sigint` case would see the caller and not the wrapper. `env --default-signal` does this too, but only with GNU env
command -v python3 > /dev/null || unknown "no python3, so the cases cannot start with SIGINT at its default"
dfl() { python3 -c 'import os, signal, sys
for s in (signal.SIGINT, signal.SIGQUIT): signal.signal(s, signal.SIG_DFL)
os.execvp(sys.argv[1], sys.argv[1:])' "$@"; }

# case NAME TESTBODY WANTRC WANTLINE [FAKEDIR]: a test.sh with TESTBODY run by the wrapper (through `dfl`) in a directory
# of its own, with FAKEDIR first on PATH; its exit code must be WANTRC and its output must hold the line WANTLINE
case_() {
  local d=$W/$1 rc=0
  mkdir -p "$d"
  printf '#!/usr/bin/env bash\n%s\n' "$2" > "$d/test.sh"; chmod +x "$d/test.sh"
  (cd "$d" && PATH="${5:+$5:}$PATH" dfl bash "$W/wrapper.sh") > "$W/$1.out" 2>&1 || rc=$?
  if [ "$rc" = "$3" ] && grep -qxF -- "$4" "$W/$1.out"; then
    echo "ok $1: exit $rc, with '$4'"
  else
    echo "FAILURE: $1: exit $rc (want $3); want the line '$4' in:"; sed 's/^/    /' "$W/$1.out"
    FAILED=$((FAILED + 1))
  fi
}
mkdir -p "$W/fake-tee" "$W/fake-reader" "$W/fake-nopid"
# a tee that copies everything and then panics, as uutils `tee` did when its output pipe closed
printf '#!/usr/bin/env bash\n%s > "$1"\necho "thread main panicked at src/uu/tee/src/tee.rs:1:1: fault" >&2\nexit 101\n' \
  "$(command -v cat)" > "$W/fake-tee/tee"
# a cat and a tail that cannot print, so the output cannot be read again
printf '#!/usr/bin/env bash\nexit 1\n' > "$W/fake-reader/cat"
printf '#!/usr/bin/env bash\nexit 1\n' > "$W/fake-reader/tail"
# a tail without --pid, as the BSD tail of macOS: it refuses the option and otherwise is the real tail
printf '#!/usr/bin/env bash\nfor a in "$@"; do case $a in --pid*) echo "tail: illegal option -- -" >&2; exit 1 ;; esac; done\nexec %s "$@"\n' \
  "$(command -v tail)" > "$W/fake-nopid/tail"
chmod +x "$W/fake-tee/tee" "$W/fake-reader/cat" "$W/fake-reader/tail" "$W/fake-nopid/tail"

case_ pass 'echo hello; exit 0' 0 hello
case_ fail 'echo broken; exit 3' 3 broken
case_ left 'echo "SKIPPED: no tool here"; exit 0' 77 'LEFT OUT: SKIPPED: no tool here'
case_ failleft 'echo "SKIPPED: no tool here"; exit 2' 2 'LEFT OUT: SKIPPED: no tool here'
case_ tee 'echo hello; exit 0' 0 hello "$W/fake-tee"
case_ unread 'echo hello; exit 0' 1 'UNKNOWN: this output could not be read again, so the test may have left rows out' "$W/fake-reader"
case_ late 'sleep 2; echo late; exit 0' 0 late
case_ sigint 'kill -INT $$; echo "SIGINT was ignored"; exit 0' 130 './test.sh ended with 130'
case_ nopid 'echo hello; exit 0' 0 hello "$W/fake-nopid"
case_ nopidleft 'echo "SKIPPED: no tool here"; exit 0' 77 'LEFT OUT: SKIPPED: no tool here' "$W/fake-nopid"

# timeout: at a test's TIMEOUT ctest kills the wrapper and every process under it with SIGKILL (ctest 4.4.5), so no
# trap runs; what the test printed before must be in the output all the same
d=$W/timeout; mkdir -p "$d"
printf '#!/usr/bin/env bash\necho "row 1 ok"\ntouch started\nsleep 60\n' > "$d/test.sh"; chmod +x "$d/test.sh"
command -v setsid > /dev/null || unknown "no setsid, so the timeout case cannot kill the wrapper's process group"
(cd "$d" && exec setsid bash "$W/wrapper.sh") > "$W/timeout.out" 2>&1 &
p=$!
for _ in $(seq 100); do [ -e "$d/started" ] && break; sleep 0.1; done
[ -e "$d/started" ] || unknown "the timeout case's test.sh did not start"
sleep 2
kill -KILL -- "-$p" 2> /dev/null || unknown "the timeout case's process group $p could not be killed"
wait "$p" 2> /dev/null
if grep -qxF "row 1 ok" "$W/timeout.out"; then
  echo "ok timeout: 'row 1 ok' printed before the kill"
else
  echo "FAILURE: timeout: the wrapper killed as ctest kills it at TIMEOUT lost the line 'row 1 ok':"; sed 's/^/    /' "$W/timeout.out"
  FAILED=$((FAILED + 1))
fi

echo "ctestWrapper: $FAILED checks failed"
test "$FAILED" = 0
