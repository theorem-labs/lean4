# The imported module, compiled by the `lean` under test with the question-trace flags, so that it has a contribution
# record at any stage.
rm -rf moduleUsageUsed.lean.dir
mkdir moduleUsageUsed.lean.dir
printf 'def p : Nat := 1\n' > moduleUsageUsed.lean.dir/UsageProducer.lean
lean --root=moduleUsageUsed.lean.dir moduleUsageUsed.lean.dir/UsageProducer.lean \
  -o moduleUsageUsed.lean.dir/UsageProducer.olean --qtrace=moduleUsageUsed.lean.dir/UsageProducer.qtrace \
  --qcontrib=moduleUsageUsed.lean.dir/UsageProducer.qcontrib \
  --qtrace-identity=0000000000000000000000000000000000000000000000000000000000000000 \
  || fail "failed to compile UsageProducer"
export LEAN_PATH="$PWD/moduleUsageUsed.lean.dir"
