#!/usr/bin/env bash
source ../common.sh

# A compiled package configuration (`.lake/config/<idx>/lakefile.olean`) holds code of the Lake that compiled it: the
# bodies of Lake's inline functions, the layouts of its configuration structures, what its macros expanded to. Another
# Lake that runs that code can crash or read a configuration wrongly, and a change of Lake alone keeps Lean's commit.
# So the trace names the Lake that compiled the file (`leanHash`: Lean's commit, `+lake.`, then the build ID of the
# running Lake's code, or its SHA-256 where it has none), and only that Lake reuses the file. A trace that names Lean's
# commit alone, as a Lake before this change writes it, or that names another Lake, is compiled again.

if [ "$UNAME" != Linux ]; then
  echo "Skipping test: the running Lake is identified on Linux only"
  exit 0
fi

./clean.sh
trace=.lake/config/0/lakefile.olean.trace
elaborations() { wc -l < config-elaborations; }
lean_hash() { python3 -I -c 'import json, sys; print(json.load(open(sys.argv[1]))["leanHash"])' "$trace"; }
set_lean_hash() {
  python3 -I -c 'import json, sys
t = json.load(open(sys.argv[1])); t["leanHash"] = sys.argv[2]; open(sys.argv[1], "w").write(json.dumps(t))' \
    "$trace" "$1"
}

test_run resolve-deps
test_exp "$(elaborations)" = 1
own=$(lean_hash)
commit=${own%%+lake.*}
# The same Lake, in another process, reuses the file.
test_run resolve-deps
test_exp "$(elaborations)" = 1

# A trace with Lean's commit alone: the file was compiled by a Lake before this change.
set_lean_hash "$commit"
test_run resolve-deps
test_exp "$(elaborations)" = 2
test_exp "$(lean_hash)" = "$own"
# A trace that names another Lake with the same Lean.
set_lean_hash "$commit+lake.bid-00"
test_run resolve-deps
test_exp "$(elaborations)" = 3
test_exp "$(lean_hash)" = "$own"
test_run resolve-deps
test_exp "$(elaborations)" = 3

# What the trace names: Lean's commit, then the build ID (or SHA-256) of the running Lake.
test_exp "$commit" = "$(lean --githash)"
echo "$own" | grep -Eq '^[0-9a-f]{40}\+lake\.(bid|sha256)-[0-9a-f]+$'
