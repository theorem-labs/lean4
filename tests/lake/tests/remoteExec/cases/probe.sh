# Native builds wait for the worker or report a refusal. The test names after
# each row preserve the observed action, probe, cancellation or reuse behavior.
ready=TestLakeWaitKeepsReadyModulesOnService
initial=TestLakeHandlesUnavailableInitialWorker
terminal=TestLakeReportsSessionFailureAndBlocksImporters
held=TestLakeCanStopWaitingWhileTheWorkerProbeIsHeld
lifetime=TestLakeStartsAndStopsOneReproxyPerBuild
promote=TestLakePromotesExplicitLocalInputsAndReplaysTheirTraces
archive=TestServiceArchiveOnlyRestoreAndPromotion
exported=TestServiceCutoffArchiveExportsRestoreInOrdinaryMode

lake_test_native_rows "${REMOTE_EXEC_ROWS:-}" \
  "S1:$initial" \
  "S2:$terminal,TestLakeDoesNotResendActionWhenWorkerStaysUnavailable" \
  "S3:TestLakeWaitRetriesAnOldActionWithoutProbingAgain" \
  "S4:$ready" \
  "S5:$ready,$lifetime" \
  "S6:$terminal" \
  "S7:$terminal,TestLakeDoesNotRetryRejectedCompileAfterHealthyProbe" \
  "S8:$ready" \
  "S9:$initial,$lifetime" \
  "S10:$held" \
  "S10w:$held,$lifetime" \
  "S10t:$held,$lifetime" \
  "S10s:$held" \
  "S10f:$held,TestServiceMixedFailuresReturnBuildFailure" \
  "S10n:TestLakeNoBuildDoesNotWaitForAWorker" \
  "S11:$initial,$ready" \
  "S12:$ready" \
  "k5:$ready,$promote,TestServiceDoesNotQueueBucketWrites" \
  "P1:$promote" \
  "P2:$promote" \
  "P3c:$archive,$exported" \
  "P3:$archive,$exported,TestArchivePromotionExportsDuringPromotion"
