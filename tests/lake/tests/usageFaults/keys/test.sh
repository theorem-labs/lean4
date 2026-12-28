#!/usr/bin/env bash
# Slice keys of the fault suite: edits of modules whose readers have a record (`../cases-keys.sh`, run by
# `../harness.sh`).
source ../cases.sh
source ../cases-keys.sh
all_cases=$keys_cases
source ../harness.sh
