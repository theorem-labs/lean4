# Helpers of the remoteExecLazy row tests (remoteExecLazyReaderReplay and the remoteExecLazy* tests that source this
# file). Source after `../remoteExec/lazy.sh`, from the test's directory.

ROWS_CHECK="$HERE/../remoteExecLazyReaderReplay/rows_check.py"

# row NAME COMMAND...: runs one row in a background subshell, which keeps `set -e`, so that every row runs and prints
# `ROW NAME: PASS|FAIL`; `finish_rows` fails the test when a row failed. TEST_ROWS, a regular expression, runs only the
# rows whose names it matches.
ROWS_FAILED=()
row() {
  local name=$1
  shift
  [[ $name =~ ${TEST_ROWS:-.} ]] || return 0
  echo "### ROW $name"
  ("$@") &
  if wait "$!"; then
    echo "ROW $name: PASS"
  else
    echo "ROW $name: FAIL"
    ROWS_FAILED+=("$name")
  fi
}

finish_rows() {
  echo "ROWS FAILED: ${ROWS_FAILED[*]:-none}"
  # Also here: a suite that sources remoteCache/lib.sh has another EXIT trap than `end_keeps_off`
  if [ -e "$KEEPS_OFF_REFUSED" ]; then echo "FAILURE: \`keeps_off\` refused:"; cat "$KEEPS_OFF_REFUSED"; return 1; fi
  test "${#ROWS_FAILED[@]}" = 0
}

# tree_state LABEL TREE WHEN: TREE's saved traces, rejection markers and `.nobuild` files, each with its SHA-256, in
# $W/LABEL.WHEN (`before` or `after` reader LABEL).
tree_state() { "$PYTHON" "$ROWS_CHECK" state "$2" > "$W/$1.$3"; }

# reader_at LABEL TREE ARGS...: service_at for a reader (`lake env`, `lake serve`, `lake pack`, `lake upload` or
# `lake shake`), with the tree's state before and after it for `reader_checks`.
reader_at() {
  local status=0
  tree_state "$1" "$2" before
  service_at "$@" || status=$?
  tree_state "$1" "$2" after
  return "$status"
}

# reader_checks LABEL: reader LABEL sent the service only `hello` and `materialize`, and wrote, changed or removed no
# trace, rejection marker or `.nobuild` file. A reader builds nothing and replays no record: it sends no `run`, so no
# hash action, no promotion and no rerun of a lost blob's producer.
reader_checks() {
  test_cmd "$PYTHON" "$ROWS_CHECK" reader-requests "$W/$1.requests"
  test_cmd diff "$W/$1.before" "$W/$1.after"
}

# reader_message LABEL TREE MODULE EXT: reader LABEL printed the message of a held file of TREE that it could not fetch:
# `MODULE: `, the file's path under `TREE/.lake/build`, then `run \`lake build +MODULE:EXT\``, with EXT the file's
# extension, which names its facet. MODULE and EXT may be `-`, for any module or file.
reader_message() {
  test_cmd "$PYTHON" "$ROWS_CHECK" reader-message "$2" "$3" "$4" "$W/$1.stdout" "$W/$1.stderr"
}

# drop_own_files TREE: with T.B's own blob lost, removes T.B's `.olean` and `.ilean` and their `.hash` files from TREE
# and checks that they are gone, so that a reader must fetch them (the usage cutoff, for one, fetches the `.olean`).
drop_own_files() {
  local f
  for f in B.olean B.olean.hash B.ilean B.ilean.hash; do
    rm -f "$1/$OUT/$f"
    test_exp ! -e "$1/$OUT/$f"
  done
}

# hash_of TREE MODULE EXT: the Lake hash that MODULE's saved trace records for its output EXT.
hash_of() { "$PYTHON" "$ROWS_CHECK" hash-of "$@"; }

# make_show TREE: T/Show.lean, a file outside the library's roots that imports T.C and prints `c` (3).
make_show() {
  printf 'import T.C\n/-! Prints a value of the closure. -/\n#eval c\n' > "$1/T/Show.lean"
}

# seed_in NAME [TARGET...]: a fake service store of its own ($W/NAME-cas, exported as FAKE_CAS), filled by an eager
# build of a chain tree $W/NAME-seed (default target T.C), whose `T/Show.lean` the tree also gets.
seed_in() {
  local name=$1
  shift
  export FAKE_CAS="$W/$name-cas"
  make_chain "$W/$name-seed"
  make_show "$W/$name-seed"
  LAKE_CACHE_DIR="$W/$name-seed-cache" LAKE_REMOTE_EXEC_LAZY=0 remote_build "$name-seed" "$W/$name-seed" "${@:-T.C}"
}

# count_method METHOD LABEL...: how many requests of METHOD the fake logged for these labels.
count_method() {
  local m=$1 l n=0 c
  shift
  for l in "$@"; do
    c=$(lazy_check requests "$W/$l.requests" "$m" | grep -c . || true)
    n=$((n + c))
  done
  echo "$n"
}

# cas_blob DIGEST: the fake's CAS file of DIGEST (`<sha256>/<size>`).
cas_blob() { echo "$FAKE_CAS/${1%%/*}"; }

# run_status LABEL COMMAND...: COMMAND, whose exit code goes to $W/LABEL.status (`status_of LABEL`); never fails.
run_status() {
  local label=$1 st=0
  shift
  "$@" || st=$?
  echo "$st" > "$W/$label.status"
  echo "INFO: $label: exit $st"
}
status_of() { cat "$W/$1.status"; }

# file_digest FILE: `<sha256>/<size>` of FILE, the form of a service record's digest, or `missing`.
file_digest() {
  if [ -e "$1" ]; then echo "$(sha256sum "$1" | cut -d' ' -f1)/$(stat -c %s "$1")"; else echo missing; fi
}

# flip_last FILE: the last byte of FILE changed, its size kept
flip_last() {
  chmod u+w -- "$1"
  "$PYTHON" -c 'import sys; p = sys.argv[1]; d = bytearray(open(p, "rb").read()); d[-1] ^= 1; open(p, "wb").write(d)' "$1"
}
