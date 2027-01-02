#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

# Modules kept from a store that was filled on another machine. Such a store has the entries and their blobs but not the
# service records beside them (`<store>/service/`), so a kept module has no service record. Both machines build at one
# path, as two pods of one job do, and fetch every output (`LAKE_REMOTE_EXEC_LAZY=0`).
export LAKE_REMOTE_EXEC_LAZY=0
# `CASES` names the cases to run (all by default): `window` (1), `cut` (2), `promoted` (3) and `failed` (4), below.
: "${CASES=window cut promoted failed}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }

# second_store NAME: LAKE_CACHE_DIR becomes `$W/NAME`, with a copy of the store of the current one and nothing else of
# it, less the service records, which the fill must have written (else the case is not the one at hand).
second_store() {
  local store
  store=$(usage_store)
  test_cmd "$PYTHON" -c 'import os, sys; d = sys.argv[1]; assert os.path.isdir(d) and os.listdir(d), d' "$store/service"
  export LAKE_CACHE_DIR="$W/$1"
  mkdir -p "$LAKE_CACHE_DIR/usage"
  cp -a "$store" "$LAKE_CACHE_DIR/usage/v1"
  rm -rf "$LAKE_CACHE_DIR/usage/v1/service"
}

# targets_run LABEL TARGET: how many requests of the build LABEL ran TARGET on the service.
targets_run() { run_targets "$1" | awk -v t="$2" '$0 == t' | wc -l; }

make_window() {
  make_pkg "$1"
  printf 'def p : Nat := 1\n' > "$1/T/P.lean"
  printf 'def q : Nat := 2\n' > "$1/T/Q.lean"
  printf 'import T.P\nimport T.Q\ndef i : Nat := p + q\n' > "$1/T/I.lean"
}

# window LABEL TREE OLEAN MODE: the build LABEL of `T.I` and `T.P:c.o` in TREE, where `T.I` imports `T.P` and `T.Q`, and
# `T.I`'s decision waits for `T.Q` (`LAKE_TEST_HOLD_RECORD`) until the promotion of `T.P` (which the request of its object
# file makes if `T.P` has no record to go by) fetches the bytes of OLEAN, held at the fake service's download barrier. With
# MODE `either`, it waits instead until that or a run of `T.P`'s object file with no promotion. Then `T.I` decides, and
# reads `T.P`'s record and parts; then the fetch goes on. It prints which of the two came.
window_or_path() { [ -e "$gate.waiting" ] || [ "$(targets_run "$label" T.P:c.o.export)" != 0 ]; }
window() {
  local tree=$2 olean=$3 mode=$4 digest pid
  label=$1 hold="$W/$1-hold" gate="$W/$1-gate"
  digest="$(sha256sum "$olean" | cut -d' ' -f1)/$(stat -c %s "$olean")"
  mkdir -p "$hold"
  touch "$hold/T.Q.hold"
  ( export LAKE_TEST_HOLD_RECORD="$hold" FAKE_DOWNLOAD_BARRIER="$gate" FAKE_DOWNLOAD_BARRIER_TARGET="$digest"
    remote_build "$label" "$tree" -v T.I T.P:c.o ) &
  pid=$!
  trap "touch '$hold/T.Q.go' '$gate.release'; wait $pid || true" EXIT
  if [ "$mode" = either ]; then
    test_cmd await_marker "$pid" "$label" window_or_path
  else
    test_cmd await_marker "$gate.waiting" "$pid"
  fi
  if [ -e "$gate.waiting" ]; then
    echo "T.P is promoted: its .olean is fetched while T.I decides"
  else
    echo "T.P goes by path: its object file's request ran with no promotion"
  fi
  # No decision of `T.I` yet (quiet: a summary of a failed run shows its first error line, which is not this one)
  if usage_decision "$(decisions "$label")" T.I verdict > /dev/null 2>&1; then
    echo "T.I decided before T.Q was let go, so the window was not open" >&2
    exit 1
  fi
  touch "$hold/T.Q.go"
  test_cmd await_marker "$pid" "$label" usage_decision "$(decisions "$label")" T.I verdict
  touch "$gate.release"
  test_cmd wait "$pid"
  trap end_keeps_off EXIT
  echo "T.I: $(usage_decision "$(decisions "$label")" T.I verdict) $(usage_decision "$(decisions "$label")" T.I rule)" \
    "provider $(usage_decision "$(decisions "$label")" T.I provider)"
}

# 1. An importer decides while its provider, kept from the store, is promoted (or not). A promotion that removed `T.P`'s
# files before it fetched them gave `T.I` rule `binding` with provider `T.P` ("<...>/P.qcontrib: no such file"). A keep
# that goes by path, with no promotion, keeps `T.I` as its entry says.
if want window; then
make_window "$W/tree"
remote_build fill "$W/tree" T.I
for m in P Q I; do test_cmd entry_binds "$(usage_store)" "$W/tree" "T.$m"; done
mv "$W/tree" "$W/fill"
second_store second-cache
make_window "$W/tree"
window second "$W/tree" "$W/fill/$OUT/P.olean" either
test_cmd usage_kept "$(decisions second)" T.P
test_cmd usage_kept "$(decisions second)" T.I
test_cmd cmp "$W/fill/$OUT/P.olean" "$W/tree/$OUT/P.olean"
test_cmd cmp "$W/fill/$OUT/P.qcontrib" "$W/tree/$OUT/P.qcontrib"
fi

# 2. A keep whose action's key changed below it, the case the cutoff is for. `T.Z` gets a definition that `T.P` does not
# read, so `T.P` is kept, while its action on the service now has another key. `T.J`, edited, compiles on the service and
# takes `T.P`. `T.P` goes by path, and the service runs no action of it (a promotion ran its compile again and replaced
# the kept files). The service lost the parts of `T.P` that a compile of an importer takes (`importArtExts`), and `T.J`'s
# request gives them by path (the client uploads a file that the service lacks), not by digest alone.
make_cut() {
  make_pkg "$1"
  printf 'def z : Nat := 1\n%s' "${2:-}" > "$1/T/Z.lean"
  printf 'import T.Z\ndef p : Nat := z + 1\n' > "$1/T/P.lean"
  printf 'import T.P\ndef j : Nat := p + %s\n' "${3:-1}" > "$1/T/J.lean"
}
if want cut; then
export FAKE_CAS="$W/cut-cas" LAKE_CACHE_DIR="$W/cut-fill-cache"
make_cut "$W/ctree"
remote_build cut-fill "$W/ctree" T.J
test_cmd entry_binds "$(usage_store)" "$W/ctree" T.P
mv "$W/ctree" "$W/cut-fill"
second_store cut-cache
lost=() names=()
for f in "$W/cut-fill/$OUT"/P.*; do
  case $f in *.olean|*.olean.server|*.olean.private|*.ir|*.ir.sig) ;; *) continue ;; esac
  lost+=("$(sha256sum "$f" | cut -d' ' -f1)") names+=("${f##*/}")
  test_cmd rm "$FAKE_CAS/${lost[-1]}"
done
test_exp "${#lost[@]}" -gt 0
make_cut "$W/ctree" $'def unused : Nat := 0\n' 2
remote_build cut "$W/ctree" -v T.J
test_cmd usage_kept "$(decisions cut)" T.P
# The requests of the build are read: `T.Z` and `T.J` ran there
test_exp "$(targets_run cut T.Z)" = 1
test_exp "$(targets_run cut T.J)" = 1
echo "runs of T.P: $(targets_run cut T.P)"
test_exp "$(targets_run cut T.P)" = 0
test_cmd cmp "$W/cut-fill/$OUT/P.olean" "$W/ctree/$OUT/P.olean"
test_cmd cmp "$W/cut-fill/$OUT/P.qcontrib" "$W/ctree/$OUT/P.qcontrib"
test_cmd "$PYTHON" - "$W/cut.requests" "${names[@]}" <<'PY'
import json, sys
runs = [r['params'] for r in map(json.loads, open(sys.argv[1]))
        if r.get('method') == 'run' and r['params'].get('target') == 'T.J']
assert len(runs) == 1, f"{len(runs)} requests of T.J"
for name in sys.argv[2:]:
    rows = [i for i in runs[0]['inputs'] if i['rel'].startswith('lib/') and i['rel'].endswith('/T/' + name)]
    assert len(rows) == 1 and rows[0].get('path'), f"T.J's request gives {name} as {rows}, not by path"
    print(f"T.J's request gives {name} by path: {rows[0]['path']}")
PY
fi

# 3. The window of case 1 where the provider is promoted for want of a record, with no keep: `T.P` compiled on the
# service and its trace lost its record (`unrecorded`), so its object file's request promotes it, and `T.I`, whose trace
# is gone, is decided again from its entry while the promotion fetches `T.P`'s `.olean`. The promotion leaves each file of
# `T.P` in place until its checked bytes replace it, so `T.I` is kept.
if want promoted; then
export FAKE_CAS="$W/r-cas" LAKE_CACHE_DIR="$W/r-cache"
make_window "$W/rtree"
remote_build r-fill "$W/rtree" T.I
test_cmd entry_binds "$(usage_store)" "$W/rtree" T.I
cp "$W/rtree/$OUT/P.olean" "$W/r-fill-P.olean"
unrecorded "$W/rtree" T.P
test_cmd rm "$W/rtree/$OUT/I.trace"
window rec "$W/rtree" "$W/r-fill-P.olean" promoted
test_cmd usage_kept "$(decisions rec)" T.I
test_exp "$(targets_run rec T.P)" = 1
test_cmd cmp "$W/r-fill-P.olean" "$W/rtree/$OUT/P.olean"
fi

# 4. A promotion whose second fetch fails. `T.P`'s object file's request promotes it, as in case 3, and the promotion
# fetches `T.P`'s `.olean` and then its `.ilean`, whose fetch never ends (`FAKE_DOWNLOAD_TIMEOUT_DIGEST`). The build fails,
# and no output of `T.P` stays: neither the new `.olean` nor an old file beside it, so that no mix of old and new files is
# ever taken as the module's. The next build makes `T.P` again, with the fill's bytes. Each part is printed as `gone`,
# `old` (the inode it had before the build) or `new`.
if want failed; then
export FAKE_CAS="$W/f-cas" LAKE_CACHE_DIR="$W/f-cache"
make_window "$W/ftree"
remote_build f-fill "$W/ftree" T.I
lib="$W/ftree/$OUT"
parts=("$lib/P.olean" "$lib/P.ilean" "$W/ftree/.lake/build/ir/T/P.c" "$lib/P.qcontrib")
inodes=()
for f in "${parts[@]}"; do
  test_exp -f "$f"
  cp "$f" "$W/f-fill-${f##*/}"
  inodes+=("$(stat -c %i "$f")")
done
part_states() {
  local i out=()
  for i in "${!parts[@]}"; do
    if [ ! -e "${parts[$i]}" ]; then out+=("${parts[$i]##*/} gone")
    elif [ "$(stat -c %i "${parts[$i]}")" = "${inodes[$i]}" ]; then out+=("${parts[$i]##*/} old")
    else out+=("${parts[$i]##*/} new"); fi
  done
  local IFS=,
  echo "${out[*]}"
}
digest_of() { echo "$(sha256sum "$1" | cut -d' ' -f1)/$(stat -c %s "$1")"; }
olean_digest=$(digest_of "$lib/P.olean") ilean_digest=$(digest_of "$lib/P.ilean")
unrecorded "$W/ftree" T.P
status=0
FAKE_DOWNLOAD_TIMEOUT_DIGEST="$ilean_digest" remote_build failed "$W/ftree" -v T.P:c.o || status=$?
test_exp "$status" != 0
# The build's requests are read: the promotion ran, fetched the `.olean`, and then failed to fetch the `.ilean`
test_cmd "$PYTHON" - "$W/failed.requests" "$olean_digest" "$ilean_digest" <<'PY'
import json, sys
rows = list(map(json.loads, open(sys.argv[1])))
assert any(r.get('method') == 'run' and r['params'].get('target') == 'T.P' for r in rows), "no promotion of T.P ran"
got = [r for r in rows if r.get('answer') == 'download' and r.get('digest') == sys.argv[2] and 'result' in r]
failed = [r for r in rows if r.get('answer') == 'download' and r.get('digest') == sys.argv[3] and 'error' in r]
assert got and failed, f"{len(got)} fetches of the .olean, {len(failed)} failed fetches of the .ilean"
print(f"the promotion fetched the .olean, then {len(failed)} fetches of the .ilean failed")
PY
echo "T.P after the failed promotion: $(part_states)"
test_exp "$(part_states)" = "P.olean gone,P.ilean gone,P.c gone,P.qcontrib gone"
test_exp ! -e "$lib/P.trace"
remote_build again "$W/ftree" T.I
echo "T.P in the next build: $(usage_decision "$(decisions again)" T.P verdict 2>/dev/null || echo none)"
for f in "${parts[@]}"; do test_cmd cmp "$W/f-fill-${f##*/}" "$f"; done
fi
