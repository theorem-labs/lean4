#!/usr/bin/env bash
# PC17: every reuse route requires `searchFree` of the records stored with the outputs it would reuse, never the
# current setup's `importArtsComplete` or COMPILE.json's: a result whose compile could have loaded an import through
# the search path is reused by no route. Each route opens the contribution record stored with the outputs.
#   flagless   the shipped `lean`, run on Lake's own setup of `T.K` with `importArtsComplete` taken out (a compile that
#              does not forbid the search path, as plain `lean` is) and with `T.K`'s compile identity, which the flag
#              is no part of, writes a contribution record and a key record without `searchFree`. Put on all three
#              routes (the build directory's saved trace and Lake's artifact cache mapping of `T.K`'s input, as the
#              record of the outputs, `qc` and `qcs`; and the only store entry of that identity), it is reused by none:
#              each route says why, and `T.K` compiles with `binding` naming `searchFree`, while the setup and
#              COMPILE.json say the flag is on. This is the row that catches a route that reads the flag from the
#              current setup (a mutant that does so: commit 32a1b597a044 on sjawhar/lean4)
#   first      the same record in place of the one that an ordinary build's first compile leaves, which records no
#              questions and has no store entry: `T.K` is reused as long as its own record is there, by no route with the
#              other one, and again once a compile has written one with `searchFree`
#   unlisted   `T.L` imports `Foo`, whose `.olean` lies in the package's library directory though no package has the
#              module: Lake's setup has no `importArtsComplete`, and the compile loads `Foo` through the search path.
#              It compiles in each build
#   prechange  genuine outputs of the toolchain before PC17 (`prechange.tar.zst`, README.md): a two-module workspace's
#              `.lake` and Lake cache, its traces version 1 without `searchFree`, unpacked and built again with this
#              toolchain: no route reuses them (Lake's key and its cache's input hash hold another toolchain, the
#              store's entries another compile identity, their traces another version), and both modules compile,
#              which every later toolchain must also give
source ../common.sh

./clean.sh
mkdir -p work
W=$PWD/work
export LAKE_CACHE_DIR="$W/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
TC=$(lean --print-prefix)
mkdir -p "$W/ws/T"
printf 'name = "ws"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$W/ws/lakefile.toml"
printf 'def T.k : Nat := 2 + 3\ntheorem T.kk : T.k = 5 := rfl\n' > "$W/ws/T/K.lean"
OUT=$W/ws/.lake/build/lib/lean/T/K
STORE=$(usage_store "$W/ws")
fails=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }

# build NAME: `lake build -v T.K` in `ws`, its output in NAME.log and its decisions in NAME.dec; sets `rc`
build() {
  rc=0
  (cd "$W/ws" && LAKE_USAGE_DECISIONS="$W/$1.dec" "$LAKE" build -v T.K) > "$W/$1.log" 2>&1 || rc=$?
  cat "$W/$1.log"
}

echo "# ROW flagless"
build base
test_exp $rc = 0
ID=$(usage_decision "$W/base.dec" T.K identity)
test_exp -n "$ID"
test_exp -f "$OUT.qcontrib"
"$LAKE" usage dump "$OUT.qcontrib" > "$W/base.dump" 2>&1 || true
grep -qx 'searchFree true' "$W/base.dump" || fail "flagless: UNKNOWN: Lake's own compile has no searchFree"
python3 - "$W/ws/.lake/build/ir/T/K.setup.json" "$W/flagless.setup.json" <<'EOF'
import json, sys
s = json.load(open(sys.argv[1]))
assert s.get("importArtsComplete") is True, "Lake's setup of T.K does not set importArtsComplete"
s["importArtsComplete"] = False
json.dump(s, open(sys.argv[2], "w"))
EOF
mkdir -p "$W/fl"
# from `ws`, with the environment that decides the runtime digest as Lake gives it (the toolchain's library directory)
(cd "$W/ws" && LD_LIBRARY_PATH="$TC/lib/lean" LEAN_PATH="$W/ws/.lake/build/lib/lean" lean \
  --setup "$W/flagless.setup.json" ./T/K.lean -o "$W/fl/K.olean" -i "$W/fl/K.ilean" -c "$W/fl/K.c" \
  --qkeys="$W/fl/K.qkeys" --qcontrib="$W/fl/K.qcontrib" --qtrace-identity="$ID") > "$W/fl.log" 2>&1 ||
  fail "flagless: the compile without importArtsComplete failed: $(head -n 5 "$W/fl.log")"
"$LAKE" usage dump "$W/fl/K.qcontrib" > "$W/fl.dump" 2>&1 || true
"$LAKE" usage dump "$W/fl/K.qkeys" > "$W/flk.dump" 2>&1 || true
if grep -qx 'searchFree false' "$W/fl.dump" && grep -qx 'searchFree false' "$W/flk.dump"; then
  echo "EXPECT ok: flagless: the compile wrote two records without searchFree"
else fail "flagless: UNKNOWN: its records have searchFree: $(head -n 6 "$W/fl.dump" "$W/flk.dump")"; fi
# place CACHE OUT [STORE IDENTITY]: the flagless records on every route: beside the outputs OUT and in their trace, in
# the mapping of T.K's input in CACHE, and as the only entry of IDENTITY in STORE (Lake's own entry, with these records)
place() { python3 - "$W/fl/K" ../usageFaults "$@" <<'EOF'; }
import hashlib, json, os, sys
fl, tools, cache, out = sys.argv[1:5]
sys.path.insert(0, tools)
from uftool import lake_hash
def read(p):
    with open(p, "rb") as f:
        return f.read()
def put(p, data):  # Lake's files are read-only, and may be links to stored objects: the new file replaces the old one
    if os.path.lexists(p):
        os.remove(p)
    with open(p, "wb") as f:
        f.write(data)
new = {k: read(f"{fl}.{k}") for k in ("qcontrib", "qkeys")}
sha = {k: hashlib.sha256(v).hexdigest() for k, v in new.items()}
old = read(f"{out}.qcontrib")
was, now = lake_hash(old), lake_hash(new["qcontrib"])
def swap(o):  # the outputs `o` of a trace or a mapping, with the other record as theirs
    assert o["qc"].split(".")[0] == was and o["qcs"] == hashlib.sha256(old).hexdigest(), o
    o["qc"] = now + "." + o["qc"].split(".", 1)[1]
    o["qcs"] = sha["qcontrib"]
trace = json.loads(read(f"{out}.trace"))
swap(trace["outputs"])
put(f"{out}.trace", json.dumps(trace).encode())
put(f"{out}.qcontrib", new["qcontrib"])
put(f"{out}.qcontrib.hash", now.encode())
put(os.path.join(cache, "artifacts", now + ".qcontrib"), new["qcontrib"])
n = 0
for root, _, files in os.walk(os.path.join(cache, "outputs")):
    for f in files:
        m = json.loads(read(os.path.join(root, f)))
        o = m.get("data")
        if isinstance(o, dict) and str(o.get("qc", "")).split(".")[0] == was:
            swap(o)
            put(os.path.join(root, f), json.dumps(m).encode())
            n += 1
assert n >= 1, "no cache mapping names T.K's contribution record"
if len(sys.argv) == 5:
    print(f"the flagless record {sha['qcontrib'][:16]} is in the trace and {n} cache mappings")
    sys.exit(0)
store, ident = sys.argv[5:7]
for k in new:
    put(os.path.join(store, "cas", sha[k]), new[k])
idx = os.path.join(store, "idx", ident)
names = json.loads(read(idx))
assert names, f"no entry of {ident}"
entry = json.loads(read(os.path.join(store, "cas", names[0])))
entry["keys"], entry["contrib"] = sha["qkeys"], sha["qcontrib"]
text = json.dumps(entry, sort_keys=True, separators=(",", ":")).encode()
name = hashlib.sha256(text).hexdigest()
put(os.path.join(store, "cas", name), text)
put(idx, json.dumps([name], separators=(",", ":")).encode())
print(f"the flagless record {sha['qcontrib'][:16]} is in the trace, {n} cache mappings and the only entry")
EOF
place "$W/cache" "$OUT" "$STORE" "$ID" || fail "flagless: placing the records failed"
build flagless
test_exp $rc = 0
grep -q 'T.K: its outputs are not reused by their saved trace: .*has no searchFree' "$W/flagless.log" &&
  echo "EXPECT ok: flagless: the saved trace refuses it" || fail "flagless: the saved-trace route did not refuse it"
grep -q "T.K: the outputs Lake's cache holds for its input are not reused: .*has no searchFree" "$W/flagless.log" &&
  echo "EXPECT ok: flagless: Lake's cache refuses it" || fail "flagless: the artifact-cache route did not refuse it"
if [ "$(usage_decision "$W/flagless.dec" T.K rule)" = binding ] &&
    grep -q 'Compiling T.K: binding: .*has no searchFree' "$W/flagless.log"; then
  echo "EXPECT ok: flagless: the decision refuses it with binding, naming searchFree, and T.K compiles"
else fail "flagless: the decision did not refuse it with binding naming searchFree: $(usage_decision_show "$W/flagless.dec" T.K)"; fi
if grep -qE '^(Replayed|Kept|Fetched) T\.K' "$W/flagless.log"; then fail "flagless: T.K was reused"; fi
"$LAKE" usage dump "$OUT.qcontrib" > "$W/after.dump" 2>&1 || true
grep -qx 'searchFree true' "$W/after.dump" && echo "EXPECT ok: flagless: T.K's new record has searchFree" ||
  fail "flagless: T.K's new record has no searchFree"

echo "# ROW first"
F=$W/first
mkdir -p "$F/T"
cp "$W/ws/lakefile.toml" "$F/"
cp "$W/ws/T/K.lean" "$F/T/"
# first NAME: `lake build -v T.K` in `first`, as an ordinary build runs it, its output in first-NAME.log
first() {
  (cd "$F" && LAKE_USAGE_FIRST_QUESTIONS=0 LAKE_CACHE_DIR="$W/first-cache" LAKE_USAGE_DECISIONS="$W/first-$1.dec" \
    "$LAKE" build -v T.K) > "$W/first-$1.log" 2>&1 || fail "first: the build '$1' failed"
  cat "$W/first-$1.log"
}
built() { grep -q 'Built T\.K' "$W/first-$1.log"; }
first base
first again
if built base && ! built again && [ -z "$(find "$W/first-cache/usage/v1/idx" -type f 2> /dev/null)" ]; then
  echo "EXPECT ok: first: (control) the first compile leaves no store entry, and its outputs are reused"
else fail "first: UNKNOWN: the first compile has a store entry, or its outputs are not reused as they are"; fi
place "$W/first-cache" "$F/.lake/build/lib/lean/T/K" || fail "first: placing the record failed"
first flagless
log=$W/first-flagless.log
if built flagless && [ "$(usage_decision "$W/first-flagless.dec" T.K rule)" = no-entry ] &&
    grep -q 'T.K: its outputs are not reused by their saved trace: .*has no searchFree' "$log" &&
    grep -q "T.K: the outputs Lake's cache holds for its input are not reused: .*has no searchFree" "$log"; then
  echo "EXPECT ok: first: with a record without searchFree no route reuses the outputs, and T.K compiles"
else fail "first: outputs whose record has no searchFree were reused, or a route did not say why it refused them"; fi
first after
if built after; then fail "first: T.K compiles again, though its new record has searchFree"
else echo "EXPECT ok: first: with the record of that compile its outputs are reused again"; fi

echo "# ROW unlisted"
U=$W/un
mkdir -p "$U/T" "$U/.lake/build/lib/lean" "$W/foo"
printf 'name = "un"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$U/lakefile.toml"
printf 'def Foo.n : Nat := 7\n' > "$W/foo/Foo.lean"
lean -R "$W/foo" -o "$U/.lake/build/lib/lean/Foo.olean" "$W/foo/Foo.lean"
printf 'import Foo\ndef T.l : Nat := Foo.n + 1\n' > "$U/T/L.lean"
for k in 1 2; do
  (cd "$U" && LAKE_CACHE_DIR="$W/un-cache" "$LAKE" build -v T.L) > "$W/un$k.log" 2>&1 ||
    fail "unlisted: build $k failed"
  cat "$W/un$k.log"
done
"$LAKE" usage dump "$U/.lake/build/lib/lean/T/L.qcontrib" > "$W/un.dump" 2>&1 || true
grep -qx 'searchFree false' "$W/un.dump" ||
  fail "unlisted: UNKNOWN: the compile's record has searchFree: $(head -n 6 "$W/un.dump")"
if grep -q 'T.L: its outputs are not reused by their saved trace: .*has no searchFree' "$W/un2.log" &&
    grep -q 'Built T\.L' "$W/un2.log"; then
  echo "EXPECT ok: unlisted: the second build compiles T.L again"
else fail "unlisted: the second build reused T.L"; fi

echo "# ROW prechange"
P=$W/pre
mkdir -p "$P"
zstd -dc prechange.tar.zst | tar -C "$P" -xf -
test_exp -d "$P/ws/.lake/build" && test_exp -d "$P/cache/usage/v1/idx"
printf 'name = "ws"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$P/ws/lakefile.toml"
mkdir -p "$P/ws/T"
printf 'def T.k : Nat := 2 + 3\ntheorem T.kk : T.k = 5 := rfl\n' > "$P/ws/T/K.lean"
printf 'import T.K\ndef T.k2 : Nat := T.k + 1\n' > "$P/ws/T/K2.lean"
# the bundle's traces are pre-change ones: version 1, which this toolchain's reader refuses
"$LAKE" usage dump "$P/ws/.lake/build/lib/lean/T/K.qtrace" > "$W/pre-dump.log" 2>&1 || true
grep -q 'version 1' "$W/pre-dump.log" && echo "EXPECT ok: prechange: the bundle's traces are version 1" ||
  fail "prechange: UNKNOWN: the bundle's trace is not a version 1 one: $(head -n 2 "$W/pre-dump.log")"
rc=0
(cd "$P/ws" && LAKE_CACHE_DIR="$P/cache" LAKE_USAGE_DECISIONS="$W/pre.dec" "$LAKE" build -v) > "$W/pre.log" 2>&1 || rc=$?
cat "$W/pre.log"
test_exp $rc = 0
for m in T.K T.K2; do
  if grep -qE "^(Replayed|Kept|Fetched) $m\$" "$W/pre.log" || [ "$(usage_decision "$W/pre.dec" $m verdict)" = keep ]; then
    fail "prechange: $m was reused from pre-change outputs"
  elif [ "$(usage_decision "$W/pre.dec" $m verdict)" = compile ]; then
    echo "EXPECT ok: prechange: $m compiles ($(usage_decision "$W/pre.dec" $m rule))"
  else fail "prechange: $m has no decision: $(usage_decision_show "$W/pre.dec" $m)"; fi
done

if [ $fails -gt 0 ]; then echo "FAILURE: $fails checks failed"; exit 1; fi
echo "no route reuses a result whose stored record has no searchFree"
