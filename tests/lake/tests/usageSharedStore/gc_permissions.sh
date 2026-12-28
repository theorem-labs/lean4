#!/usr/bin/env bash
# The collector identity's permission rows (plan task 4.14), through a shared store and the identity's real bindings:
# a collection creates a mark under `usage/v1/gc/unreferenced/`, a second collection reads it and keeps it, and a
# collection after the blob is referenced again removes it; the identity lists `cas/` and reads `idx/` and
# `manifests/`. Controls: the identity's write of an entry under `cas/`, of an index under `idx/`, and of anything under
# `gc/` outside `gc/unreferenced/` each get 403.
#
# `test.sh` runs it against `fake_cache.py`, whose policy gives the identity the production bindings. Against a staging
# bucket with the production bindings (agent-infra's `lake-usage-collector@` and `lake-usage-writer@`), run it with:
#   STORE_URL        the store's root, `https://storage.googleapis.com/<bucket>/usage/v1`
#   GC_TOKEN_CMD     a command that prints the collector identity's access token
#   WRITER_TOKEN_CMD a command that prints the writer identity's access token (it plants a blob, an entry, an index)
#   LAKE             the `lake` to run (default `lake`)
#   NOW              a number that names this run's planted objects (default: the clock)
# It prints one `PASS:` or `FAIL:` line per check and exits 1 if any failed.
set -uo pipefail
LAKE=${LAKE:-lake}
: "${STORE_URL:?}" "${GC_TOKEN_CMD:?}" "${WRITER_TOKEN_CMD:?}"
NOW=${NOW:-$(date +%s)}
tmp=$(mktemp -d "${TMPDIR:-/tmp}/gc-permissions.XXXXXX")
fails=0
pass() { echo "PASS: $*"; }
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }

# req TOKEN_CMD METHOD PATH [CURL ARGS...]: the HTTP status of a request for PATH below the store's root
req() {
  local cmd=$1 method=$2 path=$3
  shift 3
  curl -s -o "$tmp/body" -w '%{http_code}' -X "$method" -H "Authorization: Bearer $(sh -c "$cmd")" "$@" \
    "$STORE_URL/$path"
}
# gc: a collection as the collector identity, at the clock's now (its rows need no simulated days: a mark is kept or
# removed whatever its age, and nothing here is old enough to delete)
gc() {
  env LAKE_CACHE_TOKEN_CMD="$GC_TOKEN_CMD" LAKE_CACHE_DIR="$tmp/cache" "$LAKE" cache usage-gc --store "$STORE_URL" \
    > "$tmp/gc.out" 2>&1
}

# A blob nothing references, planted by the writer
printf 'gc permissions %s %s' "$NOW" "$RANDOM" > "$tmp/blob"
blob=$(sha256sum < "$tmp/blob" | cut -c1-64)
code=$(req "$WRITER_TOKEN_CMD" PUT "cas/$blob" -H 'x-goog-if-generation-match: 0' --data-binary @"$tmp/blob")
[ "$code" = 200 ] || fail "the writer could not plant blob $blob: HTTP $code"

if gc; then pass "the collector lists cas/ and reads idx/ and manifests/: $(cat "$tmp/gc.out")"
else fail "the first collection: $(cat "$tmp/gc.out")"; fi
code=$(req "$GC_TOKEN_CMD" GET "gc/unreferenced/$blob")
cp "$tmp/body" "$tmp/mark1"
if [ "$code" = 200 ]; then pass "a collection creates the mark gc/unreferenced/$blob"
else fail "no mark after the first collection: HTTP $code"; fi

gc || fail "the second collection: $(cat "$tmp/gc.out")"
code=$(req "$GC_TOKEN_CMD" GET "gc/unreferenced/$blob")
if [ "$code" = 200 ] && cmp -s "$tmp/body" "$tmp/mark1"; then pass "a second collection reads the mark and keeps it"
else fail "after the second collection the mark is HTTP $code: $(cat "$tmp/body")"; fi

# The writer references the blob again: an entry that names it, and an index that names the entry
identity=$(printf 'gc permissions identity %s' "$blob" | sha256sum | cut -c1-64)
compiler=$(printf 'gc permissions compiler' | sha256sum | cut -c1-64)
python3 - "$tmp/entry" "$identity" "$blob" "$compiler" <<'EOF'
import json, sys
path, identity, blob, compiler = sys.argv[1:]
parts = ["olean", "olean.server", "olean.private", "ilean", "ir.sig", "ir", "c", "bc", "log"]
entry = {"v": 3, "module": "GcPermissions", "identity": identity, "trace": blob, "contrib": blob, "reads": None,
         "times": None, "commands": None, "outputs": {p: None for p in parts}, "toolchain": "t", "compiler": compiler,
         "reusedCommands": 0, "writer": "lake", "commit": None, "createdAt": "2026-12-24T00:00:00Z"}
open(path, "w").write(json.dumps(entry, sort_keys=True, separators=(",", ":")))
EOF
entry=$(sha256sum < "$tmp/entry" | cut -c1-64)
printf '["%s"]' "$entry" > "$tmp/index"
code=$(req "$WRITER_TOKEN_CMD" PUT "cas/$entry" -H 'x-goog-if-generation-match: 0' --data-binary @"$tmp/entry")
code2=$(req "$WRITER_TOKEN_CMD" PUT "idx/$identity" -H 'x-goog-if-generation-match: 0' --data-binary @"$tmp/index")
[ "$code" = 200 ] && [ "$code2" = 200 ] || fail "the writer could not reference the blob: HTTP $code, $code2"

gc || fail "the third collection: $(cat "$tmp/gc.out")"
code=$(req "$GC_TOKEN_CMD" GET "gc/unreferenced/$blob")
if [ "$code" = 404 ]; then pass "a collection after the blob is referenced again removes its mark"
else fail "after the blob is referenced again its mark is HTTP $code"; fi
code=$(req "$GC_TOKEN_CMD" GET "idx/$identity")
[ "$code" = 200 ] && pass "the collector reads idx/" || fail "the collector reads idx/: HTTP $code"

# Controls: the collector writes nothing but marks
for path in "cas/$(printf 'gc control entry %s' "$NOW" | sha256sum | cut -c1-64)" "idx/$identity" \
    "gc/other/$blob" "gc/$blob"; do
  code=$(req "$GC_TOKEN_CMD" PUT "$path" --data-binary 'control')
  if [ "$code" = 403 ]; then pass "the collector's write of $path gets 403"
  else fail "the collector's write of $path gets HTTP $code, not 403"; fi
done

rm -rf "$tmp"
[ $fails = 0 ] || { echo "$fails checks failed"; exit 1; }
echo "the collector's permission rows hold"
