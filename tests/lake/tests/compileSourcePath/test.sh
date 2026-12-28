#!/usr/bin/env bash
# Inside a module's compile (LINUX-2693): `getFileName` (`Core.Context.fileName`) is the source's path relative to the
# package's directory, `IO.currentDir` is the package's directory (on the build service, the package's directory in the
# action's input root), so the two join to the source, and `include_str` of a file beside the source resolves (a file
# the library declares in `needs`, which the service gets as an input). Locally and on the build service (the fake
# service of `../remoteExec`), with the library's sources in `src/`.
source ../common.sh
./clean.sh
PYTHON="${PYTHON:-python3}"
TEST_DIR="$(norm_path "$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" &>/dev/null && pwd)")"
WORK="$TEST_DIR/work"

mkpkg() {
  mkdir -p "$1/src/T"
  printf 'name = "srcpath"\n[[input_file]]\nname = "sib"\npath = "src/T/sib.txt"\ntext = true\n[[lean_lib]]\nname = "T"\nsrcDir = "src"\nneeds = ["sib"]\n' \
    > "$1/lakefile.toml"
  printf 'beside\n' > "$1/src/T/sib.txt"
  cat > "$1/src/T/N.lean" << 'EOF'
import Lean
open Lean Elab Command
#eval show CommandElabM Unit from do
  let file ← getFileName
  let cwd ← IO.currentDir
  logInfo m!"SRCPATH-FILE: {file}"
  logInfo m!"SRCPATH-CWD-ABSOLUTE: {cwd.isAbsolute}"
  logInfo m!"SRCPATH-CWD: {cwd}"
  logInfo m!"SRCPATH-JOIN: {← (cwd / file).pathExists}"
def sib : String := include_str "sib.txt"
#eval show CommandElabM Unit from logInfo m!"SRCPATH-SIB: {sib.trimAscii}"
EOF
}

check() {  # check LOG: the four facts in a build's output
  match_text "SRCPATH-FILE: ./src/T/N.lean" "$1"
  match_text "SRCPATH-CWD-ABSOLUTE: true" "$1"
  match_text "SRCPATH-JOIN: true" "$1"
  match_text "SRCPATH-SIB: beside" "$1"
}

# Locally: `lean` runs in the package's directory
mkpkg "$WORK/local"
(cd "$WORK/local" && "$LAKE" build -v T.N) > "$WORK/local.log" 2>&1 || { cat "$WORK/local.log"; exit 1; }
cat "$WORK/local.log"
check "$WORK/local.log"
match_text "SRCPATH-CWD: $(cd "$WORK/local" && pwd -P)" "$WORK/local.log"

# On the build service: the compile runs in the action's input root, in the package's directory there
mkpkg "$WORK/remote"
lake_test_reclient "$WORK"
export FAKE_CAS="$WORK/cas" FAKE_LOG="$WORK/fake.log"
export LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)" LAKE_CACHE_DIR="$WORK/lake-cache"
(cd "$WORK/remote" && LAKE_REMOTE_EXEC=grpc://fake:1 "$LAKE" build -v T.N) > "$WORK/remote.log" 2>&1 || {
  cat "$WORK/remote.log"; exit 1; }
cat "$WORK/remote.log"
match_text "lake: remote: ok;" "$WORK/remote.log"
test_cmd "$PYTHON" -c 'import json, sys
runs = [e for e in map(json.loads, filter(str.strip, open(sys.argv[1]))) if e.get("method") == "run"]
assert any(r["params"].get("target") == "T.N" for r in runs), "no service run of T.N"' "$WORK/fake.log"
check "$WORK/remote.log"
echo "LAYER1-SUMMARY: compileSourcePath ok"
