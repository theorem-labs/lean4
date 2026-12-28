#!/usr/bin/env bash
# LINUX-2693: usageCutoffImportOutput's cases with the route under test compiled through Lake's service mode against
# the local fake service (CUTOFF_VIA=service in the case harness), as LINUX-2390's U1 runs its cases. CASES as there.
exec env CUTOFF_VIA=service bash "$(cd "$(dirname "$0")" && pwd)/../usageCutoffImportOutput/test.sh" "$@"
