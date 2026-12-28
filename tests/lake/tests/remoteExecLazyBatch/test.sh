#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# A closure of 12 imports in three levels under T.Root: T.C<i> imports T.B<i>, which imports T.A<i>.
make_closure() {
  local tree=$1 mode=$2 i head='' imp=import def=def
  make_pkg "$tree"
  if [ "$mode" = module ]; then head=$'module\n' imp='public import' def='public def'; fi
  for i in 1 2 3 4; do
    printf '%s%s a%s : Nat := %s\n' "$head" "$def" "$i" "$i" > "$tree/T/A$i.lean"
    printf '%s%s T.A%s\n%s b%s : Nat := a%s + 10\n' "$head" "$imp" "$i" "$def" "$i" "$i" > "$tree/T/B$i.lean"
    printf '%s%s T.B%s\n%s c%s : Nat := b%s + 100\n' "$head" "$imp" "$i" "$def" "$i" "$i" > "$tree/T/C$i.lean"
  done
  {
    printf '%s' "$head"
    for i in 1 2 3 4; do printf '%s T.C%s\n' "$imp" "$i"; done
    printf '/-! The root of a closure whose service outputs are all held. -/\n#check c1 + c2 + c3 + c4\n'
  } > "$tree/T/Root.lean"
}

closure=(T.A1 T.A2 T.A3 T.A4 T.B1 T.B2 T.B3 T.B4 T.C1 T.C2 T.C3 T.C4)
reader_args() {
  case $1 in
    env) echo env lean T/Root.lean ;;
    setup) echo setup-file T/Root.lean ;;
    lean) echo lean T/Root.lean ;;
  esac
}

# Each import's import files are present with the bytes of the service's record (in the fake's action cache, apart
# from Lake's trace) and of KIND's seed, with the seed's Lake hash, and nothing else is.
assert_fetched() {
  local tree=$1 kind=$2 mod ext specs=()
  shift 2
  for mod in "${closure[@]}"; do
    held_only "$tree" "$mod" "$@"
    for ext in "$@"; do specs+=("$mod:$ext"); done
  done
  lazy_check service-fetched "$W/$kind-seed" "$tree" "$W/$kind-held.requests" "$FAKE_CAS" "${specs[@]}"
  held_only "$tree" T.Root
}

# The client's limits come from build-remote's config.json: K = casConcurrency / 4, and request bytes in flight.
mkdir -p "$W/limits" "$W/limits-k1" "$W/limits-zero"
printf '{"casConcurrency": 256, "requestMiBInFlight": 256}\n' > "$W/limits/config.json"
printf '{"casConcurrency": 4}\n' > "$W/limits-k1/config.json"
printf '{"casConcurrency": 0}\n' > "$W/limits-zero/config.json"
export BUILD_REMOTE_CONFIG_DIR="$W/limits" LAKE_REMOTE_EXEC_LAZY=1
for kind in plain module; do
  exts=(olean)
  if [ "$kind" = module ]; then exts=(olean olean.server olean.private ir.sig ir); fi
  make_closure "$W/$kind-seed" "$kind"
  export LAKE_CACHE_DIR="$W/$kind-seed-cache"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build "$kind-seed" "$W/$kind-seed" T.Root:elabArts
  make_closure "$W/$kind-held" "$kind"
  export LAKE_CACHE_DIR="$W/$kind-held-cache"
  remote_build "$kind-held" "$W/$kind-held" T.Root:elabArts
  test_cmd_eq '' requests "$kind-held" materialize
  for reader in env setup lean; do
    label="$kind-$reader"
    read -r -a args <<< "$(reader_args "$reader")"
    export LAKE_CACHE_DIR="$W/$kind-seed-cache"
    LAKE_REMOTE_EXEC_LAZY=0 service_at "$label-eager" "$W/$kind-seed" "${args[@]}"
    cp -r "$W/$kind-held" "$W/$label"
    export LAKE_CACHE_DIR="$W/$label-cache"
    service_at "$label" "$W/$label" "${args[@]}"
    match_command "$label-eager" "$W/$kind-seed" "$label" "$W/$label"
    if [ "$reader" != setup ]; then match_text 'c1 + c2 + c3 + c4 : Nat' "$W/$label.stdout"; fi
    test_cmd_eq '' requests "$label" run
    assert_fetched "$W/$label" "$kind" "${exts[@]}"
  done
done

# With casConcurrency 4, K = 1: the 60 files of the module-system closure go in one request.
cp -r "$W/module-held" "$W/module-k1"
export LAKE_CACHE_DIR="$W/module-k1-cache"
BUILD_REMOTE_CONFIG_DIR="$W/limits-k1" service_at module-k1 "$W/module-k1" env lean T/Root.lean
match_command module-env-eager "$W/module-seed" module-k1 "$W/module-k1"
assert_fetched "$W/module-k1" module olean olean.server olean.private ir.sig ir

# The daemon takes casConcurrency 0 as its default of 256, so K = 64 here too, not 1.
cp -r "$W/module-held" "$W/module-zero"
export LAKE_CACHE_DIR="$W/module-zero-cache"
BUILD_REMOTE_CONFIG_DIR="$W/limits-zero" service_at module-zero "$W/module-zero" env lean T/Root.lean
match_command module-env-eager "$W/module-seed" module-zero "$W/module-zero"
assert_fetched "$W/module-zero" module olean olean.server olean.private ir.sig ir

# The service lost T.A1's .olean: the reader sends no run, writes no trace, marker or `.nobuild` file, keeps the eleven
# files that came back and fails with the reader message for T.A1's. After the build it names, it succeeds with no run.
cp -r "$W/plain-held" "$W/lost"
export LAKE_CACHE_DIR="$W/lost-cache"
lost=$(remote_digest "$W/lost" T.A1 olean)
test_cmd rm "$FAKE_CAS/${lost%%/*}"
lazy_check trace-state "$W/lost" > "$W/lost.state"
lost_status=0
service_at lost "$W/lost" env lean T/Root.lean || lost_status=$?

# Materialize requests per closure: min(K, ceil(files / M)) with M = 32 files and K = 64 requests,
# whatever the closure's depth. 12 plain imports have 12 files (1 request); 12 module-system
# imports have 60 (2 requests). Lake at f4dcc527 sends one request per import, 12 each.
# The lost row's first reader run sends the batch (12 files, answered NOT_FOUND for T.A1's .olean), then the batch again
# without T.A1 (11), and no request for T.A1's alone.
test_cmd "$PYTHON" - "$W" "$lost" <<'PY'
import json, pathlib, sys
root, lost = pathlib.Path(sys.argv[1]), sys.argv[2]

def requests(label):
    rows = [json.loads(line) for line in (root / f'{label}.requests').read_text().splitlines()]
    return [row['params']['files'] for row in rows if row.get('method') == 'materialize']

want = {}
for kind, files in (('plain', 12), ('module', 60)):
    for reader in ('env', 'setup', 'lean'):
        want[f'{kind}-{reader}'] = (files, min(64, -(-files // 32)))
want['module-k1'] = (60, min(1, -(-60 // 32)))
want['module-zero'] = (60, min(64, -(-60 // 32)))
got = {label: requests(label) for label in want}
for label, reqs in got.items():
    print(f'BATCH_COUNT {label} requests={len(reqs)} files={sum(map(len, reqs))}', flush=True)
lost_reqs = requests('lost')
print(f'BATCH_COUNT lost requests={len(lost_reqs)} sizes={[len(r) for r in lost_reqs]}', flush=True)
for label, (files, count) in want.items():
    reqs = got[label]
    assert len({f['path'] for r in reqs for f in r}) == sum(map(len, reqs)) == files, (label, reqs)
    assert len(reqs) == count, ('materialize requests', label, len(reqs), count)
assert [len(r) for r in lost_reqs] == [12, 11], ('lost materialize requests', lost_reqs)
assert lost in {f['digest'] for f in lost_reqs[0]} and lost not in {f['digest'] for f in lost_reqs[1]}, lost_reqs
PY
test_exp "$lost_status" != 0
test_cmd_eq '' requests lost run
lazy_check reader-message "$W/lost" T.A1:olean "$W/lost.stdout" "$W/lost.stderr"
test_cmd diff -u "$W/lost.state" <(lazy_check trace-state "$W/lost")
held_only "$W/lost" T.A1
for mod in "${closure[@]}"; do [ "$mod" = T.A1 ] || held_only "$W/lost" "$mod" olean; done
remote_build lost-recover "$W/lost" +T.A1:olean
test_cmd_eq 'T.A1!' module_runs lost-recover
service_at lost-again "$W/lost" env lean T/Root.lean
test_cmd_eq '' requests lost-again run
match_command plain-env-eager "$W/plain-seed" lost-again "$W/lost"
assert_fetched "$W/lost" plain olean
