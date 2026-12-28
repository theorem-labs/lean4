#!/usr/bin/env bash
source ../common.sh
./clean.sh
HERE=$(pwd)
W="$HERE/work"
mkdir -p "$W/seed/T" "$W/readonly/T"
printf 'name = "sidecars"\n[[lean_lib]]\nname = "T"\n' > "$W/seed/lakefile.toml"
printf '/-! A dependency for service-cache sidecar tests. -/\ndef m : Nat := 1\n' > "$W/seed/T/M.lean"
printf 'import T.M\n/-! A cached user of the dependency. -/\ndef d : Nat := m + 1\n' > "$W/seed/T/D.lean"
cp "$W/seed/lakefile.toml" "$W/readonly/"
cp "$W/seed/T/"*.lean "$W/readonly/T/"
export LAKE_CACHE_DIR="$W/cache"
# An ordinary seed gives a service build nothing (src/lake/README.md, "Local Cache in Build-Service Mode"): with no
# answer from the service the build fails, and does not take the ordinary outputs
mkdir "$W/ordinary"
cp -r "$W/seed/lakefile.toml" "$W/seed/T" "$W/ordinary/"
LAKE_CACHE_DIR="$W/ordinary-cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  test_run -d "$W/ordinary" build T.D
export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_FALLBACK=fail
lake_test_reclient "$W"
export LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)" FAKE_CAS="$W/cas"
rm "$W/ordinary/.lake/build/lib/lean/T/D.olean"
status=0
LAKE_CACHE_DIR="$W/ordinary-cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false FAKE_UNREACHABLE=1 \
  test_run -d "$W/ordinary" build T.D || status=$?
test_exp "$status" = 75

LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true test_run -d "$W/seed" build T.D
B="$W/seed/.lake/build/lib/lean/T"
# Each compile writes its question trace and contribution record beside its outputs
for f in M.qtrace M.qcontrib D.qtrace D.qcontrib; do test_exp -s "$B/$f"; done
cp "$B/D.olean" "$W/D.olean"
MAP=$(python3 - "$B/D.trace" "$LAKE_CACHE_DIR" <<'PY'
import json, pathlib, sys
trace = json.loads(pathlib.Path(sys.argv[1]).read_text())
print(pathlib.Path(sys.argv[2])/'outputs/sidecars'/f"{trace['depHash']}.json")
PY
)
test_exp -f "$MAP"
cp "$MAP" "$W/mapping-before.json"
usage_cutoff_off

# Force the trace-based cache path. The service does not answer, so only a restore builds the tree.
rm "$B/D.olean"
LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false FAKE_UNREACHABLE=1 FAKE_LOG="$W/writable.log" \
  test_out '0 cached (0 from manifest), 0 executed, 0 local;' -d "$W/seed" build T.D
test_cmd cmp "$W/D.olean" "$B/D.olean"
python3 - "$W/mapping-before.json" "$MAP" <<'PY'
import json, sys
before, after = [json.load(open(path))['data'] for path in sys.argv[1:]]
assert after == before, (before, after)
PY

# A read-only cache restores all artifacts to the tree even when restoreAllArtifacts is false. The service does not
# answer, so the step reaches the restore.
env -u LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS=false FAKE_UNREACHABLE=1 FAKE_LOG="$W/readonly.log" \
  "$LAKE" -d "$W/readonly" build T.D > "$W/readonly.out" 2>&1
cat "$W/readonly.out"
match_text '0 cached (0 from manifest), 0 executed, 0 local;' "$W/readonly.out"
for f in M.olean D.olean D.ilean; do
  test_exp -f "$W/readonly/.lake/build/lib/lean/T/$f"
done
test_cmd cmp "$W/D.olean" "$W/readonly/.lake/build/lib/lean/T/D.olean"
# With outputs left on the service (`LAKE_REMOTE_EXEC_LAZY=1`), a file that a target names comes from Lake's cache too
# while the service does not answer
rm "$B/D.olean"
LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_UNREACHABLE=1 FAKE_LOG="$W/lazy.log" \
  test_run -d "$W/seed" build +T.D:olean
test_cmd cmp "$W/D.olean" "$B/D.olean"
# A separate cold build proves this recorder sees real compiler requests.
mkdir "$W/cold"
cp -r "$W/seed/lakefile.toml" "$W/seed/T" "$W/cold/"
FAKE_LOG="$W/cold.log" LAKE_CACHE_DIR="$W/cold-cache" \
  test_run -d "$W/cold" build T.D
python3 - "$W/cold.log" "$W/writable.log" "$W/readonly.log" "$W/lazy.log" <<'PY'
import json, sys
from pathlib import Path

def runs(path):
    return [r["params"]["target"] for r in map(json.loads, path.read_text().splitlines())
            if r.get("method") == "run" and r["params"]["target"] != "lean-runtime-probe"] if path.exists() else []

assert sorted(runs(Path(sys.argv[1]))) == ["T.D", "T.M"], sys.argv[1]
for name in sys.argv[2:]:
    assert not runs(Path(name)), (name, runs(Path(name)))
PY
rm "$(usage_store)/ctl/cutoff"

# An ordinary build takes nothing of the service's either: it compiles T.D, and its entry is the one of the next step.
unset LAKE_REMOTE_EXEC
LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  test_out 'Built T.D' -d "$W/seed" build -v T.D
test_exp -f "$B/D.olean"

# With T.D's question records gone from the tree, an edit of T.M that T.D does not use keeps T.D from the usage store
# (C4), which holds the entry of its compile, and the keep puts the contribution record back, which T.D's importers read.
# A question trace is only a compile's. What is kept is what a clean build of the same sources makes.
rm -f "$B/D.qtrace" "$B/D.qcontrib"
printf '/-! A dependency for service-cache sidecar tests. -/\ndef m : Nat := 1\ndef unused : Nat := 2\n' > "$W/seed/T/M.lean"
LAKE_USAGE_DECISIONS="$W/keep.decisions.jsonl" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  lake_out -d "$W/seed" build -v T.D
match_text 'Built T.M' produced.out
match_text 'Replayed T.D' produced.out
no_match_text 'Built T.D' produced.out
test_cmd usage_kept "$W/keep.decisions.jsonl" T.D
test_exp -s "$B/D.qcontrib"
mkdir -p "$W/clean"
cp "$W/seed/lakefile.toml" "$W/clean/"
cp -r "$W/seed/T" "$W/clean/"
LAKE_CACHE_DIR="$W/clean-cache" LAKE_ARTIFACT_CACHE=false test_run -d "$W/clean" build T.D
for f in lib/lean/T/D.olean lib/lean/T/D.ilean ir/T/D.c; do
  test_cmd cmp "$W/clean/.lake/build/$f" "$W/seed/.lake/build/$f"
done
