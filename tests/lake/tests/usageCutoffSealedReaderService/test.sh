#!/usr/bin/env bash
# ../usageCutoffSealedReader's honest case, objdigesthdr (the one case of its cases that a review
# rules honest), and its recordingkept control, with every cutoff-on build compiled through Lake's service mode against
# the local fake service. CASES as there.
export CUTOFF_VIA=service
CASES=${CASES:-objdigesthdr recordingkept}
source ../usageCutoffSealedReader/cases.sh
