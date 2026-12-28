#!/usr/bin/env bash
source ../common.sh
./clean.sh
# the driver's work trees (`work-*`), which a failed run leaves too, are removed when the test ends
trap ./clean.sh EXIT
python3 driver.py
