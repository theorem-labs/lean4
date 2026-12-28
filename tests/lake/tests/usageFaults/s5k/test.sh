#!/usr/bin/env bash
# Slice s5k of the fault suite: `extra` uses by cause, field `decl` for declaration uses (`../cases-s5k.sh`, run by
# `../harness.sh`).
source ../cases.sh
CASES=${CASES:-$s5k_cases}
source ../harness.sh
