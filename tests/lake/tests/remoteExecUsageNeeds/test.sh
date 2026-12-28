#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A module that reads a file of its library's `needs` (LINUX-2693). The module's key holds the file's bytes and its compile
# identity does not, so its store entry must hold a check of the file, whichever route wrote the entry
# (`Lake.ReadVerdict.checks`): without one, a decision after the file changed keeps the old outputs. T.R prints
# `data/keyed.txt` and imports T.A, of which it uses nothing.
# Routes (`ROUTES`), each the writer of the entry and what the next build uses:
#   local-local, local-service, service-local, service-service
#   hit-service       the service answers from its action cache, into an empty store
#   promoted-local, promoted-service   T.R, compiled here, is promoted by a request of an importer, into an empty store
# Changes (`CHANGES`), each made in a filled tree of its own:
#   changed    other bytes: T.R compiles
#   touched    the same bytes written again, and an edit of T.A that T.R does not use: T.R is kept
#   deleted    no file: the build fails, and says nothing of T.R
#   link-other, link-same   a link to a file with other bytes (T.R compiles) or the same ones, with the edit (T.R is kept)
#   back       other bytes and a build, which adds an entry; then the first bytes and the edit: T.R is kept from the first
#              entry, not from the last build's; then the other bytes again: T.R is kept from the second entry
# In every row the build must print what a clean build of the same tree, with a cache of its own, prints.
# An entry of a compile on one side is none of the other's: the identity of a service compile names its launcher
# (`Lake.Usage.CompileSpec.launcher?`). So where the next build runs on the other side, T.R compiles once in each kept row.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
export LAKE_USAGE_FIRST_QUESTIONS=1  # the first compile leaves the entry that the next build decides over
: "${ROUTES=local-local local-service service-local service-service hit-service promoted-local promoted-service}"
: "${CHANGES=changed touched deleted link-other link-same back}"
failed=0

says() {  # says LABEL: what T.R printed in the build LABEL, or `no build`
  if grep -q '^error: build failed' "$W/$1.out"; then echo "no build$(grep -oh 'NEEDED: [a-z]*' "$W/$1.out" || true)"
  else { grep -oh 'NEEDED: [a-z]*' "$W/$1.out" || true; } | sort -u | paste -sd' ' -; fi
}
run() {  # run local|service LABEL TREE TARGET
  if [ "$1" = local ]; then build_at "$2" "$3" -v "$4"; else remote_build "$2" "$3" -v "$4"; fi > /dev/null 2>&1 || true
}
make_tree() {
  make_pkg "$1"
  write_a "$1"
  mkdir -p "$1/data"
  printf 'one\n' > "$1/data/keyed.txt"
  printf 'needs = ["keyed"]\n\n[[input_file]]\nname = "keyed"\npath = "data/keyed.txt"\ntext = false\n' >> "$1/lakefile.toml"
  cat > "$1/T/R.lean" << 'LEAN'
import T.A
/-! Prints a file its library needs. -/
#eval show IO Unit from do IO.println s!"NEEDED: {(← IO.FS.readFile "data/keyed.txt").trimAscii.copy}"
def r : Nat := 1
LEAN
  printf 'import T.R\n/-! An importer of `R`. -/\ndef s : Nat := r\n' > "$1/T/S.lean"
}

route_rows() {  # route_rows ROUTE: its row for each change; fails if one does
  local route=$1 failed=0 change writer=${1%-*} next=${1#*-} row tree first entries want verdict rule text other side=service
  [ "$writer" != local ] || side=local
  for change in $CHANGES; do
    row="$route-$change" tree="$W/$route-$change"
    export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
    make_tree "$tree"
    case $writer in
      local|service) run "$writer" "$row-1" "$tree" T.R ;;
      hit)
        make_tree "$tree.first"
        LAKE_CACHE_DIR="$tree.first.cache" run service "$row-0" "$tree.first" T.R
        run service "$row-1" "$tree" T.R ;;
      promoted)
        LAKE_CACHE_DIR="$tree.first.cache" run local "$row-0" "$tree" T.R
        run service "$row-1" "$tree" T.S ;;
    esac
    first=$(usage_entries "$(usage_store)" T.R | grep -v UNKNOWN || true) entries=$(usage_entries "$(usage_store)" T.R | grep -vc UNKNOWN || true)
    want=compile
    case $change in
      changed) printf 'two\n' > "$tree/data/keyed.txt" ;;
      touched) printf 'one\n' > "$tree/data/keyed.txt"; unused_edit "$tree"; want=keep ;;
      deleted) rm "$tree/data/keyed.txt"; want=none ;;
      link-other|link-same)
        rm "$tree/data/keyed.txt"
        if [ "$change" = link-same ]; then printf 'one\n' > "$tree/other.txt"; unused_edit "$tree"; want=keep
        else printf 'two\n' > "$tree/other.txt"; fi
        ln -s ../other.txt "$tree/data/keyed.txt" ;;
      back)
        printf 'two\n' > "$tree/data/keyed.txt"
        run "$next" "$row-mid" "$tree" T.R
        printf 'one\n' > "$tree/data/keyed.txt"; unused_edit "$tree"; want=keep ;;
    esac
    [ "$side" = "$next" ] || [ "$want" != keep ] || want=compile
    run "$next" "$row-2" "$tree" T.R
    cp -a "$tree" "$tree.clean"; rm -rf "$tree.clean/.lake"
    LAKE_CACHE_DIR="$tree.clean.cache" FAKE_CAS="$tree.clean.cas" run "$next" "$row-clean" "$tree.clean" T.R
    verdict=$(usage_decision "$W/$row-2.decisions.jsonl" T.R verdict) || verdict=none
    rule=$(usage_decision "$W/$row-2.decisions.jsonl" T.R rule) || rule=
    text="writer $writer ($(says "$row-1"); entries of T.R: $entries), next build $next: $(says "$row-2"); a clean build: $(says "$row-clean"); decision: $verdict $rule"
    if [ "$entries" = 0 ]; then echo "INVALID $row: $text"; failed=1
    elif [ -z "$(says "$row-2")" ] || [ "$(says "$row-2")" != "$(says "$row-clean")" ] || [ "$verdict" != $want ] ||
        { [ $change = deleted ] && [ "$(says "$row-2")" != "no build" ]; }; then
      echo "FAIL $row: wanted $want; $text"; failed=1
    elif [ $change = back ]; then
      # Which entry each build took: the first build's, then the second's, by what the file says
      printf 'two\n' > "$tree/data/keyed.txt"
      run "$next" "$row-3" "$tree" T.R
      entries=$(usage_decision "$W/$row-2.decisions.jsonl" T.R entry) other=$(usage_decision "$W/$row-3.decisions.jsonl" T.R entry) || true
      text="$text; the build between: $(says "$row-mid"); kept from entry ${entries:0:8} (the first build's: ${first:0:8}); with the other bytes again: $(says "$row-3"), $(usage_decision "$W/$row-3.decisions.jsonl" T.R verdict || true) from entry ${other:0:8}"
      # on the other side the first entry is no candidate, and the second build's is
      [ "$side" = "$next" ] || first=$entries
      if [ "$(says "$row-mid")" = "NEEDED: two" ] && [ "$entries" = "$first" ] && [ "$(says "$row-3")" = "NEEDED: two" ] &&
          [ "$(usage_decision "$W/$row-3.decisions.jsonl" T.R verdict || true)" = keep ] && [ "$other" != "$first" ]; then echo "PASS $row: $text"
      else echo "FAIL $row: $text"; failed=1; fi
    else echo "PASS $row: $text"; fi
  done
  return "$failed"
}

# Each route has trees, caches and a service of its own, so the routes run side by side
declare -A pids
for route in $ROUTES; do route_rows "$route" > "$W/$route.rows" 2>&1 & pids[$route]=$!; done
for route in $ROUTES; do
  wait "${pids[$route]}" || failed=1
  cat "$W/$route.rows"
done
exit "$failed"
