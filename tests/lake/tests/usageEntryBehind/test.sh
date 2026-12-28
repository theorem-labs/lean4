#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A compile's store entry runs behind its module's job (`Module.writeEntryBehind`): its importers do not wait for it, the
# build's end does, and an output replaced before it runs costs that one entry and no more. A, B and C are `prelude`
# files that import no toolchain module (B imports A), so their compiles pass the self-check and write entries. Each row
# has a store (`LAKE_CACHE_DIR`) and a build directory of its own. With `LAKE_TEST_HOLD_ENTRY`, the entry of a module
# whose `hold/<module>.hold` exists waits for `hold/<module>.go`.
#   written     A plain build: A and B have entries when it ends.
#   behind      A's entry is held until 2 s after it started: B's `.olean` is older than the release (`behind-importer`),
#               and the build's end waits for A's entry (`behind-entry`). Red where the entry runs in A's job (B waits
#               for it) and where the build's end does not wait (A has no entry).
#   rewritten   A's `.ilean` gets one more byte in place while A's entry is held: A has no entry, B has one, and the
#               build says nothing of the store. Red where the entry does not check the bytes it reads against the hash
#               its job took.
#   contrib     As `rewritten` for A's contribution record, in a build of A and C: A has no entry, C has one. Red where
#               the entry does not check the record against the SHA-256 its job took.
#   kill        Lake is killed while A's entry is held: no entry of A, and the next build (B edited) succeeds, says nothing
#               of the store, and leaves only whole entries, B's among them.
#   failed      A's entry fails (its hold cannot write `hold/A.held`, a directory): the build succeeds, prints no error,
#               warns once that A has no store entry, and B has one. Red where an entry's error is logged as an error.
# A store that cannot be written at all: `usageStoreUnwritable`. The service route: `remoteExecEntryBehind`.
copy_to_work lakefile.toml A.lean B.lean C.lean
W=$PWD
export LAKE_TEST_HOLD_ENTRY="$W/hold"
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

fresh() {  # fresh ROW: a store and a build directory of its own, and no hold
  rm -rf .lake hold
  mkdir -p hold
  export LAKE_CACHE_DIR="$W/$1.cache"
  rm -rf "$LAKE_CACHE_DIR"
}

entry_of() {  # entry_of MODULE: entry, none, no-store (no build wrote an entry there) or UNKNOWN (a store not read)
  local store e
  store=$(usage_store)
  if [ ! -d "$store/idx" ]; then echo no-store; return 0; fi
  e=$(usage_entries "$store" "$1") || { echo "UNKNOWN ($e)"; return 0; }
  if [ -n "$e" ]; then echo entry; else echo none; fi
}

await_file() {  # await_file FILE: waits for FILE up to 120 s
  local i
  for i in $(seq 1200); do
    if [ -e "$1" ]; then return 0; fi
    sleep 0.1
  done
  echo "UNKNOWN: $1 never appeared"
  return 1
}

build() {  # build ROW TARGET...: lake build -v TARGET..., its output in ROW.out; prints its exit code
  local row=$1 rc=0
  shift
  "$LAKE" build -v "$@" > "$row.out" 2>&1 || rc=$?
  cat "$row.out" >&2
  echo "$rc"
}

older() {  # older A B: "older" when the file A was modified before the file B
  python3 -c 'import os, sys; print("older" if os.stat(sys.argv[1]).st_mtime_ns < os.stat(sys.argv[2]).st_mtime_ns else "newer")' "$1" "$2"
}

said() {  # said ROW PATTERN: how many lines of ROW.out match the extended regular expression PATTERN
  grep -cE -- "$2" "$1.out" || :
}

fresh written
check written-rc "$(build written B)" 0
check written-A "$(entry_of A)" entry
check written-B "$(entry_of B)" entry

fresh behind
touch hold/A.hold
(await_file hold/A.held && sleep 2 && touch hold/A.go) &
releaser=$!
check behind-rc "$(build behind B)" 0
wait "$releaser" || :
check behind-entry "$(entry_of A)" entry
check behind-importer "$(older .lake/build/lib/lean/B.olean hold/A.go)" older

fresh rewritten
touch hold/A.hold
(await_file hold/A.held && printf x >> .lake/build/lib/lean/A.ilean && touch hold/A.go) &
releaser=$!
check rewritten-rc "$(build rewritten B)" 0
wait "$releaser" || :
check rewritten-A "$(entry_of A)" none
check rewritten-B "$(entry_of B)" entry
check rewritten-store "$(said rewritten 'usage store cannot be written')" 0

fresh contrib
touch hold/A.hold
(await_file hold/A.held && printf x >> .lake/build/lib/lean/A.qcontrib && touch hold/A.go) &
releaser=$!
check contrib-rc "$(build contrib A C)" 0
wait "$releaser" || :
check contrib-A "$(entry_of A)" none
check contrib-C "$(entry_of C)" entry
check contrib-store "$(said contrib 'usage store cannot be written')" 0

fresh kill
touch hold/A.hold
"$LAKE" build -v B > kill.out 2>&1 &
lake_pid=$!
if await_file hold/A.held; then kill -9 "$lake_pid"; fi
rc=0
wait "$lake_pid" || rc=$?
cat kill.out >&2
check kill-rc "$rc" 137
check kill-A "$(entry_of A)" none no-store
rm -f hold/A.hold
echo 'def tb2 : TA := TA.b' >> B.lean
check kill-next-rc "$(build kill-next B)" 0
check kill-next-store "$(said kill-next 'usage store cannot be written')" 0
check kill-next-B "$(entry_of B)" entry

fresh failed
touch hold/A.hold
mkdir hold/A.held
check failed-rc "$(build failed B)" 0
check failed-error "$(said failed 'error: ')" 0
check failed-warned "$(said failed 'warning: A: no store entry')" 1
check failed-A "$(entry_of A)" none no-store
check failed-B "$(entry_of B)" entry

if [ ${#FAILED[@]} -gt 0 ]; then
  echo "FAILED: ${FAILED[*]}"
  exit 1
fi
echo "usageEntryBehind: all rows hold"
