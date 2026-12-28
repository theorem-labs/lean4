#!/usr/bin/env bash
# LINUX-2693: ../usageCutoffSealedReader's honest case, objdigesthdr (the one lane case of its cases that honest-cut-md v8
# rules honest), and its recordingkept control, with every cutoff-on build compiled through Lake's service mode against
# the local fake service, as LINUX-2390's U1 runs its cases. CASES as there.
export CUTOFF_VIA=service
CASES=${CASES:-objdigesthdr recordingkept}
source ../usageCutoffSealedReader/cases.sh
