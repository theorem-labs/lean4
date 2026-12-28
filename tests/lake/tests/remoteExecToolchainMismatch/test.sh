#!/usr/bin/env bash
source ../common.sh

lake_test_native \
  TestWorkerVerificationRefusesUntrustedToolchainWithoutPublishing \
  TestLocalLeanReadersRefuseWrongServiceToolchain \
  TestLakeRefusesService
