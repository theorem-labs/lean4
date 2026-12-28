#!/usr/bin/env bash
# Which initializers an import runs, in order, against what the compile and Lake record of them (C1 row 16): see
# `runner.py`. CASES picks cases (separated by spaces or commas); OBSERVE=1 prints the table and judges only staleness
# and the phase rule; EVIDENCE names a directory for the builds' logs and decision records.
source ../common.sh

./clean.sh
python3 runner.py
