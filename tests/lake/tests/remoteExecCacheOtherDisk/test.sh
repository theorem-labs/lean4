#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# A shared artifact cache on another file system than the checkout, or on one without hard links (item 18 of A12,
# LINUX-2693). Lake gives a checkout the service's outputs from the cache by a hard link (`Cache.restoreServiceOutput`).
# Where the link fails, it must copy the entry, or go on with the file that it fetched, and not fail the build.

if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the refused links are injected with an LD_PRELOAD library (Linux only)"
  exit 0
fi

export LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
test_cmd cc -shared -fPIC -o "$W/no-cache-link.so" NoCacheLink.c -ldl

bad=0
row() { if "${@:2}"; then echo "ROW $1 ok"; else echo "ROW $1 FAILED"; bad=1; fi; }

# read_m LABEL TREE: a compile on this machine that reads `M`, whose outputs the build service holds
read_m() (
  export LD_PRELOAD="$W/no-cache-link.so" CACHE="$LAKE_CACHE_DIR/" LINK_LOG="$W/$1.links"
  service_at "$1" "$2" env lean T/B.lean
)

# reads NAME FETCHES: two reads of `M` in the tree NAME; the second one, without `M`'s files, fetches its `.olean` from
# the service FETCHES times. Each leaves the service's bytes, and each meets a refused link, or the row shows nothing
reads() {
  local name=$1 again=$2 tree=$W/$1 label want
  make_records "$tree"
  printf 'import M\n/-! An importer of a module-system file. -/\ndef b : Nat := m\n' > "$tree/T/B.lean"
  export LAKE_CACHE_DIR="$tree-cache" FAKE_CAS="$tree-cas"
  remote_build "$name-seed" "$tree" +M:elabArts && held_only "$tree" M || return
  want=1
  for label in "$name-first" "$name-second"; do
    read_m "$label" "$tree" && test_exp -s "$W/$label.links" || return
    test_cmd_eq "$want" fetches "$label" "$tree" || return
    test_cmd_eq "$(remote_digest "$tree" M olean)" digest_of "$tree/.lake/build/lib/lean/M.olean" || return
    rm -f "$tree"/.lake/build/lib/lean/M.olean "$tree"/.lake/build/lib/lean/M.olean.* || return
    want=$again
  done
}
digest_of() { echo "$(sha256sum "$1" | cut -c1-64)/$(stat -c %s "$1")"; }
fetches() {
  local names
  names=$(materialized "$1" "$2" M:olean) || return
  if [ -z "$names" ]; then echo 0; else wc -l <<< "$names"; fi
}

# The cache is on another disk: it keeps its own copy, from which the second read is served
row other-disk reads disk 0
# The cache's disk has no hard links, so nothing is cached: each read fetches the file
export NO_LINKS=1
row no-links reads nolinks 1
unset NO_LINKS
if [ "$bad" = 0 ]; then echo "all checks passed"; fi
exit "$bad"
