#!/usr/bin/env bash
# What `LAKE_USAGE_KEEP=off` does to a module that an earlier build kept.
# With no Lake cache (LAKE_CACHE_DIR empty) and keeps on, A changes until B, which imports it, is kept. Then:
#   filled   the same tree with LAKE_USAGE_KEEP=off: B is up to date, so it is replayed and nothing is decided (Env.lean: "a module whose trace is up to date is replayed as always")
#   control  the same tree with LAKE_USAGE_KEEP=off and a new, empty LAKE_CACHE_DIR: B goes to the decision and compiles
source ../common.sh
work=$PWD/work; rm -rf "$work"; mkdir -p "$work/ws"; ws=$work/ws fails=0
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
export LAKE_CACHE_DIR=
printf 'name = "keepofffilled"\ndefaultTargets = ["B"]\n\n[[lean_lib]]\nname = "A"\n\n[[lean_lib]]\nname = "B"\n' > "$ws/lakefile.toml"
printf 'prelude\ninductive TA where\n  | a\n  | b\n' > "$ws/A.lean"
printf 'prelude\nimport A\ndef tb : TA := TA.a\n' > "$ws/B.lean"
row() { if [ "$2" = 0 ]; then echo "ROW $1: ok"; else echo "ROW $1: FAIL: $3"; fails=$((fails + 1)); fi; }
build() {
  local n=$1 rc=0; shift; : > "$work/$n.dec"
  (cd "$ws" && env LAKE_USAGE_DECISIONS="$work/$n.dec" "$@" "$LAKE" build -v) > "$work/$n.out" 2>&1 || rc=$?
  echo "BUILD $n ($*): exit $rc; B.olean $(stat -c '%i %y' "$ws/.lake/build/lib/lean/B.olean" 2>&1); decisions: $(tr '\n' ' ' < "$work/$n.dec" | cut -c1-1500)"
  sed 's/^/  | /' "$work/$n.out" | cut -c1-260
  return $rc
}
of() { stat -c '%i %y' "$ws/.lake/build/lib/lean/B.olean"; }
build first || { echo "ROW filled: UNKNOWN: the first build failed"; exit 1; }
k=0
for i in 1 2 3; do
  printf 'def u%s : TA := TA.b\n' $i >> "$ws/A.lean"
  build keep$i || { echo "ROW filled: UNKNOWN: a build failed"; exit 1; }
  if usage_kept "$work/keep$i.dec" B; then k=1; break; fi
done
[ $k = 1 ] || { echo "ROW filled: UNKNOWN: B was never kept, so there is nothing to ask"; exit 1; }
was=$(of)
r=0; build filled LAKE_USAGE_KEEP=off || r=1
grep -q 'Build completed successfully' "$work/filled.out" || r=1
[ ! -s "$work/filled.dec" ] || r=1
[ "$(of)" = "$was" ] || r=1
row filled $r "B was not replayed: it was $was, is $(of)"
mkdir -p "$work/fresh"
r=0; build control LAKE_USAGE_KEEP=off LAKE_CACHE_DIR="$work/fresh" || r=1
usage_compiled "$work/control.dec" B || r=1
row control $r "no decision that compiles B"
[ $fails = 0 ] || { echo "FAILURE: $fails rows"; exit 1; }
echo "both rows as ruled"
