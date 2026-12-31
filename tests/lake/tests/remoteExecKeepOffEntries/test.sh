#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# What a build whose results all come from the build service leaves for later builds, with the two settings of a build
# that keeps no module. `LAKE_USAGE_KEEP=off` alone leaves a store entry of each module (`Module.noteServiceRecords`), so
# the next build that keeps modules compiles only what an edit reaches. `LAKE_KEEP_ENTRIES=off` beside it says that no
# later build reads the store: no entry is written. One build of the chain T.A <- T.B <- T.C (`make_chain`) fills the
# fake service. Then three trees take the three stored results, each with a Lake cache of its own: `on` keeps modules,
# `off` has `LAKE_USAGE_KEEP=off`, `bare` has both settings. Each row runs with `LAKE_REMOTE_EXEC_LAZY=0` and `=1`.
#   results  no module compiles in any tree: neither setting is part of the action
#   entries  `on` and `off` have an entry of each module, `bare` of none
#   said     the output of `bare` alone names `LAKE_KEEP_ENTRIES`
#   files    the trees have the same files with the same bytes, and no key record (`.qkeys`) is left. The traces are
#            equal too, but for the folder of the tree and the build's name, which they hold. The stamps of the sources,
#            which are file times, are left out.
#   next     without the settings, the next build of `off` and `bare` replays all three modules and writes no entry
#   edit     after a change to T.A that nothing reads, another one in each tree, `on` and `off` compile T.A alone. `bare`,
#            the control, compiles all three modules, T.B with the rule `no-entry`, and has its entry then: after one more
#            such change it keeps T.B too.
# Where a build with `LAKE_USAGE_KEEP=off` leaves no entry, the rows `entries` and `edit` of `off` are red.
export LAKE_USAGE_FIRST_QUESTIONS=1
unset LAKE_USAGE_KEEP LAKE_KEEP_ENTRIES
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

files_of() {  # files_of TREE: a line for each file of the build: a trace with its text, any other file with its hash
  local f
  (cd "$1" && find .lake/build -type f ! -name '*.stamps*' | sort) | while read -r f; do
    case $f in
      *.trace) echo "$f $(sed -E "s|$1|TREE|g; s/(\"build\": *)\"[0-9a-f]{32}\"/\1\"BUILD\"/" "$1/$f" | tr '\n' ' ')" ;;
      *) echo "$f $(sha256sum < "$1/$f")" ;;
    esac
  done
}

decided() { usage_decision "$(decisions "$1")" "$2" "$3" 2> /dev/null || echo none; }  # decided LABEL MODULE FIELD

compiled() { remote_results "$1" executed | tr '\n' ' '; }  # compiled LABEL: the modules that the build compiled

build() {  # build LABEL TREE CACHE [VAR=VALUE...]: sets `rc`
  local label=$1 tree=$2 cache=$3
  shift 3
  rc=0
  (export LAKE_CACHE_DIR="$cache" "$@"; remote_build "$label" "$tree" -v T.C) || rc=$?
  check "$label-rc" "$rc" 0
}

for lazy in 0 1; do
  export LAKE_REMOTE_EXEC_LAZY=$lazy FAKE_CAS="$W/cas-$lazy"
  on="$W/on-$lazy" off="$W/off-$lazy" bare="$W/bare-$lazy"
  for tree in "$W/fill-$lazy" "$on" "$off" "$bare"; do make_chain "$tree"; done

  build "fill-$lazy" "$W/fill-$lazy" "$W/fill-$lazy-cache"
  check "fill-$lazy-results" "$(remote_results "fill-$lazy" | tr '\n' ' ')" 'executed T.A executed T.B executed T.C '
  build "on-$lazy" "$on" "$on-cache"
  build "off-$lazy" "$off" "$off-cache" LAKE_USAGE_KEEP=off
  build "bare-$lazy" "$bare" "$bare-cache" LAKE_USAGE_KEEP=off LAKE_KEEP_ENTRIES=off
  for t in on off bare; do
    check "$t-$lazy-results" "$(remote_results "$t-$lazy" | tr '\n' ' ')" 'cached T.A cached T.B cached T.C '
  done
  check "on-$lazy-entries" "$(entries_of "$on-cache")" 'A B C'
  check "off-$lazy-entries" "$(entries_of "$off-cache")" 'A B C'
  check "bare-$lazy-entries" "$(entries_of "$bare-cache")" none
  for t in on:0 off:0 bare:1; do
    check "${t%:*}-$lazy-said" "$(grep -c '^LAKE_KEEP_ENTRIES=off: ' "$W/${t%:*}-$lazy.out")" "${t#*:}"
  done

  files_of "$on" > "$W/on-$lazy.files"
  for t in off bare; do
    files_of "$W/$t-$lazy" > "$W/$t-$lazy.files"
    check "files-$lazy-$t" "$(diff "$W/on-$lazy.files" "$W/$t-$lazy.files" > "$W/files-$lazy-$t.diff" && echo same || cat "$W/files-$lazy-$t.diff")" same
    check "files-$lazy-$t-traces" "$(grep -c '^[^ ]*\.trace ' "$W/$t-$lazy.files")" 3
    check "files-$lazy-$t-qkeys" "$(grep -c '^[^ ]*\.qkeys ' "$W/$t-$lazy.files")" 0
  done

  for t in off:'A B C' bare:none; do
    label="next-${t%%:*}-$lazy" tree="$W/${t%%:*}-$lazy"
    build "$label" "$tree" "$tree-cache"
    check "$label-results" "$(remote_results "$label" | tr '\n' ' ')" 'local-cache T.A local-cache T.B local-cache T.C '
    check "$label-entries" "$(entries_of "$tree-cache")" "${t#*:}"
  done

  # Another text in each tree: with the same one, the first tree's compile of T.A would be the next tree's stored result
  for t in on off bare; do
    printf '\ndef unused_%s : Nat := 0\n' "$t" >> "$W/$t-$lazy/T/A.lean"
    build "$t-edit-$lazy" "$W/$t-$lazy" "$W/$t-$lazy-cache"
  done
  for t in on off; do
    check "$t-edit-$lazy-compiled" "$(compiled "$t-edit-$lazy")" 'executed T.A '
    check "$t-edit-$lazy-B" "$(decided "$t-edit-$lazy" T.B verdict)" keep
  done
  check "bare-edit-$lazy-compiled" "$(compiled "bare-edit-$lazy")" 'executed T.A executed T.B executed T.C '
  check "bare-edit-$lazy-B" "$(decided "bare-edit-$lazy" T.B rule)" no-entry
  printf '\ndef unused2 : Nat := 0\n' >> "$bare/T/A.lean"
  build "bare-again-$lazy" "$bare" "$bare-cache"
  check "bare-again-$lazy-B" "$(decided "bare-again-$lazy" T.B verdict)" keep
done

if [ ${#FAILED[@]} -gt 0 ]; then
  echo "FAILED: ${FAILED[*]}"
  exit 1
fi
echo "remoteExecKeepOffEntries: all rows hold"
