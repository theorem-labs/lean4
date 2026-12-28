recovery=TestLakeSharesRecoveryForInterruptedActions
terminal=TestLakeReportsSessionFailureAndBlocksImporters

lake_test_native_rows "${REMOTE_EXEC_ROWS:-}" \
  "F1:$recovery,TestLakeRecoversFromInterruptedExecuteRPCs" \
  "F6:$recovery,TestLakeRetriesUnavailableActionAfterRecheckingWorker" \
  "F2:$recovery,TestLakeRecoversFromInterruptedExecuteRPCs" \
  "F3:$terminal,TestLakeFailedActionDoesNotPoisonLaterWork" \
  "F4:$terminal,TestLakeDoesNotResendActionWhenWorkerStaysUnavailable" \
  "F5:$terminal,TestLakeHandlesUnavailableInitialWorker" \
  "F7:$recovery,TestLakeWaitRetriesAnOldActionWithoutProbingAgain"
