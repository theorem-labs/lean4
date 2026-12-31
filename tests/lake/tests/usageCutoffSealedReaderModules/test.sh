#!/usr/bin/env bash
# ../usageCutoffSealedReader's honest case, objdigesthdr (the one case of its cases that a review
# rules honest), and its recordingkept control, each written as `module` files and built under the module-file cutoff.
# CASES as there.
export MODULE_FIXTURES=1
CASES=${CASES:-objdigesthdr recordingkept}
source ../usageCutoffSealedReader/cases.sh
