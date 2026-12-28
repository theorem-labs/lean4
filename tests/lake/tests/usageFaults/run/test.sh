#!/usr/bin/env bash
# Slice `run` of the fault suite: code that a compile runs and whose body it may not see (`../cases-run.sh`, run by
# `../harness.sh`).
source ../cases.sh
source ../cases-run.sh
CASES=${CASES:-$run_cases}
source ../harness.sh
