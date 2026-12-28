row_policy() (
  local out="$GW/retired.out"
  enter retired
  logs retired
  cat > Rx/A.lean <<'LEAN'
#eval IO.FS.writeFile "compiled-here" "a local compile ran"
def a := 1
LEAN
  if env LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_FALLBACK=local "$LAKE" build Rx.A > "$out" 2>&1; then
    echo 'the retired fallback policy was accepted' >&2
    return 1
  fi
  match_text 'LAKE_REMOTE_EXEC_FALLBACK' "$out"
  match_text 'must be wait or fail' "$out"
  test_exp ! -e compiled-here
  test_exp ! -e .lake/build/lib/lean/Rx/A.olean
  test_exp ! -e "$FAKE_LOG"

  # The same source writes the marker when a caller explicitly asks to build locally.
  (unset LAKE_REMOTE_EXEC; test_run build Rx.A)
  test_cmd_eq 'a local compile ran' cat compiled-here
  test_exp -s .lake/build/lib/lean/Rx/A.olean

  enter default-fail
  logs default-fail
  unset LAKE_REMOTE_EXEC_FALLBACK
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 test_err 'did not answer' build Rx.A
  test_exp ! -e .lake/build/lib/lean/Rx/A.olean
  test_exp ! -e .lake/build/lib/lean/Rx/A.trace
  match_text '"reachable": false' "$FAKE_LOG"
  test_cmd_eq 0 count_method run
)

run_rows policy
