# The imported module whose IR the interpreter runs, compiled by the `lean` under test with the question-trace flags,
# so that its `.olean` carries the digests an importer's answers need. It goes under the test run's temporary
# directory, which `util.sh` removes when the run ends, so that the checked-in tree stays as it was.
dir="$TMP_DIR/moduleUsageInterpHits"
mkdir -p "$dir"
printf '@[noinline] def helper (n : Nat) : Nat := n + 5\ndef outer (n : Nat) : Nat := helper n * 2\n' \
  > "$dir/InterpProducer.lean"
lean --root="$dir" "$dir/InterpProducer.lean" -o "$dir/InterpProducer.olean" \
  --qtrace="$dir/InterpProducer.qtrace" --qcontrib="$dir/InterpProducer.qcontrib" \
  --qtrace-identity=0000000000000000000000000000000000000000000000000000000000000000 \
  || fail "failed to compile InterpProducer"
export LEAN_PATH="$dir"
