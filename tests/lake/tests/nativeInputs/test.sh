#!/usr/bin/env bash
# Every input that Lake hands a native compile is in the object's key: its environment (`SOURCE_DATE_EPOCH`, which the
# C compiler reads for `__DATE__`) reaches it only when `LAKE_CC_ENV` declares it, and then it is in the key; so are
# the weak C arguments of `buildO` and of a library (`weakLeancArgs`). `driver.py` describes the cases and their
# results.
source ../common.sh

./clean.sh
# the driver's work trees (`work-*`), which a failed run leaves too, are removed when the test ends
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: native actions inherit Lake's environment on Windows, and macOS's compiler may ignore SOURCE_DATE_EPOCH"
  exit 0
fi
python3 driver.py "$@"
