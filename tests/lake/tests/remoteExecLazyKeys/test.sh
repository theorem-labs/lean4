#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# The rows compared with the old Lake start from empty trees and Lake caches (all under $W, which clean.sh emptied) and
# no shared cache, and each first checks that no output came from a shared cache: no trace holds `fromRemoteCache`.
test_exp -z "${LAKE_REMOTE_CACHE:-}"
test_cmd_eq tmp ls "$W"
# no_shared_marks TREE...: the trees have traces, and none holds the key `fromRemoteCache`
no_shared_marks() {
  "$PYTHON" - "$@" <<'PY'
import json, pathlib, sys
traces = [p for tree in sys.argv[1:] for p in pathlib.Path(tree, '.lake').rglob('*.trace')]
data = {p: json.loads(p.read_text()) for p in traces}
marked = [str(p) for p, d in data.items() if isinstance(d, dict) and 'fromRemoteCache' in d]
assert traces and not marked, (sys.argv[1:], marked)
print('NO SHARED MARK', len(traces), 'traces')
PY
}

mods=(T.A T.B)
seed_chain T.B
no_shared_marks "$W/seed"

# O-1: default and explicit off must write exactly the old outputs and send the same requests.
for mode in default off; do
  new_chain "$mode"
  if [ "$mode" = off ]; then export LAKE_REMOTE_EXEC_LAZY=0; fi
  remote_build "$mode" "$W/$mode" T.B
  no_shared_marks "$W/$mode"
  lazy_check same-outputs "$W/seed" "$W/$mode" "${mods[@]}"
  lazy_check request-keys "$W/$mode.requests" "$W/$mode" "$LAKE_REMOTE_EXEC_SYSROOT" > "$W/$mode.keys"
done
test_cmd cmp "$W/default.keys" "$W/off.keys"
cat "$W/off.keys"

# H-1 and H-2: compare the traces and action keys before and after a reader and another build.
fresh_chain on T.B
no_shared_marks "$W/on"
lazy_check trace-keys "$W/off" "${mods[@]}" > "$W/eager.keys"
lazy_check trace-keys "$W/on" "${mods[@]}" > "$W/lazy.keys"
test_cmd diff -u "$W/eager.keys" "$W/lazy.keys"
cat "$W/lazy.keys"
export LAKE_REMOTE_EXEC_LAZY=1
service_at read "$W/on" env lean T/C.lean
lazy_check trace-keys "$W/on" "${mods[@]}" > "$W/read.keys"
test_cmd diff -u "$W/eager.keys" "$W/read.keys"
remote_build again "$W/on" T.B
lazy_check trace-keys "$W/on" "${mods[@]}" > "$W/again.keys"
test_cmd diff -u "$W/eager.keys" "$W/again.keys"

# V-1: prime the failure once, then compare two fresh cached builds. Bad depends on B,
# so a failed job cannot prevent B and its message from running.
make_bad() {
  cat > "$1/T/Bad.lean" <<'LEAN'
import T.B
/-! A failed compile whose error and dependency messages must replay unchanged. -/
def bad : Nat := noSuchLazyConstant
LEAN
}
make_bad "$W/seed"
LAKE_REMOTE_EXEC_LAZY=0 remote_status 1 bad-seed "$W/seed" -v T.Bad
for mode in 0 1; do
  name="bad-$mode"
  new_chain "$name"
  make_bad "$W/$name"
  LAKE_REMOTE_EXEC_LAZY=$mode remote_status 1 "$name" "$W/$name" -v T.Bad
  match_text B-eval-marker "$W/$name.out"
  match_text noSuchLazyConstant "$W/$name.out"
  test_exp ! -e "$W/$name/$OUT/Bad.trace"
  lazy_check verdict "$W/$name.jsonl" "$W/$name.out" "$W/$name" "$LAKE_REMOTE_EXEC_SYSROOT" 1 > "$W/$name.verdict"
done
test_cmd diff -u "$W/bad-0.verdict" "$W/bad-1.verdict"
cat "$W/bad-1.verdict"

# The setting enters no action digest, also when an import's present output was changed in place under its intact
# `.hash` file: those bytes pass the rebuild test, so the importer's action takes the digest and executable bit of the
# import's record (README, "Inputs of Service Actions") with the setting on, as with it off. HOW is the change of T.A's
# fetched `.olean`: `bytes`, one byte written; `size`, the bytes of another T.A's `.olean`, of another size; `exec`, its
# executable bit set.
tamper_tree() {
  local olean=$W/$1/$OUT/A.olean
  fresh_chain "$1" T.B
  remote_build "$1-fetch" "$W/$1" T.A:olean
  test_cmd chmod u+w "$olean"
  case $2 in
    bytes) printf Z | dd of="$olean" bs=1 seek=300 conv=notrunc status=none ;;
    size)
      test_exp "$(wc -c < "$W/tamper-variant/$OUT/A.olean")" != "$(wc -c < "$olean")"
      cat "$W/tamper-variant/$OUT/A.olean" > "$olean" ;;
    exec) test_cmd chmod +x "$olean" ;;
  esac
  printf '\ndef tamperEdit : Nat := b\n' >> "$W/$1/T/B.lean"
}
# importer_action LABEL: the action of T.B's compile in build LABEL (the fake's `.actions` log)
importer_action() {
  "$PYTHON" - "$W/$1.requests.actions" <<'PY'
import json, sys
for line in open(sys.argv[1]):
    if any(i[0] == 'src/T/B.lean' for i in json.loads(line)['inputs']):
        print(line, end='')
PY
}
# recorded TREE ACTION: T.A's `.olean` in TREE has other bytes or another executable bit than the record in TREE's trace
# of T.A, and the action file ACTION takes it with the record's digest and executable bit
recorded() {
  "$PYTHON" - "$1/$OUT/A.trace" "$1/$OUT/A.olean" "$2" <<'PY'
import hashlib, json, os, sys
out = json.load(open(sys.argv[1]))['remote']['outputs']['olean']
record = [out['digest'], out.get('executable', False)]
data = open(sys.argv[2], 'rb').read()
disk = [f'{hashlib.sha256(data).hexdigest()}/{len(data)}', os.stat(sys.argv[2]).st_mode & 0o111 != 0]
line, = open(sys.argv[3]).read().splitlines()
taken = [i for i in json.loads(line)['inputs'] if i[0].endswith('/T/A.olean')]
assert disk != record and len(taken) == 1 and taken[0][1:] == record, (taken, record, disk)
print('tampered input', taken[0], 'on disk', disk)
PY
}
new_chain tamper-variant
printf '\ndef tamperVariant : Nat := 1\n' >> "$W/tamper-variant/T/A.lean"
LAKE_REMOTE_EXEC_LAZY=0 remote_build tamper-variant "$W/tamper-variant" T.A
# A background subshell keeps `set -e`, which a subshell tested by `||` loses, and lets every row run.
failures=0
for how in bytes size exec; do
  (
    for mode in 0 1; do
      tamper_tree "tamper-$how-$mode" "$how"
      LAKE_REMOTE_EXEC_LAZY=$mode remote_build "tamper-$how-$mode-b" "$W/tamper-$how-$mode" T.B
      importer_action "tamper-$how-$mode-b" > "$W/tamper-$how-$mode.action"
    done
    test_cmd recorded "$W/tamper-$how-0" "$W/tamper-$how-0.action"
    test_cmd diff -u "$W/tamper-$how-0.action" "$W/tamper-$how-1.action"
  ) &
  wait "$!" || { echo "FAILED: tamper-$how"; failures=$((failures + 1)); }
done
test_exp "$failures" = 0
