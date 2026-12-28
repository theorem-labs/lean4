#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# S1 reads typed contribution records in place of deferred usage-pack bodies.
make_pkg "$W/codec"
printf 'def plainBody : Nat := 7\n' > "$W/codec/T/A.lean"
printf 'module\npublic def moduleBody : Nat := 9\n' > "$W/codec/T/B.lean"
build_at access "$W/codec" T.A T.B
test_cmd lean --run ../usageBodyProbe.lean "$W/codec/$OUT/A.qcontrib" plainBody
test_cmd lean --run ../usageBodyProbe.lean "$W/codec/$OUT/B.qcontrib" moduleBody
test_cmd_fails lean --run ../usageBodyProbe.lean "$W/codec/$OUT/A.qcontrib" moduleBody
