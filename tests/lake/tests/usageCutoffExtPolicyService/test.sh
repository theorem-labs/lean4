#!/usr/bin/env bash
# usageCutoffExtPolicy's cases with the route under test compiled through Lake's service mode against the
# local fake service (CUTOFF_VIA=service in the case harness). CASES as there.
exec env CUTOFF_VIA=service bash "$(cd "$(dirname "$0")" && pwd)/../usageCutoffExtPolicy/test.sh" "$@"
