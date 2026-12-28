#!/usr/bin/env bash
source ../common.sh
# coverage.py imports retrace.py, which would leave __pycache__ in the source tree.
export PYTHONDONTWRITEBYTECODE=1
./clean.sh
if [ "${RETRACE_CASES:-}" = coverage ]; then
  test_cmd python3 coverage.py
else
  test_cmd python3 retrace.py
  if [ -z "${RETRACE_CASES:-}" ]; then
    test_cmd python3 coverage.py
  fi
fi
