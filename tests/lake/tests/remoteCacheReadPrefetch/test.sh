#!/usr/bin/env bash
source ../common.sh

# A service build uses what a `--no-build` build fetched before it from the shared remote cache. It needs the pinned
# compile fixture, without which it is skipped: in a test of its own, so that no case of ../remoteCacheRead waits for it.
lake_test_native TestServiceConsumesRetainedBucketPrefetch
