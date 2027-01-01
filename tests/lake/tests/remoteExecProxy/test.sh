#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# One proxy serves the builds of a user, and no build ends it (`Lake/Util/Reclient.lean`, "The user's proxy"). The
# stand-in's proxy is a process with a socket that each call goes through (../remoteExec/fake_reproxy.py). Rows:
#   reuse: the next builds take the proxy of the first, also in another checkout.
#   two-starts: two builds that need the first proxy at once start one.
#   killed-between: a proxy that was killed between two builds, whose files stay, is replaced.
#   linked: a link to a directory lies beside the files of a killed proxy: the next start removes those, and leaves the
#     files that the link names.
#   killed-during: a proxy that dies during a compile costs a second call of that compile, and the result is the same.
#   call-killed: `rewrapper` itself is killed during a compile, as for lack of memory. The compile goes out once more
#     through the same proxy, and nothing is said against the proxy.
#   stale-pid: the process ID of a dead proxy belongs to another program now: Lake neither takes it for the proxy nor
#     ends it.
#   never-worked: a proxy whose start failed fails its build, is ended, and the next build starts another.
#   denied: the service refuses the proxy's token: the action goes out once more, through a new proxy.
#   interrupt: Ctrl-C at a build ends the build and not the proxy.
#   terminate: a build that SIGTERM ends leaves the proxy to the build beside it.
#   lock: the proxy holds no descriptor of the build's caller.
#   other-configuration: another endpoint or HOME has a proxy of its own; another label, log directory or login session
#     has not. The proxy gets no variable that its configuration does not hold.
#   go-runtime: Lake tells `rewrapper` and the proxy, which are written in Go, how to collect garbage and `rewrapper` how
#     many processors to use, each only where the build's environment says nothing. No action gets these settings.
#   edited: the proxy never looks at a path again; an edited source still goes out with its new text.
#   logs: with a log directory, the same or another one, each build has the logs of its own calls, and the shared proxy
#     keeps its own.
#   experiment: with the settings of the experiments' builds and another label each time, the next build starts nothing.
#   service-helper: a credentials helper that needs variables of the build and runs another program for its token, as a
#     build service's can (`service-helper/`), gives the token to the shared proxy, although that has not the build's
#     environment, and to a proxy of the build's own. The file that the other program writes with each token is no part
#     of the configuration.
#   old: a proxy older than a day gets no new build.
#   token-ends: the proxy's token ends while four calls are in flight, and that of the next proxy in the same build.
#     Each refused call goes out once more, through a new proxy, and the build is good.
#   renewal-fails: the proxy cannot renew its token for a moment, while four calls ask for one, and the old token is
#     still good. Each call goes out once more, through a new proxy, and the build is good.
#   login-ended: the token ends, and the service refuses that of each new proxy too, for a login that is over. The build
#     fails with the service's words, and starts two proxies more, not one for each of its calls.
#   private-place: a place that others can enter is refused where the variable names it, and passed over by default.
#   setgid-default, setgid-named: in a directory with the setgid bit, as `/tmp` is in a pod with `fsGroup`, the place
#     has the bit too, and counts, by default and where the variable names it.
#   own-proxy: with no private place, a build has a proxy of its own, ends it, and says why, but not with `-q`. A
#     command that starts the proxy within a job says it too, and not in the job's log, which would fail it with
#     `--iofail`.
#   switch: with `LAKE_REMOTE_EXEC_PROXY_DIR=own` too, beside the living proxy, which the next build takes again.
#   waiting: the service is away when `lake test --iofail` starts, and comes back. With the fallback `wait` the command
#     says that it waits, and does not fail for that line.
#   waiting-quiet: with `-q` it says nothing of the wait, nor of each launch when a log directory is set.
#   waiting-terminal: on a terminal the line takes the place of the progress line and does not go on after it.
#   recorded-pin: the service is away, and the cache has all. `lake test --iofail` restores it, says what it goes by,
#     and does not fail for that line.
#   recorded-pin-quiet: with `-q` or `--log-level=warning` it does not say it, with `-q --log-level=info` it does. A job
#     that fails under `-q` has it in its log.
#   stopped-between: a proxy that was stopped (SIGSTOP) between two builds costs the next one a wait and one line, and
#     the build after it nothing. The line does not fail `lake test --iofail` either.
#   stopped-during: a proxy that stops during a compile fails that build at the call's limit, with the reason, and the
#     compile does not go out again. The next build takes another proxy.
#   worker-wait: Lake's question for a worker of a larger class waits longer than the run of an action may take, but not
#     as long as the user lets it wait. The build is good and keeps its proxy. A proxy that stops during such a question
#     is given up at the call's limit, and fails that build with the reason.
export LAKE_USAGE_CUTOFF=1 LAKE_USAGE_FIRST_QUESTIONS=1
unset LAKE_USAGE_KEEP LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR LEAN_REMOTE_CLIENT_LABEL
STARTS="$W/reclient/bootstrap.log"

proxies() { "$PYTHON" "$HERE/proxies.py" "$@"; }
count() { proxies count "$STARTS" "$P"; }

# lake_test LABEL TREE [NAME=VALUE...]: `lake test --iofail` in the built TREE with a new text of `T.A`, or with
# SAME_TEXT=1 the text it has. `T.A` alone is the test library, since `T.B` has a message of its own. This command opens
# its session within its first job
lake_test() (
  label=$1 tree=$2 status=0
  shift 2
  export LAKE_CACHE_DIR="$W/$tree-cache"
  for v in "$@"; do export "${v?}"; done
  printf 'name = "cutoff"\ntestDriver = "T"\n[[lean_lib]]\nname = "T"\nroots = ["T.A"]\n' > "$W/$tree/lakefile.toml"
  [ -n "${SAME_TEXT:-}" ] || write_a "$W/$tree" 2
  lake_test_reclient "$W" || return
  LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$label.requests" LAKE_REMOTE_EXEC_LOG="$W/$label.jsonl" \
    ${RUN:-} "$LAKE" -d "$W/$tree" ${OPTIONS:-} ${COMMAND:-test --iofail} > "$W/$label.out" 2>&1 || status=$?
  cat "$W/$label.out"
  return "$status"
)

failures=0
row() {
  if [ -n "${CASES:-}" ] && [[ " $CASES " != *" $1 "* ]]; then return; fi
  # A background subshell keeps `set -e`, which a subshell tested by `||` loses
  (
    P=$(mktemp -d /tmp/lake-re-row.XXXXXXXX)
    # `/tmp` can hand its group to new directories, and `private-place` compares a whole mode
    chmod g-s "$P"
    export LAKE_REMOTE_EXEC_PROXY_DIR="$P"
    trap 'proxies end "$P"; rm -rf "$P"' EXIT
    "${@:2}"
  ) &
  if wait "$!"; then echo "RESULT[$1]: ok"; else echo "RESULT[$1]: FAILED"; failures=$((failures + 1)); fi
}

# build LABEL TREE [K=V...]: a build of the chain in TREE, which is new if it is not there, or of its module TARGET
build() {
  local label=$1 tree=$2
  shift 2
  if [ -d "$W/$tree" ]; then export LAKE_CACHE_DIR="$W/$tree-cache"; else new_chain "$tree"; fi
  (for v in "$@"; do export "${v?}"; done; remote_build "$label" "$W/$tree" "${TARGET:-T.C}")
}

# edit TREE N: a change that compiles `T.C` again
edit() { printf '\ndef edit%s : Nat := 0\n' "$2" >> "$W/$1/T/C.lean"; }

same_files() {
  local ext mod
  for ext in olean ilean; do
    for mod in A B C; do test_cmd cmp "$W/$1/$OUT/$mod.$ext" "$W/$2/$OUT/$mod.$ext"; done
  done
}

reuse() {
  build reuse-1 reuse
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  edit reuse 1
  build reuse-2 reuse
  build reuse-3 reuse-other
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  # No two calls have one execution root. Each build also probes the runtime
  test_cmd_eq '10 roots, 10 calls' proxies roots "$W"/reuse-{1,2,3}.requests
}

two_starts() {
  local first second
  export FAKE_PROXY_START_MS=2000
  build two-1 two-1 & first=$!
  build two-2 two-2 & second=$!
  wait "$first"
  wait "$second"
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
}

killed_between() {
  local proxy
  build between-1 between
  proxy=$(proxies current "$P")
  kill -9 "$(proxies pid "$proxy")"
  test_exp -S "$proxy/r"
  edit between 1
  build between-2 between
  test_cmd_eq '2 started, 0 shut down, 1 alive' count
  # No call went to the dead one, which `rewrapper` finds out after 10 s only
  test_cmd_eq '' proxies lost "$STARTS" "$P"
  test_exp ! -e "$proxy"
}

linked() {
  local proxy link
  build linked-1 linked
  proxy=$(proxies current "$P")
  link=$(dirname "$proxy")/link
  kill -9 "$(proxies pid "$proxy")"
  mkdir "$W/linked-names"
  echo kept > "$W/linked-names/file"
  ln -s "$W/linked-names" "$link"
  edit linked 1
  build linked-2 linked
  test_cmd_eq '2 started, 0 shut down, 1 alive' count
  test_exp ! -e "$proxy"
  test_exp -L "$link"
  test_cmd_eq kept cat "$W/linked-names/file"
}

killed_during() {
  build during-clean during-clean
  build during during FAKE_PROXY_DIE_ON=T.B
  test_exp -e "$W/reclient/died"
  test_cmd_eq '2 started, 0 shut down, 1 alive' count
  test_cmd_eq T.B proxies lost "$STARTS" "$P"
  test_cmd_eq $'T.A\nT.B\nT.B\nT.C' run_targets during
  # The service did not fail, so the job did not start again
  match_text 'lake: retries: 0' "$W/during.out"
  same_files during-clean during
}

call_killed() {
  build call-killed-1 call-killed
  edit call-killed 1
  build call-killed-2 call-killed FAKE_PROXY_CALL_KILLED=T.C
  test_exp -e "$W/reclient/call-killed"
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  no_match_text 'gives no answer' "$W/call-killed-2.out"
  match_text 'lake: retries: 0' "$W/call-killed-2.out"
}

stale_pid() {
  local proxy stranger
  build stale-1 stale
  proxy=$(proxies current "$P")
  kill -9 "$(proxies pid "$proxy")"
  sleep 300 & stranger=$!
  printf '%s' "$stranger" > "$proxy/r.pid"
  # Lake would end a proxy that never answered a call
  rm "$proxy/answered"
  edit stale 1
  build stale-2 stale
  test_cmd_eq '2 started, 0 shut down, 1 alive' count
  test_exp ! -e "$proxy"
  test_cmd kill -0 "$stranger"
  kill "$stranger"
}

never_worked() {
  touch "$W/broken"
  status_is nonzero build never-1 never FAKE_PROXY_BROKEN="$W/broken"
  match_text 'the start of this proxy failed' "$W/never-1.out"
  rm "$W/broken"
  for _ in $(seq 50); do
    if [ "$(count)" = '1 started, 0 shut down, 0 alive' ]; then break; fi
    sleep 0.1
  done
  test_cmd_eq '1 started, 0 shut down, 0 alive' count
  build never-2 never
  test_cmd_eq '2 started, 0 shut down, 1 alive' count
}

denied() {
  build denied-1 denied
  proxies current "$P" > "$W/denied-proxy"
  edit denied 1
  build denied-2 denied FAKE_PROXY_DENIED="$W/denied-proxy"
  # The other builds of a user may have calls on the first proxy
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
  test_exp "$(proxies current "$P")" != "$(cat "$W/denied-proxy")"
}

# held LABEL TREE: a build in a session of its own, in the background, until its first compile runs; sets `held_pid`
held() {
  new_chain "$2"
  (
    lake_test_reclient "$W"
    export LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$1.requests" FAKE_SLEEP_MS=3000
    exec setsid "$LAKE" -d "$W/$2" build T.C
  ) > "$W/$1.out" 2>&1 &
  held_pid=$!
  await_marker "$held_pid" "$1" grep -q '"target": "T.A"' "$W/$1.requests"
}

interrupt() {
  held interrupt interrupt
  kill -INT -- "-$held_pid"
  status_is nonzero wait "$held_pid"
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  test_cmd_eq 'own session no descriptors True' proxies sessions "$STARTS" "$P" "$held_pid"
  build interrupt-2 interrupt
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
}

terminate() {
  local other
  build terminate-other terminate-other FAKE_SLEEP_MS=3000 & other=$!
  held terminate terminate
  kill -TERM "$held_pid"
  status_is nonzero wait "$held_pid"
  wait "$other"
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
}

lock() {
  (
    exec 9> "$W/caller.lock"
    flock 9
    build lock lock
  )
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  test_cmd flock -n "$W/caller.lock" true
}

other_configuration() {
  build other-1 other
  edit other 1
  build other-2 other LEAN_REMOTE_CLIENT_LABEL=someone LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/other-logs" \
    XDG_SESSION_ID=another
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  edit other 2
  mkdir -p "$W/other-home"
  build other-3 other HOME="$W/other-home"
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
  edit other 3
  (
    lake_test_reclient "$W"
    LAKE_REMOTE_EXEC=grpc://fake:2 FAKE_LOG="$W/other-4.requests" build_at other-4 "$W/other" T.C
  )
  test_cmd_eq '3 started, 0 shut down, 3 alive' count
  test_cmd_eq $'HOME PATH\nHOME PATH\nHOME PATH' proxies names "$STARTS" "$P" HOME PATH LAKE_CACHE_DIR FAKE_CAS TMPDIR
}

go_runtime() {
  unset GOGC GOMEMLIMIT GOMAXPROCS
  build go-1 go
  test_cmd_eq 'GOGC=200' proxies go_starts "$STARTS" "$P"
  test_cmd_eq $'GOGC=off GOMAXPROCS=2 GOMEMLIMIT=512MiB\n0 actions' proxies go_calls "$W/go-1.requests"
  edit go 1
  build go-2 go GOGC=50 GOMAXPROCS=3
  test_cmd_eq $'GOGC=50 GOMAXPROCS=3\n0 actions' proxies go_calls "$W/go-2.requests"
  # It is a setting of the proxy, so this build has another one
  test_cmd_eq $'GOGC=200\nGOGC=50' proxies go_starts "$STARTS" "$P"
  edit go 2
  build go-3 go GOMEMLIMIT=1GiB
  test_cmd_eq $'GOMAXPROCS=2 GOMEMLIMIT=1GiB\n0 actions' proxies go_calls "$W/go-3.requests"
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
  edit go 3
  # The proxy outlives the command and serves others, so a collector that is off, whose limit it would not get, is not its
  build go-4 go GOGC=off GOMEMLIMIT=1GiB
  test_cmd_eq $'GOGC=200\nGOGC=50' proxies go_starts "$STARTS" "$P"
}

edited() {
  export FAKE_PROXY_METADATA=1
  build edited-1 edited
  write_a "$W/edited" 7
  build edited-2 edited
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  match_text 'B-eval-marker a=7' "$W/edited-2.out"
}

logs() {
  local dirs dir
  build logs-1 logs LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/logs-dir"
  edit logs 1
  build logs-2 logs LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/logs-dir"
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  dirs=("$W"/logs-dir/*/)
  test_exp "${#dirs[@]}" = 2
  edit logs 2
  build logs-3 logs LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/logs-other"
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  dirs=("$W"/logs-dir/*/)
  test_exp "${#dirs[@]}" = 2
  dirs+=("$W"/logs-other/*/)
  test_exp "${#dirs[@]}" = 3
  for dir in "${dirs[@]}"; do
    test_cmd_eq "$(proxies current "$P")/r" cat "$dir/reproxy.socket"
    test_exp "$(find "$dir" -name '*.launch' | wc -l)" -ge 1
  done
  # No log of each action, which would grow for the life of the proxy
  test_cmd_eq "['RBE_log_dir'] True" proxies flags "$STARTS" "$P"
  # Nor do the lines on the launches, which the user asked for, stand in a job's log
  status_is 0 lake_test logs-4 logs LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/logs-test"
  match_text 'lake: launching ' "$W/logs-4.out"
  status_is 0 lake_test logs-5 logs OPTIONS=-q COMMAND='build T.A' LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/logs-quiet"
  test_exp "$(find "$W/logs-quiet" -name '*.launch' | wc -l)" -ge 1
  no_match_text 'lake: launching ' "$W/logs-5.out"
}

# The settings that a project gives by its environment, over TLS. The label names one run of the project, so another one
# each time asks for more. `build`'s cache directory stands in for the mount's
experiment() {
  local n
  # A helper that reads no variable, as theirs
  printf '#!%s -IB\nprint(%s)\n' "$(command -v "$PYTHON")" \
    \''{"headers": {"Authorization": ["Bearer a.b.c"]}, "expires": "2099-01-01T00:00:00Z"}'\' > "$W/credentials"
  chmod +x "$W/credentials"
  echo authority > "$W/authority.pem"
  new_chain experiment
  for n in 1 2 3; do
    (
      lake_test_reclient "$W"
      export LAKE_CACHE_DIR="$W/experiment-cache" LAKE_REMOTE_EXEC=grpcs://fake:1 LAKE_REMOTE_EXEC_INSTANCE=lean \
        LAKE_REMOTE_EXEC_CA_CERT="$W/authority.pem" LAKE_REMOTE_EXEC_CREDENTIALS_HELPER="$W/credentials" \
        LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/experiment-logs" LEAN_REMOTE_CLIENT_LABEL="experiment=$n" \
        LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
        LAKE_CACHE_PER_MOUNT=true FAKE_LOG="$W/experiment-$n.requests"
      build_at "experiment-$n" "$W/experiment" T.C
    )
    test_exp "$(grep -c '"target": "T.C"' "$W/experiment-$n.requests")" -ge 1
    test_cmd_eq '1 started, 0 shut down, 1 alive' count
    edit experiment "$n"
  done
}

service_helper() {
  local n own=() dir="$W/service-helper"
  cp -r "$HERE/service-helper" "$dir"
  echo authority > "$W/authority.pem"
  new_chain service
  for n in 1 2 3; do
    if [ "$n" = 3 ]; then own=(LAKE_REMOTE_EXEC_PROXY_DIR=own); fi
    (
      lake_test_reclient "$W"
      export LAKE_CACHE_DIR="$W/service-cache" LAKE_REMOTE_EXEC=grpcs://fake:1 \
        LAKE_REMOTE_EXEC_CA_CERT="$W/authority.pem" \
        LAKE_REMOTE_EXEC_CREDENTIALS_HELPER="$dir/reclient-credential-helper" \
        BUILD_SERVICE_ROLE_TOKEN_COMMAND="$dir/build-role-token.sh" BUILD_REMOTE_CONFIG_DIR="$dir" \
        BUILD_REMOTE_ROLE_RECORD="$W/service-role" GCE_METADATA_HOST=127.0.0.1:8169 "${own[@]}" \
        FAKE_LOG="$W/service-$n.requests"
      build_at "service-$n" "$W/service" T.C
    )
    test_exp "$(grep -c '"target": "T.C"' "$W/service-$n.requests")" -ge 1
    test_cmd_eq '1 started, 0 shut down, 1 alive' count
    # A token since then
    date +%s%N > "$W/service-role"
    edit service "$n"
  done
  test_cmd_eq 'start gone' proxies own_gone "$STARTS"
}

old() {
  local proxy
  build old-1 old
  proxy=$(proxies current "$P")
  printf '%s' "$(($(date +%s) - 86100))" > "$proxy/published"
  edit old 1
  build old-2 old
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  printf '%s' "$(($(date +%s) - 86401))" > "$proxy/published"
  edit old 2
  build old-3 old
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
}

# module TREE NAME [IMPORT...]
module() {
  { printf 'import %s\n' "${@:3}"; printf 'def %s : Nat := 0\n' "$2"; } > "$W/$1/T/$2.lean"
}

# A token of 12 s, and actions of 6 s that begin when it is 7 to 11 s old
token_ends() {
  local w token=FAKE_PROXY_TOKEN_MS=12000
  build token-1 token "$token"
  for w in W1 W2 W3 W4; do module token "$w" T.A; done
  module token W T.W1 T.W2 T.W3 T.W4
  test_cmd_eq 'in time' proxies age "$STARTS" "$P" 7
  build token-2 token "$token" TARGET=T.W FAKE_PROXY_RUN_S='T.W1=6 T.W2=6 T.W3=6 T.W4=6 T.W=6'
  test_cmd_eq '1:T.W1 1:T.W2 1:T.W3 1:T.W4 2:T.W' proxies refused "$STARTS" "$P"
  test_cmd_eq '3 started, 0 shut down, 3 alive' count
}

# The session's start has an answer before these four calls, which are 4 s long and so overlap
renewal_fails() {
  local w
  build renewal-1 renewal
  for w in W1 W2 W3 W4; do module renewal "$w" T.A; done
  module renewal W T.W1 T.W2 T.W3 T.W4
  build renewal-2 renewal TARGET=T.W FAKE_PROXY_RENEWAL_FAILS='T.W1 T.W2 T.W3 T.W4' \
    FAKE_PROXY_RUN_S='T.W1=4 T.W2=4 T.W3=4 T.W4=4'
  test_cmd_eq '1:T.W1 1:T.W2 1:T.W3 1:T.W4' proxies refused "$STARTS" "$P"
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
}

# The calls for X1, Y1 and Z1 outlive the token, so those for X2, Y2 and Z2 are the first of theirs at a later proxy
login_ended() {
  local w life='FAKE_PROXY_TOKEN_MS=12000 FAKE_PROXY_TOKEN_NEXT_MS=0'
  # shellcheck disable=SC2086
  build login-1 login $life
  for w in W1 X1 Y1 Z1; do module login "$w" T.A; done
  for w in X Y Z; do module login "${w}2" "T.${w}1"; done
  module login W T.W1 T.X2 T.Y2 T.Z2
  test_cmd_eq 'in time' proxies age "$STARTS" "$P" 7
  # shellcheck disable=SC2086
  status_is nonzero build login-2 login $life TARGET=T.W FAKE_PROXY_TOKEN_SPARES='T.X1 T.Y1 T.Z1' \
    FAKE_PROXY_RUN_S='T.W1=6 T.X1=7 T.Y1=9 T.Z1=11'
  test_cmd_eq '1:T.W1 2:T.W1 2:T.X2 3:T.X2 3:T.Y2 3:T.Z2' proxies refused "$STARTS" "$P"
  test_cmd_eq '3 started, 0 shut down, 3 alive' count
  match_text 'code = Unauthenticated' "$W/login-2.out"
}

private_place() {
  chmod 755 "$P"
  status_is nonzero build private-1 private
  match_text 'LAKE_REMOTE_EXEC_PROXY_DIR=' "$W/private-1.out"
  chmod 700 "$P"
  ln -s "$P" "$P.link"
  status_is nonzero build private-2 private LAKE_REMOTE_EXEC_PROXY_DIR="$P.link"
  rm "$P.link"
  match_text 'LAKE_REMOTE_EXEC_PROXY_DIR=' "$W/private-2.out"
  test_cmd_eq '0 started, 0 shut down, 0 alive' count
  # The default place, in the user's runtime directory
  build private-3 private FAKE_PROXY_DIR_DEFAULT=1 LAKE_REMOTE_EXEC_PROXY_DIR= XDG_RUNTIME_DIR="$P"
  test_cmd_eq 700 stat -c %a "$P/lake-re"
  test_cmd_eq '1 started, 0 shut down, 1 alive' proxies count "$STARTS" "$P/lake-re"
  chmod 755 "$P/lake-re"
  edit private 1
  build private-4 private FAKE_PROXY_DIR_DEFAULT=1 LAKE_REMOTE_EXEC_PROXY_DIR= XDG_RUNTIME_DIR="$P"
  test_cmd_eq '1 started, 0 shut down, 1 alive' proxies count "$STARTS" "$P/lake-re"
  proxies end "$P/lake-re"
}

setgid_default() {
  chmod 2700 "$P"
  build setgid-1 setgid FAKE_PROXY_DIR_DEFAULT=1 LAKE_REMOTE_EXEC_PROXY_DIR= XDG_RUNTIME_DIR="$P"
  test_cmd_eq 2700 stat -c %a "$P/lake-re"
  edit setgid 1
  build setgid-2 setgid FAKE_PROXY_DIR_DEFAULT=1 LAKE_REMOTE_EXEC_PROXY_DIR= XDG_RUNTIME_DIR="$P"
  test_cmd_eq '1 started, 0 shut down, 1 alive' proxies count "$STARTS" "$P/lake-re"
  proxies end "$P/lake-re"
}

setgid_named() {
  chmod 2700 "$P"
  build setgid-3 setgid-named LAKE_REMOTE_EXEC_PROXY_DIR="$P/named"
  test_cmd_eq 2700 stat -c %a "$P/named"
  edit setgid-named 1
  build setgid-4 setgid-named LAKE_REMOTE_EXEC_PROXY_DIR="$P/named"
  test_cmd_eq '1 started, 0 shut down, 1 alive' proxies count "$STARTS" "$P/named"
  chmod 2750 "$P/named"
  status_is nonzero build setgid-5 setgid-named LAKE_REMOTE_EXEC_PROXY_DIR="$P/named"
  match_text "$P/named is a directory of user $(id -u) with mode 2750" "$W/setgid-5.out"
  proxies end "$P/named"
}

# `id` names a user whose place in `/tmp` this one cannot have, so that no default place counts
own_proxy() {
  # A user number that no other run of this suite on the machine has: the directory is in `/tmp`
  local user=$((900000000 + BASHPID))
  mkdir "$P/bin"
  printf '#!/bin/sh\necho %s\n' "$user" > "$P/bin/id"
  chmod +x "$P/bin/id"
  build own own FAKE_PROXY_DIR_DEFAULT=1 LAKE_REMOTE_EXEC_PROXY_DIR= XDG_RUNTIME_DIR= PATH="$P/bin:$PATH"
  match_text "starts its own: /tmp/lake-re-$user is a directory of user" "$W/own.out"
  test_cmd_eq 'start gone' proxies own_gone "$STARTS"
  status_is 0 lake_test own-test own FAKE_PROXY_DIR_DEFAULT=1 LAKE_REMOTE_EXEC_PROXY_DIR= XDG_RUNTIME_DIR= \
    PATH="$P/bin:$PATH"
  test_cmd_eq T.A run_targets own-test
  match_text "starts its own: /tmp/lake-re-$user is a directory of user" "$W/own-test.out"
  # `lake build` starts the proxy before the first job
  status_is 0 lake_test own-quiet own OPTIONS=-q COMMAND='build T.A' FAKE_PROXY_DIR_DEFAULT=1 \
    LAKE_REMOTE_EXEC_PROXY_DIR= XDG_RUNTIME_DIR= PATH="$P/bin:$PATH"
  no_match_text 'starts its own' "$W/own-quiet.out"
  rmdir "/tmp/lake-re-$user"
  test_cmd_eq 'start gone' proxies own_gone "$STARTS"
}

waiting() {
  build waiting waiting
  touch "$W/down"
  # The first `hello` and one more get no answer
  status_is 0 lake_test waiting-test waiting LAKE_REMOTE_EXEC_FALLBACK=wait FAKE_DOWN_FILE="$W/down" \
    FAKE_UP_AFTER_HELLOS=3
  test_cmd_eq T.A run_targets waiting-test
  match_text 'waiting for the build service at grpc://fake:1 since' "$W/waiting-test.out"
}

waiting_quiet() {
  build waiting-q waiting-q
  touch "$W/down-q"
  status_is 0 lake_test waiting-q-test waiting-q OPTIONS=-q LAKE_REMOTE_EXEC_FALLBACK=wait FAKE_DOWN_FILE="$W/down-q" \
    FAKE_UP_AFTER_HELLOS=3 LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="$W/logs-q"
  test_cmd_eq T.A run_targets waiting-q-test
  test_exp "$(find "$W/logs-q" -name '*.launch' | wc -l)" -ge 1
  no_match_text 'waiting for the build service' "$W/waiting-q-test.out"
  no_match_text 'lake: launching ' "$W/waiting-q-test.out"
}

# on_terminal COMMAND...: COMMAND with a terminal as its standard output and error, whose bytes go to standard output
on_terminal() {
  "$PYTHON" -c 'import os, pty, sys
sys.exit(os.waitstatus_to_exitcode(pty.spawn(sys.argv[1:])))' "$@" < /dev/null
}

waiting_terminal() {
  build waiting-t waiting-t
  touch "$W/down-t"
  status_is 0 lake_test waiting-t-test waiting-t RUN=on_terminal LAKE_REMOTE_EXEC_FALLBACK=wait \
    FAKE_DOWN_FILE="$W/down-t" FAKE_UP_AFTER_HELLOS=3
  # The monitor drew a progress line before, and the line stands at the start of its own
  test_cmd "$PYTHON" -c 'import re, sys
b = open(sys.argv[1], "rb").read()
at = b.index(b"waiting for the build service at")
assert re.search(rb"\[\d+/\d+\] Running", b[:at]), b[:at]
assert b[:at].endswith((b"\n", b"\x1b[2K\r")), b[:at][-80:]' "$W/waiting-t-test.out"
}

recorded_pin() {
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  build recorded recorded
  rm -rf "$W/recorded/.lake/build"
  status_is 0 lake_test recorded-test recorded SAME_TEXT=1 LAKE_REMOTE_EXEC_FALLBACK=fail FAKE_UNREACHABLE=1
  test_cmd_eq '' run_targets recorded-test all
  test_exp -f "$W/recorded/$OUT/A.olean"
  match_text 'the build service could not be reached: its outputs are reused' "$W/recorded-test.out"
}

recorded_pin_quiet() {
  local note='the build service could not be reached: its outputs are reused' n=0 options
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  build recorded-q recorded-q
  for options in -q --log-level=warning '-q --log-level=info'; do
    n=$((n + 1))
    rm -rf "$W/recorded-q/.lake/build"
    status_is 0 lake_test "recorded-q$n" recorded-q OPTIONS="$options" SAME_TEXT=1 LAKE_REMOTE_EXEC_FALLBACK=fail \
      FAKE_UNREACHABLE=1
    test_cmd_eq '' run_targets "recorded-q$n" all
    test_exp -f "$W/recorded-q/$OUT/A.olean"
    case $options in
      *info) match_text "$note" "$W/recorded-q$n.out" ;;
      *) no_match_text "$note" "$W/recorded-q$n.out" ;;
    esac
  done
  # An edited module needs the service, so its job fails
  status_is nonzero lake_test recorded-q-fails recorded-q OPTIONS=-q LAKE_REMOTE_EXEC_FALLBACK=fail FAKE_UNREACHABLE=1
  match_text "$note" "$W/recorded-q-fails.out"
}

switch() {
  build switch-1 switch
  edit switch 1
  build switch-2 switch LAKE_REMOTE_EXEC_PROXY_DIR=own HELPER_NEEDS=this
  no_match_text 'no private directory' "$W/switch-2.out"
  test_cmd_eq 'start gone' proxies own_gone "$STARTS"
  # The whole environment, for a credentials helper that needs more than a shared proxy may have
  test_cmd_eq 'HOME HELPER_NEEDS PATH' proxies own_names "$STARTS" HOME HELPER_NEEDS PATH
  edit switch 2
  build switch-3 switch
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
}

stopped_between() {
  local proxy
  build stopped-1 stopped
  proxy=$(proxies current "$P")
  kill -STOP "$(proxies pid "$proxy")"
  edit stopped 1
  build stopped-2 stopped FAKE_PROXY_CONNECT_MS=3000
  test_exp "$(grep -c "the running reproxy in $proxy gives no answer" "$W/stopped-2.out")" = 1
  # Another command may have calls on it, so nobody ends it
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
  edit stopped 2
  build stopped-3 stopped
  no_match_text 'gives no answer' "$W/stopped-3.out"
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
  # `lake test` finds the stopped proxy within a job, and the line is no entry of the job's log
  proxy=$(proxies current "$P")
  kill -STOP "$(proxies pid "$proxy")"
  status_is 0 lake_test stopped-4 stopped FAKE_PROXY_CONNECT_MS=3000
  test_exp "$(grep -c "the running reproxy in $proxy gives no answer" "$W/stopped-4.out")" = 1
}

stopped_during() {
  local proxy
  build hung-0 hung
  proxy=$(proxies current "$P")
  edit hung 1
  status_is nonzero build hung-1 hung FAKE_PROXY_STOP_ON=T.C LAKE_REMOTE_EXEC_TIMEOUT=10 LAKE_TEST_CALL_MARGIN=5
  test_exp -e "$W/reclient/stopped"
  match_text 'gave no answer to this call within 45 s' "$W/hung-1.out"
  test_exp "$(grep -c "the running reproxy in $proxy gives no answer" "$W/hung-1.out")" = 1
  test_cmd_eq T.C run_targets hung-1
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  build hung-2 hung
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
  test_exp "$(proxies current "$P")" != "$proxy"
}

# The question may run for 15 s, and the user lets it wait for 20 s more. A limit without that wait ends it at 20 s
worker_wait() {
  local proxy wait='LAKE_REMOTE_EXEC_WORKER_WAIT=20 LAKE_TEST_CALL_MARGIN=5 FAKE_MEMORY_KILL=T.C=std'
  # shellcheck disable=SC2086
  build worker-1 worker $wait FAKE_PROXY_WORKER_S=25
  match_text 'so the action ran again on a worker of class large' "$W/worker-1.out"
  test_cmd_eq '1 started, 0 shut down, 1 alive' count
  proxy=$(proxies current "$P")
  edit worker 1
  rm -f "$W/reclient/stopped"
  # shellcheck disable=SC2086
  status_is nonzero build worker-2 worker $wait FAKE_PROXY_STOP_ON='find a worker of class large'
  test_exp -e "$W/reclient/stopped"
  rm "$W/reclient/stopped"
  match_text 'gave no answer to this call within 40 s' "$W/worker-2.out"
  test_exp "$(grep -c "the running reproxy in $proxy gives no answer" "$W/worker-2.out")" = 1
  # shellcheck disable=SC2086
  build worker-3 worker $wait
  test_cmd_eq '2 started, 0 shut down, 2 alive' count
}

row reuse reuse
row two-starts two_starts
row killed-between killed_between
row linked linked
row killed-during killed_during
row call-killed call_killed
row stale-pid stale_pid
row never-worked never_worked
row denied denied
row interrupt interrupt
row terminate terminate
row lock lock
row other-configuration other_configuration
row go-runtime go_runtime
row edited edited
row logs logs
row experiment experiment
row service-helper service_helper
row old old
row token-ends token_ends
row renewal-fails renewal_fails
row login-ended login_ended
row private-place private_place
row setgid-default setgid_default
row setgid-named setgid_named
row own-proxy own_proxy
row waiting waiting
row waiting-quiet waiting_quiet
row waiting-terminal waiting_terminal
row recorded-pin recorded_pin
row recorded-pin-quiet recorded_pin_quiet
row switch switch
row stopped-between stopped_between
row stopped-during stopped_during
row worker-wait worker_wait

# No build of this suite asked for the end of a proxy
test_cmd_eq 0 proxies shutdowns "$STARTS"
if [ "$failures" != 0 ]; then echo "$failures rows FAILED"; exit 1; fi
