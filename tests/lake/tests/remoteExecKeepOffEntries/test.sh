#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# A build with `LAKE_USAGE_KEEP=off` writes no store entry for a module whose result comes from the build service
# (`Module.noteServiceRecords`), and is otherwise the same build. One build of the chain T.A <- T.B <- T.C (`make_chain`)
# fills the fake service. Then two trees take the three stored results, each with a Lake cache of its own: `on` keeps
# modules, `off` does not. Each row runs with `LAKE_REMOTE_EXEC_LAZY=0` and `=1`.
#   results  no module compiles in either tree: the setting is no part of the action
#   entries  `on` has an entry of each module, `off` of none. Red where a build that keeps no module writes entries.
#   files    both trees have the same files with the same bytes, and no key record (`.qkeys`) is left. The traces are equal
#            too, but for the folder of the tree and the build's name, which they hold. The stamps of the sources, which are file
#            times, are left out.
#   next     without the setting, the next build of `off` replays all three modules and writes no entry
#   edit     after a change to T.A that nothing reads, `on` keeps T.B. `off` compiles T.B, with the rule `no-entry`, and
#            has its entry then: after one more such change it keeps T.B too.
export LAKE_USAGE_FIRST_QUESTIONS=1
unset LAKE_USAGE_KEEP
FAILED=()

check() {  # check NAME GOT WANT
  if [ "$2" = "$3" ]; then echo "ok: $1: $2"; return 0; fi
  echo "FAILED: $1: $2, not $3"
  FAILED+=("$1")
}

entries_of() {  # entries_of CACHE: the modules of the chain that have an entry in the store of the Lake cache CACHE
  local store m e found=()
  store=$(LAKE_CACHE_DIR=$1 usage_store)
  # No build wrote an entry there: `usage_entries` says UNKNOWN for a store without an index
  if [ ! -d "$store/idx" ]; then echo none; return 0; fi
  for m in A B C; do
    e=$(usage_entries "$store" "T.$m") || { echo "UNKNOWN ($e)"; return 0; }
    if [ -n "$e" ]; then found+=("$m"); fi
  done
  echo "${found[*]:-none}"
}

files_of() {  # files_of TREE: a line for each file of the build, with the text of a trace, and the hash of any other file
  local f
  (cd "$1" && find .lake/build -type f ! -name '*.stamps*' | sort) | while read -r f; do
    case $f in
      *.trace) echo "$f $(sed -E "s|$1|TREE|g; s/(\"build\": *)\"[0-9a-f]{32}\"/\1\"BUILD\"/" "$1/$f" | tr '\n' ' ')" ;;
      *) echo "$f $(sha256sum < "$1/$f")" ;;
    esac
  done
}

decided() { usage_decision "$(decisions "$1")" "$2" "$3" 2> /dev/null || echo none; }  # decided LABEL MODULE FIELD

build() {  # build LABEL TREE CACHE [VAR=VALUE...]: sets `rc`
  local label=$1 tree=$2 cache=$3
  shift 3
  rc=0
  (export LAKE_CACHE_DIR="$cache" "$@"; remote_build "$label" "$tree" -v T.C) || rc=$?
  check "$label-rc" "$rc" 0
}

for lazy in 0 1; do
  export LAKE_REMOTE_EXEC_LAZY=$lazy FAKE_CAS="$W/cas-$lazy"
  on="$W/on-$lazy" off="$W/off-$lazy"
  for tree in "$W/fill-$lazy" "$on" "$off"; do make_chain "$tree"; done

  build "fill-$lazy" "$W/fill-$lazy" "$W/fill-$lazy-cache"
  check "fill-$lazy-results" "$(remote_results "fill-$lazy" | tr '\n' ' ')" 'executed T.A executed T.B executed T.C '
  build "on-$lazy" "$on" "$on-cache"
  build "off-$lazy" "$off" "$off-cache" LAKE_USAGE_KEEP=off
  for t in on off; do
    check "$t-$lazy-results" "$(remote_results "$t-$lazy" | tr '\n' ' ')" 'cached T.A cached T.B cached T.C '
  done
  check "on-$lazy-entries" "$(entries_of "$on-cache")" 'A B C'
  check "off-$lazy-entries" "$(entries_of "$off-cache")" none

  files_of "$on" > "$W/on-$lazy.files"
  files_of "$off" > "$W/off-$lazy.files"
  check "files-$lazy" "$(diff "$W/on-$lazy.files" "$W/off-$lazy.files" > "$W/files-$lazy.diff" && echo same || cat "$W/files-$lazy.diff")" same
  check "files-$lazy-traces" "$(grep -c '^[^ ]*\.trace ' "$W/off-$lazy.files")" 3
  check "files-$lazy-qkeys" "$(grep -c '^[^ ]*\.qkeys ' "$W/off-$lazy.files")" 0

  build "next-$lazy" "$off" "$off-cache"
  check "next-$lazy-results" "$(remote_results "next-$lazy" | tr '\n' ' ')" 'local-cache T.A local-cache T.B local-cache T.C '
  check "next-$lazy-entries" "$(entries_of "$off-cache")" none

  unused_edit "$on"
  unused_edit "$off"
  build "on-edit-$lazy" "$on" "$on-cache"
  check "on-edit-$lazy-B" "$(decided "on-edit-$lazy" T.B verdict)" keep
  build "off-edit-$lazy" "$off" "$off-cache"
  check "off-edit-$lazy-B" "$(decided "off-edit-$lazy" T.B rule)" no-entry
  printf '\ndef unused2 : Nat := 0\n' >> "$off/T/A.lean"
  build "off-again-$lazy" "$off" "$off-cache"
  check "off-again-$lazy-B" "$(decided "off-again-$lazy" T.B verdict)" keep
done

if [ ${#FAILED[@]} -gt 0 ]; then
  echo "FAILED: ${FAILED[*]}"
  exit 1
fi
echo "remoteExecKeepOffEntries: all rows hold"
