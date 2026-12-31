#!/usr/bin/env bash
# The first compile of a package in a build removes the directories of the package's compiles that no compile holds
# (`Package.removeStaleStages`), and only those; the later compiles of the build list nothing. Workspaces `a` and `b`
# require one path package `dep`, so their builds share `dep`'s stage directory while each holds only its own workspace's
# lock; `dep` has the modules `T.A` and `T.A.B`, neither of which imports the other. Cases (CASES, default all):
#   planted      directories of `T.A` and `T.A.B` whose lock nobody holds, as a crashed compile leaves them, and one that is
#                empty, with no lock file, as a compile killed between creating it and creating its lock leaves it: a
#                build that compiles only `T.A` removes all three. It leaves what no compile made: a directory and a file
#                whose names are not a compile directory's, and a directory with files in it but no lock file
#   linked       a link with the name of a compile directory, to a directory with a lock file that nobody holds: a build
#                that compiles `T.A` leaves the link and the files that it names, and removes the stale directory beside
#                it
#   killed       `b`'s build is killed (SIGKILL) while it compiles `T.A.B`; the next build, of `T.A` in `a`, removes the
#                directory
#   once         a build that compiles both modules lists the stage directory once (`StallStage.c`, `opendir`)
#   together     `a` and `b` build 40 modules of `dep` at once, over 40 stale directories: both succeed, and none is left
#   live-held    `b`'s compile of `T.A.B` is held before `lean` starts (`LAKE_TEST_HOLD_DIR`), so it holds its lock, while `a`
#                compiles `T.A`: the same directory is still there, and still held
#   live-sub     `b`'s compile of `T.A.B` is held just after it created its directory (`StallStage.c`, `mkdir`) while
#                `a` compiles `T.A`
#   live-mkdir   the same, but `b` compiles `T.A` too
#   live-flock   `b`'s compile of `T.A` is held after it opened its lock file and before it locks it (`flock`), while
#                `a` compiles `T.A`
# In each live case `b`'s compile is then held again before `lean` starts (`LAKE_TEST_HOLD_DIR`), where it must hold a
# directory of its own: one that exists, with its lock held; and `b`'s build must succeed.
# A line `SWEEP-RESULT[CASE]: OK|BAD: ...` per case; the test fails unless each is OK, and on an empty case set.
source ../common.sh

./clean.sh
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the compiles are scheduled with an LD_PRELOAD library (Linux only)"
  exit 0
fi
: "${CASES=planted linked killed once together live-held live-sub live-mkdir live-flock}"
if [ -z "${CASES// /}" ]; then echo "SWEEP-SUMMARY: FAIL: no case to run"; exit 2; fi
cc -shared -fPIC -O0 -o stall-stage.so StallStage.c -ldl
GATE_LIB=$PWD/stall-stage.so
unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE LD_PRELOAD STAGE_GATE STAGE_GATE_AT STAGE_GATE_MODULE STAGE_LISTINGS
# No input lock and no cache: two builds of one module in the shared build directory run side by side
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
mkdir work

# make ROOT: the two workspaces and the package `dep` in ROOT
make() {
  mkdir -p "$1/dep/T/A" "$1/a" "$1/b"
  printf 'name = "dep"\n[[lean_lib]]\nname = "T"\n' > "$1/dep/lakefile.toml"
  printf 'def T.a : Nat := 1\n' > "$1/dep/T/A.lean"
  printf 'def T.ab : Nat := 2\n' > "$1/dep/T/A/B.lean"
  for ws in a b; do
    printf 'name = "%s"\n[[require]]\nname = "dep"\npath = "../dep"\n' "$ws" > "$1/$ws/lakefile.toml"
  done
}
# build ROOT WS LABEL MOD: `lake build MOD` in workspace WS, its output in work/LABEL.log; returns Lake's status
build() {
  echo "\$ (in $1/$2) lake build $4"
  (cd "$1/$2" && "$LAKE" build "$4") > "work/$3.log" 2>&1
}
# await FILE PID: waits until FILE exists, while process PID runs (at most 120 s)
await() {
  local n=0
  until [ -e "$1" ]; do
    if ! kill -0 "$2" 2>/dev/null || [ $n -ge 6000 ]; then return 1; fi
    sleep 0.02
    n=$((n + 1))
  done
}

failed=()
result() {
  echo "SWEEP-RESULT[$1]: $2"
  case "$2" in OK*) ;; *) failed+=("$1") ;; esac
}

planted() {
  local c=$1 root="$PWD/work/$1" d left=() gone=()
  make "$root"
  local stage="$root/dep/.lake/build/stage"
  mkdir -p "$stage"
  local stale=("$stage/T.A.4242.0.1f2e3d4c.tmp" "$stage/T.A.B.4242.0.1f2e3d4c.tmp" "$stage/T.A.4242.1.1f2e3d4c.tmp")
  local other=("$stage/T.A.B.4242.0.notes.tmp" "$stage/T.A.B.4242.2.1f2e3d4c.tmp" "$stage/T.A.B.4242.3.1f2e3d4c.tmp")
  mkdir "${stale[@]}" "${other[@]:0:2}"
  for d in "${stale[@]:0:2}" "${other[0]}"; do : > "$d/.lock"; : > "$d/reads.lean.json"; done
  : > "${other[1]}/reads.lean.json"
  : > "${other[2]}"
  build "$root" a "$c-A" T.A || { cat "work/$c-A.log"; result "$c" "BAD: the build of T.A failed"; return; }
  for d in "${stale[@]}"; do if [ -e "$d" ]; then left+=("${d##*/}"); fi; done
  for d in "${other[@]}"; do if [ ! -e "$d" ]; then gone+=("${d##*/}"); fi; done
  if [ "${#left[@]}" -gt 0 ]; then result "$c" "BAD: left ${left[*]}"
  elif [ "${#gone[@]}" -gt 0 ]; then result "$c" "BAD: removed ${gone[*]}"
  else result "$c" "OK: removed the three stale ones and nothing else"
  fi
}

linked() {
  local c=$1 root="$PWD/work/$1"
  make "$root"
  local stage="$root/dep/.lake/build/stage" names="$root/names"
  local stale="$stage/T.A.4242.0.1f2e3d4c.tmp" link="$stage/T.A.4242.1.1f2e3d4c.tmp"
  mkdir -p "$stale" "$names"
  : > "$stale/.lock"
  : > "$names/.lock"
  : > "$names/file"
  ln -s "$names" "$link"
  build "$root" a "$c-A" T.A || { cat "work/$c-A.log"; result "$c" "BAD: the build of T.A failed"; return; }
  if [ -e "$stale" ]; then result "$c" "BAD: left the stale directory"
  elif [ ! -e "$names/file" ] || [ ! -e "$names/.lock" ]; then result "$c" "BAD: removed the files that the link names"
  elif [ ! -L "$link" ]; then result "$c" "BAD: removed the link"
  else result "$c" "OK: removed the stale directory, and left the link and its files"
  fi
}

killed() {
  local c=$1 root="$PWD/work/$1"
  make "$root"
  local hold="$root/hold"
  mkdir -p "$hold"
  touch "$hold/T.A.B.hold"
  (cd "$root/b" && LAKE_TEST_HOLD_DIR=$hold exec "$LAKE" build T.A.B) > "work/$c-b.log" 2>&1 &
  local b=$!
  if ! await "$hold/T.A.B.started" "$b"; then
    kill -9 "$b" 2>/dev/null || true; cat "work/$c-b.log"
    result "$c" "BAD: b's compile did not reach its hold"
    return
  fi
  kill -9 "$b"
  wait "$b" 2>/dev/null || true
  local after; after=$(held_stages "$root" T.A.B)
  build "$root" a "$c-A" T.A || { cat "work/$c-A.log"; result "$c" "BAD: the build of T.A failed"; return; }
  local next; next=$(held_stages "$root" T.A.B)
  if [ "$after" != free ]; then result "$c" "BAD: the killed build left '$after', not one directory with a free lock"
  elif [ "$next" != none ]; then result "$c" "BAD: the next build left the killed one's directory ($next)"
  else result "$c" "OK: the killed build left a directory, the next build removed it"
  fi
}

once() {
  local c=$1 root="$PWD/work/$1"
  make "$root"
  echo "\$ (in $root/a) lake build T.A T.A.B, its listings counted"
  (cd "$root/a" && LD_PRELOAD=$GATE_LIB STAGE_LISTINGS=$root/listings "$LAKE" build -v T.A T.A.B) > "work/$c.log" 2>&1 ||
    { cat "work/$c.log"; result "$c" "BAD: the build failed"; return; }
  local n=0 k
  if [ -e "$root/listings" ]; then n=$(wc -l < "$root/listings"); fi
  k=$(grep -c 'Built T\.A' "work/$c.log" || true)
  if [ "$k" -ne 2 ]; then result "$c" "BAD: the build compiled $k modules, not 2"
  elif [ "$n" -ne 1 ]; then result "$c" "BAD: $n listings of the stage directory for 2 compiles, wanted 1"
  else result "$c" "OK: one listing for 2 compiles"
  fi
}

together() {
  local c=$1 root="$PWD/work/$1" i
  make "$root"
  local stage="$root/dep/.lake/build/stage"
  mkdir -p "$stage" "$root/dep/T/M"
  for i in $(seq 1 40); do
    printf 'def T.M.m%s : Nat := %s\n' "$i" "$i" > "$root/dep/T/M/N$i.lean"
    printf 'import T.M.N%s\n' "$i" >> "$root/dep/T/M.lean"
    mkdir "$stage/T.M.N$i.4242.0.1f2e3d4c.tmp"
    : > "$stage/T.M.N$i.4242.0.1f2e3d4c.tmp/.lock"
  done
  local arc=0 brc=0
  build "$root" b "$c-b" T.M &
  local b=$!
  build "$root" a "$c-a" T.M || arc=$?
  wait "$b" || brc=$?
  local left; left=$(ls -A "$stage" | grep -c '\.tmp$' || true)
  if [ "$arc" -ne 0 ] || [ "$brc" -ne 0 ]; then
    cat "work/$c-a.log" "work/$c-b.log"; result "$c" "BAD: the builds exited $arc and $brc"
  elif [ "$left" -ne 0 ]; then result "$c" "BAD: $left compile directories left"
  else result "$c" "OK: both builds succeeded, and no compile directory is left"
  fi
}

# held_stages ROOT MOD: for each directory of MOD's compiles in ROOT's stage directory (not a submodule's), whether its
# lock file is `held` (by a compile), `free` or missing (`nolock`); `none` if there is no such directory
held_stages() {
  python3 - "$1/dep/.lake/build/stage" "$2" <<'PY'
import fcntl, os, re, sys
d, mod = sys.argv[1], sys.argv[2]
pat = re.compile(re.escape(mod) + r'\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp$')
out = []
for n in (sorted(os.listdir(d)) if os.path.isdir(d) else []):
    if not pat.match(n) or not os.path.isdir(os.path.join(d, n)): continue
    try:
        with open(os.path.join(d, n, '.lock')) as f:
            try:
                fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB); state = 'free'
            except OSError:
                state = 'held'
    except FileNotFoundError:
        state = 'nolock'
    out.append(state)
print(','.join(out) or 'none')
PY
}

live() {
  local c=$1 root="$PWD/work/$1" gated=T.A at=mkdir
  case $c in live-sub|live-held) gated=T.A.B ;; esac
  [ "$c" = live-flock ] && at=flock
  [ "$c" = live-held ] && at=none
  make "$root"
  local gate="$root/gate" hold="$root/hold"
  mkdir -p "$hold"
  touch "$hold/$gated.hold"
  echo "\$ (in $root/b) lake build $gated (held at $at)"
  (cd "$root/b" && LAKE_TEST_HOLD_DIR=$hold LD_PRELOAD=$GATE_LIB STAGE_GATE=$gate STAGE_GATE_AT=$at \
    STAGE_GATE_MODULE=$gated "$LAKE" build "$gated") > "work/$c-b.log" 2>&1 &
  local b=$!
  # At its hold before `lean` starts, the compile holds its lock
  if [ "$c" = live-held ] && await "$hold/$gated.started" "$b"; then
    ls -d "$root/dep/.lake/build/stage/$gated".*.tmp > "$gate.ready"
  fi
  if ! await "$gate.ready" "$b"; then
    touch "$gate.go" "$hold/$gated.go"; wait "$b"; cat "work/$c-b.log"
    result "$c" "BAD: b's compile of $gated did not reach the gate"
    return
  fi
  echo "held: $(cat "$gate.ready")"
  local arc=0
  build "$root" a "$c-a" T.A || arc=$?
  local same=no; if [ -d "$(cat "$gate.ready")" ]; then same=yes; fi
  touch "$gate.go"
  local stages=unreached
  if await "$hold/$gated.started" "$b"; then stages=$(held_stages "$root" "$gated"); fi
  echo "b's directories at its hold: $stages"
  touch "$hold/$gated.go"
  local brc=0
  wait "$b" || brc=$?
  cat "work/$c-a.log" "work/$c-b.log"
  if [ "$arc" -ne 0 ]; then result "$c" "BAD: a's build of T.A failed ($arc)"
  elif [ "$stages" != held ]; then
    result "$c" "BAD: at its hold, b's compile of $gated held no directory of its own (its directories: $stages)"
  elif [ "$c" = live-held ] && [ "$same" != yes ]; then result "$c" "BAD: a's build removed the directory b's compile held"
  elif [ "$brc" -ne 0 ]; then result "$c" "BAD: b's build of $gated failed ($brc) after a's compile of T.A swept"
  else result "$c" "OK: b held its directory, and both builds succeeded"
  fi
}

n=0
for c in $CASES; do
  echo "=== $c"
  case $c in
    planted|linked|killed|once|together) "$c" "$c" ;;
    live-*) live "$c" ;;
    *) result "$c" "BAD: no such case" ;;
  esac
  n=$((n + 1))
done
if [ "$n" -eq 0 ]; then echo "SWEEP-SUMMARY: FAIL: no case ran"; exit 2; fi
if [ "${#failed[@]}" -gt 0 ]; then echo "SWEEP-SUMMARY: FAIL: ${failed[*]} (of $n)"; exit 1; fi
echo "SWEEP-SUMMARY: PASS: $n cases"
