#!/usr/bin/env bash
source ../common.sh
# Lake's decision log (`LAKE_USAGE_DECISIONS`, DECISION.json version 3, doc/dev/usage-trace.md): a module whose Lake
# trace is stale writes exactly one decision line per build, its verdict and rule; a module whose trace is up to date,
# or whose build never reaches the decision (a failed import, an unreadable header, a job stopped by `--fail-fast`),
# writes none. A line's format and its parser (`Lake.Usage.DecisionRecord.fromJson?`) are usageDecisionWire's rows.
./clean.sh
mkdir -p work && cd work
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$PWD/cache"
mkdir -p T
printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
seta() { printf 'def a := %s\ndef unused := %s\n' "$1" "$2" > T/A.lean; }
seta 1 0
printf 'import T.A\ndef b := a + 1\n' > T/B.lean
printf 'import T.B\ndef c := b\n' > T/C.lean

# build STATUS NAME ARGS...: `lake build -v ARGS`, which must exit with STATUS, with its decision lines in NAME.jsonl,
# made empty first, so that a build that decides nothing leaves an empty log rather than none; its output in NAME.out
build() {
  local status=$1 name=$2 rc=0
  shift 2
  : > "$name.jsonl"
  LAKE_USAGE_DECISIONS="$PWD/$name.jsonl" lake_out build -v "$@" || rc=$?
  cp produced.out "$name.out"
  test_exp "$rc" = "$status"
}
# decisions FILE MOD: the number of MOD's decision records in FILE (not its self-check records)
decisions() {
  python3 -c 'import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
print(sum(1 for r in rows if r["record"] == "decision" and r["module"] == sys.argv[2]))' "$1" "$2"
}
# once FILE MOD...: each MOD has exactly one decision record in FILE
once() {
  local f=$1 m
  shift
  for m in "$@"; do test_cmd_eq 1 decisions "$f" "$m"; done
}

# 1. A cold build compiles every module, each after one decision that finds no entry of its identity. The entry that
# each compile writes names the build that its decision lines name (`build`).
usage_indexed cache/usage/v1 > cold.before
build 0 cold
once cold.jsonl T.A T.B T.C
for m in T.A T.B T.C; do test_cmd usage_compiled cold.jsonl "$m" no-entry; done
test_cmd usage_entries_build cache/usage/v1 cold.before cold.jsonl T.A T.B T.C
# Its controls: it fails for the same entries with decisions that name another build, and for a build that wrote none
sed -E 's/"build":"[0-9a-f]+"/"build":"00000000000000000000000000000000"/' cold.jsonl > otherbuild.jsonl
test_cmd_fails usage_entries_build cache/usage/v1 cold.before otherbuild.jsonl T.A
usage_indexed cache/usage/v1 > all.before
test_cmd_fails usage_entries_build cache/usage/v1 all.before cold.jsonl

# 2. Nothing changed: every module's Lake trace is up to date, and no module decides
build 0 noop
for m in T.A T.B T.C; do test_cmd usage_undecided noop.jsonl "$m"; done

# 3. An edit of A that B does not use: A compiles, and B is kept after its one decision; C compiles neither
seta 1 1
build 0 unused
once unused.jsonl T.A T.B
test_cmd usage_compiled unused.jsonl T.A no-entry
test_cmd usage_kept unused.jsonl T.B
# B's line names the store that held its entry, and the build that wrote it as the entry does
test_cmd_eq local usage_decision unused.jsonl T.B store
test_cmd_eq "$(python3 -c 'import json, sys
e = json.load(open(sys.argv[1]))
w = {k: e[k] for k in ("writer", "build", "commit", "createdAt")}
print(json.dumps(w, separators=(",", ":"), sort_keys=True))' \
  "cache/usage/v1/cas/$(usage_decision unused.jsonl T.B entry)")" usage_decision unused.jsonl T.B writer
no_match_text 'Built T.B' unused.out
no_match_text 'Built T.C' unused.out

# 4. An edit of A that B uses: B's one decision compiles it at the question about the constant it used
seta 2 1
build 0 used
once used.jsonl T.A T.B
test_cmd usage_compiled used.jsonl T.B question 'const a '

# The checks' controls: `once` fails on step 3's log with B's decision written twice, and `usage_undecided` fails on a
# log that holds a decision of A, so that neither passes for a log it cannot read
{ cat unused.jsonl; grep -F '"module":"T.B"' unused.jsonl; } > twice.jsonl
test_cmd_fails once twice.jsonl T.B
grep -F '"module":"T.A"' unused.jsonl > planted.jsonl
test_cmd_fails usage_undecided planted.jsonl T.A

# 5. A fails to compile: A decided, and B and C, whose import failed, never reach a decision
printf 'def a : Nat := "x"\ndef unused := 1\n' > T/A.lean
build 1 broken
once broken.jsonl T.A
for m in T.B T.C; do test_cmd usage_undecided broken.jsonl "$m"; done

# 6. A's header cannot be read: its build fails before any decision, and so do its importers'
printf 'import 1\n' > T/A.lean
build 1 badheader
for m in T.A T.B T.C; do test_cmd usage_undecided badheader.jsonl "$m"; done

# 7. `--fail-fast` (the fixture of failFastImport): Fail's compile fails after its decision, and the cancellation stops
# Importer, whose import Slow waits on a target that finishes only once the build is canceled: Importer never decides
cp -r ../failfast ff
(
  cd ff
  build 1 failfast --fail-fast
  once failfast.jsonl Fail
  test_cmd usage_undecided failfast.jsonl Importer
)
