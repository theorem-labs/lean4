#!/usr/bin/env bash
# The stored-hash check applies with the artifact cache off, and to a module's own outputs as to its imports
# (LINUX-2693, Verification v44, fourth import-state case). With no artifact cache, a module whose trace is current is
# replayed on the hashes its `.hash` files hold; its outputs stamp keeps (stat, hash) pairs, as git's index does, so
# that an output rewritten at rest is read again, and its other bytes are never replayed: the module compiles. `T.C`
# imports `T.B`, which imports `T.A`. A put-back writes the bytes of `T.B`'s `.olean` with one byte changed in the
# header's padding after the version string (which a load does not read) over the file in place, then puts back its
# mode and modification time; its size is unchanged (Lake's artifacts are read-only, so the writer makes the file
# writable first). Cases:
#   ownstamped    a put-back of `T.B`'s `.olean` between builds of a stamped tree (an unchanged build after the cold
#                 one): the next build must not replay `T.B` on its trusted hash but compile it, or keep it from the
#                 usage store (which restores the entry's bytes), and leave `B.olean` with the bytes it built (else GAP)
#   ownfresh      the same, right after the build that compiled `T.B` (no stamp yet)
#   semanticidle  IdentityRedTeam's `semantic-idle-off-0`: `T.B`'s `.olean` rewritten at rest, with its modification
#                 time moved, by the `.olean` of another `T.B` (`def b : Nat := 7`) after a build of `T.B`; `T.C`
#                 proves `b = 7` by `decide`. The next build of `T.C` must compile `T.B`, or keep it from the store,
#                 and then fail at `T/C.lean`, as a fresh build does (else GAP: the build compiled `T.C` against the
#                 rewritten bytes)
#   noop          two unchanged builds after the cold one: the first reads each output once (the compile left no stamp)
#                 and stamps it; the second reads none (else COST: a no-op build read an output again)
# INVALID if the `.olean` header has no padding byte. Each case has a Lake cache and usage store of its own.
source ../common.sh
./clean.sh
if [ "$(uname)" != Linux ]; then echo "SKIPPED: the in-place rewrite uses GNU stat and touch"; exit 0; fi

mkdir work
results=()
OUT=.lake/build/lib/lean

tree() {  # tree DIR [B]: the package, its library `T`; B is `T.B`'s definition
  mkdir -p "$1/T"
  printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'def a : Nat := 1\n' > "$1/T/A.lean"
  printf 'import T.A\ndef b : Nat := %s\n' "${2:-a + 1}" > "$1/T/B.lean"
  printf 'import T.B\ndef c : Nat := b + 1\n' > "$1/T/C.lean"
}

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

readagain() {  # readagain LOG: whether the build of LOG read one of a module's own outputs again
  grep -qF "so Lake read it again" "$1"
}
redone() {  # redone LOG: whether the build of LOG compiled T.B or kept it from the usage store (not replayed it)
  grep -qE "Built T\.B|Kept T\.B \(" "$1"
}

run_case() {  # run_case CASE MODE
  local name=$1-$2 d=$PWD/work/$1-$2 rc= st=
  export LAKE_CACHE_DIR=$d/cache LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
  local x=$d/x B=$d/x/$OUT/T/B.olean
  tree $x
  case $1 in
    ownstamped | ownfresh)
      (cd $x && test_run build T.C)
      [ $1 = ownstamped ] && (cd $x && test_run build T.C)
      cp $B $d/B.original
      sleep 0.05  # a timestamp tick after the last build, so that the put-back moves the status-change time
      putback $B $d/put || st="INVALID (no padding byte after the version string in the .olean header)"
      (cd $x && "$LAKE" build -v T.C) > $d/next.log 2>&1 && rc=0 || rc=$?
      cat $d/next.log
      if [ -n "$st" ]; then :
      elif [ $rc != 0 ]; then st="ERROR (the next build failed)"
      elif ! redone $d/next.log; then st="GAP (the next build replayed T.B on its trusted hash)"
      elif ! cmp -s $B $d/B.original; then st="GAP (B.olean kept other bytes than T.B builds)"
      else st="NO GAP"; fi
      ;;
    semanticidle)
      tree $d/y 7
      (cd $d/y && test_run build T.B)
      (cd $x && test_run build T.B)
      printf 'import T.B\ntheorem c_ok : b = 7 := by decide\n' > $x/T/C.lean
      local mode
      mode=$(stat -c %a $B)
      sleep 0.05
      chmod u+w $B
      cat $d/y/$OUT/T/B.olean > $B
      chmod "$mode" $B
      (cd $x && "$LAKE" build -v T.C) > $d/next.log 2>&1 && rc=0 || rc=$?
      cat $d/next.log
      if [ $rc = 0 ]; then st="GAP (the build compiled T.C against the rewritten T.B bytes)"
      elif ! redone $d/next.log; then st="GAP (the build neither compiled T.B nor kept it from the store)"
      elif ! grep -q "T/C.lean:2:" $d/next.log; then st="ERROR (the build failed elsewhere than T/C.lean)"
      else st="NO GAP"; fi
      ;;
    noop)
      (cd $x && test_run build T.C)
      (cd $x && "$LAKE" build -v T.C) > $d/second.log 2>&1 || rc=$?
      cat $d/second.log
      (cd $x && "$LAKE" build -v T.C) > $d/third.log 2>&1 || rc=$?
      cat $d/third.log
      if [ -n "$rc" ]; then st="ERROR (an unchanged build failed)"
      elif grep -q "Built T\." $d/second.log $d/third.log; then st="COST (an unchanged build compiled a module)"
      elif readagain $d/third.log; then st="COST (a no-op build read an output again)"
      else st="NO GAP"; fi
      ;;
  esac
  results+=("$name: $st")
}

for mode in build; do
  for c in ${CASES:-ownstamped ownfresh semanticidle noop}; do
    run_case $c $mode
  done
done

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in *"NO GAP") ;; *) ok=0 ;; esac
done
[ "$ok" = 1 ]
