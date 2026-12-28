#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A compile on the build service whose read record is lost fails closed (LINUX-2693, layer 1, item 2). When the result
# has no `reads.json` (a bridge that drops `--reads`: FAKE_READS_TARGET=T.B:missing) or one that Lake cannot read (of
# version 99: T.B:v99), T.B's record is not known, so its compile writes no usage store entry and nothing keeps T.B
# across a changed input. An unused edit of its import T.A, which the decision alone keeps T.B across, sends T.B to the
# service again (its decision compiles it: no entry); its outputs get no Lake cache entry, so a fresh tree in service
# mode on the same Lake cache sends T.B's request too (the service decides, not the Lake cache), and a fresh tree outside
# service mode compiles it. Each case is:
#   NO GAP   the second build sent T.B (`executed` or `cached`) after a decision to compile it, the fresh service-mode
#            tree did not restore it from the Lake cache (`local-cache`), and the fresh local tree compiled it
#   GAP      the second build kept T.B, or a fresh tree restored it from the Lake cache or did not compile it
#   INVALID  T.B's request failed (e.g., a build that declares no `reads.json` output gets one)
# The control, `known`, is the same with the service's own record: T.B is kept (KEPT, else NOT KEPT). T.B imports
# T.A and uses `a`. The keep runs with the artifact cache off, the Lake cache part in a second tree with it on.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# The package `cutoff`: T.A, and T.B, which imports it and uses `a`
make_lost() {
  make_pkg "$1"
  write_a "$1"
  printf 'import T.A\n/-! A user of `a`. -/\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
}

results=()
lost_case() {  # lost_case MODE: known, missing or v99
  local mode=$1 tree="$W/$1" status b2 d2 bf bl
  if [ "$mode" = known ]; then unset FAKE_READS_TARGET; else export FAKE_READS_TARGET="T.B:$mode"; fi
  # The keep, with the artifact cache off (the decision keeps T.B with it on too); the Lake cache part below runs in a
  # second tree with it on
  export LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
  make_lost "$tree"
  remote_build "$mode-1" "$tree" T.B:elabArts || true
  unused_edit "$tree"
  remote_build "$mode-2" "$tree" T.B:elabArts || true
  b2=$({ remote_results "$mode-2" | grep ' T\.B$' || true; } | tr '\n' ' ')
  d2=$(usage_decision "$(decisions "$mode-2")" T.B rule) || d2="none ($d2)"
  # The Lake cache: a tree with the artifact cache on builds T.B; a fresh tree in service mode, then one outside it,
  # each with the same sources on the same Lake cache
  export LAKE_ARTIFACT_CACHE=true LAKE_CACHE_DIR="$tree-c.cache" FAKE_CAS="$tree-c.cas"
  make_lost "$tree-c"
  remote_build "$mode-c" "$tree-c" T.B:elabArts || true
  make_lost "$tree-fresh"
  remote_build "$mode-fresh" "$tree-fresh" T.B:elabArts || true
  bf=$({ remote_results "$mode-fresh" | grep ' T\.B$' || true; } | tr '\n' ' ')
  make_lost "$tree-local"
  build_at "$mode-local" "$tree-local" T.B:elabArts || true
  bl=$(grep -c 'Built T\.B' "$W/$mode-local.out" || true)
  if [ "$mode" = known ]; then
    if [ "$b2" = "kept T.B " ] && [ "$d2" = null ]; then status=KEPT; else status="NOT KEPT"; fi
  elif [ "$b2" != "${b2#error}" ] || [ -z "$b2" ]; then
    status=INVALID
  elif [ "$b2" = "${b2#kept}" ] && [ "$d2" = no-entry ] && [ "$bf" = "${bf#local-cache}" ] && [ "$bl" -ge 1 ]; then
    status="NO GAP"
  else
    status=GAP
  fi
  echo "LAYER1-RESULT[$mode]: $status: second build's T.B: ${b2:-none} (decision rule $d2); fresh service tree's" \
    "T.B: ${bf:-none}; fresh local tree built T.B $bl time(s); T.B's record: $(cat "$tree/$OUT/B.reads.json" 2>&1)"
  results+=("$mode=$status")
}

lost_case known
lost_case missing
lost_case v99
unset FAKE_READS_TARGET

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in known=KEPT|*="NO GAP") ;; *) ok=0 ;; esac
done
[ "$ok" = 1 ]
