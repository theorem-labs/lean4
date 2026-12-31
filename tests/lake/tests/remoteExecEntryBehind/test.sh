#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# The store entry of a service compile runs behind its module's job (`Module.writeEntryBehind`), as a local compile's
# does (`usageEntryBehind`): the job takes the key record, which it then removes, the question trace and the times as
# bytes, and the entry checks the bytes of each output it saves against the service's digest
# (`Module.noteServiceRecords`). Each row builds the chain T.A <- T.B <- T.C (`make_chain`) in a tree, a store and a fake
# service of its own. With `LAKE_TEST_HOLD_ENTRY`, the entry of a module whose `<dir>/<module>.hold` exists writes
# `<dir>/<module>.held` and waits for `<dir>/<module>.go`.
#   held       T.A's entry is held until its job has removed `A.qkeys`: T.A, T.B and T.C have entries when the build
#              ends, and the next build, after an edit to T.A that nothing reads, keeps T.B. Red where the entry reads a
#              file that its job removes: then T.A has no entry, whatever the timing.
#   rewritten  T.A's entry is held until T.B's `.olean` is here (`rewritten-behind`), then T.A's `.ilean` gets one more
#              byte in place: T.A has no entry, T.B has one, and the build says nothing of the store. Red where the entry
#              does not check the bytes it saves against the service's digest, and (`rewritten-behind`) where T.B's
#              compile waits for T.A's entry.
#   saved      With Lake's artifact cache on, the build is held in the save of T.A's `.olean` to that cache
#              (`Module.cacheRemoteOutputs`), at its link to the cache's entry (`../usageKeepPush/Interpose.c`, with the
#              entry's name from a build of the same chain in a tree of its own). T.A's entry must not start during the
#              10 s that the row holds the save (`saved-holds`), since a job hands its entry over only once its build
#              action, the save included, has ended; it starts once the save goes on. Then it reads its files and puts
#              the `.olean`'s blob into the store (`saved-read`), and T.A has an entry. The entry once ran during the
#              save, where a save that took the output's path away (`SavePin.rename`) left it no `.olean`; now that it
#              starts after the save, that cannot happen. Red where the entry starts before the build action ends
#              (`during`), and where it never starts, as on a Lake with no entry behind the job, which has no
#              `LAKE_TEST_HOLD_ENTRY` (`never`).
FAILED=()

check() {  # check NAME GOT WANT...: GOT is one of the WANTs
  local name=$1 got=$2 w
  shift 2
  for w in "$@"; do
    if [ "$got" = "$w" ]; then echo "ok: $name: $got"; return 0; fi
  done
  echo "FAILED: $name: $got, not $*"
  FAILED+=("$name")
}

entry_of() {  # entry_of MODULE: entry, none, no-store (no build wrote an entry there) or UNKNOWN (a store not read)
  local store e
  store=$(usage_store)
  if [ ! -d "$store/idx" ]; then echo no-store; return 0; fi
  e=$(usage_entries "$store" "$1") || { echo "UNKNOWN ($e)"; return 0; }
  if [ -n "$e" ]; then echo entry; else echo none; fi
}

await() {  # await COMMAND ARGS...: waits up to 120 s for COMMAND to succeed
  local i
  for i in $(seq 1200); do
    if "$@"; then return 0; fi
    sleep 0.1
  done
  echo "UNKNOWN: timed out waiting for: $*"
  return 1
}

gone() { [ ! -e "$1" ]; }

said() {  # said LABEL PATTERN: how many lines of the build LABEL's output match the extended regular expression PATTERN
  grep -cE -- "$2" "$W/$1.out" || :
}

row() {  # row NAME: sets `tree` and `hold`, with a store, a fake service and a hold directory of the row's own
  tree="$W/$1" hold="$W/$1-hold"
  export LAKE_CACHE_DIR="$W/$1-cache" FAKE_CAS="$W/$1-cas" LAKE_TEST_HOLD_ENTRY="$hold"
  mkdir -p "$hold"
  make_chain "$tree"
}

row held
touch "$hold/T.A.hold"
# The releaser always releases, so that a row that fails cannot hang the build
( await test -e "$hold/T.A.held" || :; await gone "$tree/$OUT/A.qkeys" || :; touch "$hold/T.A.go" ) &
releaser=$!
rc=0
remote_build held "$tree" -v T.C || rc=$?
wait "$releaser" || :
check held-rc "$rc" 0
check held-A "$(entry_of T.A)" entry
check held-B "$(entry_of T.B)" entry
check held-C "$(entry_of T.C)" entry
check held-store "$(said held 'usage store cannot be written')" 0
rm -f "$hold/T.A.hold"
unused_edit "$tree"
rc=0
remote_build held-edit "$tree" -v T.C || rc=$?
check held-edit-rc "$rc" 0
check held-edit-B "$(usage_decision "$(decisions held-edit)" T.B verdict 2> /dev/null || echo none)" keep

row rewritten
touch "$hold/T.A.hold"
( await test -e "$hold/T.A.held" || :
  if await test -e "$tree/$OUT/B.olean"; then echo older > "$W/rewritten.behind"; fi
  printf x >> "$tree/$OUT/A.ilean"
  touch "$hold/T.A.go" ) &
releaser=$!
rc=0
remote_build rewritten "$tree" -v T.C || rc=$?
wait "$releaser" || :
check rewritten-rc "$rc" 0
check rewritten-behind "$(cat "$W/rewritten.behind" 2> /dev/null || echo waited)" older
check rewritten-A "$(entry_of T.A)" none
check rewritten-B "$(entry_of T.B)" entry
check rewritten-store "$(said rewritten 'usage store cannot be written')" 0

row saved
test_cmd "${CC:-cc}" -shared -fPIC -o "$W/interpose.so" ../usageKeepPush/Interpose.c -ldl
ref="$W/saved-ref"
make_chain "$ref"
LAKE_ARTIFACT_CACHE=true LAKE_CACHE_DIR="$W/saved-ref-cache" FAKE_CAS="$W/saved-ref-cas" LAKE_TEST_HOLD_ENTRY= \
  remote_build saved-ref "$ref" T.A || :
# The name of T.A's `.olean` in Lake's cache, and its SHA-256, which names its blob in the usage store
names=$(python3 -c '
import json, sys
t = json.load(open(sys.argv[1]))
o = t["outputs"]["o"]
print(o[0] if isinstance(o, list) else o, t["remote"]["outputs"]["olean"]["digest"].split("/")[0])' \
  "$ref/$OUT/A.trace" 2> /dev/null) || names=
olean=${names% *} osha=${names#* }
touch "$hold/T.A.hold"
# The releaser always releases, so that a row that fails cannot hang the build. It watches the held save for 10 s for the
# start of T.A's entry, then lets the save go and waits for the entry, and lets the entry go once it has started
( await test -e "$hold/saving" || :
  order=never
  for i in $(seq 100); do
    if [ -e "$hold/T.A.held" ]; then order=during; break; fi
    sleep 0.1
  done
  touch "$hold/save-go"
  if [ "$order" = never ] && await test -e "$hold/T.A.held"; then order=after; fi
  echo "$order" > "$W/saved.order"
  touch "$hold/T.A.go"
  if [ -n "$osha" ]; then
    for i in $(seq 600); do
      if [ -e "$(usage_store)/cas/$osha" ]; then echo read > "$W/saved.read"; break; fi
      sleep 0.1
    done
  fi ) &
releaser=$!
rc=0
if [ -n "$olean" ]; then
  LAKE_ARTIFACT_CACHE=true LD_PRELOAD="$W/interpose.so" PROBE_PART="/$olean" PROBE_READY="$hold/saving" \
    PROBE_RELEASE="$hold/save-go" remote_build saved "$tree" -v T.C || rc=$?
else
  echo "UNKNOWN: the build of $ref gave no .olean name"; touch "$hold/saving" "$hold/T.A.go" "$hold/save-go"; rc=none
fi
wait "$releaser" || :
check saved-rc "$rc" 0
check saved-holds "$([ -e "$hold/saving" ] && cat "$W/saved.order" 2> /dev/null || echo none)" after
check saved-read "$(cat "$W/saved.read" 2> /dev/null || echo none)" read
check saved-A "$(entry_of T.A)" entry
check saved-C "$(entry_of T.C)" entry
check saved-store "$(said saved 'usage store cannot be written')" 0

if [ ${#FAILED[@]} -gt 0 ]; then
  echo "FAILED: ${FAILED[*]}"
  exit 1
fi
echo "remoteExecEntryBehind: all rows hold"
