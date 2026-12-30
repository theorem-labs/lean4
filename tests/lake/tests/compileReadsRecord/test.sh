#!/usr/bin/env bash
# A module's read verdict (`<module>.reads.json`, LINUX-2693 class 4) is always written, a known one included, and is an
# output of the module like its others: restored with them from the Lake cache. A missing verdict is unknown, as an
# unreadable one or one of another version is: the module compiles, so a missing verdict never stands for a clean one.
# These rows test Lake's own trace, which reads the verdict, so each tree's usage store has the decision turned off
# (`usage_cutoff_off`): a module whose trace does not hold compiles with rule `cutoff-disabled` (read from the build's
# decisions, `OUT.dec.jsonl`) rather than being kept from the store, which reads no verdict. Cases:
#   deleted   `T.N` (reads no file) is built and kept by a second build; its verdict is deleted; the next build must
#             compile it (COMPILED). Before this contract a missing record read as "read nothing" (KEPT).
#   known     `T.N`'s verdict exists after its build, known and naming no observation its key does not determine
#             (`"known":true`, `"first":null`); the next build keeps `T.N` (KEPT). Before this contract a record of
#             nothing read was not written (ABSENT).
#   restored  tree `a` builds `T.N` with the artifact cache on; tree `b`, the same sources on the same cache, restores
#             `T.N` without compiling it and has its verdict, and its next build keeps `T.N` (RESTORED); a verdict
#             left out of the cache would make `b` compile `T.N` (COMPILED) or leave no verdict (ABSENT).
#   unknown   `T.N`'s record of this format version with a key this Lake does not read (a newer writer's, without a
#             new version) is unknown: the next build compiles `T.N` (COMPILED). Control: the record rewritten with no
#             extra key keeps it. Before this contract the key was dropped and the record read as known (KEPT).
# The script exits 0 when the results are COMPILED, KEPT, RESTORED and COMPILED.
source ../common.sh

./clean.sh
mkdir -p work && cd work
unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE LAKE_USAGE_DECISIONS
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
REC=.lake/build/lib/lean/T/N.reads.json

mk() {  # mk DIR [on]: the package in DIR; `on` leaves the decision on (every other tree turns it off)
  mkdir -p "$1/T"
  printf 'name = "t"\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'def T.m : Nat := 1\n' > "$1/T/M.lean"
  printf 'import T.M\n#eval IO.println s!"value of N: {T.m}"\n' > "$1/T/N.lean"
  [ "${2:-}" = on ] || usage_cutoff_off "$1"
}
# (`common.sh` runs this script with `set -euo pipefail`: each build is guarded)
build() {  # build DIR OUT: prints the exit code of `lake build -v T.N` in DIR, whose decisions go to OUT.dec.jsonl
  local rc=0 dec="$PWD/$2.dec.jsonl"
  (cd "$1" && LAKE_USAGE_DECISIONS="$dec" "$LAKE" build -v T.N) > "$2" 2>&1 || rc=$?
  echo "$rc"
}
# compiled OUT: the build whose output is OUT compiled T.N, after its trace did not hold and the decision, turned off,
# compiled it (`cutoff-disabled`)
compiled() { grep -qE 'Built T\.N\b' "$1" && usage_compiled "$1.dec.jsonl" T.N cutoff-disabled > /dev/null; }
# shown OUT...: each build's output OUT, then T.N's decisions in it
shown() { local o; for o in "$@"; do cat "$o"; usage_decision_show "$o.dec.jsonl" T.N; done; }
results=()
result() { echo "LAYER1-RESULT[$1]: $2: $3"; results+=("[\"$1\", \"$2\"]"); }

# deleted
mk deleted
r1=$(build deleted deleted-1.out); r2=$(build deleted deleted-2.out)
rm -f "deleted/$REC"
r3=$(build deleted deleted-3.out)
shown deleted-3.out
if [ "$r1" -ne 0 ] || [ "$r2" -ne 0 ] || [ "$r3" -ne 0 ] || compiled deleted-2.out; then
  result deleted INVALID "exits $r1 $r2 $r3; second build compiled T.N: $(compiled deleted-2.out && echo yes || echo no)"
elif compiled deleted-3.out; then
  result deleted COMPILED "the build after the verdict was gone compiled T.N"
else
  result deleted KEPT "the build after the verdict was deleted kept T.N"
fi

# known
mk known
r1=$(build known known-1.out)
if [ -e "known/$REC" ]; then echo "VERDICT: $(cat "known/$REC")"; fi
r2=$(build known known-2.out)
shown known-2.out
if [ "$r1" -ne 0 ] || [ "$r2" -ne 0 ]; then
  result known INVALID "exits $r1 $r2"
elif [ ! -e "known/$REC" ]; then
  result known ABSENT "the build wrote no verdict"
elif ! grep -q '"known":true' "known/$REC" || ! grep -q '"first":null' "known/$REC"; then
  result known INVALID "the verdict is not known with no first observation: $(cat "known/$REC")"
elif compiled known-2.out; then
  result known COMPILED "the second build compiled T.N"
else
  result known KEPT "the verdict is known with no first observation, and the second build kept T.N"
fi

# restored
mk restored-a; mk restored-b
export LAKE_CACHE_DIR="$PWD/restored-cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
usage_cutoff_off
ra=$(build restored-a restored-a.out); rb=$(build restored-b restored-b.out); rb2=$(build restored-b restored-b2.out)
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
shown restored-a.out restored-b.out restored-b2.out
if [ "$ra" -ne 0 ] || [ "$rb" -ne 0 ] || [ "$rb2" -ne 0 ] || ! compiled restored-a.out; then
  result restored INVALID "exits $ra $rb $rb2; tree a compiled T.N: $(compiled restored-a.out && echo yes || echo no)"
elif compiled restored-b.out || compiled restored-b2.out; then
  result restored COMPILED "tree b compiled T.N (restore: $(compiled restored-b.out && echo yes || echo no), next build: $(compiled restored-b2.out && echo yes || echo no))"
elif [ ! -e "restored-b/$REC" ]; then
  result restored ABSENT "tree b restored T.N without its verdict"
else
  result restored RESTORED "tree b restored T.N and its verdict, and its next build kept T.N"
fi

# unknown: a record that holds a key this Lake does not read is not read at all, and the module compiles. The row
# shows that it compiles; it does not separate the two reasons, since a record with another key also has other bytes
# than the trace names, which compiles the module as well. The control below (the same rewrite with nothing added,
# which keeps the bytes) is what tells the row from a build that compiles whatever is written.
mk unknown
rewrite() {  # rewrite EXTRA: T.N's record with EXTRA after its `{`, replaced (not written through a link)
  sed -e "s/^{/{$1/" "unknown/$REC" > unknown.rec && mv unknown.rec "unknown/$REC"
}
r1=$(build unknown unknown-1.out)
rewrite ''
r2=$(build unknown unknown-2.out)
rewrite '"readFutureKind":[],'
extra=$(grep -c '"readFutureKind":\[\]' "unknown/$REC" || true)
r3=$(build unknown unknown-3.out)
shown unknown-2.out unknown-3.out
if [ "$r1" -ne 0 ] || [ "$r2" -ne 0 ] || [ "$r3" -ne 0 ] || [ "$extra" != 1 ] || compiled unknown-2.out; then
  result unknown INVALID "exits $r1 $r2 $r3; extra key written: $extra; control compiled T.N: $(compiled unknown-2.out && echo yes || echo no)"
elif compiled unknown-3.out; then
  result unknown COMPILED "the build after the record gained a key this Lake does not read compiled T.N"
else
  result unknown KEPT "the build after the record gained a key this Lake does not read kept T.N"
fi

# planted: a record that something other than Lake wrote. The record is one of the module's outputs, and the module's
# saved trace names it by its bytes (`rd`), so a build compares them before it believes what the record says. Each
# plant is a record this Lake READS (`ModuleReads.fromJson?` refuses an unknown key, and such a record is unknown on
# every Lake, which would pass the rows for the wrong reason): one written back with the same meaning and other
# bytes, one that says the compile observed nothing, and one that is another module's own record. Each must compile
# T.N (COMPILED). The control is the record written back with its OWN bytes, which must keep T.N (KEPT): the check
# asks the bytes, not the file. A plant that leaves the bytes where they were tests nothing, so a row whose record
# did not move is UNKNOWN and the script stops.
plant() {  # plant DIR PY: T.N's record in DIR, read, changed by the Python expression PY on the record `r`, written
  python3 - "$1/$REC" "$2" <<'PY'
import json, sys
path, how = sys.argv[1], sys.argv[2]
r = json.loads(open(path).read())
exec(how, {}, {'r': r})
keys = {'checks', 'first', 'known', 'loads', 'recorded', 'staged', 'version'}
if not set(r) <= keys:
    sys.exit(f'the plant leaves a key no Lake reads: {sorted(set(r) - keys)}')
open(path, 'w').write(json.dumps(r, indent=1))
PY
}
mk planted
r1=$(build planted planted-1.out)
cp "planted/$REC" planted.record
r2=$(build planted planted-2.out)
# the control first: the same bytes, written again by another program
cp planted.record "planted/$REC"
rc=$(build planted planted-control.out)
shown planted-control.out
if [ "$r1" -ne 0 ] || [ "$r2" -ne 0 ] || [ "$rc" -ne 0 ] || compiled planted-2.out; then
  echo "LAYER1-UNKNOWN[planted]: the plain builds did not pass ($r1, $r2, $rc), or the second did not keep T.N"
  exit 1
fi
if compiled planted-control.out; then
  result planted-control COMPILED 'the record written back with its own bytes made T.N compile'
else
  result planted-control KEPT 'the record written back with its own bytes keeps T.N'
fi
# Each plant starts from a tree whose record and trace agree: a build that compiled writes both again, and the saved
# copy of the record belongs to the build before it. `settle` builds until nothing is to be built and takes the
# record as it then stands.
settle() {  # settle OUT: a plain build, then the record it left
  local rs
  rs=$(build planted "$1")
  [ "$rs" -eq 0 ] || { echo "LAYER1-UNKNOWN[planted]: the settling build $1 failed ($rs)"; exit 1; }
  cp "planted/$REC" planted.record
}
rows=()
run_plant() {  # run_plant NAME OUT: the record as the caller left it, then a build, and what it did with T.N
  local rp
  echo "the record of T.N as $1 planted it:"; cat "planted/$REC"; echo
  if cmp -s "planted/$REC" planted.record; then
    echo "LAYER1-UNKNOWN[planted]: the plant $1 left the bytes the compile wrote, so the row shows nothing"
    exit 1
  fi
  rp=$(build planted "$2")
  [ "$rp" -eq 0 ] || { echo "LAYER1-UNKNOWN[planted]: the build $2 failed ($rp)"; exit 1; }
  shown "$2"
  if compiled "$2"; then
    result "planted-$1" COMPILED "the planted record was not believed, and T.N compiled"
  else
    result "planted-$1" KEPT "the planted record was believed, and T.N was kept"
  fi
  settle "planted-settle-$1.out"
}
# the same meaning in other bytes: the record is read, says what the compile's own record says, and is not its bytes
settle planted-settle-0.out
echo "the record T.N's own compile left:"; cat planted.record; echo
echo "the record T.M's own compile left:"; cat "planted/.lake/build/lib/lean/T/M.reads.json"; echo
plant planted 'pass'
run_plant same-meaning planted-same.out
# nothing observed: a record of this Lake's own keys that says the compile read only what its key holds
plant planted 'r["checks"] = []; r["known"] = True; r["first"] = None; r["staged"] = []'
run_plant nothing planted-nothing.out
# one read left out
plant planted 'r["checks"] = r.get("checks", [])[1:]'
run_plant one-left-out planted-one.out
# another module's record: T.M's, which is valid and is not T.N's. T.M reads a file of the package that no key of
# Lake's holds (`include_str`), so its record is not the one a compile of T.N could have left.
printf 'one\n' > planted/T/data.txt
printf 'def T.m : Nat := 1\ndef T.data : String := include_str "data.txt"\n' > planted/T/M.lean
settle planted-settle-m.out
cp "planted/.lake/build/lib/lean/T/M.reads.json" "planted/$REC"
run_plant other-module planted-other.out

# keepon: the same plant in a tree whose decision is ON (`LAKE_USAGE_KEEP`, no `usage_cutoff_off`), where a module
# whose Lake trace does not hold is decided from the usage store rather than compiled at once. The record is what the
# module's key is built from, so a record that says the compile observed only what the key determines leaves the key
# where it was: a Lake that believes a planted record of that shape finds its trace up to date and does nothing at
# all, neither a compile nor a decision, and the module is skipped on a record no compile of it wrote.
#   keepon-decision   the control: an edit of T.M that T.N does not use must keep T.N by a decision (KEPT), so the
#                     decision is live in this tree and reaches T.N.
#   keepon-planted    with a record of this Lake's own keys over T.N's, saying the compile observed only what the
#                     key holds, the build must DECIDE T.N: either it compiles it, or the decision keeps it from its
#                     store entry, which is evidence of its own. A build that does neither skipped T.N on the
#                     planted record (SKIPPED).
mk keepon on
k1=$(build keepon keepon-1.out); k2=$(build keepon keepon-2.out)
printf 'def T.unused : Nat := 5\n' >> keepon/T/M.lean
k3=$(build keepon keepon-3.out)
shown keepon-3.out
if [ "$k1" -ne 0 ] || [ "$k2" -ne 0 ] || [ "$k3" -ne 0 ]; then
  echo "LAYER1-UNKNOWN[keepon]: a plain build failed ($k1, $k2, $k3)"; exit 1
fi
if grep -qE 'Built T\.N\b' keepon-3.out; then
  result keepon-decision COMPILED 'the edit of T.M that T.N does not use compiled T.N'
elif usage_kept keepon-3.out.dec.jsonl T.N; then
  result keepon-decision KEPT 'the decision kept T.N over an edit of T.M that it does not use'
else
  result keepon-decision UNDECIDED 'T.N was neither compiled nor kept by a decision'
fi
k4=$(build keepon keepon-4.out)
[ "$k4" -eq 0 ] || { echo "LAYER1-UNKNOWN[keepon]: the settling build failed ($k4)"; exit 1; }
cp "keepon/$REC" keepon.record
plant keepon 'r["checks"] = []; r["known"] = True; r["first"] = None; r["staged"] = []'
echo "the record of T.N as the keepon plant left it:"; cat "keepon/$REC"; echo
if cmp -s "keepon/$REC" keepon.record; then
  echo "LAYER1-UNKNOWN[keepon]: the plant left the bytes the compile wrote, so the row shows nothing"; exit 1
fi
k5=$(build keepon keepon-planted.out)
shown keepon-planted.out
[ "$k5" -eq 0 ] || { echo "LAYER1-UNKNOWN[keepon]: the build after the plant failed ($k5)"; exit 1; }
if grep -qE 'Built T\.N\b' keepon-planted.out; then
  result keepon-planted DECIDED 'the planted record was not believed, and T.N compiled'
elif usage_decision keepon-planted.out.dec.jsonl T.N verdict > /dev/null; then
  result keepon-planted DECIDED "the planted record was not believed, and the decision \
$(usage_decision keepon-planted.out.dec.jsonl T.N verdict || true)s T.N from its store entry"
else
  result keepon-planted SKIPPED 'the planted record was believed: T.N was neither compiled nor decided'
fi

echo "LAYER1-SUMMARY: [$(IFS=,; echo "${results[*]}" | sed 's/\]\[/], [/g')]"
[ "${results[*]}" = '["deleted", "COMPILED"] ["known", "KEPT"] ["restored", "RESTORED"] ["unknown", "COMPILED"] ["planted-control", "KEPT"] ["planted-same-meaning", "COMPILED"] ["planted-nothing", "COMPILED"] ["planted-one-left-out", "COMPILED"] ["planted-other-module", "COMPILED"] ["keepon-decision", "KEPT"] ["keepon-planted", "DECIDED"]' ]
