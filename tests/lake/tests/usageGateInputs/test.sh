#!/usr/bin/env bash
# What Buck's gate hands `lake decide` beside COMPILE.json (C5, C6), on a compile Buck describes outside any Lake
# workspace (`../usageSharedStore/BuckWorld.lean`), recorded in a store directory that the gate's action holds:
# `--graph-record`, the module's OneGraph record, which must bind COMPILE.json and the source bytes, and
# `--part-digests`, the closure parts' digests Buck has bound, which the binding check takes instead of hashing. Each
# row is judged from DECISION.json; each refusal row's control is the matching input, which keeps. And the two refusals
# that `lake build` has beside its decision: `LAKE_USAGE_KEEP=off`, and an entry the build service lost an output of. The
# compile's toolchain is a fixture the decision admits (`../usageContracts/fixture.lean`).
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
unset LAKE_USAGE_DECISIONS LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD
export LAKE_CACHE_DIR=$work/cache

bw=$work/buck
mkdir -p "$bw"
lean --run ../usageSharedStore/BuckWorld.lean "$bw" > "$work/buck.world" || fail "BuckWorld.lean: $(cat "$work/buck.world")"
lean --run ../usageContracts/fixture.lean "$bw/toolchain" > "$work/tc.out" 2>&1 || fail "the fixture toolchain"
cp "$bw/handed-with.json" "$bw/out/handed.json"
# M's compile read no file but its imports: `lake decide` keeps no other (`../usageSharedStore`)
cp "$bw/out/reads-none.json" "$bw/out/reads.json"
store=$work/store/usage/v1
(cd "$bw" && "$LAKE" cache usage-record --compile COMPILE.json --outputs out --writer buck --store "$store") \
  > "$work/record.out" 2>&1 || fail "usage-record: $(cat "$work/record.out")"
(cd "$bw" && "$LAKE" usage control init --store "$store") > "$work/init.out" 2>&1 || fail "init: $(cat "$work/init.out")"

# decide NAME [ARGS...]: `lake decide` of M against the store, its record in work/NAME.dec.
decide() {
  local name=$1
  shift
  (cd "$bw" && "$LAKE" decide --compile COMPILE.json --store "${STORE:-$store}" "$@" --out "$work/$name.dec") \
    > "$work/$name.out" 2>&1 || fail "$name: lake decide failed: $(cat "$work/$name.out")"
}
expect() {
  local name=$1 verdict=$2 rule=${3:-} got_v got_r
  got_v=$(usage_decision "$work/$name.dec" M verdict) || got_v=
  got_r=$(usage_decision "$work/$name.dec" M rule) || got_r=
  if [ "$got_v" = "$verdict" ] && { [ -z "$rule" ] || [ "$got_r" = "$rule" ]; }; then ok "$name: $verdict ${rule:-}"
  else fail "$name: expected $verdict ${rule:-}, got $(cat "$work/$name.dec" 2> /dev/null)"; fi
}
# record OUT [PYTHON]: M's OneGraph record, as lean_graph.py writes it, from COMPILE.json; PYTHON edits the dict `r`.
record() {
  python3 - "$bw/COMPILE.json" "$1" "${2:-pass}" <<'EOF'
import json, sys
c = json.load(open(sys.argv[1]))
def edge(i):
    return {"module": i["module"], "all": i.get("importAll", False), "exported": i.get("isExported", True),
            "meta": i.get("isMeta", False)}
r = {"version": 1, "name": c["module"], "components": c["components"], "package": "buck", "library": "L",
     "path": "M.lean", "source": c["source"], "generated": None, "precompile": c["precompile"],
     "prelude": c["prelude"], "header_end": 0, "header_only": False, "is_module": c["is_module"], "errors": [],
     "imports": [edge(i) for i in c["imports"]]}
exec(sys.argv[3])
open(sys.argv[2], "w").write(json.dumps(r, sort_keys=True, separators=(",", ":")) + "\n")
EOF
}

decide base
expect base keep

## The refusals that rest on no input of the compile, the same as `lake build`'s

LAKE_USAGE_KEEP=off decide keep-off
expect keep-off compile keep-off
# The build service lost an output of the kept entry: the store marks the entry as retired (`retiredHeldEntryFile`)
cp -r "$work/store" "$work/store-retired"
mkdir -p "$work/store-retired/usage/v1/service-retired"
: > "$work/store-retired/usage/v1/service-retired/$(usage_decision "$work/base.dec" M entry)"
STORE=$work/store-retired/usage/v1 decide retired
expect retired compile held-records

## --graph-record

record "$work/rec.json"
decide rec --graph-record "$work/rec.json"
expect rec keep
record "$work/rec-v2.json" 'r["version"] = 2'
decide rec-v2 --graph-record "$work/rec-v2.json"
expect rec-v2 compile version
record "$work/rec-name.json" 'r["name"] = "N"; r["components"] = ["N"]'
decide rec-name --graph-record "$work/rec-name.json"
expect rec-name compile binding
record "$work/rec-module.json" 'r["is_module"] = not r["is_module"]'
decide rec-module --graph-record "$work/rec-module.json"
expect rec-module compile binding
record "$work/rec-prelude.json" 'r["prelude"] = not r["prelude"]'
decide rec-prelude --graph-record "$work/rec-prelude.json"
expect rec-prelude compile binding
record "$work/rec-precompile.json" 'r["precompile"] = not r["precompile"]'
decide rec-precompile --graph-record "$work/rec-precompile.json"
expect rec-precompile compile binding
record "$work/rec-extra.json" 'r["imports"].append({"module": "B", "all": False, "exported": True, "meta": False})'
decide rec-extra --graph-record "$work/rec-extra.json"
expect rec-extra compile binding
record "$work/rec-all.json" 'r["imports"][0]["all"] = True'
decide rec-all --graph-record "$work/rec-all.json"
expect rec-all compile binding
record "$work/rec-source.json" 'r["source"] = "sha256:" + "0" * 64 + ":" + r["source"].split(":")[2]'
decide rec-source --graph-record "$work/rec-source.json"
expect rec-source compile binding
# The source bytes at source_path changed after COMPILE.json and the record were made: the three are not one digest.
cp "$bw/M.lean" "$work/M.lean.saved"
printf 'prelude\nimport A\n-- edited\n' > "$bw/M.lean"
decide rec-bytes --graph-record "$work/rec.json"
expect rec-bytes compile binding
cp "$work/M.lean.saved" "$bw/M.lean"
decide rec-restored --graph-record "$work/rec.json"
expect rec-restored keep
# The rules before the binding check come first: with the cutoff off, a record that does not bind gives
# `cutoff-disabled`; in a store with no control, `store-unreadable`.
cp -r "$work/store" "$work/store-off"
(cd "$bw" && "$LAKE" usage control disable --reason test --store "$work/store-off/usage/v1") > "$work/off.out" 2>&1 ||
  fail "disable: $(cat "$work/off.out")"
STORE=$work/store-off/usage/v1 decide rec-off --graph-record "$work/rec-name.json"
expect rec-off compile cutoff-disabled
cp -r "$work/store" "$work/store-none"
rm "$work/store-none/usage/v1/ctl/cutoff"
STORE=$work/store-none/usage/v1 decide rec-none --graph-record "$work/rec-name.json"
expect rec-none compile store-unreadable

## --part-digests

a_sha=$(sha256sum < "$bw/A.olean" | cut -c1-64)
a_size=$(wc -c < "$bw/A.olean")
printf '{"%s":"%s:%s"}' "$bw/A.olean" "$a_sha" "$a_size" > "$work/digests.json"
printf '{"%s":"%s"}' "$bw/A.olean" "$(printf x | sha256sum | cut -c1-64)" > "$work/digests-wrong.json"
decide pd --part-digests "$work/digests.json"
expect pd keep
# A given digest that is not the part's (here, not the one its record binds) is never kept.
decide pd-wrong --part-digests "$work/digests-wrong.json"
expect pd-wrong compile binding
# The decision takes the given digest and does not hash the part: with A.olean gone from the action's inputs it keeps;
# control: without the digests, it cannot (no keep, or no decision at all, since the part cannot be hashed).
mv "$bw/A.olean" "$work/A.olean.saved"
decide pd-gone --part-digests "$work/digests.json"
expect pd-gone keep
(cd "$bw" && "$LAKE" decide --compile COMPILE.json --store "$store" --out "$work/pd-gone-control.dec") \
  > "$work/pd-gone-control.out" 2>&1 && rc=0 || rc=$?
v=$(usage_decision "$work/pd-gone-control.dec" M verdict 2> /dev/null) || v=
if [ "$v" != keep ]; then ok "pd-gone-control: without --part-digests, a missing part is not kept (exit $rc, ${v:-no record})"
else fail "pd-gone-control: kept with A.olean gone"; fi
mv "$work/A.olean.saved" "$bw/A.olean"

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "all checks passed"
