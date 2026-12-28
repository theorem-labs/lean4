#!/usr/bin/env bash
# Run in this test directory so its work tree and CAS are independent.
# The fixture verifies promoted request digests, traced outputs, usage-store
# entries, and both successful and refused promotion of a previously kept proof.
exec bash ../remoteExecUsagePromoted/test.sh
