#!/usr/bin/env bash
source ../common.sh

./clean.sh
mkdir -p work

# N `lake build`s at once in ONE checkout, sharing one artifact cache. `harness.py` generates the
# project (shared Core/Mid/Barrier, one Leaf per build), holds `lean` at a barrier while all builds
# are in flight, and checks every build's results against clean solo builds of the same source
# bytes. Run it by hand for more builds, runs or a remote setup: `python3 harness.py --help`.
harness() {
  test_cmd python3 -I harness.py --lake "$LAKE" --timeout 600 "$@"
}

# The checks must be able to fail: each assertion is run against a fault planted for it,
# and the run without a fault must pass.
harness --builds 3 --self-test --work-dir work/self-test --report work/self-test.json

# All builds exit 0; outputs equal a clean solo build; shared modules compile once;
# every result and cache entry binds the source bytes it came from.
harness --builds 4 --edits none --work-dir work/none --report work/none.json

# Sources change while `lean` is held mid-build: every result and every cache entry still binds
# the exact bytes it was compiled from. A build that reports the in-flight source change and
# fails is accepted here (`--allow-source-changed`); a later build in the same checkout
# compiles the current sources.
harness --builds 4 --edits barrier --allow-source-changed --after-builds 1 \
  --work-dir work/barrier --report work/barrier.json

# Hold the stale Lean configuration's trace until all 18 builds reach its lock.
# Exercise the same source and cache assertions after configuration is released.
if [[ $(uname -s) == Linux ]]; then
  test_cmd python3 -I -B configuration_lock.py --lake "$LAKE" --builds 18 --work-dir work/configuration
  harness --builds 18 --lean-configuration --edits none --after-builds 1 \
    --work-dir work/lean-config-none --report work/lean-config-none.json
  harness --builds 18 --lean-configuration --edits barrier --allow-source-changed --after-builds 1 \
    --work-dir work/lean-config-barrier --report work/lean-config-barrier.json
fi
