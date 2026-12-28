#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# Upload claims under keeps (C4). A build with keeps publishes each kept module's outputs by input hash, as a
# compile's are, with the keep's store identity and control generation (`usageKeep`): to the write-back queue of the
# shared remote cache and to the local mapping, after it checked each part the store entry lists against the entry's
# SHA-256 (`Module.publishKept`). Rows:
# - publish: machine A builds `Keep` (A, B importing A, C importing B), changes A in a way B and C do not ask about, and
#   builds again: A compiles, B and C are kept, and the queue holds A's outputs with no keep and B's and C's with the
#   keep's store and generation; `lake cache push` uploads all three.
# - restore: machine B, an empty tree with the same sources and an empty cache, whose store has A's control (the same
#   store identity, as machines that share one store), restores every module from the remote cache and decides none.
# - restore-own-store: machine B2, the same with a store of its own (a fresh identity, made on first use): A restores,
#   and B and C, whose mappings a keep under A's store published, are stale and go to the decision.
# - restore-then-disable: machine B again, after `restore`: the traces of B and C and their local mappings carry the
#   keep (the uploaded archives carry none; the restore takes it from the mapping), and A's carry none. B then disables
#   its cutoff: B and C go to the decision and compile (`cutoff-disabled`), and A restores.
# - reenable: machine R, the same as B, whose cutoff was disabled and enabled since: the same store, on, at a later
#   generation. A restores; B and C, whose mappings have the earlier generation, are stale and go to the decision,
#   which keeps them under the new one.
# - disable: machine C, the same, with its store's cutoff disabled (which raises its control generation): A restores,
#   and B and C, whose mappings a keep published, are stale, go to the decision and compile (`cutoff-disabled`).
# - check: a keep one of whose parts changes between the restore and the publication (paused by `Interpose.c`)
#   publishes nothing for that module and says why.
# The next ten rows follow a kept Keep.B through each other place where Lake writes a trace or a mapping of it, packs an
# archive or takes one. Each then disables the cutoff and builds again: `then` is the rule of Keep.B's decision, which is `none`
# when the module was reused as if it had been compiled. A row prints `ROW NAME ok:` or `ROW NAME BAD:` with its facts,
# or `ROW NAME INVALID:` when its setup did not give the state it starts from, and the suite goes on to the next row.
# - own-archive-on, own-archive-off: a restore puts Keep.B's archive in the build directory; its `.olean` and the
#   cache's files go, so the next build, with the artifact cache on or off, unpacks that archive (`unpackLocalLtar`).
#   With it on, the push queue is on too: an unpack compiled nothing, so it queues no line for Keep.B (`queue=noline`),
#   and one that it did queue without the keep would give other machines the kept outputs as a compile's.
# - own-archive-race: two builds of such a tree's package, in two workspaces that require it by path (`two_workspaces`),
#   with the artifact cache off. The first one's unpack is held after
#   leantar opened the archive and before it writes a file (`Interpose.c`). The cutoff goes off, and the second build
#   compiles Keep.B. An unpack under the publication lock makes it wait there, so its outputs are the last ones; without
#   the lock it publishes at once, is held after it put its `.olean` in place, and the unpack puts the kept one over it,
#   under the trace of a compile, which has no keep (`olean=replaced`).
# - own-archive-save: the first build, with the artifact cache on, has unpacked and is held after it saved Keep.B's last
#   output to the cache, before it reads the trace that says whether they were kept. The cutoff goes off, and a second
#   build, with the artifact cache off, compiles Keep.B. Under the publication lock it waits, and the first build's
#   mapping has the keep; without the lock the first build reads the trace of the compile, its mapping of the kept
#   outputs has no keep, and a new tree restores them as a compile's (`map=none then=none`).
#   In both, the workspace's build lock (`Lake.withBuildLock`) makes the second build wait until the first one has
#   ended (its line `waiting for another Lake process building this workspace`). The row then releases the first build
#   at once, and the end state must be the one above; without that line it runs as described.
# - facet: Keep.B, which an earlier build of the tree kept, has no archive. `lake build +Keep.B:ltar` packs one whose
#   `.olean` is a clean build's. With the tree's `.olean` gone and the artifact cache off, the next build unpacks it,
#   decides nothing, and the trace has the keep.
# - o-file: a later build writes the `-o` file of such a tree. Another tree, with the mappings of that file (`lake cache
#   add`), the archives they name and the same store, restores Keep.B with its keep and decides nothing. In the file the
#   lines of Keep.B and Keep.C, which was kept too, are objects: an older Lake skips those, and it would take an array
#   as a compile's outputs.
# - refused-archive: the cache of a tree that kept Keep.B holds its mapping and the archive that the mapping names, and
#   no other file of it; one file in the archive is not the one that the archive's trace describes. A new tree unpacks it,
#   refuses the outputs and compiles Keep.B. The mapping is then a compile's: it has no keep, so it must not name the
#   archive of the keep, which a build that finds the cache's other files gone would unpack as a compile's.
# - trace-mapping: Keep.B is kept with the artifact cache off. The first build with it on puts the outputs in the cache
#   and writes no mapping; the second one writes the mapping from the saved trace (`getArtifactsUsingTrace?`).
# - trace-archive: a trace that names an archive, in a cache that holds only the archive: the archive is unpacked for
#   the trace, not for a mapping (`getArtifacts?`).
# - service-cache: in service mode with a service that does not answer, a fresh tree restores from a cache that holds
#   only the archive, and writes the mapping of the unpacked outputs (`fromLocalCache`).
# Controls (G4): a Lake that publishes a kept module without checking its parts fails the check row; one that publishes
# it without the generation fails the disable row; one that checks only the generation fails restore-own-store; one that
# checks only the store fails reenable; one that loses the keep in one of the places above fails that place's row; one
# that unpacks without the publication lock fails own-archive-race, and one that saves outputs without it fails
# own-archive-save, unless the workspace's build lock orders the two builds, which makes both races impossible.

source ../remoteCache/lib.sh

KEEP_SERVICE=bearer
A_DIR="$WORK_DIR/keep-a"
A_CACHE="$WORK_DIR/keep-cache-a"
A_QUEUE="$A_CACHE/push.jsonl"

keep_files() {  # keep_files DIR STATE NAME: the package `NAME` in DIR, in state 0 or 1
  mkdir -p "$1/Keep"
  printf 'name = "%s"\ndefaultTargets = ["Keep"]\n[[lean_lib]]\nname = "Keep"\nglobs = ["Keep.+"]\n' "$3" > "$1/lakefile.toml"
  if [ "$2" = 0 ]; then
    printf 'module\npublic def Keep.a : Nat := 1\n' > "$1/Keep/A.lean"
  else
    printf 'module\npublic def Keep.a : Nat := 1\npublic def Keep.unrelated : Nat := 7\n' > "$1/Keep/A.lean"
  fi
  printf 'module\npublic import Keep.A\npublic def Keep.b : Nat := Keep.a + 1\n' > "$1/Keep/B.lean"
  printf 'module\npublic import Keep.B\npublic def Keep.c : Nat := Keep.b + 1\n' > "$1/Keep/C.lean"
}
on_a() {  # as machine A: its cache and store, the queue on, claims off (they would start a push that empties the queue)
  LAKE_CACHE_DIR="$A_CACHE" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE="$KEEP_SERVICE" \
    LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_CLAIMS=false "$@"
}
decision() {  # decision FILE MODULE FIELD: a field of MODULE's last decision record (see `usage_decision`)
  usage_decision "$1" "$2" "$3" || echo "none"
}
expect_decision() {  # expect_decision FILE MODULE FIELD VALUE
  local got
  got=$(decision "$1" "$2" "$3")
  if [ "$got" = "$4" ]; then echo "EXPECT ok: $2 $3=$4"; else echo "FAILURE: $2 $3 is '$got', not '$4'"; exit 1; fi
}
expect_no_decision() {  # expect_no_decision FILE MODULE: the module went to no decision (restored)
  if [ -f "$1" ] && grep -q "\"module\":\"$2\"" "$1"; then
    echo "FAILURE: $2 went to the decision: $(grep "\"module\":\"$2\"" "$1" | tail -n 1)"; exit 1
  fi
  echo "EXPECT ok: $2 went to no decision"
}
queued() {  # queued QUEUE: the number of lines in a push queue (0 when it does not exist)
  if [ -f "$1" ]; then grep -c . "$1" || true; else echo 0; fi
}
queue_line() {  # queue_line QUEUE TARGET: the queue's last line for TARGET, or nothing
  [ -f "$1" ] && grep "\"target\":\"$2\"" "$1" | tail -n 1 || true
}
queue_keep() {  # queue_keep QUEUE TARGET: the keep of TARGET's last queue line (`usage_keep_of`), or `noline`
  local line
  line=$(queue_line "$1" "$2")
  if [ -z "$line" ]; then echo noline; else usage_keep_of <(printf '%s\n' "$line"); fi
}
map_keeps() {  # map_keeps CACHE: the keeps of CACHE's mappings that have one, sorted, in one line
  "$PYTHON" -c '
import json, os, sys
keeps = []
for root, _, files in os.walk(sys.argv[1]):
    for f in files:
        k = json.load(open(os.path.join(root, f))).get("usageKeep") if f.endswith(".json") else None
        if k is not None: keeps.append("%s/%s" % (k.get("store"), k.get("generation")))
print(" ".join(sorted(keeps)))' "$1/outputs"
}

echo "# ROW publish"
keep_files "$A_DIR" 0 keep
on_a test_run --dir "$A_DIR" build
on_a test_run --dir "$A_DIR" cache push
keep_files "$A_DIR" 1 keep
rm -f "$WORK_DIR/a1.dec"
LAKE_USAGE_DECISIONS="$WORK_DIR/a1.dec" on_a test_run -v --dir "$A_DIR" build
expect_decision "$WORK_DIR/a1.dec" Keep.A verdict compile
expect_decision "$WORK_DIR/a1.dec" Keep.B verdict keep
expect_decision "$WORK_DIR/a1.dec" Keep.C verdict keep
G=$(decision "$WORK_DIR/a1.dec" Keep.B generation)
K=$(usage_control_of "$A_CACHE/usage/v1")
echo "the keep's store and generation: $K"
test_cmd_eq "$G" echo "${K#*/}"
test_cmd_eq none queue_keep "$A_QUEUE" Keep.A
test_cmd_eq "$K" queue_keep "$A_QUEUE" Keep.B
test_cmd_eq "$K" queue_keep "$A_QUEUE" Keep.C
# The local mappings of the two keeps carry the keep too, and the compile's does not
test_cmd_eq "$K $K" map_keeps "$A_CACHE"
on_a test_run --dir "$A_DIR" cache push
test_cmd_eq 0 queued "$A_QUEUE"

echo "# ROW restore"
# Machines that share one store: B's cache holds a copy of A's store (its identity and generation, and the blobs the
# restored traces name, which a restore reads to see that the compile loaded nothing through the search path).
share_store() { mkdir -p "$1"; rm -rf "$1/usage"; cp -r "$A_CACHE/usage" "$1/usage"; }
B_DIR="$WORK_DIR/keep-b"
keep_files "$B_DIR" 1 keep
share_store "$WORK_DIR/keep-cache-b"
rm -f "$WORK_DIR/b.dec"
LAKE_CACHE_DIR="$WORK_DIR/keep-cache-b" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=ok \
  LAKE_USAGE_DECISIONS="$WORK_DIR/b.dec" test_not_out 'Built ' -v --dir "$B_DIR" build
for m in A B C; do
  expect_no_decision "$WORK_DIR/b.dec" Keep.$m
  for ext in olean ilean; do
    test_cmd cmp "$A_DIR/.lake/build/lib/lean/Keep/$m.$ext" "$B_DIR/.lake/build/lib/lean/Keep/$m.$ext"
  done
done

echo "# ROW restore-own-store"
# The same blobs and entries, but a store of its own: its control is created on first use, with a fresh identity at
# generation 0, the generation A's keeps carry. A restores (its mapping carries no keep); B and C, whose mappings a keep
# under A's store published, are stale and go to the decision, which keeps them from the copied entries.
B2_DIR="$WORK_DIR/keep-b2"
keep_files "$B2_DIR" 1 keep
share_store "$WORK_DIR/keep-cache-b2"
rm "$WORK_DIR/keep-cache-b2/usage/v1/ctl/cutoff"
rm -f "$WORK_DIR/b2.dec"
LAKE_CACHE_DIR="$WORK_DIR/keep-cache-b2" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=ok \
  LAKE_USAGE_DECISIONS="$WORK_DIR/b2.dec" test_run -v --dir "$B2_DIR" build
expect_no_decision "$WORK_DIR/b2.dec" Keep.A
expect_decision "$WORK_DIR/b2.dec" Keep.B verdict keep
expect_decision "$WORK_DIR/b2.dec" Keep.C verdict keep
test_cmd_eq "true 0" "$PYTHON" -c '
import json, sys
a, b = (json.load(open(p)) for p in sys.argv[1:3])
print(str(a["store"] != b["store"]).lower(), b["generation"])' "$A_CACHE/usage/v1/ctl/cutoff" "$WORK_DIR/keep-cache-b2/usage/v1/ctl/cutoff"

echo "# ROW restore-then-disable"
test_cmd_eq none usage_keep_of "$B_DIR/.lake/build/lib/lean/Keep/A.trace"
for m in B C; do
  test_cmd_eq "$K" usage_keep_of "$B_DIR/.lake/build/lib/lean/Keep/$m.trace"
done
test_cmd_eq "$K $K" map_keeps "$WORK_DIR/keep-cache-b"
usage_cutoff_next "$WORK_DIR/keep-cache-b/usage/v1" false
rm -f "$WORK_DIR/b-off.dec"
LAKE_CACHE_DIR="$WORK_DIR/keep-cache-b" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=ok \
  LAKE_USAGE_DECISIONS="$WORK_DIR/b-off.dec" test_run -v --dir "$B_DIR" build
expect_no_decision "$WORK_DIR/b-off.dec" Keep.A
for m in B C; do
  expect_decision "$WORK_DIR/b-off.dec" Keep.$m verdict compile
  expect_decision "$WORK_DIR/b-off.dec" Keep.$m rule cutoff-disabled
done

echo "# ROW reenable"
R_DIR="$WORK_DIR/keep-r"
keep_files "$R_DIR" 1 keep
share_store "$WORK_DIR/keep-cache-r"
usage_cutoff_next "$WORK_DIR/keep-cache-r/usage/v1" false
usage_cutoff_next "$WORK_DIR/keep-cache-r/usage/v1" true
test_cmd_eq "${K%/*}/$((G + 2))" usage_control_of "$WORK_DIR/keep-cache-r/usage/v1"
rm -f "$WORK_DIR/r.dec"
LAKE_CACHE_DIR="$WORK_DIR/keep-cache-r" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=ok \
  LAKE_USAGE_DECISIONS="$WORK_DIR/r.dec" test_run -v --dir "$R_DIR" build
expect_no_decision "$WORK_DIR/r.dec" Keep.A
for m in B C; do
  expect_decision "$WORK_DIR/r.dec" Keep.$m verdict keep
  test_cmd_eq "${K%/*}/$((G + 2))" usage_keep_of "$R_DIR/.lake/build/lib/lean/Keep/$m.trace"
done

echo "# ROW disable"
# A's store, its cutoff disabled since (one generation later, the same identity): A restores; B and C are stale.
C_DIR="$WORK_DIR/keep-c"
keep_files "$C_DIR" 1 keep
share_store "$WORK_DIR/keep-cache-c"
usage_cutoff_next "$WORK_DIR/keep-cache-c/usage/v1" false
rm -f "$WORK_DIR/c.dec"
LAKE_CACHE_DIR="$WORK_DIR/keep-cache-c" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=ok \
  LAKE_USAGE_DECISIONS="$WORK_DIR/c.dec" test_run -v --dir "$C_DIR" build
expect_no_decision "$WORK_DIR/c.dec" Keep.A
expect_decision "$WORK_DIR/c.dec" Keep.B verdict compile
expect_decision "$WORK_DIR/c.dec" Keep.B rule cutoff-disabled
expect_decision "$WORK_DIR/c.dec" Keep.C verdict compile
expect_decision "$WORK_DIR/c.dec" Keep.C rule cutoff-disabled

echo "# ROW check"
P_DIR="$WORK_DIR/keep-p"
P_CACHE="$WORK_DIR/keep-cache-p"
P_QUEUE="$P_CACHE/push.jsonl"
on_p() {
  LAKE_CACHE_DIR="$P_CACHE" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE="$KEEP_SERVICE" \
    LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_CLAIMS=false "$@"
}
# Another package name, so that machine A's uploads (another remote scope) restore nothing here
keep_files "$P_DIR" 0 keepplant
on_p test_run --dir "$P_DIR" build
keep_files "$P_DIR" 1 keepplant
test_cmd cc -shared -fPIC -o "$WORK_DIR/interpose.so" "$TEST_DIR/Interpose.c" -ldl
rm -f "$WORK_DIR/p-ready" "$WORK_DIR/p-release" "$WORK_DIR/p1.dec" "$P_QUEUE"
PROBE_PART=/lib/lean/Keep/B.ilean PROBE_READY="$WORK_DIR/p-ready" PROBE_RELEASE="$WORK_DIR/p-release" \
  LD_PRELOAD="$WORK_DIR/interpose.so" LAKE_USAGE_DECISIONS="$WORK_DIR/p1.dec" \
  on_p "$LAKE" -v --dir "$P_DIR" build > "$WORK_DIR/p1.log" 2>&1 &
build=$!
for _ in $(seq 1 1200); do [ -f "$WORK_DIR/p-ready" ] && break; sleep 0.1; done
if [ ! -f "$WORK_DIR/p-ready" ]; then
  kill "$build" 2> /dev/null || true
  echo "FAILURE: UNKNOWN: the keep of Keep.B never restored its .ilean (no pause)"; cat "$WORK_DIR/p1.log"; exit 1
fi
# The restored part changes before the keep is published (a byte the entry's SHA-256 does not cover)
chmod u+w "$P_DIR/.lake/build/lib/lean/Keep/B.ilean"
printf ' ' >> "$P_DIR/.lake/build/lib/lean/Keep/B.ilean"
touch "$WORK_DIR/p-release"
if ! wait "$build"; then echo "FAILURE: the build failed"; cat "$WORK_DIR/p1.log"; exit 1; fi
cat "$WORK_DIR/p1.log"
expect_decision "$WORK_DIR/p1.dec" Keep.B verdict keep
match_text 'Keep.B: kept; no cache mapping:' "$WORK_DIR/p1.log"
test_cmd_eq noline queue_keep "$P_QUEUE" Keep.B

B_LIB=.lake/build/lib/lean/Keep/B
B_LTAR=.lake/build/ir/Keep/B.ltar
rows_bad=0
row() {  # row NAME WANT GOT: the verdict of the row NAME, whose facts are GOT
  if [ "$3" = "$2" ]; then echo "ROW $1 ok: $3"; else echo "ROW $1 BAD: $3 (want $2)"; rows_bad=1; fi
}
invalid() {  # invalid NAME WHY: the row NAME did not start from its state, so it says nothing
  echo "ROW $1 INVALID: $2"; rows_bad=1
}
map_of() {  # map_of CACHE TREE: the keep in CACHE's mapping of the input of TREE's Keep.B; `none` if the mapping has no
            # keep, `nomap` if CACHE has no mapping of that input
  "$PYTHON" -c '
import glob, json, os, sys
dep = json.load(open(sys.argv[2]))["depHash"]
found = glob.glob(os.path.join(sys.argv[1], "outputs", "**", dep + ".json"), recursive=True)
keeps = [json.load(open(f)).get("usageKeep") for f in found]
print(" ".join("none" if k is None else "%s/%s" % (k.get("store"), k.get("generation")) for k in keeps) or "nomap")' "$1" "$2/$B_LIB.trace"
}
archive_of() {  # archive_of CACHE TREE: the archive that CACHE's mapping of the input of TREE's Keep.B names, or `none`
                # (a mapping of an archive alone has its name as a string)
  "$PYTHON" -c '
import glob, json, os, sys
dep = json.load(open(sys.argv[2]))["depHash"]
found = glob.glob(os.path.join(sys.argv[1], "outputs", "**", dep + ".json"), recursive=True)
data = [json.load(open(f))["data"] for f in found]
print(" ".join(d if isinstance(d, str) else str(d.get("l", "none")) for d in data) or "nomap")' "$1" "$2/$B_LIB.trace"
}
built_b() {  # built_b LOG: whether the build of LOG (`-v`) compiled Keep.B
  if grep -Eq 'Built Keep\.B( |$)' "$1"; then echo yes; else echo no; fi
}
after_disable() {  # after_disable NAME TREE CACHE [VAR=VALUE...]: disables the cutoff of CACHE's store, builds TREE and
                   # prints the rule of Keep.B's decision, `none` if it went to no decision
  local name=$1 tree=$2 cache=$3
  shift 3
  usage_cutoff_next "$cache/usage/v1" false
  rm -f "$WORK_DIR/$name-off.dec"
  if ! env "$@" LAKE_CACHE_DIR="$cache" LAKE_USAGE_DECISIONS="$WORK_DIR/$name-off.dec" \
      "$LAKE" -v --dir "$tree" build > "$WORK_DIR/$name-off.log" 2>&1; then
    echo failed; cat "$WORK_DIR/$name-off.log" >&2; return
  fi
  # `decision` prints why it found none before its `none`
  decision "$WORK_DIR/$name-off.dec" Keep.B rule | tail -n 1
}
restored_tree() {  # restored_tree TREE CACHE [VAR=VALUE...]: a new TREE, restored from machine A's uploads into the new
                   # cache CACHE, which has a copy of A's store: under another store the keeps would be stale
  local tree=$1 cache=$2
  shift 2
  keep_files "$tree" 1 keep
  share_store "$cache"
  echo "# restore $tree"
  env "$@" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=ok "$LAKE" -v --dir "$tree" build 2>&1
}
with_own_archive() {  # with_own_archive NAME TREE CACHE: `restored_tree` with Keep.B's archive in the build directory
  restored_tree "$2" "$3" LAKE_RESTORE_ARTIFACTS=true
  if [ "$(usage_keep_of "$2/$B_LIB.trace")" != "$K" ] || [ ! -f "$2/$B_LTAR" ]; then
    invalid "$1" "the restore gave Keep.B's trace the keep $(usage_keep_of "$2/$B_LIB.trace"), or put no archive in the tree"
    return 1
  fi
}

own_archive() {  # own_archive NAME CACHE_ON MAP [SERVICE]: the row NAME with LAKE_ARTIFACT_CACHE=CACHE_ON, which leaves
                 # the mapping MAP. With SERVICE, a remote cache that holds nothing, the push queue is on
  local name=$1 tree="$WORK_DIR/keep-$1" cache="$WORK_DIR/keep-cache-$1" want got
  with_own_archive "$name" "$tree" "$cache" || return 0
  find "$cache/artifacts" "$cache/outputs" -type f -delete
  rm -f "$tree/$B_LIB.olean" "$cache/push.jsonl"
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE="$2" LAKE_RESTORE_ARTIFACTS=true LAKE_REMOTE_CACHE="${4:-}" \
    LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_CLAIMS=false \
    test_run -v --dir "$tree" build | tee "$WORK_DIR/$name.log"
  want="built=no trace=$K map=$3 then=cutoff-disabled"
  got="built=$(built_b "$WORK_DIR/$name.log") trace=$(usage_keep_of "$tree/$B_LIB.trace") map=$(map_of "$cache" "$tree") \
then=$(after_disable "$name" "$tree" "$cache" LAKE_ARTIFACT_CACHE="$2" LAKE_RESTORE_ARTIFACTS=true)"
  if [ -n "${4:-}" ]; then
    want="$want queue=noline"; got="$got queue=$(queue_keep "$cache/push.jsonl" Keep.B)"
  fi
  row "$name" "$want" "$got"
}
echo "# ROW own-archive-on"
own_archive own-archive-on true "$K" miss
echo "# ROW own-archive-off"
own_archive own-archive-off false nomap

echo "# ROW own-archive-race"
await() {  # await FILE TENTHS: waits until FILE exists, at most TENTHS tenths of a second
  local i
  for ((i = 0; i < $2; i++)); do
    if [ -e "$1" ]; then return 0; fi
    sleep 0.1
  done
  return 1
}
# The line of a build that waits for the workspace's build lock (`Lake.withBuildLock`): two builds of one tree never run
# at once, so the second one of the rows below starts after the first one ends, and the race they guard cannot happen
LOCKWAIT='waiting for another Lake process building this workspace to finish'
await_line() {  # await_line FILE TEXT TENTHS: waits until FILE holds TEXT, at most TENTHS tenths of a second
  local i
  for ((i = 0; i < $3; i++)); do
    if grep -qF "$2" "$1" 2> /dev/null; then return 0; fi
    sleep 0.1
  done
  return 1
}
own_archive_race() {
  local name=own-archive-race tree="$WORK_DIR/keep-race" cache="$WORK_DIR/keep-cache-race" hold="$WORK_DIR/race-hold"
  local olean="$WORK_DIR/keep-race/$B_LIB.olean" why="" second=waited first_pid second_pid mine kept=replaced locked=no
  with_own_archive "$name" "$tree" "$cache" || return 0
  find "$cache/artifacts" "$cache/outputs" -type f -delete
  rm -f "$olean"
  mkdir -p "$hold"
  : > "$hold/Keep.B.hold"
  two_workspaces "$tree" keep
  PROBE_OPEN=/lib/lean/Keep/.tmp PROBE_READY="$hold/unpack" PROBE_RELEASE="$hold/unpack-go" \
    LD_PRELOAD="$WORK_DIR/interpose.so" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false \
    "$LAKE" -v --dir "$tree.one" build Keep > "$WORK_DIR/race-1.log" 2>&1 &
  first_pid=$!
  await "$hold/unpack" 1200 || why="the first build's leantar was not held"
  usage_cutoff_next "$cache/usage/v1" false
  # Held once more, after its compile and before it publishes (`LAKE_TEST_HOLD_PUBLISH`), so that the wait below is for
  # its publication alone
  PROBE_PART=/lib/lean/Keep/B.olean PROBE_READY="$hold/published" PROBE_RELEASE="$hold/published-go" \
    LD_PRELOAD="$WORK_DIR/interpose.so" LAKE_TEST_HOLD_PUBLISH="$hold" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false \
    "$LAKE" -v --dir "$tree.two" build Keep > "$WORK_DIR/race-2.log" 2>&1 &
  second_pid=$!
  if [ -z "$why" ] && await_line "$WORK_DIR/race-2.log" "$LOCKWAIT" 300; then
    # the build lock holds the second build until the first one has ended: release the first one now
    locked=yes
    : > "$hold/unpack-go"
    wait "$first_pid" || echo "the first build exited with $?"
  fi
  if [ -z "$why" ] && ! await "$hold/Keep.B.staged" 800; then why="the second build did not compile Keep.B"; fi
  : > "$hold/Keep.B.go"
  if [ "$locked" = no ]; then
    # Without the lock, the second build's first rename follows in milliseconds. It cannot say that it waits for a lock
    if [ -z "$why" ] && await "$hold/published" 200; then second=published; mine=$(stat -c '%i %y' "$olean"); fi
    : > "$hold/unpack-go"
    wait "$first_pid" || echo "the first build exited with $?"
  fi
  if [ -z "$why" ] && [ "$second" = waited ]; then
    if await "$hold/published" 600; then mine=$(stat -c '%i %y' "$olean")
    else why="the second build did not publish Keep.B"; fi
  fi
  : > "$hold/published-go"
  wait "$second_pid" || echo "the second build exited with $?"
  cat "$WORK_DIR/race-1.log" "$WORK_DIR/race-2.log"
  if grep -qF 'waiting for another Lake process building this workspace' "$WORK_DIR/race-2.log"; then why="the second build waited for a build lock"; fi
  if [ -n "$why" ]; then invalid "$name" "$why"; return; fi
  if [ "$(stat -c '%i %y' "$olean")" = "$mine" ]; then kept=compiled; fi
  row "$name" "second=waited trace=none olean=compiled" \
    "second=$second trace=$(usage_keep_of "$tree/$B_LIB.trace") olean=$kept"
}
own_archive_race

echo "# ROW own-archive-save"
own_archive_save() {
  local name=own-archive-save tree="$WORK_DIR/keep-save" cache="$WORK_DIR/keep-cache-save" hold="$WORK_DIR/save-hold"
  local last why="" second=waited first_pid second_pid locked=no
  with_own_archive "$name" "$tree" "$cache" || return 0
  # The last output that Lake saves (`Module.cacheOutputArtifacts`): the contribution record, by its name in the cache
  # (a first compile writes no question trace)
  last=$("$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["outputs"].get("qc", ""))' "$tree/$B_LIB.trace")
  if [ -z "$last" ]; then invalid "$name" "Keep.B's trace names no contribution record"; return; fi
  find "$cache/artifacts" "$cache/outputs" -type f -delete
  rm -f "$tree/$B_LIB.olean"
  mkdir -p "$hold"
  : > "$hold/Keep.B.hold"
  two_workspaces "$tree" keep
  PROBE_PART="/$last" PROBE_READY="$hold/saved" PROBE_RELEASE="$hold/saved-go" \
    LD_PRELOAD="$WORK_DIR/interpose.so" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
    "$LAKE" -v --dir "$tree.one" build Keep > "$WORK_DIR/save-1.log" 2>&1 &
  first_pid=$!
  await "$hold/saved" 1200 || why="the first build was not held after it saved Keep.B's outputs"
  usage_cutoff_next "$cache/usage/v1" false
  # `published` only tells that the second build put its `.olean` in place: its release file is there from the start
  : > "$hold/published-go"
  PROBE_PART=/lib/lean/Keep/B.olean PROBE_READY="$hold/published" PROBE_RELEASE="$hold/published-go" \
    LD_PRELOAD="$WORK_DIR/interpose.so" LAKE_TEST_HOLD_PUBLISH="$hold" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false \
    "$LAKE" -v --dir "$tree.two" build Keep > "$WORK_DIR/save-2.log" 2>&1 &
  second_pid=$!
  if [ -z "$why" ] && await_line "$WORK_DIR/save-2.log" "$LOCKWAIT" 300; then
    # the build lock holds the second build until the first one has ended: release the first one now
    locked=yes
    : > "$hold/saved-go"
    wait "$first_pid" || echo "the first build exited with $?"
  fi
  if [ -z "$why" ] && ! await "$hold/Keep.B.staged" 800; then why="the second build did not compile Keep.B"; fi
  : > "$hold/Keep.B.go"
  if [ "$locked" = yes ]; then
    wait "$second_pid" || echo "the second build exited with $?"
  else
    if [ -z "$why" ] && await "$hold/published" 200; then
      second=published
      # Its trace of Keep.B follows the `.olean`: the first build goes on when the second one has ended
      wait "$second_pid" || echo "the second build exited with $?"
    fi
    : > "$hold/saved-go"
    wait "$first_pid" || echo "the first build exited with $?"
    if [ "$second" = waited ]; then wait "$second_pid" || echo "the second build exited with $?"; fi
  fi
  cat "$WORK_DIR/save-1.log" "$WORK_DIR/save-2.log"
  if grep -qF 'waiting for another Lake process building this workspace' "$WORK_DIR/save-2.log"; then why="the second build waited for a build lock"; fi
  if [ -z "$why" ] && [ ! -e "$hold/published" ]; then why="the second build did not publish Keep.B"; fi
  if [ -z "$why" ] && [ "$(built_b "$WORK_DIR/save-1.log")" = yes ]; then why="the first build compiled Keep.B"; fi
  if [ -n "$why" ]; then invalid "$name" "$why"; return; fi
  keep_files "$tree-2" 1 keep
  row "$name" "second=waited map=$K then=cutoff-disabled" "second=$second map=$(map_of "$cache" "$tree") \
then=$(after_disable "$name" "$tree-2" "$cache" LAKE_ARTIFACT_CACHE=true)"
}
own_archive_save

# kept_tree NAME TREE CACHE_ON CACHE: TREE, whose Keep.B a build of it kept, with no archive; sets `g`, the keep
kept_tree() {
  local s
  # Another package name, so that nothing here is machine A's
  for s in 0 1; do
    keep_files "$2" "$s" keepown
    LAKE_CACHE_DIR="$4" LAKE_ARTIFACT_CACHE="$3" test_run -v --dir "$2" build
  done
  g=$(usage_keep_of "$2/$B_LIB.trace")
  if [ "$g" = none ] || [ -e "$2/$B_LTAR" ]; then
    invalid "$1" "Keep.B has the keep $g, or an archive before the row packs one"
    return 1
  fi
}

echo "# ROW facet"
facet() {
  local tree="$WORK_DIR/keep-facet" cache="$WORK_DIR/keep-cache-facet" log="$WORK_DIR/facet" g got=failed olean=other
  kept_tree facet "$tree" false "$cache" || return 0
  keep_files "$tree-clean" 1 keepown
  LAKE_CACHE_DIR="$cache-clean" LAKE_ARTIFACT_CACHE=false LAKE_USAGE_KEEP=off test_run -v --dir "$tree-clean" build
  if LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false \
      "$LAKE" -v --dir "$tree" build +Keep.B:ltar > "$log.log" 2>&1; then
    got=given
  fi
  cat "$log.log"
  if [ -e "$tree/$B_LTAR" ]; then
    unpack_ltar "$tree/$B_LTAR" "$log.d"
    if cmp "$log.d/B.olean" "$tree-clean/$B_LIB.olean"; then olean=clean; fi
  fi
  rm "$tree/$B_LIB.olean"
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DECISIONS="$WORK_DIR/facet.dec" \
    test_run -v --dir "$tree" build | tee "$log-next.log"
  row facet "archive=given olean=clean built=no decided=none trace=$g then=cutoff-disabled" "archive=$got olean=$olean \
built=$(built_b "$log-next.log") decided=$(decision "$WORK_DIR/facet.dec" Keep.B verdict 2> /dev/null | tail -n 1) \
trace=$(usage_keep_of "$tree/$B_LIB.trace") then=$(after_disable facet "$tree" "$cache" LAKE_ARTIFACT_CACHE=false)"
}
facet

echo "# ROW o-file"
o_file() {
  local tree="$WORK_DIR/keep-ofile" cache="$WORK_DIR/keep-cache-ofile" out="$WORK_DIR/ofile.jsonl" g
  kept_tree o-file "$tree" true "$cache" || return 0
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true test_run -v --dir "$tree" build Keep -o "$out"
  keep_files "$tree-2" 1 keepown
  mkdir -p "$cache-2/artifacts"
  cp -r "$cache/usage" "$cache-2/usage"
  find "$cache/artifacts" -name '*.ltar' -exec cp {} "$cache-2/artifacts/" \;
  LAKE_CACHE_DIR="$cache-2" test_run --dir "$tree-2" cache add "$out"
  LAKE_CACHE_DIR="$cache-2" LAKE_ARTIFACT_CACHE=true LAKE_USAGE_DECISIONS="$WORK_DIR/ofile.dec" \
    test_run -v --dir "$tree-2" build | tee "$WORK_DIR/ofile.log"
  row o-file "lines=array,object,object built=no decided=none trace=$g map=$g then=cutoff-disabled" "lines=$("$PYTHON" -c '
import json, sys
print(",".join(sorted("array" if isinstance(json.loads(l), list) else "object" for l in list(open(sys.argv[1]))[1:])))' "$out") \
built=$(built_b "$WORK_DIR/ofile.log") \
decided=$(decision "$WORK_DIR/ofile.dec" Keep.B verdict 2> /dev/null | tail -n 1) \
trace=$(usage_keep_of "$tree-2/$B_LIB.trace") map=$(map_of "$cache-2" "$tree-2") \
then=$(after_disable o-file "$tree-2" "$cache-2" LAKE_ARTIFACT_CACHE=true)"
}
o_file

echo "# ROW refused-archive"
refused_archive() {
  local tree="$WORK_DIR/keep-refused" cache="$WORK_DIR/keep-cache-refused" d="$WORK_DIR/refused.d" g l h files f
  kept_tree refused-archive "$tree" true "$cache" || return 0
  # The mapping names the archive once a build has written an `-o` file
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true test_run -v --dir "$tree" build Keep -o "$WORK_DIR/refused.jsonl"
  LAKE_CACHE_DIR="$cache" test_run --dir "$tree" cache add "$WORK_DIR/refused.jsonl"
  l=$(archive_of "$cache" "$tree")
  if [ "$(map_of "$cache" "$tree")" != "$g" ] || [ ! -f "$cache/artifacts/$l" ]; then
    invalid refused-archive "the mapping has the keep $(map_of "$cache" "$tree") and names the archive $l"; return
  fi
  unpack_ltar "$cache/artifacts/$l" "$d"
  echo '/* not the file that the trace describes */' >> "$d/B.c"
  files=()
  for f in "$d"/B.*; do [ "$f" = "$d/B.trace" ] || files+=(-i 0 "${f##*/}"); done
  # The changed archive goes into the cache under the hash of its own bytes, and the mapping names it: under the old
  # name the cache would refuse it by its content, and no build would unpack it
  test_cmd "$(lean --print-prefix)/bin/leantar" -s -C "$d" -C "$d" "$WORK_DIR/refused.ltar" B.trace "${files[@]}"
  h=$(lean --run "$TEST_DIR/../buildCommit/hash.lean" "$WORK_DIR/refused.ltar").ltar
  mv "$WORK_DIR/refused.ltar" "$cache/artifacts/$h"
  rm "$cache/artifacts/$l"
  while read -r f; do sed -i "s/$l/$h/" "$f"; done < <(grep -rl "$l" "$cache/outputs")
  if [ "$(archive_of "$cache" "$tree")" != "$h" ]; then
    invalid refused-archive "the mapping names $(archive_of "$cache" "$tree"), not the changed archive $h"; return
  fi
  find "$cache/artifacts" -type f ! -name '*.ltar' -delete
  # With an entry in the store, the build would keep Keep.B again after the refused archive, and nothing would compile
  rm -r "$cache/usage/v1/idx"
  keep_files "$tree-2" 1 keepown
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true test_run -v --dir "$tree-2" build | tee "$WORK_DIR/refused.log"
  # In the lines of the job `Built Keep.B`: the archive was unpacked, and then the module compiled
  if ! awk '/^[^ ]+ \[[0-9]+\/[0-9]+\] /{b = / Built Keep\.B/} b && /leantar .* -x /{u = 1}
      u && /Compiling Keep\.B:/{ok = 1} END{exit !ok}' "$WORK_DIR/refused.log"; then
    invalid refused-archive "the build did not unpack the archive and then compile Keep.B"; return
  fi
  row refused-archive "built=yes trace=none map=none archive=none" "built=$(built_b "$WORK_DIR/refused.log") \
trace=$(usage_keep_of "$tree-2/$B_LIB.trace") map=$(map_of "$cache" "$tree-2") archive=$(archive_of "$cache" "$tree-2")"
}
refused_archive

echo "# ROW trace-mapping"
trace_mapping() {
  local tree="$WORK_DIR/keep-tracemap" cache="$WORK_DIR/keep-cache-tracemap" g m
  # Another package name, so that nothing here is machine A's
  keep_files "$tree" 0 keeptrace
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run -v --dir "$tree" build
  keep_files "$tree" 1 keeptrace
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run -v --dir "$tree" build
  g=$(usage_keep_of "$tree/$B_LIB.trace")
  if [ "$g" = none ]; then invalid trace-mapping "Keep.B was not kept"; return; fi
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true test_run -v --dir "$tree" build
  m=$(map_of "$cache" "$tree")
  if [ "$m" != nomap ]; then
    invalid trace-mapping "the first build with the cache on already wrote a mapping (keep $m)"; return
  fi
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true test_run -v --dir "$tree" build
  row trace-mapping "trace=$g map=$g then=cutoff-disabled" "trace=$(usage_keep_of "$tree/$B_LIB.trace") \
map=$(map_of "$cache" "$tree") then=$(after_disable trace-mapping "$tree" "$cache" LAKE_ARTIFACT_CACHE=true)"
}
trace_mapping

echo "# ROW trace-archive"
trace_archive() {
  local tree="$WORK_DIR/keep-tracearc" cache="$WORK_DIR/keep-cache-tracearc" t
  # The first tree fills the cache. The second one unpacks the archive, and its mapping names the archive beside the
  # outputs. The third one, TREE, takes its trace from that mapping
  restored_tree "$tree-1" "$cache"
  for t in "$tree-2" "$tree"; do
    keep_files "$t" 1 keep
    LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true test_run -v --dir "$t" build
  done
  if [ "$(usage_keep_of "$tree/$B_LIB.trace")" != "$K" ] ||
      ! "$PYTHON" -c 'import json, sys; sys.exit("l" not in json.load(open(sys.argv[1]))["outputs"])' "$tree/$B_LIB.trace"; then
    invalid trace-archive "the third tree's trace of Keep.B has no keep or names no archive"; return
  fi
  find "$cache/artifacts" -type f ! -name '*.ltar' -delete
  rm -f "$tree/$B_LIB.olean"
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true test_run -v --dir "$tree" build | tee "$WORK_DIR/trace-archive.log"
  row trace-archive "built=no trace=$K map=$K then=cutoff-disabled" "built=$(built_b "$WORK_DIR/trace-archive.log") \
trace=$(usage_keep_of "$tree/$B_LIB.trace") map=$(map_of "$cache" "$tree") \
then=$(after_disable trace-archive "$tree" "$cache" LAKE_ARTIFACT_CACHE=true)"
}
trace_archive

echo "# ROW service-cache"
service_cache() {
  local tree="$WORK_DIR/keep-service" cache="$WORK_DIR/keep-cache-service" m status=0 trace=none
  restored_tree "$tree-1" "$cache"
  m=$(map_of "$cache" "$tree-1")
  if [ "$m" != "$K" ]; then invalid service-cache "the cache's mapping of Keep.B has the keep $m"; return; fi
  find "$cache/artifacts" -type f ! -name '*.ltar' -delete
  keep_files "$tree" 1 keep
  # An ordinary build's outputs have another key than a service build's (src/lake/README.md, "Local Cache in Build-Service
  # Mode"), so the build takes none of them, and with no service and the fallback `fail` it fails and writes no trace
  (lake_test_reclient "$WORK_DIR" && export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_FALLBACK=fail &&
      LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true \
        FAKE_UNREACHABLE=1 FAKE_CAS="$WORK_DIR/service-cas" test_run -v --dir "$tree" build) || status=$?
  if [ -e "$tree/$B_LIB.trace" ]; then trace=yes; fi
  row service-cache "status=75 trace=none" "status=$status trace=$trace"
}
service_cache

if [ "$rows_bad" != 0 ]; then echo "FAILURE: a row above is BAD or INVALID"; exit 1; fi
echo "the seventeen rows hold"
