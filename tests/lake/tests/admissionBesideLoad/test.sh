#!/usr/bin/env bash
source ../common.sh
source ../remoteExec/toolchain.sh

./clean.sh

# `lake build` starts the admission of its toolchain (`Lean.Toolchain.admitPinned`) before it loads the workspace
# (`Lake.startAdmission`), so that the admission runs beside the load, and the build waits for its answer before its
# first job (`mkUsageContext`). On a copy of the toolchain (remoteExec's `toolchain`), which has no `.verified` file of
# its own, so that its first admission verifies every file of it and is slow:
# - load: a build whose configuration does not load has admitted the toolchain all the same, since the admission
#   started before the load. A build that admits after the load admits nothing there: the control.
# - slow: a build waits for that slow admission: its first job comes after the admission wrote the `.verified` file, and
#   the toolchain is admitted (no warning).
# - relock: a build that waits for the workspace's lock while the toolchain's manifest changes admits the toolchain
#   again once it has the lock, and does not take the answer of the admission that it started before the load.
# - refile: a build of a tree that is built already (every module replays, so its last checkpoint checks nothing)
#   waits for the lock while a file of the toolchain other than the manifest changes in place: the pin of the admission
#   before the load fails its check after the lock, and the build admits the toolchain again, which refuses it.
# - repaired: the same file made whole again while a build waits for the lock: the admission before the load refused
#   the toolchain, and the build admits it again after the lock, which admits it.
# - unlisted: a file of Lake that no line of the manifest lists comes while a build of the built tree waits for the lock.
#   The pin of the admission before the load passes its check again (`admitAgainstSplit` checks the listed files alone),
#   so only the list of Lake's files after the lock (`unlistedLakeFile?`) sees it: the build refuses the toolchain and
#   names the file. The control: with the file gone again, the same held build is admitted.
# - refused: a toolchain with a file changed in place is refused with the same warning as a build that admits after
#   the load (`LAKE_CACHE_PER_MOUNT` without `LAKE_CACHE_DIR`, where the configuration decides the fallback directory),
#   and the build ends as that one does.
mkdir -p work
W=$PWD/work
toolchain "$W/tc"
LK="$W/tc/bin/lake"
V="$W/tc/lib/lean/compiler-digest.verified"
M="$W/tc/lib/lean/compiler-digest.manifest"
export LAKE_CACHE_DIR="$W/cache"
mkdir -p "$W/t/T"
cd "$W/t"
printf 'def a : Nat := 1\n' > T/A.lean
printf 'import T.A\ndef b : Nat := a + 1\n' > T/B.lean
config() { printf 'name = "t"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml; }
# held NAME CHANGE: a build that waits for the workspace's lock, which another process holds for 4 s; CHANGE runs 2 s
# after the build started, while it waits, long after its admission before the load ended
held() {
  local name=$1 change=$2 holder build
  flock .lake/build.lock sleep 4 &
  holder=$!
  sleep 0.5
  "$LK" build -v > "$name.out" 2>&1 &
  build=$!
  sleep 2
  "$change"
  wait $build || true
  wait $holder
  cat "$name.out"
  match_text "waiting for another Lake process building this workspace to finish" "$name.out"
}
# each line of the input with the time it came, in seconds
stamp() { while IFS= read -r l; do printf '%s %s\n' "$(date +%s.%N)" "$l"; done; }
later() { awk -v a="$1" -v b="$2" 'BEGIN {print (b > a) ? "later" : "not later"}'; }

# load
printf 'name = "t"\n[[lean_lib\n' > lakefile.toml
test_exp ! -e "$V"
if "$LK" build > load.out 2>&1; then cat load.out; echo "FAILURE: the build loaded a broken configuration"; exit 1; fi
cat load.out
test_exp -f "$V"

# slow
rm -f "$V"
config
t0=$(date +%s.%N)
"$LK" build -v 2>&1 | stamp > slow.out
cat slow.out
test_exp -f "$V"
no_match_text "is not the one Lake verified" slow.out
made=$(date -r "$V" +%s.%N)
first=$(awk '/\[[0-9]+\/[0-9]+\]/ {print $1; exit}' slow.out)
echo "build started $t0; .verified written $made; first job line $first"
# The control: the admission took long enough that a build that did not wait for it would start a job before it ended
test_exp "$(awk -v a="$t0" -v b="$made" 'BEGIN {print (b - a >= 0.5) ? "slow" : "fast"}')" = slow
test_exp "$(later "$made" "$first")" = later

# relock
flock .lake/build.lock sleep 4 &
holder=$!
sleep 0.5
"$LK" build -v > relock.out 2>&1 &
build=$!
sleep 2
before=$(date -r "$V" +%s.%N)
touch "$M"
wait $build
wait $holder
cat relock.out
match_text "waiting for another Lake process building this workspace to finish" relock.out
no_match_text "is not the one Lake verified" relock.out
# The manifest is newer than the `.verified` file that the admission before the load read, so the admission after the
# lock verified the toolchain again and wrote that file anew
after=$(date -r "$V" +%s.%N)
echo ".verified when the manifest changed: $before; after the build: $after"
test_exp "$(later "$before" "$after")" = later

# refile
g="$W/tc/lib/lean/Init/Core.ilean"
test_exp -f "$g"
cp -p "$g" "$W/Core.ilean.orig"
# The control: the tree is built, and a build of it with nothing changed is admitted
"$LK" build -v > replay.out 2>&1 || { cat replay.out; echo "FAILURE: the build of the built tree fails"; exit 1; }
no_match_text "is not the one Lake verified" replay.out
change_file() { printf ' ' >> "$g"; }
held refile change_file
match_text "warning: the toolchain at $W/tc is not the one Lake verified" refile.out

# repaired
repair_file() { cp "$W/Core.ilean.orig" "$g"; }
held repaired repair_file
no_match_text "is not the one Lake verified" repaired.out

# unlisted
x="$W/tc/lib/lean/Lake/Extra.olean"
test_exp ! -e "$x"
test_exp -d "$W/tc/lib/lean/Lake"
add_lake_file() { printf 'not an olean\n' > "$x"; }
held unlisted add_lake_file
match_text "Lake/Extra.olean: the toolchain's manifest does not list it" unlisted.out
rm -f "$x"
nothing() { :; }
held listed nothing
no_match_text "does not list it" listed.out
no_match_text "is not the one Lake verified" listed.out

# refused
f="$W/tc/lib/lean/Init/Prelude.ilean"
test_exp -f "$f"
printf ' ' >> "$f"
if "$LK" build -v > early.out 2>&1; then rc=0; else rc=$?; fi
if env -u LAKE_CACHE_DIR LAKE_CACHE_PER_MOUNT=1 "$LK" build -v > late.out 2>&1; then lrc=0; else lrc=$?; fi
cat early.out
cat late.out
match_text "warning: the toolchain at $W/tc is not the one Lake verified" early.out
test_exp "$(grep -F 'is not the one Lake verified' early.out)" = "$(grep -F 'is not the one Lake verified' late.out)"
test_exp "$rc" = "$lrc"

cd "$W/.."
./clean.sh
