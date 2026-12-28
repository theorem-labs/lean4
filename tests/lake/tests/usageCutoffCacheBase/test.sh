#!/usr/bin/env bash
# A tree whose base is restored from a cache keeps exactly the modules that a tree whose base was compiled keeps, after
# the same edit (LINUX-2390's arms A and B; LINUX-2693, Verification v41 c-seal). A restore must leave each module's
# question records and the usage store's entries as a compile does: an importer of a restored module that lost them
# compiles where the compiled tree keeps it. `arms.sh` runs the arms through one route; this runs both routes, each to
# its end, and fails if either fails.
source ../common.sh
./clean.sh
failed=()
for route in service cache; do
  echo "## route $route"
  if bash ./arms.sh "$route"; then
    echo "## route $route: pass"
  else
    echo "## route $route: FAIL"
    failed+=("$route")
  fi
done
test_exp "${failed[*]:-}" = ''
