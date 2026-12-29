#!/usr/bin/env bash
source ../common.sh

# A build that changes nothing writes no commit record and no cache mapping, and its process ends with its work. A cache
# mapping that is missing or cannot be read is written again, by a build that then checks the toolchain and commits.
./clean.sh
export LAKE_ARTIFACT_CACHE=true LAKE_CACHE_DIR="$PWD/cache"

records() { find .lake/builds -type f | LC_ALL=C sort; }
mappings() { find cache/outputs -type f -name '*.json' -exec sha256sum {} + | LC_ALL=C sort -k2; }

test_run build
test_run build
before=$(records) maps=$(mappings)
test_exp -n "$before"
test_exp -n "$maps"
test_run build
test_exp "$(records)" = "$before"
test_exp "$(mappings)" = "$maps"

# The mapping of T.A: the one whose outputs name its `.olean`
hash=$(sed -n 's/.*"depHash": *"\([0-9a-f]*\)".*/\1/p' .lake/build/lib/lean/T/A.trace)
map=$(find cache/outputs -name "$hash.json")
test_exp -f "$map"
size=$(stat -c %s "$map")
for how in missing half; do
  echo "# a mapping: $how"
  if [ "$how" = missing ]; then rm -f "$map"; else chmod u+w "$map"; truncate -s $((size / 2)) "$map"; fi
  before=$(records)
  test_run build
  test_exp "$(mappings)" = "$maps"
  test_exp "$(records)" != "$before"
  before=$(records)
  test_run build
  test_exp "$(records)" = "$before"
done
# One with other outputs that can be read stays
chmod u+w "$map"
sed -i 's/"data"/ "data"/' "$map"
maps=$(mappings)
test_run build
test_exp "$(mappings)" = "$maps"

# The process ends soon after it reports its result: the median of 9 builds
test_cmd python3 - "$LAKE" <<'PY'
import statistics, subprocess, sys, time
waits = []
for _ in range(9):
    p = subprocess.Popen([sys.argv[1], 'build'], stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    said = None
    for line in p.stdout:
        if 'Build completed successfully' in line: said = time.monotonic()
    p.wait()
    assert p.returncode == 0 and said, 'the build failed'
    waits.append(1000 * (time.monotonic() - said))
print('ms from the result to the end of the process:', ' '.join(f'{w:.0f}' for w in waits))
assert statistics.median(waits) < 50, 'FAILURE: the process ends late'
PY

# Cleanup
rm -f produced.out
