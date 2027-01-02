#!/usr/bin/env bash
source ../common.sh

./clean.sh

# With the artifact cache on and every artifact restored, a build that finds a module's outputs to be
# the cache's entries records their identities (device, inode, size, modification time) in the
# module's record of its package's `.lake/build/outputs.stamps`. While each build-directory output
# keeps that identity and a second link, and the module's cache mapping exists, a later build does
# not look at the cache for the module. Where the record does not match, a build-directory output
# that is the cache's entry itself (the same device and inode) is taken too, and recorded again;
# any other file takes the full path.

HELPER="$(cd .. && pwd)/stamps.lean"
mkdir -p work/T && cd work
export LAKE_CACHE_DIR="$PWD/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
printf 'name = "t"\n\n[[lean_lib]]\nname = "T"\n' > lakefile.toml
printf 'import T.B\n' > T.lean
printf 'import T.A\ndef b : Nat := a\n' > T/B.lean
printf 'def a : Nat := 1\ntheorem w : True := by sorry\n' > T/A.lean
# This suite checks Lake's own trace and cache. With the decision on, the usage store would give the module back where a
# case below wants it compiled
usage_cutoff_off
OLEAN=.lake/build/lib/lean/T/A.olean
ARTS=$LAKE_CACHE_DIR/artifacts
entry() { echo "$ARTS/$(cat $OLEAN.hash).olean"; }
# stamp get|del -- print or remove T.A's record (`get` fails if there is none)
stamp() { lean --run "$HELPER" "$1" .lake/build/outputs.stamps T.A; }
has_stamp() { test_cmd stamp get > /dev/null; }
no_stamp() { test_cmd_fails stamp get > /dev/null; }
# away CMD... -- run CMD with the cache's artifacts moved away; then delete what CMD put into the
# cache and put the old artifacts back
away() {
  test_cmd mv "$ARTS" "$ARTS.away"
  "$@"
  rm -rf "$ARTS"
  test_cmd mv "$ARTS.away" "$ARTS"
}
# strip_times FILE -- `produced.out` without job times and job numbers, which depend on the order in
# which parallel jobs finish
strip_times() { sed -E 's/ \([0-9.]+m?s\)//; s/\[[0-9]+\//[_\//' produced.out > "$1"; }
# fast -- a build that does not look at the cache's entries: with them gone, it prints what the
# build that recorded the outputs printed (`full.out`), and puts none of them back
fast() {
  lake_out build T
  strip_times fast.out
  check_diff full.out fast.out
  test_exp ! -d "$ARTS"
}
# recached -- a build that checks the module against the cache, and caches its outputs again
recached() { test_run build T; test_exp -d "$ARTS"; }

# The build after the compile finds the outputs in the cache and records them
test_run build T
no_stamp
lake_out build T
strip_times full.out
has_stamp
away fast

# A `--no-build` build records nothing
test_cmd stamp del
test_run build T --no-build
no_stamp

# Without the stamp, the build checks the cache and records the outputs again
away recached
test_run build T
has_stamp

# A missing mapping is written again
test_cmd rm -rf "$LAKE_CACHE_DIR/outputs"
test_run build T
test_exp -n "$(ls "$LAKE_CACHE_DIR"/outputs/*)"

# An entry that no other file links any more is cached again
test_run build T
test_cmd rm -f "$(entry)"
test_run build T
test_exp -f "$(entry)"

# `--rehash` checks every output against the cache
test_run build T
rehash() { test_run build T --rehash; test_exp -d "$ARTS"; }
away rehash

# An output whose size changed (in place, so that it keeps its inode, with its modification time
# set back; the cache's entries are read-only) is read again: its bytes are not its trace's, and
# the file is the cache's entry (a link of it), so the entry leaves the cache and the module compiles
# again, with the bytes it builds. No module is kept from the usage store here: `build -o` below gives
# a kept module no output entry
test_run build T
test_cmd cp -p $OLEAN orig.olean
stamp get > before.stamp
test_cmd chmod u+w $OLEAN
{ cat orig.olean; echo x; } > $OLEAN
test_cmd touch -r orig.olean $OLEAN
LAKE_USAGE_KEEP=off test_out "T/A.olean' does not hold the bytes its trace records" build T
match_text "Built T.A" produced.out
test_cmd cmp orig.olean $OLEAN
test_cmd test "$(stamp get | cksum)" != "$(cksum < before.stamp)"

# A record without the first line `checked` is one of an older Lake, which could stamp an output that another
# program had changed: Lake reads the output. With that line the same record is taken, which shows that it
# names the file as it is
damaged_stamp() { lean --run "$HELPER" put .lake/build/outputs.stamps T.A; }
test_run build T
test_cmd chmod u+w $OLEAN
printf '\001' | dd of=$OLEAN bs=1 seek=39 conv=notrunc status=none
test_cmd chmod u-w $OLEAN
test_cmd_fails cmp -s orig.olean $OLEAN
stamp get | awk -v name="$(basename "$(entry)")" -v now="$(lean --run "$HELPER" stat $OLEAN)" '
  $1 == name { print name, now; n++; next } { print } END { exit n != 1 }' > damaged.stamp
test_cmd cat damaged.stamp
damaged_stamp < damaged.stamp
test_run build T
test_cmd_fails cmp -s orig.olean $OLEAN
awk '$0 != "checked"' damaged.stamp | damaged_stamp
LAKE_USAGE_KEEP=off test_out "T/A.olean' does not hold the bytes its trace records" build T
match_text "Built T.A" produced.out
test_cmd cmp orig.olean $OLEAN

# A build-directory output that is another file now (a copy with the same bytes, size and
# modification time, as `cp -p` makes, and a second link) is checked against the cache again
impostor() {
  test_cmd cp -p $OLEAN x.olean
  test_cmd rm -f x2.olean
  test_cmd ln x.olean x2.olean
  test_cmd rm -f $OLEAN
  test_cmd mv x.olean $OLEAN
}
test_run build T
impostor
away recached
test_cmd ln -f "$(entry)" $OLEAN
# and it is recorded only as the file that is the cache's entry
test_run build T
test_cmd stamp del
impostor
test_run build T
inode() { ls -i "$1" | awk '{ print $1 }'; }
if stamp get > /dev/null; then test_cmd test "$(inode "$OLEAN")" = "$(inode "$(entry)")"; fi
test_cmd ln -f "$(entry)" $OLEAN

# A restore by the trace (here of an impostor, which the stamp path leaves to the full path) queues no write of a cache
# mapping that is there: a verbose build names no publication, and the restore links the output to its entry again.
# The control: without the mappings, the same restore queues the ones it writes, and the build names them
test_run build T
impostor
test_not_out 'publications: the build queued' build T -v
test_cmd test "$(inode "$OLEAN")" = "$(inode "$(entry)")"
impostor
test_cmd rm -rf "$LAKE_CACHE_DIR/outputs"
test_out 'publications: the build queued' build T -v
test_exp -n "$(ls "$LAKE_CACHE_DIR"/outputs/*)"
test_cmd ln -f "$(entry)" $OLEAN

# A tree restored from the cache records its outputs and skips the cache from its next build on
mkdir -p u && cp -r lakefile.toml T.lean T u/
cd u
test_run build T
has_stamp
lake_out build T
strip_times full.out
away fast
cd ..

# A build that records its outputs for the cache (`-o`) takes the whole path, so the entries it
# lists exist, also after the cache lost them while the build directory kept its links; the
# archives it packs into the build directory do not stop the next build from skipping the cache
outputs() {
  rm -rf staging
  test_run build T -o outputs.jsonl
  test_cmd test "$(wc -l < outputs.jsonl)" -eq 4
  test_run cache stage outputs.jsonl staging
}
outputs
test_exp -f .lake/build/ir/T/A.ltar
test_run build T
test_run build T
away outputs
test_run build T
lake_out build T
strip_times full.out
away fast

# A local archive that is not the one packed for the module (its bytes no longer match the `.hash`
# recorded when it was packed) is treated alike by a build that skips the cache and by one that
# checks it: the same output, and the same archive (or none) left in the build directory
LTAR=.lake/build/ir/T/A.ltar
test_exp -f $LTAR.hash
test_cmd cp $LTAR orig.ltar
test_cmd cp $LTAR.hash orig.ltar.hash
stale() {
  test_cmd rm -f $LTAR $LTAR.hash
  { cat orig.ltar; echo x; } > $LTAR
  test_cmd cp orig.ltar.hash $LTAR.hash
}
ltar_state() { if [ -e $LTAR ]; then cksum < $LTAR; else echo none; fi; }
test_cmd stamp del
stale
lake_out build T
strip_times full.out
ltar_state > full.ltar
has_stamp
stale
away fast
test_exp "$(ltar_state)" = "$(cat full.ltar)"

# A record is reused only for the identities it records. Without one that matches, a build file is
# reused only if it is the cache entry its trace names itself (the same device and inode), which is
# what a record vouches for; any other file takes the full path, which checks it against the cache.
# record_inode -- the inode that T.A's record holds for its `.olean`
record_inode() { stamp get | awk '$1 ~ /\.olean$/ { print $3; exit }'; }

# A copy of the tree and its cache (new inodes, the same modification times and the same links, as
# `cp -a` makes) matches no record. Its build files are the copied cache's entries: they are reused,
# and recorded again under their new identities, so the copy's next build skips the cache
# (without the stale local archive of the case above)
test_cmd rm -f $LTAR $LTAR.hash
test_run build T
test_run build T
test_cmd rm -rf ../copy
test_cmd cp -a . ../copy
(
  cd ../copy
  export LAKE_CACHE_DIR="$PWD/cache"
  ARTS=$LAKE_CACHE_DIR/artifacts
  test_cmd test "$(record_inode)" != "$(inode $OLEAN)"
  test_cmd test "$(inode $OLEAN)" = "$(inode "$(entry)")"
  test_not_out 'Built' build T
  test_cmd test "$(record_inode)" = "$(inode $OLEAN)"
  test_cmd mv "$ARTS" "$ARTS.away"
  test_run build T
  test_exp ! -d "$ARTS"
  test_cmd mv "$ARTS.away" "$ARTS"
)

# A build file hard-linked to a stale entry of the cache (the `.olean` of an earlier source of the
# module, not the entry its trace names) is not reused, with or without a record: the full path puts
# the named entry back, and only that entry is recorded
test_cmd cp T/A.lean A.orig
stale_link() {
  test_cmd ln -f "$old" $OLEAN
  test_run build T
  test_cmd test "$(inode $OLEAN)" = "$(inode "$(entry)")"
  test_cmd cmp $OLEAN "$(entry)"
  test_cmd test "$(record_inode)" = "$(inode "$(entry)")"
}
test_run build T
old=$(entry)
printf 'def a : Nat := 3\ntheorem w : True := by sorry\n' > T/A.lean
test_run build T
test_cmd test "$(entry)" != "$old"
test_exp -f "$old"
stale_link
test_cmd stamp del
stale_link

# A build file with other bytes and a second link (it is no cache entry; its modification time is
# the entry's) is not reused either: the full path puts the entry back
test_cmd rm -f x.olean x2.olean
{ cat $OLEAN; echo x; } > x.olean
test_cmd touch -r $OLEAN x.olean
test_cmd ln x.olean x2.olean
test_cmd mv -f x.olean $OLEAN
test_run build T
test_cmd test "$(inode $OLEAN)" = "$(inode "$(entry)")"
test_cmd cmp $OLEAN "$(entry)"
test_cmd cp A.orig T/A.lean
test_run build T

# Links and unlinks of the cache's entries by other trees (here a loop that links and unlinks every entry, as trees that
# restore from the same cache do) move the status-change time of each output that is a link of its entry, so the
# outputs' records do not match. The build reads each such output again (its verbose log names it), once and with no
# wait for its status to settle: the log counts no wait for a racily clean file. A file read while its status moved is
# not recorded; once the links stop, the next build reads the outputs once more and records them, and the one after it
# reads none
test_run build T
test_cmd rm -rf churn && mkdir churn
python3 - "$ARTS" "$PWD/churn" <<'PY' &
import os, sys
src, dst = sys.argv[1], sys.argv[2]
while True:
    for e in os.listdir(src):
        p, q = os.path.join(src, e), os.path.join(dst, e)
        try:
            os.link(p, q)
            os.unlink(q)
        except OSError:
            pass
PY
churn_pid=$!
trap 'kill $churn_pid 2> /dev/null || true' EXIT
sleep 0.5
lake_out build T -v
kill $churn_pid; wait $churn_pid 2> /dev/null || true
trap - EXIT
match_text "T/A.olean' changed status since its stamp, so Lake hashed it again" produced.out
match_text 'reads at rest: the build waited 0 times' produced.out
sleep 0.2
test_out "changed status since its stamp" build T -v
test_not_out "changed status since its stamp" build T -v
test_out 'reads at rest: the build waited 0 times' build T -v

# A build that reads an output that is its cache entry while the entry's status moves (racily clean: `importAtRest`
# gives a `racy` state) records no outputs stamp for the module: T.A's record stays the one before the build. A loop
# links and unlinks T.A's `.olean` entry alone, all through the build. The control: once the loop has stopped and the
# window has passed, a build reads the output again and records it, so the record changes; a Lake that stamped a racy
# read would change it in the first build too.
# Lake may stamp an output whose status did not move for 50 ms (`racyWindowNs`), so a run in which the loop stalled
# for 40 ms or more (the kernel's time can lag by a tick of up to 10 ms) proves nothing: the loop records its longest
# gap between two links, and such a run is made again, at most 5 times. No plain retry: it would hide a Lake that
# stamps a racy read only some of the time.
has_stamp
tries=0
while :; do
  tries=$((tries + 1))
  r0=$(stamp get)
  rm -f churn/one churn/gap
  python3 - "$(entry)" "$PWD/churn/one" "$PWD/churn/gap" <<'PY' &
import os, signal, sys, time
src, dst, out = sys.argv[1:4]
stop = []
signal.signal(signal.SIGTERM, lambda *_: stop.append(1))
last, gap = time.monotonic(), 0.0
while not stop:
    try:
        os.link(src, dst)
        os.unlink(dst)
        now = time.monotonic()
        gap, last = max(gap, now - last), now
    except OSError:
        pass
gap = max(gap, time.monotonic() - last)
print(int(gap * 1000), file=open(out, "w"))
PY
  one_pid=$!
  trap 'kill $one_pid 2> /dev/null || true' EXIT
  sleep 0.5
  lake_out build T -v
  kill $one_pid; wait $one_pid 2> /dev/null || true
  trap - EXIT
  gap=$(< churn/gap)
  echo "the link loop's longest gap: $gap ms (run $tries)"
  [ "$gap" -lt 40 ] && break
  [ $tries -lt 5 ] || { echo "FAILURE: UNKNOWN: the link loop stalled for 40 ms or more in each of 5 runs"; exit 1; }
done
match_text "T/A.olean' changed status since its stamp, so Lake hashed it again" produced.out
test_exp "$(stamp get)" = "$r0"
sleep 0.2
lake_out build T -v
match_text "T/A.olean' changed status since its stamp, so Lake hashed it again" produced.out
test_exp "$(stamp get)" != "$r0"
