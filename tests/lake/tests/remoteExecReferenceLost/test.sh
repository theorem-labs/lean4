#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# The update that users make: from the release before this one (C_SOURCE_REFERENCE_LAKE, a Lake with the lazy reader)
# to this Lake, with an output lost at the build service in between. The release builds the chain T.A, T.B, T.C through
# the build service, lazily (LAKE_REMOTE_EXEC_LAZY=1) and with usage entries, so that only the service holds T.B's
# `.olean`. This Lake then builds T.C in the same tree, with the same Lake cache, usage store and service. Each row has a
# start of its own:
#   c-lost     The service lost T.B's `.olean`, and T.C has a new definition. The build succeeds: it runs T.B's action
#              again, and T.C's. No line of it is a warning or an error, or names a usage entry, but those of T.B's lost
#              output.
#   a-lost     The service lost T.B's `.olean`, and T.A has a new definition that T.B does not use. The build keeps T.B
#              by the release's entry, finds the output lost, retires that entry, starts over once and compiles T.B; its
#              lines as in c-lost. The next build, with nothing changed, compiles nothing and names no usage entry.
#   Then each of the two fetches every output of the three modules (`.olean`, `.ilean`, `.c`), and each file equals the
#   one of a build from nothing of the same text with this Lake.
#   c-control, a-control  The same starts and edits with nothing lost: this Lake sends no module action that the release
#              itself does not send in a second start of its own.
#   plant      The comparison of c-lost with a build from nothing whose T.B has one more definition fails.
# Without C_SOURCE_REFERENCE_LAKE the test prints `REFERENCE NOT RUN` and why.
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

if [ -z "${C_SOURCE_REFERENCE_LAKE:-}" ]; then
  echo "REFERENCE NOT RUN: the update from the release before this one requires C_SOURCE_REFERENCE_LAKE, that release's Lake"
  exit 0
fi
REF=$C_SOURCE_REFERENCE_LAKE
test_exp -x "$REF"
# lake_identity LAKE: the SHA-256 of the executable LAKE and of each Lake library that the loader binds it to
lake_identity() {
  local lib
  sha256sum < "$1" | cut -c1-64
  for lib in $(ldd "$1" 2> /dev/null | awk '$1 ~ /^libLake/ && $3 ~ /^\// { print $3 }'); do
    sha256sum < "$lib" | cut -c1-64
  done
}
TESTED=$(command -v "$LAKE")
echo "release Lake $REF: $("$REF" --version); $(lake_identity "$REF" | paste -sd ' ')"
echo "tested Lake $TESTED: $("$LAKE" --version); $(lake_identity "$TESTED" | paste -sd ' ')"
test_exp "$(lake_identity "$REF")" != "$(lake_identity "$TESTED")"

export LAKE_REMOTE_EXEC_LAZY=1 LAKE_USAGE_KEEP= LAKE_USAGE_FIRST_QUESTIONS=1
OUTPUTS=(T.A:olean T.B:olean T.C:olean T.A:ilean T.B:ilean T.C:ilean T.A:c T.B:c T.C:c)

# release_build LABEL TREE TARGET...: `remote_build` with the release's Lake, through the same stand-in of the service
release_build() {
  LAKE="$REF" FAKE_VERIFY_COMPILER="$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" remote_build "$@"
}

# start NAME: the tree NAME, with a Lake cache and a service of its own, whose chain the release built; only the service
# holds T.B's `.olean`, and the usage store holds the release's entry of T.B. Sets `tree`, LAKE_CACHE_DIR and FAKE_CAS.
start() {
  tree=$W/$1
  export LAKE_CACHE_DIR="$W/$1.cache" FAKE_CAS="$W/$1.cas"
  make_chain "$tree"
  release_build "$1-release" "$tree" T.C
  test_exp ! -e "$tree/$OUT/B.olean"
  test_cmd usage_has_entry "$(usage_store)" T.B
}

edit_c() { printf '\ndef edited : Nat := c\n' >> "$1/T/C.lean"; }
edit_a() { unused_edit "$1"; }

# lose_b: the service no longer has T.B's `.olean`
lose_b() {
  local digest
  digest=$(remote_digest "$tree" T.B olean)
  test_exp -f "$FAKE_CAS/${digest%%/*}"
  rm -f "$FAKE_CAS/${digest%%/*}"
}

# compiled LABEL: the modules whose action the build LABEL sent, each once, sorted, on one line
compiled() { module_runs "$1" | sed 's/!$//' | LC_ALL=C sort -u | paste -sd ' '; }

# other_lines LABEL: the lines of the build LABEL that are a warning or an error, or name a usage entry, but for those
# that name T.B and its loss
other_lines() { awk '/warning|error|usage entry/ && !(/T\.B/ && /lost/)' "$W/$1.out"; }

# restarts LABEL: how many times the build LABEL started over
restarts() { awk 'index($0, "the build starts over once") {n++} END {print n + 0}' "$W/$1.out"; }

# retired: how many entries of the usage store are marked as retired
retired() {
  local dir
  dir=$(usage_store)/service-retired
  if [ -d "$dir" ]; then find "$dir" -type f | awk 'END {print NR}'; else echo 0; fi
}

# same_outputs TREE1 TREE2: the `.olean`, `.ilean` and `.c` of each module are in both trees, with the same bytes
same_outputs() {
  local m f n=0
  for m in A B C; do
    for f in "$OUT/$m.olean" "$OUT/$m.ilean" ".lake/build/ir/T/$m.c"; do
      if [ ! -f "$1/$f" ] || [ ! -f "$2/$f" ]; then
        echo "UNKNOWN: $f is missing in $1 or in $2"
        return 1
      fi
      if ! cmp "$1/$f" "$2/$f"; then
        echo "FAILURE: $f differs"
        return 1
      fi
      n=$((n + 1))
    done
  done
  echo "ok: $n files equal"
}

# fresh NAME EDIT [TEXT]: the same chain with EDIT, and TEXT added to T.B, built from nothing with this Lake, with a Lake
# cache and a service of its own, and every output fetched
fresh() {
  local t=$W/$1
  make_chain "$t"
  "$2" "$t"
  if [ -n "${3:-}" ]; then printf '%s\n' "$3" >> "$t/T/B.lean"; fi
  LAKE_CACHE_DIR="$W/$1.cache" FAKE_CAS="$W/$1.cas" remote_build "$1" "$t" T.C "${OUTPUTS[@]}"
}

# subset WORDS1 WORDS2: each word of WORDS1 is one of WORDS2
subset() {
  local m
  for m in $1; do
    case " $2 " in *" $m "*) ;; *) echo "FAILURE: $m is not one of [$2]"; return 1 ;; esac
  done
}

echo '== c-lost'
start c-lost
lose_b
edit_c "$tree"
remote_build c-lost-next "$tree" T.C
test_cmd_eq 'T.B T.C' compiled c-lost-next
echo "the lines of T.B's loss:"; awk '/T\.B/ && /lost/' "$W/c-lost-next.out"
test_cmd_eq '' other_lines c-lost-next
remote_build c-lost-all "$tree" "${OUTPUTS[@]}"
fresh c-fresh edit_c
test_cmd same_outputs "$W/c-lost" "$W/c-fresh"

echo '== a-lost'
start a-lost
lose_b
edit_a "$tree"
remote_build a-lost-next "$tree" T.C
test_cmd_eq 'T.A T.B' compiled a-lost-next
test_cmd_eq 1 restarts a-lost-next
test_cmd_eq 1 retired
echo "the lines of T.B's loss:"; awk '/T\.B/ && /lost/' "$W/a-lost-next.out"
test_cmd_eq '' other_lines a-lost-next
remote_build a-lost-again "$tree" T.C
test_cmd_eq '' compiled a-lost-again
test_cmd_eq '' awk '/warning|error|usage entry/' "$W/a-lost-again.out"
remote_build a-lost-all "$tree" "${OUTPUTS[@]}"
fresh a-fresh edit_a
test_cmd same_outputs "$W/a-lost" "$W/a-fresh"

# control ROW EDIT MODULE: two starts with EDIT and nothing lost; the release builds one, this Lake the other. This Lake
# sends no module action that the release does not send, and it sends MODULE's, the edited one.
control() {
  local r n
  start "$1-release"
  "$2" "$tree"
  release_build "$1-release-next" "$tree" T.C
  r=$(compiled "$1-release-next")
  start "$1-tested"
  "$2" "$tree"
  remote_build "$1-tested-next" "$tree" T.C
  n=$(compiled "$1-tested-next")
  echo "$1: the release sends the actions of [$r], this Lake those of [$n]"
  test_cmd subset "$3" "$n"
  test_cmd subset "$n" "$r"
}
echo '== c-control'
control c-control edit_c T.C
echo '== a-control'
control a-control edit_a T.A

echo '== plant'
fresh c-plant edit_c 'def planted : Nat := 0'
test_cmd_fails same_outputs "$W/c-lost" "$W/c-plant"
echo 'all rows pass'
