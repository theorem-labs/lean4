#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# Tests what a build sends to the service after a build that kept modules (`Module.keepFromStore`,
# `Module.heldStoreEntry?`, `Module.serviceFor`). T.N1 .. T.N5 (`KEPT` of them) import T.M and prove a fact about it, and
# T.U imports them all. After an edit of T.M that nothing uses, one module compiles and the others are kept. After an edit
# of T.U, one module compiles: its action takes each kept module's outputs by the digests of the service compile that made
# them. A kept module without its service record is promoted instead, so that this build runs every kept module again.
#   eager  LAKE_REMOTE_EXEC_LAZY=0: every output is here, and the store has every blob of a kept entry.
#   lazy   LAKE_REMOTE_EXEC_LAZY=1: the service alone holds the kept outputs. The entry of a compile and the decision on
#          it read the files of its imports, so each build of T.M is one of its own, which fetches its `.olean`, and
#          T.U, whose imports stay at the service, is not among the kept modules.
#   bytes  eager, and the record beside T.N1's store entry names an `.olean` that differs from the entry's in one byte (the
#          service has it). The keep must not take that record: T.N1 is promoted, and T.U's action reads the bytes that
#          T.N1.olean has here.
#   lost   eager, and the service lost T.N1's `.olean` after the keep. The file that is here goes by path, and nothing but
#          T.U compiles.
#   mapped eager, and T.N1's files are gone. The Lake cache has all of its outputs with the record's bytes, so its mapping
#          hands them out and the service is asked nothing. With its `.olean` gone from the cache too, that one output is
#          asked for: the service must have it.
#   direct as `eager` with LAKE_REMOTE_EXEC_LAZY=1. It needs entries and decisions that bind an output which the service
#          holds, so it runs only by name.
# The build's summary line gives the promotions that the service ran, and no other count has them.
# Each build's line HASHES gives the hash actions (`hashHeldFiles`) it sent, and the most that ran at once.
: "${CASES=eager lazy bytes lost mapped}" "${KEPT=5}"
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

# service_runs LABEL: the module compiles that the build LABEL sent, sorted, one line each time it sent one
service_runs() {
  "$PYTHON" - "$W/$1.requests" "$1" <<'PY'
import json, sys
rows = [json.loads(line) for line in open(sys.argv[1]) if line.strip()]
runs = [r for r in rows if r.get('method') == 'run']
print('\n'.join(sorted(r['params']['target'] for r in runs if r['params'].get('mnemonic') == 'LeanModule')))
starts = [(r['t'], 1) for r in runs if r['params'].get('mnemonic') == 'LakeHash' and 't' in r]
ends = [(r['t'], -1) for r in rows if r.get('answer') == 'run' and str(r.get('target')).endswith(':hashes') and 't' in r]
now = most = 0
for _, step in sorted(starts + ends):
    now += step
    most = max(most, now)
print(f'HASHES {sys.argv[2]}: {len(starts)} hash actions, at most {most} at once', file=sys.stderr)
PY
}

# kept_names: the kept imports of T.U
kept_names() { seq -f 'T.N%g' "$KEPT"; }

# seed_and_keep ARM LAZY: the first build, then T.M's edit with every importer kept
seed_and_keep() {
  local arm=$1 mod targets=(T.U:elabArts) kept
  tree="$W/$arm"
  export LAKE_CACHE_DIR="$W/$arm.cache" FAKE_CAS="$W/$arm.cas" LAKE_REMOTE_EXEC_LAZY=$2
  make_pkg "$tree" kept
  printf '/-! The edited import. -/\ndef m : Nat := 1\n' > "$tree/T/M.lean"
  for mod in $(kept_names); do
    printf 'import T.M\n/-! A kept importer. -/\ntheorem %s : m = 1 := rfl\n' "${mod#T.}" > "$tree/T/${mod#T.}.lean"
  done
  { kept_names | sed 's/^/import /'
    printf '/-! It takes every kept module as an input. -/\ntheorem u : m = 1 := N1\n'; } > "$tree/T/U.lean"
  kept=$({ kept_names; echo T.U; } | LC_ALL=C sort)
  if [ "$arm" = lazy ]; then
    kept=$(kept_names | LC_ALL=C sort)
    mapfile -t targets < <(kept_names | sed 's/$/:elabArts/')
    remote_build "$arm-seed-m" "$tree" +T.M:olean
    test_cmd_eq T.M service_runs "$arm-seed-m"
    remote_build "$arm-seed" "$tree" "${targets[@]}"
    test_cmd_eq "$kept" service_runs "$arm-seed"
  else
    remote_build "$arm-seed" "$tree" "${targets[@]}"
    test_cmd_eq "$(printf 'T.M\n%s\n' "$kept")" service_runs "$arm-seed"
  fi
  if [ "$arm" = bytes ]; then plant_record; fi
  printf '\ndef unused : Nat := 0\n' >> "$tree/T/M.lean"
  if [ "$arm" = lazy ]; then
    remote_build "$arm-edit-m" "$tree" +T.M:olean
    test_cmd_eq T.M service_runs "$arm-edit-m"
    remote_build "$arm-keep" "$tree" -v "${targets[@]}"
    test_cmd_eq '' service_runs "$arm-keep"
  else
    remote_build "$arm-keep" "$tree" -v "${targets[@]}"
    test_cmd_eq T.M service_runs "$arm-keep"
  fi
  for mod in $kept; do test_cmd usage_kept "$(decisions "$arm-keep")" "$mod"; done
}

# edit_u ARM EXPECTED: T.U's edit; the build sends exactly the compiles EXPECTED
edit_u() {
  printf '\ndef extra : Nat := 0\n' >> "$tree/T/U.lean"
  remote_build "$1-next" "$tree" -v T.U:elabArts
  test_cmd_eq "$2" service_runs "$1-next"
}

# plant_record: in the record beside T.N1's entry, the `.olean` is another blob of the service, one byte off
plant_record() {
  local entry
  entry=$(usage_entries "$(usage_store)" T.N1)
  test_cmd_eq 1 echo "$(printf '%s\n' "$entry" | grep -c .)"
  test_cmd "$PYTHON" - "$(usage_store)/service/$entry" "$tree/$OUT/N1.olean" "$FAKE_CAS" "$W/planted" <<'PY'
import hashlib, json, os, sys
sidecar, olean, cas, planted = sys.argv[1:]
data = open(olean, 'rb').read()
found = json.load(open(sidecar))
out = found['record']['outputs']['olean']
assert json.dumps(out).count(hashlib.sha256(data).hexdigest()) == 1, out
other = data[:-1] + bytes([data[-1] ^ 1])
digest = hashlib.sha256(other).hexdigest()
open(os.path.join(cas, digest), 'wb').write(other)
found['record']['outputs']['olean'] = json.loads(json.dumps(out).replace(hashlib.sha256(data).hexdigest(), digest))
os.chmod(sidecar, 0o644)
json.dump(found, open(sidecar, 'w'))
open(planted, 'w').write(digest)
PY
}

# u_reads LABEL: T.U's action of the build LABEL read the bytes that T.N1.olean has here, and not the planted ones
u_reads() {
  test_cmd "$PYTHON" - "$W/$1.requests" "$tree/$OUT/N1.olean" "$W/planted" <<'PY'
import hashlib, json, sys
here = hashlib.sha256(open(sys.argv[2], 'rb').read()).hexdigest()
planted = open(sys.argv[3]).read()
assert here != planted
rows = [json.loads(line) for line in open(sys.argv[1]) if line.strip()]
row = [r for r in rows if r.get('method') == 'run' and r['params']['target'] == 'T.U'][-1]
taken, = (i for i in row['params']['inputs'] if i['rel'].endswith('/T/N1.olean'))
digest = taken.get('digest') or hashlib.sha256(open(taken['path'], 'rb').read()).hexdigest()
assert digest.split('/')[0] == here, (taken, here, planted)
PY
}

usage_line() { test_cmd_eq "$2" grep '^lake: usage:' "$W/$1.out"; }

trace_record() {
  "$PYTHON" -c 'import json, sys; print("record" if json.load(open(sys.argv[1])).get("remote") else "no record")' "$1"
}

arm_eager() {
  seed_and_keep eager 0
  edit_u eager T.U
  usage_line eager-next 'lake: usage: 1 executed, 0 cached, 0 local, 0 kept'
}
arm_lazy() {
  seed_and_keep lazy 1
  edit_u lazy T.U
}
arm_direct() {
  seed_and_keep direct 1
  edit_u direct T.U
}
arm_bytes() {
  seed_and_keep bytes 0
  test_cmd_eq 'no record' trace_record "$tree/$OUT/N1.trace"
  test_cmd_eq record trace_record "$tree/$OUT/N2.trace"
  edit_u bytes $'T.N1\nT.U'
  usage_line bytes-next 'lake: usage: 1 executed, 0 cached, 0 local, 0 kept, 1 promoted'
  u_reads bytes-next
}
arm_lost() {
  local digest
  seed_and_keep lost 0
  digest=$(sha256sum "$tree/$OUT/N1.olean")
  test_cmd rm "$FAKE_CAS/${digest%% *}"
  # The first request names the lost blob, and the second one sends the file
  edit_u lost $'T.U\nT.U'
  test_exp ! -e "$(usage_store)/service-retired"
}
# hash_runs LABEL: the hash actions of the build LABEL
hash_runs() { service_runs "$1" 2>&1 > /dev/null; }

arm_mapped() {
  local blob olean
  seed_and_keep mapped 0
  test_cmd_eq record trace_record "$tree/$OUT/N1.trace"
  olean=$(sha256sum < "$tree/$OUT/N1.olean")
  blob=$("$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["outputs"]["o"][0])' "$tree/$OUT/N1.trace")
  test_exp -s "$LAKE_CACHE_DIR/artifacts/$blob"
  test_cmd rm "$tree/$OUT"/N1.*
  remote_build mapped-here "$tree" -v T.N1:elabArts
  test_cmd_eq '' service_runs mapped-here
  test_cmd_eq 'HASHES mapped-here: 0 hash actions, at most 0 at once' hash_runs mapped-here
  test_cmd_eq "$olean" eval 'sha256sum < "$tree/$OUT/N1.olean"'
  test_cmd rm -f "$tree/$OUT"/N1.* "$LAKE_CACHE_DIR/artifacts/$blob"
  remote_build mapped-held "$tree" -v T.N1:elabArts
  test_cmd_eq '' service_runs mapped-held
  test_cmd_eq 'HASHES mapped-held: 1 hash actions, at most 1 at once' hash_runs mapped-held
  test_cmd_eq "$olean" eval 'sha256sum < "$tree/$OUT/N1.olean"'
}

failed=0
for arm in $CASES; do
  echo "### ROW $arm"
  ("arm_$arm") &
  if wait "$!"; then echo "ROW $arm: ok"; else echo "ROW $arm: FAILED"; failed=1; fi
done
if [ "$failed" = 0 ]; then echo "all rows ok: $CASES"; else echo "FAILURE: a row failed"; exit 1; fi
