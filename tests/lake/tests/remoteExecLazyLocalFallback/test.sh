#!/usr/bin/env bash
source ../common.sh
./clean.sh

LAKE_NATIVE_ROW_MATCH=regex lake_test_native_rows "${TEST_ROWS:-.}" \
  'facet-in-outage:TestR25NoBuildCannotReplaceHeldOutputDuringOutage,TestR25EagerLostOutputReplayAccounting' \
  'serve-in-outage:TestNativeServeDoesNotStartDuringOutage' \
  'serve-no-session-info:TestLazyReaderStdinAndServerStartup,TestNativeServeDoesNotStartDuringOutage' \
  'wait-outage-mismatch:TestNativeHeldReaderRefusesRecoveredWorker' \
  'wait-materialize-outage-mismatch:TestNativeHeldReaderRefusesRecoveredWorker' \
  'wait-materialize-outage-refused:TestNativeHeldReaderRefusesRecoveredWorker'
