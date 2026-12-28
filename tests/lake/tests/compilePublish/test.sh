#!/usr/bin/env bash
# One compile's outputs, question records and messages are published as one unit: a concurrent build of the same
# module in another workspace, killed or not, never pairs one compile's messages with another's question trace.
# `driver.py` describes the cases and their results; the sibling tests compilePublishModules and compilePublishService
# source this file for the cases' other forms.
source ../common.sh

./clean.sh
# the driver's work trees (`work-*`) and the scheduling library, which a failed run leaves too, are removed when the
# test ends
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the race is scheduled with an LD_PRELOAD library (Linux only)"
  exit 0
fi
here=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
cc -shared -fPIC -O0 -o stall-compile.so "$here/StallCompile.c" -ldl
python3 "$here/driver.py" "$@"
