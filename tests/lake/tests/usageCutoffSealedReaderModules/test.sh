#!/usr/bin/env bash
# LINUX-2693: ../usageCutoffSealedReader's honest case, objdigesthdr (the one lane case of its cases that honest-cut-md v8
# rules honest), and its recordingkept control, each written as `module` files and built under the module-file cutoff.
# CASES as there.
export MODULE_FIXTURES=1
CASES=${CASES:-objdigesthdr recordingkept}
source ../usageCutoffSealedReader/cases.sh
