#!/usr/bin/env bash
source ../common.sh

if [ "$UNAME" != Linux ]; then
  echo "Skipping test: configuration lock waits require Linux"
  exit 0
fi

work=$(mktemp -d)
trap 'rm -rf -- "$work"' EXIT
test_cmd python3 -I -B configuration_lock.py --lake "$LAKE" --builds 18 --work-dir "$work/control"
