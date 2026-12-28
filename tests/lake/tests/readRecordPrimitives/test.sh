#!/usr/bin/env bash
# Each runtime primitive that observes the file system or the machine's state records its observation in the read
# record (`lean --reads`): `cases.py` compiles one file per primitive and checks its entry, each with a control that
# leaves the call out and must hold no such entry (LINUX-2693). `CASES`, if set, names the cases to run.
source ../common.sh

if [ -n "${CASES:-}" ]; then set -- $CASES; fi

./clean.sh
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the cases read Linux's /proc and the cases' files"
  exit 0
fi
python3 cases.py "$@"
