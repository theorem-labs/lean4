#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# The readers of held outputs (`lake env lean T/C.lean`, `lake pack`, `lake upload`, `lake shake --force T.C`) and the
# builds `lake lean` and `lake setup-file` in a lazy tree, each row with the setting off and on from the same start,
# where a fault of remoteExecLazyReaderMatrix does not fit (a reader under F2, F7 or F12 alone is a cell there). A
# reader builds nothing and replays no record: with either setting it sends the service only `hello` and `materialize`
# and writes, changes or removes no trace, rejection marker or `.nobuild` file. The builds after the reader send the
# same runs and print the same Built/Replayed/Fetched lines and exit codes as with the setting off. `lake lean` and
# `lake setup-file` are builds: in the ri rows their own runs only have to match those with the setting off. T.B's own
# blob lost: its olean blob deleted from the store and, in the setting-on tree, T.B's `.olean`, `.ilean` and their
# `.hash` files removed from the tree, so that the reader must fetch them (the setting-off tree keeps the files of its
# eager build). Rows:
#   ri-BUILD-on-equals-off: T.B's own blob lost, T/A.lean edited, BUILD (`lean` or `setup-file`), the edit reverted,
#     three builds of T.C.
#   ri-keep-twin: `lake lean` with T/A.lean edited keeps T.B unless `LAKE_USAGE_KEEP=off`, as all rows here set it.
#   up-KIND-READER-on-equals-off: T.B's own blob lost and T.B's request made unpreparable for a reason other than an
#     outage, KIND `unreadable` (T/B.lean mode 000) or `noimport` (T/A.lean moved away); READER; the change undone;
#     three builds. With the setting on, the reader fails and names T.B, its held olean and `lake build +T.B:olean`.
#   ri-outage-local-READER-on-equals-off: ri-BUILD's steps with READER, the service down and
#     LAKE_REMOTE_EXEC_FALLBACK=local during the reader, which fails and may name any held file.
#   outage-local-pack-compiles-nothing: a tree built with the setting off and one with it on, the service down and
#     LAKE_REMOTE_EXEC_FALLBACK=local, `lake pack`: neither compiles or stores anything (no `local` line, no file under
#     .lake/build/lib changes); with the setting on, it fails with the reader message. The matrix's F2 cells judge the
#     setting-off run only as the reference of the setting-on one, so this row asserts the setting off's writes.
#   daily-COMMAND: the usage store is due for its daily collection and holds a blob that the collection deletes, and the
#     entries of the tree's modules, which a build with `LAKE_USAGE_KEEP=off` leaves.
#     COMMAND, a reader that fetches a held file (`env`, `serve`, `pack`) or a run under `--no-build` (`no-build`, and
#     `shake`, whose check of the default targets is one), leaves every file of the store as it is; the next
#     `lake build` collects. The exit code and the number of held files that COMMAND fetches must be those of a
#     command that did its work, as one that ends at its start leaves the store as it is too.
#   no-build-lost-CACHE: `lake setup-file --no-build --no-cache` needs T.B's `.olean`, which the service lost: exit
#     code 3 (a build is needed), also with a writable artifact cache (`shared`), where jobs that no monitor reports
#     fetch.
#   no-build-lost-lint: the same with `lake lint --builtin-only --no-build`, which fetches the files that it imports.
#   rc-READER: LAKE_REMOTE_CACHE set, the shared cache holding T's entries, READER in a fresh tree with no traces: no
#     `local` line with either setting. For `pack` and `upload`, a user's steps: `lake build T.C` in the tree first,
#     then READER, which with either setting exits 0, asks nothing of the shared cache, and writes an archive that holds
#     the tree's T.A `.olean` byte for byte; `upload` gives that archive to the `gh` stub. daily-pack does not read
#     the archive.
#   rc-pack-incomplete: `lake pack` in the same fresh tree with one file in its build directory, T.A's `.olean` from
#     the tree that pushed, and no build: with either setting, it exits 1 and names T.A's missing `.ilean`, since the
#     archive would lack it. The rc rows need the shared-cache restore's fixtures (`../remoteExec/restore.sh`) and run
#     only where they exist.
# The fixture's files are not `module` files, so `lake shake --force` exits 1 with the setting off too.
export LAKE_REMOTE_EXEC_LAZY=1

# A `gh` for `lake upload`: logs its arguments and exits 0
GH_DIR="$W/gh"
mkdir -p "$GH_DIR"
printf '#!/bin/sh\necho "gh $*" >> "%s"\nexit 0\n' "$W/gh.log" > "$GH_DIR/gh"
chmod +x "$GH_DIR/gh"

# reader LABEL TREE READER
reader() {
  local label=$1 tree=$2
  case $3 in
    pack) reader_at "$label" "$tree" pack ;;
    upload) PATH="$GH_DIR:$PATH" reader_at "$label" "$tree" upload test-tag ;;
    env) reader_at "$label" "$tree" env lean T/C.lean ;;
    lean) service_at "$label" "$tree" lean T/C.lean ;;
    setup-file) service_at "$label" "$tree" setup-file T/C.lean ;;
    shake) reader_at "$label" "$tree" shake --force T.C ;;
    *) echo "unknown reader $3"; return 2 ;;
  esac
}
# is_reader READER: whether READER reads held outputs without building (`lake lean` and `lake setup-file` build)
is_reader() { case $1 in pack | upload | env | shake) return 0 ;; *) return 1 ;; esac; }

# norm FILE NAME TREE: FILE with TREE, NAME and $W replaced and times removed
norm() {
  "$PYTHON" - "$1" "$2" "$3" "$W" <<'PY'
import re, sys
f, name, tree, w = sys.argv[1:5]
for line in open(f, errors='replace'):
    line = line.replace(tree, '<tree>').replace(name, '<name>').replace(w, '<W>')
    line = re.sub(r'\b\d+(\.\d+)?(ms|s)\b', '<t>', line)
    sys.stdout.write(line)
PY
}
markers() { find "$1/.lake" -name '*.remote-rejected-*' | sort; }
lib_state() { (cd "$1/.lake/build/lib" 2> /dev/null && find . -type f ! -name '*.lock' -exec sha256sum {} + | sort -k2); }

# after_builds NAME TREE: three builds of T.C, each with its runs, Built/Replayed/Fetched lines and normalized output; a
# failed build fails the caller
after_builds() {
  local name=$1 tree=$2 i
  for i in 1 2 3; do
    remote_build "$name-b$i" "$tree" T.C
    module_runs "$name-b$i" > "$W/$name-b$i.runs"
    grep -oE '(Built|Replayed|Fetched|Building) T\.[ABC]' "$W/$name-b$i.out" > "$W/$name-b$i.lines" || true
    norm "$W/$name-b$i.out" "$name" "$tree" > "$W/$name-b$i.norm"
  done
}

# read_facts NAME TREE STATUS: the reader's facts in files
read_facts() {
  local name=$1 tree=$2
  echo "$3" > "$W/$name-read.status"
  module_runs "$name-read" > "$W/$name-read.runs" 2> /dev/null || : > "$W/$name-read.runs"
  cat "$W/$name-read.stdout" "$W/$name-read.stderr" > "$W/$name-read.all" 2> /dev/null || true
  norm "$W/$name-read.all" "$name" "$tree" > "$W/$name-read.norm"
  markers "$tree" > "$W/$name-read.markers"
  sha256sum < "$tree/$OUT/A.trace" > "$W/$name.atrace-after" 2> /dev/null || echo none > "$W/$name.atrace-after"
  sha256sum < "$tree/$OUT/B.trace" > "$W/$name.btrace-after" 2> /dev/null || echo none > "$W/$name.btrace-after"
  echo "INFO: $name: reader exit $3; runs: $(tr '\n' ' ' < "$W/$name-read.runs")| markers: $(tr '\n' ' ' < "$W/$name-read.markers")|" \
    "A.trace kept: $(cmp -s "$W/$name.atrace-before" "$W/$name.atrace-after" && echo yes || echo no);" \
    "B.trace kept: $(cmp -s "$W/$name.btrace-before" "$W/$name.btrace-after" && echo yes || echo no)"
}

# ri_one LAZY READER [outage]: the reverted-import sequence with the setting LAZY
ri_one() (
  local lazy=$1 rd=$2 outage=${3:-} name tree b status=0 down
  name=ri${outage:+-$outage}-$rd-l$lazy
  tree=$W/$name
  export LAKE_REMOTE_EXEC_LAZY=$lazy FAKE_CAS="$W/$name-cas"
  new_chain "$name"
  remote_build "$name" "$tree" T.C
  b=$(remote_digest "$tree" T.B olean)
  cp "$tree/T/A.lean" "$W/$name.orig"
  sha256sum < "$tree/$OUT/A.trace" > "$W/$name.atrace-before"
  sha256sum < "$tree/$OUT/B.trace" > "$W/$name.btrace-before"
  rm -- "$FAKE_CAS/${b%%/*}"
  if [ "$lazy" = 1 ]; then drop_own_files "$tree"; fi
  printf '\ndef readerEdit : Nat := 0\n' >> "$tree/T/A.lean"
  if [ -n "$outage" ]; then
    down="$W/$name.down"
    touch "$down"
    FAKE_DOWN_FILE=$down LAKE_REMOTE_EXEC_FALLBACK=fail reader "$name-read" "$tree" "$rd" || status=$?
    rm -f "$down"
  else
    reader "$name-read" "$tree" "$rd" || status=$?
  fi
  read_facts "$name" "$tree" "$status"
  cp "$W/$name.orig" "$tree/T/A.lean"
  after_builds "$name" "$tree"
)

# show_sequences OFF ON: prints the facts of the two sequences
show_sequences() {
  local off=$1 on=$2 i
  echo "--- reader $off: exit $(cat "$W/$off-read.status"); normalized output:"
  cat "$W/$off-read.norm"
  echo "--- reader $on: exit $(cat "$W/$on-read.status"); normalized output:"
  cat "$W/$on-read.norm"
  for i in 1 2 3; do
    echo "INFO: b$i runs: off $(tr '\n' ' ' < "$W/$off-b$i.runs")| on $(tr '\n' ' ' < "$W/$on-b$i.runs")"
    echo "INFO: b$i lines: off $(tr '\n' ' ' < "$W/$off-b$i.lines")| on $(tr '\n' ' ' < "$W/$on-b$i.lines")"
    echo "--- b$i normalized output, off vs on:"
    diff "$W/$off-b$i.norm" "$W/$on-b$i.norm" || true
  done
}

# compare OFF ON: prints the facts of the two sequences and checks that their three builds match
compare() {
  local i
  show_sequences "$1" "$2"
  for i in 1 2 3; do
    test_cmd diff "$W/$1-b$i.runs" "$W/$2-b$i.runs"
    test_cmd diff "$W/$1-b$i.lines" "$W/$2-b$i.lines"
  done
}

# require_reader ON: the setting-on reader failed, sent no `run` and wrote no trace, marker or `.nobuild` file
require_reader() {
  test_exp "$(cat "$W/$1-read.status")" != 0
  reader_checks "$1-read"
}

# ri_row BUILD | ri_row READER outage: in an outage every held file is out of reach, so the message may name any of them
ri_row() {
  local rd=$1 outage=${2:-} pre
  pre=ri${outage:+-$outage}-$rd
  ri_one 0 "$rd" "$outage"
  ri_one 1 "$rd" "$outage"
  compare "$pre-l0" "$pre-l1"
  if is_reader "$rd"; then
    reader_checks "$pre-l0-read"
    require_reader "$pre-l1"
    reader_message "$pre-l1-read" "$W/$pre-l1" - -
  else
    test_cmd diff "$W/$pre-l0-read.runs" "$W/$pre-l1-read.runs"
    test_exp "$(cat "$W/$pre-l0-read.status")" = 0
    test_exp "$(cat "$W/$pre-l1-read.status")" = 0
  fi
}

# up_one LAZY READER KIND: T.B's request made unpreparable by KIND, its olean blob lost, READER, KIND undone, builds
up_one() (
  local lazy=$1 rd=$2 kind=$3 name tree b status=0
  name=up-$kind-$rd-l$lazy
  tree=$W/$name
  export LAKE_REMOTE_EXEC_LAZY=$lazy FAKE_CAS="$W/$name-cas"
  new_chain "$name"
  remote_build "$name" "$tree" T.C
  b=$(remote_digest "$tree" T.B olean)
  sha256sum < "$tree/$OUT/A.trace" > "$W/$name.atrace-before"
  sha256sum < "$tree/$OUT/B.trace" > "$W/$name.btrace-before"
  rm -- "$FAKE_CAS/${b%%/*}"
  if [ "$lazy" = 1 ]; then drop_own_files "$tree"; fi
  case $kind in
    unreadable) chmod 000 "$tree/T/B.lean"; test_exp ! -r "$tree/T/B.lean" ;;
    noimport) mv "$tree/T/A.lean" "$W/$name.A.lean" ;;
  esac
  reader "$name-read" "$tree" "$rd" || status=$?
  read_facts "$name" "$tree" "$status"
  case $kind in
    unreadable) chmod 644 "$tree/T/B.lean" ;;
    noimport) mv "$W/$name.A.lean" "$tree/T/A.lean" ;;
  esac
  after_builds "$name" "$tree"
)

up_row() {
  local kind=$1 rd=$2 pre=up-$1-$2
  up_one 0 "$rd" "$kind"
  up_one 1 "$rd" "$kind"
  compare "$pre-l0" "$pre-l1"
  reader_checks "$pre-l0-read"
  require_reader "$pre-l1"
  reader_message "$pre-l1-read" "$W/$pre-l1" T.B olean
}

# Compare each reader's exit and library files while the worker is unavailable.
outage_one() (
  local lazy=$1 rd=$2 name tree status=0
  name=outage-local-$2-l$1
  tree=$W/$name
  export LAKE_REMOTE_EXEC_LAZY=$lazy FAKE_CAS="$W/$name-cas"
  new_chain "$name"
  remote_build "$name" "$tree" T.C
  lib_state "$tree" > "$W/$name.lib-before"
  touch "$W/$name.down"
  FAKE_DOWN_FILE="$W/$name.down" LAKE_REMOTE_EXEC_FALLBACK=fail reader "$name-read" "$tree" "$rd" || status=$?
  rm -f "$W/$name.down"
  echo "$status" > "$W/$name-read.status"
  lib_state "$tree" > "$W/$name.lib-after"
  echo "INFO: $name: reader exit $status; result lines: $(grep -oE '"target": *"[^"]*"|"result": *"[^"]*"' "$W/$name-read.jsonl" 2> /dev/null | tr '\n' ' ')"
)

# compiles_nothing NAME: the reader of outage_one wrote no `local` line and changed no file under .lake/build/lib, and
# reader_checks
compiles_nothing() {
  no_match_pat '"result": *"local"' "$W/$1-read.jsonl" 2> /dev/null || test_exp ! -e "$W/$1-read.jsonl"
  test_cmd diff "$W/$1.lib-before" "$W/$1.lib-after"
  reader_checks "$1-read"
}

outage_row() {
  local rd=$1 on=outage-local-$1-l1
  outage_one 0 "$rd"
  outage_one 1 "$rd"
  compiles_nothing "outage-local-$rd-l0"
  compiles_nothing "$on"
  test_exp "$(cat "$W/$on-read.status")" != 0
  reader_message "$on-read" "$W/$on" - -
}

# rc_one LAZY ROW: ROW's reader (`env`, `pack`, `upload` or `shake`; `pack` for `pack-incomplete`) in a fresh tree with
# LAKE_REMOTE_CACHE set; lists every file it writes in the tree and the Lake cache, the shared-cache requests it makes,
# its requests and log lines. For `pack` and `upload`, `lake build T.C` in the tree comes first; for `pack-incomplete`,
# the tree's build directory holds the file $RC_LONE alone.
rc_one() (
  local lazy=$1 rd=$2 name tree status=0 n0
  name=rc-$2-l$1
  tree=$W/$name
  export LAKE_REMOTE_EXEC_LAZY=$lazy FAKE_CAS="$W/$name-cas" LAKE_CACHE_DIR="$W/$name-cache"
  make_chain "$tree"
  mkdir -p "$LAKE_CACHE_DIR"
  case $rd in
    pack | upload) remote_build "$name-build" "$tree" T.C ;;
    pack-incomplete) mkdir -p "$tree/$OUT" && cp "$RC_LONE" "$tree/$OUT/A.olean" ;;
  esac
  n0=$(wc -l < "$SERVER_LOG")
  (cd "$tree" && find . "$LAKE_CACHE_DIR" -type f | sort) > "$W/$name.files-before"
  LAKE_REMOTE_CACHE=ok reader "$name-read" "$tree" "${rd%-incomplete}" || status=$?
  (cd "$tree" && find . "$LAKE_CACHE_DIR" -type f | sort) > "$W/$name.files-after"
  echo "$status" > "$W/$name-read.status"
  comm -13 "$W/$name.files-before" "$W/$name.files-after" | sed "s|$LAKE_CACHE_DIR|<cache>|" > "$W/$name.written"
  tail -n +"$((n0 + 1))" "$SERVER_LOG" | grep -E '^(GET|HEAD|PUT)' | sed -E 's|/[0-9a-f]{16,}|/<h>|g' > "$W/$name.reads" || true
  cat "$W/$name-read.jsonl" 2> /dev/null || true
  echo "INFO: $name: reader exit $status; shared-cache requests: $(wc -l < "$W/$name.reads") ($(sort "$W/$name.reads" | uniq -c | tr -s ' ' | tr '\n' ';'))"
  echo "INFO: $name: files written ($(wc -l < "$W/$name.written")): $(tr '\n' ' ' < "$W/$name.written")"
  echo "INFO: $name: log results: $(grep -oE '"target": *"[^"]*"|"result": *"[^"]*"' "$W/$name-read.jsonl" 2> /dev/null | tr '\n' ' ')"
)

# rc_archived NAME: reader NAME (`pack` or `upload`) exited 0, made no shared-cache request, and wrote one archive that
# holds the tree's T.A `.olean` as `lib/lean/T/A.olean`, byte for byte; for `upload`, the `gh` stub was given that
# archive
rc_archived() {
  local name=$1 archive
  test_exp "$(cat "$W/$name-read.status")" = 0
  test_exp ! -s "$W/$name.reads"
  archive=$(find "$W/$name/.lake" -maxdepth 1 -name '*.tar.gz')
  test_exp -f "$archive"
  test_exp -s "$W/$name/$OUT/A.olean"
  tar -xzOf "$archive" ./lib/lean/T/A.olean | test_cmd cmp - "$W/$name/$OUT/A.olean"
  case $name in
    rc-upload-*) test_cmd grep -F -- "gh release upload test-tag $archive --clobber" "$W/gh.log" ;;
  esac
}

# rc_refused NAME: reader NAME, `lake pack` in a tree whose build directory holds T.A's `.olean` alone, exited 1, named
# T.A's missing `.ilean` and made no shared-cache request
rc_refused() {
  test_exp "$(cat "$W/$1-read.status")" = 1
  test_exp ! -s "$W/$1.reads"
  test_cmd grep -F -- ".lake/build/lib/lean/T/A.ilean: missing" "$W/$1-read.stdout" "$W/$1-read.stderr"
}

rc_row() {
  local rd=$1 lazy
  rc_one 0 "$rd"
  rc_one 1 "$rd"
  echo "--- rc-$rd: files written, off vs on:"
  diff "$W/rc-$rd-l0.written" "$W/rc-$rd-l1.written" || true
  echo "--- rc-$rd: reader output off:"
  cat "$W/rc-$rd-l0-read.stdout" "$W/rc-$rd-l0-read.stderr" 2> /dev/null || true
  echo "--- rc-$rd: reader output on:"
  cat "$W/rc-$rd-l1-read.stdout" "$W/rc-$rd-l1-read.stderr" 2> /dev/null || true
  echo "INFO: rc-$rd: exits off $(cat "$W/rc-$rd-l0-read.status"), on $(cat "$W/rc-$rd-l1-read.status"); written lists equal: $(cmp -s "$W/rc-$rd-l0.written" "$W/rc-$rd-l1.written" && echo yes || echo no)"
  for lazy in 0 1; do
    reader_checks "rc-$rd-l$lazy-read"
    no_match_pat '"result": *"local"' "$W/rc-$rd-l$lazy-read.jsonl" 2> /dev/null || test_exp ! -e "$W/rc-$rd-l$lazy-read.jsonl"
  done
  case $rd in
    pack | upload)
      rc_archived "rc-$rd-l0"
      rc_archived "rc-$rd-l1"
      ;;
    pack-incomplete)
      rc_refused "rc-$rd-l0"
      rc_refused "rc-$rd-l1"
      ;;
  esac
}

# store_state: the files of the usage store, each with its size, time and inode
store_state() { (cd "$(usage_store)" && find . -type f -printf '%p %s %T@ %i\n' | sort); }

daily_row() (
  local rd=$1 name=daily-$1 tree store orphan now want status=0
  tree=$W/$name
  export FAKE_CAS="$W/$name-cas" LAKE_REMOTE_EXEC_LAZY=1
  fresh_chain "$name"
  store=$(usage_store)
  # A reader could change these
  test_cmd usage_has_entry "$store" T.B
  now=$(date +%s)
  # Nothing references this blob, and its mark is 8 days old: a collection deletes it
  orphan=$(printf '%s' "$name" | sha256sum | cut -d' ' -f1)
  printf '%s' "$name" > "$store/cas/$orphan"
  (cd "$tree" && test_cmd "$LAKE" cache usage-gc --local --now $((now - 8 * 86400)))
  test_exp -e "$store/gc/unreferenced/$orphan"
  echo old > "$store/gc/last-run"
  touch -d "@$((now - 25 * 3600))" "$store/gc/last-run"
  store_state > "$W/$name.store-before"
  case $rd in
    env)
      # It names no Lean file, so it fetches nothing
      service_at "$name-true" "$tree" env true
      reader "$name-read" "$tree" env || status=$?
      want='exit 0, 2 held files fetched'
      ;;
    # No client writes to it: it ends with 1 at the end of its input
    serve) service_at "$name-read" "$tree" serve < /dev/null || status=$?; want='exit 1, 3 held files fetched' ;;
    pack) reader "$name-read" "$tree" pack || status=$?; want='exit 0, 9 held files fetched' ;;
    # It fetches, then ends with 1: it refuses files that are not `module` files, as the fixture's are
    shake) service_at "$name-read" "$tree" shake T.C || status=$?; want='exit 1, 3 held files fetched' ;;
    no-build) service_at "$name-read" "$tree" build --no-build T.C || status=$?; want='exit 0, 0 held files fetched' ;;
    *) echo "unknown command $rd"; return 2 ;;
  esac
  test_cmd_eq "$want" echo "exit $status, $(count_method materialize "$name-read") held files fetched"
  store_state > "$W/$name.store-after"
  test_cmd diff "$W/$name.store-before" "$W/$name.store-after"
  service_at "$name-build" "$tree" build T.C
  test_exp ! -e "$store/cas/$orphan"
  test_exp "$(stat -c %Y "$store/gc/last-run")" -ge "$now"
)

# no_build_lost CACHE|lint: `shared` with an artifact cache that is writable and that the build directory mirrors, or
# `plain`
no_build_lost() (
  local name=no-build-lost-$1 tree b hash
  local -a command=(setup-file T/C.lean --no-build --no-cache)
  tree=$W/$name
  export FAKE_CAS="$W/$name-cas" LAKE_REMOTE_EXEC_LAZY=1
  case $1 in
    shared) export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true ;;
    lint) command=(lint --builtin-only --no-build T.C) ;;
  esac
  fresh_chain "$name"
  b=$(remote_digest "$tree" T.B olean)
  hash=$(hash_of "$tree" T.B olean)
  # No other copy can stand in for the lost blob
  test_exp ! -e "$tree/$OUT/B.olean"
  test_exp ! -e "$LAKE_CACHE_DIR/artifacts/$hash.olean"
  rm -- "$FAKE_CAS/${b%%/*}"
  status_is 3 service_at "$name-read" "$tree" "${command[@]}"
  match_pat 'T\.B: .*/B\.olean .* is missing from the build service; --no-build forbids rebuilding it' \
    "$W/$name-read.stderr"
)

for rd in lean setup-file; do
  row "ri-$rd-on-equals-off" ri_row "$rd"
done
for rd in env serve pack shake no-build; do
  row "daily-$rd" daily_row "$rd"
done
for rd in shared plain lint; do
  row "no-build-lost-$rd" no_build_lost "$rd"
done
row ri-keep-twin keep_twin ri-twin lean T/C.lean
for kind in unreadable noimport; do
  for rd in env pack; do
    row "up-$kind-$rd-on-equals-off" up_row "$kind" "$rd"
  done
done
for rd in env pack upload shake; do
  row "ri-outage-local-$rd-on-equals-off" ri_row "$rd" outage
done
row outage-local-pack-compiles-nothing outage_row pack
# Last: the shared cache's mock servers (../remoteCache/lib.sh) and a git repository in $W, which no row above may see.
want() { [[ $1 =~ ${TEST_ROWS:-.} ]]; }
if want rc-env || want rc-pack || want rc-upload || want rc-shake || want rc-pack-incomplete; then
  if [ ! -f ../remoteExec/restore.sh ]; then
    echo 'NOT RUN: the rc rows: this tree has no shared-cache restore fixtures (../remoteExec/restore.sh)'
  elif ! "$PYTHON" -c 'import sys; sys.exit(sys.version_info < (3, 11))' 2> /dev/null; then
    echo "NOT RUN: the rc rows: the mock shared cache needs $PYTHON 3.11 or later"
  elif ! grep -q -- '--aws-sigv4' <<< "$(curl --help all 2> /dev/null)"; then
    echo "NOT RUN: the rc rows: the mock shared cache needs curl with '--aws-sigv4'"
  else
    source ../remoteCache/lib.sh
    source "$HERE/../remoteExec/restore.sh"
    export LAKE_USAGE_KEEP=off
    new_chain rc-push
    push_build rc-push "$W/rc-push" T.C
    # The file that rc-pack-incomplete's build directory holds alone
    RC_LONE=$W/rc-lone-A.olean
    cp -L "$W/rc-push/$OUT/A.olean" "$RC_LONE"
    test_exp -s "$RC_LONE"
    for rd in env pack upload shake pack-incomplete; do
      row "rc-$rd" rc_row "$rd"
    done
  fi
fi
finish_rows
