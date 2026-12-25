#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# Test read-through from the shared remote cache that `LAKE_REMOTE_CACHE` names: after a miss
# in the local cache, a build reads the input-hash mapping and the SHA-256-addressed artifacts
# that `seed_remote.py` stores as `lake cache push` would, and each failure is a cache miss.
# The setup and the shared helpers are in `../remoteCache/lib.sh`.

source ../remoteCache/lib.sh

file_faults() {
  [ -e "$WORK_DIR/file-faults.so" ] || test_cmd cc -shared -fPIC -o "$WORK_DIR/file-faults.so" "$TEST_DIR/FileFaults.c"
}

mkdir -p cold
awk 'BEGIN { for (i = 0; i < 64; i++) printf "line %d of the text output\n", i }' > cold/input.txt
cat > cold/lakefile.lean << 'EOF'
import Lake
open System Lake DSL

package cold

input_file src where
  path := "input.txt"

@[default_target]
target out (pkg) : FilePath := do
  withCurrPackage pkg do
    let file := pkg.buildDir / "out.txt"
    buildFileAfterDep file (← src.fetch) (text := true) fun src => do
      createParentDirs file
      IO.FS.writeFile file (← IO.FS.readFile src)

script atomic (args) do
  let [file, size] := args | return 2
  match ← (writeFileAtomic file ("".pushn 'a' size.toNat!)).toBaseIO with
  | .ok _ => return 0
  | .error e =>
    let code := match e with
      | .permissionDenied _ c _ => toString c
      | _ => "none"
    IO.eprintln s!"atomic: error code {code}: {e}"
    return 3

script index (args) do
  let [dir, data, compact] := args | return 2
  let compact? := if compact == "-" then none else some compact.toUTF8
  match ← ((Cache.mk dir).writeUsageIndex "scope" ⟨1⟩ ⟨2⟩ (.str data) (compact? := compact?)).toBaseIO with
  | .ok _ => return 0
  | .error e =>
    let code := match e with
      | .permissionDenied _ c _ => toString c
      | _ => "none"
    IO.eprintln s!"index: error code {code}: {e}"
    return 3

script extra (args) do
  let [dir, hash, ext] := args | return 2
  let some hash := Hash.ofString? hash | return 2
  -- The first descriptor is already cached, so this cannot contact the service.
  let service := CacheService.downloadArtsService "http://127.0.0.1:9"
  let descrs := #[artifactWithExt hash, artifactWithExt hash ext]
  let (ok?, log) ← LoggerIO.captureLog (service.downloadArtifacts descrs ⟨dir⟩ (.ofString "extra"))
  for entry in log.entries do
    IO.eprintln s!"extra: {entry}"
  return if ok?.isSome then 0 else 3
EOF

# A library of 16 modules, none of which imports another, so that a build of it reads all their
# mappings (and then their artifacts) at once
mkdir -p Many
many_roots=()
for i in $(seq 1 16); do
  echo "def m$i := $i" > "Many/M$i.lean"
  many_roots+=("\"Many.M$i\"")
done
cat >> lakefile.toml << EOF

[[lean_lib]]
name = "Many"
roots = [$(IFS=,; echo "${many_roots[*]}")]
EOF
# A library of 8 modules, none of which imports another, whose compile records when it starts and
# ends in `$LAKE_TEST_BUSY_LOG`: a `+ <ns>` line, a second of work, and a `- <ns>` line, with times
# from `IO.monoNanosNow`, a clock that all processes share
mkdir -p Busy
busy_roots=()
for i in $(seq 1 8); do
  cat > "Busy/B$i.lean" << 'EOF'
#eval show IO Unit from do
  if let some log ← IO.getEnv "LAKE_TEST_BUSY_LOG" then
    let t0 ← IO.monoNanosNow
    IO.FS.withFile log .append fun h => h.putStrLn s!"+ {t0}"
    IO.sleep 1000
    let t1 ← IO.monoNanosNow
    IO.FS.withFile log .append fun h => h.putStrLn s!"- {t1}"
EOF
  echo "def b$i := $i" >> "Busy/B$i.lean"
  busy_roots+=("\"Busy.B$i\"")
done
cat >> lakefile.toml << EOF

[[lean_lib]]
name = "Busy"
roots = [$(IFS=,; echo "${busy_roots[*]}")]
EOF
# A library of 4 modules, each of which imports the one before it, so that a build reads the
# mapping of each module only after the reads of the modules before it have ended
mkdir -p Chain
echo 'def c1 := 1' > Chain/C1.lean
for i in 2 3 4; do
  printf 'import Chain.C%s\ndef c%s := %s\n' $((i - 1)) "$i" "$i" > "Chain/C$i.lean"
done
cat >> lakefile.toml << 'EOF'

[[lean_lib]]
name = "Chain"
roots = ["Chain.C1", "Chain.C2", "Chain.C3", "Chain.C4"]
EOF
# A \`curl\` that records how many transfers each of its runs carries (the \`url =\` lines of the
# configuration file it is given), one line per run, and the arguments of each run after that
# number, one line per run that one write appends, so that runs at the same time keep their
# lines whole
cat > count-curl.sh << EOF
#!/usr/bin/env bash
urls=0
prev=
for arg in "\$@"; do
  if [ "\$prev" = --config ] && [ -f "\$arg" ]; then
    urls=\$(grep -c '^url = ' "\$arg")
  fi
  prev=\$arg
done
echo "\$urls" >> '$WORK_DIR/curl-runs'
argv="\$*"
printf '%s %s \n' "\$urls" "\${argv//\$'\n'/ }" >> '$WORK_DIR/curl-argv'
exec '$(type -P curl)' "\$@"
EOF
chmod +x count-curl.sh

# Build the package once, into the cache of the machine that uploads
LAKE_CACHE_DIR="$BUILD_CACHE_DIR" test_run build Test native -o remote-outputs.jsonl
# A remote restore replaces its trace with a synthetic one, so the seeder keeps
# the source traces of the fresh producer build separately.
test_cmd cp -r .lake/build seed-build

seed_remote() {
  "$PYTHON" "$TEST_DIR/seed_remote.py" \
    --store "$STORE_DIR/a0" \
    --scope "$(remote_scope)" \
    --outputs remote-outputs.jsonl \
    --cache "$BUILD_CACHE_DIR" \
    --build seed-build \
    "$@"
}

remote_targets() {
  "$PYTHON" -c 'import json, sys; print(sum(bool(line.strip()) for line in open(sys.argv[1])) - 1)' \
    remote-outputs.jsonl
}

case_read_through() {
  # A missing local mapping reads every module and native target mapping and
  # its SHA-256-addressed artifact. The next build is entirely local, so it
  # neither sends a request nor starts the token command.
  seed_remote
  fresh
  : > "$SERVER_LOG"
  LAKE_REMOTE_CACHE=ok test_not_out 'Built ' -v build Test native
  test_cmd_eq "$(remote_targets)" count_path /in/ "$SERVER_LOG"
  test_cmd_eq "$(remote_targets)" count_path /a/ "$SERVER_LOG"
  : > "$SERVER_LOG"
  rm -f "$TOKEN_RUNS"
  LAKE_REMOTE_CACHE=ok LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" test_run build Test native
  test_cmd_eq 0 token_runs
  test_cmd_eq 0 count ' -> ' "$SERVER_LOG"
  # Read-through is opt-in: without it a fresh cache compiles and makes no request.
  fresh
  : > "$SERVER_LOG"
  test_out 'Built Test' build Test native
  test_cmd_eq 0 count ' -> ' "$SERVER_LOG"
}

case_read_404() {
  # A missing remote mapping is a normal cache miss: each target compiles after
  # exactly one mapping request, without an artifact request, and the miss is
  # visible at verbose level.
  fresh
  : > "$SERVER_LOG"
  LAKE_REMOTE_CACHE=miss test_out 'Built Test' build Test native
  match_text 'Built Test' produced.out
  match_text 'Built native' produced.out
  test_cmd_eq "$(remote_targets)" count_path /in/ "$SERVER_LOG"
  test_cmd_eq 0 count_path /a/ "$SERVER_LOG"
  fresh
  LAKE_REMOTE_CACHE=miss test_out 'remote cache mapping miss' -v build Test native
}

case_read_invalid_mapping() {
  # A map must name this build's input, target and source hashes. Each mismatch
  # falls back to a local compile and reports the rejected field at verbose level.
  for field in srcHash target inputHash; do
    seed_remote --bad "$field" --bad-target Test.Basic
    fresh
    : > "$SERVER_LOG"
    LAKE_REMOTE_CACHE=ok test_out "$field" -v build Test native
    match_text 'Built Test.Basic' produced.out
  done
}

case_read_bad_artifact() {
  # The artifact's SHA-256 is checked before its Lake hash and a bad remote
  # ltar never becomes a cache file.
  BAD_ART="$(seed_remote --bad sha256 --bad-target Test.Basic)"
  fresh
  LAKE_REMOTE_CACHE=ok test_out 'SHA-256' -v build Test native
  test_exp -n "$BAD_ART"
  test_exp ! -e "$CACHE_DIR/artifacts/$BAD_ART"
  match_text 'Built Test.Basic' produced.out
}

case_read_bad_descriptor() {
  # Data from the bucket cannot turn an extension into a local path.
  seed_remote --bad ext --bad-target Test.Basic
  fresh
  LAKE_REMOTE_CACHE=ok test_out 'extension' -v build Test native
  test_exp ! -e "$CACHE_DIR/x"
  match_text 'Built Test.Basic' produced.out
}

case_read_transport() {
  # Connection resets, permission failures and an oversized artifact all turn
  # into cache misses and leave the build successful.
  seed_remote
  for service in reset deny oversize; do
    fresh
    : > "$SERVER_LOG"
    LAKE_REMOTE_CACHE="$service" test_out 'Built Test' build Test native
    test_cmd_eq "$(remote_targets)" count_path /in/ "$SERVER_LOG"
  done
}

case_read_status() {
  # Non-404 failures are carried to the build-level status file. An unknown
  # service sends no request but still records the configuration error.
  seed_remote
  fresh
  : > "$SERVER_LOG"
  LAKE_REMOTE_CACHE=deny test_run build Test native
  "$PYTHON" -c '
import json, sys, time
status = json.load(open(sys.argv[1]))
assert status["failures"] == int(sys.argv[2]), status
assert "403" in status["lastError"], status
# The wall-clock time of the build, in seconds since the Unix epoch
assert isinstance(status["at"], int) and abs(status["at"] - time.time()) < 600, status
' "$CACHE_DIR/remote-status-read.json" "$(remote_targets)"
  fresh
  : > "$SERVER_LOG"
  LAKE_REMOTE_CACHE=unknown test_run build Test
  test_cmd_eq 0 count ' -> ' "$SERVER_LOG"
  "$PYTHON" -c '
import json, sys
status = json.load(open(sys.argv[1]))
assert status["failures"] > 0, status
assert "unknown" in status["lastError"], status
' "$CACHE_DIR/remote-status-read.json"
}

case_read_artifact_status() {
  # A mapping that reads fine but whose artifact download is refused is a miss, and
  # the status file keeps the HTTP status of the refusal.
  seed_remote
  fresh
  : > "$SERVER_LOG"
  LAKE_REMOTE_CACHE=denyart test_out 'Built Test' build Test native
  test_cmd_eq "$(remote_targets)" count "^GET .*/in/.* -> 200 " "$SERVER_LOG"
  match_pat "^GET .*/a/.* -> 403 " "$SERVER_LOG"
  "$PYTHON" -c '
import json, sys
status = json.load(open(sys.argv[1]))
assert status["failures"] > 0, status
assert "403" in status["lastError"], status
' "$CACHE_DIR/remote-status-read.json"
}

case_read_status_persistence() {
  # A read-status write failure is diagnostic only: the remote denial is still
  # a cache miss and Lake must keep the successful local build result. A
  # directory at the status-file path makes the final atomic rename fail while
  # the normal cache artifact paths remain writable.
  fresh
  test_cmd mkdir -p "$CACHE_DIR/remote-status-read.json"
  LAKE_REMOTE_CACHE=deny test_out 'Built Test' build Test native
}

case_read_silent() {
  # A remote cache that accepts each request and never answers costs a build seconds, not
  # minutes: a read gives up after 3 s without progress and is tried once more, and after 3
  # such reads in a row the build stops reading the remote cache (but for a probe read at most
  # every 2 s, in the background, which is tried once). The build also reads `Chain`, whose last
  # module reads only after the three it imports have, so by then the build has stopped reading:
  # the stop always skips that read. This checks what the build did, which no load on the
  # machine changes: every target compiles; the verbose log says once why the build stopped
  # reading, and so does the read status, which counts one stop, after 3 reads; fewer reads went
  # than there are targets (each that went says so at verbose level); and in the server's log,
  # each mapping of such a read was asked for at most twice, and any other (a probe's) once. The
  # one time checked is Lake's own, of the transfers of the read that stopped the reads: at least
  # 6 s and at most 18 s. A read whose try waited the stall time (3 s) is tried again, unless
  # that try ended more than 9 s after the read was sent (the retry, 1 s later, would start after
  # `retryMaxSecs`, 10 s). At most 3 reads go at once here, so none waits for a run of the read
  # broker, and such a try itself took more than 9 s. So the transfers took two tries of at least
  # 3 s, or one of more than 9 s, and at most 18 s, with 6 s a try for starting `curl`, its
  # once-a-second speed check and Lake's reading of its report.
  fresh
  : > "$SERVER_LOG"
  LAKE_REMOTE_CACHE=silent test_out 'Built Test' -v build Test native Chain
  match_text 'Built native' produced.out
  match_text 'Built Chain.C4' produced.out
  test_cmd cp produced.out silent.out
  test_cmd_eq 1 count 'stopped reading the remote cache' silent.out
  # The targets are those of `remote_targets` and the 4 modules of `Chain`
  "$PYTHON" -c '
import collections, json, re, sys
log, out = open(sys.argv[1]).read(), open(sys.argv[2]).read()
status = json.load(open(sys.argv[3]))
targets = int(sys.argv[4])
assert status["stops"] == 1 and status["resumes"] == 0, status
assert status["stopped"].startswith("stopped reading the remote cache:"), status
m = re.search(r"(\d+) reads in a row waited for it and failed "
              r"\(the transfers of the last one took (\d+) ms\)", status["stopped"])
assert m, status
print("stopped after %s reads; the transfers of the last one took %s ms" % m.groups())
assert int(m.group(1)) == 3, status
assert 2 * 3000 <= int(m.group(2)) <= 2 * (3000 + 6000), status
# The reads that went, by input hash, and the requests for each mapping that reached the server
went = set(re.findall(r"remote cache read for input `([0-9a-f]+)` failed", out))
asked = collections.Counter()
for method, path, answer in re.findall(r"([A-Z]+) (\S*/silent/\S*) -> (\S+) ", log):
    m = re.fullmatch(r"\S*/in/([0-9a-f]+)\.json", path)
    assert method == "GET" and m and answer == "silent", (method, path, answer)
    asked[m.group(1)] += 1
probed = {h: n for h, n in asked.items() if h not in went}
print(len(went), "of", targets, "targets read; requests by mapping:", dict(asked))
assert len(went) == status["failures"], (went, status)
assert 3 <= len(went) < targets, (went, targets)
assert all(asked[h] <= 2 for h in went), asked
assert all(n == 1 for n in probed.values()), asked
assert len(probed) <= status["probes"] <= targets - len(went), (probed, status)
' "$SERVER_LOG" silent.out "$CACHE_DIR/remote-status-read.json" "$(($(remote_targets) + 4))"
}

case_read_shared_runs() {
  # The reads of the jobs that run at the same time go in shared `curl` runs: the 16 modules of
  # `Many`, which import nothing, restore with their 32 reads (a mapping and an artifact each) in
  # fewer `curl` runs than reads, and at least one run carries several of them. One `curl`
  # process per read would be 32 runs of one transfer, each with a connection of its own. The
  # remote answers each read after 2 s, so the first runs still go when the later reads come,
  # and those share runs. A run's transfers go at once, not one after another: the arguments of
  # every run let `curl` run all of its transfers together (`-Z` with a `--parallel-max` of at
  # least their number) and, since the remote is plain HTTP, connect each of them at once
  # (`--parallel-immediate`; see `Lake.parallelConnectArgs`). No load on the machine changes
  # those arguments.
  local runs most
  LAKE_CACHE_DIR="$BUILD_CACHE_DIR" test_run build Many -o many-outputs.jsonl
  test_cmd rm -rf many-build
  test_cmd cp -r .lake/build many-build
  "$PYTHON" "$TEST_DIR/seed_remote.py" --store "$STORE_DIR/a0" --scope "$(remote_scope)" \
    --outputs many-outputs.jsonl --cache "$BUILD_CACHE_DIR" --build many-build
  fresh
  : > "$SERVER_LOG"
  rm -f "$WORK_DIR/curl-runs" "$WORK_DIR/curl-argv"
  LEAN_NUM_THREADS=16 CURL="$WORK_DIR/count-curl.sh" LAKE_REMOTE_CACHE=slow \
    test_not_out 'Built ' build Many
  runs="$(grep -c . "$WORK_DIR/curl-runs")"
  most="$(sort -n "$WORK_DIR/curl-runs" | tail -1)"
  echo "the restore took $runs curl runs for 32 reads; the largest run carried $most"
  test_cmd_eq 16 count_path /in/ "$SERVER_LOG"
  test_cmd_eq 16 count_path /a/ "$SERVER_LOG"
  test_exp "$most" -ge 2
  test_exp "$runs" -lt 32
  "$PYTHON" -c '
import re, sys
runs = [line.split(" ", 1) for line in open(sys.argv[1]) if line.strip()]
assert len(runs) == int(sys.argv[2]), (len(runs), sys.argv[2])
for urls, argv in runs:
    m = re.search(r"(?:^| )-Z --parallel-max ([0-9]+) --parallel-immediate ", argv)
    assert m and int(m.group(1)) >= int(urls), (urls, argv)
print("each of the", len(runs), "runs lets curl run all of its transfers at once")
' "$WORK_DIR/curl-argv" "$runs"
}

case_read_compile_slots() {
  # A read lets its job give up a worker, so many more jobs run at once than the pool has
  # workers. What the build runs at once stays bounded all the same: with two workers and eight
  # modules whose mappings are all missing (each miss waits 2 s for the remote), no more than two
  # compiles run at the same time.
  local busy
  busy="$WORK_DIR/busy-log"
  fresh
  : > "$busy"
  LEAN_NUM_THREADS=2 LAKE_TEST_BUSY_LOG="$busy" LAKE_REMOTE_CACHE=slow \
    test_out 'Built Busy' build Busy
  test_cmd_eq 8 count '^+ ' "$busy"
  "$PYTHON" -c '
import sys
now = most = 0
for line in open(sys.argv[1]):
    now += 1 if line.startswith("+ ") else -1
    most = max(most, now)
print("at most", most, "compiles ran at once")
assert most <= int(sys.argv[2]), most
' "$busy" 2
}

case_read_slot_wait_time() {
  # A job's build time (the time its `Built` line shows) does not count the time its compile waited
  # for a build slot. With one worker and the eight modules of `Busy`, whose mappings are all
  # missing (each miss waits 2 s for the remote) and each of whose compiles takes a second, the
  # compiles run one at a time after their reads. The last one waits for its slot about as long as
  # the seven compiles before it, so a line that counted the wait shows about the span from the
  # first compile's start to the last one's end (eight compiles); each line must show less than
  # three quarters of that span. A correct line, about an eighth of the span, reaches three
  # quarters only if one compile takes about three times as long as all the others together, and a
  # load that slows the compiles lengthens the span with them.
  local busy
  busy="$WORK_DIR/busy-log"
  fresh
  : > "$busy"
  LEAN_NUM_THREADS=1 LAKE_TEST_BUSY_LOG="$busy" LAKE_REMOTE_CACHE=slow \
    test_out 'Built Busy' build Busy
  test_cmd cp produced.out slotwait.out
  test_cmd_eq 8 count '^+ ' "$busy"
  "$PYTHON" -c '
import re, sys
now = most = 0
starts, ends = [], []
for line in open(sys.argv[1]):
    sign, ns = line.split()
    now += 1 if sign == "+" else -1
    most = max(most, now)
    (starts if sign == "+" else ends).append(int(ns))
assert most == 1, most
times = {}
for line in open(sys.argv[2]):
    m = re.search(r"Built (Busy\.B\d+) \(([0-9.]+)(ms|s)\)", line)
    if m:
        times[m.group(1)] = float(m.group(2)) * (1 if m.group(3) == "ms" else 1000)
print("build times (ms):", sorted(times.values()))
assert len(times) == 8, times
assert len(ends) == 8, ends
span = max(ends) - min(starts)
assert span > 0, (starts, ends)
ratio = max(times.values()) * 10**6 / span
print("span of the compiles, first start to last end: %d ms" % (span // 10**6))
print("largest build time / span: %.3f" % ratio)
assert ratio < 0.75, (ratio, span, times)
' "$busy" slotwait.out
}

case_read_fast_refusals() {
  # A read that the remote cache answers at once with an error (here 403) does not count as one that
  # waited for the remote, however long the read waited before its transfer started. Here every read
  # of the build waits 4 s for the token command, which the first read runs, and then the remote
  # answers each read with 403 at once: the build reads on, and does not stop reading the remote
  # cache after 3 of them, as it does after 3 reads that waited for a remote that did not answer
  # (`case_read_silent`). A read that waits for a run of the read broker (every run busy) waits
  # outside its transfer in the same way.
  fresh
  : > "$SERVER_LOG"
  LEAN_NUM_THREADS=16 LAKE_REMOTE_CACHE=deny LAKE_CACHE_TOKEN_CMD="sleep 4; $TOKEN_CMD" \
    test_out 'Built Many' -v build Many
  test_cmd cp produced.out refusals.out
  test_cmd_eq 0 count 'stopped reading the remote cache' refusals.out
  # Every module's mapping was read, and refused
  test_cmd_eq 16 count '^GET .*/in/.* -> 403 ' "$SERVER_LOG"
  "$PYTHON" -c '
import json, sys
status = json.load(open(sys.argv[1]))
assert "stopped" not in status, status
assert status["failures"] >= 16, status
' "$CACHE_DIR/remote-status-read.json"
}

case_service_cached_mapping() {
  # A writable restore rewrites the remote metadata; a read-only restore retains it. With the
  # blobs pruned, service mode restores each module from `LAKE_REMOTE_CACHE` with no `run`, never
  # from a local mapping alone; without that variable it reads nothing and the service compiles.
  local mode
  # service_mode LABEL CMD...: runs CMD in service mode, with a fresh fake service whose log is
  # `$WORK_DIR/service-LABEL.log` and with LAKE_REMOTE_EXEC_LOG `$WORK_DIR/service-LABEL.jsonl`
  service_mode() {
    local label=$1
    shift
    LAKE_REMOTE_EXEC=grpc://fake:1 \
      LAKE_REMOTE_EXEC_CLIENT="$LIB_DIR/../remoteExec/fake_lean_remote.py" \
      LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001 \
      LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)" \
      LAKE_REMOTE_EXEC_LOG="$WORK_DIR/service-$label.jsonl" \
      FAKE_CAS="$WORK_DIR/service-$label-cas" FAKE_LOG="$WORK_DIR/service-$label.log" "$@"
  }
  # service_runs LABEL: the modules of `Test` that the fake service of LABEL got a `run` request for
  service_runs() {
    "$PYTHON" -c '
import json, os, sys
p = sys.argv[1]
rows = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
runs = {r["params"].get("target") for r in rows if r.get("method") == "run"}
print(*sorted(runs & {"Test", "Test.Basic"}))
' "$WORK_DIR/service-$1.log"
  }
  # service_lines LABEL RULES: each module's line in the LAKE_REMOTE_EXEC_LOG of LABEL follows RULES
  service_lines() {
    test_cmd "$PYTHON" "$LIB_DIR/../remoteExec/lines_check.py" "$WORK_DIR/service-$1.jsonl" \
      --modules Test.Basic,Test --expect "Test.Basic|Test:kind=lean,$2"
  }
  # shared_gets: each GET in `$SERVER_LOG`, sorted: `in` (a mapping) or `a` (an artifact), the
  # module whose mapping in the shared cache names the object, and the status
  shared_gets() {
    "$PYTHON" - "$STORE_DIR/a0" "$SERVER_LOG" <<'PY'
import json, pathlib, re, sys
maps = {p.stem: json.loads(p.read_text()) for p in pathlib.Path(sys.argv[1]).glob('**/in/*.json')}
by_sha = {d: m['target'] for m in maps.values() for d in m.get('sha256', {}).values()}
gets = []
for path, status in re.findall(r'GET (\S+) -> (\S+)', pathlib.Path(sys.argv[2]).read_text()):
    if m := re.search(r'/in/(\w+)\.json', path):
        kind, module = 'in', maps.get(m[1], {}).get('target')
    elif m := re.search(r'/a/(\w+)\.art', path):
        kind, module = 'a', by_sha.get(m[1])
    else:
        kind, module = 'other', path
    gets.append(f'{kind}:{module}:{status}')
print(*sorted(gets))
PY
  }
  for mode in writable readonly; do
    if [ "$mode" = readonly ]; then sed_i '/^enableArtifactCache = true$/d' lakefile.toml; fi
    seed_remote
    fresh
    : > "$SERVER_LOG"
    LAKE_REMOTE_CACHE=ok test_not_out 'Built ' build Test
    test_exp "$(count 'GET ' "$SERVER_LOG")" -gt 0
    "$PYTHON" - "$CACHE_DIR/outputs" "$mode" <<'PY'
import json, pathlib, sys
maps = [json.loads(p.read_text()) for p in pathlib.Path(sys.argv[1]).rglob('*.json')]
assert maps, 'no mappings from the prior remote read'
if sys.argv[2] == 'readonly':
    assert all(m.get('service') == 'ok' and m.get('sha256') for m in maps), maps
else:
    assert all(not m.get('service') and not m.get('sha256') for m in maps), maps
PY
    test_cmd rm -rf .lake/build
    find "$CACHE_DIR/artifacts" -type f -delete
    : > "$SERVER_LOG"
    LAKE_REMOTE_CACHE=ok service_mode "$mode" lake_out build Test
    test_cmd cp produced.out "$WORK_DIR/service-$mode.out"
    # Each module's mapping and archive come from the shared cache, and the service compiles neither
    test_cmd_eq 'a:Test.Basic:200 a:Test:200 in:Test.Basic:200 in:Test:200' shared_gets
    test_cmd_eq '' service_runs "$mode"
    service_lines "$mode" result=bucket
    no_match_text 'Built ' "$WORK_DIR/service-$mode.out"
    # Without `LAKE_REMOTE_CACHE`, the shared cache, which still holds both modules, is not read.
    # Its compiles rewrite the writable mappings, so the restored ones are kept for the miss below.
    test_cmd cp -r "$CACHE_DIR/outputs" "$WORK_DIR/outputs-$mode"
    test_cmd rm -rf .lake/build
    find "$CACHE_DIR/artifacts" -type f -delete
    : > "$SERVER_LOG"
    service_mode "$mode-nocache" test_run build Test
    test_cmd_eq 0 count 'GET ' "$SERVER_LOG"
    test_cmd_eq 'Test Test.Basic' service_runs "$mode-nocache"
    # Once the shared cache lacks the mappings, the restored local ones restore nothing: each
    # mapping read misses and the service compiles both modules
    find "$STORE_DIR/a0" -path '*/in/*.json' -delete
    test_cmd rm -rf "$CACHE_DIR/outputs"
    test_cmd cp -r "$WORK_DIR/outputs-$mode" "$CACHE_DIR/outputs"
    test_cmd diff -r "$WORK_DIR/outputs-$mode" "$CACHE_DIR/outputs"
    test_cmd rm -rf .lake/build
    find "$CACHE_DIR/artifacts" -type f -delete
    : > "$SERVER_LOG"
    LAKE_REMOTE_CACHE=ok service_mode "$mode-miss" test_run build Test
    test_cmd_eq 2 count '^GET .*/in/.* -> 404 ' "$SERVER_LOG"
    test_cmd_eq 'Test Test.Basic' service_runs "$mode-miss"
    service_lines "$mode-miss" 'result!=bucket'
  done
}

case_service_retained_prefetch() (
  cd "$TEST_DIR"
  source ../remoteExec/usage-cutoff.sh
  source ../remoteExec/usage-keep.sh
  cd "$WORK_DIR"
  source "$HERE/../remoteExec/restore.sh"
  export LAKE_USAGE_CUTOFF=0 LAKE_REMOTE_CACHE_QUEUE=false LAKE_REMOTE_CACHE_CLAIMS=false
  export LAKE_REMOTE_CACHE_ALIASES=false
  local check="$TEST_DIR/retained_prefetch.py" producer="$W/retained-producer"
  local arm tree cache label status mapping
  local -a consumer_args
  # `REMOTE_CACHE_CASES` runs a selected case in each `run_cases` call of this file
  test_cmd rm -rf "$W"/retained-*

  retained_chain() {
    make_chain "$1"
    cat >> "$1/T/A.lean" <<'LEAN'
#eval show IO Unit from do
  if let some log ← IO.getEnv "LAKE_TEST_COMPILE_LOG" then
    IO.FS.withFile log .append fun h => h.putStrLn "T.A"
LEAN
    cat >> "$1/T/B.lean" <<'LEAN'
#eval show IO Unit from do
  if let some log ← IO.getEnv "LAKE_TEST_COMPILE_LOG" then
    IO.FS.withFile log .append fun h => h.putStrLn "T.B"
LEAN
  }

  retained_build() {
    local label=$1 tree=$2
    shift 2
    "$PYTHON" "$check" settings "$W/$label.settings.json" "$LAKE" -d "$tree" build "$@" || return
    build_at "$label" "$tree" "$@"
  }

  retained_service() {
    LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$1.requests" LAKE_REMOTE_EXEC_LOG="$W/$1.jsonl" \
      retained_build "$@"
  }

  retained_chain "$producer"
  push_build retained-producer "$producer" T.A
  mapping=$(mapping_of "$producer" T.A)
  test_exp -f "$mapping"
  for arm in checked plain-stamp plain miss; do
    tree="$W/retained-$arm"
    cache="$W/retained-$arm.cache"
    retained_chain "$tree"
    label="retained-$arm-prefetch"
    : > "$W/$label.requests"
    : > "$SERVER_LOG"
    status=0
    # B is absent from the shared cache: a prefetch must restore A and leave B a genuine miss.
    if [ "$arm" != checked ]; then
      LAKE_CACHE_DIR="$cache" LAKE_REMOTE_CACHE=ok LAKE_TEST_COMPILE_LOG="$W/$label.compiles" \
        retained_build "$label" "$tree" --no-build --rehash -v T.B || status=$?
    else
      LAKE_CACHE_DIR="$cache" LAKE_REMOTE_CACHE=ok LAKE_TEST_COMPILE_LOG="$W/$label.compiles" \
        FAKE_CAS="$W/$label.cas" retained_service "$label" "$tree" --no-build --rehash -v T.B || status=$?
    fi
    test_cmd cp "$SERVER_LOG" "$W/$label.shared.log"
    test_exp "$status" = 3
    test_cmd "$PYTHON" "$check" no-build "$W/$label" "$arm" "$W/$label.shared.log"
    test_cmd "$PYTHON" "$check" snapshot "$arm" "$tree" "$cache" "$producer" "$mapping" \
      "$W/$label.snapshot.json"
    if [ "$arm" = miss ]; then
      local phase target expected
      for phase in leaf-one leaf-two importer; do
        target=T.A expected=none
        if [ "$phase" = importer ]; then target=T.B expected=T.A,T.B; fi
        label="retained-miss-$phase"
        : > "$SERVER_LOG"
        LAKE_CACHE_DIR="$cache" LAKE_REMOTE_CACHE=miss FAKE_CAS="$W/$label.cas" \
          retained_service "$label" "$tree" -v "$target"
        test_cmd cp "$SERVER_LOG" "$W/$label.shared.log"
        test_cmd "$PYTHON" "$check" miss "$W/$label" "$tree" \
          "$W/retained-$arm-prefetch.snapshot.json" "$expected"
      done
      continue
    fi
    : > "$SERVER_LOG"
    label="retained-$arm-consumer"
    consumer_args=(--rehash -v T.B)
    if [ "$arm" = plain-stamp ]; then consumer_args=(-v T.B); fi
    # Only the service session and its CAS are fresh; A's outputs, trace and cache stay in place.
    LAKE_CACHE_DIR="$cache" LAKE_REMOTE_CACHE=ok FAKE_CAS="$W/$label.cas" \
      retained_service "$label" "$tree" "${consumer_args[@]}"
    test_cmd cp "$SERVER_LOG" "$W/$label.shared.log"
    if [ "$arm" = checked ]; then
      line_result "$label" T.A local-cache
    elif [ "$arm" = plain-stamp ]; then
      line_result "$label" T.A 'local-cache|bucket|stamp'
    else
      line_result "$label" T.A 'local-cache|bucket'
    fi
    line_result "$label" T.B executed
    test_cmd "$PYTHON" "$check" consumer "$arm" "$W/$label" "$tree" "$cache" "$producer" \
      "$W/retained-$arm-prefetch.snapshot.json"
    : > "$SERVER_LOG"
    label="retained-$arm-again"
    LAKE_CACHE_DIR="$cache" LAKE_REMOTE_CACHE=ok FAKE_CAS="$W/$label.cas" \
      retained_service "$label" "$tree" "${consumer_args[@]}"
    test_cmd cp "$SERVER_LOG" "$W/$label.shared.log"
    test_cmd "$PYTHON" "$check" again "$arm" "$W/$label" "$tree" "$cache" "$producer" \
      "$W/retained-$arm-prefetch.snapshot.json"
  done
)

run_cases case_read_through case_read_404 case_read_invalid_mapping case_read_bad_artifact \
  case_read_bad_descriptor case_read_transport case_read_status case_read_artifact_status \
  case_read_status_persistence case_read_silent case_read_shared_runs case_read_compile_slots \
  case_read_slot_wait_time case_read_fast_refusals case_service_cached_mapping case_service_retained_prefetch

# Archives must not hold their modules' importers while another archive is downloading.
echo 'def apart := 1' > Apart.lean
cat >> lakefile.toml << 'EOF'

[[lean_lib]]
name = "Apart"
EOF
ARCHIVES="$TEST_DIR/archives.py"
archives() { test_cmd "$PYTHON" "$ARCHIVES" "$@"; }

# Lake's `leantar` in these cases is a shim (`archives.py shim`) in a `LEAN_SYSROOT` farm of the
# toolchain: it runs the real one and records each unpack run in `$UNPACK_LOG`
SYSROOT="$(norm_path "$("$LAKE" env printenv LEAN_SYSROOT)")"
test_exp -x "$SYSROOT/bin/leantar"
FARM="$WORK_DIR/farm"
mkdir -p "$FARM/bin"
for e in "$SYSROOT"/*; do [ "$(basename "$e")" = bin ] || ln -s "$e" "$FARM/$(basename "$e")"; done
for e in "$SYSROOT"/bin/*; do
  [ "$(basename "$e")" = leantar ] || ln -s "$e" "$FARM/bin/$(basename "$e")"
done
printf '#!/usr/bin/env bash\nexec %q %q shim %q "$@"\n' "$PYTHON" "$ARCHIVES" "$SYSROOT/bin/leantar" \
  > "$FARM/bin/leantar"
chmod +x "$FARM/bin/leantar"
export UNPACK_LOG="$WORK_DIR/unpack-runs"
# The prior readonly-cache case removed the package's cache setting. These fetches need a writable
# cache, as a tree fetch does, so the producer's archives and each restore's outputs are cached.
export LAKE_ARTIFACT_CACHE=true

# The machine that uploads builds the three libraries once, in a cache of its own, with each
# module's archive: the mappings that `-o` writes then name each module's archive alone, as those of
# the shared remote cache do
ARCHIVE_CACHE_DIR="$WORK_DIR/archive-cache"
test_cmd rm -rf .lake/build
LAKE_CACHE_DIR="$ARCHIVE_CACHE_DIR" LAKE_RESTORE_ARTIFACTS=true \
  test_run build Many Chain Apart -o archives.jsonl
match_text '.ltar' archives.jsonl
test_cmd rm -rf archive-build
test_cmd cp -r .lake/build archive-build
archive_of() { "$PYTHON" "$ARCHIVES" archive archives.jsonl "archive-build/lib/lean/$1.trace"; }

# seed_archives ARG...: the remote cache holds the mappings and archives of `archives.jsonl` alone
# (`seed_remote.py`, with its arguments ARG...)
seed_archives() {
  rm -rf "$STORE_DIR/a0"
  "$PYTHON" "$TEST_DIR/seed_remote.py" --store "$STORE_DIR/a0" --scope "$(remote_scope)" \
    --outputs archives.jsonl --cache "$ARCHIVE_CACHE_DIR" --build archive-build "$@"
}

# restore_archives SERVICE VAR=VALUE...: a fresh tree and cache restore the three libraries from the
# remote cache SERVICE with the shim and the environment VAR=VALUE..., and compile nothing
restore_archives() {
  local service=$1
  shift
  fresh
  : > "$UNPACK_LOG"
  (export LAKE_OVERRIDE_LEAN=true LEAN_SYSROOT="$FARM" LAKE_REMOTE_CACHE="$service" \
    LAKE_RESTORE_ARTIFACTS=true "$@"
    test_not_out 'Built ' -v build Many Chain Apart)
}

case_archives_alone() {
  seed_archives
  restore_archives slow
  archives alone "$UNPACK_LOG"
  archives snapshot .lake/build "$WORK_DIR/alone.json"
  restore_archives slow
  archives alone "$UNPACK_LOG"
  archives snapshot .lake/build "$WORK_DIR/repeated.json"
  archives same "$WORK_DIR/alone.json" "$WORK_DIR/repeated.json"
  echo "# archives_alone: passed"
}

case_archives_bad() {
  # Fail after leantar writes M7, so rejection must clear its outputs before compilation.
  local bad failed
  bad="$(seed_archives --bad sha256 --bad-target Many.M3)"
  test_exp -n "$bad"
  failed="$(archive_of Many/M7)"
  fresh
  : > "$UNPACK_LOG"
  (export LAKE_OVERRIDE_LEAN=true LEAN_SYSROOT="$FARM" FAIL_ARCHIVE="$failed" \
    FAIL_ARCHIVE_STEM=M7 LAKE_REMOTE_CACHE=slow LAKE_RESTORE_ARTIFACTS=true
    test_out 'SHA-256' -v build Many Chain Apart)
  archives built produced.out Many.M3 Many.M7
  match_text "$failed did not unpack" produced.out
  match_text "injected failure for $failed" produced.out
  test_exp ! -e "$CACHE_DIR/artifacts/$bad"
  archives alone "$UNPACK_LOG" "$failed"
  match_text 'moved it to:' produced.out
  archives snapshot .lake/build "$WORK_DIR/bad.json"
  archives same "$WORK_DIR/alone.json" "$WORK_DIR/bad.json" Many/M3. Many/M7.
  echo "# archives_bad: passed"
}

case_archives_truncated() {
  # A truncated local archive bypasses download validation, but only its module may compile.
  local m5 rejected_path
  m5="$(archive_of Many/M5)"
  test_cmd rm -rf staging
  LAKE_CACHE_DIR="$ARCHIVE_CACHE_DIR" test_run cache stage archives.jsonl staging
  fresh
  test_run cache unstage staging
  test_cmd chmod u+w "$CACHE_DIR/artifacts/$m5"
  "$PYTHON" -c 'import os, sys; os.truncate(sys.argv[1], os.path.getsize(sys.argv[1]) // 2)' \
    "$CACHE_DIR/artifacts/$m5"
  : > "$UNPACK_LOG"
  (export LAKE_OVERRIDE_LEAN=true LEAN_SYSROOT="$FARM" LAKE_RESTORE_ARTIFACTS=true
    test_out "$m5 did not unpack" -v build Many Chain Apart)
  rejected_path=$("$PYTHON" "$ARCHIVES" failed-input-path "$UNPACK_LOG" "$m5")
  match_text "$rejected_path: file is corrupted" produced.out
  archives built produced.out Many.M5
  archives alone "$UNPACK_LOG" "$m5"
  archives snapshot .lake/build "$WORK_DIR/truncated.json"
  archives same "$WORK_DIR/alone.json" "$WORK_DIR/truncated.json" Many/M5.
  echo "# archives_truncated: passed"
}

case_archives_ready_not_held() {
  # Both downloads that restore `Apart`, its mapping and then its archive, first get no answer
  # (`slowlisted`): Lake gives each up after 3 s without progress and reads it again 1 s later, so
  # `Apart`'s archive arrives no sooner than 8 s after the restore starts. Meanwhile the four modules
  # of `Chain`, each of which waits for the one it imports, restore: no unpack waits for an archive
  # that has not arrived. Lake's read limits (`remoteReadLimits`: 3 s without progress, one retry)
  # bound how long a read can go unanswered and still succeed, so the check holds as long as
  # `Chain`'s four restores take less than those 8 s.
  local apart c4
  apart="$(archive_of Apart)"
  c4="$(archive_of Chain/C4)"
  seed_archives
  { "$PYTHON" -c 'import hashlib, sys; print(hashlib.sha256(open(sys.argv[1], "rb").read()).hexdigest() + ".art")' \
      "$ARCHIVE_CACHE_DIR/artifacts/$apart"
    "$PYTHON" -c 'import json, sys; print(str(json.load(open(sys.argv[1]))["depHash"]) + ".json")' \
      archive-build/lib/lean/Apart.trace
  } > "$STORE_DIR/slow-objects"
  restore_archives slowlisted
  archives before "$UNPACK_LOG" "$c4" "$apart"
  echo "# archives_ready_not_held: passed"
}

case_archives_reads_coalesce() {
  # The reads that come together go in one `curl` run, which waits 50 ms for the reads that come
  # after its first: the 16 mappings of `Many`, which the jobs of its modules read at once, then
  # their 16 archives, take 2 runs when each burst arrives within that wait, where a run for each
  # read that finds one free would take at least 8. The check allows up to 7, so that a busy
  # machine that spreads a burst over several waits still passes.
  local runs
  seed_archives
  fresh
  rm -f "$WORK_DIR/curl-runs"
  (export CURL="$WORK_DIR/count-curl.sh" LAKE_REMOTE_CACHE=ok LAKE_RESTORE_ARTIFACTS=true
    test_not_out 'Built ' build Many)
  runs="$(grep -c . "$WORK_DIR/curl-runs")"
  echo "the restore took $runs curl runs, of $(tr '\n' ' ' < "$WORK_DIR/curl-runs")reads"
  test_cmd_eq 32 "$PYTHON" -c 'import sys; print(sum(int(l) for l in open(sys.argv[1])))' "$WORK_DIR/curl-runs"
  test_exp "$runs" -le 7
  echo "# archives_reads_coalesce: passed"
}

olean_hash() {
  "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["outputs"]["o"][0].split(".")[0])' "$1"
}

case_archives_stale_hash() {
  # The read-only cache cannot rewrite the planted hash; trusting it after unpack would change C3's input.
  local c2 lib=.lake/build/lib/lean/Chain stale want
  c2="$(archive_of Chain/C2)"
  stale="$(olean_hash archive-build/lib/lean/Chain/C1.trace)"
  want="$(olean_hash archive-build/lib/lean/Chain/C2.trace)"
  test_exp "$stale" != "$want"
  test_cmd rm -rf staging
  LAKE_CACHE_DIR="$ARCHIVE_CACHE_DIR" test_run cache stage archives.jsonl staging
  fresh
  test_run cache unstage staging
  mkdir -p "$lib"
  cat archive-build/lib/lean/Chain/C1.olean > "$lib/C2.olean"
  printf %s "$stale" > "$lib/C2.olean.hash"
  echo stale > "$lib/C2.olean.server"
  printf %s "$stale" > "$lib/C2.olean.server.hash"
  : > "$UNPACK_LOG"
  (unset LAKE_ARTIFACT_CACHE
    export LAKE_OVERRIDE_LEAN=true LEAN_SYSROOT="$FARM" LAKE_RESTORE_ARTIFACTS=true
    test_not_out 'Built ' -v build Chain)
  match_text "$c2" "$UNPACK_LOG"
  test_cmd cmp archive-build/lib/lean/Chain/C2.olean "$lib/C2.olean"
  test_exp ! -e "$lib/C2.olean.server"
  test_exp ! -e "$lib/C2.olean.server.hash"
  if [ -e "$lib/C2.olean.hash" ]; then test_cmd_eq "$want" cat "$lib/C2.olean.hash"; fi
  echo "# archives_stale_hash: passed"
}

case_atomic_write_failure() {
  # RLIMIT_FSIZE catches both buffered writes (2000 bytes) and writes larger than the stream buffer.
  if [ "$UNAME" != Linux ]; then
    echo "# atomic_write_failure: the failing write comes from a Linux preload, not run"
    return
  fi
  local dir="$WORK_DIR/atomic" old="$WORK_DIR/atomic-old" out="$WORK_DIR/atomic.out"
  local new size prior dest ino output rc
  file_faults
  test_cmd rm -rf "$dir"
  mkdir -p "$dir"
  printf 'old bytes\n' > "$old"
  for size in 2000 65536; do
    new="$WORK_DIR/atomic-new-$size"
    head -c "$size" /dev/zero | tr '\0' a > "$new"
    for prior in present absent; do
      dest="$dir/$prior-$size"
      if [ "$prior" = present ]; then
        cp "$old" "$dest"
        ino=$(stat -c %i "$dest")
      fi
      echo "\$ (preload: files in $dir/ stop at 16 bytes; lake -d cold script run atomic $dest $size)"
      rc=0
      # A pipe keeps Lake's output outside the file-size limit.
      output=$(env LD_PRELOAD="$WORK_DIR/file-faults.so" LAKE_TEST_SMALL_FILES="$dir/" \
        LAKE_TEST_SMALL_FILES_TRACE=1 "$LAKE" -d cold script run atomic "$dest" "$size" 2>&1) || rc=$?
      printf '%s\n' "$output" > "$out"
      cat "$out"
      echo "exit code $rc; files in $dir:"
      ls -li "$dir"
      test_cmd_eq 1 grep -c '^file-faults: open ' "$out"
      match_pat "^file-faults: open $dest\\.[0-9]+\\.[0-9]+\\.[0-9a-f]+\\.tmp\$" "$out"
      if [ "$size" = 2000 ]; then
        match_pat '^file-faults: fwrite 2000 of 2000 full$' "$out"
        match_pat '^file-faults: (fflush|fclose) -1 27$' "$out"
      else
        match_pat '^file-faults: fwrite [0-9]+ of 65536 short 27$' "$out"
      fi
      if [ "$prior" = present ]; then
        test_cmd cmp "$old" "$dest"
        test_cmd_eq "$ino" stat -c %i "$dest"
      else
        test_exp ! -e "$dest" -a ! -L "$dest"
      fi
      archives leaks "$dir"
      test_exp "$rc" = 3
      match_pat '^atomic: error code 27: ' "$out"
      test_run -d cold script run atomic "$dest" "$size"
      test_cmd cmp "$new" "$dest"
      archives leaks "$dir"
    done
  done
}

case_usage_index_failure() {
  # The compact record precedes JSON; fault each separately to exercise both kinds of stream.
  if [ "$UNAME" != Linux ]; then
    echo "# usage_index_failure: the failing write comes from a Linux preload, not run"
    return
  fi
  local out="$WORK_DIR/usage-index.out" first="$WORK_DIR/usage-index.first"
  local old="outputs of the old compile" new="outputs of the new compile, which replace them"
  local entry=0000000000000002 listing ext compact cache idx saved json_ino pre_ino output rc
  listing=$(printf '%s\n' "$entry.json" "$entry.pre")
  file_faults
  for ext in json pre; do
    if [ "$ext" = json ]; then compact=-; else compact="the new compact record of the compile"; fi
    cache="$WORK_DIR/usage-index-$ext"
    idx="$cache/usage-index/scope/0000000000000001"
    saved="$cache-old"
    test_cmd rm -rf "$cache" "$saved"
    test_run -d cold script run index "$cache" "$old" "the old compact record"
    test_cmd_eq "$listing" ls -A "$idx"
    test_cmd cp -r "$idx" "$saved"
    json_ino=$(stat -c %i "$idx/$entry.json")
    pre_ino=$(stat -c %i "$idx/$entry.pre")
    echo "\$ (preload: files in $cache/usage-index/ stop at 16 bytes; lake -d cold script run index $cache '$new' '$compact')"
    rc=0
    # A pipe keeps Lake's output outside the file-size limit.
    output=$(env LD_PRELOAD="$WORK_DIR/file-faults.so" LAKE_TEST_SMALL_FILES="$cache/usage-index/" \
      LAKE_TEST_SMALL_FILES_TRACE=1 "$LAKE" -d cold script run index "$cache" "$new" "$compact" 2>&1) || rc=$?
    printf '%s\n' "$output" > "$out"
    cat "$out"
    echo "exit code $rc; files in $idx:"
    ls -li "$idx"
    grep -m 1 '^file-faults: open ' "$out" > "$first" || true
    match_pat "^file-faults: open $idx/$entry\\.$ext\\.tmp-[0-9]+-[0-9]+\$" "$first"
    if [ "$ext" = json ]; then
      match_pat '^file-faults: fwrite ([0-9]+) of \1 full$' "$out"
    else
      match_pat "^file-faults: fwrite ${#compact} of ${#compact} full\$" "$out"
    fi
    match_pat '^file-faults: (fflush|fclose) -1 27$' "$out"
    test_cmd cmp "$saved/$entry.json" "$idx/$entry.json"
    test_cmd_eq "$json_ino" stat -c %i "$idx/$entry.json"
    test_cmd cmp "$saved/$entry.pre" "$idx/$entry.pre"
    test_cmd_eq "$pre_ino" stat -c %i "$idx/$entry.pre"
    test_cmd_eq "$listing" ls -A "$idx"
    test_exp "$rc" = 3
    match_pat '^index: error code 27: ' "$out"
    test_run -d cold script run index "$cache" "$new" "$compact"
    test_cmd "$PYTHON" -c 'import json, sys; assert json.load(open(sys.argv[1]))["data"] == sys.argv[2]' \
      "$idx/$entry.json" "$new"
    if [ "$ext" = json ]; then
      test_cmd cmp "$saved/$entry.pre" "$idx/$entry.pre"
    else
      test_cmd_eq "$compact" cat "$idx/$entry.pre"
    fi
    test_cmd_eq "$listing" ls -A "$idx"
  done
}

case_artifact_copy_failure() {
  # With the first descriptor cached, another extension exercises writeArtifactCopy without a transfer.
  if [ "$UNAME" != Linux ]; then
    echo "# artifact_copy_failure: the failing write comes from a Linux preload, not run"
    return
  fi
  local cache="$WORK_DIR/copy-cache" out="$WORK_DIR/copy.out" hash entry copy size output rc
  file_faults
  test_cmd rm -rf "$cache" cold/.lake/build
  LAKE_ARTIFACT_CACHE=true LAKE_CACHE_DIR="$cache" test_run -d cold build out
  hash=$(cat cold/.lake/build/out.txt.hash)
  entry="$cache/artifacts/$hash.art"
  copy="$cache/artifacts/$hash.c"
  test_exp -f "$entry"
  size=$(wc -c < "$entry")
  test_exp "$size" -lt 4096
  echo "\$ (preload: files at $copy stop at 16 bytes; lake -d cold script run extra $cache $hash c)"
  rc=0
  output=$(env LD_PRELOAD="$WORK_DIR/file-faults.so" LAKE_TEST_SMALL_FILES="$copy" \
    LAKE_TEST_SMALL_FILES_TRACE=1 "$LAKE" -d cold script run extra "$cache" "$hash" c 2>&1) || rc=$?
  printf '%s\n' "$output" > "$out"
  cat "$out"
  echo "exit code $rc; files in $cache/artifacts:"
  ls -li "$cache/artifacts"
  test_cmd_eq 1 grep -c '^file-faults: open ' "$out"
  match_pat "^file-faults: open $copy\\.[0-9]+\\.[0-9]+\\.[0-9a-f]+\\.tmp\$" "$out"
  match_pat "^file-faults: fwrite $size of $size full\$" "$out"
  match_pat '^file-faults: (fflush|fclose) -1 27$' "$out"
  test_exp ! -e "$copy" -a ! -L "$copy"
  archives leaks "$cache"
  test_exp "$rc" = 3
  match_pat '^extra: error: failed to copy artifact: .*\(error code: 27\)$' "$out"
  test_run -d cold script run extra "$cache" "$hash" c
  test_cmd cmp "$entry" "$copy"
  archives leaks "$cache"
}

case_place_copy_failure() {
  # EXDEV forces Lake to copy the cached C file into its private stage before publication.
  if [ "$UNAME" != Linux ]; then
    echo "# place_copy_failure: the failing write comes from a Linux preload, not run"
    return
  fi
  local name=.lake/build/ir/Apart.c out="$WORK_DIR/place.out" log="$WORK_DIR/place-cross-device.log"
  local object="$name.o.export" src size output rc staged file
  local staged_pattern='/ir/\.lake-output\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp/ir/Apart\.c$'
  file_faults
  fresh
  test_out 'Built Apart' build Apart
  src=$("$LAKE" query +Apart:c)
  echo "the C file of Apart: $src"
  test_exp "${src#"$CACHE_DIR/artifacts/"}" != "$src"
  size=$(wc -c < "$src")
  test_exp "$size" -gt 16 -a "$size" -lt 4096
  test_cmd rm -rf .lake/build "$log"
  echo "\$ (preload: EXDEV on the staged Apart.c link, then a 16-byte limit on its copy; lake -v build +Apart:c.o.export)"
  rc=0
  output=$(env LD_PRELOAD="$WORK_DIR/file-faults.so" LAKE_TEST_CROSS_DEVICE=ir/Apart.c \
    LAKE_TEST_CROSS_DEVICE_LOG="$log" LAKE_TEST_SMALL_FILES=.tmp/ir/Apart.c LAKE_TEST_SMALL_FILES_TRACE=1 \
    "$LAKE" -v build +Apart:c.o.export 2>&1) || rc=$?
  printf '%s\n' "$output" > "$out"
  cat "$out"
  echo "exit code $rc; files in .lake/build/ir:"
  ls -li .lake/build/ir || true
  test_cmd_eq 1 grep -c . "$log"
  match_pat "$staged_pattern" "$log"
  staged=$(cat "$log")
  test_cmd_eq 1 grep -c '^file-faults: open ' "$out"
  match_text "file-faults: open $staged" "$out"
  match_pat "^file-faults: fwrite $size of $size full\$" "$out"
  match_pat '^file-faults: fflush -1 27$' "$out"
  match_pat 'file too large \(error code: 27\)$' "$out"
  test_exp "$rc" != 0
  for file in "$name" "$name.hash" "$object"; do
    test_exp ! -e "$file" -a ! -L "$file"
  done
  test_cmd_eq "" find .lake/build \( -name '.lake-output.*.tmp' -o -name '*.src.tmp' \)
  test_cmd rm -f "$log"
  (export LD_PRELOAD="$WORK_DIR/file-faults.so" LAKE_TEST_CROSS_DEVICE=ir/Apart.c LAKE_TEST_CROSS_DEVICE_LOG="$log"
    test_out 'Built Apart:c.o' -v build +Apart:c.o.export)
  test_cmd_eq 1 grep -c . "$log"
  match_pat "$staged_pattern" "$log"
  test_cmd cmp "$src" "$name"
  test_exp "$(stat -c %i "$src")" != "$(stat -c %i "$name")"
  test_exp -s "$object"
  test_cmd_eq "" find .lake/build \( -name '.lake-output.*.tmp' -o -name '*.src.tmp' \)
}

run_cases case_archives_alone case_archives_bad case_archives_truncated \
  case_archives_ready_not_held case_archives_reads_coalesce case_archives_stale_hash \
  case_atomic_write_failure case_usage_index_failure case_artifact_copy_failure case_place_copy_failure
