#!/usr/bin/env bash
source ../common.sh
./clean.sh

# The explicit facet and the importer both reject wrong bytes, remove the
# rejected trace and recover on a later native build.
lake_test_native TestR25LazyWrongHashRecoversAfterTraceRemoval
