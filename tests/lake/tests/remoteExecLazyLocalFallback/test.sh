#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# Held outputs that the service cannot supply because it is down, with LAKE_REMOTE_EXEC_FALLBACK=local. T.A's compile
# writes other bytes here (FAKE_DOWN_FILE is in Lake's environment: value 1) than on the service (value 2). The files
# on disk must match the digests that T.A's trace records, or the trace must no longer name the service's record (L1:
# "So the files on disk match the recorded digests"). Rows:
#   facet-in-outage: `lake build T.A:olean`, a build, may compile T.A here; a later `lake build T.A` leaves the files
#     and the trace consistent.
#   serve-in-outage: `lake serve`, a reader, builds nothing: it sends the service only `hello` and `materialize`,
#     writes no trace, marker or `.nobuild` file, fails, names a held file, its module and the
#     `lake build +<module>:<facet>` that fetches it, and does not start the server; then, with the service back,
#     `lake env lean Show.lean` sends and writes no more than that.
#   serve-no-session-info: `lake serve` without LAKE_REMOTE_EXEC, in a tree whose files the service holds and in an
#     eager tree: as Lake without a service, it fetches nothing and reads no trace, so it sends no request, writes no
#     trace, marker or `.nobuild` file, prints no reader message and starts the server.
# Wait rows: held outputs that the service cannot supply because a reader waits for it and finds it on another Lean or
# refused. LAKE_REMOTE_EXEC_FALLBACK=wait, `lake env lean T/C.lean` under `timeout 600` in a copy of a chain tree that
# the service built with every output held (wait_seed). A request of the reader answers UNAVAILABLE, so it waits for
# the service, and the probe then finds it on another Lean or refused. The reader fails with the reader message, whose
# cause is the probe's verdict, `the build service runs another Lean: <message>` or `the build service is refused:
# <message>`, never `could not supply it`; exit code 75 for another Lean, 1 for a refusal. It sends the service only
# `hello` and `materialize`, and writes no trace, marker or `.nobuild` file.
#   wait-outage-mismatch: FAKE_HELLO_SEQUENCE=mismatch-after-outage: the first `hello` unreachable, so that the reader's
#     `materialize` answers UNAVAILABLE without reaching the service; every later `hello` another Lean.
#   wait-materialize-outage-mismatch: the first `hello` active, and every `materialize` answering UNAVAILABLE with no
#     `missing` (FAKE_REPLAY_METHOD); every later `hello` another Lean (FAKE_UNVERIFIED_LATER).
#   wait-materialize-outage-refused: the same, every later `hello` refused (FAKE_HELLO_SEQUENCE=refused-later).
export LAKE_REMOTE_EXEC_LAZY=1 LAKE_REMOTE_EXEC_FALLBACK=local

# SERVE_LAKE: a Lake whose `lean` marks the start of a server (`lean --server`) in the file $SERVE_MARK, then runs the
# real one
( with_toolchain serve-toolchain )
rm "$W/serve-toolchain/bin/lean"
printf '%s\n' '#!/usr/bin/env bash' 'if [ "${1:-}" = --server ] && [ -n "${SERVE_MARK:-}" ]; then : > "$SERVE_MARK"; fi' \
  'exec "$REAL_LEAN" "$@"' > "$W/serve-toolchain/bin/lean"
chmod +x "$W/serve-toolchain/bin/lean"
export REAL_LEAN="$LAKE_REMOTE_EXEC_SYSROOT/bin/lean"
SERVE_LAKE=$W/serve-toolchain/bin/lake

# A Lake that ends after 600 s, for a reader that would wait for the service forever
printf '#!/usr/bin/env bash\nexec timeout 600 "$REAL_LAKE" "$@"\n' > "$W/timed-lake"
chmod +x "$W/timed-lake"
# A `materialize` answer of a service that did not answer (no `missing`: no blob is lost)
printf '{"code": "UNAVAILABLE", "message": "fake: the build service did not answer"}\n' > "$W/materialize-outage.json"

make_env_tree() {
  make_pkg "$1"
  cat > "$1/T/A.lean" <<'LEAN'
import Lean
/-! Its compile writes 1 when FAKE_DOWN_FILE is in the environment (here), and 2 on the service. -/
elab "envValue" : term => do
  let down ← IO.getEnv "FAKE_DOWN_FILE"
  return Lean.mkNatLit (if down.isSome then 1 else 2)
def a : Nat := envValue
LEAN
  printf 'import T.A\n/-! An importer. -/\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
  printf 'import T.A\n/-! A reader. -/\n#eval a\n' > "$1/Show.lean"
  export LAKE_CACHE_DIR="$1-cache"
}

# matches_record TREE MODULE: each output of MODULE that is on disk has the digest its trace's record names (or the
# trace names no record); prints each.
matches_record() {
  "$PYTHON" - "$@" <<'PY'
import hashlib, json, sys
from pathlib import Path
tree, mod = sys.argv[1:]
rel = mod.replace('.', '/')
t = json.loads((Path(tree) / '.lake/build/lib/lean' / f'{rel}.trace').read_text())
rec = (t.get('remote') or {}).get('outputs')
if not rec:
    print(mod, 'trace names no service record'); sys.exit(0)
bad = []
for ext, out in rec.items():
    p = Path(tree) / '.lake/build' / ('ir' if ext in ('c', 'bc') else 'lib/lean') / f'{rel}.{ext}'
    if p.is_file():
        b = p.read_bytes()
        got = f'{hashlib.sha256(b).hexdigest()}/{len(b)}'
        print(mod, ext, 'record', out['digest'], 'disk', got)
        if got != out['digest']: bad.append(ext)
assert not bad, f'{mod}: on disk with other bytes than the record names: {bad}'
PY
}

# held_tree NAME: a tree whose T.A and T.B the service built (value 2), held.
held_tree() {
  export FAKE_CAS="$W/$1-cas"
  make_env_tree "$W/$1"
  unset FAKE_DOWN_FILE
  remote_build "$1" "$W/$1" T.B
  held_only "$W/$1" T.A
}

facet_then_build() {
  held_tree fb
  touch "$W/fb-down"
  local status=0
  FAKE_DOWN_FILE="$W/fb-down" remote_build fb-facet "$W/fb" T.A:olean || status=$?
  echo "INFO: the facet build in the outage exit $status"
  FAKE_DOWN_FILE="$W/fb-down" remote_build fb-again "$W/fb" T.A || status=$?
  echo "INFO: lake build T.A in the outage exit $status"
  rm -f "$W/fb-down"
  remote_build fb-up "$W/fb" T.A || true
  matches_record "$W/fb" T.A
}
row facet-in-outage facet_then_build

serve_in_outage() {
  held_tree sv
  touch "$W/sv-down"
  local status=0
  FAKE_DOWN_FILE="$W/sv-down" SERVE_MARK="$W/sv-serve.server-started" LAKE="$SERVE_LAKE" \
    reader_at sv-serve "$W/sv" serve < /dev/null || status=$?
  echo "INFO: lake serve in the outage exit $status"
  rm -f "$W/sv-down"
  matches_record "$W/sv" T.A
  reader_checks sv-serve
  test_exp "$status" != 0
  reader_message sv-serve "$W/sv" - -
  test_exp ! -e "$W/sv-serve.server-started"
  reader_at sv-show "$W/sv" env lean Show.lean || true
  echo "INFO: Show prints $(cat "$W/sv-show.stdout") (the service's value is 2)"
  reader_checks sv-show
}
row serve-in-outage serve_in_outage

# serve_at LABEL TREE: `lake serve` without LAKE_REMOTE_EXEC, whose `lean` marks the server's start in
# $W/LABEL.server-started, with the tree's state before and after it; then the row's checks
serve_at() {
  local status=0
  tree_state "$1" "$2" before
  SERVE_MARK="$W/$1.server-started" LAKE="$SERVE_LAKE" lake_at "$1" "$2" serve < /dev/null || status=$?
  tree_state "$1" "$2" after
  echo "INFO: lake serve without LAKE_REMOTE_EXEC in $2: exit $status"
  test_cmd_eq '' requests "$1"
  test_cmd diff "$W/$1.before" "$W/$1.after"
  no_match_text 'cannot fetch' <(cat "$W/$1.stdout" "$W/$1.stderr")
  test_exp -e "$W/$1.server-started"
}

serve_no_session() {
  held_tree ns
  serve_at ns-serve "$W/ns"
  export FAKE_CAS="$W/ns-cas"
  make_env_tree "$W/ns-eager"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build ns-eager "$W/ns-eager" T.B
  serve_at ns-eager-serve "$W/ns-eager"
}
row serve-no-session-info serve_no_session

wait_seed() {
  export FAKE_CAS="$W/wait-seed-cas"
  new_chain wait-seed
  remote_build wait-seed "$W/wait-seed" T.C
  held_only "$W/wait-seed" T.B
}

# wait_probe NAME FIRST LATER: the wait row NAME, whose first `hello` is FIRST (`unreachable` or `active`) and whose
# probe finds LATER (`mismatch` or `refused`)
wait_probe() (
  local name=$1 first=$2 later=$3 tree=$W/$1 label=$1-env status=0 cause
  export FAKE_CAS="$W/wait-seed-cas" LAKE_CACHE_DIR="$W/$name-cache"
  test_cmd cp -a -- "$W/wait-seed" "$tree"
  if [ "$first" = unreachable ]; then
    export FAKE_HELLO_SEQUENCE=mismatch-after-outage FAKE_HELLO_STATE="$W/$name.hellos"
  else
    export FAKE_REPLAY_METHOD=materialize FAKE_REPLAY_FILE="$W/materialize-outage.json"
    if [ "$later" = mismatch ]; then
      export FAKE_UNVERIFIED_LATER="$W/$name.hellos"
    else
      export FAKE_HELLO_SEQUENCE=refused-later FAKE_HELLO_STATE="$W/$name.hellos"
    fi
  fi
  REAL_LAKE=$LAKE LAKE=$W/timed-lake LAKE_REMOTE_EXEC_FALLBACK=wait reader_at "$label" "$tree" env lean T/C.lean ||
    status=$?
  echo "INFO: $label: exit $status; hellos: $(grep -c . "$W/$name.hellos" || true)"
  reader_checks "$label"
  reader_message "$label" "$tree" - olean
  test_exp "$(grep -c . "$W/$name.hellos")" -ge 2
  if [ "$first" = unreachable ]; then
    no_match_pat '^materialize$' <(requests "$label")
  else
    match_pat '^materialize$' <(requests "$label")
  fi
  if [ "$later" = mismatch ]; then
    test_exp "$status" = 75
    cause='the build service runs another Lean: build service at [^ ]+ runs Lean 0{40}, but this Lake uses Lean'
  else
    test_exp "$status" = 1
    cause='the build service is refused: build service at [^ ]+ did not verify its toolchain'
  fi
  match_pat "which the build service holds: $cause" <(cat "$W/$label.stdout" "$W/$label.stderr")
  no_match_text 'could not supply it' <(cat "$W/$label.stdout" "$W/$label.stderr")
)
wait_seed
row wait-outage-mismatch wait_probe wait-outage-mismatch unreachable mismatch
row wait-materialize-outage-mismatch wait_probe wait-materialize-outage-mismatch active mismatch
row wait-materialize-outage-refused wait_probe wait-materialize-outage-refused active refused

finish_rows
