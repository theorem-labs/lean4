# Assertions for fixtures driven by usage-cutoff.sh.

remote_status() {
  local want=$1 status=0
  shift
  remote_build "$@" || status=$?
  test_exp "$status" = "$want"
}

hello_only() {
  # The startup hello and any retry probes are allowed, but no action or materialization.
  test_exp "$(fake_methods "$1" | sort -u)" = hello
}

key_input() {
  usepack_part "$1.usepack" k | "$PYTHON" -c 'import json, sys; print(json.load(sys.stdin)["input"])'
}
