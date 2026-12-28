#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# Two Lake processes fetch the same held files at once, in one tree and one artifact cache, and in two trees that share
# one artifact cache. In one tree one of them downloads a file and the other waits for it (`one_waits`); two readers in
# two trees download it at once (`at_once`), since a reader saves nothing in the cache. Each exits 0 with the seed's
# output, and the tree, its `.hash` files and the artifact cache end with the service's bytes and hashes, with no
# quarantine warning; each `lake env` reader sends the service only `hello` and `materialize` and writes no trace, marker
# or `.nobuild` file. Rows: same-tree-env-cache-off and same-tree-env-cache-on (two `lake env lean`), build-beside-setup
# (a build of the olean facets beside `lake setup-file` of a file that imports them), two-trees-one-cache.

seed_chain
make_show "$W/seed"
LAKE_REMOTE_EXEC_LAZY=0 service_at seed-show "$W/seed" env lean T/Show.lean
test_cmd_eq 3 cat "$W/seed-show.stdout"
show_mods=(T.A:olean T.B:olean T.C:olean)

# bg_service LABEL TREE ARGS...: a service-mode Lake command in the background, its pid in BG_PID. Its stdin is the
# file BG_STDIN (default /dev/null): a background command's stdin is /dev/null unless redirected.
bg_service() {
  local label=$1 tree=$2
  shift 2
  (lake_test_reclient "$W" && cd "$tree" && export LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$label.requests" \
    LAKE_REMOTE_EXEC_LOG="$W/$label.jsonl" || exit 1
    date +%s.%N > "$W/$label.start"; status=0; "$LAKE" "$@" || status=$?
    date +%s.%N > "$W/$label.end"; exit $status) \
    < "${BG_STDIN:-/dev/null}" > "$W/$label.stdout" 2> "$W/$label.stderr" &
  BG_PID=$!
}

# show_both LABEL: the command's stdout and stderr, for the log.
show_both() {
  echo "--- $1 stdout"
  cat "$W/$1.stdout"
  echo "--- $1 stderr"
  cat "$W/$1.stderr"
}

# downloads LABEL LABEL DIGEST: when the two commands ran and when each began to download the blob DIGEST. A download
# lasts 3 s (FAKE_MATERIALIZE_MS). `one_waits`: they downloaded it once together, and the one that did not ran from
# before the download's end until after it, so it waited for the file that the other one fetched. `at_once`: both
# downloaded it, at the same time.
downloads() {
  "$PYTHON" - "$W" "$4" "$2" "$3" "$1" <<'PY'
import json, sys
from pathlib import Path
work, digest, runs, want = Path(sys.argv[1]), sys.argv[2], {}, sys.argv[5]
for label in sys.argv[3:5]:
    rows = [json.loads(line) for line in (work / f'{label}.requests').read_text().splitlines()]
    asked = [r for r in rows if r.get('method') == 'materialize']
    runs[label] = ([float((work / f'{label}.{at}').read_text()) for at in ('start', 'end')],
                   [r['t'] for r in asked if r['params']['files'][0]['digest'] == digest])
print('downloads of', digest, runs)
begun = [(label, t) for label, (_, times) in runs.items() for t in times]
if want == 'at_once':
    if len(begun) != 2 or begun[0][0] == begun[1][0]: sys.exit(f'{len(begun)} downloads, not one by each')
    if abs(begun[0][1] - begun[1][1]) >= 3: sys.exit('INVALID: the two downloads were not in progress at once')
else:
    if len(begun) != 1: sys.exit(f'{len(begun)} downloads, not one')
    (label, began), = begun
    (start, end), = [span for other, (span, _) in runs.items() if other != label]
    if not start < began + 3 <= end: sys.exit('INVALID: the other command did not run at the end of the download')
PY
}
one_waits() { downloads one_waits "$@"; }
at_once() { downloads at_once "$@"; }

# no_quarantine FILE...: no warning of a quarantined or mismatched artifact.
no_quarantine() {
  no_match_pat 'quarantin|does not match its trace|do not match the digest' <(cat "$@")
}

# check_fetched TREE CACHE: the three oleans have the seed's bytes. A reader writes no `.hash` file and no cache entry;
# what there is of either has the trace's hash and the service's bytes (CACHE `-`: no cache).
check_fetched() {
  local tree=$1 cache=$2 spec mod ext file hash entry
  files_match "$W/seed" "$tree" "${show_mods[@]}"
  for spec in "${show_mods[@]}"; do
    mod=${spec%%:*} ext=${spec#*:}
    file=$tree/.lake/build/lib/lean/${mod//.//}.$ext hash=$(hash_of "$tree" "$mod" "$ext")
    if [ -e "$file.hash" ]; then test_cmd_eq "$hash" cat "$file.hash"; fi
    entry=$cache/artifacts/$hash.$ext
    if [ "$cache" != - ] && [ -e "$entry" ]; then test_cmd cmp "$file" "$entry"; fi
  done
}

same_tree_env() {
  export LAKE_ARTIFACT_CACHE=$1
  fresh_chain "env-$1"
  make_show "$W/env-$1"
  assert_held "env-$1" "$W/env-$1" "${chain[@]}"
  export LAKE_REMOTE_EXEC_LAZY=1 FAKE_MATERIALIZE_MS=3000
  tree_state "env-$1-p" "$W/env-$1" before
  tree_state "env-$1-q" "$W/env-$1" before
  bg_service "env-$1-p" "$W/env-$1" env lean T/Show.lean
  local p=$BG_PID
  bg_service "env-$1-q" "$W/env-$1" env lean T/Show.lean
  local q=$BG_PID rp=0 rq=0
  wait "$p" || rp=$?
  wait "$q" || rq=$?
  tree_state "env-$1-p" "$W/env-$1" after
  tree_state "env-$1-q" "$W/env-$1" after
  show_both "env-$1-p"
  show_both "env-$1-q"
  echo "materialize requests: p=$(count_method materialize "env-$1-p") q=$(count_method materialize "env-$1-q")"
  test_exp "$rp" = 0
  test_exp "$rq" = 0
  test_cmd one_waits "env-$1-p" "env-$1-q" "$(remote_digest "$W/env-$1" T.A olean)"
  test_cmd_eq 3 cat "$W/env-$1-p.stdout"
  test_cmd_eq 3 cat "$W/env-$1-q.stdout"
  reader_checks "env-$1-p"
  reader_checks "env-$1-q"
  no_quarantine "$W/env-$1-p.stderr" "$W/env-$1-q.stderr"
  if [ "$1" = true ]; then check_fetched "$W/env-$1" "$LAKE_CACHE_DIR"; else check_fetched "$W/env-$1" -; fi
}
row same-tree-env-cache-off same_tree_env false
row same-tree-env-cache-on same_tree_env true

build_beside_setup() {
  export LAKE_ARTIFACT_CACHE=true
  fresh_chain bs
  assert_held bs "$W/bs" "${chain[@]}"
  export LAKE_REMOTE_EXEC_LAZY=1 FAKE_MATERIALIZE_MS=3000
  bg_service bs-build "$W/bs" build T.A:olean T.B:olean
  local p=$BG_PID
  printf '%s\n' "$C_HEADER" > "$W/c-header.json"
  BG_STDIN="$W/c-header.json" bg_service bs-setup "$W/bs" setup-file T/C.lean -
  local q=$BG_PID rp=0 rq=0
  wait "$p" || rp=$?
  wait "$q" || rq=$?
  show_both bs-build
  show_both bs-setup
  test_exp "$rp" = 0
  test_exp "$rq" = 0
  test_cmd one_waits bs-build bs-setup "$(remote_digest "$W/bs" T.B olean)"
  test_cmd_eq 0 count_method run bs-build bs-setup
  lazy_check setup-paths "$W/bs-setup.stdout" "$W/bs"
  files_match "$W/seed" "$W/bs" T.A:olean T.B:olean
  for mod in A B; do
    test_cmd_eq "$(hash_of "$W/bs" "T.$mod" olean)" cat "$W/bs/$OUT/$mod.olean.hash"
  done
  lazy_check saved-artifacts "$LAKE_CACHE_DIR" "$W/bs" T.A:olean T.B:olean
  no_quarantine "$W/bs-build.stderr" "$W/bs-setup.stderr" "$W/bs-build.stdout"
}
row build-beside-setup build_beside_setup

two_trees_one_cache() {
  export LAKE_ARTIFACT_CACHE=true
  local cache="$W/shared-cache" mod
  make_chain "$W/tx"
  make_chain "$W/ty"
  make_show "$W/tx"
  make_show "$W/ty"
  LAKE_CACHE_DIR=$cache LAKE_REMOTE_EXEC_LAZY=1 remote_build tx "$W/tx" T.C
  LAKE_CACHE_DIR=$cache LAKE_REMOTE_EXEC_LAZY=1 remote_build ty "$W/ty" T.C
  assert_held tx "$W/tx" "${chain[@]}"
  # ty takes its outputs' records from the cache, with no command's question trace or times
  test_cmd_eq '' materialized ty "$W/ty" "${chain[@]}"
  for mod in "${chain[@]}"; do held_only "$W/ty" "$mod" --restored; done
  export LAKE_CACHE_DIR=$cache LAKE_REMOTE_EXEC_LAZY=1 FAKE_MATERIALIZE_MS=3000
  tree_state tx-env "$W/tx" before
  tree_state ty-env "$W/ty" before
  bg_service tx-env "$W/tx" env lean T/Show.lean
  local p=$BG_PID
  bg_service ty-env "$W/ty" env lean T/Show.lean
  local q=$BG_PID rp=0 rq=0
  wait "$p" || rp=$?
  wait "$q" || rq=$?
  tree_state tx-env "$W/tx" after
  tree_state ty-env "$W/ty" after
  show_both tx-env
  show_both ty-env
  test_exp "$rp" = 0
  test_exp "$rq" = 0
  test_cmd at_once tx-env ty-env "$(remote_digest "$W/tx" T.A olean)"
  test_cmd_eq 3 cat "$W/tx-env.stdout"
  test_cmd_eq 3 cat "$W/ty-env.stdout"
  reader_checks tx-env
  reader_checks ty-env
  no_quarantine "$W/tx-env.stderr" "$W/ty-env.stderr"
  check_fetched "$W/tx" "$cache"
  check_fetched "$W/ty" "$cache"
}
row two-trees-one-cache two_trees_one_cache

finish_rows
