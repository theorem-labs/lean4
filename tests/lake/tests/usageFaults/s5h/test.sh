#!/usr/bin/env bash
# Slice s5h of the fault suite: a constant's statement apart from its value (`../cases-s5h.sh`, run by `../harness.sh`).
source ../cases.sh
CASES=${CASES:-$s5h_cases}
source ../harness.sh
