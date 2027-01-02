# Store retention (plan task 4.14), sourced by `test.sh` after its other rows, whose variables it uses: one timeline of
# simulated days (`usage-gc --now`) on the shared store (a bucket of its own, `gc-usage`, and the collector identity
# `gc` with the production bindings) and on a local store (a copy of W1's), each holding W1's four entries and a
# manifest of N's, A's and B's written on day 0 (C is referenced through its index alone). The rows, in timeline order:
#   day 1, 9    a blob nothing references is marked, then deleted (its bytes freed); C's blobs, referenced only through
#               its entry, are never marked;
#   day 20, 31  entries evicted from their 16-entry indexes stay referenced while the manifest that names them is
#               younger than 30 days; on day 31 the manifest is deleted and their blobs, 31 days old, are marked;
#   day 31-39   a reader that took an evicted entry restores every part; its blobs stay 7 days after their mark (day
#               37), not 7 days after they were written, and go after (day 39);
#   day 39      N left its index on day 9 and lost its manifest on day 31, so N's own `.olean` is gone; but the entries of A
#               and C list N's contribution record in their closure, so it stays, and a build of an edited N keeps A by it;
#   day 40, 48  during a collection held between its reads and its changes (`--hold`), a writer reuses an evicted
#               entry's marked blobs and a blob gets a metadata-only update: both are kept by the deletion's
#               preconditions, and the writer's next keep restores every part;
#   day 50-66   a blob marked 8 days before is refreshed by a writer before the collection lists it, while no index names
#               it yet (the writer's comes after the listing): it stays and its mark's time starts again; a mark of
#               version 1, which holds the generation alone, counts as none: the blob is marked again, and goes 8 days
#               after that;
#   day 70-80   (shared) the read of a blob's mark fails: the blob and its mark stay as they are, with its time, and the
#               blob goes once the mark reads again;
#   day 81      a mark of version 1 on a referenced blob goes;
#   day 82, 90  during a collection held between its reads and its changes, `usage-manifest` writes a manifest whose
#               inline entry's closure's list names a marked blob, which only that list names: the blob and the list
#               stay;
#   and a collection that lists no blob prints `UNKNOWN`.
# Then, on a store of its own of each kind (`gcold`), the entries of an older version (`gc_old_rows`).

day=86400
T=$(date +%s)
python3 - "$work/policy.json" <<'EOF'
import json, sys
p = json.load(open(sys.argv[1]))
t = p["tokens"]
for b in ("gc-usage", "gcperm", "gcold"):
    t["writer-token"]["read"].append(b + "/")
    t["writer-token"]["write"] += [b + "/usage/v1/cas/", b + "/usage/v1/idx/", b + "/usage/v1/manifests/"]
    t["reader-token"]["read"].append(b + "/")
# the collector: it reads and lists the store, deletes under cas/ and manifests/, and writes marks only
gc = {"name": "gc", "read": [], "write": [], "delete": []}
wide = {"name": "gcwide", "read": [], "write": [], "delete": []}
for b in ("gc-usage", "gcperm", "gcold"):
    for ident in (gc, wide):
        ident["read"].append(b + "/")
        ident["write"].append(b + "/usage/v1/gc/unreferenced/")
        ident["delete"] += [b + "/usage/v1/cas/", b + "/usage/v1/manifests/", b + "/usage/v1/gc/unreferenced/"]
    # the control's collector may also write under cas/: a binding wider than production's
    wide["write"].append(b + "/usage/v1/cas/")
t["gc-token"] = gc
t["gcwide-token"] = wide
json.dump(p, open(sys.argv[1], "w"))
EOF
echo gc-token > "$work/gc.token"
echo gcwide-token > "$work/gcwide.token"
gcurl=http://127.0.0.1:$port/gc-usage/usage/v1
sed "s|/lake-usage\"|/gc-usage\"|" "$work/config.toml" > "$work/config-gc.toml"
sed "s|/lake-usage\"|/gcold\"|" "$work/config.toml" > "$work/config-gcold.toml"
init_control "$gcurl"

# The shared store: W1's entries and their manifest, by the writer; the local store: a copy of W1's, and the manifest.
who=("${as_writer[@]}")
w1_cache usage-record "${entry_args[@]}" --store "$gcurl" --json > "$work/gc.rows" 2> "$work/gc-record.err" ||
  fail "gc: recording W1's entries: $(cat "$work/gc-record.err")"
grep -v '"module":"Demo.C"' "$work/gc.rows" > "$work/gc-nab.rows"
python3 sstool.py manifest g1 lake "$work/gc-nab.rows" > "$work/gc-manifest.json"
w1_cache usage-manifest --commit g1 --builder lake --file "$work/gc-manifest.json" --store "$gcurl" \
  > "$work/gc-manifest.out" 2>&1 || fail "gc: the manifest: $(cat "$work/gc-manifest.out")"
mkdir -p "$work/gc-lc"
cp -r "$work/w1.cache/usage" "$work/gc-lc/usage"
lstore=$work/gc-lc/usage/v1
mkdir -p "$lstore/manifests/g1"
cp "$work/gc-manifest.json" "$lstore/manifests/g1/lake.json"
field() { python3 sstool.py row "$work/gc.rows" "$1" "$2" ${3:+"$3"}; }
for m in N A B C; do
  eval "${m}_entry=\$(field Demo.$m entry) ${m}_id=\$(field Demo.$m identity) ${m}_olean=\$(field Demo.$m part olean)"
done
N_contrib=$(field Demo.N contrib | cut -d: -f1)
[ -n "$C_olean" ] && [ -n "$B_olean" ] || fail "gc: UNKNOWN: no row of C or B in $work/gc.rows"

gc_rows() {
  local kind=$1 root store_arg hold pid rc
  local -a gc_env fetch_env list_env
  case $kind in
    shared)
      root=$bucket/gc-usage/usage/v1; store_arg=$gcurl
      gc_env=(env LAKE_CONFIG="$work/config.toml" "LAKE_CACHE_TOKEN_CMD=cat $work/gc.token")
      fetch_env=(env LAKE_CONFIG="$work/config.toml" "LAKE_CACHE_TOKEN_CMD=cat $work/reader.token") ;;
    local)
      root=$lstore; store_arg=$lstore; gc_env=(env); fetch_env=(env) ;;
  esac
  # gc NAME DAY [ARGS]: a collection on day DAY, its output in `work/gc-<kind>-NAME.out`
  gc() {
    (cd "$work" && "${gc_env[@]}" LAKE_CACHE_DIR="$work/gc-run.cache" "$LAKE" cache usage-gc --store "$store_arg" \
      --now $((T + $2 * day)) "${@:3}") > "$work/gc-$kind-$1.out" 2>&1
  }
  out() { cat "$work/gc-$kind-$1.out"; }
  # plant TEXT: a blob of TEXT in cas/, which nothing references; prints its name
  plant() { printf '%s' "$1" > "$work/plant"; local h; h=$(sha256sum < "$work/plant" | cut -c1-64)
    mv "$work/plant" "$root/cas/$h"; echo "$h"; }
  marked() { [ -e "$root/gc/unreferenced/$1" ]; }
  present() { [ -e "$root/cas/$1" ]; }
  evict() { python3 gc_graph.py evict "$root" "$1" || fail "gc $kind: UNKNOWN: no newer entries for $1"; }

  local u v lost h
  u=$(plant "gc $kind: unreferenced U")
  gc day1 1 || fail "gc $kind day 1: $(out day1)"
  if marked "$u"; then ok "gc $kind day 1: an unreferenced blob is marked"
  else fail "gc $kind day 1: the unreferenced blob is not marked: $(out day1)"; fi
  if marked "$C_olean"; then fail "gc $kind entry-blob: C's .olean, referenced through its entry, was marked"
  else ok "gc $kind entry-blob: C's .olean, referenced only through its entry, is not marked"; fi
  gc day9 9 || fail "gc $kind day 9: $(out day9)"
  if ! present "$u" && grep -qE 'deleted [1-9][0-9]* \([1-9][0-9]* bytes freed\)' "$work/gc-$kind-day9.out"; then
    ok "gc $kind deletion: a blob unreferenced for more than 7 days goes, and the bytes freed are printed"
  else fail "gc $kind deletion: $(out day9)"; fi
  if present "$C_olean" && present "$C_entry"; then ok "gc $kind entry-blob: C's entry and its .olean stay"
  else fail "gc $kind entry-blob: C's entry or its .olean is gone"; fi

  # N and B leave their indexes; the day-0 manifest still names them
  evict "$N_id"
  evict "$B_id"
  gc day20 20 || fail "gc $kind day 20: $(out day20)"
  if marked "$N_olean" || marked "$B_olean"; then fail "gc $kind manifest: a blob a young manifest names was marked"
  else ok "gc $kind manifest: blobs a manifest younger than 30 days names stay referenced"; fi
  gc day31 31 || fail "gc $kind day 31: $(out day31)"
  if [ ! -e "$root/manifests/g1/lake.json" ] && grep -q '1 manifests older than 30 days deleted' \
      "$work/gc-$kind-day31.out"; then ok "gc $kind manifest: a manifest older than 30 days is deleted"
  else fail "gc $kind manifest: the day-0 manifest on day 31: $(out day31)"; fi
  if marked "$B_olean" && present "$B_olean"; then ok "gc $kind evicted: B's blobs are marked on day 31, not deleted"
  else fail "gc $kind evicted: B's .olean on day 31: marked $(marked "$B_olean" && echo yes || echo no), present \
$(present "$B_olean" && echo yes || echo no)"; fi
  # a reader that took B's entry before its eviction resumes: every part restores
  rm -rf "$work/gc-fetch-$kind"
  if (cd "$work" && "${fetch_env[@]}" LAKE_CACHE_DIR="$work/gc-fetch-$kind.cache" "$LAKE" cache usage-fetch \
      --entry "$B_entry" --into "$work/gc-fetch-$kind" --store "$store_arg") > "$work/gc-$kind-fetch.out" 2>&1; then
    ok "gc $kind evicted: a paused reader of B's entry restores every part"
  else fail "gc $kind evicted: the paused reader: $(cat "$work/gc-$kind-fetch.out")"; fi
  gc day37 37 || fail "gc $kind day 37: $(out day37)"
  if present "$B_olean"; then ok "gc $kind evicted: 6 days after its mark, B's .olean stays"
  else fail "gc $kind evicted: B's .olean went 6 days after its mark"; fi
  gc day39 39 || fail "gc $kind day 39: $(out day39)"
  if present "$B_olean"; then fail "gc $kind evicted: B's .olean stays 8 days after its mark"
  else ok "gc $kind evicted: 8 days after its mark, B's .olean goes"; fi

  # N's entry went as B's did, but A's entry and C's still list N's contribution record: a decision on A reads their lists,
  # and compares the N of now with that record. Without it A compiles
  if present "$N_olean" || ! python3 gc_graph.py listed "$root" "$A_entry" > "$work/gc-$kind.listed" ||
      ! grep -qx "$N_contrib" "$work/gc-$kind.listed"
  then fail "gc $kind list: UNKNOWN: on day 39 N's .olean is there, or A's entry does not list N's record"
  elif lost=$(while read -r h; do present "$h" || echo "$h"; done < "$work/gc-$kind.listed") && [ -n "$lost" ]
  then fail "gc $kind list: blobs that only the list of A's entry names are gone: $lost"
  elif marked "$N_contrib"; then fail "gc $kind list: N's record, which A's entry lists, is marked"
  else ok "gc $kind list: N's entry is gone, and every blob that the list of A's entry names stays"; fi
  tree "$work/gc-list-$kind"
  (cd "$work/gc-list-$kind" && demo_n_helper)
  case $kind in
    shared) list_env=("${fetch_env[@]}" LAKE_CONFIG="$work/config-gc.toml" LAKE_REMOTE_CACHE=shared
      LAKE_CACHE_DIR="$work/gc-list-$kind.cache") ;;
    local) cp -r "$work/gc-lc" "$work/gc-list-$kind.cache"; list_env=(env LAKE_CACHE_DIR="$work/gc-list-$kind.cache") ;;
  esac
  if (cd "$work/gc-list-$kind" && "${list_env[@]}" LAKE_ARTIFACT_CACHE=false \
      LAKE_USAGE_DECISIONS="$work/gc-list-$kind.dec" "$LAKE" build -v) > "$work/gc-list-$kind.out" 2>&1 &&
      usage_compiled "$work/gc-list-$kind.dec" Demo.N && usage_kept "$work/gc-list-$kind.dec" Demo.A
  then ok "gc $kind list: after it, a build of an edited N keeps A, whose entry lists the N of before"
  else fail "gc $kind list: a build of an edited N does not keep A after the collection"; fi

  # A leaves its index; V is planted; both are marked on day 40
  rm "$root/idx/$A_id"
  v=$(plant "gc $kind: unreferenced V")
  gc day40 40 || fail "gc $kind day 40: $(out day40)"
  marked "$A_olean" && marked "$v" || fail "gc $kind day 40: A's .olean or V is not marked: $(out day40)"
  # day 48, held between its reads and its changes: a writer reuses A's blobs, and V gets a metadata-only update
  hold=$work/gc-$kind.hold
  rm -f "$hold" "$hold.waiting"
  gc day48 48 --hold "$hold" &
  pid=$!
  for _ in $(seq 1200); do [ -e "$hold.waiting" ] && break; sleep 0.1; done
  [ -e "$hold.waiting" ] || fail "gc $kind day 48: UNKNOWN: the collection never reached its hold"
  case $kind in
    shared)
      (cd "$work/w1" && "${as_writer[@]}" LAKE_CACHE_DIR="$work/w1.cache" "$LAKE" cache usage-record \
        --entry "$A_entry" --store "$gcurl") > "$work/gc-shared-reuse.out" 2>&1 ||
        fail "gc shared reuse: the writer: $(cat "$work/gc-shared-reuse.out")"
      code=$(curl -s -o /dev/null -w '%{http_code}' -X PATCH -H "Authorization: Bearer writer-token" "$gcurl/cas/$v")
      [ "$code" = 200 ] || fail "gc shared metadata-only: PATCH of V got HTTP $code" ;;
    local)
      # a new tree's first compile stores an entry only where it records its questions
      tree "$work/gc-writer"
      (cd "$work/gc-writer" && env LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_CACHE_DIR="$work/gc-lc" LAKE_ARTIFACT_CACHE=false \
        LAKE_USAGE_DECISIONS="$work/gc-writer.dec" "$LAKE" build -v) > "$work/gc-local-reuse.out" 2>&1 ||
        fail "gc local reuse: the writer's build: $(tail -20 "$work/gc-local-reuse.out")"
      usage_compiled "$work/gc-writer.dec" Demo.A no-entry || fail "gc local reuse: the writer did not compile A"
      touch "$root/cas/$v" ;;
  esac
  touch "$hold"
  rc=0
  wait $pid || rc=$?
  [ $rc = 0 ] || fail "gc $kind day 48: exit $rc: $(out day48)"
  if present "$A_olean"; then ok "gc $kind reuse: a blob a writer reused mid-collection stays"
  else fail "gc $kind reuse: A's .olean, reused mid-collection, was deleted: $(out day48)"; fi
  if present "$v"; then ok "gc $kind metadata-only: a blob updated mid-collection stays"
  else fail "gc $kind metadata-only: V, updated mid-collection, was deleted: $(out day48)"; fi
  # the writer's next keep restores every part
  tree "$work/gc-keep-$kind"
  case $kind in
    shared)
      (cd "$work/gc-keep-$kind" && env LAKE_CONFIG="$work/config-gc.toml" LAKE_REMOTE_CACHE=shared \
        "LAKE_CACHE_TOKEN_CMD=cat $work/reader.token" LAKE_CACHE_DIR="$work/gc-keep-$kind.cache" \
        LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DECISIONS="$work/gc-keep-$kind.dec" "$LAKE" build -v) \
        > "$work/gc-keep-$kind.out" 2>&1 || fail "gc shared keep: the build failed" ;;
    local)
      (cd "$work/gc-keep-$kind" && env LAKE_CACHE_DIR="$work/gc-lc" LAKE_ARTIFACT_CACHE=false \
        LAKE_USAGE_DECISIONS="$work/gc-keep-$kind.dec" "$LAKE" build -v) > "$work/gc-keep-$kind.out" 2>&1 ||
        fail "gc local keep: the build failed" ;;
  esac
  if usage_kept "$work/gc-keep-$kind.dec" Demo.A; then ok "gc $kind reuse: the writer's next keep restores every part"
  else fail "gc $kind reuse: A is not kept after the collection"; fi

  # Day 50: W and Y are marked. Day 58, before the collection: a writer that reuses W refreshes it, as Lake does (shared:
  # a copy onto itself, which Cloud Storage answers with the same generation and a higher metageneration; local: a new
  # file under its name), and the index that will name W is not up until after the collection has listed `idx/`, so here
  # none names it. Y's mark is put back as an older Lake wrote it (version 1: the generation alone).
  local w y gen
  mark_field() { python3 -c 'import json, sys; print(json.load(open(sys.argv[1])).get(sys.argv[2], ""))' \
    "$root/gc/unreferenced/$1" "$2" 2> /dev/null; }
  w=$(plant "gc $kind: refreshed W")
  y=$(plant "gc $kind: version-1 mark Y")
  gc day50 50 || fail "gc $kind day 50: $(out day50)"
  marked "$w" && marked "$y" || fail "gc $kind day 50: W or Y is not marked: $(out day50)"
  case $kind in
    shared)
      code=$(curl -s -o /dev/null -w '%{http_code}' -X PUT --data-binary '' -H "Authorization: Bearer writer-token" \
        -H 'Content-Type: application/octet-stream' -H "x-goog-copy-source: gc-usage/usage/v1/cas/$w" \
        -H 'x-goog-metadata-directive: REPLACE' "$gcurl/cas/$w")
      [ "$code" = 200 ] || fail "gc shared refresh: the copy of W onto itself got HTTP $code" ;;
    local)
      cp "$root/cas/$w" "$work/gc-w" && mv "$work/gc-w" "$root/cas/$w" ;;
  esac
  gen=$(mark_field "$y" generation)
  [ -n "$gen" ] || fail "gc $kind version 1: UNKNOWN: Y's mark names no generation"
  printf '{"first":%d,"generation":"%s","v":1}' $((T + 50 * day)) "$gen" > "$root/gc/unreferenced/$y"
  gc day58 58 || fail "gc $kind day 58: $(out day58)"
  if present "$w" && [ "$(mark_field "$w" first)" = $((T + 58 * day)) ]; then
    ok "gc $kind refresh: a blob refreshed before the collection listed it stays, and its mark's time starts again"
  else fail "gc $kind refresh: W, refreshed 8 days after its mark, before the collection: present \
$(present "$w" && echo yes || echo no), mark $(cat "$root/gc/unreferenced/$w" 2>&1): $(out day58)"; fi
  if present "$y" && [ "$(mark_field "$y" v)" = 2 ] && [ "$(mark_field "$y" first)" = $((T + 58 * day)) ]; then
    ok "gc $kind version 1: a mark that holds the generation alone counts as none, and is marked again"
  else fail "gc $kind version 1: Y, with a mark of version 1 from 8 days before: present \
$(present "$y" && echo yes || echo no), mark $(cat "$root/gc/unreferenced/$y" 2>&1): $(out day58)"; fi
  gc day66 66 || fail "gc $kind day 66: $(out day66)"
  if ! present "$w" && ! present "$y"; then ok "gc $kind refresh, version 1: 8 days after their new marks, W and Y go"
  else fail "gc $kind refresh, version 1: on day 66 W present $(present "$w" && echo yes || echo no), Y present \
$(present "$y" && echo yes || echo no): $(out day66)"; fi

  # Day 70: Z is marked. Day 79: each read of Z's mark fails (HTTP 503, a transient failure, as a network error): Z and
  # its mark stay as they are, the mark's time too, and the collection says so. Day 80, the read works again: Z goes.
  if [ "$kind" = shared ]; then
    local z
    z=$(plant "gc $kind: the read of its mark fails, Z")
    gc day70 70 || fail "gc $kind day 70: $(out day70)"
    marked "$z" || fail "gc $kind unread: UNKNOWN: Z is not marked on day 70: $(out day70)"
    printf '{"readStatus": {"gc-usage/usage/v1/gc/unreferenced/%s": 503}}\n' "$z" > "$work/faults.json"
    rc=0
    gc day79 79 || rc=$?
    echo '{}' > "$work/faults.json"
    if [ $rc = 0 ] && present "$z" && [ "$(mark_field "$z" first)" = $((T + 70 * day)) ] &&
        grep -q '; 1 marks not read, their blobs left as they are' "$work/gc-$kind-day79.out"; then
      ok "gc $kind unread: a mark whose read fails stays as it is, with its time, and so does its blob"
    else fail "gc $kind unread: Z, whose mark's read failed 9 days after the mark: exit $rc, present \
$(present "$z" && echo yes || echo no), mark $(cat "$root/gc/unreferenced/$z" 2>&1): $(out day79)"; fi
    gc day80 80 || fail "gc $kind day 80: $(out day80)"
    if ! present "$z"; then ok "gc $kind unread: once its mark reads again, the blob goes 10 days after the mark"
    else fail "gc $kind unread: on day 80 Z is still there: mark $(cat "$root/gc/unreferenced/$z" 2>&1): $(out day80)"; fi
  fi

  # Day 81: a mark of version 1 on C's .olean, which C's entry references: the collection removes it, as it removes the
  # mark of each referenced blob
  if present "$C_olean" && ! marked "$C_olean"; then
    printf '{"first":%d,"generation":"1","v":1}' $((T + 70 * day)) > "$root/gc/unreferenced/$C_olean"
    gc day81 81 || fail "gc $kind day 81: $(out day81)"
    if present "$C_olean" && ! marked "$C_olean"; then
      ok "gc $kind version 1: the mark of version 1 of a referenced blob goes"
    else fail "gc $kind version 1: C's .olean, referenced: present $(present "$C_olean" && echo yes || echo no), mark \
$(cat "$root/gc/unreferenced/$C_olean" 2>&1): $(out day81)"; fi
  else fail "gc $kind version 1: UNKNOWN: before day 81, C's .olean is gone or marked"; fi

  # Day 82: X, which only the closure's list L names, and L are marked: no index names the entry of L, a copy of C's
  # entry with L as its list, which only a manifest not yet written holds inline. Day 90, during a collection held between
  # its reads and its changes: `usage-manifest` writes that manifest, and first refreshes each marked blob that it names,
  # those that the list of its entry names too. The collection, which read no such manifest, must keep X and L
  local x l
  python3 gc_graph.py reach "$root" "$C_entry" "gc $kind" "$work/gc-reach-$kind.json" > "$work/gc-reach-$kind.txt" ||
    fail "gc $kind reach: UNKNOWN: $(cat "$work/gc-reach-$kind.txt")"
  x=$(awk '$1 == "blob" {print $2}' "$work/gc-reach-$kind.txt")
  l=$(awk '$1 == "list" {print $2}' "$work/gc-reach-$kind.txt")
  gc day82 82 || fail "gc $kind day 82: $(out day82)"
  marked "$x" && marked "$l" || fail "gc $kind reach: UNKNOWN: X or L is not marked on day 82: $(out day82)"
  hold=$work/gc-$kind.hold-reach
  rm -f "$hold" "$hold.waiting"
  gc day90 90 --hold "$hold" &
  pid=$!
  for _ in $(seq 1200); do [ -e "$hold.waiting" ] && break; sleep 0.1; done
  [ -e "$hold.waiting" ] || fail "gc $kind day 90: UNKNOWN: the collection never reached its hold"
  who=("${as_writer[@]}")
  w1_cache usage-manifest --commit reach --builder lake --file "$work/gc-reach-$kind.json" --store "$store_arg" \
    > "$work/gc-reach-$kind.out" 2>&1 || fail "gc $kind reach: usage-manifest: $(cat "$work/gc-reach-$kind.out")"
  touch "$hold"
  rc=0
  wait $pid || rc=$?
  [ $rc = 0 ] || fail "gc $kind day 90: exit $rc: $(out day90)"
  if present "$x" && present "$l"; then
    ok "gc $kind reach: a manifest written mid-collection keeps its entry's list and what the list names"
  else fail "gc $kind reach: on day 90 X present $(present "$x" && echo yes || echo no), L present \
$(present "$l" && echo yes || echo no): $(out day90); usage-manifest: $(cat "$work/gc-reach-$kind.out")"; fi
  # no later collection reads that manifest
  rm -f "$root/manifests/reach/lake.json"
}

# An index can list an entry of an older version: no build of this Lake uses it, and what it names stays (R5). A store
# with one, one that only a manifest holds, and an unreferenced blob, whose marks are compared with a list that
# `gc_graph.py` makes by itself. Then one fault at a time, on a day when the unreferenced blob is due, and the repair that
# the error names.
gc_old_rows() {
  local kind=$1 root store_arg orphan loose first before gone fault want named h rc
  local -a by_name picked fetch_env
  case $kind in
    shared)
      root=$bucket/gcold/usage/v1; store_arg=http://127.0.0.1:$port/gcold/usage/v1
      by_name=(env LAKE_CONFIG="$work/config.toml" "LAKE_CACHE_TOKEN_CMD=cat $work/gc.token" LAKE_CACHE_DIR="$work/gc-run.cache")
      picked=("${by_name[@]}" LAKE_CONFIG="$work/config-gcold.toml" LAKE_REMOTE_CACHE=shared "$LAKE" cache usage-gc)
      fetch_env=(env LAKE_CONFIG="$work/config.toml" "LAKE_CACHE_TOKEN_CMD=cat $work/reader.token")
      # the bucket dates an object itself, whatever the time of the file below it
      dated() {
        local date
        date=$(curl -s -H 'Authorization: Bearer gc-token' "http://127.0.0.1:$port/gcold?prefix=usage/v1/$1" |
          sed -nE 's/.*<LastModified>([^<]*)<.*/\1/p')
        [ -n "$date" ] && date +%s -d "$date"
      } ;;
    local)
      root=$work/gcold-lc/usage/v1; store_arg=$root; by_name=(env LAKE_CACHE_DIR="$work/gc-run.cache")
      picked=(env LAKE_CACHE_DIR="$work/gcold-lc" "$LAKE" cache usage-gc --local); fetch_env=(env)
      dated() { stat -c %Y "$root/$1"; } ;;
  esac
  mkdir -p "$(dirname "$root")"
  cp -r "$work/w1.cache/usage/v1" "$root"
  rm -rf "$root/gc" "$root/manifests"
  run() { (cd "$work" && "${@:2}") > "$work/gcold-$kind-$1.out" 2>&1; }
  said() { cat "$work/gcold-$kind-$1.out" 2> /dev/null || echo "($1: no collection)"; }
  at() { run "$1" "${by_name[@]}" "$LAKE" cache usage-gc --store "$store_arg" --now "$2"; }
  marks() { ls "$root/gc/unreferenced" 2> /dev/null | LC_ALL=C sort; }
  blobs() { ls "$root/cas" | LC_ALL=C sort; }
  # get old|inline KEY: what `gc_graph.py` printed under KEY
  get() { awk -v k="$2" '$1 == k { print $2 }' "$work/gcold-$kind.$1"; }
  # each old|inline MARKED: its entry and each blob that it alone names are there, all with a mark, or none
  each() { for h in $(get "$1" entry) $(get "$1" own); do
    [ -e "$root/cas/$h" ] || return 1
    if [ -e "$root/gc/unreferenced/$h" ]; then [ "$2" = marked ] || return 1; else [ "$2" = unmarked ] || return 1; fi
  done; }
  held() { each "$1" unmarked; }
  python3 gc_graph.py old "$root" "$C_entry" > "$work/gcold-$kind.old" &&
    python3 gc_graph.py inline "$root" "$C_entry" > "$work/gcold-$kind.inline" &&
    [ "$(get old own | wc -l)" = 4 ] && [ "$(get inline own | wc -l)" = 4 ] || { fail "gc $kind old: UNKNOWN: no graph"; return; }
  before=$(sha256sum < "$root/$(get old index)")
  orphan=$(printf 'gc old %s: an orphan' "$kind" | sha256sum | cut -c1-64)
  printf 'gc old %s: an orphan' "$kind" > "$root/cas/$orphan"
  loose=$(python3 gc_graph.py loose "$root") || fail "gc $kind old: UNKNOWN: no list of what nothing references"

  # the store that Lake picks itself, which takes no simulated time
  if run picked "${picked[@]}" && [ "$(marks)" = "$loose" ] && grep -qx "$orphan" < <(marks) && held old && held inline
  then ok "gc $kind old: a collection marks the orphan, and nothing that an old entry names, indexed or in a manifest"
  else fail "gc $kind old: the marks are not what nothing references: $(said picked)"; fi
  first=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["first"])' "$root/gc/unreferenced/$orphan") ||
    { fail "gc $kind old: UNKNOWN: the orphan has no mark"; return; }
  gone=$(blobs)
  if at week $((first + 7 * day)) && [ "$(blobs)" = "$gone" ]; then ok "gc $kind old: 7 days after its mark the orphan stays"
  else fail "gc $kind old: 7 days after the mark: $(said week)"; fi
  while IFS='|' read -r fault want; do
    python3 gc_graph.py break "$root" "$(get old entry)" "$fault" || fail "gc $kind $fault: UNKNOWN: no fault"
    h=$(python3 gc_graph.py state "$root")
    if ! at "$fault" $((first + 7 * day + 1)) && [ "$(python3 gc_graph.py state "$root")" = "$h" ] &&
        grep -qE "$want" "$work/gcold-$kind-$fault.out"; then
      ok "gc $kind fault $fault: the collection stops, names the file and what lists it, and changes nothing"
    else fail "gc $kind fault $fault: $(said "$fault")"; fi
    # the repair, on a day when nothing is due: what only the removed file held is marked, and no blob goes
    named=$(sed -nE 's/.*; to go on without it, remove ((idx|manifests)\/[^ ]+) alone: .*/\1/p' "$work/gcold-$kind-$fault.out")
    gone=$(blobs)
    if [ -f "$root/$named" ] && rm "$root/$named" && at "$fault-repaired" $((first + 7 * day)) &&
        [ "$(blobs)" = "$gone" ] && [ "$(marks)" = "$(python3 gc_graph.py loose "$root")" ]; then
      ok "gc $kind fault $fault: with only the file that the error names removed, a collection finishes and deletes nothing"
    else fail "gc $kind fault $fault: without '$named': $(said "$fault-repaired")"; fi
    python3 gc_graph.py mend "$root" "$(get old entry)" || fail "gc $kind $fault: UNKNOWN: the fault is still there"
  done <<'EOF'
index|idx/[0-9a-f]{64}: .*; to go on without it, remove idx/
version|entry cas/[0-9a-f]{64}, which idx/[0-9a-f]{64} lists: ENTRY.json: version 99, expected one of .*newer Lake
missing|entry cas/[0-9a-f]{64}, which idx/[0-9a-f]{64} lists: missing
bytes|entry cas/[0-9a-f]{64}, which idx/[0-9a-f]{64} lists: its bytes do not have the SHA-256
truncated|entry cas/[0-9a-f]{64}, which idx/[0-9a-f]{64} lists: ENTRY.json outputs: missing key log
identity|entry cas/[0-9a-f]{64}, which idx/[0-9a-f]{64} lists: of identity [0-9a-f]{64}
inline|manifests/fault/lake.json: .*version 99, expected one of
EOF
  gone=$(blobs)
  if at due $((first + 7 * day + 1)) && [ "$(LC_ALL=C comm -23 <(echo "$gone") <(blobs))" = "$loose" ] && held old && held inline
  then ok "gc $kind old: one second later exactly what nothing referenced goes, and the old entries keep theirs"
  else fail "gc $kind old: 7 days and one second after the mark: $(said due)"; fi
  # the manifest's age, to the second: at 30 days it still holds the evicted entry, and a second later that is marked
  local written lost
  written=$(dated manifests/old/lake.json) || { fail "gc $kind old: UNKNOWN: the manifest has no date"; return; }
  lost=$((written + 30 * day + 1))
  if at edge30 $((lost - 1)) && [ -e "$root/manifests/old/lake.json" ] && held inline; then
    ok "gc $kind old: a manifest of exactly 30 days holds the evicted old entry"
  else fail "gc $kind old: at 30 days: $(said edge30)"; fi
  if at edge31 $lost && [ ! -e "$root/manifests/old/lake.json" ] && held old && each inline marked
  then ok "gc $kind old: once its manifest goes, the evicted old entry's blobs are marked, not deleted"
  else fail "gc $kind old: a second later: $(said edge31)"; fi
  # named again, by an index, when it was due, and lost again: the first mark does not date the second loss
  printf '["%s"]' "$(get inline entry)" > "$root/$(get inline index)"
  if at renewed $((lost + 8 * day)) && held inline && rm "$root/$(get inline index)" &&
      at lost $((lost + 9 * day)) && each inline marked && at week2 $((lost + 16 * day)) && each inline marked &&
      at due2 $((lost + 16 * day + 1)) && [ ! -e "$root/cas/$(get inline entry)" ] && held old
  then ok "gc $kind old: named again and lost again, it stays 7 days from the second loss"
  else fail "gc $kind old: a second loss: $(said renewed; said lost; said week2; said due2)"; fi
  if [ "$(sha256sum < "$root/$(get old index)")" = "$before" ]; then ok "gc $kind old: its index is as it was"
  else fail "gc $kind old: its index changed"; fi
  rc=0
  run fetch "${fetch_env[@]}" LAKE_CACHE_DIR="$work/gcold-fetch.cache" "$LAKE" cache usage-fetch \
    --entry "$(get old entry)" --into "$work/gcold-fetch-$kind" --store "$store_arg" || rc=$?
  if [ $rc = 2 ] && grep -q 'is of version 1' "$work/gcold-$kind-fetch.out" && [ ! -e "$work/gcold-fetch-$kind" ]; then
    ok "gc $kind old: the entry that a collection keeps is refused to a reader"
  else fail "gc $kind old: a reader of the old entry: exit $rc: $(said fetch)"; fi
}

gc_rows shared
gc_rows local
gc_old_rows shared
gc_old_rows local
# ... and nobody publishes one from a local store
old=$(awk '$1 == "entry" { print $2 }' "$work/gcold-local.old")
if ! (cd "$work/w1" && "${as_writer[@]}" LAKE_CACHE_DIR="$work/gcold-lc" "$LAKE" cache usage-record --entry "$old" \
    --store "$gcurl") > "$work/gcold-publish.out" 2>&1 && grep -q 'is of version 1' "$work/gcold-publish.out" &&
    [ ! -e "$bucket/gc-usage/usage/v1/cas/$old" ]; then ok "gc old: an old entry is not published"
else fail "gc old: publishing the old entry: $(cat "$work/gcold-publish.out")"; fi
# A build's daily collection of the local store that stops (an index names a blob that is no entry) says so in one line, and
# the build goes on. The marker of the last finished one stays as it was. The failure has a record of its own: for a day each
# build prints the saved error and does not collect, unless a file that the error names has changed. `saved HOURS [READS]`
# gives the record that age and an error that no collection prints, so a build's line shows whether it read the record or
# the store; READS are the entry versions that the Lake which wrote it reads.
bad=$(printf 'not an entry' | sha256sum | cut -c1-64)
printf 'not an entry' > "$lstore/cas/$bad"
badidx=$lstore/idx/$(printf 'bad identity' | sha256sum | cut -c1-64)
printf '["%s"]' "$bad" > "$badidx"
marker=$lstore/gc/last-run
record=$lstore/gc/last-failure
daily() {
  tree "$work/gc-daily-$1"
  (cd "$work/gc-daily-$1" && env LAKE_CACHE_DIR="$work/gc-lc" LAKE_ARTIFACT_CACHE=false "$LAKE" build) \
    > "$work/gc-daily-$1.out" 2>&1
}
saved() {
  python3 - "$record" "$@" <<'EOF' || fail "UNKNOWN: no failure record to give an age"
import json, sys, time
with open(sys.argv[1]) as f:
    record = json.load(f)
record.update(time=int(time.time()) - int(sys.argv[2]) * 3600, error="SAVED " + record["error"].removeprefix("SAVED "))
if len(sys.argv) > 3:
    assert record["reads"] != json.loads(sys.argv[3])
    record["reads"] = json.loads(sys.argv[3])
with open(sys.argv[1], "w") as f:
    json.dump(record, f)
EOF
}
# line NAME START: the build printed one line about the collection, whose error starts with START
line() {
  [ "$(grep -c 'daily collection' "$work/gc-daily-$1.out")" = 1 ] &&
    grep -q "daily collection of the usage store .* stopped: $2" "$work/gc-daily-$1.out"
}
lines() { grep -i 'collection' "$work/gc-daily-$1.out" 2> /dev/null || echo '(no line)'; }
rm -f "$marker" "$record"
if daily bad && line bad 'entry cas/'
then ok "a daily collection stopped by an unreadable entry says so in one line, and the build goes on"
else fail "the daily collection stopped: $(lines bad)"; fi
if [ ! -e "$marker" ] && [ -s "$record" ]; then ok "a daily collection that stops makes no marker, and a record of its own"
else fail "a daily collection that stopped: marker $(cat "$marker" 2>&1), record $(cat "$record" 2>&1)"; fi
mkdir -p "$(dirname "$marker")"
echo old > "$marker"
touch -d "@$(($(date +%s) - 25 * 3600))" "$marker"
aged=$(stat -c %Y "$marker")
told=0
saved 23
if daily within && line within 'SAVED entry cas/'; then told=$((told + 1))
  ok "within a day of a daily collection that stopped, a second build does not collect, and prints the saved error"
else fail "a second build within the day: $(lines within)"; fi
saved 25
if daily after && line after 'entry cas/' && ! grep -q SAVED "$record"; then told=$((told + 1))
  ok "a day after a daily collection that stopped, a build collects again, and records its own error"
else fail "a build a day later: $(lines after)"; fi
echo 'not json' > "$record"
if daily unreadable && line unreadable 'entry cas/'; then told=$((told + 1))
  ok "a failure record that cannot be read counts as none"
else fail "an unreadable failure record: $(lines unreadable)"; fi
saved -48
if daily future && line future 'entry cas/'; then told=$((told + 1)); ok "a failure record of a time to come counts as none"
else fail "a failure record of a time to come: $(lines future)"; fi
saved 1 '[1, 2, 99]'
if daily newer && line newer 'entry cas/'; then told=$((told + 1))
  ok "the failure record of a Lake that reads other entry versions counts as none"
else fail "a failure record of another Lake: $(lines newer)"; fi
saved 1
cp "$lstore/cas/$bad" "$work/gc-bad" && mv "$work/gc-bad" "$lstore/cas/$bad"
if daily changed && line changed 'entry cas/'; then told=$((told + 1))
  ok "a new file at the damaged entry's name makes the next build collect, within the day"
else fail "a changed entry within the day: $(lines changed)"; fi
# the same index lists an entry that is not there: its change is seen, and an entry that stays missing is no change
printf '["%s"]' "$(printf 'no entry' | sha256sum | cut -c1-64)" > "$badidx"
if daily lost && line lost 'entry cas/.* lists: missing; ' && saved 1 && daily absent && line absent 'SAVED entry cas/.* lists: missing; '
then told=$((told + 2)); ok "a changed index makes the next build collect, and an entry that stays missing does not"
else fail "a missing entry within the day: $(lines lost); $(lines absent)"; fi
if [ "$told" = 8 ] && [ "$(stat -c %Y "$marker")" = "$aged" ]
then ok "a failure record never makes the store count as collected: the marker stayed, and each build said so"
else fail "a failure record and the marker: $told of 8 builds said so; marker $(stat -c %Y "$marker"), before them $aged"; fi
saved 1
named=$(sed -nE 's/.*; to go on without it, remove (idx\/[0-9a-f]{64}) alone: .*/\1/p' "$work/gc-daily-absent.out" 2> /dev/null) || named=
if [ -f "$lstore/$named" ]; then rm "$lstore/$named"; else fail "the daily line names no index to remove"; fi
if daily good && ! grep -q 'daily collection' "$work/gc-daily-good.out" && [ "$(stat -c %Y "$marker")" -gt "$aged" ] &&
    [ -e "$lstore/gc/unreferenced/$bad" ] && [ ! -e "$record" ]
then ok "with the index that the error names removed, the next build collects within the day: a new marker, and no record"
else fail "the build after the repair: $(lines good), record $(cat "$record" 2>&1)"; fi
# a problem that is gone while each stamp is as it was: the same index, emptied in place, with its old time. A collection by
# hand then finishes, and ends the saved error.
printf '["%s"]' "$bad" > "$badidx"
touch -d "@$aged" "$marker"
daily again || fail "UNKNOWN: the build whose collection stops did not finish"
touch -r "$badidx" "$work/gc-time"
size=$(stat -c %s "$badidx")
printf '[%*s]' $((size - 2)) '' > "$badidx"
touch -r "$work/gc-time" "$badidx"
if line again 'entry cas/' && [ -s "$record" ] &&
    (cd "$work" && env LAKE_CACHE_DIR="$work/gc-lc" "$LAKE" cache usage-gc --local) > "$work/gc-daily-hand.out" 2>&1 &&
    daily solved && ! grep -q 'daily collection' "$work/gc-daily-solved.out"
then ok "a collection by hand that finishes ends the saved error: the next build prints none"
else fail "a build after a collection by hand: $(lines solved); stopped before: $(lines again); by hand: $(cat "$work/gc-daily-hand.out")"; fi
rm -f "$badidx"
# a build's own collection of a store that lists an old entry
orphan=$(printf 'gc old daily: an orphan' | sha256sum | cut -c1-64)
printf 'gc old daily: an orphan' > "$work/gcold-lc/usage/v1/cas/$orphan"
rm -f "$work/gcold-lc/usage/v1/gc/last-run"
tree "$work/gc-daily-old"
if (cd "$work/gc-daily-old" && env LAKE_CACHE_DIR="$work/gcold-lc" LAKE_ARTIFACT_CACHE=false "$LAKE" build) \
    > "$work/gc-daily-old.out" 2>&1 && ! grep -q 'daily collection' "$work/gc-daily-old.out" &&
    [ -e "$work/gcold-lc/usage/v1/gc/unreferenced/$orphan" ] && [ ! -e "$work/gcold-lc/usage/v1/gc/unreferenced/$old" ]
then ok "a daily collection finishes beside an old entry: it marks an orphan, and not the entry"
else fail "a daily collection beside an old entry: $(grep -i 'collection' "$work/gc-daily-old.out" || echo '(no line)')"; fi
rc=0
(cd "$work" && "$LAKE" cache usage-gc --store "$work/gc-empty/usage/v1") > "$work/gc-empty.out" 2>&1 || rc=$?
if [ $rc = 2 ] && grep -q '^UNKNOWN: ' "$work/gc-empty.out"; then ok "a collection that lists no blob prints UNKNOWN"
else fail "a collection of an empty store: exit $rc: $(cat "$work/gc-empty.out")"; fi

# The tests' clock (`--now`) and pause (`--hold`) are refused against a store that is not on a loopback host, so no
# collection of a real store runs ahead of the clock (control: every row above uses them on the fake, at 127.0.0.1).
for opt in "--now $((T + 9 * day))" "--hold $work/never"; do
  rc=0
  (cd "$work" && "$LAKE" cache usage-gc --store https://storage.example/bucket/usage/v1 $opt) > "$work/gc-real.out" 2>&1 ||
    rc=$?
  if [ $rc != 0 ] && grep -q 'are for tests' "$work/gc-real.out"; then ok "usage-gc ${opt%% *} against a real store is refused"
  else fail "usage-gc ${opt%% *} against a real store: exit $rc: $(cat "$work/gc-real.out")"; fi
done

# The collector's permission rows (`gc_permissions.sh`, which also runs against a staging bucket), through the fake with
# the production bindings; control: a collector whose binding lets it write under cas/ fails them.
perm() {
  env STORE_URL="http://127.0.0.1:$port/gcperm/usage/v1" GC_TOKEN_CMD="cat $work/$1.token" \
    WRITER_TOKEN_CMD="cat $work/writer.token" LAKE="$LAKE" NOW="$T" TMPDIR="$work" bash gc_permissions.sh \
    > "$work/gcperm-$1.out" 2>&1
}
if perm gc; then ok "gc permissions: $(grep -c '^PASS' "$work/gcperm-gc.out") rows pass with the production bindings"
else fail "gc permissions: $(grep -E '^FAIL' "$work/gcperm-gc.out")"; fi
if ! perm gcwide && grep -q "^FAIL: the collector's write of cas/" "$work/gcperm-gcwide.out"; then
  ok "gc permissions control: a collector that may write cas/ fails the rows"
else fail "gc permissions control: $(cat "$work/gcperm-gcwide.out")"; fi
