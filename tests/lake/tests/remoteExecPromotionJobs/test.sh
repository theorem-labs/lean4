#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

# Tests that one module's request promotes its imports on `maxImportPromotions` = 16 jobs at once and on no more
# (`settleImports`). The imports' outputs are here and their service records are gone (`unrecorded`), so the request of
# T.Root, which imports them all, first runs each of them on the service. The fake logs when a run starts (`t`), then
# sleeps FAKE_SLEEP_MS in it. A job starts its next promotion only after that sleep, so the most starts within any one
# sleep's length are at most the jobs that promote at once, and as many when all of them start in that time.
# In `fan`, 20 modules import nothing. In `chain`, each imports the one before, so only one can be promoted at a time:
# the count is 1 there, which shows that it can differ from the limit.

# most_at_once LABEL MILLISECONDS: the most promotions that the build LABEL started within MILLISECONDS
most_at_once() {
  "$PYTHON" - "$W/$1.requests" "$2" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
starts = sorted(r['t'] for r in rows if r.get('method') == 'run' and r['params'].get('mnemonic') == 'LeanModule'
                and r['params']['target'] != 'T.Root')
assert starts, 'the log holds no promotion'
window = int(sys.argv[2]) / 1000
print(max(sum(1 for s in starts[i:] if s < t + window) for i, t in enumerate(starts)))
PY
}

# promotions FORM MODULES: seeds MODULES modules in FORM, takes their records and builds T.Root
promotions() {
  local form=$1 n=$2 tree=$W/$1 i
  local -a modules=()
  export LAKE_CACHE_DIR="$tree-cache" FAKE_CAS="$tree-cas"
  make_pkg "$tree"
  for i in $(seq 1 "$n"); do
    { if [ "$form" = chain ] && [ "$i" -gt 1 ]; then echo "import T.L$((i - 1))"; fi
      printf '/-! Import %s of the root. -/\ndef v%s : Nat := %s\n' "$i" "$i" "$i"; } > "$tree/T/L$i.lean"
    modules+=("T.L$i")
  done
  remote_build "$form-seed" "$tree" "${modules[@]/%/:elabArts}"
  unrecorded "$tree" "${modules[@]}"
  { printf 'import %s\n' "${modules[@]}"
    printf '/-! Its request promotes every import. -/\ndef root : Nat := v1\n'; } > "$tree/T/Root.lean"
  FAKE_CONCURRENT=1 FAKE_SLEEP_MS=$sleep_ms remote_build "$form" "$tree" T.Root:elabArts
  # Each import was promoted, and nothing else ran but T.Root
  match_text " $n promoted" "$W/$form.out"
  test_cmd_eq 'executed T.Root' remote_results "$form" executed
}

sleep_ms=3000
echo "# TEST: one promotion after the other in a chain"
promotions chain 3
test_cmd_eq 1 most_at_once chain "$sleep_ms"

echo "# TEST: promotions on 16 jobs"
promotions fan 20
test_exp "$(most_at_once fan "$sleep_ms")" -le 16
# Each of these jobs holds a thread while its run lasts, and Lake has one thread for each CPU
if [ "$(nproc)" -gt 16 ]; then
  test_cmd_eq 16 most_at_once fan "$sleep_ms"
else
  echo "SKIPPED: $(nproc) CPUs cannot hold 16 promotions at once"
fi
