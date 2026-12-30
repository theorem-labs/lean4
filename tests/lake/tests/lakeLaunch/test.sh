#!/usr/bin/env bash
source ../common.sh
./clean.sh
# lake-launch, the static launcher of Lake's remote Lean actions, built from source here: byte parity of its
# `--messages` files with tools/lean_messages.py (lean_messages.py here is that script's exact text), the environment
# its PROGRAM sees, its static linking, and one planted fault per row (check_launch.py's MUTANTS).
TEST_DIR="$(norm_path "$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" &>/dev/null && pwd)")"
ROOT="$(cd -- "$TEST_DIR/../../../.." && pwd)"
SOURCE="$ROOT/src/lake/launcher/lake-launch.c"
CC="$(host_cc)"  # not `$CC`: see `host_cc` in ../common.sh
WORK="$TEST_DIR/work"; mkdir -p "$WORK"
test_cmd "$CC" -static -O2 -o "$WORK/lake-launch" "$SOURCE"
export LAKE_REMOTE_EXEC_STATIC_LAUNCHER="$WORK/lake-launch"
test_cmd python3 "$TEST_DIR/check_launch.py" --source "$SOURCE" --cc "$CC" --lean "$(command -v lean)" --work "$WORK"
