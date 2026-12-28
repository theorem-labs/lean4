#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A map declaration extension that workspace code registers (an imported module's `initialize`, which runs after the
# toolchain initialized) has no keyed reader (`PersistentEnvExtension.privateEntriesOf?`): its exporter can be any
# function of the whole state, which no reader of one key reproduces, and package code, so the trace writer does not run
# it and gives an entry of the module's own the unvouched marker. The toolchain's own map declaration extensions have one.

copy_to_work lakefile.toml A.lean B.lean
lake_out build -v B
test_exp "$(grep -c 'default exporter: keyed reader false' produced.out)" = 1
test_exp "$(grep -c 'whole-state exporter: keyed reader false' produced.out)" = 1
test_exp "$(grep -c 'declaration ranges): keyed reader true' produced.out)" = 1
