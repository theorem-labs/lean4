#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# The check that each reader (`lake serve`, `lake env`, `lake shake`, `lake pack`, `lake upload`) makes for missing held
# files before it fetches them. Without LAKE_REMOTE_EXEC nothing can be fetched: a reader then reads no trace, and a
# trace or directory that Lake cannot read does not stop it, as with Lake without service mode. With LAKE_REMOTE_EXEC,
# `lake serve`'s check skips a trace or directory that it cannot read, as `lake env` does, and the fetch takes the
# other modules that the check found. Rows without LAKE_REMOTE_EXEC, on a tree that plain Lake built:
#   r7-serve-control: `lake serve` starts the server (the start mark works).
#   r7-serve-stray-dir: a directory under the build's lib/lean that Lake cannot read: `lake serve` starts the server.
#   r7-serve-unreadable-trace: T.B's trace unreadable and its `.ilean` deleted: `lake serve` starts the server.
#   r7-env-reads-no-trace: `lake env lean T/Show.lean` (Show imports T.C), under inotify on T's build directory, prints
#     3 and opens no `.trace` file there; the watch saw `lean` open B.olean, so it sees an open.
#   r7-shake-reads-no-trace: `lake shake --force T.C` under the same watch opens B.olean (shake loads the imports, then
#     exits 1, since these are not `module` files) and no `.trace` file.
#   r7-pack-reads-no-trace: T.B's trace not JSON (a read of it warns): `lake pack` writes the archive and prints nothing
#     about the trace.
#   r7-upload-reads-no-trace: the same for `lake upload`, with a `gh` that records its arguments.
# Rows with LAKE_REMOTE_EXEC, on a tree that the service built (`lake build T.C`):
#   r7-serve-service-control: every output fetched: `lake serve` starts the server.
#   r7-serve-service-stray-dir, r7-serve-service-unreadable-trace: every output fetched, then the fault of the row
#     without LAKE_REMOTE_EXEC: `lake serve` starts the server and sends no `run`.
#   r7-serve-service-fetch-skips-trace: LAKE_REMOTE_EXEC_LAZY=1, so the `.ilean` files are held, and T.B's trace
#     unreadable: `lake serve` fetches T.A's `.ilean` and not T.B's, starts the server and sends no `run`.
#   r7-serve-service-fetch-skips-dir: the same with every trace readable and a directory under the build's lib/lean
#     that Lake cannot read: `lake serve` fetches T.A's and T.B's `.ilean`, starts the server and sends no `run`.
#   env-other-command-fetches-nothing: LAKE_REMOTE_EXEC_LAZY=1, T.B's `.olean` held and its blob lost on the service:
#     `lake env cat T/C.lean`, a command other than Lean that names a `.lean` file, runs, exits 0 and sends no request.
#   env-lean-path-fetches: LAKE_REMOTE_EXEC_LAZY=1, T.B's `.olean` held: `lake env <path of lean> T/Show.lean` fetches
#     it and prints 3.
#   env-wrapped-lean-fetches: LAKE_REMOTE_EXEC_LAZY=1, T.B's `.olean` held, each command in a copy of the tree: `lake
#     env bash -c 'exec lean "$1"' bash T/C.lean`, which names no `lean` before the `.lean` argument, sends no request
#     and leaves the file held; `lake env timeout 600 lean T/C.lean` (and `lake env nice lean T/C.lean` where `nice`
#     exists), whose Lean another program runs, fetches it with no `run` and exits 0.

# A toolchain whose `lean` marks the start of a server (`lean --server`) in the file $SERVE_MARK, then runs the real one
( with_toolchain serve-toolchain )
rm "$W/serve-toolchain/bin/lean"
printf '%s\n' '#!/usr/bin/env bash' 'if [ "${1:-}" = --server ] && [ -n "${SERVE_MARK:-}" ]; then : > "$SERVE_MARK"; fi' \
  'exec "$REAL_LEAN" "$@"' > "$W/serve-toolchain/bin/lean"
chmod +x "$W/serve-toolchain/bin/lean"
export REAL_LEAN="$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" LAKE="$W/serve-toolchain/bin/lake"
echo "INFO: $("$LAKE" --version)"

# plain: unsets this row's service-mode settings (upstream Lake's default)
plain() {
  unset LAKE_REMOTE_EXEC LAKE_REMOTE_EXEC_CLIENT LAKE_REMOTE_EXEC_TOOLCHAIN LAKE_REMOTE_EXEC_FALLBACK \
    LAKE_REMOTE_EXEC_LAZY LAKE_REMOTE_EXEC_SYSROOT
}

# plain_tree NAME: the chain T.A, T.B, T.C with T/Show.lean in $W/NAME, with its own Lake cache, built by plain Lake
plain_tree() {
  make_chain "$W/$1"
  make_show "$W/$1"
  export LAKE_CACHE_DIR="$W/$1-cache"
  build_at "$1-build" "$W/$1" T.C
  test_exp -f "$W/$1/$OUT/B.trace"
  test_exp -f "$W/$1/$OUT/B.ilean"
}

# service_tree NAME LAZY: the chain in $W/NAME, with its own Lake cache and fake store, built by the service with
# LAKE_REMOTE_EXEC_LAZY=LAZY
service_tree() {
  make_chain "$W/$1"
  export LAKE_CACHE_DIR="$W/$1-cache" FAKE_CAS="$W/$1-cas"
  LAKE_REMOTE_EXEC_LAZY=$2 remote_build "$1-build" "$W/$1" T.C
  test_exp -f "$W/$1/$OUT/B.trace"
}

# unreadable PATH: PATH with mode 000, checked unreadable (for root the mode changes nothing, and the row would have no
# fault)
unreadable() {
  chmod 000 "$1"
  if [ -d "$1" ]; then
    if ls "$1" > /dev/null 2>&1; then echo "FIXTURE FAILURE: $1 is readable with mode 000"; return 1; fi
  elif cat "$1" > /dev/null 2>&1; then
    echo "FIXTURE FAILURE: $1 is readable with mode 000"
    return 1
  fi
}

# serve_at LABEL TREE: `lake serve` in TREE with no input, so that a server it starts ends at once; $W/LABEL.started
# exists if it started one. Returns Lake's exit code.
serve_at() {
  local status=0
  echo '$' lake serve "($1)"
  (cd "$2" && SERVE_MARK="$W/$1.started" timeout 120 "$LAKE" serve < /dev/null > "$W/$1.stdout" 2> "$W/$1.stderr") ||
    status=$?
  cat "$W/$1.stdout" "$W/$1.stderr"
  echo "INFO: lake serve ($1): exit $status, server started: $([ -e "$W/$1.started" ] && echo yes || echo no)"
  return "$status"
}

# service_serve_at LABEL TREE: serve_at with LAKE_REMOTE_EXEC, the fake's requests in $W/LABEL.requests
service_serve_at() {
  LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$1.requests" LAKE_REMOTE_EXEC_LOG="$W/$1.jsonl" serve_at "$@"
}

# serve_starts LABEL TREE [service]: `lake serve` in TREE (with LAKE_REMOTE_EXEC under `service`) starts the server
serve_starts() {
  if [ "${3:-}" = service ]; then service_serve_at "$1" "$2" || true; else serve_at "$1" "$2" || true; fi
  test_exp -e "$W/$1.started"
}

# watched LABEL TREE ARGS...: `lake ARGS` in TREE while inotify watches TREE's T build directory; the names of the files
# opened there in $W/LABEL.opened. Returns Lake's exit code.
watched() {
  local label=$1 tree=$2 status=0
  shift 2
  echo '$' lake "$@" "($label)"
  (cd "$tree" && "$PYTHON" "$HERE/opened.py" "$W/$label.opened" "$tree/$OUT" -- "$LAKE" "$@" \
    > "$W/$label.stdout" 2> "$W/$label.stderr") || status=$?
  cat "$W/$label.stdout" "$W/$label.stderr"
  echo "INFO: lake $1 ($label): exit $status, files opened in T's build directory: $(tr '\n' ' ' < "$W/$label.opened")"
  return "$status"
}

# reads_no_trace LABEL: watched command LABEL opened B.olean and no `.trace` file
reads_no_trace() {
  match_pat '^B[.]olean$' "$W/$1.opened"
  no_match_pat '[.]trace$' "$W/$1.opened"
}

# sends_no_run LABEL: command LABEL sent the fake service only `hello` and `materialize`, if anything
sends_no_run() { test_cmd "$PYTHON" "$ROWS_CHECK" reader-requests "$W/$1.requests"; }

r_serve_control() (
  plain
  plain_tree r7-serve-control
  serve_starts r7-serve-control-serve "$W/r7-serve-control"
)
row r7-serve-control r_serve_control

r_serve_stray() (
  plain
  plain_tree r7-serve-stray-dir
  mkdir "$W/r7-serve-stray-dir/.lake/build/lib/lean/stray"
  unreadable "$W/r7-serve-stray-dir/.lake/build/lib/lean/stray"
  serve_starts r7-serve-stray-dir-serve "$W/r7-serve-stray-dir"
)
row r7-serve-stray-dir r_serve_stray

r_serve_trace() (
  plain
  plain_tree r7-serve-unreadable-trace
  test_cmd rm -- "$W/r7-serve-unreadable-trace/$OUT/B.ilean"
  unreadable "$W/r7-serve-unreadable-trace/$OUT/B.trace"
  serve_starts r7-serve-unreadable-trace-serve "$W/r7-serve-unreadable-trace"
)
row r7-serve-unreadable-trace r_serve_trace

r_env() (
  plain
  plain_tree r7-env-reads-no-trace
  status_is 0 watched r7-env-reads-no-trace-env "$W/r7-env-reads-no-trace" env lean T/Show.lean
  match_pat '^3$' "$W/r7-env-reads-no-trace-env.stdout"
  reads_no_trace r7-env-reads-no-trace-env
)
row r7-env-reads-no-trace r_env

r_shake() (
  plain
  plain_tree r7-shake-reads-no-trace
  watched r7-shake-reads-no-trace-shake "$W/r7-shake-reads-no-trace" shake --force T.C || true
  reads_no_trace r7-shake-reads-no-trace-shake
)
row r7-shake-reads-no-trace r_shake

r_pack() (
  local name=r7-pack-reads-no-trace
  plain
  plain_tree "$name"
  printf 'not a trace\n' > "$W/$name/$OUT/B.trace"
  status_is 0 lake_at "$name-pack" "$W/$name" pack "$W/$name.tar.gz"
  match_pat '/T/B[.]olean$' <(tar -tzf "$W/$name.tar.gz")
  no_match_pat 'B[.]trace:' <(cat "$W/$name-pack.stdout" "$W/$name-pack.stderr")
)
row r7-pack-reads-no-trace r_pack

r_upload() (
  local name=r7-upload-reads-no-trace
  plain
  plain_tree "$name"
  printf 'not a trace\n' > "$W/$name/$OUT/B.trace"
  mkdir -p "$W/$name-bin"
  printf '%s\n' '#!/usr/bin/env bash' 'printf "%s\n" "$@" > "$GH_ARGS"' > "$W/$name-bin/gh"
  chmod +x "$W/$name-bin/gh"
  PATH="$W/$name-bin:$PATH" GH_ARGS="$W/$name.gh" status_is 0 lake_at "$name-upload" "$W/$name" upload v1
  test_cmd_eq $'release\nupload\nv1' head -n 3 "$W/$name.gh"
  test_cmd_eq --clobber sed -n 5p "$W/$name.gh"
  match_pat '/T/B[.]olean$' <(tar -tzf "$(sed -n 4p "$W/$name.gh")")
  no_match_pat 'B[.]trace:' <(cat "$W/$name-upload.stdout" "$W/$name-upload.stderr")
)
row r7-upload-reads-no-trace r_upload

r_service_control() (
  service_tree r7-serve-service-control 0
  serve_starts r7-serve-service-control-serve "$W/r7-serve-service-control" service
  sends_no_run r7-serve-service-control-serve
)
row r7-serve-service-control r_service_control

r_service_stray() (
  local tree=$W/r7-serve-service-stray-dir
  service_tree r7-serve-service-stray-dir 0
  test_exp -f "$tree/$OUT/B.ilean"
  mkdir "$tree/.lake/build/lib/lean/stray"
  unreadable "$tree/.lake/build/lib/lean/stray"
  serve_starts r7-serve-service-stray-dir-serve "$tree" service
  sends_no_run r7-serve-service-stray-dir-serve
)
row r7-serve-service-stray-dir r_service_stray

r_service_trace() (
  local tree=$W/r7-serve-service-unreadable-trace
  service_tree r7-serve-service-unreadable-trace 0
  test_cmd rm -- "$tree/$OUT/B.ilean"
  unreadable "$tree/$OUT/B.trace"
  serve_starts r7-serve-service-unreadable-trace-serve "$tree" service
  sends_no_run r7-serve-service-unreadable-trace-serve
)
row r7-serve-service-unreadable-trace r_service_trace

# r_service_fetch NAME FAULT: the r7-serve-service-fetch-skips-FAULT row, FAULT `trace` or `dir`
r_service_fetch() (
  local name=$1 fault=$2 tree=$W/$1 label=$1-serve
  service_tree "$name" 1
  test_exp ! -e "$tree/$OUT/A.ilean"
  test_exp ! -e "$tree/$OUT/B.ilean"
  if [ "$fault" = trace ]; then
    unreadable "$tree/$OUT/B.trace"
  else
    mkdir "$tree/.lake/build/lib/lean/stray"
    unreadable "$tree/.lake/build/lib/lean/stray"
  fi
  LAKE_REMOTE_EXEC_LAZY=1 serve_starts "$label" "$tree" service
  sends_no_run "$label"
  test_exp -f "$tree/$OUT/A.ilean"
  if [ "$fault" = trace ]; then test_exp ! -e "$tree/$OUT/B.ilean"; else test_exp -f "$tree/$OUT/B.ilean"; fi
)
row r7-serve-service-fetch-skips-trace r_service_fetch r7-serve-service-fetch-skips-trace trace
row r7-serve-service-fetch-skips-dir r_service_fetch r7-serve-service-fetch-skips-dir dir

r_env_other() (
  local tree=$W/env-other-command-fetches-nothing label=env-other-command-fetches-nothing-cat b
  service_tree env-other-command-fetches-nothing 1
  test_exp ! -e "$tree/$OUT/B.olean"
  b=$(remote_digest "$tree" T.B olean)
  test_exp -f "$(cas_blob "$b")"
  test_cmd rm -- "$(cas_blob "$b")"
  LAKE_REMOTE_EXEC_LAZY=1 status_is 0 service_at "$label" "$tree" env cat T/C.lean
  test_cmd cmp "$W/$label.stdout" "$tree/T/C.lean"
  test_cmd_eq '' requests "$label"
)
row env-other-command-fetches-nothing r_env_other

r_env_lean_path() (
  local tree=$W/env-lean-path-fetches label=env-lean-path-fetches-lean
  service_tree env-lean-path-fetches 1
  make_show "$tree"
  test_exp ! -e "$tree/$OUT/B.olean"
  LAKE_REMOTE_EXEC_LAZY=1 status_is 0 service_at "$label" "$tree" env "$REAL_LEAN" T/Show.lean
  match_pat '^3$' "$W/$label.stdout"
  test_exp -f "$tree/$OUT/B.olean"
  match_pat '^materialize$' <(requests "$label")
)
row env-lean-path-fetches r_env_lean_path

# wrapped_fetches NAME FORM WRAPPER...: in a copy of NAME's tree, `lake env WRAPPER... lean T/C.lean` fetches T.B's
# `.olean` with no `run` and exits 0
wrapped_fetches() {
  local name=$1 tree=$W/$1-$2 label=$1-$2-env
  shift 2
  test_cmd cp -a -- "$W/$name" "$tree"
  LAKE_REMOTE_EXEC_LAZY=1 status_is 0 service_at "$label" "$tree" env "$@" lean T/C.lean
  test_exp -f "$tree/$OUT/B.olean"
  match_pat '^materialize$' <(requests "$label")
  sends_no_run "$label"
}

r_env_wrapped() (
  local name=env-wrapped-lean-fetches tree=$W/env-wrapped-lean-fetches-bash label=env-wrapped-lean-fetches-bash-env
  service_tree "$name" 1
  test_exp ! -e "$W/$name/$OUT/B.olean"
  test_cmd cp -a -- "$W/$name" "$tree"
  LAKE_REMOTE_EXEC_LAZY=1 service_at "$label" "$tree" env bash -c 'exec lean "$1"' bash T/C.lean || true
  test_cmd_eq '' requests "$label"
  test_exp ! -e "$tree/$OUT/B.olean"
  wrapped_fetches "$name" timeout timeout 600
  if command -v nice > /dev/null; then
    wrapped_fetches "$name" nice nice
  else
    echo "INFO: $name: no \`nice\` on this machine"
  fi
)
row env-wrapped-lean-fetches r_env_wrapped

finish_rows
