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

# Check that each imported file came from the worker and matches the eager reference.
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

transfer_specs() {
  local mod ext
  for mod; do
    for ext in "${exts[@]}"; do printf '%s:%s\n' "$mod" "$ext"; done
  done
}

export LAKE_REMOTE_EXEC_LAZY=1
for kind in plain module; do
  exts=(olean)
  if [ "$kind" = module ]; then exts=(olean olean.server olean.private ir.sig ir); fi
  make_closure "$W/$kind-seed" "$kind"
  export LAKE_CACHE_DIR="$W/$kind-seed-cache"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build "$kind-seed" "$W/$kind-seed" T.Root:elabArts
  make_closure "$W/$kind-held" "$kind"
  export LAKE_CACHE_DIR="$W/$kind-held-cache"
  remote_build "$kind-held" "$W/$kind-held" T.Root:elabArts
  assert_held "$kind-held" "$W/$kind-held" "${closure[@]}" T.Root
  all=("${exts[@]}")
  for reader in env setup lean; do
    # `lake env` names no module, so it fetches every part. `setup-file` and `lake lean` fetch the parts that the setup
    # names: with no `import all`, every part but `.olean.private` (`mkMetaExportInfo`), which stays held
    exts=("${all[@]}")
    if [ "$kind" = module ] && [ "$reader" != env ]; then exts=(olean olean.server ir.sig ir); fi
    mapfile -t specs < <(transfer_specs "${closure[@]}")
    limit=$(((${#specs[@]} + 31) / 32))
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
    lazy_check transfers "$W/$label.requests" "$W/$label" "$limit" 1 - "${specs[@]}"
    assert_fetched "$W/$label" "$kind" "${exts[@]}"
  done
done

# Two disjoint 30-file closures exercise the native one-request-at-a-time arm.
exts=(olean olean.server olean.private ir.sig ir)
cp -a "$W/module-held" "$W/module-k1"
for half in 1 2; do
  if [ "$half" = 1 ]; then pair=(1 2); else pair=(3 4); fi
  modules=()
  for grade in A B C; do
    for i in "${pair[@]}"; do modules+=("T.$grade$i"); done
  done
  mapfile -t specs < <(transfer_specs "${modules[@]}")
  test_exp "${#specs[@]}" = 30
  source_name="T/Sub$half.lean"
  for tree in "$W/module-seed" "$W/module-k1"; do
    printf 'module\npublic import T.C%s\npublic import T.C%s\n#check c%s + c%s\n' \
      "${pair[0]}" "${pair[1]}" "${pair[0]}" "${pair[1]}" > "$tree/$source_name"
  done
  LAKE_CACHE_DIR="$W/module-seed-cache" LAKE_REMOTE_EXEC_LAZY=0 \
    service_at "module-k1-$half-eager" "$W/module-seed" env lean "$source_name"
  LAKE_CACHE_DIR="$W/module-k1-cache" service_at "module-k1-$half" "$W/module-k1" env lean "$source_name"
  match_command "module-k1-$half-eager" "$W/module-seed" "module-k1-$half" "$W/module-k1"
  test_cmd_eq '' requests "module-k1-$half" run
  lazy_check transfers "$W/module-k1-$half.requests" "$W/module-k1" 1 1 - "${specs[@]}"
done
assert_fetched "$W/module-k1" module "${exts[@]}"

# Hold both groups before allowing a reply. This distinguishes overlap from
# two transfers observed only after they finish. The groups must overlap also when Lake's task pool has a
# single worker (LEAN_NUM_THREADS=1): a group that waits for a pool worker would start only after the first
# group's download gave up.
mapfile -t specs < <(transfer_specs "${closure[@]}")
test_exp "${#specs[@]}" = 60
two_waiting() {
  "$PYTHON" - "$1" <<'PY'
import json, sys
from pathlib import Path

rows = [json.loads(line) for line in Path(sys.argv[1]).read_text().splitlines()]
waiting = {f['digest'] for r in rows if r.get('method') == 'materialize' for f in r['params']['files']}
sys.exit(0 if len(waiting) >= 2 and not any(r.get('answer') == 'download' for r in rows) else 1)
PY
}
# gated_fetch LABEL [VAR=VALUE...]: the reader in a copy of module-held, with the variables set for its Lake.
gated_fetch() {
  local label=$1 pid
  shift
  cp -a "$W/module-held" "$W/$label"
  export LAKE_CACHE_DIR="$W/$label-cache"
  ( if [ "$#" != 0 ]; then export "$@"; fi
    FAKE_DOWNLOAD_BARRIER="$W/$label-gate" service_at "$label" "$W/$label" env lean T/Root.lean ) &
  pid=$!
  trap "touch '$W/$label-gate.release'; wait $pid || true" EXIT
  await_marker "$pid" "$label" two_waiting "$W/$label.requests"
  touch "$W/$label-gate.release"
  wait "$pid"
  trap end_keeps_off EXIT
  test_cmd_eq '' requests "$label" run
  match_command module-env-eager "$W/module-seed" "$label" "$W/$label"
  lazy_check transfers "$W/$label.requests" "$W/$label" 2 2 - "${specs[@]}"
  assert_fetched "$W/$label" module "${exts[@]}"
}
gated_fetch module-zero-1t LEAN_NUM_THREADS=1
gated_fetch module-zero

# Exercise the counter against an actual zero-transfer reader and a duplicate
# request/reply pair planted in a copy of the successful receipt.
service_at module-zero-replay "$W/module-zero" env lean T/Root.lean
test_cmd_eq '' requests module-zero-replay run materialize
test_cmd_fails lazy_check transfers "$W/module-zero-replay.requests" "$W/module-zero" 2 1 - "${specs[@]}"
test_cmd "$PYTHON" - "$W/module-zero.requests" "$W/module-zero-duplicate.requests" <<'PY'
import json, sys
from pathlib import Path

source, out = map(Path, sys.argv[1:])
rows = [json.loads(line) for line in source.read_text().splitlines()]
start = next(r for r in rows if r.get('method') == 'materialize')
key = start['params']['files'][0]['digest']
end, = [r for r in rows if r.get('answer') == 'download' and r['digest'] == key]
out.write_text(source.read_text() + json.dumps(start) + '\n' + json.dumps(end) + '\n')
PY
test_cmd_fails lazy_check transfers "$W/module-zero-duplicate.requests" "$W/module-zero" 2 1 - "${specs[@]}"

# The service lost T.A1's .olean: the reader sends no run, writes no trace, marker or `.nobuild` file, keeps the eleven
# files that came back and fails with the reader message for T.A1's. After the build it names, it succeeds with no run.
cp -r "$W/plain-held" "$W/lost"
export LAKE_CACHE_DIR="$W/lost-cache"
lost=$(remote_digest "$W/lost" T.A1 olean)
test_cmd rm "$FAKE_CAS/${lost%%/*}"
lazy_check trace-state "$W/lost" > "$W/lost.state"
lost_status=0
service_at lost "$W/lost" env lean T/Root.lean || lost_status=$?

exts=(olean)
mapfile -t specs < <(transfer_specs "${closure[@]}")
lazy_check transfers "$W/lost.requests" "$W/lost" 1 1 "$lost" "${specs[@]}"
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
