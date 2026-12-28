#!/usr/bin/env bash
# The trace writer's command state digest (C2) costs O(1) per command in the number of quotation contexts the file has
# used, and still tells states with different used contexts apart (rows.lean). The whole-compile size-scaling row is
# tests/lake/tests/qrecScaling.
source ../common.sh
lean --run rows.lean "${CMD_STATE_DIGEST_N:-5000}"
