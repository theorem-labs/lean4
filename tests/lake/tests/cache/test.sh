#!/usr/bin/env bash
source ../common.sh
NO_BUILD_CODE=3

./clean.sh

# Test the functionality of the Lake artifact cache

# Store Lake cache in a local directory
TEST_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" &> /dev/null && pwd)"
CACHE_DIR="$(norm_path "$TEST_DIR")/.lake/cache"
export LAKE_CACHE_DIR="$CACHE_DIR"

# Verify that `lake cache clean` works without a cache directory
test_exp ! -d "$CACHE_DIR"
test_run cache clean

# Test `lake cache services`
LAKE_CONFIG=services.toml test_out_diff <(cat << EOF
cdn
bogus
reservoir
EOF
) cache services

# Verify packages without `enableArtifactCache` do not use the cache by default (the cache root holds the usage store,
# `usage/v1`, which every build writes; the artifact cache is its `artifacts` and `outputs`)
no_artifact_cache() { test_exp ! -d "$CACHE_DIR/artifacts"; test_exp ! -d "$CACHE_DIR/outputs"; }
test_run build -f unset.toml Test:static
no_artifact_cache
# Verify they also do not if `LAKE_ARTIFACT_CACHE` is set to `false`
LAKE_ARTIFACT_CACHE=false test_run build -f unset.toml Test:static
no_artifact_cache
# Verify packages with `enableArtifactCache` set to `false``
# also do not if `LAKE_ARTIFACT_CACHE` is set to `true`
LAKE_ARTIFACT_CACHE=true test_run build -f disabled.toml Test:static
no_artifact_cache
# Verify that packages without `enableArtifactCache` and
# `LAKE_ARTIFACT_CACHE` is set to `true` do use the cache
LAKE_ARTIFACT_CACHE=true test_run build -f unset.toml Test:static
test_exp -d "$CACHE_DIR/artifacts"
./clean.sh

# Ensure a build runs properly with some artifacts cached
test_run build Test:static
test_run build Test:static --no-build --wfail

# Test replay of a cached build
test_out 'Replayed Test:c.o' build +Test:o -v

# Verify that a rebuild with the cache disabled is a no-op
test_run -f disabled.toml build +Test:o --no-build --wfail
test_run -f disabled.toml build Test:static --no-build --wfail

# Verify the cache directory structure was created
test_exp -d "$CACHE_DIR"
test_exp -d "$CACHE_DIR/outputs"
test_exp -d "$CACHE_DIR/artifacts"

# Copy the basic mappings for later
test_cmd cp -r "$CACHE_DIR/outputs" .lake/backup-outputs

# Checked that the cached artifact is in the expected location
# and equivalent to the standard artifact
local_art="$($LAKE -f disabled.toml query +Test:o)"
cache_art="$($LAKE query +Test:o)"
test_exp "$(norm_dirname "$cache_art")" = "$CACHE_DIR/artifacts"
test_exp "$cache_art" != "$local_art"
test_cmd cmp -s "$cache_art" "$local_art"

# Verify supported artifacts use the cache directory
test_run build test:exe Test:static Test:shared \
  +Test:dynlib +Test:o.export +Test:o.noexport +Module
test_cached() {
  target="$1"; shift
  art="$($LAKE query $target)"
  hardlinks="$(stat_ch "$art")"
  echo "${1:-?} artifact cached (links: $hardlinks): $target -> $art"
  test ${1:-} "$(norm_dirname "$art")" = "$CACHE_DIR/artifacts"
  test $hardlinks -gt 1 # check that the cached artifact is hard linked
}
test_cached test:exe !
test_cached Test:static !
test_cached Test:shared !
test_cached +Test:o.export
test_cached +Test:o.noexport
test_cached +Test:dynlib !
test_cached +Test:olean
test_cached +Test:ilean !
test_cached +Test:c
test_cached +Module:olean
test_cached +Module:olean.server
test_cached +Module:olean.private
test_cached +Module:ir

# Verify no `.hash` files end up in the cache directory
check_diff /dev/null <(ls -1 "$CACHE_DIR/*.hash" 2>/dev/null)

# Verify that the executable has the right permissions to be run
test_run exe test

# Create a test module that can be arbitrarily edited and cached
# The `Test` module's artifacts are more carefully managed throught this test
touch Ignored.lean
test_run -v build +Ignored

# Verify that using the cache can be disabled
test_cmd rm -f .lake/build/lib/lean/Ignored.trace
test_status $NO_BUILD_CODE -v -f disabled.toml build +Ignored --no-build
LAKE_ARTIFACT_CACHE=false test_status $NO_BUILD_CODE -v \
  -f unset.toml build +Ignored --no-build

# Verify that using the cache creates a trace file that does not replay
test_out "Reused Ignored" -v build +Ignored
test_exp -f .lake/build/lib/lean/Ignored.trace
test_out "Reused Ignored" -v build +Ignored

# Verify that modifications invalidate the cache
echo "def foo := ()" > Ignored.lean
test_out "Built Ignored" -v build +Ignored

# A mapping that a Lake before the build commit (PC14 r11) wrote is of an older namespace, which Lake never reads: the
# mapping of Ignored's input rewritten as that Lake writes it (format version `2026-02-25`; then the data alone, the
# format before versions), and Ignored's outputs and trace removed, the build restores nothing (it compiles Ignored, or
# the decision keeps it from the store) and names no mapping. The control (the mutant whose `CacheOutput.fromJson?`
# reads any version) restores Ignored from that mapping.
ign_dep=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["depHash"])' \
  .lake/build/lib/lean/Ignored.trace)
ign_map=$(find "$CACHE_DIR/outputs" -name "$ign_dep.json")
test_exp -n "$ign_map"
test_cmd cp "$ign_map" .lake/ign-map.json
for form in version data; do
  python3 - "$ign_map" "$form" <<'EOF'
import json, sys
path, form = sys.argv[1:3]
m = json.load(open(path))
json.dump({**m, "schemaVersion": "2026-02-25"} if form == "version" else m["data"], open(path, "w"))
EOF
  test_cmd rm -f .lake/build/lib/lean/Ignored.*
  test_out_pat 'Built Ignored|Kept Ignored' -v build +Ignored
  no_match_pat 'Reused Ignored|restored artifact from cache|invalid mapping' produced.out
  test_cmd cp .lake/ign-map.json "$ign_map"
done
# An outputs file with the header a Lake before the build commit wrote: `lake cache add` refuses it, naming it
printf '"2026-03-17"\n["%s",%s]\n' "$ign_dep" \
  "$(python3 -c 'import json, sys; print(json.dumps(json.load(open(sys.argv[1]))["data"]))' .lake/ign-map.json)" \
  > .lake/old-outputs.jsonl
test_err "which a Lake before the build commit (PC14 r11) wrote" cache add .lake/old-outputs.jsonl

# Test that repeated switching between different versions
# of a file works correctly with `restoreAllArtifacts = true`
test_run resolve-deps -R -KrestoreAll=true
echo "def bar := ()" > Ignored.lean
test_out "Built Ignored" -v build +Ignored
echo "def foo := ()" > Ignored.lean
test_out "restored artifact from cache" -v build +Ignored --no-build
echo "def bar := ()" > Ignored.lean
test_out "restored artifact from cache" -v build +Ignored --no-build
test_run -v build Test.ImportIgnored
test_run resolve-deps -R

# Test that `LAKE_RESTORE_ARTIFACTS` overrides the
# workspace's (unset) `restoreAllArtifacts` default.
echo "def foo := ()" > Ignored.lean
test_not_out "Ignored.olean" -v build +Ignored --no-build
echo "def bar := ()" > Ignored.lean
LAKE_RESTORE_ARTIFACTS=true test_out "Ignored.olean" -v build +Ignored --no-build

# Test that outdated files are not stored in the cache with `--old`
echo "def baz := ()" > Ignored.lean
test_out "Built Ignored" -v build +Ignored --old
test_out "Replayed Test.ImportIgnored" -v build Test.ImportIgnored --no-build --old
test_err 'Unknown identifier `bar`' -v build Test.ImportIgnored

# Test that truly up-to-date files are still cached with `--old`
test_cmd rm -f .lake/build/lib/lean/Ignored.*
test_out "restored artifact from cache" -v build +Ignored --no-build

# Verify module ileans are restored from the cache
test_run build +Test --no-build
test_cmd rm -f .lake/build/lib/lean/Test.ilean
test_out "restored artifact from cache" -v build +Test --no-build
test_exp -f .lake/build/lib/lean/Test.ilean

# Verify that things work properly if the cached artifact is removed
test_cmd rm -f "$cache_art"
test_out "Replayed Test:c.o" build +Test:o -v --no-build
test_exp -f "$cache_art" # artifact should be re-cached
test_cmd rm -r "$CACHE_DIR/outputs"
test_out "Replayed Test:c.o" build +Test:o -v --no-build
test_exp -f "$cache_art" # artifact should be re-cached

# Verify that upstream cache mappings are restored
test_out "Replayed Test:c.o" build Test:static -v --no-build
ls .lake/backup-outputs > .lake/backup-outputs.txt
check_diff .lake/backup-outputs.txt <(ls "$CACHE_DIR/outputs")

# Verify that things work properly if the local artifact is removed
test_cmd rm -f "$local_art"
test_out "Replayed Test:c.o" build +Test:o -v --no-build
test_cmd rm -f "$local_art.trace"
test_out "Reused Test:c.o" build +Test:o -v --no-build

# Verify that if the input cache is missing,
# the cached artifact is still used via the output hash in the trace
test_cmd rm -rf "$CACHE_DIR/outputs" .lake/build/ir/Test.c
test_run -v build +Test:c --no-build

# Verify that Lake does not attempt overwrite an existing artifact
test_cmd rm -rf "$CACHE_DIR/outputs" .lake/build/lib/lean/Ignored.trace
test_run -v build +Ignored

# Verify that the olean does not need to be present in the build directory
test_cmd rm -f .lake/build/lib/lean/Test.olean .lake/build/lib/lean/Test/Imported.olean
test_run -v build +Test.Imported --no-build --wfail
test_run -v build +Test

# Test producing an output mappings file
test_lines() {
  expected=$1; file=$2
  actual=$(wc -l < $file)
  echo "? wc -l $file ($actual) = $expected"
  if test $actual = $expected; then
    return 0
  else
    cat "$file"
    return 1
  fi
}
test_run build Test -o .lake/outputs.jsonl
test_exp -f .lake/outputs.jsonl
test_lines 3 .lake/outputs.jsonl
test_run build Test:static -o .lake/outputs.jsonl
test_lines 6 .lake/outputs.jsonl

# Test that platform-dependent outputs are not included
# in the mappings file for platform-independent packages
test_run -f platformIndependent.toml build Test:static -o .lake/outputs.jsonl
test_lines 3 .lake/outputs.jsonl

# Test producing output mappings for a dependency with `--package`
test_run -f dep.toml update
# Only the covered targets of the selected package are tracked,
# even when targets of other packages are built as well
test_run -f dep.toml build Test @dep/Dep -o .lake/outputs.jsonl --package=dep
test_lines 2 .lake/outputs.jsonl
test_run -f dep.toml build Test -o .lake/outputs.jsonl --package=dep
test_lines 1 .lake/outputs.jsonl
# Without `--package`, the root is tracked
test_run -f dep.toml build Test @dep/Dep -o .lake/outputs.jsonl
test_lines 3 .lake/outputs.jsonl
# The platform independence of the selected package (not of the root)
# decides whether platform-dependent outputs are included
test_run -f dep.toml build @dep/Dep:static -o .lake/outputs.jsonl --package=dep
test_lines 4 .lake/outputs.jsonl
test_run -f dep.toml build Test:static -o .lake/outputs.jsonl
test_lines 3 .lake/outputs.jsonl
# A selected package without the artifact cache enabled is reported,
# but its mappings are still produced
LAKE_ARTIFACT_CACHE=false test_out \
  'dep: the artifact cache is not enabled for this package' \
  -f dep.toml build @dep/Dep -o .lake/outputs.jsonl --package=dep
test_lines 2 .lake/outputs.jsonl
test_err 'unknown package `bogus`' \
  -f dep.toml build Test -o .lake/outputs.jsonl --package=bogus
test_err '`--package` requires `-o`' -f dep.toml build Test --package=dep
test_run update

# Test `lake cache stage` and `lake cache unstage`
test_run build Test:static -o .lake/outputs.jsonl
test_lines 6 .lake/outputs.jsonl

# Verify `cache stage` copies artifacts to the staging directory
test_run cache stage .lake/outputs.jsonl .lake/staging
test_exp -d .lake/staging
test_exp -f .lake/staging/outputs.jsonl
test_cmd cmp -s .lake/outputs.jsonl .lake/staging/outputs.jsonl

# Verify `cache unstage` restores artifacts to the cache
test_cmd rm -rf "$CACHE_DIR/artifacts"
test_exp ! -d "$CACHE_DIR/artifacts"
test_run cache unstage .lake/staging
test_exp -d "$CACHE_DIR/artifacts"
test_run build Test:static --no-build

# Verify that `cache stage` fails if cached artifacts are missing
test_cmd rm -rf "$CACHE_DIR/artifacts"
test_err 'artifact not found in cache' cache stage .lake/outputs.jsonl .lake/staging-fail
test_run cache unstage .lake/staging

# Verify that `cache unstage` fails if staging artifacts are missing
test_cmd mkdir -p .lake/staging-empty
test_cmd cp .lake/outputs.jsonl .lake/staging-empty/outputs.jsonl
test_err 'artifact not found in staging directory' cache unstage .lake/staging-empty \
  --force-overwrite # needed since the artifact is in the cache

# Test stage/unstage behavior regarding `--no-overwrite` / `--force-overwrite`
test_cmd rm -rf "$CACHE_DIR"
test_run build Test:static -o .lake/outputs.jsonl
cache_art=$(echo "$CACHE_DIR"/artifacts/*.a)
test_exp -s $cache_art
staging_art=$(echo .lake/staging/*.a)
test_exp -s $staging_art
# Verify stage overwritting
test_cmd rm -rf .lake/staging
test_run cache stage .lake/outputs.jsonl .lake/staging --no-overwrite
test_exp -f $staging_art # verify copy can occur with `--no-overwrite`
test_cmd rm $staging_art
test_cmd touch $staging_art
test_exp ! -s $staging_art
test_run cache stage .lake/outputs.jsonl .lake/staging
test_exp ! -s $staging_art
test_run cache stage .lake/outputs.jsonl .lake/staging --force-overwrite
test_exp -s $staging_art
# Verify unstage overwritting (of a cache artifact without its hash's bytes, here an empty file)
test_cmd rm -rf "$CACHE_DIR"
test_run cache unstage .lake/staging --no-overwrite
test_exp -f $cache_art # verify copy can occur with `--no-overwrite`
test_cmd rm -f $cache_art
test_cmd touch $cache_art
test_exp ! -s $cache_art
test_run cache unstage .lake/staging
test_exp ! -s $cache_art
test_run cache unstage .lake/staging --force-overwrite
test_exp -s $cache_art
# Verify that `cache unstage` does not copy a staged artifact without its hash's bytes, also with
# `--force-overwrite`, and keeps the cache's artifact
test_cmd rm $staging_art
test_cmd touch $staging_art
test_err 'staged artifact does not match its content hash' \
  cache unstage .lake/staging --force-overwrite
test_exp -s $cache_art

# Verify that `lake cache clean` deletes the cache directory
test_exp -d "$CACHE_DIR"
test_run cache clean
test_exp ! -d "$CACHE_DIR"

# Verify cached artifacts are not re-downloaded and that
# artifacts sharing a content hash across extensions are restored locally
# (and thus that artifacts are deduplicated by hash)
rm -rf "$CACHE_DIR"
mkdir -p "$CACHE_DIR/artifacts"
hsh=0123456789abcdef
schema_ver=2026-12-24 # cache map schema version (the namespace a build's commit writes, PC14 r11)
echo "arbitrary artifact contents" > "$CACHE_DIR/artifacts/$hsh.o"
# An already-cached artifact is not re-downloaded
cat <<EOF > .lake/dummy-outputs.jsonl
"$schema_ver"
["aaaaaaaaaaaaaaaa","$hsh.o"]
EOF
test_run cache get .lake/dummy-outputs.jsonl --scope=test
# A shared content hash restores each extension by local copy
test_exp ! -f "$CACHE_DIR/artifacts/$hsh.dup"
cat <<EOF > .lake/dummy-outputs.jsonl
"$schema_ver"
["aaaaaaaaaaaaaaaa","$hsh.o"]
["bbbbbbbbbbbbbbbb","$hsh.dup"]
EOF
test_run cache get .lake/dummy-outputs.jsonl --scope=test
test_exp -f "$CACHE_DIR/artifacts/$hsh.dup"
test_cmd cmp -s "$CACHE_DIR/artifacts/$hsh.o" "$CACHE_DIR/artifacts/$hsh.dup"

# Verify all artifacts restore from the cache and
# use the build directory with `restoreAllArtifacts`
test_cmd rm -rf "$CACHE_DIR" .lake/build
test_run build -R -KrestoreAll=true test:exe Test:static Test:shared \
  +Test:dynlib +Test:o.export +Test:o.noexport +Module
test_cmd rm -rf .lake/build
test_run build -v --no-build test:exe Test:static Test:shared \
  +Test:dynlib +Test:o.export +Test:o.noexport +Module
test_restored() {
  target="$1"; shift
  art="$($LAKE query $target)"
  hardlinks="$(stat_ch "$art")"
  echo "! artifact cached (links: $hardlinks): $target -> $art"
  test ! "$(norm_dirname "$art")" = "$CACHE_DIR/artifacts"
  test $hardlinks -gt 1 # check that the restored artifact is hard linked
  if [ -n "${1:-}" ]; then
    test "$(basename "$art")" = "$1"
  fi
}
test_restored test:exe
test_restored Test:static
test_restored Test:shared
test_restored +Test:o.export Test.c.o.export
test_restored +Test:o.noexport Test.c.o.noexport
test_restored +Test:dynlib
test_restored +Test:olean Test.olean
test_restored +Test:ilean Test.ilean
test_restored +Test:c Test.c
test_restored +Module:olean Module.olean
test_restored +Module:olean.server Module.olean.server
test_restored +Module:olean.private Module.olean.private
test_restored +Module:ir Module.ir

# Verify that a hard linked restored executable is given the right
# permissions to run even if the cached artifact lacked them (e.g.,
# because it came from `lake cache get`)
test_cmd chmod 444 $CACHE_DIR/artifacts/*
test_cmd rm -rf .lake/build/bin
test_run exe test

# Verify that invalid outputs do not break Lake.
# https://github.com/leanprover/lean4/issues/14670
if command -v jq > /dev/null; then # skip if no jq found
  libPath=$($LAKE query Test:static)
  test_cmd rm -f $libPath
  inputHash=$(jq -r '.depHash' $libPath.trace)
  echo $inputHash
  test_cmd rm -f $libPath.trace
  echo bogus > "$CACHE_DIR/outputs/test/$inputHash.json"
  test_out 'invalid JSON' build Test:static -v --iofail
  test_exp -f $libPath
  test_cmd rm -f $libPath $libPath.trace
  # The data alone (the format before versions) is of an older namespace (PC14 r11): it is no mapping, not read
  echo '"bogus"' > "$CACHE_DIR/outputs/test/$inputHash.json"
  test_out 'not read: a mapping of format' build Test:static -v --iofail
  test_exp -f $libPath
  test_cmd rm -f $libPath $libPath.trace
  # A mapping of the current format whose data names no outputs is reported and built
  printf '{"schemaVersion": "2026-12-24", "data": "bogus"}\n' > "$CACHE_DIR/outputs/test/$inputHash.json"
  test_out 'some output(s) have issues' build Test:static -v --iofail
  test_exp -f $libPath
fi

# Verify that targets restored from the cache replay the log of their build:
# a copy of a package at another path that shares the cache prints the same
# messages as the tree that built it, without building anything itself.
LOG_CACHE="$(norm_path "$TEST_DIR")/.lake/log-cache"
test_cmd mkdir -p .lake/log
test_cmd cp -r log .lake/log/tree1
test_cmd cp -r log .lake/log/tree2
test_cmd chmod -R u+w .lake/log
# with_cache CACHE CMD...: run CMD with the artifact cache on and stored in CACHE
with_cache() {
  cache="$1"; shift
  LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true "$@"
}
# cache_build CACHE TREE ARGS...: `lake build ARGS...` in the copy TREE with the cache in CACHE
cache_build() {
  cache="$1"; tree="$2"; shift 2
  with_cache "$cache" lake_out -d ".lake/log/$tree" build "$@"
}
# log_msgs FILE: save the messages that the jobs of the last build printed
# (what follows the first job line, without the job lines and the summary)
log_msgs() {
  awk '/^[^ ]+ \[[0-9]+\/[0-9]+\] /{jobs=1; next} /^(Build completed|All targets up-to-date)/{next} jobs' \
    produced.out > "$1"
}
# Modules: the `sorry` warning and the linter warning
cache_build "$LOG_CACHE" tree1 Log
log_msgs .lake/log/mods.expected
match_text 'declaration uses' .lake/log/mods.expected
match_text 'linter.unusedVariables' .lake/log/mods.expected
# The cached logs name no path of the tree that built them (the trace's
# verbose entry with the command line of `lean` does)
log_maps() { cat "$LOG_CACHE"/outputs/log/*.json > .lake/log/maps.json; }
log_maps
no_match_text tree1 .lake/log/maps.json
cache_build "$LOG_CACHE" tree2 Log --no-build
log_msgs .lake/log/mods.out
check_diff .lake/log/mods.expected .lake/log/mods.out
# A second build replays them from the tree's own traces
cache_build "$LOG_CACHE" tree2 Log --no-build
log_msgs .lake/log/mods.out
check_diff .lake/log/mods.expected .lake/log/mods.out
# `--wfail` fails on the restored warnings as it does on the built ones
test_cmd rm -rf .lake/log/tree2/.lake
with_cache "$LOG_CACHE" test_status 1 -d .lake/log/tree2 build Log --no-build --wfail
# A mapping written from a trace (the cache lost the mapping, and the trace
# still names outputs in the cache) keeps the trace's log
test_cmd rm -rf "$LOG_CACHE/outputs"
cache_build "$LOG_CACHE" tree1 Log --no-build
log_maps
match_text 'declaration uses' .lake/log/maps.json
test_cmd rm -rf .lake/log/tree2/.lake
cache_build "$LOG_CACHE" tree2 Log --no-build
log_msgs .lake/log/mods.out
check_diff .lake/log/mods.expected .lake/log/mods.out
# Other artifacts (`buildArtifactUnlessUpToDate`)
cache_build "$LOG_CACHE" tree1 warnArt
log_msgs .lake/log/art.expected
match_text 'a warning logged by its build' .lake/log/art.expected
match_text 'an info message logged by its build' .lake/log/art.expected
cache_build "$LOG_CACHE" tree2 warnArt --no-build
log_msgs .lake/log/art.out
check_diff .lake/log/art.expected .lake/log/art.out
# Modules unpacked from an archive in the cache
cache_build "$LOG_CACHE" tree1 Log -o "$TEST_DIR/.lake/log/outputs.jsonl"
with_cache "$LOG_CACHE" test_run -d .lake/log/tree1 cache add "$TEST_DIR/.lake/log/outputs.jsonl"
log_maps
match_text ltar .lake/log/maps.json
# `cache add` wrote the module mappings without a log
no_match_text 'declaration uses' .lake/log/maps.json
test_cmd rm -rf .lake/log/tree2/.lake
cache_build "$LOG_CACHE" tree2 Log --no-build
match_text 'Unpacked Log.Sorry' produced.out
log_msgs .lake/log/mods.out
check_diff .lake/log/mods.expected .lake/log/mods.out
# The unpack rewrote the mapping with the log of the archive's trace
log_maps
match_text 'declaration uses' .lake/log/maps.json
# Mappings without a log (as written by older versions of Lake) still restore
if command -v jq > /dev/null; then # skip if no jq found
  for f in "$LOG_CACHE"/outputs/log/*.json; do
    jq 'del(.log)' "$f" > "$f.new"
    test_cmd mv "$f.new" "$f"
  done
  log_maps
  no_match_text '"log"' .lake/log/maps.json
  test_cmd rm -rf .lake/log/tree2/.lake
  cache_build "$LOG_CACHE" tree2 Log warnArt --no-build
  log_msgs .lake/log/old.out
  check_diff /dev/null .lake/log/old.out
fi

# A replay stores the log it replayed. Where Lake rechecks the outputs a replay
# keeps against the hashes their trace records, changing them after the build
# (below) makes it rebuild them, and the cache must then keep the log of that
# rebuild alone. Either way, a copy that restores them prints each message once.
REBUILD_CACHE="$(norm_path "$TEST_DIR")/.lake/rebuild-cache"
test_cmd cp -r log .lake/log/tree3
test_cmd cp -r log .lake/log/tree4
test_cmd chmod -R u+w .lake/log/tree3 .lake/log/tree4
cache_build "$REBUILD_CACHE" tree3 Log.Sorry warnArt
for f in .lake/log/tree3/.lake/build/lib/lean/Log/Sorry.olean .lake/log/tree3/.lake/build/warn.txt; do
  test_cmd chmod u+w "$f"
  echo changed >> "$f"
  test_cmd rm -f "$f.hash"
done
test_cmd rm -rf "$REBUILD_CACHE"
cache_build "$REBUILD_CACHE" tree3 Log.Sorry warnArt
cache_build "$REBUILD_CACHE" tree4 Log.Sorry warnArt --no-build
log_msgs .lake/log/rebuild.out
test_cmd_eq 1 grep -c 'declaration uses' .lake/log/rebuild.out
test_cmd_eq 1 grep -c 'a warning logged by its build' .lake/log/rebuild.out


# A change to an import that `Log.Lint` does not use goes to the decision, which keeps `Log.Lint` from the usage store:
# it restores the entry's parts, so an output changed in the build directory since (its `.ilean`) is replaced by the
# bytes the store holds, and publishes them to the cache with the entry's log, that of the build alone: a copy that
# restores it prints the module's warning once and not Lake's.
CUTOFF_CACHE="$(norm_path "$TEST_DIR")/.lake/cutoff-cache"
test_cmd cp -r log .lake/log/tree5
test_cmd cp -r log .lake/log/tree6
test_cmd chmod -R u+w .lake/log/tree5 .lake/log/tree6
LAKE_RESTORE_ARTIFACTS=true cache_build "$CUTOFF_CACHE" tree5 Log.Lint
f=.lake/log/tree5/.lake/build/lib/lean/Log/Lint.ilean
test_cmd cp "$f" .lake/log/lint-ilean.built
for tree in tree5 tree6; do
  echo 'theorem notUsedByLint : True := trivial' >> ".lake/log/$tree/Log/Sorry.lean"
done
# Change a copy of the output, not the hard link to its cache entry
test_cmd cp "$f" "$f.new"
test_cmd chmod u+w "$f.new"
echo changed >> "$f.new"
test_cmd mv -f "$f.new" "$f"
test_cmd rm -f "$f.hash"
LAKE_RESTORE_ARTIFACTS=true cache_build "$CUTOFF_CACHE" tree5 Log.Lint -v
match_text 'Kept Log.Lint (' produced.out
test_cmd cmp .lake/log/lint-ilean.built "$f"
LAKE_RESTORE_ARTIFACTS=true cache_build "$CUTOFF_CACHE" tree6 Log.Lint --no-build
log_msgs .lake/log/cutoff.out
test_cmd_eq 1 grep -c 'not explicitly referenced' .lake/log/cutoff.out
no_match_text 'does not match its trace' .lake/log/cutoff.out

# Cleanup
rm -f produced.* Ignored.lean
