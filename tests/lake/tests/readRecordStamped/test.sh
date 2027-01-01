#!/usr/bin/env bash
# Copyright (c) 2027 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

# A header load that reaches the object whose stamp the toolchain's `.verified` file holds leaves no entry in the read
# record (`Lean.ReadRecord.expect`). The record must still name the directory it left the load out under (`filtered`:
# `libDir` for a file of the library directory), as for a load that its writer leaves out by the manifest. Lake refuses
# a record whose `filtered` names a directory that is not the toolchain Lake runs (`Lake.ModuleReads.classify`), and
# only that field tells Lake that the record left something out there. Each row is a `lean --reads` of `A.lean`, which
# imports `Init`. `Planted.c`, loaded with LD_PRELOAD, gives `lean` a planted `.verified` file or hides the manifest.
#   stamped         the stamps as `lean --verify-toolchain` wrote them: `filtered` holds `libDir`
#   stamped-only    the same with the plant loaded and the manifest hidden, so that only the stamps leave loads out: no
#                   header load of a toolchain file stays in the record, and `filtered` holds `libDir`. The writer asks
#                   the manifest only about the loads that the stamps did not leave out (`ReadRecord.listedOf`), so
#                   here it may ask nothing; the plant's `loaded` line shows that an open would have been hidden
#   planted         control: in the `.verified` file that `lean` reads, the stamp of Init/Prelude.olean is changed, and
#                   the manifest is hidden: the loads of that file stay in the record, and no other toolchain load does;
#                   `filtered` holds `libDir` for the loads that the stamps left out
#   planted-listed  control: the same stamp changed, the manifest readable: the writer leaves the loads of
#                   Init/Prelude.olean out by the manifest, and `filtered` holds `libDir`
#   check           stamped and planted-listed with LEAN_READ_RECORD_CHECK=1: the writer's two ways agree (else
#                   status 97), and the record is the same
#   verdict         the records of stamped and planted-listed (`judge.lean`): kept for the toolchain this `lean` runs,
#                   refused for a request that names another toolchain, with the record's `libDir` as the reason
fails=0
unknowns=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }
unknown() { echo "UNKNOWN: $*"; unknowns=$((unknowns + 1)); }
ok() { echo "EXPECT ok: $*"; }
rm -rf work
mkdir -p work
W=$PWD/work
ROOT=$(lean --print-prefix)
cc -shared -fPIC -O1 -o "$W/planted.so" Planted.c -ldl || { echo "UNKNOWN: Planted.c does not compile"; exit 1; }
printf 'def stampedA : Nat := 1\n' > "$W/A.lean"

# The `.verified` file must hold this machine's stamps of the toolchain's files
lean --verify-toolchain > "$W/verify.log" 2>&1 ||
  { cat "$W/verify.log"; echo "UNKNOWN: lean --verify-toolchain failed"; exit 1; }
# The planted `.verified`: the inode in the stamp of Init/Prelude.olean is one more
python3 - "$ROOT/lib/lean/compiler-digest.verified" "$W/planted.verified" <<'EOF' ||
import sys
lines = open(sys.argv[1]).read().split("\n")
hit = 0
for i, line in enumerate(lines):
    f = line.split("\t")
    if len(f) == 6 and f[5] == "lib/lean/Init/Prelude.olean":
        f[1] = str(int(f[1]) + 1)
        lines[i] = "\t".join(f)
        hit += 1
if hit != 1:
    sys.exit(f"{hit} lines name lib/lean/Init/Prelude.olean")
open(sys.argv[2], "w").write("\n".join(lines))
EOF
  { echo "UNKNOWN: no planted .verified file"; exit 1; }

# run NAME [VAR=VALUE...]: `lean --reads` of A.lean in the work folder, with the variables set; its log in NAME.log,
# the plant's log in NAME.plant
run() {
  local name=$1
  shift
  (cd "$W" && env PLANTED_LOG="$W/$name.plant" "$@" lean --reads="$W/$name.reads" A.lean) > "$W/$name.log" 2>&1
}
# fields NAME: the record's `filtered`, joined by commas, and its header loads (phase `h`) under its `sysroot`, each
# as the path under the `sysroot` and the operation, sorted; `-` for none
fields() {
  python3 - "$W/$1.reads" <<'EOF'
import json, sys
r = json.load(open(sys.argv[1]))
root = r["sysroot"].rstrip("/") + "/"
h = sorted(f"{e[0][len(root):]}:{e[1]}" for e in r["reads"] if e[0].startswith(root) and e[2] == "h")
print(",".join(r["filtered"]) or "-", ",".join(h) or "-")
EOF
}
has_lib() { [[ ",$1," == *,libDir,* ]]; }
planted_took() { grep -q "^$2 " "$W/$1.plant" 2> /dev/null; }
PLANT="LD_PRELOAD=$W/planted.so"

echo "# ROW stamped"
if run stamped; then
  read -r f h <<< "$(fields stamped)"
  if has_lib "$f"; then ok "stamped: filtered [$f]"; else fail "stamped: filtered [$f] does not name libDir"; fi
else unknown "stamped: lean failed: $(tail -n 5 "$W/stamped.log")"; fi

echo "# ROW stamped-only"
if ! run stamped-only "$PLANT" HIDE_MANIFEST=1; then unknown "stamped-only: lean failed: $(tail -n 5 "$W/stamped-only.log")"
elif ! planted_took stamped-only loaded; then unknown "stamped-only: the plant was not loaded"
else
  read -r f h <<< "$(fields stamped-only)"
  asked=$(planted_took stamped-only manifest && echo "the manifest was asked for and hidden" || echo "the manifest was not asked for")
  if [ "$h" != - ]; then unknown "stamped-only: the stamps did not leave out the toolchain's loads: $h ($asked)"
  elif has_lib "$f"; then ok "stamped-only: no toolchain load stays; filtered [$f]; $asked"
  else fail "stamped-only: the stamps left every toolchain load out, and filtered [$f] does not name libDir ($asked)"; fi
fi

echo "# ROW planted"
if ! run planted "$PLANT" HIDE_MANIFEST=1 PLANTED_VERIFIED="$W/planted.verified"; then
  unknown "planted: lean failed: $(tail -n 5 "$W/planted.log")"
elif ! planted_took planted verified || ! planted_took planted manifest; then
  unknown "planted: the plant did not take effect: $(cat "$W/planted.plant" 2> /dev/null)"
else
  read -r f h <<< "$(fields planted)"
  if [ "$h" = - ] || tr , '\n' <<< "$h" | grep -qv '^lib/lean/Init/Prelude\.olean:'; then
    unknown "planted: the toolchain loads in the record are not those of Init/Prelude.olean alone: $h"
  elif has_lib "$f"; then ok "planted: the changed stamp keeps $h; filtered [$f]"
  else fail "planted: the other loads were left out by their stamps, and filtered [$f] does not name libDir"; fi
fi

echo "# ROW planted-listed"
if ! run planted-listed "$PLANT" PLANTED_VERIFIED="$W/planted.verified"; then
  unknown "planted-listed: lean failed: $(tail -n 5 "$W/planted-listed.log")"
elif ! planted_took planted-listed verified; then unknown "planted-listed: the plant did not take effect"
else
  read -r f h <<< "$(fields planted-listed)"
  if [ "$h" != - ]; then fail "planted-listed: the writer kept toolchain loads that the manifest lists: $h"
  elif has_lib "$f"; then ok "planted-listed: filtered [$f]"
  else fail "planted-listed: filtered [$f] does not name libDir"; fi
fi

echo "# ROW check"
for name in stamped planted-listed; do
  args=()
  [ "$name" = planted-listed ] && args=("$PLANT" PLANTED_VERIFIED="$W/planted.verified")
  rc=0
  run "$name-check" ${args[@]+"${args[@]}"} LEAN_READ_RECORD_CHECK=1 || rc=$?
  if [ "$rc" != 0 ]; then fail "check $name: lean ended with $rc: $(tail -n 5 "$W/$name-check.log")"
  elif [ "$(fields "$name-check")" != "$(fields "$name")" ]; then
    fail "check $name: the record differs: $(fields "$name-check"), not $(fields "$name")"
  else ok "check $name: the writer's two ways agree"; fi
done

echo "# ROW verdict"
if JUDGE_RECORDS="$W/stamped.reads:$W/planted-listed.reads" lean judge.lean > "$W/judge.log" 2>&1; then
  cat "$W/judge.log"
  for name in stamped planted-listed; do
    lib=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["libDir"])' "$W/$name.reads")
    read -r _ _ own_known own_first _ other_known other_first <<< "$(grep "^$W/$name.reads " "$W/judge.log")"
    if [ "$own_known" != true ]; then unknown "verdict $name: no key for the toolchain this lean runs: $own_first"
    elif [ "$other_known" = false ] && [ "$other_first" = "$lib|toolchain" ]; then
      ok "verdict $name: kept for this toolchain, refused for another, naming $lib"
    else fail "verdict $name: for a request that names another toolchain: known $other_known, first $other_first"; fi
  done
else unknown "verdict: judge.lean failed: $(tail -n 20 "$W/judge.log")"; fi

echo "readRecordStamped: $fails failure(s), $unknowns unknown"
[ "$fails" = 0 ] && [ "$unknowns" = 0 ]
