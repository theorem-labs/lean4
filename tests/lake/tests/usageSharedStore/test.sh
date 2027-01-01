#!/usr/bin/env bash
# The shared store (C4, plan tasks 4.2 and 4.4): a build records its entries in a fake Cloud Storage bucket
# (`fake_cache.py`), with the writer's token only, and a build of an empty tree elsewhere keeps from them and says so.
# The workspace is the question-trace demo's (`../../examples/usageDemo/states.sh`): the `module` files Demo.N, Demo.A
# and Demo.B and the plain file Demo.C. Each verdict is read from the decision records (`LAKE_USAGE_DECISIONS`).
source ../common.sh
source ../../examples/usageDemo/states.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }

# The bucket: `writer` (main's post-merge job) writes cas/, idx/ and manifests/; `reader` (a pull request or merge-queue
# job, a pod) only reads; `ctlonly` may read the control and nothing else of the store; `auditor` writes ctl/ only, and
# creates each store's control, with the store's identity, before any build reads it. Each reads the artifact cache's
# prefix, where a build's reads of Lake's own remote cache miss.
bucket=$work/bucket
mkdir -p "$bucket"
cat > "$work/policy.json" <<'EOF'
{"tokens": {
  "writer-token": {"name": "writer", "read": ["lake-usage/", "lean-cache"],
    "write": ["lake-usage/usage/v1/cas/", "lake-usage/usage/v1/idx/", "lake-usage/usage/v1/manifests/"]},
  "reader-token": {"name": "reader", "read": ["lake-usage/", "lean-cache"]},
  "ctlonly-token": {"name": "ctlonly", "read": ["lake-usage/usage/v1/ctl/", "lean-cache"]},
  "auditor-token": {"name": "auditor", "read": ["lake-usage/", "gc-usage/"],
    "write": ["lake-usage/usage/v1/ctl/", "gc-usage/usage/v1/ctl/"]}},
 "anonymous": {"name": "anonymous", "read": []}}
EOF
echo '{}' > "$work/faults.json"
python3 fake_cache.py --root "$bucket" --port-file "$work/port" --policy "$work/policy.json" \
  --faults "$work/faults.json" > "$work/requests.log" 2>&1 &
server=$!
trap 'kill $server 2> /dev/null || true' EXIT
for _ in $(seq 100); do [ -s "$work/port" ] && break; sleep 0.1; done
port=$(cat "$work/port")
url=http://127.0.0.1:$port/lake-usage/usage/v1
shared=$bucket/lake-usage/usage/v1
cat > "$work/config.toml" <<EOF
[[cache.service]]
name = "shared"
kind = "s3"
artifactEndpoint = "http://127.0.0.1:$port/lean-cache"
revisionEndpoint = "http://127.0.0.1:$port/lean-cache-r"
usageEndpoint = "http://127.0.0.1:$port/lake-usage"
EOF
# The same service without a `usageEndpoint`, which therefore holds no usage store.
grep -v '^usageEndpoint' "$work/config.toml" > "$work/config-nousage.toml"
echo reader-token > "$work/reader.token"
echo writer-token > "$work/writer.token"
echo ctlonly-token > "$work/ctlonly.token"
echo auditor-token > "$work/auditor.token"
# init_control URL: the auditor creates the store's control (enabled, generation 0, a fresh identity).
init_control() {
  (cd "$work" && env -u LAKE_CONFIG -u LAKE_REMOTE_CACHE "LAKE_CACHE_TOKEN_CMD=cat $work/auditor.token" \
    LAKE_CACHE_DIR="$work/init.cache" "$LAKE" usage control init --store "$1") > "$work/init.out" 2>&1 ||
    fail "the control of $1: $(cat "$work/init.out")"
}
init_control "$url"
: > "$work/token-runs"
# Each run of the reader's token command adds a line to `work/token-runs`.
as_reader=(env LAKE_CONFIG="$work/config.toml" LAKE_REMOTE_CACHE=shared
  "LAKE_CACHE_TOKEN_CMD=echo run >> $work/token-runs; cat $work/reader.token")
as_writer=(env LAKE_CONFIG="$work/config.toml" LAKE_REMOTE_CACHE=shared "LAKE_CACHE_TOKEN_CMD=cat $work/writer.token")

# tree DIR: the demo's workspace at its step 2 (module N, which A imports; B; C), with no build directory.
tree() { mkdir -p "$1" && (cd "$1" && demo_files && demo_n_unrelated && demo_a_imports_n); }
# build NAME DIR ARGS...: `lake build -v ARGS` in DIR with the Lake cache `work/NAME.cache`, as `${who[@]}` (default
# `as_reader`), its decisions in `work/NAME.dec` and its output in `work/NAME.out`; the requests it made to the bucket
# in `work/NAME.requests`.
build() {
  local name=$1 dir=$2 before rc=0
  shift 2
  before=$(wc -l < "$work/requests.log")
  (cd "$dir" && "${who[@]}" LAKE_CACHE_DIR="$work/$name.cache" LAKE_ARTIFACT_CACHE=false \
    LAKE_USAGE_DECISIONS="$work/$name.dec" "$LAKE" build -v "$@") > "$work/$name.out" 2>&1 || rc=$?
  tail -n +$((before + 1)) "$work/requests.log" > "$work/$name.requests"
  return $rc
}
who=("${as_reader[@]}")
kept() { local n=$1 m; shift; for m in "$@"; do usage_kept "$work/$n.dec" "$m" || fail "$n: $m not kept"; done; }
compiled() { usage_compiled "$work/$1.dec" "$2" "${3:-}" "${4:-}" || fail "$1: $2 not compiled ${3:-}"; }
# summary NAME N [SUFFIX]: the build's last line about the shared store is `Kept N from the shared store[ SUFFIX]`.
summary() {
  local line want="Kept $2 from the shared store${3:+ $3}"
  line=$(grep -E '^Kept [0-9]+ from the shared store' "$work/$1.out" | tail -n 1) || line=
  if [ "$line" = "$want" ]; then ok "$1: $line"
  else fail "$1: the summary is '${line:-(none)}', not '$want'"; fi
}
reads_only() {
  if grep -qE '^(PUT|DELETE|PATCH) ' "$work/$1.requests"; then fail "$1: a build wrote the shared store"
  elif [ ! -s "$work/$1.requests" ]; then fail "$1: UNKNOWN: the build made no request of the shared store"
  else ok "$1: the build only read the shared store ($(wc -l < "$work/$1.requests") requests)"; fi
}
# `lake cache ARGS` in W1 with its Lake cache, as `${who[@]}`.
w1_cache() { (cd "$work/w1" && "${who[@]}" LAKE_CACHE_DIR="$work/w1.cache" "$LAKE" cache "$@"); }

# W1 builds: each module compiles and gets an entry in W1's local store only (a first compile makes one when it is asked
# for its questions).
tree "$work/w1"
LAKE_USAGE_FIRST_QUESTIONS=1 build w1 "$work/w1" || fail "w1: the build failed (work/w1.out)"
compiled w1 Demo.N no-entry; compiled w1 Demo.A no-entry; compiled w1 Demo.B no-entry; compiled w1 Demo.C no-entry
if [ -n "$(find "$bucket" -type f ! -path '*/ctl/cutoff')" ]; then fail "w1: lake build wrote the shared store"
else ok "w1: lake build wrote nothing to the shared store"; fi
python3 sstool.py entries "$work/w1.cache/usage/v1" > "$work/w1.entries" || fail "w1: $(cat "$work/w1.entries")"
entry_args=()
while read -r e; do entry_args+=(--entry "$e"); done < "$work/w1.entries"
echo "w1: ${#entry_args[@]} arguments for its $(wc -l < "$work/w1.entries") entries"

# Binding property 7: a reader's write gets 403 and records nothing.
rc=0
who=("${as_reader[@]}")
w1_cache usage-record "${entry_args[@]}" --store "$url" > "$work/record403.out" 2>&1 || rc=$?
if [ $rc = 1 ] && grep -q 403 "$work/record403.out" && [ -z "$(find "$bucket" -type f ! -path '*/ctl/cutoff')" ]; then
  ok "a reader's usage-record gets 403 and the bucket holds nothing but the auditor's control"
else fail "a reader's usage-record: exit $rc, bucket: $(find "$bucket" -type f | wc -l) files; $(cat "$work/record403.out")"; fi

# W1 records, as the writer: N, A and B, then C under two index races (a lost update loses a candidate, never the
# index): first another writer wins every one of the 8 tries (C's entry stays unindexed, the command fails and says
# so), then one try only (both writers' entries stay indexed).
who=("${as_writer[@]}")
rows=$work/w1.rows
: > "$rows"
for e in $(cat "$work/w1.entries"); do
  w1_cache usage-record --entry "$e" --store "$url" --json >> "$rows" 2> "$work/record.err" ||
    fail "usage-record --entry $e: $(cat "$work/record.err")"
done
grep -q Demo.C "$rows" || fail "UNKNOWN: no row of Demo.C"
c_entry=$(python3 sstool.py row "$rows" Demo.C entry)
c_identity=$(python3 sstool.py row "$rows" Demo.C identity)
b_entry=$(python3 sstool.py row "$rows" Demo.B entry)
c_idx=lake-usage/usage/v1/idx/$c_identity
# C's index again, from scratch, under the races
rm -f "$bucket/$c_idx"
printf '{"race": {"%s": ["%s", 100]}}\n' "$c_idx" "$b_entry" > "$work/faults.json"
rc=0
w1_cache usage-record --entry "$c_entry" --store "$url" > "$work/race.out" 2>&1 || rc=$?
idx=$(python3 sstool.py index "$bucket/$c_idx") || idx="unreadable: $idx"
if [ $rc = 1 ] && grep -q "other writers changed the index" "$work/race.out" && [ "$idx" = "$b_entry" ]; then
  ok "a write that loses every race fails visibly, and the index holds the other writer's entry only"
else fail "lost races: exit $rc, index '$idx'; $(cat "$work/race.out")"; fi
printf '{"race": {"%s": ["%s", 1]}}\n' "$c_idx" "$b_entry" > "$work/faults.json"
rc=0
w1_cache usage-record --entry "$c_entry" --store "$url" > "$work/race1.out" 2>&1 || rc=$?
idx=$(python3 sstool.py index "$bucket/$c_idx" | tr '\n' ' ') || idx="unreadable: $idx"
if [ $rc = 0 ] && [ "$idx" = "$c_entry $b_entry " ]; then
  ok "a write that loses one race reads the index again: both writers' entries stay indexed"
else fail "one lost race: exit $rc, index '$idx'; $(cat "$work/race1.out")"; fi
echo '{}' > "$work/faults.json"
for e in $(python3 sstool.py index "$bucket/$c_idx"); do
  [ -f "$shared/cas/$e" ] || fail "the index of Demo.C names $e, which is not in cas/"
done

# W2, an empty tree on another path with an empty Lake cache, as a reader: every module is kept from the shared store,
# and the build says so; it writes nothing there.
who=("${as_reader[@]}")
tree "$work/w2"
build w2 "$work/w2" || fail "w2: the build failed (work/w2.out)"
kept w2 Demo.N Demo.A Demo.B Demo.C
summary w2 4
# made NAME MOD STORE: MOD's decision in build NAME names STORE as the store that held its entry, and the entry's writer.
made() {
  local got want
  got="$(usage_decision "$work/$1.dec" "$2" store) $(usage_decision "$work/$1.dec" "$2" writer)" || got="UNKNOWN $got"
  want="$3 $(python3 -c 'import json, sys
e = json.load(open(sys.argv[1]))
w = {k: e[k] for k in ("writer", "build", "commit", "createdAt")}
print(json.dumps(w, separators=(",", ":"), sort_keys=True))' \
    "$shared/cas/$(usage_decision "$work/$1.dec" "$2" entry)")" || want="UNKNOWN: no entry"
  if [ "$got" = "$want" ]; then ok "$1: $2's decision names the $3 store and its entry's writer"
  else fail "$1: $2's decision names $got, expected $want"; fi
}
for m in Demo.N Demo.A Demo.B Demo.C; do made w2 "$m" shared; done
reads_only w2
# Every part restored from the shared store equals a clean build's at the same path (no store, empty cache): the
# `.olean` parts of the `module` files, `.ir.sig`, `.ir`, `.ilean`, `.c`, and `.bc` where LLVM is on.
parts() { (cd "$1" && find . -type f \( -name '*.olean' -o -name '*.olean.server' -o -name '*.olean.private' \
  -o -name '*.ilean' -o -name '*.ir' -o -name '*.ir.sig' -o -name '*.c' -o -name '*.bc' \) | LC_ALL=C sort); }
mv "$work/w2/.lake/build" "$work/w2.restored"
(cd "$work/w2" && env -u LAKE_REMOTE_CACHE -u LAKE_USAGE_DECISIONS LAKE_CACHE_DIR="$work/w2.clean-cache" \
  LAKE_ARTIFACT_CACHE=false "$LAKE" build) > "$work/w2.clean.out" 2>&1 || fail "w2: the clean build failed"
n=0
differ=()
for f in $( (parts "$work/w2.restored"; parts "$work/w2/.lake/build") | LC_ALL=C sort -u); do
  n=$((n + 1))
  cmp -s "$work/w2.restored/$f" "$work/w2/.lake/build/$f" || differ+=("${f#./}")
done
kinds=$(parts "$work/w2.restored" | sed -E 's/^[^.]*\.?[^.]*\.//' | LC_ALL=C sort -u | tr '\n' ' ')
if [ $n = 0 ]; then fail "w2: UNKNOWN: no part to compare"
elif [ ${#differ[@]} -gt 0 ]; then fail "w2: restored parts that differ from a clean build's: ${differ[*]}"
else ok "w2: every restored part ($n, kinds: $kinds) equals a clean build's"; fi
for k in olean olean.server olean.private ilean ir ir.sig c; do
  grep -q "\.$k\$" < <(parts "$work/w2.restored") || fail "w2: UNKNOWN: no .$k part was restored"
done

# W3, an empty tree after an edit (N declares `Demo.helper`, which C looked up and did not find): only N and C compile.
tree "$work/w3"
(cd "$work/w3" && demo_n_helper)
build w3 "$work/w3" || fail "w3: the build failed (work/w3.out)"
compiled w3 Demo.N no-entry
kept w3 Demo.A Demo.B
compiled w3 Demo.C question 'resolve Demo.helper'
summary w3 2

# W4: a blob the shared store lost (B's `.olean`) makes B compile, with `store-unreadable`.
b_olean=$(python3 sstool.py row "$rows" Demo.B part olean)
mv "$shared/cas/$b_olean" "$work/b-olean.blob"
tree "$work/w4"
build w4 "$work/w4" || fail "w4: the build failed (work/w4.out)"
compiled w4 Demo.B store-unreadable
kept w4 Demo.N Demo.A
mv "$work/b-olean.blob" "$shared/cas/$b_olean"

# W5 (the tampered-blob row): a blob whose bytes are not its name's (C's `.ilean`, rewritten in place) is never a blob:
# C compiles, with `store-unreadable`, and the local store never holds those bytes under that name (C's fresh compile
# puts its own `.ilean` there, whose bytes are the name's).
c_ilean=$(python3 sstool.py row "$rows" Demo.C part ilean)
cp "$shared/cas/$c_ilean" "$work/c-ilean.blob"
printf 'not the ilean' > "$shared/cas/$c_ilean"
tree "$work/w5"
build w5 "$work/w5" || fail "w5: the build failed (work/w5.out)"
compiled w5 Demo.C store-unreadable
kept w5 Demo.N Demo.A Demo.B
local_blob=$work/w5.cache/usage/v1/cas/$c_ilean
if [ -e "$local_blob" ] && [ "$(sha256sum < "$local_blob" | cut -d' ' -f1)" != "$c_ilean" ]; then
  fail "w5: tampered-blob: the local store holds the tampered bytes under that name"
else ok "w5: tampered-blob: C compiled, and no local blob holds the tampered bytes"; fi
cp "$work/c-ilean.blob" "$shared/cas/$c_ilean"

# W6: `--offline` reads the local backend only: no request of the shared store, every module compiles.
tree "$work/w6"
build w6 "$work/w6" --offline || fail "w6: the build failed (work/w6.out)"
compiled w6 Demo.N no-entry; compiled w6 Demo.A no-entry; compiled w6 Demo.B no-entry; compiled w6 Demo.C no-entry
summary w6 '0' '(no shared store)'
if [ -s "$work/w6.requests" ]; then fail "w6: an offline build made $(wc -l < "$work/w6.requests") requests"
else ok "w6: --offline made no request of the shared store"; fi

# The build's manifest: uploaded by the writer, refused to a reader, read by `usage-entries --manifest` as one
# `usage-gate-entries/1` line per module, each bound to its digests; a row whose entry bytes do not hash to its digest
# is left out and named; a missing manifest is `UNKNOWN`.
python3 sstool.py manifest c1 lake "$rows" > "$work/manifest.json"
who=("${as_reader[@]}")
rc=0
w1_cache usage-manifest --commit c1 --builder lake --file "$work/manifest.json" --store "$url" > "$work/m403.out" 2>&1 ||
  rc=$?
if [ $rc != 0 ] && grep -q 403 "$work/m403.out"; then ok "a reader's usage-manifest gets 403"
else fail "a reader's usage-manifest: exit $rc: $(cat "$work/m403.out")"; fi
who=("${as_writer[@]}")
w1_cache usage-manifest --commit c1 --builder lake --file "$work/manifest.json" --store "$url" > "$work/m.out" 2>&1 ||
  fail "usage-manifest: $(cat "$work/m.out")"
who=("${as_reader[@]}")
w1_cache usage-entries --manifest c1 --builder lake --store "$url" --out "$work/gate.jsonl" > "$work/gate.out" 2>&1 ||
  fail "usage-entries --manifest: $(cat "$work/gate.out")"
mods=$(python3 sstool.py gate "$work/gate.jsonl" "$work/manifest.json" | tr '\n' ' ') || mods="bad: $mods"
if [ "$mods" = "Demo.A Demo.B Demo.C Demo.N " ]; then ok "usage-entries --manifest: one checked line per module"
else fail "usage-entries --manifest: '$mods'"; fi
python3 sstool.py edit-entry "$bucket/lake-usage/usage/v1/manifests/c1/lake.json" Demo.B
w1_cache usage-entries --manifest c1 --builder lake --store "$url" --out "$work/gate2.jsonl" > "$work/gate2.out" 2>&1 ||
  fail "usage-entries --manifest (edited): $(cat "$work/gate2.out")"
mods=$(python3 sstool.py gate "$work/gate2.jsonl" "$work/manifest.json" | tr '\n' ' ') || mods="bad: $mods"
if [ "$mods" = "Demo.A Demo.C Demo.N " ] && grep -q 'module Demo.B' "$work/gate2.out"; then
  ok "usage-entries --manifest leaves out and names a row whose entry bytes are not its digest's"
else fail "usage-entries --manifest (edited): '$mods'; $(cat "$work/gate2.out")"; fi
rc=0
w1_cache usage-entries --manifest c2 --builder lake --store "$url" --out "$work/gate3.jsonl" > "$work/gate3.out" 2>&1 ||
  rc=$?
if [ $rc = 2 ] && grep -q '^UNKNOWN: ' "$work/gate3.out" && [ ! -e "$work/gate3.jsonl" ]; then
  ok "usage-entries --manifest of a commit with no manifest: UNKNOWN, no file"
else fail "usage-entries --manifest c2: exit $rc: $(cat "$work/gate3.out")"; fi

# `usage-fetch`: C's entry from the shared store into a directory, each blob checked: its parts are W1's.
(cd "$work/w1" && "${as_reader[@]}" LAKE_CACHE_DIR="$work/fetch.cache" "$LAKE" cache usage-fetch --entry "$c_entry" \
  --into "$work/fetched" --store "$url") > "$work/fetch.out" 2>&1 || fail "usage-fetch: $(cat "$work/fetch.out")"
for p in olean ilean c; do
  cmp -s "$work/fetched/$p" "$work/w1/.lake/build/$(case $p in c) echo ir/Demo/C.c;; *) echo lib/lean/Demo/C.$p;; esac)" ||
    fail "usage-fetch: part $p differs from W1's"
done
[ "$(sha256sum < "$work/fetched/ENTRY.json" | cut -d' ' -f1)" = "$c_entry" ] || fail "usage-fetch: ENTRY.json"
ok "usage-fetch: C's parts from the shared store are W1's"

# W7: a Buck entry's log is the stream `lean --json` printed. C's entry made by Buck (`writer: buck`, its log
# that stream, from `lean --json` on W1's C), newest in C's index: an empty tree keeps C from it, and prints C's
# messages as W1's compile printed them.
(cd "$work/w1" && env LAKE_CACHE_DIR="$work/w1.cache" "$LAKE" env lean --json Demo/C.lean) > "$work/c.json-log" ||
  fail "lean --json on C failed"
buck_c=$(python3 sstool.py buck-entry "$shared" "$c_entry" "$work/c.json-log") || fail "the Buck entry of C: $buck_c"
tree "$work/w7"
build w7 "$work/w7" || fail "w7: the build failed (work/w7.out)"
if [ "$(usage_decision "$work/w7.dec" Demo.C entry)" = "$buck_c" ]; then ok "w7: C is kept from the Buck entry"
else fail "w7: C's decision: $(usage_decision_show "$work/w7.dec" Demo.C)"; fi
made w7 Demo.C shared
c_msgs() { grep -E '^info: [^ ]*C\.lean:[0-9]+:[0-9]+: ' "$work/$1.out" | LC_ALL=C sort; }
if [ -z "$(c_msgs w1)" ]; then fail "w7: UNKNOWN: W1's build printed no message of C"
elif [ "$(c_msgs w1)" = "$(c_msgs w7)" ]; then ok "w7: the Buck entry's messages are printed as W1's compile printed them"
else fail "w7: C's messages: W1 '$(c_msgs w1)', W7 '$(c_msgs w7)'"; fi

# A Buck compile, outside any workspace (`BuckWorld.lean`): its read record is classified against what
# `handed.json` says the action was handed, so a compile that read a file it was not handed gets no entry, and one that
# was handed it does, with the check of the bytes it read of that file; `usage-entries --compile` lists the entry.
# `lake decide --store URL` does not keep it, though the file has those bytes: COMPILE.json does not say which files the
# compile is handed, so the reason names the missing list. Control: it keeps the entry of a compile that read no file.
bw=$work/buck
mkdir -p "$bw"
lean --run BuckWorld.lean "$bw" > "$work/buck.world" || fail "BuckWorld.lean: $(cat "$work/buck.world")"
# each world's compile toolchain is a fixture `lake decide` and `cache usage-record` admit, as every decision needs
lean --run ../usageContracts/fixture.lean "$bw/toolchain" > "$work/tc.out" 2>&1 || fail "the fixture toolchain"
lean --run ../usageContracts/fixture.lean "$bw/withpath/toolchain" > "$work/tc-withpath.out" 2>&1 ||
  fail "the withpath fixture toolchain"
m_identity=$(sed -n 's/^identity //p' "$work/buck.world")
buck_cache() { (cd "$bw" && "${who[@]}" LAKE_CACHE_DIR="$work/$1.cache" "$LAKE" cache "${@:2}"); }
who=("${as_writer[@]}")
cp "$bw/handed-without.json" "$bw/out/handed.json"
rc=0
buck_cache buck1 usage-record --compile COMPILE.json --outputs out --writer buck --commit c1 --store "$url" \
  > "$work/buck1.out" 2>&1 || rc=$?
if [ $rc = 1 ] && grep -q "does not determine open of $bw/data.txt" "$work/buck1.out" &&
    [ ! -e "$shared/idx/$m_identity" ]; then
  ok "a Buck compile that read a file it was not handed gets no entry"
else fail "the Buck compile without data.txt handed: exit $rc: $(cat "$work/buck1.out")"; fi
cp "$bw/handed-with.json" "$bw/out/handed.json"
m_entry=$(buck_cache buck2 usage-record --compile COMPILE.json --outputs out --writer buck --commit c1 --store "$url" \
  2> "$work/buck2.err") || fail "the Buck compile: $(cat "$work/buck2.err")"
if python3 -c 'import json, sys; e = json.load(open(sys.argv[1]))
ok = e["writer"] == "buck" and e["commit"] == "c1" and e["reads"] is not None
checks = json.load(open(sys.argv[2] + "/" + e["reads"]))["checks"] if ok else []
sys.exit(0 if ok and any(c[0] == "ws:data.txt" and c[2].startswith("bytes:4:") for c in checks) else 1)' \
    "$shared/cas/$m_entry" "$shared/cas" &&
    [ "$(python3 sstool.py index "$shared/idx/$m_identity")" = "$m_entry" ]; then
  ok "a Buck compile handed the file it read gets an entry, indexed, with the check of the bytes it read of the file"
else fail "the Buck compile's entry '$m_entry': $(cat "$shared/cas/$m_entry" 2> /dev/null)"; fi
who=("${as_reader[@]}")
listed=$(buck_cache buck3 usage-entries --compile COMPILE.json --store "$url") || listed="failed: $listed"
[ "$listed" = "$m_entry" ] && ok "usage-entries --compile lists the shared entry" ||
  fail "usage-entries --compile: '$listed'"
(cd "$bw" && "${who[@]}" LAKE_CACHE_DIR="$work/buck4.cache" "$LAKE" decide --compile COMPILE.json --store "$url" \
  --out "$work/buck.dec") > "$work/buck4.out" 2>&1 || fail "lake decide --store URL: $(cat "$work/buck4.out")"
if [ "$(usage_decision "$work/buck.dec" M rule)" = io ] &&
    [ "$(usage_decision "$work/buck.dec" M question)" = "io ws:data.txt" ] &&
    grep -q "io ws:data.txt: .* COMPILE.json has no list of the files" "$work/buck4.out"; then
  ok "lake decide --store URL compiles where the entry's compile read a file, and names the missing list of files"
else fail "lake decide --store URL, an entry with a file check: $(cat "$work/buck.dec" "$work/buck4.out")"; fi
who=("${as_writer[@]}")
cp "$bw/out/reads-none.json" "$bw/out/reads.json"
n_entry=$(buck_cache buck5 usage-record --compile COMPILE.json --outputs out --writer buck --commit c2 --store "$url" \
  2> "$work/buck5.err") || fail "the Buck compile that read no file: $(cat "$work/buck5.err")"
who=("${as_reader[@]}")
(cd "$bw" && "${who[@]}" LAKE_CACHE_DIR="$work/buck5b.cache" "$LAKE" decide --compile COMPILE.json --store "$url" \
  --out "$work/buck5b.dec") > "$work/buck5b.out" 2>&1 || fail "lake decide --store URL: $(cat "$work/buck5b.out")"
if [ "$n_entry" != "$m_entry" ] && [ "$(usage_decision "$work/buck5b.dec" M verdict)" = keep ] &&
    [ "$(usage_decision "$work/buck5b.dec" M entry)" = "$n_entry" ]; then
  ok "control: lake decide --store URL keeps the shared entry of a compile that read no file"
else fail "lake decide --store URL, entry '$n_entry': $(cat "$work/buck5b.dec")"; fi
# A read of `PATH`, unset, by a Buck compile whose COMPILE.json does not set `PATH` (the action's `PATH` is the
# worker's own): no entry. Control: the same read where COMPILE.json sets `PATH` (`withpath`) gets an entry.
path_record() {
  local w=$1 name=$2
  cp "$w/out/reads.json" "$w/out/reads.saved"
  cp "$w/out/reads-path.json" "$w/out/reads.json"
  cp "$w/handed-with.json" "$w/out/handed.json"
  rc=0
  (cd "$w" && env LAKE_CACHE_DIR="$work/$name.cache" "$LAKE" cache usage-record --compile COMPILE.json --outputs out \
    --writer buck --store "$work/$name-store/usage/v1") > "$work/$name.out" 2>&1 || rc=$?
  mv "$w/out/reads.saved" "$w/out/reads.json"
}
path_record "$bw" buck-path
if [ $rc = 1 ] && grep -q "does not determine getenv of PATH" "$work/buck-path.out"; then
  ok "a Buck compile that read PATH, which its COMPILE.json does not set, gets no entry"
else fail "the Buck compile that read PATH: exit $rc: $(cat "$work/buck-path.out")"; fi
path_record "$bw/withpath" buck-withpath
if [ $rc = 0 ] && grep -qE '^[0-9a-f]{64}$' "$work/buck-withpath.out"; then
  ok "control: where COMPILE.json sets PATH, the same read gets an entry"
else fail "the Buck compile that read PATH, set: exit $rc: $(cat "$work/buck-withpath.out")"; fi

# Given `--store`, `lake decide` and `usage-record` load no workspace: a Buck action runs in a project root whose
# configuration is not the compile's. In a directory with a broken `lakefile.toml`, both work with `--store DIR`.
# Control: there, `lake decide` without `--store` loads that lakefile and fails on it.
printf 'this is [not toml\n' > "$bw/lakefile.toml"
rc=0
(cd "$bw" && env LAKE_CACHE_DIR="$work/buck6.cache" "$LAKE" decide --compile COMPILE.json --out "$work/buck6.dec") \
  > "$work/buck6.out" 2>&1 || rc=$?
if [ $rc != 0 ] && grep -q lakefile.toml "$work/buck6.out"; then
  ok "control: lake decide without --store loads the broken lakefile and fails"
else fail "control: lake decide without --store: exit $rc: $(cat "$work/buck6.out")"; fi
dir_store=$work/buck-dir/usage/v1
d_entry=$( (cd "$bw" && env LAKE_CACHE_DIR="$work/buck7.cache" "$LAKE" cache usage-record --compile COMPILE.json \
  --outputs out --writer buck --store "$dir_store") 2> "$work/buck7.err") ||
  fail "usage-record --store DIR beside a broken lakefile: $(cat "$work/buck7.err")"
# A store a command is handed keeps nothing without a control that names its identity (I5: the gate's store directory
# holds the control CI read); give it one.
(cd "$bw" && env LAKE_CACHE_DIR="$work/buck8.cache" "$LAKE" usage control init --store "$dir_store") \
  > "$work/buck8-init.out" 2>&1 || fail "init of $dir_store: $(cat "$work/buck8-init.out")"
(cd "$bw" && env LAKE_CACHE_DIR="$work/buck8.cache" "$LAKE" decide --compile COMPILE.json --store "$dir_store" \
  --out "$work/buck8.dec") > "$work/buck8.out" 2>&1 ||
  fail "lake decide --store DIR beside a broken lakefile: $(cat "$work/buck8.out")"
if [ -n "$d_entry" ] && [ "$(usage_decision "$work/buck8.dec" M verdict)" = keep ] &&
    [ "$(usage_decision "$work/buck8.dec" M entry)" = "$d_entry" ]; then
  ok "beside a broken lakefile, usage-record and lake decide with --store DIR load no workspace, and keep"
else fail "beside a broken lakefile: entry '$d_entry', decision $(cat "$work/buck8.dec" 2> /dev/null)"; fi
rm "$bw/lakefile.toml"

# `usage-record` refuses a directory without a part every compile makes (here `ilean`), and with `--batch`, a file
# that lists no compile, empty or blank, is `UNKNOWN` (exit 2); control: a batch of one compile records it.
mv "$bw/out/ilean" "$work/m.ilean"
rc=0
(cd "$bw" && env LAKE_CACHE_DIR="$work/buck9.cache" "$LAKE" cache usage-record --compile COMPILE.json --outputs out \
  --writer buck --store "$dir_store") > "$work/buck9.out" 2>&1 || rc=$?
if [ $rc = 1 ] && grep -q 'has no ilean' "$work/buck9.out"; then ok "usage-record refuses a directory without ilean"
else fail "usage-record without ilean: exit $rc: $(cat "$work/buck9.out")"; fi
mv "$work/m.ilean" "$bw/out/ilean"
: > "$work/batch-empty.jsonl"
printf '\n  \n' > "$work/batch-blank.jsonl"
printf '{"compile":"COMPILE.json","outputs":"out"}\n' > "$work/batch-one.jsonl"
for b in empty blank one; do
  rc=0
  (cd "$bw" && env LAKE_CACHE_DIR="$work/batch.cache" "$LAKE" cache usage-record --batch "$work/batch-$b.jsonl" \
    --writer buck --store "$dir_store") > "$work/batch-$b.out" 2>&1 || rc=$?
  case $b in
    one) expected='^[0-9a-f]{64} M$'; want=0 ;;
    *) expected='^UNKNOWN: .* lists no compile$'; want=2 ;;
  esac
  if [ $rc = $want ] && grep -qE "$expected" "$work/batch-$b.out"; then ok "usage-record --batch ($b): exit $rc"
  else fail "usage-record --batch ($b): exit $rc: $(cat "$work/batch-$b.out")"; fi
done

# A build that decides nothing and keeps nothing reads nothing of the shared store and runs no token command: W6 again,
# as a reader, up to date (its modules compiled, so no trace carries a keep's generation).
who=("${as_reader[@]}")
runs_before=$(wc -l < "$work/token-runs")
[ "$runs_before" -gt 0 ] || fail "UNKNOWN: the reader's token command never ran, so a count of 0 proves nothing"
rm "$work/w6.dec"
build w6 "$work/w6" || fail "w6 again: the build failed (work/w6.out)"
runs=$(( $(wc -l < "$work/token-runs") - runs_before ))
if [ -s "$work/w6.dec" ]; then fail "w6 again: UNKNOWN: the build decided, so it is not the up-to-date case"
elif [ -s "$work/w6.requests" ] || [ $runs != 0 ]; then
  fail "an up-to-date build made $(wc -l < "$work/w6.requests") requests and $runs token runs"
else ok "an up-to-date build reads nothing of the shared store and runs no token command"; fi

# An entry that lists no blob for a part this build makes (a Buck entry with `ilean: null`, newest in C's index) is not
# kept: C compiles with `store-unreadable`, and the build succeeds.
cp "$shared/idx/$c_identity" "$work/c-idx.saved"
python3 sstool.py buck-entry "$shared" "$c_entry" "$work/c.json-log" ilean > "$work/c-noilean.entry" ||
  fail "the Buck entry of C without ilean: $(cat "$work/c-noilean.entry")"
tree "$work/w8"
build w8 "$work/w8" || fail "w8: the build failed (work/w8.out)"
compiled w8 Demo.C store-unreadable
kept w8 Demo.N Demo.A Demo.B
cp "$work/c-idx.saved" "$shared/idx/$c_identity"

# A service without a `usageEndpoint` holds no usage store: an empty tree makes no request of the store's prefix, keeps
# nothing and prints no summary (control: W2, whose service has one, read that prefix).
who=(env LAKE_CONFIG="$work/config-nousage.toml" LAKE_REMOTE_CACHE=shared "LAKE_CACHE_TOKEN_CMD=cat $work/reader.token")
tree "$work/w12"
build w12 "$work/w12" || fail "w12: the build failed (work/w12.out)"
for m in Demo.N Demo.A Demo.B Demo.C; do compiled w12 $m no-entry; done
if ! grep -q '/usage/v1/' "$work/w2.requests"; then fail "w12: UNKNOWN: W2 made no request of a usage store"
elif grep -q '/usage/v1/' "$work/w12.requests"; then
  fail "w12: a service without usageEndpoint was read as a usage store"
else ok "a service without usageEndpoint holds no usage store: no request of it, nothing kept"; fi
summary w12 '0' '(no shared store)'

# The shared control and failed shared reads: a disabled `ctl/cutoff` in the shared store gives `cutoff-disabled`; a
# control answered 503 and an index answered 403 each give `store-unreadable`, and the summary says `UNKNOWN`.
who=("${as_reader[@]}")
cp "$shared/ctl/cutoff" "$work/ctl.saved"
printf '{"at":null,"commit":null,"enabled":false,"generation":1,"reason":"audit","toolchain":null}' > "$shared/ctl/cutoff"
tree "$work/w13"
build w13 "$work/w13" || fail "w13: the build failed (work/w13.out)"
for m in Demo.N Demo.A Demo.B Demo.C; do compiled w13 $m cutoff-disabled; done
cp "$work/ctl.saved" "$shared/ctl/cutoff"
unknown_summary() {
  if grep -qE "^Kept 0 from the shared store \(UNKNOWN: .*$2" "$work/$1.out"; then ok "$1: the summary says UNKNOWN ($2)"
  else fail "$1: the summary: $(grep 'from the shared store' "$work/$1.out" || echo '(none)')"; fi
}
printf '{"status": {"lake-usage/usage/v1/ctl/cutoff": 503}}\n' > "$work/faults.json"
tree "$work/w14"
build w14 "$work/w14" || fail "w14: the build failed (work/w14.out)"
for m in Demo.N Demo.A Demo.B Demo.C; do compiled w14 $m store-unreadable; done
unknown_summary w14 503
echo '{}' > "$work/faults.json"
who=(env LAKE_CONFIG="$work/config.toml" LAKE_REMOTE_CACHE=shared "LAKE_CACHE_TOKEN_CMD=cat $work/ctlonly.token")
tree "$work/w15"
build w15 "$work/w15" || fail "w15: the build failed (work/w15.out)"
for m in Demo.N Demo.A Demo.B Demo.C; do compiled w15 $m store-unreadable; done
unknown_summary w15 'each of its [0-9]+ reads failed: .*403'

# Store retention: `usage-gc` on the shared and the local store, and the collector's permission rows (`gc_rows.sh`).
source gc_rows.sh

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "the shared store's rows hold"
