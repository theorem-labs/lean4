#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# A command takes the workspace's build lock (`Workspace.withBuildLock`) once. A second `flock` of it by the same process,
# through a second handle, waits for the first one for ever, and prints "waiting for another Lake process". So each
# command here runs under a limit of LIMIT seconds, and a command that reaches it fails its row.
#   query-kind    `lake query-kind +T.C`, which fetches the target under the lock (`Workspace.runFetchM`)
#   env, shake    LAKE_REMOTE_EXEC_LAZY=1, T.B's `.olean` held at the service: `lake env lean T/Show.lean` prints 3, and
#                 `lake shake --force T.C` ends; both fetch the file first (`Workspace.runFetchM`)
#   pack          the same: `lake pack` holds the lock, fetches (`Workspace.runFetchMWithLockHeld`), and writes the archive
#   waits         the control: while another process holds the lock, `lake query-kind +T.C` waits and reaches a limit of 5 s

with_toolchain
REAL_LAKE=$LAKE
export LIMIT=60 REAL_LAKE
mkdir -p "$W/limited"
cat > "$W/limited/lake" <<'SH'
#!/usr/bin/env bash
exec timeout -k 5 "${LIMIT:-60}" "$REAL_LAKE" "$@"
SH
chmod +x "$W/limited/lake"
LAKE=$W/limited/lake

# once FILE: FILE has no word of a wait for the lock
once() { no_match_pat 'waiting for another Lake process' "$1"; }

plain_tree() {
  unset LAKE_REMOTE_EXEC LAKE_REMOTE_EXEC_CLIENT LAKE_REMOTE_EXEC_TOOLCHAIN LAKE_REMOTE_EXEC_FALLBACK \
    LAKE_REMOTE_EXEC_LAZY LAKE_REMOTE_EXEC_SYSROOT
  export LAKE_CACHE_DIR="$W/$1-cache"
  make_chain "$W/$1"
}

# held NAME: the chain with T/Show.lean in $W/NAME, built by the service with its outputs held there
held() {
  make_chain "$W/$1"
  export LAKE_CACHE_DIR="$W/$1-cache" FAKE_CAS="$W/$1-cas" LAKE_REMOTE_EXEC_LAZY=1
  remote_build "$1-build" "$W/$1" T.C
  make_show "$W/$1"
  test_exp ! -e "$W/$1/$OUT/B.olean"
}

# query_kind LABEL TREE: `lake query-kind +T.C` in TREE, whose library has no T.lean; its output in $W/LABEL.out
query_kind() {
  local status=0
  (cd "$2" && "$LAKE" query-kind +T.C) > "$W/$1.out" 2>&1 || status=$?
  cat "$W/$1.out"
  return "$status"
}

r_query_kind() (
  plain_tree query-kind
  status_is 0 query_kind query-kind "$W/query-kind"
  once "$W/query-kind.out"
)
row query-kind r_query_kind

r_waits() (
  plain_tree waits
  mkdir -p "$W/waits/.lake"
  : >> "$W/waits/.lake/build.lock"
  exec 9>> "$W/waits/.lake/build.lock"
  flock -n 9 || { echo "FIXTURE FAILURE: the lock is not free"; exit 1; }
  LIMIT=5 status_is 124 query_kind waits "$W/waits"
  match_pat 'waiting for another Lake process' "$W/waits.out"
)
row waits r_waits

r_env() (
  held env
  status_is 0 service_at env-lean "$W/env" env lean T/Show.lean
  match_pat '^3$' "$W/env-lean.stdout"
  once "$W/env-lean.stderr"
  test_exp -f "$W/env/$OUT/B.olean"
)
row env r_env

# `lake shake` ends with 1 here, since these are not `module` files
r_shake() (
  held shake
  status=0
  service_at shake-run "$W/shake" shake --force T.C || status=$?
  test_exp "$status" != 124
  once "$W/shake-run.stderr"
  test_exp -f "$W/shake/$OUT/B.olean"
)
row shake r_shake

r_pack() (
  held pack
  status_is 0 service_at pack-run "$W/pack" pack "$W/pack.tgz"
  once "$W/pack-run.stderr"
  test_exp -f "$W/pack.tgz"
  test_exp -f "$W/pack/$OUT/B.olean"
)
row pack r_pack

finish_rows
