#!/usr/bin/env bash
# `lake usage audit clean` in Lake mode (a clean `lake build` of a fresh tree at the audited commit) on keeps decided for
# the build service (the fake reclient). A confirming compile of such a keep runs on the service, under the pin of the
# keep's route, past the service's cache and stored nowhere, and writes its own line of LAKE_REMOTE_EXEC_LOG. Before, the
# two confirming compiles ran on this machine: a local compile's identity has no launcher and the local runtime, so a
# planted wrong keep was `not comparable: a fresh compile is of another identity`, the audit exited 0, and nothing was
# disabled. A difference that no two fresh compiles can confirm is `difference found, not confirmed`: exit 2, and nothing
# is disabled. Verdicts are read from exit codes, the command's lines, LAKE_REMOTE_EXEC_LOG, the requests the service
# was sent (FAKE_LOG), the records and `ctl/cutoff` read back.
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
unset LAKE_USAGE_CUTOFF LAKE_TEST_HOLD_STAGE FAKE_DOWN_FILE
# every output in the local store, as the audit job of the usage store runs it (each blob of an entry in cas/)
export LAKE_REMOTE_EXEC_LAZY=0
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
act() { python3 "$HERE/../usageAuditClean/act.py" "$@"; }
has() { grep -qF -- "$2" "$W/$1.out"; }
ctl() { act field "$1/ctl/cutoff" "$2" 2> /dev/null || echo missing; }
githash=$(lean --githash)

libm=$(ldd "$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" | awk '$1 == "libm.so.6" {print $3}')
test_exp -f "$libm"
dir=$W/pool/w1/sysroot
mkdir -p "$dir/lib/lean"
for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/*; do [ "${entry##*/}" = lib ] || ln -s "$entry" "$dir/"; done
for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/lib/*; do [ "${entry##*/}" = lean ] || ln -s "$entry" "$dir/lib/"; done
for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/lib/lean/*; do ln -s "$entry" "$dir/lib/lean/"; done
cp "$libm" "$dir/lib/lean/libm.so.6"
export FAKE_WORKERS="$W/pool" FAKE_WORKER_SEQUENCE=w1
lake_test_reclient "$W"
export LAKE_REMOTE_EXEC=grpc://fake:1

# files DIR: the workspace: T.A <- T.B <- T.C, each a buildable module of library T (its glob `T.+`)
files() {
  mkdir -p "$1/T"
  printf 'name = "svc"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$1/lakefile.toml"
  write_a "$1"
  printf 'import T.A\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
  printf 'import T.B\ndef c : Nat := b + a\n' > "$1/T/C.lean"
}
# tree DIR: a fresh tree of the second build's files, committed with fixed names and dates, so that every such tree is
# the same commit; prints it
tree() {
  files "$1"
  unused_edit "$1"
  (cd "$1" && export GIT_AUTHOR_NAME=t GIT_AUTHOR_EMAIL=t@e GIT_COMMITTER_NAME=t GIT_COMMITTER_EMAIL=t@e \
      GIT_AUTHOR_DATE='2026-01-01T00:00:00Z' GIT_COMMITTER_DATE='2026-01-01T00:00:00Z' &&
    git init -q && git add -A && git commit -qm t && git rev-parse HEAD)
}
# build NAME DIR: `lake build` in DIR, its decisions in work/NAME.dec
build() {
  (cd "$2" && LAKE_USAGE_DECISIONS="$W/$1.dec" "$LAKE" build) > "$W/$1.out" 2>&1
}
# route FILE MODULE: the kind of the route of MODULE's last decision in FILE, and whether a probe gave its runtime
route() {
  python3 - "$1" "$2" << 'EOF'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
d = [r for r in rows if r.get("module") == sys.argv[2] and r.get("record", "decision") == "decision"][-1]
r = d.get("route") or {}
print(d.get("verdict"), r.get("kind"), r.get("probed"))
EOF
}
# lines NAME MODULE: MODULE's `lean` lines of work/NAME.remote.jsonl (LAKE_REMOTE_EXEC_LOG), `<result>:<exitCode>`
lines() {
  python3 - "$W/$1.remote.jsonl" "$2" << 'EOF'
import json, os, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()] if os.path.exists(sys.argv[1]) else []
print(" ".join(f"{r.get('result')}:{r.get('exitCode')}" for r in rows if r.get("kind") == "lean" and r.get("target") == sys.argv[2]))
EOF
}
# executed NAME MODULE: how many of MODULE's lines ran with exit code 0 (`executed:0`), and how many the service answered
# from its cache (`cached`)
executed() {
  local l
  l=$(lines "$1" "$2")
  printf '%s %s\n' "$(tr ' ' '\n' <<< "$l" | grep -c '^executed:0$')" "$(tr ' ' '\n' <<< "$l" | grep -c '^cached:')"
}
# confirming NAME MODULE: of the requests work/NAME.requests (FAKE_LOG) for MODULE, how many asked for a run that no
# cache answers and that is stored nowhere (the audit's), and how many did not
confirming() {
  python3 - "$W/$1.requests" "$2" << 'EOF'
import json, os, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()] if os.path.exists(sys.argv[1]) else []
runs = [r.get("params", {}) for r in rows if r.get("method") == "run" and r.get("params", {}).get("target") == sys.argv[2]]
fresh = [p for p in runs if p.get("skipCacheLookup") and p.get("doNotCache")]
print(len(fresh), len(runs) - len(fresh))
EOF
}
# audit NAME ARGS...: `lake usage audit clean ARGS` in a fresh tree work/NAME at the audited commit, with a Lake cache of
# its own and its log, requests and output under work/NAME.*; past the service's cache, as the usage store's audit job
# runs it; sets `rc`.
audit() {
  local name=$1
  shift
  tree "$W/$name" > /dev/null
  rc=0
  (cd "$W/$name" && LAKE_CACHE_DIR="$W/$name.cache" LAKE_REMOTE_EXEC_LOG="$W/$name.remote.jsonl" \
    FAKE_LOG="$W/$name.requests" LAKE_REMOTE_EXEC_SKIP_CACHE=1 "$LAKE" usage audit clean --commit "$commit" "$@") \
    > "$W/$name.out" 2>&1 || rc=$?
}
# held NAME ARGS...: `audit NAME ARGS`, held where T.B's confirming request is gathered (`holdAt` `stage`), where the
# build service goes down (FAKE_DOWN_FILE); sets `reached`.
held() {
  local name=$1 hold=$W/hold down=$W/down.$1
  shift
  rm -rf "$hold" "$down"
  mkdir -p "$hold"
  : > "$hold/T.B.stage.hold"
  LAKE_TEST_HOLD_STAGE=$hold FAKE_DOWN_FILE=$down audit_rc "$name" "$@" &
  local pid=$! n=0
  reached=no
  while [ $n -lt 6000 ] && kill -0 $pid 2> /dev/null; do
    if [ -e "$hold/T.B.stage" ]; then reached=yes; : > "$down"; break; fi
    sleep 0.05
    n=$((n + 1))
  done
  rm -f "$hold/T.B.stage.hold"
  wait $pid
  rc=$(sed -n 's/^rc=//p' "$W/$name.rc" 2> /dev/null)
}
# The background `audit` sets `rc` in its own shell; `held` reads it back from here.
audit_rc() { audit "$@"; echo "rc=$rc" > "$W/$1.rc"; }

## The cutoff build, through the service: build 1 compiles; after A's unused edit, build 2 keeps T.B and T.C.
cut=$W/cut
files "$cut"
build b1 "$cut" || fail "b1: the build failed: $(cat "$W/b1.out")"
unused_edit "$cut"
build b2 "$cut" || fail "b2: the build failed: $(cat "$W/b2.out")"
for m in T.B T.C; do
  case "$(route "$W/b2.dec" $m)" in "keep service "*) ;; *) false ;; esac ||
    { echo "UNKNOWN: premise: b2 did not keep $m on the build service: $(route "$W/b2.dec" $m)"; exit 1; }
done
ok "premise: b2 kept T.B and T.C, decided for the build service"
commit=$(tree "$W/t0")
store=$(usage_store)
act manifest "$store" "$W/b2.dec" "$commit" svc "$W/cut.json" || fail "the manifest of b2"
# The planted wrong keep, as the usage store's plant makes it (usage_store.py wrong_entry): T.B's entry names T.C's
# .olean, and its row binds that entry.
# plant IN OUT: the manifest IN with T.B's kept .olean made T.C's, its entry and its row bound to it
plant() {
  act edit "$1" "$2" '
import hashlib, json
r, c = m["modules"]["T.B"], m["modules"]["T.C"]
e = json.loads(r["entryBytes"])
e["outputs"]["olean"] = c["parts"]["olean"].split(":")[0]
t = json.dumps(e, sort_keys=True, separators=(",", ":"))
r["entryBytes"], r["entry"] = t, hashlib.sha256(t.encode()).hexdigest() + ":" + str(len(t.encode()))
r["parts"]["olean"] = c["parts"]["olean"]'
}
plant "$W/cut.json" "$W/cut-b.json"

## c1: a right manifest: the same, nothing confirmed, nothing sent to confirm
audit c1 --manifest "$W/cut.json"
if [ $rc = 0 ] && has c1 "usage audit: 2 kept modules recompiled, 0 differ" && ! has c1 "not comparable" &&
    ! has c1 "not confirmed" && [ "$(ctl "$W/c1.cache/usage/v1" enabled)" != false ] &&
    [ "$(confirming c1 T.B)" = "0 1" ] && [ "$(executed c1 T.B)" = "1 0" ]
then ok "c1: a right keep of the service is the clean one: exit 0, nothing sent but the clean compile"
else fail "c1: exit $rc: $(cat "$W/c1.out"); requests of T.B: $(confirming c1 T.B); lines: $(lines c1 T.B)"; fi

## c2: the planted wrong keep: confirmed by two compiles on the service, and the cutoff goes off
audit c2 --manifest "$W/cut-b.json"
if [ $rc = 1 ] && has c2 "usage audit: differs: T.B: olean (confirmed)" &&
    [ "$(ctl "$W/c2.cache/usage/v1" enabled)" = false ] && [ "$(confirming c2 T.B)" = "2 1" ] &&
    [ "$(executed c2 T.B)" = "3 0" ]
then ok "c2: a planted wrong keep of the service: two compiles on the service past its cache confirm it, each with its line; the cutoff goes off"
else fail "c2: exit $rc: $(cat "$W/c2.out"); requests of T.B (audit's, others): $(confirming c2 T.B); lines: $(lines c2 T.B); ctl/cutoff: $(cat "$W/c2.cache/usage/v1/ctl/cutoff" 2> /dev/null)"; fi

## c3: the service goes down after the clean build: the difference stays unconfirmed, exit 2, nothing disabled
held c3 --manifest "$W/cut-b.json" --json
if [ "$reached" = yes ] && [ "$rc" = 2 ] && [ "$(ctl "$W/c3.cache/usage/v1" enabled)" != false ] &&
    python3 - "$W/c3.out" << 'EOF'
import json, sys
j = [json.loads(l) for l in open(sys.argv[1]) if l.startswith("{\"")][-1]
b = [m for m in j["modules"] if m["module"] == "T.B"][0]
assert (j["kept"], j["compared"], j["notComparable"], j["unconfirmed"], j["differ"]) == (2, 1, 0, 1, 0), j
assert b["outcome"] == "unconfirmed" and b["detail"]["parts"] == ["olean"], b
assert b["detail"]["why"].startswith("its fresh compiles: the build service gave no result of its compile: "), b
EOF
then ok "c3: the service down for the confirming compiles: T.B unconfirmed (olean), UNKNOWN, exit 2, nothing disabled"
else fail "c3: reached the hold: $reached; exit $rc: $(cat "$W/c3.out"); ctl/cutoff: $(cat "$W/c3.cache/usage/v1/ctl/cutoff" 2> /dev/null)"; fi
# the clean compile's line, then the confirming request's, which got no result
read -r -a c3lines <<< "$(lines c3 T.B)"
if [ "${#c3lines[@]}" = 2 ] && [ "${c3lines[0]}" = executed:0 ] && [[ ${c3lines[1]} != executed:* ]] &&
    [[ ${c3lines[1]} != cached:* ]]
then ok "c3: the confirming request that got no result has its own line: ${c3lines[1]}"
else fail "c3: T.B's lines: ${c3lines[*]}"; fi

## c4: a keep decided on this machine (no service) is still confirmed here
(
  fails=0
  unset LAKE_REMOTE_EXEC
  export LAKE_CACHE_DIR=$W/lcache
  lcut=$W/lcut
  files "$lcut"
  build l1 "$lcut" || fail "l1: the build failed: $(cat "$W/l1.out")"
  unused_edit "$lcut"
  build l2 "$lcut" || fail "l2: the build failed: $(cat "$W/l2.out")"
  [ "$(route "$W/l2.dec" T.B)" = "keep local None" ] || fail "c4: premise: l2 did not keep T.B here: $(route "$W/l2.dec" T.B)"
  act manifest "$(usage_store)" "$W/l2.dec" "$commit" here "$W/lcut.json" > /dev/null || fail "c4: the manifest of l2"
  plant "$W/lcut.json" "$W/lcut-b.json"
  audit c4 --manifest "$W/lcut-b.json"
  if [ $rc = 1 ] && has c4 "usage audit: differs: T.B: olean (confirmed)" && [ "$(ctl "$W/c4.cache/usage/v1" enabled)" = false ]
  then ok "c4: a planted wrong keep decided here: two compiles here confirm it, the cutoff goes off"
  else fail "c4: exit $rc: $(cat "$W/c4.out")"; fi
  exit $fails
) || fails=$((fails + $?))

## --audit-run: the same paths, each with its record in the target store
T=$W/target/usage/v1
S=$W/staging/usage/v1
"$LAKE" usage control init --store "$T" > "$W/t-init.out" 2>&1 || fail "target init: $(cat "$W/t-init.out")"
"$LAKE" usage control disable --reason planted --toolchain "$githash" --store "$T" > "$W/t-off.out" 2>&1 ||
  fail "target disable: $(cat "$W/t-off.out")"
"$LAKE" usage control init --store "$S" > "$W/s-init.out" 2>&1 || fail "staging init: $(cat "$W/s-init.out")"
mkdir -p "$S/manifests/$commit"
cp "$W/cut.json" "$S/manifests/$commit/right.json"
cp "$W/cut-b.json" "$S/manifests/$commit/planted.json"
printf '{"createdAt":"2026-12-24T00:00:00Z","nonce":"5eed5eed5eed5eed5eed5eed5eed5eed"}' > "$S/ctl/staging"
sleep 1
record() { act field "$T/ctl/audits/$1" "$2" 2> /dev/null || echo missing; }

audit a1 --manifest right --audit-run a1 --target "$T" --staging "$S"
[ $rc = 0 ] && has a1 "usage audit: recorded ctl/audits/a1: verdict pass" && [ "$(record a1 compared)" = 2 ] &&
  ok "a1: a right manifest of the service: recorded, verdict pass" || fail "a1: exit $rc: $(cat "$W/a1.out")"

audit a2 --manifest planted --audit-run a2 --target "$T" --staging "$S"
if [ $rc = 1 ] && has a2 "usage audit: differs: T.B: olean (confirmed)" && [ "$(record a2 verdict)" = fail ] &&
    [ "$(record a2 differ)" = 1 ] && [ "$(executed a2 T.B)" = "3 0" ]
then ok "a2: the planted keep of the service, confirmed on the service: recorded, verdict fail"
else fail "a2: exit $rc: $(cat "$W/a2.out"); record: $(cat "$T/ctl/audits/a2" 2> /dev/null); lines: $(lines a2 T.B)"; fi

held a3 --manifest planted --audit-run a3 --target "$T" --staging "$S"
if [ "$reached" = yes ] && [ "$rc" = 2 ] &&
    has a3 "usage audit: difference found, not confirmed: T.B: olean; its fresh compiles: the build service gave no result" &&
    has a3 "usage audit: UNKNOWN: 0 not comparable, 1 difference found, not confirmed" &&
    [ "$(record a3 verdict)" = unknown ] && [ "$(record a3 notComparable)" = 1 ] && [ "$(record a3 compared)" = 1 ]
then ok "a3: the service down for the confirming compiles: recorded, verdict unknown, the unconfirmed module not comparable there"
else fail "a3: reached the hold: $reached; exit $rc: $(cat "$W/a3.out"); record: $(cat "$T/ctl/audits/a3" 2> /dev/null)"; fi

if [ $fails != 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "all checks passed"
