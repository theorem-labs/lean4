#!/usr/bin/env bash
# `lake usage audit sample --decisions FILE` audits the keeps of the build whose decision records FILE holds and
# writes nothing of the workspace: it compiles only in its scratch directory, from checked copies of the inputs, and
# gathers each sampled module's compile under `--no-build`. Package `aud`: A, B (imports A), C (imports B); a new
# module N, which A imports, keeps B and C (the question-trace demo's step 2). Untampered, the audit finds both the
# same as their keeps' store entries. With one byte appended to B's kept `.ilean` (S5h's scenario 4, LINUX-2693), the
# audit compares the fresh compiles with the keeps' entries, not with the files it finds, so the tampered file is no
# wrong keep: B is the same as its entry; C, whose compile would need B built again, is stale; fewer than the sample's
# full count (2) were compared, so the audit is UNKNOWN (exit 2), never a pass; and every output part under the build
# directory keeps its inode, modification time and size, B's `.ilean` its tampered bytes.
source ../common.sh
here=$(pwd)
rm -rf work
mkdir -p work/ws
ws=$here/work/ws
# With AUDIT_CACHE=1 (tests/lake/tests/usageAuditCache) the same rows run with Lake's artifact cache on, so the
# audit's `--no-build` builds meet outputs the cache could restore: they still write nothing of the workspace.
if [ "${AUDIT_CACHE:-}" = 1 ]; then
  mkdir -p "$here/work/cache"
  export LAKE_CACHE_DIR=$here/work/cache LAKE_ARTIFACT_CACHE=true
else
  export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
fi
fails=0
fail() {
  echo "FAILURE: $*"
  fails=$((fails + 1))
}
w() {
  local f=$ws/$1
  shift
  mkdir -p "$(dirname "$f")"
  printf '%s\n' "$@" > "$f"
}
build() {
  (cd "$ws" && LAKE_USAGE_DECISIONS="$here/work/build$1.dec" "$LAKE" build -v) > "work/build$1.log" 2>&1 ||
    { fail "build $1 exits non-zero"; tail -n 40 "work/build$1.log"; }
  sed -nE 's/^(trace: )?((Kept|Compiling) .*)/\2/p' "work/build$1.log"
}
# audit N [ARGS]: `lake usage audit sample --decisions work/build2.dec --n 3 --seed 1 [ARGS]`, its output in
# work/auditN.out, its exit code in $rc
audit() {
  local n=$1
  shift
  rc=0
  (cd "$ws" && "$LAKE" usage audit sample --decisions "$here/work/build2.dec" --n 3 --seed 1 "$@") \
    > "work/audit$n.out" 2>&1 || rc=$?
  echo "-- audit $n (exit $rc):"
  cat "work/audit$n.out"
}
# Every output part under the build directory, by inode, modification time (ns) and size
parts_stat() {
  (cd "$ws/.lake/build" && find . -path ./audit -prune -o -type f \( -name '*.olean' -o -name '*.olean.server' \
    -o -name '*.olean.private' -o -name '*.ilean' -o -name '*.ir' -o -name '*.ir.sig' -o -name '*.c' \) \
    -printf '%i %T@ %s %p\n' | LC_ALL=C sort)
}

w lakefile.toml 'name = "aud"' 'defaultTargets = ["Aud"]' '[[lean_lib]]' 'name = "Aud"' 'globs = ["Aud.+"]'
w Aud/A.lean 'module' 'public def Aud.twice (n : Nat) : Nat := n + n'
w Aud/B.lean 'module' 'public import Aud.A' 'public def Aud.b : Nat := Aud.twice 2'
w Aud/C.lean 'import Aud.B' 'def c : Nat := Aud.b + 1'
build 1
w Aud/N.lean 'module' 'public def Aud.unrelated : Nat := 7'
w Aud/A.lean 'module' 'public import Aud.N' 'public def Aud.twice (n : Nat) : Nat := n + n'
build 2
for m in B C; do
  if grep -qE "^(trace: )?Kept Aud\.$m " work/build2.log; then echo "PREMISE ok: build 2 kept Aud.$m"
  else fail "premise: build 2 did not keep Aud.$m"; fi
done

audit 0
[ "$rc" = 0 ] || fail "untampered: the audit exits $rc, not 0"
for m in B C; do grep -qx "audit: Aud.$m: same" work/audit0.out || fail "untampered: Aud.$m is not 'same'"; done
grep -qx 'usage audit: 2 kept modules recompiled, 0 differ, 0 stale, 0 not comparable' work/audit0.out ||
  fail "untampered: no '2 kept modules recompiled, 0 differ, 0 stale, 0 not comparable' summary"

ilean=$ws/.lake/build/lib/lean/Aud/B.ilean
if [ -f "$ilean" ]; then
  # a new file in its place: with the artifact cache on, the build's copy is read-only, and appending to a hard link
  # would change the cache's entry too
  { cat "$ilean"; printf 'x'; } > "$ilean.new" && rm -f "$ilean" && mv "$ilean.new" "$ilean"
  echo "planted: one byte appended to $ilean"
else
  fail "premise: no $ilean"
fi
tampered=$(sha256sum "$ilean" | cut -d' ' -f1)
before=$(parts_stat)
audit 1
after=$(parts_stat)
[ "$rc" = 2 ] || fail "tampered: the audit exits $rc, not 2"
grep -qx 'audit: Aud.B: same' work/audit1.out || fail "tampered: Aud.B is not the same as its keep's entry"
grep -qE '^audit: Aud\.C: stale: ' work/audit1.out || fail "tampered: Aud.C, whose compile needs Aud.B built again, is not stale"
grep -qx 'usage audit: UNKNOWN: compared 1 of 2 kept modules (1 stale, 0 not comparable, 0 differ)' work/audit1.out ||
  fail "tampered: no 'compared 1 of 2 kept modules (1 stale, ...)' summary"
if grep -q 'removed it' work/audit1.out; then fail "tampered: the audit's build removed an output of the workspace"; fi
if [ "$(sha256sum "$ilean" | cut -d' ' -f1)" = "$tampered" ]; then echo "EXPECT ok: B's .ilean holds the bytes the audit found"
else fail "tampered: B's .ilean no longer holds the bytes the audit found"; fi
if [ -z "$before" ]; then fail "UNKNOWN: no output part under .lake/build"
elif [ "$before" != "$after" ]; then
  fail "tampered: the audit changed output parts of the workspace:"
  diff <(printf '%s\n' "$before") <(printf '%s\n' "$after") | head -n 20
else echo "EXPECT ok: the audit left every output part untouched"; fi

audit 2 --json
[ "$rc" = 2 ] || fail "tampered, --json: the audit exits $rc, not 2"
if python3 -c 'import json, sys; a = json.load(open(sys.argv[1])); sys.exit(0 if (a["verdict"], a["kept"], a["target"], a["recompiled"], a["differ"], a["stale"]) == ("UNKNOWN", 2, 2, 1, 0, 1) else 1)' \
  <(tail -n 1 work/audit2.out); then echo "EXPECT ok: --json gives UNKNOWN, kept 2, target 2, recompiled 1, differ 0, stale 1"
else fail "tampered, --json: not UNKNOWN, kept 2, target 2, recompiled 1, differ 0, stale 1"; fi

if [ $fails -gt 0 ]; then
  echo "FAILURE: $fails checks failed"
  exit 1
fi
echo "the audit compares with the keeps' entries, never with the files it finds, and writes nothing of the workspace"
