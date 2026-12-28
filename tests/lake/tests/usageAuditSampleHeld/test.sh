#!/usr/bin/env bash
# `lake usage audit sample --decisions FILE` on a keep whose outputs are held on the build service (lazy outputs,
# LAKE_REMOTE_EXEC_LAZY=1): the audit compares a fresh compile with the kept entry in the store, and it fetches none
# of the module's held outputs (its gather runs under `noRestore`: `Module.compilePlan` fetches nothing). Rows:
# - premises: a lazy remote build of the chain T.A, T.B, T.C, then an unused edit of A: T.B is kept, and its outputs
#   stay held on the service; A's `.olean` is fetched (`+T.A:olean`).
# - held: B's kept entry planted with another `.olean` digest (a wrong keep) in the decision records the audit reads:
#   the audit recompiles B, finds it differs from the entry, confirms it (exit 1, `audit: T.B: confirmed: olean`), and
#   B's held outputs are still held: the audit asked the service for none of them.
# - not-sampled: the same keep, audited with no build service, and with a decision record that names another runtime: B is
#   named as not comparable, exit 2, never a pass, and its held outputs stay held.
# Each row has a mutant that fails it (`EXPECT=fail` runs): a gather that fetches outputs (no `noRestore` branch)
# materializes B's held outputs.
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
unset LAKE_USAGE_KEEP
export LAKE_REMOTE_EXEC_LAZY=1
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }

fresh_chain held T.C || fail "the first lazy build failed"
unused_edit "$W/held"
remote_build held2 "$W/held" T.C || fail "the second lazy build failed"
if usage_kept "$(decisions held2)" T.B; then ok "held2: T.B kept (premise)"
else fail "UNKNOWN: T.B was not kept, so the rows show nothing: $(grep '"module":"T.B"' "$(decisions held2)")"; fi
if held_only "$W/held" T.B --kept; then ok "held2: T.B's outputs are held on the service (premise)"
else fail "UNKNOWN: T.B's outputs are not held, so the rows show nothing"; fi
remote_build held-a "$W/held" +T.A:olean || fail "fetching T.A's .olean failed"

# B's keep record, pointing at a planted entry whose `.olean` digest is another's
store=$(usage_store "$W/held")
"$PYTHON" - "$store" "$(decisions held2)" "$W/held2-planted.dec" <<'EOF' || fail "planting the wrong entry failed"
import hashlib, json, sys
store, dec, out = sys.argv[1:4]
recs = [json.loads(l) for l in open(dec, encoding="utf-8") if l.strip()]
b = [r for r in recs if r.get("module") == "T.B" and r.get("verdict") == "keep"][-1]
e = json.load(open(f"{store}/cas/{b['entry']}", encoding="utf-8"))
e["outputs"]["olean"] = hashlib.sha256(b"not the olean of T.B").hexdigest()
text = json.dumps(e, sort_keys=True, separators=(",", ":"))
name = hashlib.sha256(text.encode()).hexdigest()
open(f"{store}/cas/{name}", "w", encoding="utf-8").write(text)
open(out, "w", encoding="utf-8").write(json.dumps(dict(b, entry=name), sort_keys=True, separators=(",", ":")) + "\n")
EOF

rc=0
service_at audit "$W/held" usage audit sample --decisions "$W/held2-planted.dec" --report "$W/audit.report" || rc=$?
if [ $rc = 1 ] && grep -q '^audit: T.B: confirmed: olean' "$W/audit.stdout"
then ok "held: B's held keep is compared with its entry, not with fetched files: confirmed, exit 1"
else fail "held: exit $rc: $(cat "$W/audit.stdout" "$W/audit.stderr")"; fi
if [ -z "$(materialized audit "$W/held" T.B:olean T.B:ilean 2> /dev/null)" ] && held_only "$W/held" T.B --kept
then ok "held: the audit fetched none of B's held outputs: they are still held on the service"
else fail "held: the audit fetched B's held outputs: $(materialized audit "$W/held" T.B:olean T.B:ilean 2>&1)"; fi

not_sampled() {  # not_sampled LABEL WHY RC: B is named as not comparable for WHY, the sample is UNKNOWN, nothing was fetched
  if [ "$3" = 2 ] && grep -qE "^audit: T.B: not comparable: .*$2" "$W/$1.stdout" &&
      grep -q '^usage audit: UNKNOWN: compared 0 of 1 kept modules (0 stale, 1 not comparable, 0 differ)' "$W/$1.stdout" &&
      [ -z "$(materialized "$1" "$W/held" T.B:olean T.B:ilean 2> /dev/null)" ] && held_only "$W/held" T.B --kept
  then ok "not-sampled ($1): B named as not comparable, exit 2, its outputs still held on the service"
  else fail "not-sampled ($1): exit $3: $(cat "$W/$1.stdout" "$W/$1.stderr")"; fi
}
rc=0
(unset LAKE_REMOTE_EXEC; lake_at away "$W/held" usage audit sample --decisions "$W/held2-planted.dec") || rc=$?
not_sampled away 'this audit names no build service' $rc
"$PYTHON" - "$W/held2-planted.dec" "$W/held2-runtime.dec" <<'EOF' || fail "changing the record's runtime failed"
import json, sys
r = json.loads(open(sys.argv[1], encoding="utf-8").read())
r["route"]["runtime"] = "5" * 64
open(sys.argv[2], "w", encoding="utf-8").write(json.dumps(r, sort_keys=True, separators=(",", ":")) + "\n")
EOF
rc=0
service_at runtime "$W/held" usage audit sample --decisions "$W/held2-runtime.dec" || rc=$?
not_sampled runtime 'runtime' $rc

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "all checks passed"
