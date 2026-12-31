#!/usr/bin/env bash
rm -rf .lake lake-manifest.json produced.out
# What a probe that keeps a dependency flag writes in this directory, and what the test's checks of the compiler write
rm -f -- -.d probe.d wp-probe.d wp-probe.o long-probe.d long-probe.o
printf '#define KNOB 1\n' > native/inc/knob.h
