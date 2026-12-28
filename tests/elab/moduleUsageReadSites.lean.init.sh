# The child `lean` that this test runs on moduleUsageCensus.lean inherits this setting: with TSan's deadlock detector
# on, the TSan runtime itself aborts on that elaboration (see moduleUsageCensus.lean.init.sh).
export TSAN_OPTIONS="${TSAN_OPTIONS:+$TSAN_OPTIONS }detect_deadlocks=0"
