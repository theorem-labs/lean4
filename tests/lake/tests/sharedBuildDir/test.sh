#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# Two builds, of different sources, in two workspaces that require one path package and so share its build directory
# (`two_workspaces`). The first one is held at one point after it published a module (`../usageKeepPush/Interpose.c`). The
# module's source changes, and the second one, with a Lake cache of its own and the artifact cache off, so that it takes
# no input lock, compiles the module and publishes it. Then the first one goes on. What the first one stores or packs for its input
# must be the outputs that it published, or nothing. The two caches share the builds' commit records
# (`commitRecordsDir`), as two builds with one cache do: without them, the second one's trace does not count for the
# first one, which then refuses its outputs for that reason alone. The rows, by where the first build is held:
# - facet-race, o-race: in the `leantar` that packs the archive (`+Solo:ltar`, or for a `-o` entry), before it reads the
#   trace and the outputs. The pack is under the module's publication lock (`Module.lockPublication`), so the second
#   build waits (`second=waited`) and the archive has the first one's `.olean`.
# - o-replaced: after it saved the outputs to the cache, and before it packs them for `-o`. The second build publishes,
#   and the trace then describes its outputs: the first one gives no `-o` entry and says why (`Module.archiveSource`).
# - made-replaced: after its compile published, and before it reads the outputs again, for the cache. They are the
#   second build's then, and so is the trace: the first one gives no mapping and no `-o` entry
#   (`ModuleOutputArtifacts.cacheIfMade`).
# - rebuilt-replaced: the same with the artifact cache off, where the compile replaced an output whose bytes had changed.
# - replay-replaced: in a replay, with the artifact cache off: after it checked that the outputs are the ones its trace
#   describes (`Module.outputsAtRest`), and before it takes the module's publication lock to pack them for `-o`
#   (`PROBE_LOCK`). In between it reads neither the outputs nor the trace: each output's hash and object are the ones
#   that the check found (`Module.replayTrusted`), so `cacheIfMade` compares the trace with itself. The second build
#   publishes, and the trace then describes its outputs: the first one gives no `-o` entry and says why
#   (`Module.archiveSource`). Together the facts place the hold: the first build replayed, so its check found its own
#   outputs, and its refusal found the second one's trace. Control: replay-unseen, the same with a first build that,
#   from the hold on, reads the trace and the contribution record as they were at the hold (`PROBE_STALE`), as a Lake
#   that does not read them again under the lock would: it packs the second build's outputs for an entry under its own
#   input, and says nothing (`o=second said=no`), which replay-replaced finds BAD.
# - kept-save: after it saved the first output of a module that the cutoff kept (`Module.publishKept`), under the lock:
#   the second build waits, and the mapping names the kept outputs alone.
# - failed-save: the first one is held as in kept-save, and the second one's compile fails. A compile that fails before it
#   publishes removes nothing: the second build ends, and the mapping names the kept outputs, which are left (`left`).
# - kept-replaced, o-kept-replaced: the first build compiled the module and has not packed it yet (`+Kept.B:ltar`, or for
#   `-o`), an import is edited, and the second build keeps the module, whose store entry another tree made (a build writes its
#   own entries at a checkpoint, `writeUsageEntries`): the same outputs, the read record included
#   (`ModuleReads.withLoads`), so its trace describes the first one's outputs (`Module.archiveSource`), and the first one
#   packs them, as a keep's (`keep=yes`: the `-o` entry has the keep). Control: a Lake whose keeps have a line of their own in
#   the read record gives `first=refused`, and for `-o` `said=yes`. `kept-packed`: one build after the other.
# - o-kept-recompiled, unpacked-recompiled: the other direction. The first build kept the module (or has unpacked the archive
#   of a kept one), an import is edited, and the second build, which keeps nothing, compiles the module to the same outputs. Its
#   trace describes them and names no keep, so it does not speak for the first build's input (`SavedTrace.speaksFor`): the
#   `-o` file (`-o` entry `none`) and the cache (`map=none`) get no entry. Control: a Lake that takes that trace gives `bare`,
#   an entry of kept outputs without their keep, which every later build restores without a decision.
# - service-save, promote-save: the same as kept-save for a service compile, and for a promotion (`Module.cacheRemoteOutputs`).
#   service-save can be BAD on a Lake with no fault: if the fake service links the `.olean` into the cache before Lake
#   takes the lock, the first build is held at that link, and the second one publishes. Before such a BAD counts, see in
#   its logs that the first build was held in its own save.
# - ir-held, ir-replaced: the code of the module is generated after its elaboration (`compiler.postponeCompile`), by
#   `leanir` (`Module.recBuildIRArts`). In ir-held the first build is held while it publishes the generated files, under the
#   lock: the second one waits. In ir-replaced it is held after its elaboration published, and before `leanir` runs, and
#   the second build publishes both: the first one fails (`first=refused`) and leaves them. `c` is the source whose code
#   is in place at the end, and `next` whether the second workspace finds it up to date (`ready`) or not (`stale`).
# - ir-import, ir-import-same: the first build is held as in ir-replaced, and the second one publishes another module,
#   which the first one's module imports. `leanir` would read files that Lake did not hash. In ir-import they have other
#   bytes: the first build runs `leanir` again, three times in all, and then fails (`first=refused`), and no code is there
#   (`c`). In ir-import-same they are other files with the same bytes, and the second run counts (`first=again`).
# In three rows one build at a time runs: the source changes, its build is killed, and the next build has the old source
# again (`back`) or the new one (`new`). Its outputs must be the ones of a clean build of that source (`same`). Before the
# `/` is what the kill left of the build before: the `.olean` and the trace that describes it (`both`), one of them, or
# `none`.
# - killed: the build is killed in its compile, which removes nothing before it publishes.
# - killed-staged: after the compile, with the new outputs staged, and before it publishes.
# - killed-publishing: with the new `.olean` in place and the other outputs not. The old trace must be gone: it goes
#   first, so that no trace is ever next to outputs that it does not describe.
# A row prints `ROW NAME ok:` or `ROW NAME BAD:` with its facts, or `ROW NAME INVALID:` when a build was not held or did
# not do what the row starts from, and the suite goes on to the next row.
# Facts: `second`: whether the second build published while the first one was held (`published`) or not (`waited`, 20
# seconds after it was ready to); for a compile that fails, whether it removed the outputs then (`removed`), or ended and
# left them (`ended`). `archive`,
# `o`: whose `.olean` the archive holds, or the archive that the `-o` entry names (`none`: no entry; in replay-replaced
# and replay-unseen `second`: the second build's). `said`: whether the first build says that another build replaced the
# outputs, and so gives no `-o` entry. `map`: whose outputs the first build's mappings of the module name (`mixed`: of
# both builds; `nomap`: there is none).

if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the builds are held with an LD_PRELOAD library (Linux only)"
  exit 0
fi
PYTHON=${PYTHON:-python3}
HERE=$PWD
W="$HERE/work"
SYSROOT=$(lean --print-prefix)
mkdir -p "$W"
unset LAKE_REMOTE_CACHE LAKE_REMOTE_CACHE_QUEUE LAKE_REMOTE_EXEC LAKE_TEST_HOLD_PUBLISH LD_PRELOAD
unset PROBE_PART PROBE_OPEN PROBE_READ PROBE_UNLOCK PROBE_LOCK PROBE_COUNT PROBE_ARM PROBE_READY PROBE_RELEASE
unset PROBE_STALE
test_cmd cc -shared -fPIC -o "$W/interpose.so" ../usageKeepPush/Interpose.c -ldl

rows_bad=0
row() {  # row NAME WANT GOT: the verdict of the row NAME, whose facts are GOT
  if [ "$3" = "$2" ]; then echo "ROW $1 ok: $3"; else echo "ROW $1 BAD: $3 (want $2)"; rows_bad=1; fi
}
invalid() {  # invalid NAME WHY: the row NAME did not start from its state, so it says nothing
  echo "ROW $1 INVALID: $2"; rows_bad=1
}
await() {  # await FILE TENTHS: waits until FILE exists, at most TENTHS tenths of a second
  local i
  for ((i = 0; i < $2; i++)); do
    if [ -e "$1" ]; then return 0; fi
    sleep 0.1
  done
  return 1
}
output_of() {  # output_of TRACE KEY: the name of the `.olean` (KEY `o`) or of the `.ilean` (`i`) that TRACE describes
  "$PYTHON" -c '
import json, sys
o = json.load(open(sys.argv[1]))["outputs"][sys.argv[2]]
print(o[0] if isinstance(o, list) else o)' "$1" "$2"
}

# The two builds of the row NAME, in TREE. MODULE is `<directory>/<name>` of the module under `lib/lean`.
# first NAME TREE MODULE VAR=VALUE... -- ARGS...: starts `lake build ARGS` with the hold that VAR=VALUE... set, and
# waits until it is held. $W/NAME.first.{trace,olean} are then the module's (the `.olean` is HELD_OLEAN, if set: a save of
# a service's output takes the file into the cache before it links it back); WHY says why there is no hold, if there is
# none
first() {
  local name=$1 tree=$2 module=$3 vars=()
  shift 3
  while [ "$1" != -- ]; do vars+=("$1"); shift; done
  shift
  WHY=""
  rm -rf "$W/$name.hold"; mkdir -p "$W/$name.hold"
  echo "\$ ${vars[*]} lake --dir $tree.one build $* (held)"
  env LD_PRELOAD="$W/interpose.so" PROBE_READY="$W/$name.hold/first" PROBE_RELEASE="$W/$name.hold/first-go" \
    "${vars[@]}" "$LAKE" -v --dir "$tree.one" build "$@" > "$W/$name.first.log" 2>&1 &
  FIRST=$!
  if [ -n "${DURING:-}" ]; then "$DURING" "$name"; fi
  if ! await "$W/$name.hold/first" 1200; then WHY=${WHY:-"the first build was not held"}; return 0; fi
  cp "$tree/.lake/build/lib/lean/$module.trace" "$W/$name.first.trace" &&
    cp "${HELD_OLEAN:-$tree/.lake/build/lib/lean/$module.olean}" "$W/$name.first.olean" ||
    WHY="the first build published no trace or no .olean before it was held"
}
# second NAME TREE MODULE TARGET: builds TARGET, whose source changed, beside the held first build, and lets that one go
# on once the second build published and ended, or did not publish in 20 seconds; SECOND says which
second() {
  local name=$1 tree=$2 module=$3 target=$4 hold="$W/$1.hold" mod=${3//\//.} pid
  SECOND=waited
  : > "$hold/$mod.hold"
  : > "$hold/published-go"  # `published` only tells that the second build put its `.olean` in place
  mkdir -p "$W/$name.cache/builds" "$W/$name.cache2"
  ln -sfn "$W/$name.cache/builds" "$W/$name.cache2/builds"
  echo "\$ lake --dir $tree.two build $target (the second build)"
  env -u LAKE_REMOTE_EXEC \
    LAKE_CACHE_DIR="$W/$name.cache2" LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false \
    LD_PRELOAD="$W/interpose.so" PROBE_PART="/lib/lean/$module.olean" PROBE_READY="$hold/published" \
    PROBE_RELEASE="$hold/published-go" LAKE_TEST_HOLD_PUBLISH="$hold" \
    "$LAKE" -v --dir "$tree.two" build "$target" > "$W/$name.second.log" 2>&1 &
  pid=$!
  if [ -z "$WHY" ] && ! await "$hold/$mod.staged" 800; then WHY="the second build did not compile $mod"; fi
  : > "$hold/$mod.go"
  if [ -z "$WHY" ] && await "$hold/published" 200; then
    SECOND=published
    wait "$pid" || echo "the second build exited with $?"
  fi
  : > "$hold/first-go"
  wait "$FIRST" || echo "the first build exited with $?"
  if [ "$SECOND" = waited ]; then wait "$pid" || echo "the second build exited with $?"; fi
  echo "--- the first build"
  cat "$W/$name.first.log"
  echo "--- the second build"
  cat "$W/$name.second.log"
  if grep -qF 'waiting for another Lake process building this workspace' "$W/$name.second.log"; then
    WHY="the second build waited for the build lock of a workspace"
  fi
  if [ -z "$WHY" ] && [ ! -e "$hold/published" ]; then WHY="the second build did not publish $mod"; fi
  if cmp -s "$W/$name.first.olean" "$tree/.lake/build/lib/lean/$module.olean"; then
    if [ -z "$WHY" ] && [ -z "${SAME:-}" ]; then WHY="the two builds gave $mod the same .olean"; fi
  elif [ -z "$WHY" ] && [ -n "${SAME:-}" ]; then WHY="the two builds gave $mod another .olean"; fi
}

archive_of() {  # archive_of NAME FILE: `first` if the archive FILE of `Solo` holds the first build's .olean, else
                # `other`
  local out="$W/$1.unpacked"
  rm -rf "$out"; mkdir -p "$out/lib" "$out/ir"
  if ! printf '[{"file":"%s","hash":"0123456789abcdef"}]' "$2" |
      "$SYSROOT/bin/leantar" -C "$out/lib" -C "$out/ir" -x -j - >&2; then echo unreadable; return; fi
  if cmp -s "$out/lib/Solo.olean" "$W/$1.first.olean"; then echo first; else echo other; fi
}
entry_of() {  # entry_of NAME TREE CACHE: `none` if the first build's `-o` file has no entry, else `archive_of` its
              # archive
  local archive
  if [ ! -f "$W/$1.o.jsonl" ]; then echo nofile; return; fi
  archive=$("$PYTHON" -c '
import json, sys
entries = [json.loads(l) for l in open(sys.argv[1]).read().splitlines()[1:]]
print(" ".join(str(e[1]) for e in entries))' "$W/$1.o.jsonl")
  if [ -z "$archive" ]; then echo none; return; fi
  if [ -f "$3/artifacts/$archive" ]; then archive_of "$1" "$3/artifacts/$archive"; return; fi
  # With the artifact cache off, the archive is in the build directory alone, until another build replaces it
  if [ "$(cat "$2/.lake/build/ir/Solo.ltar.hash" 2> /dev/null).ltar" = "$archive" ]; then
    archive_of "$1" "$2/.lake/build/ir/Solo.ltar"; return
  fi
  echo "unknown:$archive"
}
maps_of() {  # maps_of NAME TREE MODULE CACHE [remote]: whose outputs CACHE's mappings of the module name, each once
             # (`nomap`: there is none). With `remote`, only the mappings with a service record count
  "$PYTHON" - "$W/$1.first.trace" "$2/.lake/build/lib/lean/$3.trace" "$4/outputs" "${5:-}" <<'PY'
import glob, json, os, sys
def names(outputs): return outputs["o"][0], outputs["i"]
# The module has no trace at the end if a build removed it: then no mapping is of that build's outputs
first, second = (names(json.load(open(p))["outputs"]) if os.path.exists(p) else () for p in sys.argv[1:3])
if not first: sys.exit("UNKNOWN: no trace of the first build")
seen = set()
for path in glob.glob(sys.argv[3] + "/**/*.json", recursive=True):
    m = json.load(open(path))
    if sys.argv[4] and not m.get("remote"): continue
    if not isinstance(m["data"], dict): continue
    got = names(m["data"])
    if got == first: seen.add("first")
    elif got == second: seen.add("other")
    elif set(got) & set(first + second): seen.add("mixed")
print(",".join(sorted(seen)) or "nomap")
PY
}

solo() {  # solo DIR STATE: the package `solo` in DIR, whose module `Solo` is in state 1 or 2
  mkdir -p "$1"
  printf 'name = "solo"\ndefaultTargets = ["Solo"]\n[[lean_lib]]\nname = "Solo"\n' > "$1/lakefile.toml"
  printf 'def Solo.x : Nat := 1\n' > "$1/Solo.lean"
  if [ "$2" = 2 ]; then printf 'def Solo.y : Nat := 2\n' >> "$1/Solo.lean"; fi
  if [ ! -d "$1.one" ]; then two_workspaces "$1" solo; fi
}

pack_race() {  # pack_race NAME FACT ARGS...: the first build is held in the `leantar` that packs
  local name=$1 fact=$2 tree="$W/$1" cache="$W/$1.cache" got
  shift 2
  solo "$tree" 1
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true test_run --dir "$tree.one" build Solo; then
    invalid "$name" "the build before the two failed"; return
  fi
  first "$name" "$tree" Solo PROBE_OPEN=/ir/ LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true \
    LAKE_RESTORE_ARTIFACTS=true -- "$@"
  solo "$tree" 2
  second "$name" "$tree" Solo Solo
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  if [ "$fact" = o ]; then got=$(entry_of "$name" "$tree" "$cache")
  else
    got=$(find "$cache/artifacts" -name '*.ltar')
    if [ ! -f "$got" ]; then invalid "$name" "the first build left not one archive in the cache: '$got'"; return; fi
    got=$(archive_of "$name" "$got")
  fi
  row "$name" "second=waited $fact=first" "second=$SECOND $fact=$got"
}
echo "# ROW facet-race"
pack_race facet-race archive +Solo:ltar
echo "# ROW o-race"
pack_race o-race o -o "$W/o-race.o.jsonl" --package=solo Solo

replaced() {  # replaced NAME CACHE_ON COUNT WANT: the first build, with LAKE_ARTIFACT_CACHE=CACHE_ON and `-o`, is held
              # after it released the publication lock COUNT times
  local name=$1 on=$2 tree="$W/$1" cache="$W/$1.cache" got said=no
  first "$name" "$tree" Solo PROBE_UNLOCK=/Solo.lock PROBE_COUNT="$3" LAKE_CACHE_DIR="$cache" \
    LAKE_ARTIFACT_CACHE="$on" LAKE_RESTORE_ARTIFACTS="$on" -- -o "$W/$name.o.jsonl" --package=solo Solo
  solo "$tree" 2
  second "$name" "$tree" Solo Solo
  if [ -z "$WHY" ] && [ "$SECOND" = waited ]; then WHY="the second build waited for the first, which held no lock"; fi
  if [ -z "$WHY" ] && ! grep -Eq 'Built Solo( |$)' "$W/$name.first.log"; then
    WHY="the first build did not compile Solo"
  fi
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  if grep -qF 'Solo: no `-o` entry: another build replaced its outputs' "$W/$name.first.log"; then said=yes; fi
  got="o=$(entry_of "$name" "$tree" "$cache") said=$said"
  if [ "$on" = true ]; then got="$got map=$(maps_of "$name" "$tree" Solo "$cache")"; fi
  row "$name" "$4" "$got"
}
echo "# ROW o-replaced"
solo "$W/o-replaced" 1
# The compile releases the lock, then the save to the cache does
replaced o-replaced true 2 "o=none said=yes map=first"
echo "# ROW made-replaced"
solo "$W/made-replaced" 1
replaced made-replaced true 1 "o=none said=no map=nomap"
echo "# ROW rebuilt-replaced"
rebuilt_replaced() {
  local name=rebuilt-replaced tree="$W/rebuilt-replaced"
  solo "$tree" 1
  if ! LAKE_CACHE_DIR="$W/$name.cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Solo; then
    invalid "$name" "the build before the two failed"; return
  fi
  # Other bytes, not a missing file: a missing output makes the module out of date, and it goes to the decision
  chmod u+w "$tree/.lake/build/lib/lean/Solo.olean"
  printf 'x' >> "$tree/.lake/build/lib/lean/Solo.olean"
  # The removal of that output releases the lock first (`Module.removeRejected`), then the look for the module's own
  # archive (`unpackLocalLtar`), then the compile
  replaced "$name" false 3 "o=none said=no"
}
rebuilt_replaced

echo "# ROW replay-replaced"
# replay_replaced NAME WANT [STALE]: the first build replays `Solo`, with `-o`, and is held where it takes the lock of
# `Solo` first, to pack it. With STALE, a directory, it then reads the trace and the contribution record as they were
# at the hold
replay_replaced() {
  local name=$1 want=$2 stale=${3:-} tree="$W/$1" cache="$W/$1.cache" vars=(PROBE_LOCK=/stage/Solo.lock) said=no o
  solo "$tree" 1
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Solo; then
    invalid "$name" "the build before the two failed"; return
  fi
  if [ -n "$stale" ]; then rm -rf "$stale"; mkdir -p "$stale"; vars+=(PROBE_STALE="$stale"); fi
  # The check reads the `.hash` file of each output (`hashFilesHold`). The replay takes the hashes and objects that it
  # found (`Module.replayTrusted`), and reads the trace and the outputs again only under the lock, which the `-o` entry
  # takes (`trackOutputsIfEnabled`)
  first "$name" "$tree" Solo "${vars[@]}" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false \
    LAKE_RESTORE_ARTIFACTS=false -- -o "$W/$name.o.jsonl" --package=solo Solo
  if [ -z "$WHY" ] && [ -n "$stale" ]; then
    cp "$tree/.lake/build/lib/lean/Solo.trace" "$tree/.lake/build/lib/lean/Solo.qcontrib" "$stale/" ||
      WHY="the first build published no trace or no contribution record before it was held"
  fi
  solo "$tree" 2
  second "$name" "$tree" Solo Solo
  if [ -z "$WHY" ] && [ "$SECOND" = waited ]; then WHY="the second build waited for the first, which held no lock"; fi
  if [ -z "$WHY" ] && { ! grep -Eq 'Replayed Solo( |$)' "$W/$name.first.log" ||
      grep -Eq 'Built Solo( |$)' "$W/$name.first.log"; }; then
    WHY="the first build did not replay Solo: it was held before its check"
  fi
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  if grep -qF 'Solo: no `-o` entry: another build replaced its outputs' "$W/$name.first.log"; then said=yes; fi
  o=$(entry_of "$name" "$tree" "$cache")
  # `archive_of` left the archive's files in $W/NAME.unpacked
  if [ "$o" = other ] && cmp -s "$W/$name.unpacked/lib/Solo.olean" "$tree/.lake/build/lib/lean/Solo.olean"; then
    o=second
  fi
  row "$name" "$want" "o=$o said=$said"
}
replay_replaced replay-replaced "o=none said=yes"
echo "# ROW replay-unseen"
replay_replaced replay-unseen "o=second said=no" "$W/replay-unseen.stale"

kept() {  # kept DIR A B: the package `kept` in DIR, whose module `Kept.B` imports `Kept.A` and asks for `Kept.a` alone,
          # in the states A and B
  mkdir -p "$1/Kept"
  printf 'name = "kept"\ndefaultTargets = ["Kept"]\n[[lean_lib]]\nname = "Kept"\nglobs = ["Kept.+"]\n' \
    > "$1/lakefile.toml"
  printf 'module\npublic def Kept.a : Nat := 1\n' > "$1/Kept/A.lean"
  printf 'module\npublic import Kept.A\npublic def Kept.b : Nat := Kept.a + 1\n' > "$1/Kept/B.lean"
  # A new name, not another value: the compile of an importer reads no value that `Kept.A` does not expose
  if [ "$2" != 1 ]; then printf 'public def Kept.unrelated%s : Nat := 7\n' "$2" >> "$1/Kept/A.lean"; fi
  if [ "$3" = 2 ]; then printf 'public def Kept.c : Nat := 3\n' >> "$1/Kept/B.lean"; fi
  if [ ! -d "$1.one" ]; then two_workspaces "$1" kept; fi
}
echo "# ROW kept-save"
kept_save() {
  local name=kept-save tree="$W/kept-save" cache="$W/kept-save.cache" olean
  kept "$tree" 1 1
  # The cache holds no output of this build, so that the first build saves each
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Kept; then
    invalid "$name" "the build before the two failed"; return
  fi
  olean=$(output_of "$tree/.lake/build/lib/lean/Kept/B.trace" o)
  kept "$tree" 2 1
  first "$name" "$tree" Kept/B PROBE_PART="/$olean" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true \
    LAKE_RESTORE_ARTIFACTS=true -- Kept.B
  if [ -z "$WHY" ] && ! grep -q '"usageKeep"' "$W/$name.first.trace"; then WHY="the first build did not keep Kept.B"; fi
  kept "$tree" 2 2
  second "$name" "$tree" Kept/B Kept.B
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  row "$name" "second=waited map=first" "second=$SECOND map=$(maps_of "$name" "$tree" Kept/B "$cache")"
}
kept_save

echo "# ROW failed-save"
failed_save() {
  local name=failed-save tree="$W/failed-save" cache="$W/failed-save.cache" hold="$W/failed-save.hold" olean pid i left=no
  kept "$tree" 1 1
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Kept; then
    invalid "$name" "the build before the two failed"; return
  fi
  olean=$(output_of "$tree/.lake/build/lib/lean/Kept/B.trace" o)
  kept "$tree" 2 1
  first "$name" "$tree" Kept/B PROBE_PART="/$olean" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true \
    LAKE_RESTORE_ARTIFACTS=true -- Kept.B
  if [ -z "$WHY" ] && ! grep -q '"usageKeep"' "$W/$name.first.trace"; then WHY="the first build did not keep Kept.B"; fi
  printf 'public def Kept.bad : Nat := "no number"\n' >> "$tree/Kept/B.lean"
  SECOND=waited
  mkdir -p "$cache/builds" "$W/$name.cache2"
  ln -sfn "$cache/builds" "$W/$name.cache2/builds"
  : > "$hold/Kept.B.hold"
  echo "\$ lake --dir $tree.two build Kept.B (the second build, whose compile fails)"
  LAKE_CACHE_DIR="$W/$name.cache2" LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false LAKE_TEST_HOLD_DIR="$hold" \
    "$LAKE" -v --dir "$tree.two" build Kept.B > "$W/$name.second.log" 2>&1 &
  pid=$!
  if [ -z "$WHY" ] && ! await "$hold/Kept.B.started" 800; then WHY="the second build did not compile Kept.B"; fi
  : > "$hold/Kept.B.go"
  for ((i = 0; i < 200; i++)); do
    if [ -n "$WHY" ]; then break; fi
    if [ ! -e "$tree/.lake/build/lib/lean/Kept/B.olean" ]; then SECOND=removed; break; fi
    if ! kill -0 "$pid" 2> /dev/null; then SECOND=ended; break; fi
    sleep 0.1
  done
  : > "$hold/first-go"
  wait "$FIRST" || echo "the first build exited with $?"
  if wait "$pid"; then WHY=${WHY:-"the second build did not fail"}; fi
  echo "--- the first build"
  cat "$W/$name.first.log"
  echo "--- the second build"
  cat "$W/$name.second.log"
  if [ -z "$WHY" ] && ! grep -qF 'Kept/B.lean:4:' "$W/$name.second.log"; then
    WHY="the second build did not fail in its compile of Kept.B"
  fi
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  if [ -e "$tree/.lake/build/lib/lean/Kept/B.olean" ]; then left=yes; fi
  row "$name" "second=ended map=first left=yes" "second=$SECOND map=$(maps_of "$name" "$tree" Kept/B "$cache") left=$left"
}
failed_save

# kept_replaced NAME WANT ARGS...: the first build, `lake build ARGS`, is held after its compile and the save to the cache
# released the lock of `Kept.B`, and the second one keeps `Kept.B`
kept_replaced() {
  local name=$1 want=$2 tree="$W/$1" cache="$W/$1.cache" one=ok again=ok said=no keep=none olean="Kept/B.olean"
  shift 2
  # The entry of `Kept.B` in the second build's store: the same package, built elsewhere
  kept "$tree-seed" 1 1
  if ! LAKE_CACHE_DIR="$W/$name.cache2" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree-seed.one" build Kept; then
    invalid "$name" "the build that makes the store entry failed"; return
  fi
  kept "$tree" 1 1
  mkdir -p "$cache/builds"
  if [ -d "$W/$name.cache2/builds" ]; then cp -a "$W/$name.cache2/builds/." "$cache/builds/"; rm -rf "$W/$name.cache2/builds"; fi
  ln -sfn "$cache/builds" "$W/$name.cache2/builds"
  first "$name" "$tree" Kept/B PROBE_UNLOCK=/Kept.B.lock PROBE_COUNT=2 LAKE_CACHE_DIR="$cache" \
    LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true -- "$@"
  kept "$tree" 2 1
  LAKE_CACHE_DIR="$W/$name.cache2" LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false \
    "$LAKE" -v --dir "$tree.two" build Kept.B > "$W/$name.second.log" 2>&1 || WHY=${WHY:-"the second build failed"}
  if [ -z "$WHY" ] && ! grep -qF 'Kept Kept.B (' "$W/$name.second.log"; then WHY="the second build did not keep Kept.B"; fi
  if [ -z "$WHY" ] && ! cmp -s "$W/$name.first.olean" "$tree/.lake/build/lib/lean/$olean"; then
    WHY="the two builds gave Kept.B another .olean"
  fi
  : > "$W/$name.hold/first-go"
  wait "$FIRST" || one=failed
  echo "--- the first build ($one)"; cat "$W/$name.first.log"
  echo "--- the second build"; cat "$W/$name.second.log"
  if [ -z "$WHY" ] && ! grep -Eq 'Built Kept\.B( |$)' "$W/$name.first.log"; then
    WHY="the first build did not compile Kept.B"
  fi
  if grep -qF 'cannot archive Kept.B: another build replaced its outputs since this build took them; build it again' \
      "$W/$name.first.log" && [ "$one" = failed ]; then one=refused; fi
  if grep -qF 'Kept.B: no `-o` entry: another build replaced its outputs' "$W/$name.first.log"; then said=yes; fi
  if [ -f "$W/$name.o.jsonl" ]; then if grep -q '"usageKeep"' "$W/$name.o.jsonl"; then keep=yes; else keep=no; fi; fi
  if LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
      "$LAKE" -v --dir "$tree.one" build "$@" > "$W/$name.again.log" 2>&1; then :; else again=failed; fi
  if grep -qF 'another build replaced its outputs' "$W/$name.again.log"; then again=refused; fi
  echo "--- the first build again"; cat "$W/$name.again.log"
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  row "$name" "$want" "first=$one said=$said keep=$keep again=$again"
}
echo "# ROW kept-replaced"
kept_replaced kept-replaced "first=ok said=no keep=none again=ok" +Kept.B:ltar
echo "# ROW o-kept-replaced"
kept_replaced o-kept-replaced "first=ok said=no keep=yes again=ok" -o "$W/o-kept-replaced.o.jsonl" --package=kept Kept.B

echo "# ROW kept-packed"
kept_packed() {
  local name=kept-packed tree="$W/kept-packed" cache="$W/kept-packed.cache" pack=ok
  kept "$tree" 1 1
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
      test_run --dir "$tree.one" build +Kept.B:ltar; then
    invalid "$name" "the build before the keep failed"; return
  fi
  kept "$tree" 2 1
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
    "$LAKE" -v --dir "$tree.one" build -o "$W/$name.o.jsonl" --package=kept +Kept.B:ltar > "$W/$name.log" 2>&1 ||
    pack=failed
  cat "$W/$name.log"
  if ! grep -qF 'Kept Kept.B (' "$W/$name.log"; then invalid "$name" "Kept.B was not kept"; return; fi
  if grep -qF 'another build replaced its outputs' "$W/$name.log"; then pack=refused; fi
  row "$name" "pack=ok" "pack=$pack"
}
kept_packed

# entry_state NAME FILE...: what the entry under the first build's input hash says, in the `-o` file or the mappings FILE...:
# `none` (no entry), `keep` (it has a keep) or `bare`
entry_state() {
  "$PYTHON" - "$W/$1.first.trace" "${@:2}" << 'PY'
import json, os, sys
key = json.load(open(sys.argv[1]))["depHash"]
found = []
for path in sys.argv[2:]:
    if os.path.basename(path) == key + ".json": found.append(open(path).read())
    elif path.endswith(".o.jsonl"): found += [l for l in open(path).read().splitlines()[1:] if json.loads(l)[0] == key]
print(",".join("keep" if '"usageKeep"' in e else "bare" for e in found) or "none")
PY
}
# recompiled NAME: the second build compiles `Kept.B`, of another input than the first one's, to the first one's outputs
recompiled() {
  local name=$1 tree="$W/$1"
  if [ -z "$WHY" ] && ! grep -q '"usageKeep"' "$W/$name.first.trace"; then WHY="the first build's Kept.B is not a keep"; fi
  kept "$tree" 3 1
  mkdir -p "$W/$name.cache/builds" "$W/$name.cache2"
  ln -sfn "$W/$name.cache/builds" "$W/$name.cache2/builds"
  LAKE_CACHE_DIR="$W/$name.cache2" LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false LAKE_USAGE_KEEP=off \
    "$LAKE" -v --dir "$tree.two" build Kept.B > "$W/$name.second.log" 2>&1 || WHY=${WHY:-"the second build failed"}
  if [ -z "$WHY" ] && ! grep -Eq 'Built Kept\.B( |$)' "$W/$name.second.log"; then WHY="the second build did not compile Kept.B"; fi
  if [ -z "$WHY" ] && ! cmp -s "$W/$name.first.olean" "$tree/.lake/build/lib/lean/Kept/B.olean"; then
    WHY="the two builds gave Kept.B another .olean"
  fi
  if [ -z "$WHY" ]; then
    WHY=$("$PYTHON" -c 'import json, sys
a, b = (json.load(open(p)) for p in sys.argv[1:])
x, y = a["outputs"], b["outputs"]
diff = [k for k in x if k in y and x[k] != y[k]]
if diff: print("the two traces have other outputs:", *diff)
elif a["depHash"] == b["depHash"]: print("the two builds had one input hash")
' "$W/$name.first.trace" "$tree/.lake/build/lib/lean/Kept/B.trace") || WHY="the traces could not be read"
  fi
  : > "$W/$name.hold/first-go"
  FIRST_RESULT=ok
  wait "$FIRST" || FIRST_RESULT=failed
  echo "--- the first build ($FIRST_RESULT)"; cat "$W/$name.first.log"
  echo "--- the second build"; cat "$W/$name.second.log"
}
echo "# ROW o-kept-recompiled"
o_kept_recompiled() {
  local name=o-kept-recompiled tree="$W/o-kept-recompiled" cache="$W/o-kept-recompiled.cache" said=no
  kept "$tree" 1 1
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Kept; then
    invalid "$name" "the build before the two failed"; return
  fi
  kept "$tree" 2 1
  # The keep takes the lock of `Kept.B`, and so does what publishes its mapping
  first "$name" "$tree" Kept/B PROBE_UNLOCK=/Kept.B.lock PROBE_COUNT=2 LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true \
    LAKE_RESTORE_ARTIFACTS=true -- -o "$W/$name.o.jsonl" --package=kept Kept.B
  recompiled "$name"
  if grep -qF 'Kept.B: no `-o` entry: another build replaced its outputs' "$W/$name.first.log"; then said=yes; fi
  if [ -z "$WHY" ] && [ ! -f "$W/$name.o.jsonl" ]; then WHY="the first build wrote no \`-o\` file"; fi
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  row "$name" "first=ok said=yes o=none" "first=$FIRST_RESULT said=$said o=$(entry_state "$name" "$W/$name.o.jsonl")"
}
o_kept_recompiled

echo "# ROW unpacked-recompiled"
unpacked_recompiled() {
  local name=unpacked-recompiled tree="$W/unpacked-recompiled" cache="$W/unpacked-recompiled.cache" maps
  kept "$tree" 1 1
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Kept; then
    invalid "$name" "the build before the keep failed"; return
  fi
  kept "$tree" 2 1
  if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build +Kept.B:ltar; then
    invalid "$name" "the build that keeps and packs failed"; return
  fi
  # The archive is the only place that has the outputs
  rm -f "$tree/.lake/build/lib/lean/Kept/B.olean"
  first "$name" "$tree" Kept/B PROBE_UNLOCK=/Kept.B.lock PROBE_COUNT="${UNPACK_COUNT:-1}" LAKE_CACHE_DIR="$cache" \
    LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true -- Kept.B
  recompiled "$name"
  mapfile -t maps < <(find "$cache/outputs" -name '*.json')
  if [ -z "$WHY" ] && [ "${#maps[@]}" = 0 ]; then WHY="the first build wrote no mapping at all"; fi
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  row "$name" "first=ok map=none" "first=$FIRST_RESULT map=$(entry_state "$name" "${maps[@]}")"
}
unpacked_recompiled

# outputs_of TREE: the SHA-256 of each output of `Solo` that a later compile or link reads
outputs_of() {
  (cd "$1/.lake/build" && sha256sum lib/lean/Solo.olean lib/lean/Solo.ilean ir/Solo.c)
}
CLEAN=ok
for state in 1 2; do  # what a build of each source gives in a tree and with a cache of its own
  solo "$W/clean-$state" "$state"
  LAKE_CACHE_DIR="$W/clean-$state.cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$W/clean-$state.one" build Solo &&
    outputs_of "$W/clean-$state" > "$W/clean-$state.sums" || CLEAN=failed
done
if cmp -s "$W/clean-1.sums" "$W/clean-2.sums"; then CLEAN=same; fi

killed() {  # killed NAME WANT READY VAR=VALUE...: the build of the new source, with VAR=VALUE..., is killed once READY
            # exists. In each VAR=VALUE and in READY, `@` is the hold directory
  local name=$1 want=$2 ready=$3 next state tree cache hold lib pid old got olds=""
  shift 3
  echo "# ROW $name"
  if [ "$CLEAN" != ok ]; then invalid "$name" "the clean builds: $CLEAN"; return; fi
  for next in back new; do
    tree="$W/$name-$next" cache="$W/$name-$next.cache" hold="$W/$name-$next.hold" old=none
    lib="$tree/.lake/build/lib/lean"
    solo "$tree" 1
    if ! LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Solo; then
      invalid "$name" "the build before the killed one failed"; return
    fi
    cp "$lib/Solo.olean" "$W/$name.first.olean"
    cp "$lib/Solo.trace" "$W/$name.first.trace"
    solo "$tree" 2
    mkdir -p "$hold"
    : > "$hold/Solo.hold"
    echo "\$ $* lake --dir $tree.one build Solo (killed)"
    env "${@//@/$hold}" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false \
      "$LAKE" -v --dir "$tree.one" build Solo > "$W/$name.killed.log" 2>&1 &
    pid=$!
    if ! await "${ready//@/$hold}" 800; then
      kill -KILL "$pid" 2> /dev/null || true
      wait "$pid" || true
      cat "$W/$name.killed.log"
      invalid "$name" "the build did not reach the point where it is killed"; return
    fi
    kill -KILL "$pid"
    wait "$pid" || echo "the killed build exited with $?"
    if cmp -s "$lib/Solo.olean" "$W/$name.first.olean"; then old=olean; fi
    if cmp -s "$lib/Solo.trace" "$W/$name.first.trace"; then
      if [ "$old" = olean ]; then old=both; else old=trace; fi
    fi
    if [ "$next" = back ]; then state=1; else state=2; fi
    solo "$tree" "$state"
    got=other
    LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run -v --dir "$tree.one" build Solo > "$W/$name.next.log" ||
      got=failed
    cat "$W/$name.next.log"
    if [ "$got" = other ] && outputs_of "$tree" | cmp -s - "$W/clean-$state.sums"; then got=same; fi
    olds="$olds$next=$old/$got "
  done
  row "$name" "$want" "${olds% }"
}
killed killed "back=both/same new=both/same" @/Solo.started LAKE_TEST_HOLD_DIR=@
killed killed-staged "back=both/same new=both/same" @/Solo.staged LAKE_TEST_HOLD_PUBLISH=@
killed killed-publishing "back=none/same new=none/same" @/publishing LD_PRELOAD="$W/interpose.so" \
  PROBE_PART=/lib/lean/Solo.olean PROBE_READY=@/publishing PROBE_RELEASE=@/never

# The package `T`, whose `T.B` imports `T.A`, and service mode against the fake service
source ../remoteExecStamp/fixture.sh
export FAKE_CAS="$W/cas"
service_ref() {  # the names of the service compiles' .olean files, from a tree and a cache that no row uses
  make_tree "$W/ref"
  LAKE_CACHE_DIR="$W/ref.cache" build ref "$W/ref"
}
REF=ok
service_ref || REF=failed

echo "# ROW service-save"
service_save() {
  local name=service-save tree="$W/service-save" cache="$W/service-save.cache"
  if [ "$REF" != ok ]; then invalid "$name" "the service build before the two failed"; return; fi
  make_tree "$tree"
  two_workspaces "$tree" stamp
  HELD_OLEAN="$W/ref/$OUT/B.olean" \
    first "$name" "$tree" T/B PROBE_PART="/$(output_of "$W/ref/$OUT/B.trace" o)" LAKE_CACHE_DIR="$cache" \
    FAKE_LOG="$W/$name.requests" -- T.B
  if [ -z "$WHY" ] && ! grep -q '"remote"' "$W/$name.first.trace"; then WHY="the service did not compile T.B"; fi
  printf '\ndef b2 : Nat := 2\n' >> "$tree/T/B.lean"
  second "$name" "$tree" T/B T.B
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  row "$name" "second=waited map=first" "second=$SECOND map=$(maps_of "$name" "$tree" T/B "$cache" remote)"
}
service_save

echo "# ROW promote-save"
# T.A has outputs with no service record (`unrecorded_a`), which its own job takes. The promotion runs T.A on the service
# after that: while the answer waits, the cache's entry goes and the hold is armed, so that the promotion saves the .olean,
# and is held there
arm_promotion() {
  if ! await "$W/$1.answer.ran" 1200; then WHY="the first build did not run T.A on the service"; fi
  rm -f "$W/$1.cache/artifacts/$PROMOTED"
  : > "$W/$1.hold/armed"
  : > "$W/$1.answer.answer"
}
promote_save() {
  local name=promote-save tree="$W/promote-save" cache="$W/promote-save.cache"
  if [ "$REF" != ok ]; then invalid "$name" "the service build before the two failed"; return; fi
  make_tree "$tree"
  two_workspaces "$tree" stamp
  export FAKE_CAS="$W/$name.cas"
  if ! (export LAKE_CACHE_DIR="$cache"; test_run --dir "$tree.one" build T.B && unrecorded_a "$tree"); then
    invalid "$name" "the seed of T.A failed"; return
  fi
  printf '\ndef b2 : Nat := 2\n' >> "$tree/T/B.lean"
  PROMOTED=$(output_of "$W/ref/$OUT/A.trace" o)
  rm -f "$W/$name.answer".*
  DURING=arm_promotion HELD_OLEAN="$W/ref/$OUT/A.olean" first "$name" "$tree" T/A PROBE_PART="/$PROMOTED" PROBE_ARM="$W/$name.hold/armed" \
    LAKE_CACHE_DIR="$cache" FAKE_LOG="$W/$name.requests" FAKE_ANSWER_BARRIER="$W/$name.answer" \
    FAKE_ANSWER_BARRIER_TARGET=T.A -- T.B
  if [ -z "$WHY" ] && ! grep -q '"remote"' "$W/$name.first.trace"; then
    WHY="T.A was not promoted when the build was held"
  fi
  printf 'def a2 : Nat := 2\n' >> "$tree/T/A.lean"
  second "$name" "$tree" T/A T.A
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  row "$name" "second=waited map=first" "second=$SECOND map=$(maps_of "$name" "$tree" T/A "$cache" remote)"
}
promote_save

# The builds of the rows below are ordinary ones. In service mode, which the rows above are in, `--no-build` finds the
# outputs of an ordinary build out of date
unset LAKE_REMOTE_EXEC

solo_ir() {  # solo_ir DIR STATE: as solo, with a module whose code `leanir` generates
  solo "$1" "$2"
  cat > "$1/lakefile.toml" <<'EOF'
name = "solo"
defaultTargets = ["Solo"]
[leanOptions]
experimental.module = true
compiler.postponeCompile = true
[[lean_lib]]
name = "Solo"
EOF
  printf 'module\npublic def Solo.x : Nat := 1\n' > "$1/Solo.lean"
  if [ "$2" = 2 ]; then printf 'public def Solo.y : Nat := 2\n' >> "$1/Solo.lean"; fi
}
ir_race() {  # ir_race NAME WANT VAR=VALUE...: the first build is held as VAR=VALUE... set
  local name=$1 want=$2 tree="$W/$1" first=built c=1 next=stale
  shift 2
  echo "# ROW $name"
  solo_ir "$tree" 1
  first "$name" "$tree" Solo "$@" LAKE_CACHE_DIR="$W/$name.cache" LAKE_ARTIFACT_CACHE=false -- +Solo:c
  solo_ir "$tree" 2
  second "$name" "$tree" Solo +Solo:c
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  if grep -qF 'Solo: another build replaced its outputs before its code was generated' "$W/$name.first.log"; then
    first=refused
  fi
  if [ ! -f "$tree/.lake/build/ir/Solo.c" ]; then c=none
  elif grep -q 'Solo_y' "$tree/.lake/build/ir/Solo.c"; then c=2; fi
  if LAKE_CACHE_DIR="$W/$name.cache2" LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false \
      test_run --dir "$tree.two" build --no-build +Solo:c; then next=ready; fi
  row "$name" "$want" "second=$SECOND first=$first c=$c next=$next"
}
ir_race ir-held "second=waited first=built c=2 next=ready" PROBE_PART=/ir/Solo.c
ir_race ir-replaced "second=published first=refused c=2 next=ready" PROBE_UNLOCK=/Solo.lock PROBE_COUNT=1

base_state() {  # base_state DIR STATE: `Base` in state 1 or 2, or state 1 from another source (`same`)
  printf 'module\n@[inline] public def Base.x : Nat := %s\n' "${2/same/1}" > "$1/Base.lean"
  case $2 in
    2) printf 'public def Base.z : Nat := 3\n' >> "$1/Base.lean" ;;
    same) printf -- '-- the same\n' >> "$1/Base.lean" ;;
  esac
}
ir_import() {  # ir_import NAME STATE WANT: the second build replaces `Base`, which `Solo` imports, with STATE
  local name=$1 state=$2 want=$3 tree="$W/$1" first=built c=none
  echo "# ROW $name"
  solo_ir "$tree" 1
  printf '[[lean_lib]]\nname = "Base"\n' >> "$tree/lakefile.toml"
  printf 'module\npublic import Base\npublic def Solo.y (n : Nat) : Nat := n + Base.x\n' > "$tree/Solo.lean"
  base_state "$tree" 1
  first "$name" "$tree" Base PROBE_UNLOCK=/Solo.lock PROBE_COUNT=1 LAKE_CACHE_DIR="$W/$name.cache" \
    LAKE_ARTIFACT_CACHE=false -- +Solo:c
  if [ -z "$WHY" ] && [ -f "$tree/.lake/build/ir/Solo.c" ]; then WHY="the code of Solo was there when the build was held"; fi
  base_state "$tree" "$state"
  SAME=${state#[12]} second "$name" "$tree" Base +Base:c
  if [ -n "$WHY" ]; then invalid "$name" "$WHY"; return; fi
  if grep -qE "Solo: another process replaced the import '[^']*/Base\.[a-z.]*' after Lake hashed it" "$W/$name.first.log"; then
    first=refused
  elif grep -qE "Solo: it ran against the import '[^']*/Base\.[a-z.]*', which" "$W/$name.first.log"; then first=again; fi
  if [ -f "$tree/.lake/build/ir/Solo.c" ]; then c=made; fi
  row "$name" "$want" "second=$SECOND first=$first c=$c"
}
ir_import ir-import 2 "second=published first=refused c=none"
ir_import ir-import-same same "second=published first=again c=made"

if [ "$rows_bad" != 0 ]; then echo "FAILURE: a row above is BAD or INVALID"; exit 1; fi
echo "the rows hold"
