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

mk() {
  mkdir -p "$1/T"
  printf 'name = "t"\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'def T.m : Nat := 1\n' > "$1/T/M.lean"
  printf 'import T.M\n#eval IO.println s!"value of N: {T.m}"\n' > "$1/T/N.lean"
  usage_cutoff_off "$1"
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

# unknown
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

echo "LAYER1-SUMMARY: [$(IFS=,; echo "${results[*]}" | sed 's/\]\[/], [/g')]"
[ "${results[*]}" = '["deleted", "COMPILED"] ["known", "KEPT"] ["restored", "RESTORED"] ["unknown", "COMPILED"]' ]
