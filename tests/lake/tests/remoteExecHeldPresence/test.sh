#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
unset LAKE_USAGE_KEEP

# Tests how a build asks the service whether it still has what kept modules stand on (`Lake.Build.Presence`). T.N1 imports
# T.M, each T.Nk imports the one before it, and all prove a fact about `m`. With LAKE_REMOTE_EXEC_LAZY=1 the service alone
# holds their outputs. An edit of T.M that nothing uses compiles T.M and keeps the others: in the first pass each is handed
# out before the service answered, and a refusal at the end makes the build start over once.
#   count     The service answers no presence action until the last module is handed out. T.M's edit sends one, and the
#             next build, with nothing to do, none. The control is a Lake whose modules each wait: the last one is not
#             handed out while the first has no answer.
#   overlap   One output in each presence action (LAKE_TEST_HELD_BATCH), and the service takes 5 s for each: Lake has 8
#             of them there at once. The control is a Lake that sends one after the other: 1.
#   idle      All modules are kept, and then the service loses T.N3's `.olean`. The next build has nothing to do and
#             does not ask, and `--no-build` finds all up to date. A reader of the file fails and names the build to run.
#             That build starts over once and compiles T.N3.
#   standing  All modules are kept, and then the service loses T.N3's `.olean`. The next build has nothing to do for them
#             and compiles a new T.Y that imports nothing. It asks for the kept ones all the same, starts over once, and
#             compiles T.N3; all outputs are those of a build from nothing. The same with T.N3's `.ilean` lost and a T.Y
#             that imports the last module, so that the build acts only once the whole chain is handed out.
#   beside    All modules are kept, and the next build compiles a new T.Y that imports the last one: it hands out the whole
#             chain before its first action. The service holds T.Y's compile, and answers for the chain meanwhile. The
#             control is a Lake that asks only once the compile is done.
#   slower    As `beside` with T.N3's `.ilean` lost, and the service holds the questions until T.Y's compile is done. The
#             build commits nothing before the answer, starts over once, and compiles T.N3 and T.Y.
#   broken    As `slower`, and T.Y has a source error: the answer comes after its compile failed. The build starts over all
#             the same, compiles T.N3, and fails. Its one commit is the second pass's.
#   mass      As `idle` with the `.olean` of every kept module lost: the build that reads the last one's compiles all.
#   late      The service confirms T.N3's `.olean`, then loses it, and then the request of T.U meets the loss. The build
#             starts over and compiles T.N3, although the service had confirmed the output.
#   before    The service lost T.N3's `.olean` before the keep. The build starts over and compiles T.M and T.N3. The next
#             build compiles nothing, starts over 0 times and sends no presence action. After one more edit, all are kept.
#   older     The same for older entries, which the text that T.M had before its last edit brings back.
#   after     The output goes once every module is handed out, before the service answers.
#   failed    As `before`, and the compile that replaces T.N3's entry fails at the service. The next build compiles T.N3
#             and does not start over, though it fails too, for a source error in T.U. With T.U repaired, only T.U
#             compiles.
#   repaired  The service lost T.N3's `.olean`, and T.N3 has a source error: that text has no entry, so no build asks
#             for the lost one. With the first text back the build starts over once, and the next one does not.
#   needed    As `before`, and T.U, edited too, imports the chain: its own request meets the lost output in the first pass.
#   outage    The service answers no presence action: the build starts over, keeps none of them and retires no entry. The
#             next build has nothing to do.
#   cached    The same with an answer of the action cache, which proves nothing.
#   wrong     A worker gives T.N3's `.olean` another hash: the build says so, and compiles T.N3 again.
#   stopped   T.Y imports T.X, and neither has to do with the chain. Small batches make Lake ask during the pass. The
#             service answers T.X's compile once Lake knows that T.N3's `.olean` is lost. The first pass then ends
#             without T.Y, whose compile the service runs once.
#   kill      Lake is killed once every module is handed out and none has an answer, and the service loses T.N3's `.olean`.
#             The next build compiles T.N3.
#   checkpoint T.Y's request promotes T.X, whose trace lost its service record. The promotion ends while the service's
#             answer is held and another Lake waits for T.X's input: that makes a checkpoint, which commits what the
#             build made so far. The answer names a lost output, so the pass before it must commit nothing: the build
#             leaves one commit record, its second pass's.
#   archive   `lake build +T.N3:ltar` packs T.N3, whose outputs only the service holds, in the build that keeps it, and
#             T.N4 in the next one. Each archive's `.olean` is a clean build's, and T.N4's trace stays a keep's.
#   toolchain The toolchain is replaced and verified again while the service's answer is held, and that answer names a
#             lost output. The build fails, as one whose keeps all stand does, and does not start over under the new one.
: "${ROWS=count overlap idle standing beside slower broken mass late before older after failed repaired needed outage \
  cached wrong stopped kill checkpoint archive toolchain}"
: "${KEPT=6}"
export LAKE_REMOTE_EXEC_LAZY=1

PRESENCE=held-presence:hashes
START_OVER='the build starts over once'
LAST=T.N$KEPT

# kept_names: the chain; all_names: with T.M
kept_names() { seq -f 'T.N%g' "$KEPT"; }
all_names() { { echo T.M; kept_names; } | LC_ALL=C sort; }

write_m() { printf '/-! The edited import. -/\ndef m : Nat := %s\n' "$1" > "$tree/T/M.lean"; }
edit_m() { printf '\ndef unused%s : Nat := 0\n' "$1" >> "$tree/T/M.lean"; }

# error_codes LABEL: the module and the code of each `error` line of the build LABEL
error_codes() {
  "$PYTHON" -c 'import json, sys
for r in map(json.loads, open(sys.argv[1])):
    if r["kind"] == "lean" and r["result"] == "error": print(r["target"], r["code"])' "$W/$1.jsonl"
}
# compiled LABEL: the modules whose compile the service ran in the build, each once
compiled() { remote_results "$1" executed | sed 's/^executed //' | LC_ALL=C sort -u; }
# asked LABEL: how many presence actions the build sent. One that needs nothing of the service starts no client, which
# makes the log: then the summary must say `idle`. A log that is missing otherwise fails the row.
asked() {
  if [ ! -e "$W/$1.requests" ] && awk '/^lake: remote: idle;/ {n++} END {exit !n}' "$W/$1.out"; then echo 0; return; fi
  run_targets "$1" | awk -v t="$PRESENCE" '$0 == t {n++} END {print n + 0}'
}
# refused_names LABEL: the kept modules that the start-over line of the build LABEL names, one on a line, sorted
refused_names() {
  sed -n 's/.*starts over once, without these kept modules: //p' "$W/$1.out" | tr -d ' ' | tr , '\n' | LC_ALL=C sort
}
# restarts LABEL: how many times the build started over
restarts() { awk -v t="$START_OVER" 'index($0, t) {n++} END {print n + 0}' "$W/$1.out"; }

# lose MODULE [EXT]: the service no longer has the module's `.olean`, or its output EXT
lose() {
  local digest blob
  digest=$(remote_digest "$tree" "$1" "${2:-olean}")
  blob=$FAKE_CAS/${digest%%/*}
  test_exp -f "$blob"
  rm -f "$blob"
}

# seed ROW: the package, built once, with every output at the service
seed() {
  local mod before=T.M
  tree=$W/$1
  export LAKE_CACHE_DIR="$W/$1.cache" FAKE_CAS="$W/$1.cas"
  make_pkg "$tree" presence
  write_m 1
  for mod in $(kept_names); do
    printf 'import %s\n/-! A kept importer. -/\ntheorem %s : m < 5 := by decide\n' "$before" "${mod#T.}" > "$tree/T/${mod#T.}.lean"
    before=$mod
  done
  remote_build "$1-seed" "$tree" "$LAST:elabArts"
  test_cmd_eq "$(all_names)" compiled "$1-seed"
  test_exp ! -e "$tree/$OUT/N1.olean"
}

# is_kept FILE MODULE: the module's last decision in FILE keeps it
is_kept() { [ "$(usage_decision "$1" "$2" verdict)" = keep ]; }

# held_build LABEL TARGET...: starts the build of the chain and the targets with each presence action held before it
# reads its inputs, and waits until the last module of the chain is handed out. No action has an answer then.
held_build() {
  local label=$1
  printf '#!/bin/sh\necho $$ > %q\nexec %q "$@"\n' "$W/$label.pid" "$LAKE" > "$W/$label-lake"
  chmod +x "$W/$label-lake"
  LAKE="$W/$label-lake" FAKE_INPUT_BARRIER="$W/$label" FAKE_INPUT_BARRIER_TARGET=$PRESENCE \
    remote_build "$label" "$tree" -v "$LAST:elabArts" "${@:2}" &
  building=$!
  await_marker "$W/$label.ready" "$building"
  await_marker "$building" "$label" is_kept "$(decisions "$label")" "$LAST"
  test_exp ! -e "$W/$label.go"
  # The stand-in gives up a held action after 30 s: an answer that is here already means the module waited for it
  test_cmd_eq 0 answers "$label"
}
# answers LABEL [TARGET]: how many runs of TARGET (by default the presence actions) the service has answered so far
answers() {
  "$PYTHON" - "$W/$1.requests" "${2:-$PRESENCE}" <<'PY'
import json, sys
rows = [json.loads(line) for line in open(sys.argv[1]) if line.endswith('}\n')]
print(sum(1 for r in rows if r.get('answer') == 'run' and r.get('target') == sys.argv[2]))
PY
}

# next_build ROW: nothing changed since: no compile, no second pass, no presence action
next_build() {
  remote_build "$1-next" "$tree" -v "$LAST:elabArts"
  test_cmd_eq '' compiled "$1-next"
  test_cmd_eq 0 restarts "$1-next"
  test_cmd_eq 0 asked "$1-next"
}

# all_kept LABEL: the build kept the whole chain in its first pass
all_kept() {
  local mod
  for mod in $(kept_names); do test_cmd usage_kept "$(decisions "$1")" "$mod"; done
  test_cmd_eq T.M compiled "$1"
  test_cmd_eq 0 restarts "$1"
}

# builds_of FILE: how many builds the decision file FILE names
builds_of() {
  "$PYTHON" -c 'import json, sys; print(len({json.loads(l)["build"] for l in open(sys.argv[1]) if l.strip()}))' "$1"
}

# retired: how many store entries are marked as retired (no mark: no directory)
retired() {
  local dir
  dir=$(usage_store)/service-retired
  if [ -d "$dir" ]; then find "$dir" -type f | awk 'END {print NR}'; else echo 0; fi
}

row_count() {
  seed count
  edit_m 1
  held_build count-edit
  touch "$W/count-edit.go"
  wait "$building"
  all_kept count-edit
  test_cmd_eq 1 asked count-edit
  next_build count
  edit_m 2
  remote_build count-again "$tree" -v "$LAST:elabArts"
  all_kept count-again
  test_cmd_eq 1 asked count-again
}

# started_over LABEL MODULE...: the build succeeded in its second pass, and the service ran exactly those compiles
started_over() {
  local label=$1
  shift
  test_cmd_eq 1 restarts "$label"
  test_cmd_eq "$(printf '%s\n' "$@" | LC_ALL=C sort)" compiled "$label"
  match_text 'Build completed successfully' "$W/$label.out"
}

# at_once LABEL MILLISECONDS: the most presence actions that the build LABEL started within MILLISECONDS
at_once() {
  "$PYTHON" - "$W/$1.requests" "$PRESENCE" "$2" <<'PY'
import json, sys
rows = [json.loads(line) for line in open(sys.argv[1]) if line.strip()]
starts = sorted(r['t'] for r in rows if r.get('method') == 'run' and r['params']['target'] == sys.argv[2])
window = int(sys.argv[3]) / 1000
print(max((sum(1 for s in starts[i:] if s < t + window) for i, t in enumerate(starts)), default=0))
PY
}

row_overlap() {
  seed overlap
  edit_m 1
  LAKE_TEST_HELD_BATCH=1 FAKE_CONCURRENT=1 FAKE_SLEEP_MS=5000 remote_build overlap-edit "$tree" -v "$LAST:elabArts"
  all_kept overlap-edit
  test_cmd_eq 8 at_once overlap-edit 5000
}

row_idle() {
  seed idle
  edit_m 1
  remote_build idle-edit "$tree" -v "$LAST:elabArts"
  all_kept idle-edit
  lose T.N3
  next_build idle
  remote_build idle-check "$tree" --no-build "$LAST:elabArts"
  test_cmd_eq 0 asked idle-check
  printf 'import T.N3\n' > "$tree/Use.lean"
  status_is nonzero service_at idle-read "$tree" fetch-imports Use.lean
  match_text 'lake build +T.N3:olean' "$W/idle-read.stderr"
  test_cmd_eq 0 retired
  remote_build idle-need "$tree" -v +T.N3:olean
  started_over idle-need T.N3
  test_cmd_eq 1 retired
  test_exp -f "$tree/$OUT/N3.olean"
  next_build idle
}

# same_as_clean LABEL MODULE...: each module's recorded `.olean` and `.ilean` are those of a build of the same sources
# from nothing, with a service and a Lake cache of its own
same_as_clean() {
  local mod ext file clean=$W/$1-clean
  cp -r "$tree" "$clean"
  rm -rf "$clean/.lake"
  LAKE_REMOTE_EXEC_LAZY=0 LAKE_USAGE_KEEP=off LAKE_CACHE_DIR="$clean.cache" FAKE_CAS="$clean.cas" \
    remote_build "$1-clean" "$clean" -v "${@:2}"
  test_cmd_eq "$(printf '%s\n' "${@:2}" | LC_ALL=C sort)" compiled "$1-clean"
  for mod in "${@:2}"; do
    for ext in olean ilean; do
      file=$(sha256sum "$clean/$OUT/${mod#T.}.$ext")
      test_cmd_eq "${file%% *}/$(stat -c %s "$clean/$OUT/${mod#T.}.$ext")" remote_digest "$tree" "$mod" "$ext"
    done
  done
}

row_standing() {
  local how
  for how in apart behind; do
    seed "standing-$how"
    edit_m 1
    remote_build "standing-$how-edit" "$tree" -v "$LAST:elabArts"
    all_kept "standing-$how-edit"
    if [ "$how" = apart ]; then
      lose T.N3
      printf 'def y : Nat := 1\n' > "$tree/T/Y.lean"
    else
      lose T.N3 ilean
      printf 'import %s\ndef y : Nat := 1\n' "$LAST" > "$tree/T/Y.lean"
    fi
    next_build "standing-$how"
    remote_build "standing-$how-acts" "$tree" -v "$LAST:elabArts" T.Y:elabArts
    started_over "standing-$how-acts" T.N3 T.Y
    test_cmd_eq T.N3 refused_names "standing-$how-acts"
    test_cmd_eq 1 retired
    # shellcheck disable=SC2046
    same_as_clean "standing-$how" $(all_names) T.Y
    next_build "standing-$how"
  done
}

# chain_kept ROW TEXT: a package whose chain is kept, and a new T.Y that imports the last module and then has TEXT
chain_kept() {
  seed "$1"
  edit_m 1
  remote_build "$1-edit" "$tree" -v "$LAST:elabArts"
  all_kept "$1-edit"
  printf 'import %s\n%s\n' "$LAST" "$2" > "$tree/T/Y.lean"
}

row_beside() {
  local last x=$W/beside-y
  chain_kept beside 'def y : Nat := 1'
  last=$(remote_digest "$tree" "$LAST" olean)
  FAKE_INPUT_BARRIER=$x FAKE_INPUT_BARRIER_TARGET=T.Y remote_build beside-acts "$tree" -v T.Y:elabArts &
  building=$!
  await_marker "$x.ready" "$building"
  await_marker "$building" beside-acts confirmed beside-acts "${last%%/*}"
  # A Lake that asks later does so once the stand-in gave up T.Y's compile, which then has its line
  test_cmd_eq 0 ended beside-acts T.Y
  touch "$x.go"
  wait "$building"
  test_cmd_eq T.Y compiled beside-acts
  test_cmd_eq 0 restarts beside-acts
  test_cmd_eq 1 asked beside-acts
  LAST=T.Y next_build beside
}

# ended LABEL MODULE: how many runs of the module's compile have ended in the build so far
ended() { remote_results "$1" | awk -v t="$2" '$2 == t {n++} END {print n + 0}'; }

# answer_last ROW: builds T.Y with an output of T.N3 lost and the questions held until T.Y's compile has its answer, and
# lets them go then
answer_last() {
  local before x=$W/$1-held
  lose T.N3 ilean
  before=$(commit_records)
  FAKE_INPUT_BARRIER=$x FAKE_INPUT_BARRIER_TARGET=$PRESENCE remote_build "$1-acts" "$tree" -v T.Y:elabArts &
  building=$!
  await_marker "$x.ready" "$building"
  await_marker "$building" "$1-acts" answered_once "$1-acts" T.Y
  # Time for an end or a checkpoint that does not wait for the answer
  sleep 3
  test_cmd kill -0 "$building"
  test_cmd_eq 0 answers "$1-acts"
  test_cmd_eq "$before" commit_records
  touch "$x.go"
}
answered_once() { [ "$(answers "$1" "$2")" = 1 ]; }

row_slower() {
  local before
  chain_kept slower 'def y : Nat := 1'
  before=$(commit_records)
  answer_last slower
  wait "$building"
  started_over slower-acts T.N3 T.Y
  test_cmd_eq T.N3 refused_names slower-acts
  test_cmd_eq 1 retired
  test_cmd_eq "$((before + 1))" commit_records
  LAST=T.Y next_build slower
}

row_broken() {
  local before status=0
  chain_kept broken 'example : m = 0 := rfl'
  before=$(commit_records)
  answer_last broken
  wait "$building" || status=$?
  test_exp "$status" != 0
  test_cmd_eq 1 restarts broken-acts
  test_cmd_eq T.N3 refused_names broken-acts
  test_cmd_eq 1 retired
  test_cmd_eq T.N3 echo "$(compiled broken-acts | awk '$0 != "T.Y"')"
  test_cmd_eq "$((before + 1))" commit_records
  printf 'import %s\ndef y : Nat := 1\n' "$LAST" > "$tree/T/Y.lean"
  remote_build broken-good "$tree" -v T.Y:elabArts
  test_cmd_eq 0 restarts broken-good
  test_cmd_eq T.Y compiled broken-good
}

row_mass() {
  local mod
  seed mass
  edit_m 1
  remote_build mass-edit "$tree" -v "$LAST:elabArts"
  all_kept mass-edit
  for mod in $(kept_names); do lose "$mod"; done
  remote_build mass-need "$tree" -v "+$LAST:olean"
  # shellcheck disable=SC2046
  started_over mass-need $(kept_names)
  # The first pass asked for all at once when it met the loss; the second would find the others one after the other
  test_cmd_eq "$(kept_names)" refused_names mass-need
  test_cmd_eq "$KEPT" retired
  next_build mass
}

# confirmed LABEL SHA256: the service has answered all presence actions of the build so far, one of them for this blob
confirmed() {
  "$PYTHON" - "$W/$1.requests" "$PRESENCE" "$2" <<'PY'
import json, sys
rows = [json.loads(line) for line in open(sys.argv[1]) if line.endswith('}\n')]
sent = [r['params']['inputs'] for r in rows if r.get('method') == 'run' and r['params']['target'] == sys.argv[2]]
answers = sum(1 for r in rows if r.get('answer') == 'run' and r.get('target') == sys.argv[2])
named = any(str(i.get('digest', '')).startswith(sys.argv[3]) for inputs in sent for i in inputs)
sys.exit(not (named and answers == len(sent)))
PY
}

row_late() {
  local lost x=$W/late-u
  seed late
  lost=$(remote_digest "$tree" T.N3 olean)
  printf 'import %s\n/-! It takes the whole chain as inputs. -/\ntheorem u : m < 5 := N1\n' "$LAST" > "$tree/T/U.lean"
  edit_m 1
  LAKE_TEST_HELD_BATCH=1 FAKE_INPUT_BARRIER=$x FAKE_INPUT_BARRIER_TARGET=T.U \
    remote_build late-edit "$tree" -v T.U:elabArts &
  building=$!
  await_marker "$x.ready" "$building"
  await_marker "$building" late-edit confirmed late-edit "${lost%%/*}"
  test_exp ! -e "$x.go"
  rm -f "$FAKE_CAS/${lost%%/*}"
  touch "$x.go"
  wait "$building"
  started_over late-edit T.M T.N3 T.U
  test_cmd_eq 1 retired
  LAST=T.U next_build late
}

row_before() {
  seed before
  lose T.N3
  edit_m 1
  usage_indexed "$(usage_store)" > "$W/before-edit.indexed"
  remote_build before-edit "$tree" -v "$LAST:elabArts"
  started_over before-edit T.M T.N3
  match_text 'lost its held output lib/presence/T/N3.olean' "$W/before-edit.out"
  test_cmd_eq 1 retired
  # An audit reads one build, whose last decision on T.N3 compiles it
  test_cmd_eq 1 builds_of "$(decisions before-edit)"
  test_cmd_eq compile usage_decision "$(decisions before-edit)" T.N3 verdict
  test_cmd_eq held-records usage_decision "$(decisions before-edit)" T.N3 rule
  # The entry that the second pass writes for T.N3 names that one build too, as a keep of it later shows
  test_cmd usage_entries_build "$(usage_store)" "$W/before-edit.indexed" "$(decisions before-edit)" T.N3
  next_build before
  edit_m 2
  remote_build before-again "$tree" -v "$LAST:elabArts"
  all_kept before-again
  # The keep of T.N3 names, as the build that wrote its entry, the build whose decision lines compiled T.N3
  test_cmd_eq "$("$PYTHON" -c 'import json, sys
print({json.loads(l)["build"] for l in open(sys.argv[1]) if l.strip()}.pop())' "$(decisions before-edit)")" \
    "$PYTHON" -c 'import json, sys; print(json.loads(sys.argv[1])["build"])' \
    "$(usage_decision "$(decisions before-again)" T.N3 writer)"
}

row_older() {
  local lost
  seed older
  lost=$(remote_digest "$tree" T.N3 olean)
  write_m 2
  remote_build older-two "$tree" -v "$LAST:elabArts"
  test_cmd_eq "$(all_names)" compiled older-two
  rm -f "$FAKE_CAS/${lost%%/*}"
  write_m 1
  edit_m 1
  remote_build older-edit "$tree" -v "$LAST:elabArts"
  started_over older-edit T.M T.N3
  next_build older
  edit_m 2
  remote_build older-again "$tree" -v "$LAST:elabArts"
  all_kept older-again
}

row_after() {
  seed after
  edit_m 1
  held_build after-edit
  lose T.N3
  touch "$W/after-edit.go"
  wait "$building"
  started_over after-edit T.M T.N3
  next_build after
}

row_failed() {
  local status=0
  seed failed
  lose T.N3
  edit_m 1
  FAKE_ERROR_TARGET=T.N3:INVALID remote_build failed-edit "$tree" -v "$LAST:elabArts" || status=$?
  test_exp "$status" != 0
  test_cmd_eq 1 restarts failed-edit
  test_cmd_eq 1 retired
  status=0
  printf 'import %s\n/-! A source error. -/\nexample : m = 0 := rfl\n' "$LAST" > "$tree/T/U.lean"
  remote_build failed-again "$tree" -v T.U:elabArts || status=$?
  test_exp "$status" != 0
  test_cmd_eq 0 restarts failed-again
  test_cmd_eq T.N3 echo "$(compiled failed-again | awk '$0 != "T.U"')"
  printf 'import %s\n/-! The error is repaired. -/\nexample : m = 1 := rfl\n' "$LAST" > "$tree/T/U.lean"
  remote_build failed-good "$tree" -v T.U:elabArts
  test_cmd_eq 0 restarts failed-good
  test_cmd_eq T.U compiled failed-good
}

row_repaired() {
  local status=0
  seed repaired
  lose T.N3
  cp "$tree/T/N3.lean" "$W/repaired.lean"
  printf 'example : m = 0 := rfl\n' >> "$tree/T/N3.lean"
  edit_m 1
  remote_build repaired-broken "$tree" -v "$LAST:elabArts" || status=$?
  test_exp "$status" != 0
  test_cmd_eq 0 restarts repaired-broken
  test_cmd_eq 0 retired
  cp "$W/repaired.lean" "$tree/T/N3.lean"
  remote_build repaired-back "$tree" -v "$LAST:elabArts"
  started_over repaired-back T.N3
  next_build repaired
}

row_needed() {
  seed needed
  printf 'import %s\n/-! It takes the whole chain as inputs. -/\ntheorem u : m < 5 := N1\n' "$LAST" > "$tree/T/U.lean"
  lose T.N3
  edit_m 1
  remote_build needed-edit "$tree" -v T.U:elabArts
  started_over needed-edit T.M T.N3 T.U
  LAST=T.U next_build needed
}

# unproved ROW: every module of the chain is compiled again, and its entry stays good
unproved() {
  # shellcheck disable=SC2046
  started_over "$1-edit" $(all_names)
  match_text 'the build service gave no answer that confirms it' "$W/$1-edit.out"
  test_cmd_eq 0 retired
  next_build "$1"
}

row_outage() {
  seed outage
  edit_m 1
  FAKE_UNAVAILABLE_TARGET=$PRESENCE remote_build outage-edit "$tree" -v "$LAST:elabArts"
  unproved outage
}

row_cached() {
  seed cached
  edit_m 1
  FAKE_CACHED_TARGET=$PRESENCE remote_build cached-edit "$tree" -v "$LAST:elabArts"
  unproved cached
}

row_wrong() {
  seed wrong
  edit_m 1
  FAKE_WRONG_HASH_REL=lib/presence/T/N3.olean remote_build wrong-edit "$tree" -v "$LAST:elabArts"
  started_over wrong-edit T.M T.N3
  match_text "the worker's hash of its held output lib/presence/T/N3.olean is not the recorded one" "$W/wrong-edit.out"
  test_cmd_eq 0 retired
  next_build wrong
}

row_kill() {
  local status=0
  seed kill
  edit_m 1
  held_build kill-edit
  kill -9 "$(< "$W/kill-edit.pid")"
  wait "$building" || status=$?
  test_exp "$status" != 0
  touch "$W/kill-edit.go"
  lose T.N3
  remote_build kill-back "$tree" -v "$LAST:elabArts"
  test_cmd_eq 1 restarts kill-back
  test_cmd_eq T.N3 echo "$(compiled kill-back | awk '$0 != "T.M"')"
  match_text 'Build completed successfully' "$W/kill-back.out"
  next_build kill
}

# asked_twice LABEL: the build asks again for an output that an answer did not prove, so it has read that answer
asked_twice() {
  "$PYTHON" - "$W/$1.requests" "$PRESENCE" <<'PY'
import json, sys
rows = [json.loads(line) for line in open(sys.argv[1]) if line.endswith('}\n')]
asked = [i['digest'] for r in rows if r.get('method') == 'run' and r['params']['target'] == sys.argv[2]
         for i in r['params']['inputs'] if 'digest' in i]
sys.exit(len(asked) == len(set(asked)))
PY
}

row_stopped() {
  local x=$W/stopped-x
  seed stopped
  printf '/-! It imports nothing. -/\ndef x : Nat := 1\n' > "$tree/T/X.lean"
  printf 'import T.X\n/-! It waits for T.X. -/\ntheorem y : x = 1 := rfl\n' > "$tree/T/Y.lean"
  lose T.N3
  edit_m 1
  LAKE_TEST_HELD_BATCH=3 FAKE_ANSWER_BARRIER=$x FAKE_ANSWER_BARRIER_TARGET=T.X \
    remote_build stopped-edit "$tree" -v "$LAST:elabArts" T.Y:elabArts &
  building=$!
  await_marker "$x.ran" "$building"
  await_marker "$building" stopped-edit asked_twice stopped-edit
  touch "$x.answer"
  wait "$building"
  test_cmd_eq 'T.Y canceled' error_codes stopped-edit
  started_over stopped-edit T.M T.N3 T.X T.Y
  test_cmd_eq T.Y sent stopped-edit T.Y
  next_build stopped
}

# sent LABEL MODULE: one line for each time that the build sent the module's compile
sent() { run_targets "$1" | awk -v t="$2" '$0 == t'; }

# commit_records: how many builds left a commit record in the package
commit_records() { find "$tree/.lake/builds" -type f ! -name '*.tmp.*' | awk 'END {print NR}'; }

row_checkpoint() {
  local before x=$W/checkpoint-x
  # In a build on the service only a promotion takes the lock of an input, and only where the artifact cache is written
  export LAKE_ARTIFACT_CACHE=true
  seed checkpoint
  printf '/-! It imports nothing. -/\ndef x : Nat := 1\n' > "$tree/T/X.lean"
  printf 'import T.X\n/-! Its request promotes T.X. -/\ntheorem y : x = 1 := rfl\n' > "$tree/T/Y.lean"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build checkpoint-x "$tree" T.X:elabArts
  test_cmd "$PYTHON" -c 'import json, sys
t = json.load(open(sys.argv[1])); t.pop("remote"); json.dump(t, open(sys.argv[1], "w"))' "$tree/$OUT/X.trace"
  # Neither a mapping nor an action result gives T.X its outputs
  rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"
  before=$(commit_records)
  edit_m 1
  LAKE_TEST_HELD_BATCH=3 FAKE_ANSWER_BARRIER=$x FAKE_ANSWER_BARRIER_TARGET=T.X held_build checkpoint-edit T.Y:elabArts
  await_marker "$x.ran" "$building"
  # The byte that a Lake appends before it waits for the lock
  find "$LAKE_CACHE_DIR/locks" -type f -exec sh -c 'for f; do printf w >> "$f"; done' sh {} +
  lose T.N3
  test_cmd_eq 0 answers checkpoint-edit
  touch "$x.answer"
  # Time for a checkpoint that does not wait for the answer
  sleep 3
  test_cmd_eq 0 answers checkpoint-edit
  test_cmd_eq "$before" commit_records
  touch "$W/checkpoint-edit.go"
  wait "$building"
  # The refused pass stops T.Y after its promotion of T.X. (T.X's answer held for more than 30 s gives T.Y another code,
  # and then no checkpoint ran)
  test_cmd_eq 'T.Y canceled' error_codes checkpoint-edit
  started_over checkpoint-edit T.M T.N3 T.Y
  test_cmd_eq "$((before + 1))" commit_records
  next_build checkpoint
}

row_archive() {
  local n
  seed archive
  edit_m 1
  for n in 3 4; do
    remote_build "archive-$n" "$tree" -v "T.N$n:ltar"
    test_cmd_eq '' remote_results "archive-$n" error
    unpack_ltar "$tree/.lake/build/ir/T/N$n.ltar" "$W/archive-$n.d"
    test_cmd_eq "$(usage_control_of "$(usage_store)")" usage_keep_of "$tree/$OUT/N$n.trace"
  done
  test_cmd usage_kept "$(decisions archive-3)" T.N3
  test_cmd_eq T.M compiled archive-3
  cp -r "$tree" "$W/archive-clean"
  rm -rf "$W/archive-clean/.lake"
  LAKE_REMOTE_EXEC_LAZY=0 LAKE_USAGE_KEEP=off LAKE_CACHE_DIR="$W/archive-clean.cache" FAKE_CAS="$W/archive-clean.cas" \
    remote_build archive-clean "$W/archive-clean" -v T.N4
  for n in 3 4; do test_cmd cmp "$W/archive-$n.d/N$n.olean" "$W/archive-clean/$OUT/N$n.olean"; done
}

row_toolchain() {
  local status=0 tc=$W/tc probe=lib/lean/Lake/ReadProbe.olean
  # A copy, not hard links, as in toolchainTrace; the service keeps the toolchain it has
  cp -a "$LAKE_REMOTE_EXEC_SYSROOT" "$tc"
  "$PYTHON" "$HERE/../toolchainTrace/setfile.py" "$tc" "$probe" first
  "$tc/bin/lean" --verify-toolchain
  export LAKE="$tc/bin/lake" PATH="$tc/bin:$PATH"
  seed toolchain
  edit_m 1
  held_build toolchain-edit
  lose T.N3
  "$PYTHON" "$HERE/../toolchainTrace/setfile.py" "$tc" "$probe" second
  "$tc/bin/lean" --verify-toolchain
  # (the toolchain changed before the service answered)
  test_cmd_eq 0 answers toolchain-edit
  touch "$W/toolchain-edit.go"
  wait "$building" || status=$?
  test_exp "$status" != 0
  match_text 'the toolchain changed during the build' "$W/toolchain-edit.out"
  test_cmd_eq 0 restarts toolchain-edit
  test_exp ! -e "$tree/$OUT/M.trace"
  remote_build toolchain-back "$tree" -v "$LAST:elabArts"
  match_text 'Build completed successfully' "$W/toolchain-back.out"
}

failed=()
for name in $ROWS; do
  echo "== $name"
  # In the background, since `set -e` does nothing in the condition of an `if`
  (set -e; "row_$name") &
  if wait $!; then echo "ROW $name: PASS"; else echo "ROW $name: FAIL"; failed+=("$name"); fi
done
echo "ROWS FAILED: ${failed[*]:-none}"
test "${#failed[@]}" = 0
rm -f produced.out
