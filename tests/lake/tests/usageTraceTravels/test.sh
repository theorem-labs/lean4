#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A module's contribution record (`.qcontrib`) travels with its outputs in Lake's cache, as the cache artifact `qc`
# (`ModuleOutputDescrs.qcontrib?`) and inside the module's archive: a restore reuses outputs only with a record that has
# `searchFree` (C2), and the outputs' mapping names that record by its SHA-256 (`qcs`). A build whose usage store never
# held the record, as on another machine or with another Lake cache, restores the outputs from the mapping and from the
# archive, and reuses them; a mapping whose `qcs` names another record than the one that travels restores nothing.
# The module's question trace (`.qtrace`) does not travel, and no decision reads it: a restored module is judged by the
# key record of its store entry (`judged`), and compiles where the store has no entry (`no-entry`).

TEST_DIR="$(norm_path "$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" &> /dev/null && pwd)")"
WORK_DIR="$TEST_DIR/work"
A="$WORK_DIR/cache-a"
B="$WORK_DIR/cache-b"
mkdir -p "$WORK_DIR"
cp -r lakefile.toml Test.lean Test "$WORK_DIR/"
# `cp` keeps the files' modes, and CI makes every tracked file read-only before the tests ("Protect Source Tree" in
# build-template.yml): the copy must be writable, since the rows edit Test/Basic.lean
chmod -R u+w "$WORK_DIR"
cd "$WORK_DIR"
init_git
export ELAN_TOOLCHAIN=

# The seed build: Lake cache A, whose usage store holds each module's entry; `-o` packs each module's archive
LAKE_CACHE_DIR="$A" test_run build Test -o outputs.jsonl
test_exp -s outputs.jsonl
test_cmd_eq 2 bash -c "find '$A/artifacts' -name '*.qcontrib' | wc -l | tr -d ' '"
test_cmd_eq 0 bash -c "find '$A/artifacts' -name '*.qtrace' | wc -l | tr -d ' '"

# B: A's artifacts, mappings and build records, but no usage store, so no record but the ones that travel
fresh() {
  rm -rf .lake/build "$B"
  cp -r "$A" "$B"
  rm -rf "$B/usage"
}
# only_archives: B holds each module's archive and the mapping that names it
only_archives() {
  find "$B/artifacts" -type f ! -name '*.ltar' -delete
  rm -rf "$B/outputs"
  LAKE_CACHE_DIR="$B" test_run cache add outputs.jsonl
}
# travelled: each module's contribution record is beside its outputs, and no question trace
travelled() {
  local m
  for m in Test Test/Basic; do
    test_exp -f ".lake/build/lib/lean/$m.qcontrib"
    test_exp ! -e ".lake/build/lib/lean/$m.qtrace"
  done
}

echo "# ROW mapping: the outputs and their record restore from a mapping into a fresh store, and are reused"
fresh
LAKE_CACHE_DIR="$B" test_not_out 'Built Test' build Test -v
no_match_text 'not reused' produced.out
travelled
LAKE_CACHE_DIR="$B" test_not_out 'Built Test' build Test

echo "# ROW archive: the outputs and their record restore from the archive into a fresh store, and are reused"
fresh
only_archives
LAKE_CACHE_DIR="$B" test_not_out 'Built Test' build Test -v
match_text 'Unpacked Test.Basic' produced.out
no_match_text 'not reused' produced.out
travelled
LAKE_CACHE_DIR="$B" test_not_out 'Built Test' build Test

echo "# ROW named: a mapping whose qcs names the other module's record restores nothing, and each module compiles"
fresh
# Each module's mapping names the other module's record (`qcs`), while its own record travels with it (`qc`)
test_cmd python3 - "$B/outputs" << 'EOF'
import json, os, sys
files = []
for root, _, names in os.walk(sys.argv[1]):
    for n in names:
        if n.endswith('.json'):
            p = os.path.join(root, n)
            out = json.load(open(p))
            if isinstance(out.get('data'), dict) and 'qcs' in out['data']:
                files.append((p, out))
if len(files) != 2:
    sys.exit(f'expected 2 mappings with qcs, found {len(files)}')
(p0, o0), (p1, o1) = files
o0['data']['qcs'], o1['data']['qcs'] = o1['data']['qcs'], o0['data']['qcs']
for p, o in files:
    json.dump(o, open(p, 'w'))
EOF
LAKE_CACHE_DIR="$B" test_out 'Built Test.Basic' build Test -v
match_text 'the contribution record that came with them has SHA-256' produced.out

echo "# ROW tampered: a qc artifact whose bytes changed (its header still decodes) restores nothing"
fresh
# The cache's artifacts are read-only; B is a copy, so making its records writable changes nothing of A's
for f in $(find "$B/artifacts" -name '*.qcontrib'); do chmod u+w "$f"; printf 'x' >> "$f"; done
LAKE_CACHE_DIR="$B" test_out 'Built Test.Basic' build Test -v
no_match_text 'Unpacked Test.Basic' produced.out

# judge LABEL: Test restores from its archive, then Test.Basic gets a definition that Test does not use; the decision
# on Test is in LABEL.dec and its `.olean` in LABEL.olean
judge() {
  LAKE_CACHE_DIR="$B" test_not_out 'Built Test' build Test -v
  match_text 'Unpacked Test' produced.out
  travelled
  # the file's mode, owner and folder before the edit (GitHub run 52589541712's aarch64 job: "Permission denied")
  stat -c 'before the edit: %A %U:%G %n' Test/Basic.lean Test
  echo 'def unused := 1' >> Test/Basic.lean
  rm -f "$1.dec"
  LAKE_CACHE_DIR="$B" LAKE_USAGE_DECISIONS="$PWD/$1.dec" test_run build Test -v
  cp .lake/build/lib/lean/Test.olean "$1.olean"
  git checkout -q -- Test/Basic.lean
}

echo "# ROW no-entry: an unpacked module whose store has no entry of it compiles after an unused edit of its import"
fresh
only_archives
judge no-entry
test_cmd usage_compiled no-entry.dec Test no-entry

echo "# ROW judged: with the store that has the entry, the unpacked module, which has no question trace, is kept"
fresh
only_archives
cp -r "$A/usage" "$B/usage"
judge judged
test_cmd usage_kept judged.dec Test
test_cmd cmp judged.olean no-entry.olean
