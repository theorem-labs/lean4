# Usage recording cannot be switched off within a process, so the recording-on mode of this test is a
# compile of the test file with `-o` and the question-trace flags (and the other flags of `run_test.sh`); the
# test run itself has recording off. `DEFERRED_HINTS_RECORDING` tells the file which mode to expect.
DEFERRED_HINTS_RECORDING=1 lean --root=.. -DprintMessageEndPos=true -Dlinter.all=false -DElab.inServer=true \
  -Dcompiler.postponeCompile=false deferredHints.lean \
  -o "$TMP_DIR/deferredHints.olean" --qtrace="$TMP_DIR/deferredHints.qtrace" \
  --qcontrib="$TMP_DIR/deferredHints.qcontrib" \
  --qtrace-identity=0000000000000000000000000000000000000000000000000000000000000000 \
  || fail "the recording compile of deferredHints.lean failed"
