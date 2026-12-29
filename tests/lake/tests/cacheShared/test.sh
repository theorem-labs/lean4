#!/usr/bin/env bash
source ../common.sh

./clean.sh

# With LAKE_CACHE_PER_MOUNT and no LAKE_CACHE_DIR, the workspaces of one user on one mount share one artifact cache
# (`Lake.mountCache?`): `<mount>/.lake-cache-<uid>`, else `lake-shared` in the user's cache directory on the same mount,
# and only a directory that no other user can reach. Each Lake process on it holds a shared lock on
# `.lake-wrapper.lock`; `lake cache evict` and `lake cache clean` act only under the exclusive lock. The mounts come
# from a table in the format of /proc/self/mountinfo (LAKE_CACHE_MOUNTINFO).

if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the shared cache reads Linux's mount table and stat(1)"
  exit 0
fi

umask 022
mkdir -p work && cd work
# Lake takes a shared cache only where no directory above it lets another user replace it (`secureDir?`). A pod's volume
# with an `fsGroup` is such a directory (mode 2775), so there the packages go below /tmp, which has the sticky bit
open_above() {
  local d
  d=$(pwd -P)
  while [ "$d" != / ]; do
    d=$(dirname "$d")
    if [ -n "$(find "$d" -maxdepth 0 -perm /022 ! -perm -1000)" ]; then echo "$d"; return; fi
  done
}
if [ -n "$(open_above)" ]; then
  echo "others can write $(open_above): the packages go below /tmp"
  cd "$(mktemp -d /tmp/lake-cacheShared.XXXXXX)"
  trap 'cd / && chmod -R u+w "$WORK" && rm -rf "$WORK"' EXIT
fi
WORK=$(pwd -P)
UID_=$(id -u)
unset LAKE_CACHE_DIR LAKE_CACHE_EVICT_MINUTES
# The settings a consumer gives Lake for a shared cache
export LAKE_CACHE_PER_MOUNT=true LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
export LAKE_CACHE_MOUNTINFO="$WORK/mountinfo" XDG_CACHE_HOME="$WORK/xdg"
# mounts DIR[:TYPE]...: each DIR is a mount point, of file system type TYPE (ext4 by default)
mounts() {
  : > mountinfo
  for m in "$@"; do
    dir=${m%%:*} type=ext4
    [[ $m == *:* ]] && type=${m#*:}
    printf '1 1 0:1 / %s rw - %s t rw\n' "$dir" "$type" >> mountinfo
  done
}
# package DIR: a workspace with one library
package() {
  mkdir -p "$1/P"
  printf 'name = "p"\n\n[[lean_lib]]\nname = "P"\n' > "$1/lakefile.toml"
  printf 'import P.X\n' > "$1/P.lean"
  printf 'def X.v : Nat := 1\n' > "$1/P/X.lean"
}
cache_dir() { "$LAKE" -d "$1" env printenv LAKE_CACHE_DIR; }
unlinked() { find "$CACHE/artifacts" -type f -links 1 | wc -l; }
# hold DIR: a `lake env` in DIR that runs until the file `go` exists, once it holds the cache's shared lock
hold() {
  rm -f "$WORK/go"
  "$LAKE" -d "$1" env bash -c 'until [ -e "$0" ]; do sleep 0.05; done' "$WORK/go" &
  holder=$!
  for _ in $(seq 200); do flock -n -x "$CACHE/.lake-wrapper.lock" true || return 0; sleep 0.05; done
  echo "FAILURE: the lake env did not take the shared lock"
  return 1
}

mkdir -p m/a m/b m2/c xdg
package m/a
package m/b
package m2/c
mounts "$WORK/m" "$WORK/m2"
CACHE=$WORK/m/.lake-cache-$UID_

# Two workspaces on one mount share its cache, which only the user can enter; the second links the first one's outputs
test_run -d m/a build P
test_exp "$(cache_dir m/a)" = "$CACHE"
test_exp "$(stat -c %a "$CACHE")" = 700
test_exp -f "$CACHE/.lake-wrapper.lock"
test_run -d m/b build P
test_exp -n "$(find "$CACHE/artifacts" -samefile m/b/.lake/build/lib/lean/P/X.olean)"
test_exp "$(cache_dir m/b)" = "$CACHE"
test_exp "$("$LAKE" -d m/b env printenv LAKE_ARTIFACT_CACHE)" = true
test_exp "$("$LAKE" -d m/b env printenv LAKE_RESTORE_ARTIFACTS)" = true
# Another mount gets its own
test_exp "$(cache_dir m2/c)" = "$WORK/m2/.lake-cache-$UID_"
# A workspace on tmpfs gets no shared cache: it would keep a removed workspace's outputs in memory
mkdir -p t/w
package t/w
mounts "$WORK/m" "$WORK/m2" "$WORK/t:tmpfs"
test_exp "$(cache_dir t/w)" != "$WORK/t/.lake-cache-$UID_"
test_exp ! -e "$WORK/t/.lake-cache-$UID_"
mounts "$WORK/m" "$WORK/m2"

# The caller's settings win
test_exp "$(LAKE_CACHE_DIR="$WORK/mine" cache_dir m/a)" = "$WORK/mine"
test_exp "$(LAKE_CACHE_PER_MOUNT=false cache_dir m/a)" != "$CACHE"
test_exp "$(LAKE_ARTIFACT_CACHE=false "$LAKE" -d m/a env printenv LAKE_ARTIFACT_CACHE)" = false

# A directory at the mount root that another user could reach is not used: the user's cache directory on the same mount
# is, and with none there, no shared cache
mkdir -p ro/d ro/xdg
package ro/d
mkdir -m 0777 "ro/.lake-cache-$UID_"
chmod 0777 "ro/.lake-cache-$UID_"
mounts "$WORK/m" "$WORK/ro"
test_exp "$(cache_dir ro/d)" != "$WORK/ro/.lake-cache-$UID_"
test_exp ! -e "$WORK/xdg/lake-shared"
test_exp "$(XDG_CACHE_HOME="$WORK/ro/xdg" cache_dir ro/d)" = "$WORK/ro/xdg/lake-shared"
test_exp "$(stat -c %a "$WORK/ro/xdg/lake-shared")" = 700
# A directory above it that others can write without the sticky bit lets another user replace it
mkdir -p ro/open/home
chmod 0777 ro/open
test_exp "$(XDG_CACHE_HOME="$WORK/ro/open/home" cache_dir ro/d)" != "$WORK/ro/open/home/lake-shared"
chmod 1777 ro/open
test_exp "$(XDG_CACHE_HOME="$WORK/ro/open/home" cache_dir ro/d)" = "$WORK/ro/open/home/lake-shared"
# A cache that others can enter is not used
chmod 0755 ro/xdg/lake-shared
test_exp "$(XDG_CACHE_HOME="$WORK/ro/xdg" cache_dir ro/d)" != "$WORK/ro/xdg/lake-shared"
mounts "$WORK/m" "$WORK/m2"

# Each Lake process holds the shared lock, and the processes it starts inherit it, also after Lake ends
test_cmd_fails "$LAKE" -d m/a env flock -n -x "$CACHE/.lake-wrapper.lock" true
test_cmd flock -n -x "$CACHE/.lake-wrapper.lock" true
test_cmd rm -f "$WORK/go2"
"$LAKE" -d m/a env bash -c '(until [ -e "$0" ]; do sleep 0.05; done) >/dev/null 2>&1 &' "$WORK/go2"
test_cmd_fails flock -n -x "$CACHE/.lake-wrapper.lock" true
test_cmd touch "$WORK/go2"
test_cmd flock -w 5 -x "$CACHE/.lake-wrapper.lock" true

# The eviction removes an artifact that no workspace links and the local records that name it, and keeps an artifact
# that a workspace links and the records of a cache service
test_cmd rm -rf m/a/.lake m/b/.lake
LINKED=$(find "$CACHE/artifacts" -type f | head -n 1)
test_cmd ln "$LINKED" keep
GONE=$(find "$CACHE/artifacts" -type f -links 1 | head -n 1)
GONE=${GONE##*/}
mkdir -p "$CACHE/outputs/t"
# The format of the records that this Lake writes: it reads no older one, so its eviction leaves an older one
SCHEMA=$(grep -rhoE '"schemaVersion": ?"[^"]+"' "$CACHE/outputs" | sort -u | tail -n 1)
test_exp -n "$SCHEMA"
printf '{%s, "service": null, "data": {"o": "%s"}}\n' "$SCHEMA" "$GONE" > "$CACHE/outputs/t/local.json"
printf '{%s, "service": "reservoir", "data": {"o": "%s"}}\n' "$SCHEMA" "$GONE" > "$CACHE/outputs/t/service.json"
printf '{%s, "service": null, "remote": {}, "data": {"o": "%s"}}\n' "$SCHEMA" "$GONE" > "$CACHE/outputs/t/remote.json"
# The eviction counts whole seconds since the last link changed
sleep 2
LAKE_CACHE_EVICT_MINUTES=0 test_out "output records" -d m/a cache evict
test_exp -e "$LINKED"
test_exp "$(unlinked)" = 0
test_exp ! -e "$CACHE/outputs/t/local.json"
test_exp -e "$CACHE/outputs/t/service.json"
test_exp -e "$CACHE/outputs/t/remote.json"
# Age both candidates so a successful eviction would remove them.
mkdir -p open-cache/artifacts outside
: > open-cache/.lake-wrapper.lock
chmod 0755 open-cache
open_victim="$WORK/open-cache/artifacts/00000000000000a2.olean"
printf 'unsafe-cache control\n' > "$open_victim"
held_victim="$CACHE/artifacts/00000000000000a1.olean"
printf 'held-lock control\n' > "$held_victim"
sleep 2
# An invocation inheriting the cache lock would wait on itself.
claim=$(stat -c '%i:%y:%z' "$CACHE/.lake-wrapper.evict")
test_err "uses the cache" -d m/a env env LAKE_CACHE_EVICT_MINUTES=0 "$LAKE" -d m/a cache evict
test_cmd_eq "held-lock control" cat "$held_victim"
test_cmd_eq "$claim" stat -c '%i:%y:%z' "$CACHE/.lake-wrapper.evict"
LAKE_CACHE_EVICT_MINUTES=0 test_run -d m/a cache evict
test_exp ! -e "$held_victim"
# It refuses a cache that another user could reach, and follows no symbolic link at `artifacts`
LAKE_CACHE_EVICT_MINUTES=0 LAKE_CACHE_DIR="$WORK/open-cache" \
  test_err "only this user can reach" -d m/a cache evict
test_cmd_eq "unsafe-cache control" cat "$open_victim"
test_exp ! -e open-cache/.lake-wrapper.evict
test_cmd chmod 0700 open-cache
LAKE_CACHE_EVICT_MINUTES=0 LAKE_CACHE_DIR="$WORK/open-cache" test_run -d m/a cache evict
test_exp ! -e "$open_victim"
test_cmd chmod 0755 open-cache
mkdir -m 0700 link-cache
: > link-cache/.lake-wrapper.lock
: > outside/victim
ln -s "$WORK/outside" link-cache/artifacts
sleep 2
LAKE_CACHE_EVICT_MINUTES=0 LAKE_CACHE_DIR="$WORK/link-cache" test_run -d m/a cache evict
test_exp -e outside/victim
# nor at `outputs`
mkdir -m 0700 out-cache
mkdir -p out-cache/artifacts outside2
: > out-cache/.lake-wrapper.lock
: > out-cache/artifacts/00000000000000aa.olean
printf '{%s, "service": null, "data": {"o": "00000000000000aa.olean"}}\n' "$SCHEMA" > outside2/r.json
ln -s "$WORK/outside2" out-cache/outputs
sleep 2
LAKE_CACHE_EVICT_MINUTES=0 LAKE_CACHE_DIR="$WORK/out-cache" test_out "removed 1 and 0 output records" -d m/a cache evict
test_exp -e outside2/r.json
# The hourly start touches no file of a cache that another user could reach
test_cmd touch -d '2 hours ago' open-cache/.lake-wrapper.evict
LAKE_CACHE_DIR="$WORK/open-cache" LAKE_CACHE_EVICT_MINUTES=0 test_run -d m/a env true
test_exp -n "$(find open-cache/.lake-wrapper.evict -mmin +60)"
test_exp ! -e open-cache/.lake-wrapper.evict.log
# It waits while a Lake process uses the cache
test_run -d m/a build P
test_cmd rm -rf m/a/.lake
sleep 2
hold m/b
evict_behind() {
  LAKE_CACHE_EVICT_MINUTES=0 "$LAKE" -d m/a cache evict > evict.out 2>&1 &
  evictor=$!
}
evict_behind
# One eviction runs at a time: a second one, while the first waits, returns at once. The probe holds the first one's
# lock for a moment, and an eviction that tries the lock just then gives up: it is started again
held=no
for _ in $(seq 600); do
  if ! flock -n -x "$CACHE/.lake-wrapper.evict" true; then held=yes; break; fi
  if ! kill -0 "$evictor" 2> /dev/null; then test_cmd cat evict.out; evict_behind; fi
  sleep 0.05
done
# What the first eviction said so far tells why, if it holds no lock
test_cmd cat evict.out
test_exp "$held" = yes
LAKE_CACHE_EVICT_MINUTES=0 test_out "another eviction" -d m/a cache evict
test_exp "$(unlinked)" != 0
test_cmd touch "$WORK/go"
test_cmd wait "$holder"
test_cmd wait "$evictor"
test_cmd cat evict.out
test_exp "$(unlinked)" = 0
# Lake processes that overlap without a gap (each runs 1 s, one starts every 0.3 s for 9 s) let a waiting eviction run:
# it holds the gate, which new ones wait for, until the running ones end
test_run -d m/a build P
test_cmd rm -rf m/a/.lake
sleep 2
test_exp "$(unlinked)" != 0
(for _ in $(seq 30); do "$LAKE" -d m/b env sleep 1 & sleep 0.3; done; wait) &
chain=$!
sleep 1
LAKE_CACHE_EVICT_MINUTES=0 timeout 8 "$LAKE" -d m/a cache evict
test_cmd kill -0 "$chain"
test_exp "$(unlinked)" = 0
test_cmd wait "$chain"

# A Lake process on the cache starts the hourly eviction when LAKE_CACHE_EVICT_MINUTES is set
test_run -d m/a build P
test_cmd rm -rf m/a/.lake
sleep 2
test_cmd touch -d '2 hours ago' "$CACHE/.lake-wrapper.evict"
LAKE_CACHE_EVICT_MINUTES=0 test_run -d m/b env true
for _ in $(seq 300); do grep -q '^listed' "$CACHE/.lake-wrapper.evict.log" 2>/dev/null && break; sleep 0.1; done
test_cmd cat "$CACHE/.lake-wrapper.evict.log"
test_exp "$(unlinked)" = 0
# Within the hour, no other one starts
test_run -d m/a build P
test_cmd rm -rf m/a/.lake
sleep 2
LAKE_CACHE_EVICT_MINUTES=0 test_run -d m/b env true
sleep 2
test_exp "$(unlinked)" != 0
# The hourly start writes through no claim or log that is a link
for which in claim log; do
  printf keep > "outside/$which"
  touch -d '3 hours ago' "outside/$which"
  rm -f "$CACHE/.lake-wrapper.evict" "$CACHE/.lake-wrapper.evict.log"
  if [ "$which" = claim ]; then
    ln -s "$WORK/outside/claim" "$CACHE/.lake-wrapper.evict"
    touch -h -d '2 hours ago' "$CACHE/.lake-wrapper.evict"
  else
    touch -d '2 hours ago' "$CACHE/.lake-wrapper.evict"
    ln -s "$WORK/outside/log" "$CACHE/.lake-wrapper.evict.log"
  fi
  LAKE_CACHE_EVICT_MINUTES=0 test_run -d m/b env true
  test_exp "$(cat "outside/$which")" = keep
  test_exp -n "$(find "outside/$which" -mmin +120)"
  # The claim was not taken either
  if [ "$which" = log ]; then test_exp -n "$(find "$CACHE/.lake-wrapper.evict" -mmin +60)"; fi
done
rm -f "$CACHE/.lake-wrapper.evict" "$CACHE/.lake-wrapper.evict.log"
: > "$CACHE/.lake-wrapper.evict"

# `lake cache clean` refuses a shared cache
test_exp "$(cache_dir m/a)" = "$CACHE"
test_err "is a shared cache" -d m/a cache clean
test_exp -d "$CACHE/artifacts"
test_exp -f "$CACHE/.lake-wrapper.lock"
# A refused clean starts no eviction
test_cmd touch -d '2 hours ago' "$CACHE/.lake-wrapper.evict"
LAKE_CACHE_EVICT_MINUTES=0 test_err "is a shared cache" -d m/a cache clean
test_exp -n "$(find "$CACHE/.lake-wrapper.evict" -mmin +60)"
# A cache whose lock file is a link is shared too, as the wrapper reads it
mkdir -m 0700 sym-cache
: > sym-lock
ln -s "$WORK/sym-lock" sym-cache/.lake-wrapper.lock
LAKE_CACHE_DIR="$WORK/sym-cache" test_err "is a shared cache" -d m/a cache clean
test_exp -d sym-cache
# A FIFO in a lock file's or gate's place blocks no Lake: the gate is not used, and a lock file that is no regular file
# is refused
test_cmd rm -f "$CACHE/.lake-wrapper.gate"
test_cmd mkfifo "$CACHE/.lake-wrapper.gate"
test_cmd timeout 20 "$LAKE" -d m/a env true
LAKE_CACHE_EVICT_MINUTES=0 test_err "no regular file" -d m/a cache evict
mkdir -m 0700 fifo-cache fifo-cache/artifacts
mkfifo fifo-cache/.lake-wrapper.lock
LAKE_CACHE_DIR="$WORK/fifo-cache" test_err "no regular file" -d m/a env true
LAKE_CACHE_DIR="$WORK/fifo-cache" LAKE_CACHE_EVICT_MINUTES=0 test_err "no regular file" -d m/a cache evict
