#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
# With the cutoff on, plain importers fetch their module-system import's held files while their requests are prepared.
export LAKE_USAGE_CUTOFF=1 LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
RACED=/lib/lean/M.olean.private

make_importer() {
  make_records "$1"
  printf 'import M\n/-! A plain importer of a module-system module. -/\ndef b : Nat := m\n' > "$1/T/B.lean"
  export LAKE_CACHE_DIR="$1-cache"
}

make_importers() {
  make_importer "$1"
  printf 'import M\n/-! A second plain importer of a module-system module. -/\ndef c : Nat := m + 1\n' > "$1/T/C.lean"
}

# Two importers of M that prepare their requests while M's files arrive send one materialize of them: the second waits
# for the first's fetch instead of downloading the same files again.
make_importers "$W/two"
status=0
FAKE_CONCURRENT=1 FAKE_MATERIALIZE_DELAY_MS="$RACED:3000" remote_build two "$W/two" T.B T.C || status=$?
test_cmd_eq 1 "$PYTHON" - "$W/two.requests" "$RACED" <<'PY'
import json, sys
print(sum(1 for row in map(json.loads, open(sys.argv[1]))
          if row.get('method') == 'materialize' and any(f['path'].endswith(sys.argv[2]) for f in row['params']['files'])))
PY
test_exp "$status" = 0
held_only "$W/two" M olean olean.server olean.private ir.sig ir

# The waiting importer sends what it sends when M's files are already there: the same requests as builds of one
# importer after the other.
make_importers "$W/serial"
remote_build serial "$W/serial" T.B
remote_build serial "$W/serial" T.C
test_cmd_eq "$(lazy_check request-keys "$W/serial.requests" "$W/serial" "$LAKE_REMOTE_EXEC_SYSROOT")" \
  lazy_check request-keys "$W/two.requests" "$W/two" "$LAKE_REMOTE_EXEC_SYSROOT"
