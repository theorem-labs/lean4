#!/usr/bin/env bash
# Slice 9 of the fault suite: the native code of imports (`../native.sh`, run by `../harness.sh`).
source ../cases.sh
source ../native.sh
CASES=${CASES:-$native_cases}
source ../harness.sh
