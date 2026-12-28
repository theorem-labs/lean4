# The pinned client sends the real Action timeout. Changes to the deadline
# also change the action, the trace and the exported artifact mapping.
limits=TestLakeActionTimeouts
keys=TestActionTimeoutJoinsTraceAndExportKeys

lake_test_native_rows "${REMOTE_EXEC_ROWS:-}" \
  "T1:$limits" \
  "T2:$limits" \
  "T3:$limits" \
  "T4:$limits" \
  "T5:$limits" \
  "T6:$keys" \
  "T8:$keys"
