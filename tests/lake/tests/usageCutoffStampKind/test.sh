#!/usr/bin/env bash
source ../common.sh

./clean.sh
trap ./clean.sh EXIT

# A file's stamp holds its kind, so that Lake reuses a hash only for a path of the same kind.
test_out "ok" env lean stamp.lean
