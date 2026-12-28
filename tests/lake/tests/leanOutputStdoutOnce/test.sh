#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A module's compile writes text to standard output once, outside any message (an initializer of its import prints at
# the import), and then reports several messages. The build log must hold the text exactly once (`logLeanOutput`).

copy_to_work lakefile.toml A.lean B.lean
lake_out build -v B
n=$(grep -c 'RAW-STDOUT-ONCE' produced.out || true)
m=$(grep -cE '^info: \./B\.lean:[0-9]+:[0-9]+: [123] : Nat$' produced.out || true)
echo "standard output text logged $n time(s), messages $m"
# the messages came after the text, so a log that repeats the text before each message shows it more than once
test_exp "$m" = 3
test_exp "$n" = 1
