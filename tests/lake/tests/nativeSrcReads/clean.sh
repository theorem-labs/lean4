#!/usr/bin/env bash
set -euo pipefail
rm -rf .lake .wrap carry second count asm retry sharedcache cc-calls.log count-build.log retry-build.log \
  retry-probe.log retry-probe.log.first produced.out native/first shared/.lake lake-manifest.json
git checkout -- lakefile.lean native/inc/knob.h native/inc/deep.h native/side.h shared/native/depside.h 2>/dev/null || true
