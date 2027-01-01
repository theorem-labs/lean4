#!/usr/bin/env bash
# A compile whose usage recorders' heap could not be reserved (LINUX-2693, LINUX-4034's c-heartbeats): `lean` records no
# reads, its question trace carries the flag `recorderHeap` with the failure, and its contribution record is not
# `complete`; the decision then keeps neither that module (rule `uncacheable:recorderHeap`) nor any module that imports
# it, directly or not: the self-check of each of that module's compiles refuses its entry (`incomplete-closure`, naming the
# incomplete one), so its next decision finds none (`no-entry`). The test-only `LEAN_USAGE_HEAP_RESERVE_TEST=4611686018427387904`
# (2^62 bytes, which the kernel refuses) forces the failure, set only for A's compiles. T.C imports T.B, which imports T.A,
# which imports T.Z; the edit changes a definition of Z that nothing reads, which the decision keeps A, B and C for when
# the reservation succeeds.
#
# Cases (CASES, default all):
#   failed    the knob on A's compiles in both builds: after the edit, A compiles (`uncacheable:recorderHeap`), B and C
#             compile, refused for T.A's record in both builds (`usage_refused`, `incomplete-closure`); A's trace names the
#             failure and its record is not complete; B's and C's are complete and have no such flag
#   reserved  control: the same without the knob keeps A, B and C
#   cache     `failed` once more in a fresh workspace that restores A from Lake's artifact cache: the restored record is
#             not complete, and after the edit B and C compile as in `failed`. No question trace comes with a restore
#             (usageTraceTravels), so A's compile there writes the first one that can name the failure
#   silent    with recording off (no question-trace flags, with `--reads`), a failed reservation changes nothing: no
#             standard error, and the `.olean`, `.ilean` and read record are those of a compile without the knob
#   reserve   (Linux) `lean` reserves the heap with recording on and off; Lake and an executable built by Lake reserve
#             nothing (their `VmSize`)
#   shifted   the reservation case on a test of the shifted list (LINUX-2693's heartbeat-shifted-46-md v1): T.S is
#             tests/elab/simpAutoUnfold.lean, whose commands 22:0, 25:0 and 32:0 shifted before the heap fix, with
#             `import T.Z ` put before its first line so that each command keeps its position, and T.I imports T.S.
#             In `hbon` T.S compiles with the knob in both builds and T.I without it; `shok` builds the same without the
#             knob; `hbof` (the store's cutoff disabled) compiles T.S with the knob and without it. Each compile gets
#             `LEAN_HEARTBEAT_REPORT=1` (`LAKE_LEAN_ENV`) and `-DElab.async=false`, and Lake holds each compile of T.S
#             before it publishes (`LAKE_TEST_HOLD_PUBLISH`) while the test keeps its `.hbreport`. Rows:
#               stderr      T.S's compile after the edit logs the failure on its standard error (its trace's log)
#               record      T.S's question trace has the flag `recorderHeap` naming the failure, and no question that a
#                           recorder makes: no command asks one (`shok`'s do), and the trace holds only the writer's own,
#                           C1's `const` and `resolve` of the names that the outputs and the info trees hold (row 1) and the
#                           three that every compile asks (`tables`, `inits`, `importConflicts`: rows 15, 16 and 33); its
#                           contribution record is not complete. `shok`'s trace is the one of its compile, before the edit:
#                           a keep leaves none
#               reads       T.S's read record (`.reads.json`) is that of `shok`'s compile, before the edit: after it `shok`
#                           holds the record of a keep, which says so in a line of its own (`ModuleReads.withLoads`)
#               heartbeats  c-heartbeats' rule (`hbrule.py`, as tests/elab/usageHeartbeatExact.lean has it) over that
#                           compile and two more in `hbon` against three with the knob in `hbof` (the store's cutoff
#                           disabled; Lake records on both sides, so recording off against on is
#                           usageHeartbeatExact's refused-reservation check), then twelve and twenty-four a side for a
#                           command that differs: each shifted command is compared and none differs
#               decision    after the edit T.S compiles (`uncacheable:recorderHeap`) and T.I compiles
#                           too, refused for T.S's record in both builds (`usage_refused`, `incomplete-closure`); T.I's
#                           trace has no such flag
#               keep        in `shok` the edit keeps T.S and T.I, so it is one that a keep passes (INVALID otherwise)
#               cutoff-off  in `hbof` the compile with the knob writes the `.olean`, `.ilean`, `.c`, read record and log
#                           (its messages and standard error) of the compile without it
# HB_ARM (controls of `shifted`'s heartbeat row): `prefix` adds `LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST=1` and
# `LEAN_USAGE_HEAP_COMPILE_HEAP_TEST=1` to the knob on both sides, the pre-fix recorder kept on after the failure, and the
# row must fail on a shifted command; `heaponly` adds the fallback alone, today's recorder in the compile's arenas, and
# the row is reported with no required outcome. The recorders then run, so the record row reports T.S's questions.
source ../common.sh
./clean.sh
: "${CASES=failed reserved cache silent reserve shifted}"
: "${HB_ARM=}"
unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE LEAN_USAGE_HEAP_RESERVE_TEST LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST \
  LEAN_USAGE_HEAP_COMPILE_HEAP_TEST LAKE_LEAN_ENV LEAN_HEARTBEAT_REPORT LAKE_TEST_HOLD_PUBLISH LAKE_USAGE_DECISIONS
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
REFUSE=4611686018427387904
WHY='recorder heap not reserved: '
LIB=.lake/build/lib/lean/T
ZERO_ID=0000000000000000000000000000000000000000000000000000000000000000
# `shifted`: the test of the shifted list, its shifted commands by `.hbreport` key, and c-heartbeats' rule
SHIFTED_SRC=$(cd ../../../elab && pwd)/simpAutoUnfold.lean
SHIFTED_CMDS=("22:0 Lean.Parser.Command.declaration" "25:0 Lean.Parser.Command.declaration"
  "32:0 Lean.Parser.Command.declaration")
HBRULE=$PWD/hbrule.py
QCONTRIB=$PWD/../qcontrib.lean
# the knob of `shifted`'s compiles of T.S, with the heartbeat row's control arm
KNOB=(LEAN_USAGE_HEAP_RESERVE_TEST=$REFUSE)
case $HB_ARM in
  '') ;;
  prefix) KNOB+=(LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST=1 LEAN_USAGE_HEAP_COMPILE_HEAP_TEST=1) ;;
  heaponly) KNOB+=(LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST=1) ;;
  *) echo "unknown HB_ARM $HB_ARM"; exit 1 ;;
esac
mkdir -p work && cd work
fails=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }

# pkg DIR: the package, state 0
pkg() {
  rm -rf "$1"; mkdir -p "$1/T"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n\n[[lean_exe]]\nname = "vm"\nroot = "Vm"\n' \
    > "$1/lakefile.toml"
  printf 'def T.z := 1\ndef T.zUnused := 0\n' > "$1/T/Z.lean"
  printf 'import T.Z\ndef T.a := T.z + 1\n' > "$1/T/A.lean"
  printf 'import T.A\ndef T.b := T.a + 1\n' > "$1/T/B.lean"
  printf 'import T.B\ndef T.c := T.b + 1\n' > "$1/T/C.lean"
  # the size of the process's mappings, from /proc/self/status
  printf 'def main : IO Unit := do\n  for l in (← IO.FS.readFile "/proc/self/status").splitOn "\\n" do\n    if l.startsWith "VmSize:" then IO.println l\n' \
    > "$1/Vm.lean"
}
# edit DIR N: a new value of Z's unread definition
edit() { printf 'def T.z := 1\ndef T.zUnused := %s\n' "$2" > "$1/T/Z.lean"; }
# build DIR KNOB LOG: Z, then A (with the knob if KNOB), then the rest, the decisions of each step in LOG.decisions
build() {
  local knob=$2
  (cd "$1" && LAKE_USAGE_DECISIONS="$PWD/$3.d1" "$LAKE" build -v T.Z > "$3.1" 2>&1) || return 1
  (cd "$1" && if [ -n "$knob" ]; then export LEAN_USAGE_HEAP_RESERVE_TEST=$REFUSE; fi &&
    LAKE_USAGE_DECISIONS="$PWD/$3.d2" "$LAKE" build -v T.A > "$3.2" 2>&1) || return 1
  (cd "$1" && LAKE_USAGE_DECISIONS="$PWD/$3.d3" "$LAKE" build -v T.C > "$3.3" 2>&1) || return 1
  cat "$1/$3.1" "$1/$3.2" "$1/$3.3" > "$1/$3"
  cat "$1/$3.d1" "$1/$3.d2" "$1/$3.d3" > "$1/$3.decisions" 2>/dev/null || true
}
# field DIR LOG MOD FIELD: a field of MOD's last decision record in LOG.decisions, or `none`
field() { usage_decision "$1/$2.decisions" "$3" "$4" 2>/dev/null || echo none; }
# flag_detail FILE: the detail of the trace's `recorderHeap` flag, or nothing
flag_detail() { qtrace_dump "$1" | sed -n 's/^flag recorderHeap: //p'; }
# questions FILE: the number of questions the trace asked; asking FILE: the number of commands that asked one
questions() { qtrace_dump "$1" | grep -c '^question ' || true; }
asking() { qtrace_dump "$1" | grep -c '^  questions ' || true; }
# recorded_kinds FILE: the kinds of the trace's questions that the writer never asks by itself, so a recorder made them
recorded_kinds() {
  qtrace_dump "$1" | awk '/^question /{print $3}' | sort -u | grep -vxE 'const|resolve|tables|inits|importConflicts' | tr '\n' ' ' || true
}
# complete FILE: whether the contribution record is complete (`true`/`false`)
complete() { lean --run "$QCONTRIB" dump "$1" | sed -n 's/^complete //p'; }

# failed_checks DIR LOG FIRST: A compiled for its flag, B and C refused for A's incomplete record, in the build of LOG and
# in the one that first compiled them, whose decisions are FIRST
failed_checks() {
  local d=$1 log=$2 first=$3 m out
  for m in A B C; do echo "decision of T.$m: $(field "$d" "$log" "T.$m" verdict) $(field "$d" "$log" "T.$m" rule) \
provider $(field "$d" "$log" "T.$m" provider)"; done
  [ "$(field "$d" "$log" T.A verdict)" = compile ] || fail "$log: T.A was not compiled again"
  [ "$(field "$d" "$log" T.A rule)" = uncacheable:recorderHeap ] || fail "$log: T.A's rule is not uncacheable:recorderHeap"
  for m in B C; do
    if out=$(usage_refused "$(usage_store "$d")" "T.$m" incomplete-closure T.A "$first" "$d/$log.decisions" 2>&1); then
      echo "$log: T.$m is refused for T.A's record in both its builds"
    else fail "$log: T.$m is not refused for T.A's record in both its builds: $out"; fi
    [ -z "$(flag_detail "$d/$LIB/$m.qtrace")" ] || fail "$log: T.$m's own trace names a failure"
    [ "$(complete "$d/$LIB/$m.qcontrib")" = true ] || fail "$log: T.$m's own record is not complete"
  done
  case "$(flag_detail "$d/$LIB/A.qtrace")" in
    "$WHY"*) ;;
    *) fail "$log: T.A's trace does not name the failure: '$(flag_detail "$d/$LIB/A.qtrace")'" ;;
  esac
  [ "$(complete "$d/$LIB/A.qcontrib")" = false ] || fail "$log: T.A's record is complete"
}

# spkg DIR: `shifted`'s package, state 0: T.Z, T.S (the shifted test with `import T.Z ` before its first line), T.I
spkg() {
  rm -rf "$1"; mkdir -p "$1/T" "$1/hb"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\nmoreLeanArgs = ["-DElab.async=false"]\n' \
    > "$1/lakefile.toml"
  printf 'def T.z := 1\ndef T.zUnused := 0\n' > "$1/T/Z.lean"
  { printf 'import T.Z '; cat "$SHIFTED_SRC"; } > "$1/T/S.lean"
  printf 'import T.S\ndef T.i := append [1] [2]\n' > "$1/T/I.lean"
}
# slake DIR LOG KNOB TARGET [KEEP]: `lake build -v TARGET` in DIR, its output in DIR/LOG and its decisions in DIR/LOG.d,
# with `KNOB` if KNOB is 1; with KEEP, T.S's compile is held before it publishes while its `.hbreport`, which `lean`
# writes beside the staged `.olean`, is copied to KEEP
slake() {
  local dir=$1 log=$2 target=$4 keep=${5:-} hold= pid staged= i
  local -a env=(LAKE_USAGE_DECISIONS="$PWD/$1/$2.d" LAKE_LEAN_ENV=LEAN_HEARTBEAT_REPORT LEAN_HEARTBEAT_REPORT=1)
  if [ "$3" = 1 ]; then env+=("${KNOB[@]}"); fi
  if [ -n "$keep" ]; then
    hold=$(mktemp -d "$PWD/hold.XXXXXX"); : > "$hold/T.S.hold"; env+=(LAKE_TEST_HOLD_PUBLISH="$hold")
  fi
  (cd "$dir" && env "${env[@]}" "$LAKE" build -v "$target" > "$log" 2>&1) &
  pid=$!
  if [ -n "$keep" ]; then
    for i in $(seq 3000); do
      staged=$(cat "$hold/T.S.staged" 2>/dev/null) || staged=
      case $staged in *.olean) break ;; esac
      kill -0 $pid 2>/dev/null || break
      sleep 0.1
    done
    case $staged in /*) ;; ?*) staged=$dir/$staged ;; esac
    case $staged in *.olean) cp "${staged%.olean}.hbreport" "$keep" || true ;; esac
    : > "$hold/T.S.go"
  fi
  wait $pid
}
# sbuild DIR KNOB LOG [KEEP]: Z, then T.S (with the knob if KNOB is 1, its `.hbreport` kept as KEEP), then T.I without
# it; the decisions of each step in LOG.decisions
sbuild() {
  slake "$1" "$3.1" '' T.Z || return 1
  slake "$1" "$3.2" "$2" T.S "${4:-}" || return 1
  slake "$1" "$3.3" '' T.I || return 1
  cat "$1/$3.1" "$1/$3.2" "$1/$3.3" > "$1/$3"
  cat "$1/$3.1.d" "$1/$3.2.d" "$1/$3.3.d" > "$1/$3.decisions" 2>/dev/null || true
}
# hbcount DIR: the number of `.hbreport`s kept in DIR/hb
hbcount() { local f n=0; for f in "$1"/hb/*.hbreport; do if [ -e "$f" ]; then n=$((n + 1)); fi; done; echo $n; }
# hbcompile DIR: T.S compiled once more in DIR with the knob (its trace removed, so that Lake compiles it), its
# `.hbreport` kept as the next DIR/hb/N.hbreport
hbcompile() {
  local n
  n=$(( $(hbcount "$1") + 1 ))
  rm -f "$1/$LIB/S.trace"
  slake "$1" "hb$n.log" 1 T.S "$1/hb/$n.hbreport" && [ -s "$1/hb/$n.hbreport" ]
}
# trace_log FILE: the entries of a Lake trace's log at level info and above, one JSON object a line
trace_log() {
  python3 -c 'import json, sys
for e in json.load(open(sys.argv[1])).get("log", []):
    if e.get("level") != "trace": print(json.dumps(e, sort_keys=True))' "$1"
}
# keep_outs DIR TO: T.S's outputs, read record and trace in DIR, copied to TO
keep_outs() {
  mkdir -p "$2"
  cp "$1/$LIB/S.olean" "$1/$LIB/S.ilean" "$1/$LIB/S.reads.json" "$1/$LIB/S.trace" "$1/.lake/build/ir/T/S.c" "$2/"
}
sfail() { fail "shifted $*"; }
sinvalid() { echo "INVALID: shifted $*"; fails=$((fails + 1)); }
# row_ok ROW BEFORE: ROW passed if no failure came after BEFORE
row_ok() { if [ "$fails" = "$2" ]; then echo "shifted $1: ok"; fi; }
# fields TAG N [SEP]: field N of each line of `$out` (`hbrule.py`'s output) whose first field is TAG; fields are
# separated by tabs, or by SEP
fields() { local sep=${3:-$'\t'}; printf '%s\n' "$out" | awk -F"$sep" -v t="$1" -v n="$2" '$1 == t {print $n}'; }

for case in $CASES; do
  echo "== case $case"
  case $case in
    failed|reserved)
      knob=; [ $case = failed ] && knob=1
      pkg $case
      build $case "$knob" s0.log || fail "$case: the first build failed"
      edit $case 1
      build $case "$knob" s1.log || fail "$case: the build after the edit failed"
      if [ $case = failed ]; then
        failed_checks $case s1.log $case/s0.log.decisions
      else
        for m in A B C; do
          [ "$(field $case s1.log "T.$m" verdict)" = keep ] ||
            fail "reserved: T.$m was not kept ($(field $case s1.log "T.$m" rule))"
          [ "$(complete "$case/$LIB/$m.qcontrib")" = true ] || fail "reserved: T.$m's record is not complete"
        done
      fi ;;
    cache)
      export LAKE_CACHE_DIR="$PWD/cache-dir" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
      rm -rf cache-dir
      pkg cache1
      build cache1 1 s0.log || fail "cache: the first build failed"
      pkg cache
      build cache 1 r0.log || fail "cache: the restoring build failed"
      echo "restoring build of T.A:"; grep -E 'T\.A( |$|:)' cache/r0.log | grep -v '^\$' | head -n 8 || true
      if grep -qE '(Built|Building|Compiling) T\.A( |$|:)' cache/r0.log; then fail "cache: T.A was compiled, not restored"; fi
      [ ! -e cache/$LIB/A.qtrace ] || fail "cache: a question trace of T.A came with the restore"
      [ "$(complete cache/$LIB/A.qcontrib)" = false ] || fail "cache: the restored record of T.A is complete"
      edit cache 1
      build cache 1 s1.log || fail "cache: the build after the edit failed"
      # B and C first compiled in `cache1`; the restoring build took them, or decided them again, from its cache
      failed_checks cache s1.log cache1/s0.log.decisions
      export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false ;;
    silent)
      # both compiles write the same paths, moved aside after each; a read record's `create` rows then differ only in
      # the created file's fingerprint (its time and inode), which the comparison leaves out
      # `knob` refuses the reservation; `both` also sets the test-only fallback, which acts only after a refusal and
      # only where recording is on
      rm -rf silent; mkdir -p silent/off silent/knob silent/both
      printf 'def s := 1\n' > silent/S.lean
      for v in off knob both; do
        (cd silent && rm -f S.olean S.ilean S.reads &&
          if [ $v != off ]; then export LEAN_USAGE_HEAP_RESERVE_TEST=$REFUSE; fi &&
          if [ $v = both ]; then export LEAN_USAGE_HEAP_SHARED_FALLBACK_TEST=1; fi &&
          lean -o S.olean -i S.ilean --reads=S.reads S.lean > $v/out 2> $v/err && mv S.olean S.ilean S.reads $v/) ||
          fail "silent: lean failed ($v)"
      done
      for v in knob both; do
        [ ! -s silent/$v/err ] || fail "silent: standard error with recording off ($v): $(cat silent/$v/err)"
        [ ! -s silent/$v/out ] || fail "silent: standard output with recording off ($v)"
        for f in S.olean S.ilean; do
          cmp -s silent/off/$f silent/$v/$f || fail "silent: $f differs with recording off ($v)"
        done
        python3 - silent/off/S.reads silent/$v/S.reads <<'PY' || fail "silent: the read record differs with recording off ($v)"
import json, sys
def rows(p):
    j = json.load(open(p))
    j['reads'] = [r[:3] + ['', '', ''] + r[6:] if r[1] == 'create' else r for r in j['reads']]
    return j
a, b = rows(sys.argv[1]), rows(sys.argv[2])
if a != b:
    ra, rb = {tuple(r) for r in a['reads']}, {tuple(r) for r in b['reads']}
    print('only without the switches:', sorted(ra - rb)[:5]); print('only with them:', sorted(rb - ra)[:5])
    sys.exit(1)
PY
      done
      # the same compile with the question-trace flags: the line on standard error, and the trace names the failure
      (cd silent && LEAN_USAGE_HEAP_RESERVE_TEST=$REFUSE lean -o U.olean --qtrace=U.qtrace --qcontrib=U.qcontrib \
        --qtrace-identity=$ZERO_ID S.lean > uout 2> uerr) || fail "silent: lean with the question-trace flags failed"
      echo "with recording on, standard error: $(cat silent/uerr)"
      grep -qF "$WHY" silent/uerr || fail "silent: no line on standard error with recording on and the knob"
      case "$(flag_detail silent/U.qtrace)" in
        "$WHY"*) ;;
        *) fail "silent: the trace does not name the failure: '$(flag_detail silent/U.qtrace)'" ;;
      esac
      [ "$(complete silent/U.qcontrib)" = false ] || fail "silent: the record is complete" ;;
    reserve)
      if [ ! -r /proc/self/status ]; then echo "reserve: no /proc/self/status, skipped"; continue; fi
      big=$((60 * 1024 * 1024))  # kB: the heap's reservation is 64 GiB
      kib() { grep -o '[0-9]\+' | head -n 1; }
      pkg reserve
      printf '#eval do\n  for l in (← IO.FS.readFile "/proc/self/status").splitOn "\\n" do\n    if l.startsWith "VmSize:" then IO.println l\n' \
        > reserve/V.lean
      for v in on off; do
        u=(); [ $v = on ] && u=(--qtrace=V.qtrace --qtrace-identity=$ZERO_ID)
        n=$(cd reserve && lean -o V.olean ${u[@]+"${u[@]}"} V.lean | kib)
        echo "lean, recording $v: VmSize $n kB"
        [ -n "$n" ] && [ "$n" -ge $big ] || fail "reserve: lean with recording $v reserved no heap ($n kB)"
      done
      out=$(cd reserve && "$LAKE" env sh -c 'cat /proc/$PPID/comm; grep VmSize /proc/$PPID/status')
      echo "lake env: $out"
      grep -q lake <<< "${out%%$'\n'*}" || fail "reserve: the parent of the command is not lake ($out)"
      n=$(echo "$out" | tail -n 1 | kib)
      [ -n "$n" ] && [ "$n" -lt $big ] || fail "reserve: Lake reserved the heap ($n kB)"
      (cd reserve && "$LAKE" build vm > vm.log 2>&1) || fail "reserve: lake build vm failed"
      n=$(cd reserve && .lake/build/bin/vm | kib)
      echo "built executable: VmSize $n kB"
      [ -n "$n" ] && [ "$n" -lt $big ] || fail "reserve: the built executable reserved the heap ($n kB)" ;;
    shifted)
      echo "the test: $SHIFTED_SRC; its shifted commands: ${SHIFTED_CMDS[*]}; the knob: ${KNOB[*]}"
      # with the reservation working, the edit keeps T.S and T.I
      b=$fails
      spkg shok
      { sbuild shok '' s0.log && cp "shok/$LIB/S.reads.json" shok/compiled.reads.json &&
        cp "shok/$LIB/S.qtrace" shok/compiled.qtrace && edit shok 1 &&
        sbuild shok '' s1.log; } || sinvalid "keep: a build failed"
      for m in S I; do
        [ "$(field shok s1.log "T.$m" verdict)" = keep ] ||
          sinvalid "keep: with its reservation working, T.$m is not kept after the edit ($(field shok s1.log "T.$m" rule))"
      done
      row_ok keep $b
      # the case: T.S with the knob in both builds, its compile after the edit held while its `.hbreport` is kept
      spkg hbon
      { sbuild hbon 1 s0.log && edit hbon 1 && sbuild hbon 1 s1.log hbon/hb/1.hbreport; } ||
        sinvalid "a build of the case failed"
      b=$fails
      for m in S I; do echo "decision of T.$m: $(field hbon s1.log "T.$m" verdict) $(field hbon s1.log "T.$m" rule)"; done
      case "$(field hbon s1.log T.S verdict)" in
        keep) sfail "decision: T.S was kept after the import edit" ;;
        compile)
          [ "$(field hbon s1.log T.S rule)" = uncacheable:recorderHeap ] ||
            sfail "decision: T.S's rule is not uncacheable:recorderHeap" ;;
        *) sinvalid "decision: after the edit T.S was neither compiled nor kept" ;;
      esac
      case "$(field hbon s1.log T.I verdict)" in
        keep) sfail "decision: T.I was kept after the import edit" ;;
        compile)
          out=$(usage_refused "$(usage_store hbon)" T.I incomplete-closure T.S hbon/s0.log.decisions \
            hbon/s1.log.decisions 2>&1) || sfail "decision: T.I is not refused for T.S's record in both its builds: $out" ;;
        *) sinvalid "decision: after the edit T.I was neither compiled nor kept" ;;
      esac
      [ -z "$(flag_detail hbon/$LIB/I.qtrace)" ] || sfail "decision: T.I's own trace names a failure"
      row_ok decision $b
      b=$fails
      if [ -f hbon/$LIB/S.trace ]; then trace_log hbon/$LIB/S.trace > hbon/S.log.json; else : > hbon/S.log.json; fi
      echo "T.S's log after the edit: $(cat hbon/S.log.json)"
      grep -qF "$WHY" < <(grep -F 'stderr:' hbon/S.log.json) || sfail "stderr: T.S's compile logged no failure on its standard error"
      row_ok stderr $b
      b=$fails
      echo "T.S's trace: flag '$(flag_detail hbon/$LIB/S.qtrace)', questions $(questions hbon/$LIB/S.qtrace), commands \
that ask $(asking hbon/$LIB/S.qtrace), recorded kinds '$(recorded_kinds hbon/$LIB/S.qtrace)', record complete \
$(complete hbon/$LIB/S.qcontrib); shok's T.S: questions $(questions shok/compiled.qtrace), commands that ask \
$(asking shok/compiled.qtrace), recorded kinds '$(recorded_kinds shok/compiled.qtrace)'"
      if [ "$(asking shok/compiled.qtrace)" = 0 ] || [ -z "$(recorded_kinds shok/compiled.qtrace)" ]; then
        sinvalid "record: shok's trace of T.S has no question of a recorder, so none here proves nothing"
      fi
      if [ "$(asking hbon/$LIB/S.qtrace)" != 0 ] || [ -n "$(recorded_kinds hbon/$LIB/S.qtrace)" ]; then
        if [ -n "$HB_ARM" ]; then echo "record: HB_ARM=$HB_ARM keeps the recorders on: T.S asks $(questions hbon/$LIB/S.qtrace)"
        else sfail "record: T.S's trace has questions of a recorder: $(asking hbon/$LIB/S.qtrace) commands ask, kinds \
$(recorded_kinds hbon/$LIB/S.qtrace)"; fi
      fi
      case "$(flag_detail hbon/$LIB/S.qtrace)" in
        "$WHY"*) ;;
        *) sfail "record: T.S's trace does not name the failure" ;;
      esac
      [ "$(complete hbon/$LIB/S.qcontrib)" = false ] || sfail "record: T.S's record is complete"
      row_ok record $b
      b=$fails
      echo "T.S's read record: $(cat hbon/$LIB/S.reads.json); shok's compile's: $(cat shok/compiled.reads.json); \
shok's keep's: $(cat shok/$LIB/S.reads.json)"
      cmp -s hbon/$LIB/S.reads.json shok/compiled.reads.json ||
        sfail "reads: T.S's read record is not that of shok's compile of T.S"
      row_ok reads $b
      # the side with recording's decision off: the store's cutoff disabled, T.S compiled with the knob, then without it
      b=$fails
      spkg hbof; edit hbof 1
      usage_cutoff_off hbof
      { slake hbof z.log '' T.Z && slake hbof hb1.log 1 T.S hbof/hb/1.hbreport && [ -s hbof/hb/1.hbreport ] &&
        keep_outs hbof hbof/knob; } || sinvalid "cutoff-off: the compile with the knob failed"
      while [ "$(hbcount hbof)" -lt 3 ]; do hbcompile hbof || { sinvalid "heartbeats: a compile in hbof failed"; break; }; done
      { rm -f hbof/$LIB/S.trace && slake hbof plain.log '' T.S && keep_outs hbof hbof/plain; } ||
        sinvalid "cutoff-off: the compile without the knob failed"
      for f in S.olean S.ilean S.c S.reads.json; do
        cmp -s hbof/knob/$f hbof/plain/$f || sfail "cutoff-off: T.S's $f differs with the knob"
      done
      trace_log hbof/knob/S.trace > hbof/knob.log.json || true
      trace_log hbof/plain/S.trace > hbof/plain.log.json || true
      echo "with the cutoff off, T.S's log with the knob: $(cat hbof/knob.log.json); without it: $(cat hbof/plain.log.json)"
      # the knob's line on standard error is the one difference recording makes to the log; the compile without the
      # knob has none
      grep -vF "$WHY" hbof/knob.log.json > hbof/knob.log.rest.json || true
      cmp -s hbof/knob.log.rest.json hbof/plain.log.json || sfail "cutoff-off: T.S's log differs with the knob"
      row_ok cutoff-off $b
      # c-heartbeats' rule: T.S's compile after the edit and two more against three with the cutoff off, then twelve and
      # twenty-four a side for a command that differs
      b=$fails
      python3 "$HBRULE" selftest || sinvalid "heartbeats: the rule's judgement fails its own check"
      if [ ! -s hbon/hb/1.hbreport ]; then sinvalid "heartbeats: no .hbreport of T.S's compile after the edit"
      else
        while [ "$(hbcount hbon)" -lt 3 ]; do
          hbcompile hbon || { sinvalid "heartbeats: a compile in hbon failed"; break; }
        done
        args=(); for k in "${SHIFTED_CMDS[@]}"; do args+=("--shifted=$k"); done
        out=$(python3 "$HBRULE" judge hbof/hb hbon/hb 3 "${args[@]}") || sinvalid "heartbeats: the reports cannot be read"
        echo "$out"
        compared=$(fields COMPARED 2 ' ')
        unjudged=()
        while IFS=$'\t' read -r tag k off on; do
          if [ "$tag" = SHIFTED ] && { [ "$off" = - ] || [ "$on" = - ]; }; then unjudged+=("$k"); fi
        done <<< "$out"
        for k in ${unjudged[@]+"${unjudged[@]}"}; do
          sinvalid "heartbeats: the shifted command $k is not the same in each side's three compiles"
        done
        pending=(); while IFS= read -r k; do pending+=("$k"); done < <(fields PENDING 2)
        differ=()
        for m in 12 24; do
          [ ${#pending[@]} -gt 0 ] || break
          while [ "$(hbcount hbon)" -lt $m ]; do hbcompile hbon || break; done
          while [ "$(hbcount hbof)" -lt $m ]; do hbcompile hbof || break; done
          out=$(python3 "$HBRULE" judge hbof/hb hbon/hb $m "${pending[@]}") || sinvalid "heartbeats: $m reports cannot be read"
          echo "$out"
          while IFS= read -r t; do differ+=("$t"); done < <(fields DIFFER 3)
          pending=(); while IFS= read -r k; do pending+=("$k"); done < <(fields PENDING 2)
        done
        among=()
        for t in ${differ[@]+"${differ[@]}"}; do
          for k in "${SHIFTED_CMDS[@]}"; do case $t in "$k: "*) among+=("$t") ;; esac; done
        done
        text="${#differ[@]} differ: [$(IFS=';'; echo ${differ[@]+"${differ[*]}"})]; shifted among them: \
[$(IFS=';'; echo ${among[@]+"${among[*]}"})]"
        if [ ${#differ[@]} = 0 ]; then echo "heartbeats: $compared commands compared, each the same"
        elif [ "$HB_ARM" = heaponly ]; then echo "heartbeats, HB_ARM=heaponly (no required outcome): $text"
        else sfail "heartbeats: with the reservation refused alike, commands differ with the cutoff off (HB_ARM=$HB_ARM): $text"
        fi
      fi
      if [ "$HB_ARM" != heaponly ]; then row_ok heartbeats $b; fi ;;
    *) fail "unknown case $case" ;;
  esac
done
[ $fails = 0 ] || { echo "$fails failure(s)"; exit 1; }
echo "all cases passed: $CASES"
