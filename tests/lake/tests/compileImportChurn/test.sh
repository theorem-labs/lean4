#!/usr/bin/env bash
# A compile's key holds each import artifact by the object Lake hashed (LINUX-2693, Verification v44): a (state, hash)
# pair taken around one read of the artifact's bytes, as git's index keeps them. The status-change time moves on every
# hard link and unlink, which every route that shares a Lake cache makes on its entries (a restore links, a tree's or
# the gc's removal unlinks), and on a rewrite in place whose size and modification time are put back (`cp -p`). `T.C`
# imports `T.B`, which imports `T.A`; the artifact cache is on and restores into the build directory, so each `.olean`
# there is a link of its cache entry. A put-back writes the bytes of `T.B`'s `.olean` with one byte changed in the
# header's padding after the version string (which a load does not read) over the file in place, then puts back its
# mode and modification time (Lake's artifacts are read-only, so the writer makes the file writable first, as root
# needs not). Cases:
#   churn        (1) a link to the imports' `.olean`s that is then removed, after Lake records their state and before
#                `lean` opens them (`T.C`'s compile held before `lean` starts, `LAKE_TEST_HOLD_DIR`): `T.C` keeps its
#                key, after a rehash, and the next build compiles nothing (else GAP: the churn cost a compile); the
#                one after it hashes nothing again (else GAP: Lake did not store the state it read again)
#   putopen      (2) a put-back of `T.B`'s `.olean` after Lake records its state and before `lean` opens it: the
#                build compiles `T.C` again and then fails, and names `B.olean` (else GAP: it kept a `T.C` made from
#                bytes other than the ones its key holds)
#   putrecord    (2) a put-back of `T.B`'s `.olean` after Lake hashed `T.B`'s new outputs and before it records their
#                state (`T.B` is edited and held there, `LAKE_TEST_HOLD_RECORD`): the same
#   putrename    a rewrite of `T.B`'s staged `.olean`, with another `T.B`'s `.olean` of another size, after Lake hashed
#                it and before it renames it into place (`LAKE_TEST_HOLD_PUBLISH`), the artifact cache off so that the
#                compile's own artifacts are the import's: the same
#   betweenown   (3) a put-back of `T.B`'s `.olean` between two builds of a stamped tree (an unchanged build after the
#                cold one), the second of which trusts `T.B`'s hash from the first (`T.C` edited): `T.C` must not
#                compile against the put-back bytes, and the put-back bytes are never adopted as `T.B`'s output.
#                NO GAP when the second build repaired `B.olean` (its bytes are those it was built with, compiled or
#                restored from an entry that holds them: the put-back wrote through the restored link into the cache's
#                entry too); else GAP
#   betweendep   (3) the same, with the imported module `D` in a path dependency `dep`
#   linkafter    a link to `T.B`'s `.olean` that is then removed after `lean` opened it (`LAKE_TEST_HOLD_AFTER`): `T.C`
#                keeps its key, and the next build compiles nothing
#   restorerewrite  `T.B`'s cache entry rewritten through the build directory's link of it with another `T.B`'s `.olean`
#                of another size, then restored into another tree with the same sources and cache: the restore must
#                read the entry (its stat is not the one stored with it), drop it, and compile `T.B`, so that the tree's
#                `B.olean` is the one built (else GAP: the tree restored the rewritten entry under the old hash)
#   restoresize  the same as restorerewrite, with the entry's modification time put back (a rewrite within one
#                timestamp tick of the stat Lake stored): the size alone differs, and the restore must still refuse it
#   restorechurn  a tree with the same sources restores from the cache while another process links and unlinks every
#                cache entry (as trees restoring at once do on the entries their modules share): each restore reads
#                an entry whose stat Lake has not stored, and the links move only its status-change time and link
#                count, so the tree must compile nothing (else GAP: churn on a cache entry cost a compile)
#   importchurn  `T.C` compiles while another process links and unlinks every cache entry (as another tree restoring
#                from the cache does): `T.C` keeps its key (else GAP: the churn cost the key), and each read of an
#                import, before the compile or after it, or of an output whose stamp the links moved, takes one read
#                of the file, as with no churn (else COST: the read was retried while the links moved its
#                status-change time)
# INVALID if the `.olean` header has no padding byte. Each case has a Lake cache and usage store of its own.
source ../common.sh
./clean.sh
if [ "$(uname)" != Linux ]; then echo "SKIPPED: the holds and the in-place rewrite are POSIX only"; exit 0; fi

GATES=$(mktemp -d /tmp/lake-compileImportChurn-XXXXXX)
trap 'rm -rf "$GATES"' EXIT
mkdir work
results=()

await() {  # await FILE PID: until FILE exists, while PID runs (else fail)
  for _ in $(seq 1 1200); do
    [ -e "$1" ] && return 0
    kill -0 "$2" 2>/dev/null || { echo "FAILURE: the build ended before $1 appeared"; return 1; }
    sleep 0.1
  done
  echo "FAILURE: $1 did not appear"; return 1
}

tree() {  # tree DIR: the package, its library `T` importing the path dependency `dep`'s `D` from `T.C`
  mkdir -p "$1/x/T" "$1/dep"
  printf 'name = "dep"\n[[lean_lib]]\nname = "D"\n' > "$1/dep/lakefile.toml"
  printf 'def d : Nat := 1\n' > "$1/dep/D.lean"
  printf 'name = "t"\n[[require]]\nname = "dep"\npath = "../dep"\n[[lean_lib]]\nname = "T"\n' > "$1/x/lakefile.toml"
  printf 'def a : Nat := 1\n' > "$1/x/T/A.lean"
  printf 'import T.A\ndef b : Nat := a + 1\n' > "$1/x/T/B.lean"
  printf 'import T.B\nimport D\ndef c : Nat := b + d\n' > "$1/x/T/C.lean"
}

OUT=.lake/build/lib/lean
putback() {  # putback FILE WORK: FILE's bytes with one padding byte changed, written in place; mode and time put back
  touch -r "$1" "$2.time"
  python3 - "$1" "$2.variant" <<'PY' || return 1
import sys
b = bytearray(open(sys.argv[1], 'rb').read())
if b[38] != 0 or b[39] != 0:
    sys.exit(1)
b[39] = 1
open(sys.argv[2], 'wb').write(b)
PY
  local mode
  mode=$(stat -c %a "$1")
  chmod u+w "$1"
  cp "$2.variant" "$1"
  chmod "$mode" "$1"
  touch -r "$2.time" "$1"
}
churn() {  # churn FILE WORK: a link to FILE, then removed
  ln "$1" "$2.link"
  sleep 0.05
  rm "$2.link"
}
named() {  # named LOG FILE: whether LOG names FILE as not the file the compile's key holds
  grep -qF "$2', which is not the file its key holds" "$1"
}
rehashed() {  # rehashed LOG: whether the build of LOG read an output again for a status change (not a replayed log)
  grep -qF "changed status since its stamp, so Lake hashed it again" "$1"
}

run_case() {  # run_case CASE MODE
  local name=$1-$2 d=$PWD/work/$1-$2 hold=$GATES/$1-$2 pid rc st=
  export LAKE_CACHE_DIR=$d/cache LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  tree $d
  local x=$d/x B=$d/x/$OUT/T/B.olean
  (cd $x && test_run build T.C)
  # case 3 starts from a stamped tree: an unchanged build stamps the outputs (a cold build's are read again first)
  case $1 in between*) (cd $x && test_run build T.C) ;; esac
  cp $B $d/B.original
  cp $d/dep/$OUT/D.olean $d/D.original
  printf -- '-- edited\n' >> $x/T/C.lean
  mkdir -p $hold
  case $1 in
    betweenown | betweendep)
      local f=$B; [ $1 = betweendep ] && f=$d/dep/$OUT/D.olean
      putback $f $d/put || st="INVALID (no padding byte after the version string in the .olean header)"
      (cd $x && "$LAKE" build -v T.C) > $d/race.log 2>&1 && rc=0 || rc=$?
      cat $d/race.log
      local orig=$d/B.original; [ $1 = betweendep ] && orig=$d/D.original
      if [ -n "$st" ]; then :
      elif [ $rc != 0 ]; then st="ERROR (the second build failed)"
      elif cmp -s $f $orig; then st="NO GAP"
      else st="GAP (the second build kept the put-back bytes as the module's output)"; fi
      ;;
    putrename)
      export LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
      tree $d/v
      printf 'def extra : Nat := 5\n' >> $d/v/x/T/B.lean
      (cd $d/v/x && test_run build T.B)
      printf -- '-- edited\n' >> $x/T/B.lean
      touch $hold/T.B.hold
      (cd $x && LAKE_TEST_HOLD_PUBLISH=$hold "$LAKE" build -v T.C) > $d/race.log 2>&1 &
      pid=$!
      await $hold/T.B.staged $pid
      local staged
      staged=$(cat $hold/T.B.staged)
      if [ "$(stat -c %s $d/v/x/$OUT/T/B.olean)" != "$(stat -c %s $staged)" ]; then
        cp $d/v/x/$OUT/T/B.olean $staged
      else
        st="INVALID (the other T.B's .olean has the same size)"
      fi
      touch $hold/T.B.go
      wait $pid && rc=0 || rc=$?
      cat $d/race.log
      ;;
    restorerewrite | restoresize)
      tree $d/v
      printf 'def extra : Nat := 5\n' >> $d/v/x/T/B.lean
      (cd $d/v/x && LAKE_CACHE_DIR=$d/v.cache LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false test_run build T.B)
      if [ "$(stat -c %s $d/v/x/$OUT/T/B.olean)" = "$(stat -c %s $B)" ]; then
        st="INVALID (the other T.B's .olean has the same size)"
      else
        local mode
        mode=$(stat -c %a $B)
        chmod u+w $B
        [ $1 = restoresize ] && touch -r $B $d/B.time
        cp $d/v/x/$OUT/T/B.olean $B
        [ $1 = restoresize ] && touch -r $d/B.time $B
        chmod "$mode" $B
        tree $d/z
        (cd $d/z/x && "$LAKE" build -v T.C) > $d/race.log 2>&1 && rc=0 || rc=$?
        cat $d/race.log
        if [ $rc != 0 ]; then st="ERROR (the restoring build failed)"
        elif cmp -s $d/z/x/$OUT/T/B.olean $d/B.original; then st="NO GAP"
        else st="GAP (the tree restored the rewritten entry under the old hash)"; fi
      fi
      ;;
    importchurn)
      mkdir -p $d/churn
      python3 - "$d/cache/artifacts" "$d/churn" <<'PY' &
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
      pid=$!
      sleep 0.5
      (cd $x && "$LAKE" build -v T.C) > $d/race.log 2>&1 && rc=0 || rc=$?
      kill $pid 2>/dev/null; wait $pid 2>/dev/null || true
      cat $d/race.log
      local most
      most=$(grep -oE '[0-9]+ reads, [0-9]+ ms\)' $d/race.log | grep -oE '^[0-9]+' | sort -n | tail -1)
      echo "importchurn: most reads of one file at rest: ${most:-none}"
      if [ $rc != 0 ]; then st="ERROR (the build failed)"
      elif ! grep -q "Built T\.C" $d/race.log; then st="INVALID (T.C did not compile)"
      elif [ -z "$most" ]; then st="INVALID (no read at rest was logged)"
      elif grep -q "which is not the file its key holds" $d/race.log; then st="GAP (the churn cost T.C its key)"
      elif [ "$most" -gt 1 ]; then st="COST (a read at rest took $most reads under churn)"
      else st="NO GAP"; fi
      ;;
    restorechurn)
      mkdir -p $d/churn
      # a tight loop over every entry, as the restores of many trees and of the modules that share an entry make it
      python3 - "$d/cache/artifacts" "$d/churn" <<'PY' &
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
      pid=$!
      sleep 0.5
      tree $d/z
      (cd $d/z/x && "$LAKE" build -v T.C) > $d/race.log 2>&1 && rc=0 || rc=$?
      kill $pid 2>/dev/null; wait $pid 2>/dev/null || true
      cat $d/race.log
      if [ $rc != 0 ]; then st="ERROR (the restoring build failed)"
      elif grep -q "Built [TD]" $d/race.log; then st="GAP (churn on a cache entry cost a compile)"
      else st="NO GAP"; fi
      ;;
    linkafter)
      local gate=$hold/after
      (cd $x && LAKE_TEST_HOLD_AFTER="$OUT/T/B.olean=$gate" "$LAKE" build -v T.C) > $d/race.log 2>&1 &
      pid=$!
      await "$gate.waiting" $pid
      churn $B $d/B
      touch "$gate"
      wait $pid && rc=0 || rc=$?
      cat $d/race.log
      ;;
    *)
      local hook=(LAKE_TEST_HOLD_DIR=$hold) held=$hold/T.C
      if [ $1 = putrecord ]; then
        printf -- '-- edited\n' >> $x/T/B.lean
        hook=(LAKE_TEST_HOLD_RECORD=$hold); held=$hold/T.B
      fi
      touch $held.hold
      (cd $x && env "${hook[@]}" "$LAKE" build -v T.C) > $d/race.log 2>&1 &
      pid=$!
      await $held.started $pid
      if [ $1 = churn ]; then churn $x/$OUT/T/A.olean $d/A; churn $B $d/B
      else
        # at least one timestamp tick after Lake's read, so that the status-change time moves
        sleep 0.05
        putback $B $d/put || st="INVALID (no padding byte after the version string in the .olean header)"
      fi
      touch $held.go
      wait $pid && rc=0 || rc=$?
      cat $d/race.log
      ;;
  esac
  case $1 in
    churn | linkafter)
      (cd $x && "$LAKE" build -v T.C) > $d/next.log 2>&1 && rc=0 || rc=$?
      cat $d/next.log
      (cd $x && "$LAKE" build -v T.C) > $d/next2.log 2>&1 || rc=$?
      cat $d/next2.log
      if [ $rc != 0 ]; then st="ERROR (a next build failed)"
      elif grep -q "Built T\.C" $d/next.log; then st="GAP (T.C compiled again: the link cost its key)"
      elif rehashed $d/next2.log; then st="GAP (the second build after the link read a file again)"
      else st="NO GAP"; fi
      ;;
    putopen | putrecord | putrename)
      if [ -n "$st" ]; then :
      elif [ $rc = 0 ]; then st="GAP (the build kept a T.C made from other bytes than the ones its key holds)"
      elif named $d/race.log B.olean; then st="NO GAP"
      else st="ERROR (the build failed, but did not name B.olean)"; fi
      ;;
  esac
  results+=("$name: $st")
}

for mode in build; do
  for c in ${CASES:-churn putopen putrecord putrename betweenown betweendep linkafter restorerewrite restoresize \
      restorechurn importchurn}; do
    run_case $c $mode
  done
done

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in *"NO GAP") ;; *) ok=0 ;; esac
done
[ "$ok" = 1 ]
