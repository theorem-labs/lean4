# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Sourced by remoteExec's test.sh. In a build Job, which has no compile fixture, reclient tools or Go of its own: when
# FIXTURE is unset and LAKE_TEST_REMOTE_FIXTURE and LAKE_TEST_RECLIENT_TOOLS each name an object of the Job's bucket as
# OBJECT#GENERATION#SHA256, fetches both with the Job's /scratch/gcs.py, checks their SHA-256, unpacks them into
# $WORK/fixture and $WORK/tools, and exports FIXTURE and RECLIENT_BIN. RECLIENT_REPROXY_SHA256 (the pin of reproxy) comes
# from the caller, as without this file. With LAKE_TEST_GO_TOOLCHAIN (a Go release archive) and LAKE_TEST_GO_MODCACHE (a
# module cache holding tests/lake/reclient's modules), named the same way, it puts that Go first on PATH and makes the
# native groups' `go test` read modules from that cache only (GOPROXY=off, GOTOOLCHAIN=local).
fetch_object() {  # fetch_object NAME OBJECT#GENERATION#SHA256: the object, checked and unpacked into $WORK/NAME
  local name=$1 spec=$2 obj gen sha dir=$WORK/$1
  obj=${spec%%#*} spec=${spec#*#}
  gen=${spec%%#*} sha=${spec#*#}
  rm -rf "$dir" "$WORK/$name.tar"
  mkdir -p "$dir"
  python3 /scratch/gcs.py download "$obj" "$WORK/$name.tar" --generation "$gen" || return 1
  test_cmd_eq "$sha" sha256_of "$WORK/$name.tar" || return 1
  tar -xf "$WORK/$name.tar" --no-same-owner -C "$dir" || return 1
  rm -f "$WORK/$name.tar"
}
fetch_remote_fixture() {
  if [ -z "${FIXTURE:-}" ] && [ -n "${LAKE_TEST_REMOTE_FIXTURE:-}" ] && [ -n "${LAKE_TEST_RECLIENT_TOOLS:-}" ]; then
    fetch_object fixture "$LAKE_TEST_REMOTE_FIXTURE" || return 1
    fetch_object tools "$LAKE_TEST_RECLIENT_TOOLS" || return 1
    test_exp -s "$WORK/fixture/actions.json" || return 1
    test_exp -s "$WORK/fixture/legacy-actions.json" || return 1
    export FIXTURE="$WORK/fixture" RECLIENT_BIN="$WORK/tools"
  fi
  if [ -n "${LAKE_TEST_GO_TOOLCHAIN:-}" ] && [ -n "${LAKE_TEST_GO_MODCACHE:-}" ]; then
    fetch_object goroot "$LAKE_TEST_GO_TOOLCHAIN" || return 1
    fetch_object gomodcache "$LAKE_TEST_GO_MODCACHE" || return 1
    test_exp -x "$WORK/goroot/go/bin/go" || return 1
    export PATH="$WORK/goroot/go/bin:$PATH" GOMODCACHE="$WORK/gomodcache" GOCACHE="$WORK/gocache" GOPROXY=off \
      GOTOOLCHAIN=local GOFLAGS=-modcacherw
  fi
}
fetch_remote_fixture
