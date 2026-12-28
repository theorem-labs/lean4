#!/usr/bin/env bash
source ../common.sh
./clean.sh

# Each case gives the same verdicts, rebuilt modules, service requests and exit status with service mode's
# outputs-stamp check as without it; only the result name `stamp` (vs `local-cache`) differs. Each observation is a
# line `NAME exit=<status> runs=<run targets> requests=<method[:target],...> results=<module:result,...>` of
# `work/observed.txt`, with `stamp` shown as `local-cache`, so that the files of a Lake with the check and of one
# without it compare equal. The cases: modules that need a service record (from an
# archive), outputs that the check must not take as they are (removed, copied, copied with the cache's entry changed,
# replaced with its `.hash` file changed or intact, no cache mapping, `--rehash`, `-o`) and the cache's entry
# with a new modification time, which it takes, `.olean` bytes changed in place under an intact `.hash` file, or a
# removed or other one followed by a build with no change, with a matching stamp record and without one, and
# `--no-build`, which stamps nothing.

source ../remoteExecStamp/fixture.sh
export FAKE_CAS="$W/cas"
OBSERVED="$W/observed.txt"
OTHER_HASH=0123456789abcdef

# same_mtime A B: A and B have the same modification time, to the nanosecond
same_mtime() {
  "$PYTHON" -c 'import os, sys; a, b = (os.stat(p).st_mtime_ns for p in sys.argv[1:]); sys.exit(a != b)' "$1" "$2"
}
# lines LABEL RULES: build LABEL has one line for each module, and each follows RULES (lines_check.py)
lines() { check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$2"; }
# stamping: whether the Lake under test stamps outputs in service mode (STAMPING, set below)
stamping() { [ "$STAMPING" = 1 ]; }

# new_case NAME: a new tree $W/NAME (`T`) with the new Lake cache $W/NAME.cache, filled through the service (build
# NAME-fill) and built again with no change (NAME-settle), after which a stamping Lake has a stamp that matches. The
# caller's variables apply to both builds
new_case() {
  T="$W/$1"
  make_tree "$T"
  export LAKE_CACHE_DIR="$W/$1.cache"
  build "$1-fill" "$T"
  build "$1-settle" "$T"
}

# observe NAME [ARGS...]: one build NAME of T.B in $T with ARGS, whatever its exit status; prints the line
# `NAME exit=<status> runs=<runs> requests=<requests> results=<results>` and appends it to $OBSERVED. OBS is the line
# without its requests, OBS_EXIT, OBS_RUNS and OBS_RESULTS its parts
observe() {
  local name=$1 line
  shift
  OBS_EXIT=0
  build "$name" "$T" "$@" || OBS_EXIT=$?
  OBS_RUNS=$(runs "$name")
  OBS_RESULTS=$(results "$name")
  OBS="$name exit=$OBS_EXIT runs=$OBS_RUNS results=$OBS_RESULTS"
  line="$name exit=$OBS_EXIT runs=$OBS_RUNS requests=$(requests "$name") results=$OBS_RESULTS"
  echo "observed: $line"
  echo "$line" >> "$OBSERVED"
}
# note NAME TEXT: appends the line `NAME TEXT` to $OBSERVED
note() {
  echo "observed: $1 $2"
  echo "$1 $2" >> "$OBSERVED"
}
# expect_line TEXT: the last observation is `<its name> TEXT`
expect_line() { test_exp "$OBS" = "${OBS%% *} $1"; }
# expect_runs EXIT RUNS: the last observation's exit status and runs
expect_runs() { test_exp "exit=$OBS_EXIT runs=$OBS_RUNS" = "exit=$1 runs=$2"; }
# expect_run MOD: MOD is among the last observation's runs
expect_run() {
  echo "? $1 in runs $OBS_RUNS"
  case ",$OBS_RUNS," in
    *",$1,"*) ;;
    *) echo "FAILURE: $1 is not among the runs $OBS_RUNS"; return 1 ;;
  esac
}
# expect_results RESULTS...: the last observation's results are one of RESULTS
expect_results() {
  local r
  echo "? results $OBS_RESULTS in: $*"
  for r in "$@"; do
    if [ "$OBS_RESULTS" = "$r" ]; then return 0; fi
  done
  echo "FAILURE: the results $OBS_RESULTS are none of: $*"
  return 1
}
# expect_raw RESULTS: with a stamping Lake, the last observation's results with `stamp` as it is are RESULTS
expect_raw() {
  if stamping; then test_exp "$(results "${OBS%% *}" raw)" = "$1"; fi
}
# not_stamp MOD...: with a stamping Lake, each MOD has a line in the last observation's log, and none is `stamp`: the
# check did not take MOD
not_stamp() { local IFS='|'; if stamping; then check_lines "$W/${OBS%% *}.jsonl" --expect "$*:result!=stamp"; fi; }

# make_variant NAME [VAR=VALUE...]: the package with `T.A`'s `s := "bbbb"` in $W/NAME, built through the service with
# the settings VAR=VALUE; its `T/A.olean`, which the in-place cases write into the fixture's, is copied to
# $W/NAME.olean
make_variant() {
  local name=$1
  shift
  make_tree "$W/$name" bbbb
  (export LAKE_CACHE_DIR="$W/$name.cache" "$@"; build "$name" "$W/$name")
  test_cmd cp "$W/$name/$OUT/A.olean" "$W/$name.olean"
}

# The variant. A stamping Lake has the module's record right after the service compiled it
make_variant variant
printf 'probe\n' | lean --run "$STAMPS_LEAN" put "$W/probe.stamps" probe
test_cmd_eq probe lean --run "$STAMPS_LEAN" get "$W/probe.stamps" probe
if stamp_of "$W/variant" T.A > /dev/null; then STAMPING=1; else STAMPING=0; fi
echo "stamps in service mode: $STAMPING"
VARIANT_OLEAN="$W/variant.olean"
VARIANT_HASH=$(cat "$W/variant/$OUT/A.olean.hash")

# The outputs of a plain build have the plain route's key, so no check of service mode takes them, the stamp's neither:
# while the service does not answer the build fails and leaves them as they are; when it answers, each module runs there.
T="$W/norecord"
make_tree "$T"
export LAKE_CACHE_DIR="$W/norecord.cache"
(unset LAKE_REMOTE_EXEC; test_run -d "$T" build T.B)
for stem in A B; do test_exp -s "$T/$OUT/$stem.olean"; done
cp "$T/$OUT/A.olean" "$W/norecord-A.olean"
FAKE_UNREACHABLE=1 observe norecord-down
expect_line 'exit=75 runs=- results=T.A:error,T.B:import-failed'
test_cmd cmp "$W/norecord-A.olean" "$T/$OUT/A.olean"
observe norecord
expect_line 'exit=0 runs=T.A,T.B results=T.A:executed,T.B:executed'

# Modules with a service record replay (or are taken by their stamp); after an edit of the importer, only the importer
# goes to the service
new_case record
lines record-fill '*:result=executed|cached,action=digest,outputs=digests,code=null'
observe record
expect_line 'exit=0 runs=- results=T.A:local-cache,T.B:local-cache'
expect_raw 'T.A:stamp,T.B:stamp'
new_case record-importer
printf '\ndef b2 : Nat := 2\n' >> "$T/T/B.lean"
observe record-importer
expect_line 'exit=0 runs=T.B results=T.A:local-cache,T.B:executed'
expect_raw 'T.A:stamp,T.B:executed'

# Outputs restored from an archive have its mark and no service record (`archive_seed` and L5g of
# ../remoteExec/cases/lines.sh): while the service does not answer they replay, and when it answers each module goes to
# it. As there, the decision is off for the seed's store (`ctl/cutoff`, C4), which the tree shares: its entries would
# keep each module before it goes to the service
seed="$W/archive-seed"
make_tree "$seed"
export LAKE_CACHE_DIR="$W/archive-seed.cache"
usage_cutoff_off
build archive-seed "$seed" -o "$W/archive-outputs.jsonl"
(cd "$seed" && test_run cache add "$W/archive-outputs.jsonl")
find "$LAKE_CACHE_DIR/artifacts" -type f ! -name '*.ltar' -delete
test_exp "$(find "$LAKE_CACHE_DIR/artifacts" -type f -name '*.ltar' | wc -l)" -gt 0
T="$W/archive"
make_tree "$T"
FAKE_UNREACHABLE=1 build archive-fill "$T"
lines archive-fill '*:result=local-cache,action=null,outputs=null,code=null'
FAKE_UNREACHABLE=1 build archive-settle "$T"
observe archive
expect_runs 0 T.A,T.B
expect_results T.A:cached,T.B:cached T.A:cached,T.B:executed T.A:executed,T.B:cached T.A:executed,T.B:executed

# Outputs that the stamp check does not take as they are. The removed `.olean` is restored from the cache
new_case deleted
test_cmd rm -f "$T/$OUT/A.olean"
observe deleted
not_stamp T.A
expect_line 'exit=0 runs=- results=T.A:local-cache,T.B:local-cache'

# A copy with one link
new_case one-link
f="$T/$OUT/A.olean"
test_cmd cp -p "$f" "$W/one-link.olean"
test_cmd rm -f "$f"
test_cmd mv "$W/one-link.olean" "$f"
test_exp "$(stat_ch "$f")" -eq 1
observe one-link
not_stamp T.A
expect_runs 0 -

# The cache's entry itself, with a new modification time, which the check takes on its cache-entry branch
new_case mtime-entry
f="$T/$OUT/A.olean"
test_exp "$(inode "$f")" = "$(inode "$(olean_entry "$f")")"
test_cmd touch "$f"
observe mtime-entry
expect_raw 'T.A:stamp,T.B:stamp'
expect_runs 0 -

# A copy with the same bytes and a second link, with a new modification time and no record of `T.A`, which a stamping
# Lake's replay makes the cache's entry and stamps
new_case mtime-other
f="$T/$OUT/A.olean"
test_cmd cp -p "$f" "$W/mtime-other.olean"
test_cmd ln "$W/mtime-other.olean" "$W/mtime-other.link"
test_cmd rm -f "$f"
test_cmd mv "$W/mtime-other.olean" "$f"
test_cmd touch "$f"
test_exp "$(inode "$f")" != "$(inode "$(olean_entry "$f")")"
drop_stamp T.A
observe mtime-other
not_stamp T.A
expect_runs 0 -
if stamping; then
  test_exp "$f" -ef "$(olean_entry "$f")"
  test_cmd stamp_of "$T" T.A
fi

# A copy with the same bytes and a second link whose cache entry holds other bytes of the same size: the copy stays
new_case bad-entry
f="$T/$OUT/A.olean"
entry=$(olean_entry "$f")
test_cmd cp -p "$f" "$W/bad-entry.orig.olean"
test_cmd cp -p "$f" "$W/bad-entry.olean"
test_cmd ln "$W/bad-entry.olean" "$W/bad-entry.link"
test_cmd rm -f "$f"
test_cmd mv "$W/bad-entry.olean" "$f"
test_exp "$(wc -c < "$VARIANT_OLEAN")" -eq "$(wc -c < "$entry")"
test_cmd_fails cmp -s "$VARIANT_OLEAN" "$entry"
test_cmd chmod u+w "$entry"
cat "$VARIANT_OLEAN" > "$entry"
test_cmd touch -r "$W/bad-entry.orig.olean" "$entry"
test_cmd chmod u-w "$entry"
test_cmd cmp "$VARIANT_OLEAN" "$entry"
test_cmd same_mtime "$W/bad-entry.orig.olean" "$entry"
test_exp ! "$f" -ef "$entry"
observe bad-entry
not_stamp T.A
expect_runs 0 -
test_cmd cmp "$W/bad-entry.orig.olean" "$f"
test_exp ! "$f" -ef "$entry"

# No cache mapping
new_case no-mapping
test_cmd rm -rf "$LAKE_CACHE_DIR/outputs"
observe no-mapping
not_stamp T.A T.B
expect_runs 0 -

# `--rehash`
new_case rehash
observe rehash --rehash
not_stamp T.A T.B
expect_runs 0 -

# A build that records its outputs (`-o`)
new_case outputs
observe outputs -o "$T/out.jsonl"
not_stamp T.A T.B
expect_runs 0 -

# rewrite_olean NAME VARIANT: T.A's `.olean` in $T holds the bytes of the `.olean` VARIANT, written in place (the cache's
# entry, the same file, changes with it): its inode, links, size and modification time stay
rewrite_olean() {
  local f="$T/$OUT/A.olean" variant=$2 ino links
  if [ "$(wc -c < "$variant")" -ne "$(wc -c < "$f")" ]; then
    echo "FAILURE: the variant's T/A.olean has $(wc -c < "$variant") bytes and the fixture's" \
      "$(wc -c < "$f"): it cannot replace the fixture's in place"
    return 1
  fi
  test_cmd_fails cmp -s "$variant" "$f"
  ino=$(inode "$f")
  links=$(stat_ch "$f")
  test_cmd cp -p "$f" "$W/$1.orig.olean"
  test_cmd chmod u+w "$f"
  cat "$variant" > "$f"
  test_cmd touch -r "$W/$1.orig.olean" "$f"
  test_cmd chmod u-w "$f"
  test_cmd cmp "$variant" "$f"
  test_exp "$(inode "$f") $(stat_ch "$f")" = "$ino $links"
  test_cmd same_mtime "$W/$1.orig.olean" "$f"
}
# edit_hash NAME HOW: T.A's `.olean.hash` in $T stays (`intact`), is removed (`missing`), or holds another hash, written
# in place with its size and modification time kept (`other`)
edit_hash() {
  local h="$T/$OUT/A.olean.hash"
  case $2 in
    intact) ;;
    missing) test_cmd rm -f "$h" ;;
    other)
      test_cmd cp -p "$h" "$W/$1.orig.hash"
      test_exp "$(cat "$h")" != "$OTHER_HASH"
      test_cmd chmod u+w "$h"
      printf %s "$OTHER_HASH" > "$h"
      test_cmd touch -r "$W/$1.orig.hash" "$h"
      test_exp "$(wc -c < "$h")" -eq "$(wc -c < "$W/$1.orig.hash")"
      test_cmd same_mtime "$W/$1.orig.hash" "$h"
      ;;
  esac
}
# inplace NAME HOW BRANCH [VARIANT]: a settled tree whose T.A `.olean` holds the bytes of the `.olean` VARIANT (default
# $VARIANT_OLEAN, `rewrite_olean`) and whose `.olean.hash` is HOW (`edit_hash`), observed. With BRANCH `stamp`, a
# stamping Lake has T.A's record; with `entry`, the record is removed first, so that a stamping Lake checks the files
# against the cache's entries. The caller's variables apply to every build
inplace() {
  new_case "$1"
  if [ "$3" = entry ]; then
    drop_stamp T.A
  elif stamping; then
    test_cmd stamp_of "$T" T.A
  fi
  rewrite_olean "$1" "${4:-$VARIANT_OLEAN}"
  edit_hash "$1" "$2"
  observe "$1"
}

# `.olean` bytes changed in place, with its size and modification time kept: the write moves its status-change time,
# so Lake reads the file again, finds other bytes than its trace's, and never replays or adopts them (Verification
# v44's betweenown row): the cache entry the file is a link of leaves the cache, and `T.A` has its own bytes again
# with no compile, whatever its `.hash` file holds. `T.A`'s trace still names the service's record, so Lake fetches
# the lost output by its digest: after it removed the file for its `.hash` (`unchangedOutputs?`,
# `dropRewrittenOutputs`), or, with neither the stamp record nor the `.hash` file, when the replay finds other bytes
# than the record's digest (`ModuleOutputDescrs.resolve`, `restoreAllArtifacts?`). `T.B`, whose import has its hash
# again, replays. The build after it, with no change, runs nothing: a stamp recorded with a `.hash` file that does not
# hold the trace's hash would show there
# repaired NAME: T.A's `.olean` in $T holds its bytes from before case NAME rewrote it
repaired() { test_cmd cmp "$W/$1.orig.olean" "$T/$OUT/A.olean"; }
for branch in stamp entry; do
  for how in intact missing other; do
    inplace "inplace-$how-$branch" "$how" "$branch"
    expect_runs 0 -
    repaired "inplace-$how-$branch"
    not_stamp T.A
    expect_results T.A:local-cache,T.B:local-cache
    observe "inplace-$how-$branch-again"
    expect_line 'exit=0 runs=- results=T.A:local-cache,T.B:local-cache'
  done
done

# The same bytes without their `.hash` file, which the replay writes again
new_case hash-missing-same
test_cmd rm -f "$T/$OUT/A.olean.hash"
observe hash-missing-same
expect_runs 0 -

# Another file with the variant's bytes, a second link and the original modification time, whose `.hash` file holds the
# variant's hash: its stat is not its stamp's, so Lake reads it, finds other bytes than `T.A`'s trace, and removes it;
# `T.A` is restored from its cache entry, with its own bytes, and the importer replays (Verification v44's fourth
# import-state case: an output rewritten at rest is never replayed or adopted)
new_case replaced
f="$T/$OUT/A.olean"
test_cmd cp -p "$f" "$W/replaced.orig.olean"
test_cmd cp "$VARIANT_OLEAN" "$W/replaced.olean"
test_cmd touch -r "$W/replaced.orig.olean" "$W/replaced.olean"
test_cmd ln "$W/replaced.olean" "$W/replaced.link"
test_cmd rm -f "$f"
test_cmd mv "$W/replaced.olean" "$f"
test_cmd chmod u+w "$f.hash"
printf %s "$VARIANT_HASH" > "$f.hash"
test_exp "$(stat_ch "$f")" -eq 2
test_cmd same_mtime "$W/replaced.orig.olean" "$f"
observe replaced
expect_line 'exit=0 runs=- results=T.A:local-cache,T.B:local-cache'
repaired replaced

# The same with the `.hash` file intact, holding the trace's hash: the same repair, with no compile
new_case replaced-intact
f="$T/$OUT/A.olean"
test_cmd cp -p "$f" "$W/replaced-intact.orig.olean"
test_cmd cp "$VARIANT_OLEAN" "$W/replaced-intact.olean"
test_cmd touch -r "$W/replaced-intact.orig.olean" "$W/replaced-intact.olean"
test_cmd ln "$W/replaced-intact.olean" "$W/replaced-intact.link"
test_cmd rm -f "$f"
test_cmd mv "$W/replaced-intact.olean" "$f"
test_exp "$(stat_ch "$f")" -eq 2
test_cmd same_mtime "$W/replaced-intact.orig.olean" "$f"
observe replaced-intact
expect_line 'exit=0 runs=- results=T.A:local-cache,T.B:local-cache'
not_stamp T.A
repaired replaced-intact

# `--no-build` sends nothing but `hello` and stamps nothing: the outputs stamp stays as it is, also without T.A's record
new_case nobuild
stamps="$T/.lake/build/outputs.stamps"
if [ -e "$stamps" ]; then test_cmd cp "$stamps" "$W/nobuild.stamps"; fi
observe nobuild-a --no-build
expect_runs 0 -
if [ -e "$W/nobuild.stamps" ]; then test_cmd cmp "$W/nobuild.stamps" "$stamps"; else test_exp ! -e "$stamps"; fi
m=$(methods nobuild-a)
note nobuild-a "methods=$m"
case $m in
  hello | -) ;;
  *) echo "FAILURE: --no-build sent $m"; exit 1 ;;
esac
drop_stamp T.A
observe nobuild-b --no-build
expect_runs 0 -
test_cmd_fails stamp_of "$T" T.A

cat "$OBSERVED"
