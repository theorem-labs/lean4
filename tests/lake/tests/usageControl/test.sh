#!/usr/bin/env bash
# The control (C4, plan task 4.5): `lake usage control show|disable` on a local and a shared store, and the control
# generation in a build. A workspace whose modules were kept under generation G recompiles every kept module, with rule
# `cutoff-disabled`, once a disable raises G, and replays every module it compiled; no Lake cache route keeps a module
# across that change; a control that is off undoes keeps whatever its generation. Verdicts are read from the decision
# records (`LAKE_USAGE_DECISIONS`), never from the log.
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_CACHE_DIR LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD

# tree DIR: four `prelude` modules that import no toolchain module, so each compile passes the self-check and records
# an entry: A; B and C, which import A; D, which imports B and C.
tree() {
  mkdir -p "$1"
  cat > "$1/lakefile.toml" <<'EOF'
name = "control"
defaultTargets = ["D"]

[[lean_lib]]
name = "A"

[[lean_lib]]
name = "B"

[[lean_lib]]
name = "C"

[[lean_lib]]
name = "D"
EOF
  printf 'prelude\ninductive TA where\n  | a\n  | b\n' > "$1/A.lean"
  printf 'prelude\nimport A\ndef tb : TA := TA.a\n' > "$1/B.lean"
  printf 'prelude\nimport A\ndef tc : TA := TA.b\n' > "$1/C.lean"
  printf 'prelude\nimport B\nimport C\ndef td : TA := tb\n' > "$1/D.lean"
}
# A change to A that neither B nor C reads: after it, the decision keeps both.
edit_a() { printf 'def aUnrelated : TA := TA.b\n' >> "$1/A.lean"; }

# build NAME DIR ARGS...: `lake build -v ARGS` in DIR with the Lake cache `work/NAME.cache` unless `LAKE_CACHE_DIR` is
# set, its decisions in `work/NAME.dec` and its output in `work/NAME.out`.
build() {
  local name=$1 dir=$2 rc=0
  shift 2
  : > "$work/$name.dec"
  (cd "$dir" && LAKE_CACHE_DIR="${LAKE_CACHE_DIR:-$work/$name.cache}" LAKE_USAGE_DECISIONS="$work/$name.dec" \
    "$LAKE" build -v "$@") > "$work/$name.out" 2>&1 || rc=$?
  return $rc
}
# lake_in DIR CACHE ARGS...: `lake ARGS` in DIR with the Lake cache CACHE; its output in `work/last.out`, its exit code
# the function's.
lake_in() {
  local dir=$1 cache=$2 rc=0
  shift 2
  (cd "$dir" && LAKE_CACHE_DIR="$cache" "$LAKE" "$@") > "$work/last.out" 2>&1 || rc=$?
  return $rc
}
kept() { local f=$1 m; shift; for m in "$@"; do usage_kept "$work/$f.dec" "$m" || fail "$f: $m not kept"; done; }
compiled() { usage_compiled "$work/$1.dec" "$2" "${3:-}" || fail "$1: $2 not compiled ${3:-}"; }
# no_record NAME MODULE: the build decided nothing for MODULE (its Lake trace replayed it, or a cache restored it).
no_record() {
  if grep -qF "\"module\":\"$2\"" "$work/$1.dec"; then fail "$1: a decision record for $2: $(grep -F "\"module\":\"$2\"" "$work/$1.dec")"
  else ok "$1: no decision for $2"; fi
}
# count NAME VERDICT [RULE]: how many decision records of the build have VERDICT (and RULE).
count() {
  python3 - "$work/$1.dec" "$2" "${3:-}" <<'EOF'
import json, sys
path, verdict, rule = sys.argv[1:4]
n = 0
for line in open(path, encoding="utf-8"):
    if line.strip():
        r = json.loads(line)
        if r.get("record", "decision") == "decision" and r["verdict"] == verdict and (not rule or r.get("rule") == rule):
            n += 1
print(n)
EOF
}
# field JSON KEY: the value of KEY in the one-line JSON object JSON (strings bare, others as JSON).
field() {
  python3 -c 'import json, sys; v = json.loads(sys.argv[1])[sys.argv[2]]; print(v if isinstance(v, str) else json.dumps(v))' \
    "$1" "$2"
}
stamp() { if [ -e "$1" ]; then stat -c '%i %Y.%y' "$1"; else echo missing; fi; }
digest() { if [ -e "$1" ]; then sha256sum < "$1" | cut -c1-64; else echo missing; fi; }
githash=$(lean --githash)

## The commands on a local store

w=$work/w
tree "$w"
cache=$work/w.cache
store=$cache/usage/v1
export LAKE_CACHE_DIR=$cache

lake_in "$w" "$cache" usage control show --json && rc=0 || rc=$?
out=$(cat "$work/last.out")
if [ $rc = 0 ] && [ "$out" = '{"at":null,"commit":null,"enabled":true,"generation":0,"reason":null,"toolchain":null}' ] &&
    [ ! -e "$store/ctl/cutoff" ]
then ok "show --json of a store with no ctl/cutoff: enabled, generation 0, no identity, and nothing created"
else fail "show --json with no ctl/cutoff: exit $rc: $out"; fi
lake_in "$w" "$cache" usage control show && rc=0 || rc=$?
[ $rc = 0 ] && [ "$(cat "$work/last.out")" = "usage control: enabled, generation 0" ] &&
  ok "show of a store with no ctl/cutoff" || fail "show with no ctl/cutoff: exit $rc: $(cat "$work/last.out")"

# Build 1 compiles all four and records them; after A's change, build 2 keeps B, C and D (whose imports' traces
# changed with A's, though their outputs did not).
build b1 "$w" || fail "b1: the build failed (work/b1.out)"
for m in A B C D; do compiled b1 $m no-entry; done
# The build created the local store's control on first use, with a fresh identity.
id=$(field "$(cat "$store/ctl/cutoff" 2> /dev/null || echo '{}')" store 2> /dev/null) || id=
[[ $id =~ ^[0-9a-f]{32}$ ]] && [ "$(field "$(cat "$store/ctl/cutoff")" generation)" = 0 ] &&
  ok "b1 created ctl/cutoff with store identity $id" || fail "b1's ctl/cutoff: $(cat "$store/ctl/cutoff" 2> /dev/null)"
edit_a "$w"
build b2 "$w" || fail "b2: the build failed (work/b2.out)"
compiled b2 A no-entry
kept b2 B C D
nkept=$(count b2 keep)
[ "$nkept" = 3 ] && ok "b2 kept 3 modules" || fail "b2 kept $nkept modules, not 3"
a_before=$(stamp "$w/.lake/build/lib/lean/A.olean")

# A disable that names another generation than the store's changes nothing (a stale or replayed claim).
before=$(digest "$store/ctl/cutoff")
lake_in "$w" "$cache" usage control disable --reason stale --generation 7 && rc=0 || rc=$?
if [ $rc = 3 ] && grep -q 'stale: the generation is 0' "$work/last.out" && [ "$(digest "$store/ctl/cutoff")" = "$before" ]
then ok "disable --generation 7 at generation 0: exit 3, nothing written"
else fail "disable with a stale generation: exit $rc: $(cat "$work/last.out"); ctl/cutoff: $(cat "$store/ctl/cutoff")"; fi
# A request that names another store identity is refused before any write, by each writer.
other=0123456789abcdef0123456789abcdef
for cmd in "init" "disable --reason r"; do
  lake_in "$w" "$cache" usage control $cmd --store-id $other && rc=0 || rc=$?
  if [ $rc = 4 ] && grep -q "refused: ctl/cutoff names store $id, not $other" "$work/last.out" &&
      [ "$(digest "$store/ctl/cutoff")" = "$before" ]
  then ok "$cmd --store-id of another store: refused (4), ctl/cutoff unchanged"
  else fail "$cmd --store-id $other: exit $rc: $(cat "$work/last.out"); ctl/cutoff: $(cat "$store/ctl/cutoff")"; fi
done
lake_in "$w" "$cache" usage control init && rc=0 || rc=$?
[ $rc = 0 ] && [ "$(digest "$store/ctl/cutoff")" = "$before" ] && ok "init of an existing control writes nothing" ||
  fail "init of an existing control: exit $rc: $(cat "$work/last.out")"

# The disable: off, generation 1, with its reason, commit, this Lake's toolchain and its time; read back.
lake_in "$w" "$cache" usage control disable --reason 'planted: B' --commit c0ffee --generation 0 --store-id "$id" \
  && rc=0 || rc=$?
[ $rc = 0 ] && grep -q '^usage control: disabled, generation 1: planted: B' "$work/last.out" &&
  ok "disable at generation 0: disabled, generation 1" || fail "disable: exit $rc: $(cat "$work/last.out")"
lake_in "$w" "$cache" usage control show --json || fail "show after the disable: $(cat "$work/last.out")"
ctl=$(cat "$work/last.out")
if [ "$(field "$ctl" enabled)" = false ] && [ "$(field "$ctl" generation)" = 1 ] &&
    [ "$(field "$ctl" reason)" = "planted: B" ] && [ "$(field "$ctl" commit)" = c0ffee ] &&
    [ "$(field "$ctl" toolchain)" = "$githash" ] && [ "$(field "$ctl" store)" = "$id" ] &&
    [[ $(field "$ctl" at) =~ ^[0-9]{4}-[0-9]{2}-[0-9]{2}T[0-9]{2}:[0-9]{2}:[0-9]{2}Z$ ]] &&
    [ "$(cat "$store/ctl/cutoff")" = "$ctl" ]
then ok "ctl/cutoff read back: $ctl"
else fail "ctl/cutoff after the disable: $ctl (file: $(cat "$store/ctl/cutoff" 2> /dev/null))"; fi
before=$(digest "$store/ctl/cutoff")
lake_in "$w" "$cache" usage control disable --reason again && rc=0 || rc=$?
[ $rc = 0 ] && grep -q '^usage control: already disabled, generation 1: planted: B' "$work/last.out" &&
  [ "$(digest "$store/ctl/cutoff")" = "$before" ] && ok "a second disable writes nothing" ||
  fail "second disable: exit $rc: $(cat "$work/last.out")"

# With the cutoff off, `lake decide` gives `cutoff-disabled` before it reads anything of the compile; the control row
# shows the same COMPILE.json gives another rule while the cutoff is on. The COMPILE.json names a toolchain the
# decision admits (`../usageContracts/fixture.lean`), so that admission, which comes first, passes.
lean --run "$here/../usageContracts/fixture.lean" "$work/tc" > "$work/tc.out" 2>&1 || fail "the fixture toolchain"
python3 - "$here/../usageContracts/compile.json" "$work/tc" "$work/compile-tc.json" <<'EOF'
import json, sys
j = json.load(open(sys.argv[1]))
j["toolchain_root"] = sys.argv[2]
open(sys.argv[3], "w").write(json.dumps(j, sort_keys=True, separators=(",", ":")) + "\n")
EOF
lake_in "$w" "$cache" decide --compile "$work/compile-tc.json" --out "$work/decide-off.json" ||
  fail "lake decide: $(cat "$work/last.out")"
[ "$(field "$(cat "$work/decide-off.json")" rule)" = cutoff-disabled ] && ok "lake decide: cutoff-disabled" ||
  fail "lake decide with the cutoff off: $(cat "$work/decide-off.json")"
# A store a command is handed (`--store DIR`, as a Buck action's) that has no ctl/cutoff keeps nothing, and the decision
# creates none: rule `store-unreadable`. Once the store has a control, the same COMPILE.json gets past that step.
mkdir -p "$work/on/usage/v1"
lake_in "$w" "$cache" decide --compile "$work/compile-tc.json" --store "$work/on/usage/v1" \
  --out "$work/decide-none.json" || fail "lake decide (no control): $(cat "$work/last.out")"
[ "$(field "$(cat "$work/decide-none.json")" rule)" = store-unreadable ] && [ ! -e "$work/on/usage/v1/ctl/cutoff" ] &&
  ok "lake decide --store DIR with no ctl/cutoff: store-unreadable, and no control created" ||
  fail "lake decide with no control: $(cat "$work/decide-none.json"); $(ls "$work/on/usage/v1/ctl" 2> /dev/null)"
lake_in "$w" "$cache" usage control init --store "$work/on/usage/v1" || fail "init: $(cat "$work/last.out")"
lake_in "$w" "$cache" decide --compile "$work/compile-tc.json" --store "$work/on/usage/v1" \
  --out "$work/decide-on.json" || fail "lake decide (on): $(cat "$work/last.out")"
rule_on=$(field "$(cat "$work/decide-on.json")" rule)
[ "$rule_on" != cutoff-disabled ] && [ "$rule_on" != store-unreadable ] && [ "$rule_on" != toolchain-unverified ] &&
  ok "control: with an enabled control, lake decide gives $rule_on" ||
  fail "lake decide with the cutoff on: $(cat "$work/decide-on.json")"

# Build 3, the same workspace, nothing else changed: every kept module goes to the decision and compiles with
# `cutoff-disabled` (as many as build 2 kept); A, which build 2 compiled, replays with no decision.
build b3 "$w" || fail "b3: the build failed (work/b3.out)"
for m in B C D; do compiled b3 $m cutoff-disabled; done
n=$(count b3 compile cutoff-disabled)
[ "$n" = "$nkept" ] && ok "b3 recompiled $n modules, the $nkept that b2 kept" || fail "b3 recompiled $n, b2 kept $nkept"
no_record b3 A
[ "$(stamp "$w/.lake/build/lib/lean/A.olean")" = "$a_before" ] && ok "b3 replayed A: its .olean is untouched" ||
  fail "b3 wrote A's .olean"
# Modules compiled with the cutoff off carry no generation: build 4 replays all of them.
build b4 "$w" || fail "b4: the build failed (work/b4.out)"
[ "$(count b4 compile)" = 0 ] && [ "$(count b4 keep)" = 0 ] && ok "b4 decided nothing" ||
  fail "b4 decided: $(cat "$work/b4.dec")"

# A control that is off undoes keeps also at the generation they were made under: one written by hand, off at
# generation 0, after B and C were kept under generation 0.
w5=$work/w5
tree "$w5"
export LAKE_CACHE_DIR=$work/w5.cache
build g1 "$w5" || fail "g1: the build failed"
edit_a "$w5"
build g2 "$w5" || fail "g2: the build failed"
kept g2 B C D
mkdir -p "$LAKE_CACHE_DIR/usage/v1/ctl"
printf '{"at":null,"commit":null,"enabled":false,"generation":0,"reason":"hand","toolchain":null}' \
  > "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff"
build g3 "$w5" || fail "g3: the build failed"
for m in B C D; do compiled g3 $m cutoff-disabled; done

# A control that cannot be read: show and disable say UNKNOWN, exit 2, and write nothing.
printf '{' > "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff"
lake_in "$w5" "$LAKE_CACHE_DIR" usage control show --json && rc=0 || rc=$?
[ $rc = 2 ] && grep -q '^usage control: UNKNOWN: ' "$work/last.out" && ok "show of an unreadable ctl/cutoff: UNKNOWN, 2" ||
  fail "show of an unreadable ctl/cutoff: exit $rc: $(cat "$work/last.out")"
lake_in "$w5" "$LAKE_CACHE_DIR" usage control disable --reason r && rc=0 || rc=$?
[ $rc = 2 ] && grep -q '^usage control: UNKNOWN: ' "$work/last.out" && [ "$(cat "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff")" = '{' ] &&
  ok "disable of an unreadable ctl/cutoff: UNKNOWN, 2, nothing written" ||
  fail "disable of an unreadable ctl/cutoff: exit $rc: $(cat "$work/last.out")"

## The store identity (C4): a generation means something only inside one store's control lineage.

# A keep made under store A at generation 0 is accepted under A and refused under store B, whose control is also at
# generation 0. B is a copy of A's whole cache (entries, blobs and the builds' commit records, all a restore and a
# decision read) with a control of its own, so only the store identity tells the keeps apart: under B the kept modules
# go to the decision, which keeps them from the copied entries. Control: the same copy with A's control (A's identity)
# replays the keeps, so the copy itself sends nothing to the decision.
w8=$work/w8
tree "$w8"
export LAKE_CACHE_DIR=$work/w8-a.cache
build s1 "$w8" || fail "s1: the build failed"
edit_a "$w8"
build s2 "$w8" || fail "s2: the build failed"
kept s2 B C D
build s3 "$w8" || fail "s3: the build failed"
[ "$(count s3 keep)" = 0 ] && [ "$(count s3 compile)" = 0 ] && ok "s3: under store A, the keeps replay" ||
  fail "s3 under store A decided: $(cat "$work/s3.dec")"
cp -r "$work/w8-a.cache" "$work/w8-same.cache"
export LAKE_CACHE_DIR=$work/w8-same.cache
build s3same "$w8" || fail "s3same: the build failed"
[ "$(count s3same keep)" = 0 ] && [ "$(count s3same compile)" = 0 ] &&
  ok "s3same: a copy of store A with A's control: the keeps replay" ||
  fail "s3same: a copy of store A with A's control decided: $(cat "$work/s3same.dec")"
cp -r "$work/w8-a.cache" "$work/w8-b.cache"
rm "$work/w8-b.cache/usage/v1/ctl/cutoff"
lake_in "$w8" "$work/w8-b.cache" usage control init --json || fail "store B's init: $(cat "$work/last.out")"
id_a=$(field "$(cat "$work/w8-a.cache/usage/v1/ctl/cutoff")" store)
id_b=$(field "$(cat "$work/last.out")" store)
if [ "$id_a" != "$id_b" ] && [ "$(field "$(cat "$work/last.out")" generation)" = 0 ]; then
  ok "stores A ($id_a) and B ($id_b) are both at generation 0"
else fail "the two stores: A $id_a, B $(cat "$work/last.out")"; fi
export LAKE_CACHE_DIR=$work/w8-b.cache
build s4 "$w8" || fail "s4: the build failed"
for m in B C D; do
  [ "$(usage_decision "$work/s4.dec" $m verdict)" = keep ] && ok "s4: $m went to the decision under store B (kept)" ||
    fail "s4: $m went to no decision under store B: $(grep "\"module\":\"$m\"" "$work/s4.dec")"
done

# A control without a store identity keeps nothing: the decision refuses it before any entry (`store-unreadable`).
w9=$work/w9
tree "$w9"
export LAKE_CACHE_DIR=$work/w9.cache
build n1 "$w9" || fail "n1: the build failed"
printf '{"at":null,"commit":null,"enabled":true,"generation":0,"reason":null,"toolchain":null}' \
  > "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff"
edit_a "$w9"
build n2 "$w9" || fail "n2: the build failed"
for m in A B C D; do compiled n2 $m store-unreadable; done
[ "$(count n2 keep)" = 0 ] && ok "n2: a control without an identity kept nothing" || fail "n2 kept: $(cat "$work/n2.dec")"

# Eight initializers race on an empty store: one identity is created, and every one of them reports it.
race=$work/race/usage/v1
mkdir -p "$work/race-out"
for i in 1 2 3 4 5 6 7 8; do
  (cd "$work" && "$LAKE" usage control init --json --store "$race" > "$work/race-out/$i" 2>&1) &
done
wait
ids=$(for i in 1 2 3 4 5 6 7 8; do field "$(cat "$work/race-out/$i")" store 2> /dev/null || echo "failed:$i"; done |
  sort -u)
if [ "$(echo "$ids" | wc -l)" = 1 ] && [ "$ids" = "$(field "$(cat "$race/ctl/cutoff")" store)" ]; then
  ok "eight racing initializers ended with one identity, $ids"
else fail "racing initializers: $(echo "$ids" | tr '\n' ' '); file: $(cat "$race/ctl/cutoff" 2> /dev/null)"; fi

## No Lake cache route keeps a module across a generation change. With the artifact cache on, build 2 keeps B and C and
## writes its outputs file (`-o`), whose mappings `lake cache add` puts in the cache; after the disable, an empty tree
## that shares the cache must decide B and C (`cutoff-disabled`), never restore them by input hash. A, which build 2
## compiled, may come from the cache.

export LAKE_ARTIFACT_CACHE=true
export LAKE_CACHE_DIR=$work/w6.cache
w6=$work/w6
tree "$w6"
build c1 "$w6" || fail "c1: the build failed"
edit_a "$w6"
build c2 "$w6" -o "$work/c2.outputs.jsonl" || fail "c2: the build failed (work/c2.out)"
kept c2 B C D
lake_in "$w6" "$LAKE_CACHE_DIR" cache add "$work/c2.outputs.jsonl" || fail "lake cache add: $(cat "$work/last.out")"
lake_in "$w6" "$LAKE_CACHE_DIR" usage control disable --reason r || fail "disable: $(cat "$work/last.out")"
w7=$work/w7
tree "$w7"
edit_a "$w7"
build c3 "$w7" || fail "c3: the build failed (work/c3.out)"
for m in B C D; do compiled c3 $m cutoff-disabled; done
export LAKE_ARTIFACT_CACHE=false

## The commands on a shared store (a fake Cloud Storage bucket, `../usageSharedStore/fake_cache.py`): `auditor` may
## write `ctl/`, `reader` may only read. The write is conditional on the control's object generation.

bucket=$work/bucket
mkdir -p "$bucket"
cat > "$work/policy.json" <<'EOF'
{"tokens": {
  "auditor-token": {"name": "auditor", "read": ["lake-usage/"], "write": ["lake-usage/usage/v1/ctl/"]},
  "reader-token": {"name": "reader", "read": ["lake-usage/"]}},
 "anonymous": {"name": "anonymous", "read": []}}
EOF
echo '{}' > "$work/faults.json"
python3 ../usageSharedStore/fake_cache.py --root "$bucket" --port-file "$work/port" --policy "$work/policy.json" \
  --faults "$work/faults.json" > "$work/requests.log" 2>&1 &
server=$!
trap 'kill $server 2> /dev/null || true' EXIT
for _ in $(seq 100); do [ -s "$work/port" ] && break; sleep 0.1; done
url=http://127.0.0.1:$(cat "$work/port")/lake-usage/usage/v1
shared=$bucket/lake-usage/usage/v1
as() { local who=$1; shift; (cd "$work" && LAKE_CACHE_TOKEN_CMD="echo $who-token" "$LAKE" "$@") > "$work/last.out" 2>&1; }

as reader usage control show --json --store "$url" && rc=0 || rc=$?
[ $rc = 0 ] && [ "$(field "$(cat "$work/last.out")" generation)" = 0 ] && ok "shared: show with no ctl/cutoff" ||
  fail "shared: show: exit $rc: $(cat "$work/last.out")"
as reader usage control disable --reason r --store "$url" && rc=0 || rc=$?
[ $rc = 1 ] && [ ! -e "$shared/ctl/cutoff" ] && ok "shared: a reader's disable fails (exit 1) and writes nothing" ||
  fail "shared: a reader's disable: exit $rc: $(cat "$work/last.out")"
as auditor usage control disable --reason planted --commit c1 --generation 0 --store "$url" && rc=0 || rc=$?
if [ $rc = 0 ] && [ "$(field "$(cat "$shared/ctl/cutoff")" generation)" = 1 ] &&
    [ "$(field "$(cat "$shared/ctl/cutoff")" enabled)" = false ]
then ok "shared: the auditor's disable: generation 1, read back from the bucket"
else fail "shared: the auditor's disable: exit $rc: $(cat "$work/last.out"); bucket: $(cat "$shared/ctl/cutoff" 2> /dev/null)"; fi
grep -q 'PUT /lake-usage/usage/v1/ctl/cutoff -> 20[01] who=auditor' "$work/requests.log" &&
  ok "shared: the write went to the bucket as the auditor" || fail "shared: no auditor PUT of ctl/cutoff in the log"
as auditor usage control disable --reason replayed --generation 0 --store "$url" && rc=0 || rc=$?
[ $rc = 3 ] && [ "$(field "$(cat "$shared/ctl/cutoff")" reason)" = planted ] &&
  ok "shared: a disable that names generation 0 after the disable: exit 3, nothing written" ||
  fail "shared: stale disable: exit $rc: $(cat "$work/last.out")"
# Another writer creates ctl/cutoff between this read and this write: the create (generation match 0) gets 412, and the
# disable reads the other writer's object again, which here is no control: UNKNOWN (2), and nothing of ours is written.
rm "$shared/ctl/cutoff"
printf '{"race": {"lake-usage/usage/v1/ctl/cutoff": ["other", 1]}}' > "$work/faults.json"
as auditor usage control disable --reason lost --store "$url" && rc=0 || rc=$?
[ $rc = 2 ] && grep -q '^usage control: UNKNOWN: ' "$work/last.out" && [ "$(cat "$shared/ctl/cutoff")" = '["other"]' ] &&
  ok "shared: a disable that loses the create race writes nothing: exit 2" ||
  fail "shared: race: exit $rc: $(cat "$work/last.out"); bucket: $(cat "$shared/ctl/cutoff" 2> /dev/null)"
echo '{}' > "$work/faults.json"

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "all checks passed"
