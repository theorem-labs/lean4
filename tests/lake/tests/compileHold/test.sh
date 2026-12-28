#!/usr/bin/env bash
# The two test hooks that hold a module's compile (LINUX-2693): `LAKE_TEST_HOLD_DIR`, which holds it before `lean`
# starts, and `LAKE_TEST_HOLD_AFTER` (passed to `lean` as `LEAN_TEST_HOLD_AFTER`), which holds it after it observes a
# path. Both only wait, so neither can hide an observation:
#   - the gate file of `LEAN_TEST_HOLD_AFTER` never appears in the read record, and the observation before the hold does
#     (`lean --reads` run directly);
#   - a module whose compile was held by either hook, and observed only what its key determines, keeps its key: the next
#     build compiles nothing and warns about nothing.
source ../common.sh
./clean.sh
if [ "$(uname)" != Linux ]; then echo "SKIPPED: the runtime's hold is POSIX only"; exit 0; fi

GATES=$(mktemp -d /tmp/lake-compileHold-XXXXXX)
trap 'rm -rf "$GATES"' EXIT
mkdir -p work/data work/T
cd work
cat > lakefile.toml <<'EOF'
name = "hold"
[[input_file]]
name = "sel"
path = "data/sel.txt"
text = true
[[lean_lib]]
name = "T"
needs = ["sel"]
EOF
printf 'a\n' > data/sel.txt
write_n() {
  cat > T/N.lean <<EOF
#eval show IO Unit from do
  IO.println s!"HOLD-VALUE: {(← IO.FS.readFile "data/sel.txt").trimAscii.copy} $1"
EOF
}

await() {  # await FILE PID: until FILE exists, while PID runs (else fail)
  for _ in $(seq 1 600); do
    [ -e "$1" ] && return 0
    kill -0 "$2" 2>/dev/null || { echo "FAILURE: the build ended before $1 appeared"; return 1; }
    sleep 0.1
  done
  echo "FAILURE: $1 did not appear"; return 1
}

# 1. The record of a compile that `LEAN_TEST_HOLD_AFTER` holds (the spelling's last components name the file): run
# `lean` directly, since Lake keeps only its verdict
LEAN=$(dirname "$(command -v "$LAKE")")/lean
write_n 1
LEAN_TEST_HOLD_AFTER="data/sel.txt=$GATES/go1" "$LEAN" --reads="$GATES/r1.json" T/N.lean > "$GATES/lean1.out" 2>&1 &
pid=$!
await "$GATES/go1.waiting" "$pid"
test_cmd kill -0 "$pid"
touch "$GATES/go1"
wait "$pid"
cat "$GATES/lean1.out"
test_cmd python3 - "$GATES/r1.json" "$GATES" <<'PY'
import json, sys
rec, gates = json.load(open(sys.argv[1])), sys.argv[2]
reads = rec["reads"]
assert all(len(e) == 8 for e in reads), "an entry that is not 8 fields"
assert any(e[0].endswith("/data/sel.txt") and e[1] == "open" for e in reads), "the observation before the hold is not in the record"
assert not any(gates in e[0] for e in reads), "the hold's gate file is in the record"
print("record ok:", len(reads), "entries")
PY

# 2. A build held after the observation keeps its key
write_n 2
LAKE_TEST_HOLD_AFTER="data/sel.txt=$GATES/go2" "$LAKE" build -v T.N > "$GATES/build2.out" 2>&1 &
pid=$!
await "$GATES/go2.waiting" "$pid"
test_cmd kill -0 "$pid"
touch "$GATES/go2"
wait "$pid"
cat "$GATES/build2.out"
test_cmd grep -q "HOLD-VALUE: a 2" "$GATES/build2.out"
test_out "" build -v T.N
no_match_text "Built T.N" produced.out
no_match_text "which its key does not determine" produced.out

# 3. A build held before the compile starts keeps its key
write_n 3
touch "$GATES/T.N.hold"
LAKE_TEST_HOLD_DIR="$GATES" "$LAKE" build -v T.N > "$GATES/build3.out" 2>&1 &
pid=$!
await "$GATES/T.N.started" "$pid"
test_cmd kill -0 "$pid"
touch "$GATES/T.N.go"
wait "$pid"
cat "$GATES/build3.out"
test_cmd grep -q "HOLD-VALUE: a 3" "$GATES/build3.out"
test_out "" build -v T.N
no_match_text "Built T.N" produced.out
no_match_text "which its key does not determine" produced.out
echo "LAYER1-SUMMARY: compileHold ok"
