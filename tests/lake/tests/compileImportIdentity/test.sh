#!/usr/bin/env bash
# A compile's key holds each import artifact by the object Lake took the artifact's hash from (LINUX-2693): a compile's
# open of a handed import artifact is keyed only if it reached that object (its device and inode). The workspaces `a`
# and `b` require the path package `dep`, so `b` can rebuild `dep`'s module `D` while `a` compiles `T.Slow`, which
# imports `D`. The cases:
#   after   `b` replaces `D` after `T.Slow`'s compile opened it (`LAKE_TEST_HOLD_AFTER` holds the compile after the
#           open): the compile read the bytes its key holds, so it keeps its key. With `D` back as it was, the next
#           build of `a` compiles nothing (else GAP: the compile lost a key that was right).
#   before  `b` replaces `D` after Lake hashed it but before `lean` opens it (`LAKE_TEST_HOLD_DIR` holds the compile
#           before `lean` starts): the compile read bytes its key does not hold, so the build compiles `T.Slow` again at
#           once, three times in all, and then fails, naming `D.olean` (else GAP: a build ended well with outputs made
#           from another import). `T.Slow` holds only against the new `D`, so with `D` back as it was, the next build of
#           `a` compiles `T.Slow` again and fails as a build from scratch does (else GAP: a stale success).
#   same    as before, but the new `D` has the old one's bytes, in another file (a comment was added to its source): the
#           build compiles `T.Slow` again at once, against the bytes its key holds, and the next build compiles nothing
#           (else GAP: the compile lost its key). With the artifact cache off only: a restored `D` is the cache's file.
#   broken  as before, but `T.Slow` holds only against the old `D`, so that each compile fails: the build names `D.olean`
#           as the reason, not the module's source alone (else GAP), and with `D` back as it was the next build succeeds.
# Each case runs with the artifact cache off (`build`, a usage store of each workspace's own) and on with its artifacts
# restored into the build directory (`cache`, a Lake cache of the mode's own; restored, so that the `.olean` the compile
# opens is the build directory's, where the holds wait): such a compile publishes nothing, so in `before` the
# next build cannot restore `T.Slow` from the cache, or keep it from the store, under the key of the `D` it did not
# read (else GAP: a stale success from the cache).
# The controls: a writer that leaves the header's loads of the handed import artifacts out of a local record
# (`LEAN_READ_RECORD_PLANT=handed-local`) loses the before case; so does a runtime that leaves out each such load whose
# path Lake handed with an object (`lean --reads-stamps`) without comparing the object the load reached with that one
# (`LEAN_READ_RECORD_PLANT=expect-any`).
source ../common.sh
./clean.sh
if [ "$(uname)" != Linux ]; then echo "SKIPPED: the runtime's hold is POSIX only"; exit 0; fi

export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
GATES=$(mktemp -d /tmp/lake-compileImportIdentity-XXXXXX)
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

setup() {  # setup DIR D_VALUE: the workspaces, with `dep`'s `D` built from `b`
  mkdir -p "$1/dep" "$1/a/T" "$1/b"
  printf 'name = "shared"\n[[lean_lib]]\nname = "D"\n' > "$1/dep/lakefile.toml"
  printf 'def sharedValue : Nat := %s\n' "$2" > "$1/dep/D.lean"
  local ws
  for ws in a b; do
    printf 'name = "%s"\n[[require]]\nname = "shared"\npath = "../dep"\n' $ws > "$1/$ws/lakefile.toml"
  done
  printf '[[lean_lib]]\nname = "T"\n' >> "$1/a/lakefile.toml"
  if [ -n "${LEAN_READ_RECORD_PLANT:-}" ]; then allow_plants "$1/a"; allow_plants "$1/b"; fi
  (cd "$1/b" && test_run build D)
}

case_after() {
  local mode=$1 d=work/after-$1 gate=$GATES/after-$1 rc st
  setup $d 1
  printf 'import D\ndef slow : Nat := sharedValue + 0\n' > $d/a/T/Slow.lean
  (cd $d/a && test_run build T.Slow)
  printf 'import D\ndef slow : Nat := sharedValue + 1\n' > $d/a/T/Slow.lean
  (cd $d/a && LAKE_TEST_HOLD_AFTER="dep/.lake/build/lib/lean/D.olean=$gate" "$LAKE" build -v T.Slow) \
    > $d/race.log 2>&1 &
  local pid=$!
  await "$gate.waiting" $pid
  printf 'def sharedValue : Nat := 1\ndef other : Nat := 0\n' > $d/dep/D.lean
  (cd $d/b && test_run build D)
  touch "$gate"
  wait $pid
  cat $d/race.log
  # `D` back as it was: its `.olean` has the bytes `T.Slow`'s key holds
  printf 'def sharedValue : Nat := 1\n' > $d/dep/D.lean
  (cd $d/b && test_run build D)
  (cd $d/a && "$LAKE" build -v T.Slow) > $d/next.log 2>&1 && rc=0 || rc=$?
  cat $d/next.log
  if [ $rc != 0 ]; then st="ERROR (the next build failed)"
  elif grep -q "Built T.Slow" $d/next.log; then st="GAP (T.Slow compiled again: its compile lost its key)"
  else st="NO GAP"; fi
  results+=("after-$mode: $st")
}

# The build of `T.Slow` in `DIR/a`, with `D`'s source replaced by SOURCE and built from `b` before `lean` starts; its log
# is DIR/race.log, and RACE its exit code
RACE=
replace_before() {  # replace_before DIR HOLD SOURCE
  mkdir -p $2
  touch $2/T.Slow.hold
  (cd $1/a && LAKE_TEST_HOLD_DIR=$2 "$LAKE" build -v T.Slow) > $1/race.log 2>&1 &
  local pid=$!
  await $2/T.Slow.started $pid
  printf "$3" > $1/dep/D.lean
  (cd $1/b && test_run build D)
  touch $2/T.Slow.go
  wait $pid && RACE=0 || RACE=$?
  cat $1/race.log
}
again() { grep -cE "T\.Slow: it ran against the import '.*/D\.olean', which is not the file its key holds" "$1" || true; }
named() { grep -qF "D.olean' after Lake hashed it, and three runs in this build did not read the file it hashed" "$1"; }

case_same() {
  local d=work/same rc st
  setup $d 1
  printf 'import D\ndef slow : Nat := sharedValue + 0\n' > $d/a/T/Slow.lean
  cp $d/dep/.lake/build/lib/lean/D.olean $d/D.olean
  replace_before $d $GATES/same 'def sharedValue : Nat := 1\n-- the same\n'
  cmp $d/D.olean $d/dep/.lake/build/lib/lean/D.olean && rc=0 || rc=$?
  printf 'def sharedValue : Nat := 1\n' > $d/dep/D.lean
  (cd $d/b && test_run build D)
  if [ $rc != 0 ]; then st="INVALID (the two builds gave D other bytes)"
  elif [ $RACE != 0 ]; then st="ERROR (the build failed)"
  else
    (cd $d/a && "$LAKE" build -v T.Slow) > $d/next.log 2>&1 && rc=0 || rc=$?
    cat $d/next.log
    if [ $rc != 0 ]; then st="ERROR (the next build failed)"
    elif grep -q "Built T.Slow" $d/next.log; then st="GAP (T.Slow compiled again: its compile lost its key)"
    elif [ "$(again $d/race.log)" != 1 ]; then st="ERROR (T.Slow did not compile twice in the build)"
    else st="NO GAP"; fi
  fi
  results+=("same: $st")
}

case_broken() {
  local d=work/broken rc st
  setup $d 1
  printf 'import D\ntheorem slowOk : sharedValue = 1 := by decide\n' > $d/a/T/Slow.lean
  replace_before $d $GATES/broken 'def sharedValue : Nat := 2\n'
  printf 'def sharedValue : Nat := 1\n' > $d/dep/D.lean
  (cd $d/b && test_run build D)
  (cd $d/a && "$LAKE" build -v T.Slow) > $d/next.log 2>&1 && rc=0 || rc=$?
  cat $d/next.log
  if [ $RACE = 0 ]; then st="ERROR (T.Slow compiled against a D that it does not hold for)"
  elif ! named $d/race.log; then st="GAP (the build did not name D.olean as the reason)"
  elif [ $rc != 0 ]; then st="ERROR (the next build failed)"
  else st="NO GAP"; fi
  results+=("broken: $st")
}

# inplace: as before, but `D.olean` is rewritten in place between Lake's hash and `lean`'s open with the bytes of the `D`
# that `T.Slow` holds for, of the same size, and its old modification time is put back (as `cp -p` or `tar` leave a
# file): its device, inode, size and modification time are the ones Lake hashed, and only its status-change time tells
# it from them. The build compiles `T.Slow` again at once, three times in all, and fails naming `D.olean` (else GAP: a
# build ended well with outputs made from bytes the key does not hold).
case_inplace() {
  local label=$1 d=work/inplace-$1 h=$GATES/inplace-$1 o one ino st
  # the bytes of a `D` whose value is 3, kept; then `D` with the value 2, which `T.Slow`'s key will hold. Both are built
  # in the same workspace, so nothing but the value differs between them. Not the value 1, whose `.olean` is 16 bytes
  # shorter than the value 2's (measured: 6800 and 6816)
  setup $d 3
  o=$d/dep/.lake/build/lib/lean/D.olean one=$d/one.olean
  cp $o $one
  printf 'def sharedValue : Nat := 2\n' > $d/dep/D.lean
  (cd $d/b && test_run build D)
  printf 'import D\ntheorem slowOk : sharedValue = 3 := by decide\n' > $d/a/T/Slow.lean
  if [ "$(stat -c %s $o)" != "$(stat -c %s $one)" ]; then
    results+=("inplace-$label: INVALID (the two D.olean differ in size: $(stat -c %s $o) and $(stat -c %s $one))"); return
  fi
  if cmp -s $o $one; then
    results+=("inplace-$label: INVALID (the two D.olean have the same bytes)"); return
  fi
  mkdir -p $h && touch $h/T.Slow.hold
  (cd $d/a && LAKE_TEST_HOLD_DIR=$h "$LAKE" build -v T.Slow) > $d/race.log 2>&1 &
  local pid=$!
  await $h/T.Slow.started $pid
  touch -r $o $h/mtime
  ino=$(stat -c %i $o)
  cat $one > $o
  touch -r $h/mtime $o
  local same=1
  [ "$(stat -c %i $o)" = "$ino" ] && [ "$(stat -c %Y.%y $o)" = "$(stat -c %Y.%y $h/mtime)" ] || same=0
  touch $h/T.Slow.go
  wait $pid && RACE=0 || RACE=$?
  cat $d/race.log
  if [ $same = 0 ]; then st="INVALID (the rewrite did not keep the inode and the modification time)"
  elif [ $RACE = 0 ]; then st="GAP (the build ended well with a T.Slow made from bytes its key does not hold)"
  elif ! named $d/race.log; then st="ERROR (the build failed, but did not name D.olean as the reason)"
  else st="NO GAP"; fi
  results+=("inplace-$label: $st")
}

case_before() {
  local mode=$1 d=work/before-$1 rc st
  setup $d 2
  printf 'import D\ntheorem slowOk : sharedValue = 1 := by decide\n' > $d/a/T/Slow.lean
  replace_before $d $GATES/before-$1 'def sharedValue : Nat := 1\n'
  # `D` back as it was, against which `T.Slow` does not hold
  printf 'def sharedValue : Nat := 2\n' > $d/dep/D.lean
  (cd $d/b && test_run build D)
  (cd $d/a && "$LAKE" build -v T.Slow) > $d/next.log 2>&1 && rc=0 || rc=$?
  cat $d/next.log
  if [ $rc = 0 ]; then st="GAP (a stale success: T.Slow kept a key of bytes its compile did not read)"
  elif ! grep -q "T/Slow.lean" $d/next.log; then st="ERROR (the next build failed elsewhere)"
  elif [ $RACE = 0 ]; then st="GAP (the build ended well with a T.Slow made from another D)"
  elif ! named $d/race.log; then st="ERROR (the build failed, but did not name D.olean as the reason)"
  elif [ "$(again $d/race.log)" != 2 ]; then st="ERROR (T.Slow did not compile three times in the build)"
  else st="NO GAP"; fi
  results+=("before-$mode: $st")
}

for mode in build cache; do
  if [ $mode = cache ]; then
    export LAKE_CACHE_DIR="$PWD/work/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  else
    export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
  fi
  case_after $mode
  case_before $mode
  if [ $mode = build ]; then case_same; case_broken; case_inplace build; fi
done

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in *"NO GAP") ;; *) ok=0 ;; esac
done

# The control: the header's loads of the handed import artifacts are what Lake checks against the object it hashed. A
# writer that leaves them out of a local record (`LEAN_READ_RECORD_PLANT=handed-local`, which the build service's
# `lean --reads-handed` does, without saying so in `filtered`) must lose the before case: a stale success (GAP).
results=()
# with the artifact cache off, as the case ran before the cache mode (the mode loop ends with it on)
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
export LAKE_LEAN_ENV=LEAN_READ_RECORD_PLANT LEAN_READ_RECORD_PLANT=handed-local
case_before handed-local
unset LAKE_LEAN_ENV LEAN_READ_RECORD_PLANT
echo "CONTROL: ${results[0]}"
case "${results[0]}" in *": GAP"*) ;; *) ok=0; echo "FAILURE: the planted writer kept the before case" ;; esac

# The control of the runtime's comparison (`Lean.ReadRecord.expect`): `lean` leaves no entry for a header load that
# reached the object Lake took the artifact's hash from (`--reads-stamps`). A runtime that leaves out each load of such
# a path whatever object it reached (`LEAN_READ_RECORD_PLANT=expect-any`) must lose the before case and the in-place
# case (GAP), which the runtime that compares keeps (above): the in-place case is a file of the same device, inode, size
# and modification time, which only the status-change time in the compared state tells apart.
results=()
export LAKE_LEAN_ENV=LEAN_READ_RECORD_PLANT LEAN_READ_RECORD_PLANT=expect-any
case_before expect-any
case_inplace expect-any
unset LAKE_LEAN_ENV LEAN_READ_RECORD_PLANT
for r in "${results[@]}"; do
  echo "CONTROL: $r"
  case "$r" in *": GAP"*) ;; *) ok=0; echo "FAILURE: the runtime that does not compare kept a case: $r" ;; esac
done
[ "$ok" = 1 ]
