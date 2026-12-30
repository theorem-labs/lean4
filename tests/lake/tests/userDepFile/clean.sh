#!/usr/bin/env bash
rm -rf .lake lake-manifest.json produced.out
printf '#define KNOB 1\n' > native/inc/knob.h
