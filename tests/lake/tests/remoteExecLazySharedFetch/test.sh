#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

export LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

make_importers() {
  make_records "$1"
  printf 'import M\n/-! An importer of a module-system file. -/\ndef b : Nat := m\n' > "$1/T/B.lean"
  printf 'import M\n/-! A second importer of the same module. -/\ndef c : Nat := m + 1\n' > "$1/T/C.lean"
  export LAKE_CACHE_DIR="$1-cache" FAKE_CAS="$1-cas"
}

reads_of() {
  "$PYTHON" - "$1" "$2" <<'PY'
import json, sys

log, digest = sys.argv[1:]
rows = [json.loads(line) for line in open(log)]
print(sum(f['digest'] == digest for r in rows if r.get('method') == 'materialize' for f in r['params']['files']))
PY
}

# Two importers of a held module in one build: each hands M's files to the service by digest, so neither fetches one
# (`reads_of` counts the fetches of a digest, since the destination is temporary). remoteExecSharedFetchJobs has the
# fetch that two users share.
make_importers "$W/two"
remote_build two-seed "$W/two" +M:elabArts
key=$(remote_digest "$W/two" M olean.private)
test_exp "${#key}" -gt 65
test_exp -s "$FAKE_CAS/${key%%/*}"
held_only "$W/two" M
remote_build two "$W/two" T.B T.C
test_cmd_eq 0 reads_of "$W/two.requests" "$key"
test_cmd_eq $'T.B\nT.C' sort < <(run_targets two)
held_only "$W/two" M
# A compile on this machine does fetch the file, once, so `reads_of` can see a fetch
service_at two-read "$W/two" env lean T/B.lean
test_cmd_eq 1 reads_of "$W/two-read.requests" "$key"

# Serial preparation must submit the same compiler input snapshots.
make_importers "$W/serial"
remote_build serial-seed "$W/serial" +M:elabArts
remote_build serial-B "$W/serial" T.B
remote_build serial-C "$W/serial" T.C
test_cmd "$PYTHON" - "$W/two.requests.actions" "$W/serial-B.requests.actions" "$W/serial-C.requests.actions" <<'PY'
import json, sys
from collections import Counter
from pathlib import Path


def importer_actions(paths):
    acts = [a for path in paths for a in map(json.loads, Path(path).read_text().splitlines())]
    out = []
    for source in ('./T/B.lean', './T/C.lean'):
        action, = [a for a in acts if source in a['argv']]
        out.append(json.dumps(action, sort_keys=True))
    return Counter(out)

assert importer_actions(sys.argv[1:2]) == importer_actions(sys.argv[2:])
PY
