#!/usr/bin/env bash
# Stands for the build service's role mint. It fails without what the real one reads in a pod, writes the record that
# the real one writes, and prints a token that ends in an hour.
set -euo pipefail
[[ ${GCE_METADATA_HOST:-} == 127.0.0.1:8169 && -d ${BUILD_REMOTE_CONFIG_DIR:-} && -n ${BUILD_REMOTE_ROLE_RECORD:-} ]]
payload=$(printf '{"exp":%s}' "$(($(date +%s) + 3600))" | base64 -w0 | tr '/+' '_-' | tr -d '=')
date +%s%N > "$BUILD_REMOTE_ROLE_RECORD"
printf 'stand.%s.in\n' "$payload"
