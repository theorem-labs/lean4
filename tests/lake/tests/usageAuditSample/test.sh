#!/usr/bin/env bash
# `lake usage audit sample --decisions FILE` (r27's sampled audit of the keeps of the build whose decision records FILE
# holds, on the workspace's local store). Rows:
# - unknown: a build with no kept module: UNKNOWN, exit 2, in the JSON and the report; never a pass. Without
#   `--decisions`, UNKNOWN too (required).
# - pass: three kept modules, each compiled again from copies of its inputs: same, exit 0; the audit writes nothing of
#   the workspace's (every file under .lake/build unchanged).
# - decisions: `--decisions FILE` samples only the modules that build's decision records list as kept, takes each
#   keep's record from FILE, and by default samples max(32, 2%) of them (all three here) with the SHA-256 of FILE as
#   the seed.
# - stale (the sample is bound to the build it audits: a keep's record names its compile binding, the identity and the
#   closure's contribution digests): an edit between the build and the sample to a kept module's source (stale-src),
#   and one to an import (stale-import), an import compiled again with other contents (stale-contrib: only the binding's
#   contribution digests show it), and an edit of a source while the audit stages its inputs (stale-stage, held with
#   `LAKE_TEST_HOLD_STAGE`): each edited module is stale, neither a difference nor a pass, and nothing is disabled. The
#   full count (N, or every kept module
#   when fewer) must be compared: with stale modules short of it, UNKNOWN with the counts (stale-src); a stale module
#   first in the seeded order is replaced by the next, which fills a count of 1 (replacement).
# - stale-restored: the same tree with its outputs restored from Lake's cache, so that A's trace names no input but the
#   runtime of its key: A edited is still a changed input (stale), and A restored under another runtime is not
#   comparable.
# - observed: a kept module whose compile read a data file that its identity does not hold (the kept entry's file
#   checks name it): compiled again from the staged copy: same; the file changed after the build (observed-after) or
#   while the inputs are staged (observed-stage): stale; changed after staging (observed-frozen): the compile reads the
#   checked copy: same.
# - confirmed: a planted wrong keep (the store held an entry whose .olean is another module's, and the build kept B from
#   it), whose output files a later build replaced with a fresh compile's: a difference with the kept entry's blobs,
#   compiled twice more from clean, those two agree: confirmed, the local ctl/cutoff disabled one generation later (read
#   back), one JSON line with the keep's record and each part's kept and fresh digests (stdout and --report), exit 1;
#   the next `lake build` compiles every module kept before (`cutoff-disabled`).
# - nondeterministic: a kept module whose compile writes its time into its .olean: its confirming compiles differ from
#   each other: nondeterministic, exit 6, the cutoff stays on.
# - no-block: a `lake build` started while the audit compiles is not delayed (no wait on the build lock; measured
#   against the same build without the audit), and the audit stops: interrupted, exit 3, never a pass. gather-hold: a
#   build holding the lock before a module's gather stops the audit there.
# - runtime: a kept entry compiled under another runtime than the local one: not comparable, UNKNOWN.
# - unrecorded: a kept entry whose file checks are gone, as if its compile had read the file unseen: Lean rejects the staged
#   source, and the module's own place gives what the keep holds: the two fresh compiles that should confirm the difference
#   differ from each other: nondeterministic, exit 6, the cutoff stays on.
# - rejected: the same entry, and the file is gone from the workspace since the build: Lean rejects the module in its own
#   place too, with the same message: the two agree: confirmed (disabled, exit 1).
# - not-confirmed: R's source edited while a difference is checked: the difference is neither confirmed nor cleared, the
#   sample is UNKNOWN, and its line keeps the difference.
# - messages: a keep that replays a planted message, and whose files are right: two more fresh compiles agree with each other and
#   print something else: confirmed on messages alone, named, exit 7, the cutoff stays on.
# - library, library-frozen: in usageAuditSampleNative, which needs the toolchain's bundled LLVM tools.
# Each row has a mutant that fails it (`EXPECT=fail` runs).
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD

tree() {  # tree DIR [EXTRA]: A; B and C importing A; D importing B and C (all `prelude`); EXTRA: more lean_lib names
  mkdir -p "$1"
  {
    printf 'name = "sample"\ndefaultTargets = ["D"%s]\n' "${2:+, $2}"
    for l in A B C D ${3:-}; do printf '\n[[lean_lib]]\nname = "%s"\n' "$l"; done
  } > "$1/lakefile.toml"
  printf 'prelude\ninductive TA where\n  | a\n  | b\n' > "$1/A.lean"
  printf 'prelude\nimport A\ndef tb : TA := TA.a\n' > "$1/B.lean"
  printf 'prelude\nimport A\ndef tc : TA := TA.b\n' > "$1/C.lean"
  printf 'prelude\nimport B\nimport C\ndef td : TA := tb\n' > "$1/D.lean"
}
edit_a() { printf 'def aUnrelated : TA := TA.b\n' >> "$1/A.lean"; }
build() {  # build NAME DIR: `lake build -v` in DIR, decisions in work/NAME.dec, output in work/NAME.out
  local name=$1 dir=$2 rc=0
  : > "$work/$name.dec"
  (cd "$dir" && LAKE_USAGE_DECISIONS="$work/$name.dec" "$LAKE" build -v) > "$work/$name.out" 2>&1 || rc=$?
  return $rc
}
audit() {  # audit NAME DIR ARGS...: `lake usage audit sample ARGS` in DIR, output in work/NAME.out; sets rc
  local name=$1 dir=$2
  shift 2
  rc=0
  (cd "$dir" && "$LAKE" usage audit sample "$@") > "$work/$name.out" 2>&1 || rc=$?
}
jfield() {  # jfield FILE KEY...: a value of the last JSON line of FILE whose first key path exists (strings bare)
  python3 - "$@" <<'EOF'
import json, sys
path, keys = sys.argv[1], sys.argv[2:]
v = None
for line in open(path, encoding="utf-8"):
    line = line.strip()
    if not line.startswith("{"):
        continue
    j = json.loads(line)
    try:
        x = j
        for k in keys:
            x = x[int(k)] if isinstance(x, list) else x[k]
        v = x
    except (KeyError, IndexError, TypeError):
        pass
print(v if isinstance(v, str) else json.dumps(v))
EOF
}
modline() {  # modline FILE MODULE KEY...: a value of MODULE's JSON line in FILE
  python3 - "$@" <<'EOF'
import json, sys
path, mod, keys = sys.argv[1], sys.argv[2], sys.argv[3:]
for line in open(path, encoding="utf-8"):
    line = line.strip()
    if line.startswith("{") and json.loads(line).get("module") == mod:
        x = json.loads(line)
        for k in keys:
            x = x[int(k)] if isinstance(x, list) else x[k]
        print(x if isinstance(x, str) else json.dumps(x))
        sys.exit()
print("none")
EOF
}
build_files() {  # build_files DIR: every file under DIR/.lake/build with its inode, mtime and size
  (cd "$1/.lake/build" && find . -type f -printf '%i %T@ %s %p\n' | LC_ALL=C sort)
}

## unknown: no kept module
u=$work/u
tree "$u"
export LAKE_CACHE_DIR=$work/u.cache
build u1 "$u" || fail "u1: the build failed"
audit unknown "$u" --decisions "$work/u1.dec" --n 3 --seed 1 --json --report "$work/unknown.report"
if [ $rc = 2 ] && [ "$(jfield "$work/unknown.out" verdict)" = UNKNOWN ] && [ "$(jfield "$work/unknown.out" kept)" = 0 ] &&
    [ "$(jfield "$work/unknown.report" verdict)" = UNKNOWN ]
then ok "unknown: a build with no kept module: UNKNOWN, exit 2, in the JSON and the report"
else fail "unknown: exit $rc: $(cat "$work/unknown.out")"; fi
audit unknown-text "$u" --decisions "$work/u1.dec" --n 3 --seed 1
[ $rc = 2 ] && grep -q '^usage audit: UNKNOWN: no kept module to sample' "$work/unknown-text.out" &&
  ok "unknown: the text says UNKNOWN" || fail "unknown (text): exit $rc: $(cat "$work/unknown-text.out")"
audit required "$u" --n 3 --seed 1 --json
[ $rc = 2 ] && [ "$(jfield "$work/required.out" verdict)" = UNKNOWN ] &&
  grep -q '"detail":"--decisions FILE is required' "$work/required.out" &&
  ok "required: without --decisions: UNKNOWN, exit 2, with its detail" ||
  fail "required: exit $rc: $(cat "$work/required.out")"
# crash: an audit that fails (its decision records cannot be read) is UNKNOWN, exit 2 with its summary, never 1: the
# experiments' wrapper turns reuse off on exit 1
audit crash "$u" --decisions "$work/no-such-file.dec" --json --report "$work/crash.report"
[ $rc = 2 ] && [ "$(jfield "$work/crash.out" verdict)" = UNKNOWN ] &&
  grep -q '"detail":"the audit failed: ' "$work/crash.out" && [ "$(jfield "$work/crash.report" verdict)" = UNKNOWN ] &&
  ok "crash: an audit that fails: UNKNOWN, exit 2, its summary on stdout and in the report" ||
  fail "crash: exit $rc: $(cat "$work/crash.out")"

## pass: B, C, D kept and audited
p=$work/p
tree "$p"
export LAKE_CACHE_DIR=$work/p.cache
build p1 "$p" || fail "p1: the build failed"
edit_a "$p"
build p2 "$p" || fail "p2: the build failed"
for m in B C D; do usage_kept "$work/p2.dec" $m || fail "p2: $m not kept (premise)"; done
before=$(build_files "$p")
audit pass "$p" --decisions "$work/p2.dec" --n 10 --seed 1
if [ $rc = 0 ] && grep -q '^audit: B: same' "$work/pass.out" && grep -q '^audit: C: same' "$work/pass.out" &&
    grep -q '^audit: D: same' "$work/pass.out" &&
    grep -qx 'usage audit: 3 kept modules recompiled, 0 differ, 0 stale, 0 not comparable' "$work/pass.out"
then ok "pass: three kept modules compiled again from copies of their inputs: same, exit 0"
else fail "pass: exit $rc: $(cat "$work/pass.out")"; fi
[ "$(build_files "$p")" = "$before" ] && ok "pass: no file under .lake/build changed" ||
  fail "pass: the audit changed files under .lake/build: $(diff <(echo "$before") <(build_files "$p") | head -n 8)"
[ -z "$(ls -A "$p/.lake/audit/" 2> /dev/null)" ] && ok "pass: the audit removed its scratch directory" ||
  fail "pass: the audit left $(ls -A "$p/.lake/audit/")"

## decisions: only the build's keeps, their records from the decisions file, the default count and seed
audit decisions "$p" --decisions "$work/p2.dec" --json
seed=$(python3 -c 'import hashlib,sys; print(int(hashlib.sha256(open(sys.argv[1],"rb").read()).hexdigest()[:15], 16))' "$work/p2.dec")
if [ $rc = 0 ] && [ "$(jfield "$work/decisions.out" kept)" = 3 ] && [ "$(jfield "$work/decisions.out" sampled)" = 3 ] &&
    [ "$(jfield "$work/decisions.out" same)" = 3 ] && [ "$(jfield "$work/decisions.out" seed)" = "$seed" ]
then ok "decisions: the three keeps the decision records list, each audited with its record from the file: same, exit 0"
else fail "decisions: exit $rc (seed $seed): $(cat "$work/decisions.out")"; fi
python3 - "$work/p2.dec" > "$work/p2-b.dec" <<'EOF'
import json, sys
for line in open(sys.argv[1], encoding="utf-8"):
    if line.strip() and json.loads(line).get("module") == "B":
        print(line.strip())
EOF
audit decisions-b "$p" --decisions "$work/p2-b.dec"
if [ $rc = 0 ] && grep -q '^audit: B: same' "$work/decisions-b.out" && ! grep -q '^audit: [CD]:' "$work/decisions-b.out" &&
    grep -qx 'usage audit: 1 kept modules recompiled, 0 differ, 0 stale, 0 not comparable' "$work/decisions-b.out"
then ok "decisions: records that keep only B: only B is audited"
else fail "decisions (B only): exit $rc: $(cat "$work/decisions-b.out")"; fi

# replant DEC MODULE OUT reads-none | replant DEC MODULE OUT trace|log FILE: OUT is MODULE's keep record of the decision
# records DEC, pointing at a new entry of the store: its kept entry with `reads` null, or with its trace or log blob FILE
replant() {
  python3 - "$LAKE_CACHE_DIR/usage/v1" "$@" <<'EOF'
import hashlib, json, sys
store, dec, mod, out, how = sys.argv[1:6]
recs = [json.loads(l) for l in open(dec, encoding="utf-8") if l.strip()]
r = [x for x in recs if x.get("module") == mod and x.get("verdict") == "keep"][-1]
e = json.load(open(f"{store}/cas/{r['entry']}", encoding="utf-8"))
if how == "reads-none":
    e["reads"] = None
else:
    data = open(sys.argv[6], "rb").read()
    h = hashlib.sha256(data).hexdigest()
    open(f"{store}/cas/{h}", "wb").write(data)
    if how == "keys":
        e["keys"] = h
    else:
        e["outputs"]["log"] = h
text = json.dumps(e, sort_keys=True, separators=(",", ":"))
name = hashlib.sha256(text.encode()).hexdigest()
open(f"{store}/cas/{name}", "w", encoding="utf-8").write(text)
open(out, "w", encoding="utf-8").write(json.dumps(dict(r, entry=name), sort_keys=True, separators=(",", ":")) + "\n")
EOF
}

## runtime: a kept entry compiled under another runtime than the local one is not comparable, so a sample of it alone
## is UNKNOWN, never a pass
b_keys=$(python3 -c 'import json,sys; print(json.load(open(sys.argv[1]))["keys"])' \
  "$LAKE_CACHE_DIR/usage/v1/cas/$(usage_decision "$work/p2.dec" B entry)")
if lean --run "$here/retrace.lean" "$LAKE_CACHE_DIR/usage/v1/cas/$b_keys" "$work/B.keys.other" > "$work/retrace.out" 2>&1 &&
    replant "$work/p2.dec" B "$work/p2-rt.dec" keys "$work/B.keys.other"; then
  audit runtime "$p" --decisions "$work/p2-rt.dec" --report "$work/runtime.report"
  if [ $rc = 2 ] && grep -q '^audit: B: not comparable: the local runtime' "$work/runtime.out" &&
      [ "$(jfield "$work/runtime.report" notComparable)" = 1 ] && [ "$(jfield "$work/runtime.report" verdict)" = UNKNOWN ]
  then ok "runtime: B's kept entry ran under another runtime: not comparable, UNKNOWN, exit 2"
  else fail "runtime: exit $rc: $(cat "$work/runtime.out")"; fi
else fail "runtime: UNKNOWN: the entry under another runtime could not be planted: $(cat "$work/retrace.out")"; fi

## stale: the sample is bound to the build it audits; an input changed since is stale, and nothing is disabled
ctl_now() {
  python3 -c 'import json,sys; c=json.load(open(sys.argv[1])); print(c["enabled"], c["generation"])' \
    "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff"
}
[[ $(usage_decision "$work/p2.dec" B compile) =~ ^[0-9a-f]{64}$ ]] &&
  ok "p2: B's keep record names the compile binding it was decided on" ||
  fail "p2: B's keep record names no compile binding: $(grep '"module":"B"' "$work/p2.dec")"
c0=$(ctl_now)
cp "$p/A.lean" "$work/A.lean.saved"
cp "$p/B.lean" "$work/B.lean.saved"
# a kept module's source edited between the build and the sample; the sample's full count is every kept module (3),
# which it cannot compare: UNKNOWN, exit 2, with its counts (the full-count rule)
printf 'def tb2 : TA := TA.b\n' >> "$p/B.lean"
audit stale-src "$p" --decisions "$work/p2.dec" --report "$work/stale-src.report"
if [ $rc = 2 ] && grep -q '^audit: B: stale: ' "$work/stale-src.out" && grep -q '^audit: C: same' "$work/stale-src.out" &&
    grep -qE '^audit: D: (same|stale)' "$work/stale-src.out" &&
    grep -qE '^usage audit: UNKNOWN: compared [12] of 3 kept modules \([12] stale, 0 not comparable, 0 differ\)$' \
      "$work/stale-src.out" &&
    [ "$(jfield "$work/stale-src.report" target)" = 3 ] && [ "$(jfield "$work/stale-src.report" verdict)" = UNKNOWN ] &&
    [ "$(ctl_now)" = "$c0" ]
then ok "stale-src: B's source edited after the build: B stale, C same, fewer than the full count compared: UNKNOWN"
else fail "stale-src: exit $rc: $(cat "$work/stale-src.out"); ctl/cutoff $(ctl_now), was $c0"; fi
# replacement: a sample of 1 whose first module in the seeded order is stale takes the next one in its place, and
# passes on the full count (the seeds are tried in turn until one puts a stale module first)
found=
for s in 1 2 3 4 5 6 7 8 9 10 11 12; do
  audit replace-$s "$p" --decisions "$work/p2.dec" --n 1 --seed $s --json
  if [ $rc = 0 ] && [ "$(jfield "$work/replace-$s.out" target)" = 1 ] &&
      [ "$(jfield "$work/replace-$s.out" recompiled)" = 1 ] && [ "$(jfield "$work/replace-$s.out" stale)" != 0 ]
  then found=$s; break; fi
done
[ -n "$found" ] &&
  ok "replacement: seed $found: a stale module first in the order, the next in it took its place: 1 compared, pass" ||
  fail "replacement: no seed of 1-12 put a stale module first and filled the count: $(cat "$work/replace-1.out")"
cp "$work/B.lean.saved" "$p/B.lean"
# an import edited between the build and the sample (and not built again)
printf 'def aLater : TA := TA.a\n' >> "$p/A.lean"
audit stale-import "$p" --decisions "$work/p2.dec" --report "$work/stale-import.report"
if [ $rc = 2 ] && grep -q '^audit: B: stale: ' "$work/stale-import.out" && grep -q '^audit: C: stale: ' "$work/stale-import.out" &&
    grep -q '^usage audit: UNKNOWN: ' "$work/stale-import.out" && [ "$(jfield "$work/stale-import.report" stale)" = 3 ] &&
    [ "$(ctl_now)" = "$c0" ]
then ok "stale-import: A edited after the build: B, C and D stale, UNKNOWN (exit 2), nothing disabled"
else fail "stale-import: exit $rc: $(cat "$work/stale-import.out"); ctl/cutoff $(ctl_now), was $c0"; fi
cp "$work/A.lean.saved" "$p/A.lean"
# held_audit NAME DIR MODULE POINT EDIT ARGS...: `lake usage audit sample ARGS` in DIR, held at MODULE's POINT
# (`LAKE_TEST_HOLD_STAGE`: `stage`, after its imports are staged; `compile`, after all is staged), where the shell code
# EDIT runs before the audit goes on; output in work/NAME.out, exit code in arc; held=0 when the hold was never reached
held_audit() {
  local name=$1 dir=$2 m=$3 point=$4 edit=$5
  shift 5
  rm -rf "$work/hold" && mkdir -p "$work/hold"
  : > "$work/hold/$m.$point.hold"
  (cd "$dir" && LAKE_TEST_HOLD_STAGE="$work/hold" "$LAKE" usage audit sample "$@") > "$work/$name.out" 2>&1 &
  local apid=$!
  for _ in $(seq 1 600); do [ -e "$work/hold/$m.$point" ] && break; sleep 0.1; done
  held=0
  if [ -e "$work/hold/$m.$point" ]; then held=1; eval "$edit"; fi
  rm -f "$work/hold/$m.$point.hold"
  arc=0
  wait $apid || arc=$?
}
# B's source edited while the audit stages B's inputs: after its imports, before its source
held_audit stale-stage "$p" B stage 'printf "def tb2 : TA := TA.b\n" >> "$p/B.lean"' --decisions "$work/p2.dec"
if [ $held = 0 ]; then fail "stale-stage: UNKNOWN: the audit never reached B's staging: $(cat "$work/stale-stage.out")"
elif [ $arc = 2 ] && grep -q '^audit: B: stale: .*is not the file its keep was decided on' "$work/stale-stage.out" &&
    grep -q '^usage audit: UNKNOWN: compared [0-9] of 3 kept modules' "$work/stale-stage.out" && [ "$(ctl_now)" = "$c0" ]
then ok "stale-stage: B's source edited while its inputs were staged: B stale, short of the full count: UNKNOWN"
else fail "stale-stage: exit $arc: $(cat "$work/stale-stage.out"); ctl/cutoff $(ctl_now), was $c0"; fi
cp "$work/B.lean.saved" "$p/B.lean"
# stale-contrib: A compiled again with other contents after the build (`lake build A`), while B and C were not: their
# sources and identities are what they were, but their closure's contribution record of A is not the one their keeps
# were decided on, which only the compile binding's contribution digests show: B and C stale
printf 'def aLater : TA := TA.a\n' >> "$p/A.lean"
(cd "$p" && "$LAKE" build A) > "$work/stale-contrib.build.out" 2>&1 || fail "stale-contrib: lake build A failed"
audit stale-contrib "$p" --decisions "$work/p2.dec" --report "$work/stale-contrib.report"
if [ $rc = 2 ] && grep -q '^audit: B: stale: its compile binding is not the one its keep was decided on' "$work/stale-contrib.out" &&
    grep -q '^audit: C: stale: its compile binding is not the one its keep was decided on' "$work/stale-contrib.out" &&
    [ "$(ctl_now)" = "$c0" ]
then ok "stale-contrib: A's record changed after the build: B and C stale by their compile binding, nothing disabled"
else fail "stale-contrib: exit $rc: $(cat "$work/stale-contrib.out"); ctl/cutoff $(ctl_now), was $c0"; fi
cp "$work/A.lean.saved" "$p/A.lean"
(cd "$p" && "$LAKE" build) > "$work/stale-contrib.rebuild.out" 2>&1 || fail "stale-contrib: the rebuild failed"

## stale-restored: the trace that a restore from Lake's cache writes names the runtime of its key alone, by which the audit
## tells a changed input of a restored module from another runtime
q=$work/q
tree "$q"
export LAKE_CACHE_DIR=$work/q.cache LAKE_ARTIFACT_CACHE=true
build q1 "$q" || fail "q1: the build failed (work/q1.out)"
edit_a "$q"
build q2 "$q" || fail "q2: the build failed (work/q2.out)"
usage_kept "$work/q2.dec" B || fail "q2: B not kept (premise)"
rm -rf "$q/.lake"
build q3 "$q" || fail "q3: the build failed (work/q3.out)"
a_trace=$q/.lake/build/lib/lean/A.trace
trace_inputs() { python3 -c 'import json,sys; t=json.load(open(sys.argv[1])); print(t["synthetic"], [n[:13] for n, _ in t["inputs"]])' "$1"; }
[ "$(trace_inputs "$a_trace")" = "True ['Lean runtime ']" ] &&
  ok "q3: A was restored, and its trace names the runtime alone (premise)" ||
  fail "q3: UNKNOWN: A's trace is not a restored one that names its runtime: $(trace_inputs "$a_trace")"
cp "$q/A.lean" "$work/A.lean.saved"
cp "$a_trace" "$work/A.trace.saved"
printf 'def aLater : TA := TA.a\n' >> "$q/A.lean"
audit stale-restored "$q" --decisions "$work/q2.dec" --report "$work/stale-restored.report"
if [ $rc = 2 ] && grep -q '^audit: B: stale: A, which it needs, .*another input changed since' "$work/stale-restored.out" &&
    [ "$(jfield "$work/stale-restored.report" stale)" = 3 ] && [ "$(jfield "$work/stale-restored.report" verdict)" = UNKNOWN ]
then ok "stale-restored: A restored, then edited: B, C and D stale, UNKNOWN (exit 2)"
else fail "stale-restored: exit $rc: $(cat "$work/stale-restored.out")"; fi
python3 - "$a_trace" <<'EOF'
import json, sys
t = json.load(open(sys.argv[1]))
t["inputs"] = [["Lean runtime " + "7" * 64, "0" * 16]]
json.dump(t, open(sys.argv[1], "w"))
EOF
audit other-restored "$q" --decisions "$work/q2.dec" --report "$work/other-restored.report"
if [ $rc = 2 ] && grep -q '^audit: B: not comparable: A, which it needs, was built for Lean runtime 7777' "$work/other-restored.out" &&
    [ "$(jfield "$work/other-restored.report" notComparable)" = 3 ]
then ok "stale-restored: A restored under another runtime: not comparable, UNKNOWN (exit 2)"
else fail "stale-restored: another runtime: exit $rc: $(cat "$work/other-restored.out")"; fi
cp "$work/A.trace.saved" "$a_trace"
cp "$work/A.lean.saved" "$q/A.lean"
export LAKE_ARTIFACT_CACHE=false

## observed: a kept module's compile read a data file (`include_str` of a file of the `input_dir` its library needs),
## which its identity does not hold: the kept entry's file checks name it, and the audit stages it as it stages the source
r=$work/r
mkdir -p "$r/data"
printf 'name = "sample"\ndefaultTargets = ["R"]\n\n[[input_dir]]\nname = "data"\npath = "data"\n\n[[lean_lib]]\nname = "A"\n\n[[lean_lib]]\nname = "R"\nneeds = ["data"]\n' \
  > "$r/lakefile.toml"
printf 'prelude\ninductive TA where\n  | a\n  | b\n' > "$r/A.lean"
printf 'import A\ndef r : String := include_str "data/r.txt"\n' > "$r/R.lean"
printf one > "$r/data/r.txt"
export LAKE_CACHE_DIR=$work/r.cache
build r1 "$r" || fail "r1: the build failed (work/r1.out)"
edit_a "$r"
build r2 "$r" || fail "r2: the build failed (work/r2.out)"
usage_kept "$work/r2.dec" R || fail "r2: R not kept (premise)"
checks=$(python3 - "$LAKE_CACHE_DIR/usage/v1" "$(usage_decision "$work/r2.dec" R entry)" <<'EOF'
import json, sys
store, name = sys.argv[1:3]
e = json.load(open(f"{store}/cas/{name}", encoding="utf-8"))
print(" ".join(c[0] + "=" + c[2] for c in json.load(open(f"{store}/cas/{e['reads']}"))["checks"]) if e["reads"] else "")
EOF
) || checks=
[[ " $checks" == *" ws:data/r.txt="* ]] && ok "r2: R's kept entry checks the data file it read ($checks) (premise)" ||
  fail "r2: UNKNOWN: R's kept entry has no check of data/r.txt, so the rows show nothing: checks '$checks'"
r0=$(ctl_now)
audit observed-same "$r" --decisions "$work/r2.dec"
[ $rc = 0 ] && grep -q '^audit: R: same' "$work/observed-same.out" &&
  ok "observed-same: R compiled again from its staged data file: same" ||
  fail "observed-same: exit $rc: $(cat "$work/observed-same.out")"
# the data file changed between the build and the sample
printf two > "$r/data/r.txt"
audit observed-after "$r" --decisions "$work/r2.dec"
if [ $rc = 2 ] && grep -q '^audit: R: stale: ws:data/r.txt, which its compile observed, has other bytes' "$work/observed-after.out" &&
    [ "$(ctl_now)" = "$r0" ]
then ok "observed-after: the data file R read changed after the build: R stale, UNKNOWN, nothing disabled"
else fail "observed-after: exit $rc: $(cat "$work/observed-after.out"); ctl/cutoff $(ctl_now), was $r0"; fi
printf one > "$r/data/r.txt"
# the data file changed while the audit stages R's inputs (before its observed files)
held_audit observed-stage "$r" R stage 'printf two > "$r/data/r.txt"' --decisions "$work/r2.dec"
if [ $held = 0 ]; then fail "observed-stage: UNKNOWN: the audit never reached R's staging: $(cat "$work/observed-stage.out")"
elif [ $arc = 2 ] && grep -q '^audit: R: stale: ws:data/r.txt, which its compile observed, has other bytes' "$work/observed-stage.out" &&
    [ "$(ctl_now)" = "$r0" ]
then ok "observed-stage: the data file changed while R's inputs were staged: R stale, nothing disabled"
else fail "observed-stage: exit $arc: $(cat "$work/observed-stage.out"); ctl/cutoff $(ctl_now), was $r0"; fi
printf one > "$r/data/r.txt"
# the data file changed after R's inputs were staged, before it compiles: the compile reads the checked copy
held_audit observed-frozen "$r" R compile 'printf two > "$r/data/r.txt"' --decisions "$work/r2.dec"
if [ $held = 0 ]; then fail "observed-frozen: UNKNOWN: the audit never reached R's compile: $(cat "$work/observed-frozen.out")"
elif [ $arc = 0 ] && grep -q '^audit: R: same' "$work/observed-frozen.out" && [ "$(ctl_now)" = "$r0" ]
then ok "observed-frozen: the data file changed after staging: R's compile read the staged copy: same"
else fail "observed-frozen: exit $arc: $(cat "$work/observed-frozen.out"); ctl/cutoff $(ctl_now), was $r0"; fi
printf one > "$r/data/r.txt"

## messages: R's kept entry with a message that no compile of R prints, and every file right
printf '[{"level":"info","message":"R.lean:2:0: a stale message"}]' > "$work/stale.log"
replant "$work/r2.dec" R "$work/r2-log.dec" log "$work/stale.log"
audit messages "$r" --decisions "$work/r2-log.dec" --report "$work/messages.report"
if [ $rc = 7 ] && grep -q '^audit: R: confirmed on messages alone; a wrong keep, or a module that prints a date or a time$' "$work/messages.out" &&
    grep -q '^usage audit: 1 kept modules recompiled, 0 differ, 0 stale, 0 not comparable; confirmed on messages alone: 1 (R)$' "$work/messages.out" &&
    [ "$(jfield "$work/messages.report" verdict)" = messagesConfirmed ] && [ "$(ctl_now)" = "$r0" ] &&
    [ "$(modline "$work/messages.report" R parts messages kept)" = "$(sha256sum < "$work/stale.log" | cut -c1-64)" ] &&
    [ "$(modline "$work/messages.report" R parts messages fresh 1)" = "$(modline "$work/messages.report" R parts messages fresh 2)" ] &&
    [ "$(modline "$work/messages.report" R parts messages fresh 1)" != "$(modline "$work/messages.report" R parts messages kept)" ]
then ok "messages: a planted stale message alone: confirmed by two more fresh compiles, R named, exit 7, the cutoff stays on"
else fail "messages: exit $rc: $(cat "$work/messages.out"); ctl/cutoff $(ctl_now), was $r0"; fi

## unrecorded: R's kept entry with its file checks gone, so no record names the read of data/r.txt. The staged tree lacks the
## file, and Lean rejects every staged compile. The module's own place still has it, and gives what the keep holds
replant "$work/r2.dec" R "$work/r2-noreads.dec" reads-none
audit unrecorded "$r" --decisions "$work/r2-noreads.dec" --report "$work/unrecorded.report"
if [ $rc = 6 ] && grep -q '^audit: R: nondeterministic: exit; its result depends on where it is compiled or on something its record does not name$' "$work/unrecorded.out" &&
    grep -q '^usage audit: 1 kept modules recompiled, 1 differ, 0 stale, 0 not comparable; nondeterministic: 1 (R)$' "$work/unrecorded.out" &&
    [ "$(jfield "$work/unrecorded.report" verdict)" = nondeterministic ] && [ "$(ctl_now)" = "$r0" ]
then ok "unrecorded: Lean rejects R only where the file that no record names is missing: nondeterministic, R named, the cutoff stays on"
else fail "unrecorded: exit $rc: $(cat "$work/unrecorded.out"); ctl/cutoff $(ctl_now), was $r0"; fi
## not-confirmed: the same keep, and R's source is edited before R is compiled in its own place
cp "$r/R.lean" "$work/R.lean.saved"
held_audit not-confirmed "$r" R place 'printf "def r2 := r\n" >> "$r/R.lean"' --decisions "$work/r2-noreads.dec" --report "$work/not-confirmed.report"
cp "$work/R.lean.saved" "$r/R.lean"
if [ $held = 0 ]; then fail "not-confirmed: UNKNOWN: the audit never reached R's own place: $(cat "$work/not-confirmed.out")"
elif [ $arc = 2 ] && grep -q '^audit: R: difference found, not confirmed: exit (exit code 1: .*); an input changed during the check: ' "$work/not-confirmed.out" &&
    grep -q '^usage audit: UNKNOWN: compared 0 of 1 kept modules .*; difference found, not confirmed: 1 (R)$' "$work/not-confirmed.out" &&
    [ "$(jfield "$work/not-confirmed.report" verdict)" = UNKNOWN ] && [ "$(ctl_now)" = "$r0" ]
then ok "not-confirmed: R's source edited while its difference was checked: UNKNOWN, the difference kept, nothing disabled"
else fail "not-confirmed: exit $arc: $(cat "$work/not-confirmed.out"); ctl/cutoff $(ctl_now), was $r0"; fi
## rejected: the file is gone from the workspace since the build. No record of R names it, so nothing makes R stale, and a
## build that compiled R today would fail: its keep is confirmed wrong
rm "$r/data/r.txt"
audit rejected "$r" --decisions "$work/r2-noreads.dec" --report "$work/rejected.report"
if [ $rc = 1 ] && grep -q '^audit: R: confirmed: exit' "$work/rejected.out" &&
    [ "$(jfield "$work/rejected.report" verdict)" = confirmed ] && [ "$(ctl_now)" = "False $((${r0#* } + 1))" ]
then ok "rejected: Lean rejects R in the copies and in its own place: confirmed, disabled, exit 1"
else fail "rejected: exit $rc: $(cat "$work/rejected.out"); ctl/cutoff $(ctl_now), was $r0"; fi

## confirmed: a planted wrong keep
c=$work/c
tree "$c"
export LAKE_CACHE_DIR=$work/c.cache
store=$LAKE_CACHE_DIR/usage/v1
build c1 "$c" || fail "c1: the build failed"
# The store's entry for B's compile, with C's .olean in its place, first in B's index: the next build keeps B from it.
planted=$(python3 - "$store" "$work/c1.dec" <<'EOF'
import hashlib, json, sys
store, dec = sys.argv[1:3]
recs = {}
for line in open(dec, encoding="utf-8"):
    if line.strip():
        r = json.loads(line)
        recs[r["module"]] = r
def entry(name):
    return json.loads(open(f"{store}/cas/{name}", encoding="utf-8").read())
def newest(r):
    # a compile's record names no entry: its entry is the newest of its identity's index
    return json.load(open(f"{store}/idx/{r['identity']}"))[0]
b, cc = recs["B"], recs["C"]
e = entry(newest(b))
e["outputs"]["olean"] = entry(newest(cc))["outputs"]["olean"]
text = json.dumps(e, sort_keys=True, separators=(",", ":"))
name = hashlib.sha256(text.encode()).hexdigest()
open(f"{store}/cas/{name}", "w", encoding="utf-8").write(text)
idx = f"{store}/idx/{b['identity']}"
names = json.load(open(idx))
json.dump([name] + [n for n in names if n != name], open(idx, "w"), separators=(",", ":"))
print(name, e["outputs"]["olean"])
EOF
) || fail "the planted entry: $planted"
planted_name=${planted%% *}
c_olean=${planted#* }
edit_a "$c"
# The build may fail: a module importing B that compiles loads B's wrong .olean (the planted entry's, C's). Its
# premise is only that B was kept from the planted entry.
build c2 "$c" || echo "c2: the build failed, as an importer of the wrong B may: $(grep -m 3 'error' "$work/c2.out")"
usage_kept "$work/c2.dec" B || fail "c2: B not kept (premise)"
[ "$(usage_decision "$work/c2.dec" B entry)" = "$planted_name" ] && ok "c2: B was kept from the planted entry (premise)" ||
  fail "c2: B was kept from $(usage_decision "$work/c2.dec" B entry), not the planted $planted_name"
g0=$(python3 -c 'import json,sys; print(json.load(open(sys.argv[1]))["generation"])' "$store/ctl/cutoff")
id0=$(python3 -c 'import json,sys; print(json.load(open(sys.argv[1]))["store"])' "$store/ctl/cutoff")
# A later build replaced B's kept outputs with a fresh compile's (the same tree compiled clean elsewhere): the audit
# compares with the kept entry's blobs, not with the files at B's output paths, so it still finds the wrong keep.
cc=$work/cc
tree "$cc"
edit_a "$cc"
(export LAKE_CACHE_DIR=$work/cc.cache; build cc1 "$cc") || fail "cc1: the build failed"
for x in olean olean.server olean.private; do
  if [ -f "$cc/.lake/build/lib/lean/B.$x" ]; then cp "$cc/.lake/build/lib/lean/B.$x" "$c/.lake/build/lib/lean/B.$x"; fi
done
[ "$(sha256sum < "$c/.lake/build/lib/lean/B.olean" | cut -c1-64)" != "$c_olean" ] &&
  ok "c2: B's output files now hold a fresh compile's bytes, not the planted entry's (premise)" ||
  fail "c2: B's .olean is still the planted one"
audit confirmed "$c" --decisions "$work/c2.dec" --report "$work/confirmed.report"
ctl=$store/ctl/cutoff
if [ $rc = 1 ] && grep -q '^audit: B: confirmed: olean' "$work/confirmed.out" &&
    [ "$(python3 -c 'import json,sys; c=json.load(open(sys.argv[1])); print(c["enabled"], c["generation"], c["store"])' "$ctl")" = "False $((g0 + 1)) $id0" ]
then ok "confirmed: a planted wrong keep is confirmed although a later build replaced its output files, and the store's cutoff is off one generation later (read back)"
else fail "confirmed: exit $rc: $(cat "$work/confirmed.out"); ctl/cutoff: $(cat "$ctl")"; fi
for f in "$work/confirmed.out" "$work/confirmed.report"; do
  if [ "$(modline "$f" B verdict)" = confirmed ] && [ "$(modline "$f" B keep entry)" = "$planted_name" ] &&
      [ "$(modline "$f" B keep verdict)" = keep ] && [ "$(modline "$f" B parts olean kept)" = "$c_olean" ] &&
      [ "$(modline "$f" B parts olean fresh 1)" = "$(modline "$f" B parts olean fresh 2)" ] &&
      [ "$(modline "$f" B parts olean fresh 1)" != "$c_olean" ] && [ -n "$(modline "$f" B parts olean fresh 0 2> /dev/null)" ] &&
      [ "$(modline "$f" B control enabled)" = false ]
  then ok "confirmed: the JSON line in $(basename "$f") has the keep's record, the kept digest and three fresh ones"
  else fail "confirmed: the JSON line in $f: $(grep '"module":"B"' "$f")"; fi
done
[ "$(jfield "$work/confirmed.report" verdict)" = confirmed ] && ok "confirmed: the report's summary says confirmed" ||
  fail "confirmed: the report's summary: $(tail -n 1 "$work/confirmed.report")"
build c3 "$c" || fail "c3: the build failed"
for m in B C D; do
  usage_compiled "$work/c3.dec" $m cutoff-disabled && ok "c3: $m compiles (cutoff-disabled)" ||
    fail "c3: $m was not compiled with cutoff-disabled: $(grep "\"module\":\"$m\"" "$work/c3.dec")"
done

## nondeterministic: a kept module whose compile writes its time into its .olean
n=$work/n
tree "$n" '"X"' X
cat > "$n/X.lean" <<'EOF'
import Lean
import A
open Lean Elab Command in
run_cmd do
  let t ← IO.monoNanosNow
  elabCommand (← `(def stamp : Nat := $(quote t)))
def tx : TA := TA.a
EOF
export LAKE_CACHE_DIR=$work/n.cache
build n1 "$n" || fail "n1: the build failed (work/n1.out)"
edit_a "$n"
build n2 "$n" || fail "n2: the build failed"
if usage_kept "$work/n2.dec" X; then
  g0=$(python3 -c 'import json,sys; print(json.load(open(sys.argv[1]))["generation"])' "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff")
  audit nondet "$n" --decisions "$work/n2.dec" --n 10 --seed 1 --json
  if [ $rc = 6 ] && [ "$(modline "$work/nondet.out" X verdict)" = nondeterministic ] &&
      [ "$(jfield "$work/nondet.out" verdict)" = nondeterministic ] &&
      [ "$(python3 -c 'import json,sys; c=json.load(open(sys.argv[1])); print(c["enabled"], c["generation"])' "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff")" = "True $g0" ]
  then ok "nondeterministic: two fresh compiles that differ from each other: nondeterministic, exit 6, the cutoff stays on"
  else fail "nondeterministic: exit $rc: $(cat "$work/nondet.out")"; fi
else
  fail "nondeterministic: UNKNOWN: X was not kept, so the row shows nothing: $(grep '"module":"X"' "$work/n2.dec")"
fi

## no-block: a build started while the audit compiles
s=$work/s
tree "$s" '"S"' S
cat > "$s/S.lean" <<'EOF'
import Lean
import A
run_cmd (IO.sleep 6000 : IO Unit)
def ts : TA := TA.a
EOF
export LAKE_CACHE_DIR=$work/s.cache
build s1 "$s" || fail "s1: the build failed (work/s1.out)"
edit_a "$s"
build s2 "$s" || fail "s2: the build failed"
usage_kept "$work/s2.dec" S || fail "s2: S not kept (premise)"
# The same build without the audit: a build of the up-to-date workspace
t0=$(date +%s%N); build s3 "$s" || fail "s3: the build failed"; base=$(( ($(date +%s%N) - t0) / 1000000 ))
(cd "$s" && "$LAKE" usage audit sample --decisions "$work/s2.dec" --n 10 --seed 1 --json) > "$work/noblock.out" 2>&1 &
apid=$!
for _ in $(seq 1 300); do compgen -G "$s/.lake/audit/sample*/S/1" > /dev/null && break; sleep 0.1; done
if compgen -G "$s/.lake/audit/sample*/S/1" > /dev/null; then
  t0=$(date +%s%N); build s4 "$s" || fail "s4: the build failed"; took=$(( ($(date +%s%N) - t0) / 1000000 ))
  wait $apid && arc=0 || arc=$?
  if ! grep -q 'waiting for another Lake process' "$work/s4.out" && [ $took -lt $((base + 3000)) ]; then
    ok "no-block: the build during the audit took ${took} ms (alone: ${base} ms) and waited for no lock"
  else fail "no-block: the build during the audit took ${took} ms (alone: ${base} ms): $(cat "$work/s4.out")"; fi
  if [ $arc = 3 ] && [ "$(jfield "$work/noblock.out" verdict)" = interrupted ]; then
    ok "no-block: the audit stopped when the build started: interrupted, exit 3, never a pass"
  else fail "no-block: the audit: exit $arc: $(cat "$work/noblock.out")"; fi
else
  kill $apid 2> /dev/null || true
  fail "no-block: UNKNOWN: the audit never started S's compile: $(cat "$work/noblock.out")"
fi

# gather-hold: the audit asks whether a build runs before it gathers each module's compile, too: held there while a
# build holds the workspace's lock (`flock` on .lake/build.lock, as `lake build` takes it), then let go, it stops before
# that gather: interrupted, exit 3, with no module compiled
rm -rf "$work/hold" && mkdir -p "$work/hold"
for m in B C D S; do : > "$work/hold/$m.gather.hold"; done
(cd "$s" && LAKE_TEST_HOLD_STAGE="$work/hold" "$LAKE" usage audit sample --decisions "$work/s2.dec" \
  --report "$work/gather.report") > "$work/gather.out" 2>&1 &
apid=$!
for _ in $(seq 1 600); do compgen -G "$work/hold/*.gather" > /dev/null && break; sleep 0.1; done
if compgen -G "$work/hold/*.gather" > /dev/null; then
  flock "$s/.lake/build.lock" sleep 6 &
  lpid=$!
  sleep 1
  rm -f "$work/hold/"*.gather.hold
  wait $apid && arc=0 || arc=$?
  wait $lpid || true
  if [ $arc = 3 ] && [ "$(jfield "$work/gather.report" verdict)" = interrupted ] &&
      [ "$(jfield "$work/gather.report" recompiled)" = 0 ] && [ "$(jfield "$work/gather.report" sampled)" = 1 ] &&
      grep -q '^audit: [A-Z]: interrupted: a build of the workspace started before its compile was gathered' "$work/gather.out"
  then ok "gather-hold: a build that started before a gather stopped the audit there, before that gather: exit 3"
  else fail "gather-hold: exit $arc: $(cat "$work/gather.out")"; fi
else
  rm -f "$work/hold/"*.gather.hold
  wait $apid || true
  fail "gather-hold: UNKNOWN: the audit never reached a gather: $(cat "$work/gather.out")"
fi

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "all checks passed"
