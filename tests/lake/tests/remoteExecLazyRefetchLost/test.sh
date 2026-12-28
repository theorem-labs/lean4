#!/usr/bin/env bash
source ../common.sh
./clean.sh

refetch=TestNativeRefetchLossDoesNotDisableWorker
LAKE_NATIVE_ROW_MATCH=regex lake_test_native_rows "${TEST_ROWS:-.}" \
  "r3-promote-refetch-lost:$refetch" \
  "r3-promote-refetch-lost-local:$refetch,TestLakeRefusesService" \
  "r3-control-refetch-ok:$refetch" \
  "r3-native-promote-refetch-lost:$refetch,TestR25NativeObjectReplayRejectsChangedDigest" \
  'r3-cutoff-decision-lost:TestR25EagerLostKeptOutputReportsTheReplay,TestLazyCutoffRestoresHeldOutputsFromUsageIndex' \
  'r3-control-lost-path:TestR25EagerLostOutputReplayAccounting,TestR25LostInputReplaysRegisteredProducerWithoutLocalBytes'
