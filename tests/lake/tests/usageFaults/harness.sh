#!/usr/bin/env bash
# The harness of the fault suite (`cases.sh`). Each case is a package built in state 0, changed to state 1 and built
# again; a case with `CASE_s2` changes once more and builds a third time. A state may also plant a fault: a file in the
# build tree, a blob of the local store (`<cache>/usage/v1`) or its `ctl/cutoff`. Verdicts are judged from the
# DECISION.json lines that `LAKE_USAGE_DECISIONS` collects (`verdict`, `rule`, `question`, read with `usage_decision`),
# never from the log. Then the final tree is compared with a clean build of the same sources at the same path with an
# empty store: whether the build succeeds, the messages of every module, and every `.olean`, `.olean.server`,
# `.olean.private`, `.ilean`, `.ir`, `.ir.sig` and C file must agree, so a wrong keep fails even where the case's own
# expectations would not see it.
source "$(dirname "${BASH_SOURCE[0]}")/../common.sh"
uf_here=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
uf_tool() { python3 "$uf_here/uftool.py" "$@"; }

# With the artifact cache off, every reuse past an up-to-date Lake trace is a `decide` keep, never a cache restore.
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_CACHE_DIR

rm -rf work
mkdir -p work
cd work
uf_work=$PWD

# LAKE_USAGE_DELTA_CHECK=1 runs the suite with the check of the comparison: beside each decision, Lake answers every
# question that it takes as unchanged in full, and a difference is an error of that module's build
# (`Lake.Usage.decide`). The case then fails (`uf_delta_check`), also one whose build is to fail; and a run in which the
# check compared no answer is UNKNOWN. Its control is LAKE_USAGE_DELTA_PLANT=blind beside it, which takes every answer
# as unchanged. The suite then passes only where the check refused a decision, whatever its cases say.
uf_checked=${LAKE_USAGE_DELTA_CHECK:-0}
uf_plant=${LAKE_USAGE_DELTA_PLANT:-}
if [ -n "$uf_plant" ] && [ "$uf_checked" != 1 ]; then
  echo "UNKNOWN: LAKE_USAGE_DELTA_PLANT=$uf_plant without LAKE_USAGE_DELTA_CHECK=1: no check could refuse the fault"
  exit 1
fi

# The case's files: its package `work/CASE`, and beside it `CASE.LABEL.log` and `CASE.LABEL.dec` for each build (labels
# 0, 1, 2; a state may build a part under a label of its own), its store's cache `CASE.cache`, the copies its plants
# save (`CASE.saved`), the build-tree files it planted (`CASE.planted`) and its failures (`CASE.fails`).

# uf_lake LABEL [TARGET...]: `lake build -v` in the current package, with the case's store and decision file. As a build
# outside the tests, its compiles write no question trace, but in a case with `CASE_trace=1`, whose check reads one.
uf_lake() {
  local label=$1 trace="${UF_CASE}_trace"
  shift
  LAKE_USAGE_FULL_TRACE=${!trace:-0} LAKE_CACHE_DIR="$UF_CACHE" LAKE_USAGE_DECISIONS="$UF_OUT.$label.dec" \
    LAKE_USAGE_DELTA_COUNTS="$UF_OUT.$label.counts" "$LAKE" build -v "$@" > "$UF_OUT.$label.log" 2>&1
}

# With the check of the comparison: the case fails where the check refused a decision of one of its builds. Its line
# gives how many decisions took answers as unchanged, how many answers they took, and how many decisions were refused.
uf_delta_check() {
  local refused
  [ "$uf_checked" = 1 ] || return 0
  # a build can print one error twice: each module once for each build
  refused=$(grep -Ho 'LAKE_USAGE_DELTA_CHECK: [^:]*' "$UF_OUT".*.log | sort -u) || true
  if [ -n "$refused" ]; then
    uf_fail "the check of the comparison refuses:" \
      "$(grep -h 'LAKE_USAGE_DELTA_CHECK: ' "$UF_OUT".*.log | awk 'NR == 1 { print substr($0, 1, 600) }')"
  fi
  # The sixth field of a decision's line is the number of answers that the check compared and let pass (`DeltaOut.log`)
  cat "$UF_OUT".*.counts 2> /dev/null | awk -F '\t' -v refused="$(grep -c . <<< "$refused")" \
    '$6 > 0 { n++; q += $6 } END { printf "DELTA-CHECK decisions=%d answers=%d refused=%d\n", n, q, refused }' |
    tee -a "$uf_work/delta-check"
}

uf_fail() {
  echo "FAILURE: $UF_CASE: $*"
  echo "$*" >> "$UF_OUT.fails"
}
# A difference from the clean build: a failure, except in an out-of-model case (`$1` nonempty), where it is the wrong
# keep the case documents, reported and kept in `$UF_OUT.oom` for the case's control.
uf_cmp_fail() {
  local oom=$1
  shift
  if [ -n "$oom" ]; then
    echo "OUT-OF-MODEL: $UF_CASE: $*"
    echo "$*" >> "$UF_OUT.oom"
  else
    uf_fail "$@"
  fi
}

# The build whose decisions `uf_expect` and `uf_expect_field` read (default 1).
uf_at() { uf_cur=$1; }

# uf_expect MODULE keep | compile [RULE [QUESTION-ERE]] | none | notkeep | notcompile: the decision record of MODULE in
# the build `uf_at` names. `none`: no record (an up-to-date Lake trace decides nothing). `notkeep`: no keep record (a
# compile, no record, or no decision file: the clean comparison then shows whether the module was built again).
# `notcompile`: a keep or no record, for a module whose inputs stay byte for byte the same. A question is matched
# against the record's `question` (`<kind> <names> [<words>] [<field>]`) as a POSIX ERE.
uf_expect() {
  local m=$1 want=$2 rule=${3:-} re=${4:-}
  local f="$UF_OUT.$uf_cur.dec" v r q records ok=1
  v=$(usage_decision "$f" "$m" verdict) || :
  r=$(usage_decision "$f" "$m" rule) || :
  q=$(usage_decision "$f" "$m" question) || :
  case $want in
    keep) [ "$v" = keep ] || ok=0 ;;
    compile)
      [ "$v" = compile ] || ok=0
      if [ -n "$rule" ] && [ "$r" != "$rule" ]; then ok=0; fi
      if [ -n "$re" ] && ! [[ $q =~ $re ]]; then ok=0; fi ;;
    none)
      if ! records=$(uf_tool has-records "$f"); then
        v=$records
        ok=0
      elif [[ $v != "UNKNOWN: no decision for "* ]]; then
        ok=0
      fi ;;
    notkeep) [ "$v" != keep ] || ok=0 ;;
    notcompile) [ "$v" != compile ] || ok=0 ;;
    *) v="no such expectation: $want"; ok=0 ;;
  esac
  local line="$m@$uf_cur expects $want${rule:+ $rule}${re:+ /$re/}: verdict=$v rule=$r question=$q"
  if [ $ok = 1 ]; then echo "EXPECT ok: $line"; else uf_fail "EXPECT $line"; fi
}

# uf_expect_field MODULE FIELD VALUE: a field of MODULE's decision record in the build `uf_at` names.
uf_expect_field() {
  local got
  got=$(usage_decision "$UF_OUT.$uf_cur.dec" "$1" "$2") || :
  if [ "$got" = "$3" ]; then echo "EXPECT ok: $1@$uf_cur $2=$3"; else uf_fail "EXPECT $1@$uf_cur $2=$3: got $got"; fi
}

# uf_expect_refused MODULE RULE PROVIDER: MODULE is never reused, for RULE, by PROVIDER's name, in state 0's build and in
# the one `uf_at` names (`usage_refused`).
uf_expect_refused() {
  local out
  if out=$(usage_refused "$UF_STORE" "$1" "$2" "$3" "$UF_OUT.0.dec" "$UF_OUT.$uf_cur.dec" 2>&1); then
    echo "EXPECT ok: $1@0 and $1@$uf_cur refused by the self-check, $2 ($3), and no entry of $1"
  else uf_fail "EXPECT $1@0 and $1@$uf_cur refused by the self-check, $2 ($3), and no entry of $1: $out"; fi
}

# uf_expect_selfcheck MODULE RULE PROVIDER: the build `uf_at` names compiled MODULE, and its self-check refused the entry
# for RULE, naming PROVIDER (`usage_selfcheck`). For a module that has an entry of an earlier state, under another identity.
uf_expect_selfcheck() {
  local out
  if out=$(usage_selfcheck "$UF_OUT.$uf_cur.dec" "$1" "$2" "$3" 2>&1); then
    echo "EXPECT ok: $1@$uf_cur refused by its self-check, $2 ($3)"
  else uf_fail "EXPECT $1@$uf_cur refused by its self-check, $2 ($3): $out"; fi
}

# uf_expect_log LABEL ERE: the log of build LABEL holds a line that matches the POSIX ERE, such as the error a build
# that must fail fails with.
uf_expect_log() {
  local line
  if line=$(grep -m1 -E -- "$2" "$UF_OUT.$1.log"); then echo "EXPECT ok: log $1 /$2/: $line"
  else uf_fail "EXPECT log $1 /$2/: no line matches"; fi
}

# uf_ctl ENABLED GENERATION: the local store's `ctl/cutoff`.
uf_ctl() {
  local out
  if out=$(uf_tool ctl "$UF_STORE" "$1" "$2" "$(date -u +%Y-%m-%dT%H:%M:%SZ)"); then echo "PLANT $out"
  else uf_fail "plant: $out"; fi
}

# uf_trunc_keys MODULE: cuts the key record of every entry of MODULE in the local store.
uf_trunc_keys() {
  local out
  if out=$(uf_tool trunc-keys "$UF_STORE" "$1"); then echo "PLANT $out"; else uf_fail "plant: $out"; fi
}

# uf_save PATH / uf_plant_saved PATH [KEY]: copy a file of the build tree (`.lake/build/PATH`) aside, and later back
# over the file a build wrote since: as its module's output KEY (`uf_plant_output`), or, with no KEY, its bytes alone.
uf_save() {
  mkdir -p "$(dirname "$UF_OUT.saved/$1")"
  if cp ".lake/build/$1" "$UF_OUT.saved/$1"; then echo "SAVED $1"; else uf_fail "plant: cannot save $1"; fi
}
uf_plant_saved() {
  if cmp -s "$UF_OUT.saved/$1" ".lake/build/$1"; then
    uf_fail "plant: the saved $1 equals the current one, so planting it changes nothing"
  elif [ -n "${2:-}" ]; then
    uf_plant_output "$1" "$2" "$UF_OUT.saved/$1"
  elif cp "$UF_OUT.saved/$1" ".lake/build/$1"; then
    uf_planted "$1"
    echo "PLANT the saved $1"
  else
    uf_fail "plant: cannot plant $1"
  fi
}
# uf_plant_output PATH KEY SRC: puts SRC's bytes at the build-tree file `.lake/build/PATH`, an output of its module, as
# that output: the module's trace (`outputs.KEY`, as `ModuleOutputDescrs` writes it) and the file's `.hash` name the
# planted bytes, so that the module's replay keeps them, and only the importers' decisions can refuse them. A plant of
# the bytes alone is removed by the replay, which compiles the module again (`Module.outputsAtRest`), so no decision
# would see it: after the final build, a planted file that no longer holds its planted bytes fails the case UNKNOWN.
uf_plant_output() {
  local p=$1 out
  if out=$(uf_tool plant-traced ".lake/build/${p%%.*}.trace" "$2" ".lake/build/$p" "$3"); then
    uf_planted "$p"
    mkdir -p "$(dirname "$UF_OUT.plantedbytes/$p")"
    cp ".lake/build/$p" "$UF_OUT.plantedbytes/$p"
    echo "PLANT $out"
  else
    uf_fail "plant: $out"
  fi
}
# A build-tree file the case planted: left out of the comparison with the clean build, whose copy is the real one.
uf_planted() { echo ".lake/build/$1" >> "$UF_OUT.planted"; }
# After the final build: each output `uf_plant_output` planted still holds its planted bytes, so that the importers'
# decisions saw it.
uf_planted_kept() {
  local f p
  [ -d "$UF_OUT.plantedbytes" ] || return 0
  for f in $(cd "$UF_OUT.plantedbytes" && find . -type f | LC_ALL=C sort); do
    p=${f#./}
    if cmp -s "$UF_OUT.plantedbytes/$p" ".lake/build/$p"; then echo "PLANT kept: .lake/build/$p"
    else uf_fail "UNKNOWN: the planted .lake/build/$p does not hold its planted bytes after the build, so no decision saw it"
    fi
  done
}

# uf_expect_saved same | differs PATH: the build-tree file `.lake/build/PATH` has the bytes `uf_save` copied, or other
# bytes. A case states its premise with it, such as "the change leaves the exported `.olean` alone", so that a fixture
# whose change reaches other parts than the case claims fails instead of testing something else.
uf_expect_saved() {
  local want=$1 p=$2 got
  if [ ! -e "$UF_OUT.saved/$p" ] || [ ! -e ".lake/build/$p" ]; then
    uf_fail "fixture: $p is $want since state 0: UNKNOWN, no saved copy or no current file"
    return
  fi
  if cmp -s "$UF_OUT.saved/$p" ".lake/build/$p"; then got=same; else got=differs; fi
  if [ $got = "$want" ]; then echo "PREMISE ok: $p $got since state 0"
  else uf_fail "fixture: $p $got since state 0; the case needs it $want"; fi
}

# uf_selector_locals MODULE NAME: in MODULE's `.qtrace` (decoded by `qtrace.lean` with the toolchain's own codec), the
# commands that asked a `const NAME` question got the local answer (C1 R4) of the selector each asked through: the first
# `publicConst` asker saw no local declaration, a later one saw the declaration's public view, and a `privateConst`
# asker saw its private view, a digest other than the public view's.
uf_selector_locals() {
  local m=$1 out
  if out=$("$LAKE" env lean --run "$uf_here/qtrace.lean" ".lake/build/lib/lean/${m//./\/}.qtrace" > "$UF_OUT.qtrace.txt" 2>&1 &&
      uf_tool selector-locals "$UF_OUT.qtrace.txt" "$2"); then
    echo "EXPECT ok: $m's local answers for $2: $out"
  else
    uf_fail "EXPECT $m's local answers for $2 follow each command's selector: $out $(tail -n 3 "$UF_OUT.qtrace.txt")"
  fi
}

# uf_edit_contrib MODPATH NAME NEW: changes a name of an answer section of `.lake/build/lib/lean/MODPATH.qcontrib`,
# keeping its output binding, and plants the result as the module's record (`uf_plant_output`).
uf_edit_contrib() {
  local out
  mkdir -p "$UF_OUT.saved"
  if out=$(uf_tool edit-contrib ".lake/build/lib/lean/$1.qcontrib" ".lake/build/lib/lean/$1.olean" "$2" "$3" \
      "$UF_OUT.saved/edited.qcontrib"); then
    echo "EDIT $out"
    uf_plant_output "lib/lean/$1.qcontrib" qc "$UF_OUT.saved/edited.qcontrib"
  else
    uf_fail "plant: $out"
  fi
}

# uf_snap TAG PATH...: the inode, modification time and SHA-256 of each file PATH (relative to the package), into
# `CASE.TAG.snap`; a missing file is noted as such. uf_expect_unchanged TAG PATH...: each PATH is the same file (inode
# and time: no build wrote it since) with the same bytes as at `uf_snap TAG`. With `uf_expect_unchanged`, a module whose
# `.olean` is untouched was not compiled, kept or restored.
uf_snap_line() { if [ -e "$1" ]; then echo "$1 $(stat -c '%i %y' "$1") $(sha256sum < "$1" | cut -c1-64)"; else echo "$1 missing"; fi; }
uf_snap() {
  local tag=$1 p
  shift
  for p in "$@"; do uf_snap_line "$p"; done > "$UF_OUT.$tag.snap"
}
uf_expect_unchanged() {
  local tag=$1 p was now
  shift
  for p in "$@"; do
    was=$(grep -F "$p " "$UF_OUT.$tag.snap" | head -n 1) || :
    now=$(uf_snap_line "$p")
    if [ -z "$was" ]; then uf_fail "EXPECT $p unchanged since $tag: UNKNOWN, no snapshot of it"
    elif [[ $was == *" missing" ]]; then uf_fail "EXPECT $p unchanged since $tag: UNKNOWN, it did not exist then"
    elif [ "$was" = "$now" ]; then echo "EXPECT ok: $p unchanged since $tag"
    else uf_fail "EXPECT $p unchanged since $tag: was '$was', now '$now'"; fi
  done
}

# uf_identity TAG MODULE: the compile identity `lake explain MODULE --json` gives now, into `CASE.TAG.identity`.
# uf_expect_same_identity TAG MODULE: the identity is the one saved under TAG.
uf_identity_now() {
  local j
  j=$(LAKE_CACHE_DIR="$UF_CACHE" "$LAKE" explain "$1" --json 2> "$UF_OUT.explain.err") ||
    { echo "UNKNOWN: lake explain $1 --json: $j $(tail -n 3 "$UF_OUT.explain.err")"; return 1; }
  printf '%s\n' "$j" > "$UF_OUT.explain.json"
  usage_decision "$UF_OUT.explain.json" "$1" identity
}
uf_identity() {
  local i
  if i=$(uf_identity_now "$2"); then echo "$i" > "$UF_OUT.$1.identity"; echo "IDENTITY $2 at $1: $i"
  else uf_fail "identity of $2 at $1: $i"; fi
}
uf_expect_same_identity() {
  local was now
  was=$(cat "$UF_OUT.$1.identity" 2>/dev/null) || was="UNKNOWN: no identity saved at $1"
  now=$(uf_identity_now "$2") || :
  if [ "$was" = "$now" ] && [[ $now != UNKNOWN* ]]; then echo "EXPECT ok: $2's identity is the one of $1 ($now)"
  else uf_fail "EXPECT $2's identity the one of $1: was '$was', now '$now'"; fi
}

# The messages a build log holds, each whole on one line (its continuation lines joined with ` ⏎ `), sorted. A message
# is an `info:`, `warning:` or `error:` line with a position and every line after it up to the next line Lake starts
# (a job's line, another entry, the build's summary), so that a difference past a message's first line is seen.
uf_messages() {
  awk '
    /^(info|warning|error): [^ ]+\.lean:[0-9]+:[0-9]+: / { if (m != "") print m; m = $0; next }
    /^(info|warning|error|trace): / || /^(✔|ℹ|⚠|✖) \[[0-9]+\/[0-9]+\]/ || /^Build completed/ || /^Some required/ ||
      /^- / { if (m != "") print m; m = ""; next }
    { if (m != "") m = m " ⏎ " $0 }
    END { if (m != "") print m }
  ' "$1" | LC_ALL=C sort
}

# The build's outcome and the messages its modules logged, from the build's exit code (first argument) and log
# (second).
uf_observe() {
  if [ "$1" = 0 ]; then echo "build: ok"; else echo "build: failed"; fi
  echo "messages:"
  uf_messages "$2"
}

# The outputs below every build directory of the package in the current directory.
uf_outputs() {
  find . -path '*/.lake/build/*' -type f \( -name '*.olean' -o -name '*.olean.server' -o -name '*.olean.private' \
    -o -name '*.ilean' -o -name '*.ir' -o -name '*.ir.sig' -o -name '*.c' \) | LC_ALL=C sort
}

# The parts and messages of the observed modules `CASE_obs` (dotted names) after a build, into directory `$1`.
uf_obs_snap() {
  local dir=$1 log=$2 m p ext
  mkdir -p "$dir"
  for m in $UF_OBS; do
    p=${m//./\/}
    for ext in olean olean.server olean.private ilean ir ir.sig; do
      if [ -e "$UF_DIR/.lake/build/lib/lean/$p.$ext" ]; then cp "$UF_DIR/.lake/build/lib/lean/$p.$ext" "$dir/$m.$ext"; fi
    done
    if [ -e "$UF_DIR/.lake/build/ir/$p.c" ]; then cp "$UF_DIR/.lake/build/ir/$p.c" "$dir/$m.c"; fi
    uf_messages "$log" | grep -E "^[a-z]+: ([^ ]*/)?$p\.lean:[0-9]+:[0-9]+: " > "$dir/$m.msgs" || true
  done
}

# The observed modules' control: each must differ, after the clean build of the final state, from what state 0 built.
# One that does not is a fixture whose change no output shows, so the comparison could not see a wrong keep of it.
uf_obs_check() {
  local m ext diffs
  for m in $UF_OBS; do
    diffs=
    for ext in olean olean.server olean.private ilean ir ir.sig c msgs; do
      if [ -e "$UF_OUT.s0obs/$m.$ext" ] || [ -e "$UF_OUT.s1obs/$m.$ext" ]; then
        cmp -s "$UF_OUT.s0obs/$m.$ext" "$UF_OUT.s1obs/$m.$ext" 2> /dev/null || diffs+=" $ext"
      fi
    done
    if [ -n "$diffs" ]; then echo "OBSERVABLE $m:$diffs"
    else
      uf_fail "fixture: $m builds the same parts and messages in state 0 and in a clean build of the final state"
      echo "-- its messages, in both:"
      cat "$UF_OUT.s1obs/$m.msgs" || true
    fi
  done
}

# Runs case `$1`. Returns 0 when every check passes, 2 when state 0 does not build (or, with `CASE_s0fails=1`, builds)
# and 1 otherwise.
run_case() {
  local c=$1 rc last=1 lastrc
  export UF_CASE=$c UF_DIR=$uf_work/$c UF_OUT=$uf_work/$c UF_CACHE=$uf_work/$c.cache
  export UF_STORE=$UF_CACHE/usage/v1
  local obs_var="${c}_obs" fails_var="${c}_buildfails" s0fails_var="${c}_s0fails"
  UF_OBS=${!obs_var:-}
  echo "=== $c"
  mkdir -p "$UF_DIR"
  LAKE_CACHE_DIR=$UF_CACHE allow_plants
  : > "$UF_OUT.fails"
  : > "$UF_OUT.planted"
  rm -rf "$UF_OUT.plantedbytes"
  local s keep_var
  for s in s5a s5e s5g s5i; do
    keep_var="${s}_keep_cases"
    if [[ " ${!keep_var} " == *" $c "* ]]; then
      echo "TAG $s-keep: this case's keep needs ${s^^}'s finer question; S1 requires the compile it checks"
    fi
  done
  local oom=
  if [[ " ${out_of_model_cases:-} " == *" $c "* ]]; then
    oom=1
    echo "TAG out-of-model: outside the model's trust boundary (plan task 3.3): the keep is wrong and documented; the" \
      "clean comparison must show it, and a difference is reported, not failed"
  fi
  : > "$UF_OUT.oom"
  if ! (cd "$UF_DIR" && "${c}_s0"); then
    echo "FAILURE: $c: state 0's files could not be written"
    return 2
  fi
  rc=0
  (cd "$UF_DIR" && uf_lake 0) || rc=$?
  if [ "${!s0fails_var:-}" = 1 ]; then
    if [ $rc = 0 ]; then
      echo "FAILURE: $c: state 0 builds; the case requires its build to fail"
      return 2
    fi
  elif [ $rc != 0 ]; then
    cat "$UF_OUT.0.log"
    echo "FAILURE: $c: state 0 does not build"
    return 2
  fi
  uf_obs_snap "$UF_OUT.s0obs" "$UF_OUT.0.log"
  (cd "$UF_DIR" && "${c}_s1") || uf_fail "state 1's edit or plant failed"
  rc=0
  (cd "$UF_DIR" && uf_lake 1) || rc=$?
  lastrc=$rc
  if declare -F "${c}_s2" > /dev/null; then
    (cd "$UF_DIR" && "${c}_s2") || uf_fail "state 2's edit or plant failed"
    rc=0
    (cd "$UF_DIR" && uf_lake 2) || rc=$?
    lastrc=$rc
    last=2
  fi
  local l
  for l in $(seq 0 $last); do
    echo "-- decisions of build $l (exit $(if [ $l = $last ]; then echo $lastrc; else echo -; fi)):"
    uf_tool decisions "$UF_OUT.$l.dec" || true
  done
  if [ "${!fails_var:-}" = 1 ]; then
    if [ $lastrc = 0 ]; then uf_fail "the final build succeeds; the case requires it to fail"; fi
  elif [ $lastrc != 0 ]; then
    uf_fail "the final build fails (exit $lastrc); the case requires it to succeed"
  fi
  (cd "$UF_DIR" && uf_planted_kept)
  uf_cur=1
  (cd "$UF_DIR" && "${c}_check") || uf_fail "${c}_check failed"
  # The clean build of the final sources, in the same directory, with an empty store.
  rm -rf "$UF_OUT.kept"
  cp -a "$UF_DIR" "$UF_OUT.kept"
  (cd "$UF_OUT.kept" && uf_observe $lastrc "$UF_OUT.$last.log") > "$UF_OUT.obs"
  find "$UF_DIR" -type d -path '*/.lake/build' -prune -exec rm -rf {} +
  rc=0
  LAKE_CACHE_DIR=$UF_OUT.clean.cache allow_plants
  (cd "$UF_DIR" && LAKE_CACHE_DIR="$UF_OUT.clean.cache" LAKE_USAGE_DECISIONS="$UF_OUT.clean.dec" \
    "$LAKE" build -v > "$UF_OUT.clean.log" 2>&1) || rc=$?
  (cd "$UF_DIR" && uf_observe $rc "$UF_OUT.clean.log") > "$UF_OUT.clean.obs"
  # The comparison's own control: the clean build decided every module it built, each a compile.
  local vc
  if vc=$(uf_tool verdicts "$UF_OUT.clean.dec") && [[ $vc =~ ^lines=([0-9]+)\ keep=0\ compile=([0-9]+)$ ]] &&
      [ "${BASH_REMATCH[1]}" = "${BASH_REMATCH[2]}" ]; then
    echo "CLEAN $vc"
  else
    uf_fail "the clean build is no clean build (every record must be a compile): $vc"
  fi
  if ! diff -u "$UF_OUT.clean.obs" "$UF_OUT.obs"; then
    uf_cmp_fail "$oom" "the final build's outcome or messages (above as +++) differ from the clean build's (---)"
  fi
  # The self-check (D8) of every compile of every build: a recorded answer that the closure's records do not give is a
  # fault of the writer or the answerer, whatever the verdicts, so a case with a `selfCheckMiss` record fails.
  local dec misses
  for dec in "$UF_OUT".*.dec; do
    [ -e "$dec" ] || continue
    if misses=$(uf_tool misses "$dec"); then
      if [[ $misses == "misses=0 "* ]]; then
        # Lake compares the recorded answers only with `LAKE_USAGE_DELTA_CHECK=1`: without it no miss can show
        if [ "$uf_checked" = 1 ]; then echo "SELFCHECK ${dec##*/}: $misses"
        else echo "SELFCHECK ${dec##*/}: answers not compared"; fi
      else uf_fail "self-check misses in ${dec##*/}: $misses"; fi
    else
      echo "SELFCHECK ${dec##*/}: $misses"
    fi
  done
  uf_delta_check
  # Every output the final build left must be the clean build's. An output only the final tree holds is no keep (a
  # deleted or shadowed module's leftover, which no build reads); one only the clean tree holds is a part the final
  # build did not make, so it fails when both builds succeed.
  local f
  for f in $( (cd "$UF_DIR" && uf_outputs; cd "$UF_OUT.kept" && uf_outputs) | LC_ALL=C sort -u); do
    if grep -qxF "${f#./}" "$UF_OUT.planted"; then
      echo "SKIP ${f#./}: planted by the case"
    elif [ ! -e "$UF_DIR/$f" ]; then
      echo "SKIP ${f#./}: only the final tree holds it (left over; the clean build makes no such part)"
    elif [ ! -e "$UF_OUT.kept/$f" ]; then
      if [ $lastrc = 0 ] && [ $rc = 0 ]; then uf_cmp_fail "$oom" "${f#./} is made by the clean build only"; fi
    elif ! cmp -s "$UF_OUT.kept/$f" "$UF_DIR/$f"; then
      uf_cmp_fail "$oom" "${f#./} differs from the clean build's: $(cmp "$UF_OUT.kept/$f" "$UF_DIR/$f" 2>&1 || true)"
    fi
  done
  # An out-of-model case's control: its wrong keep must show; one that no longer shows has moved inside the model
  if [ -n "$oom" ] && [ ! -s "$UF_OUT.oom" ]; then
    uf_fail "out-of-model case: the final build equals the clean build, so the keep it documents is no longer wrong;" \
      "move it out of out_of_model_cases"
  fi
  uf_obs_snap "$UF_OUT.s1obs" "$UF_OUT.clean.log"
  uf_obs_check
  rm -rf "$UF_OUT.kept"
  if [ -s "$UF_OUT.fails" ]; then
    echo "-- the builds of $c:"
    for l in $(seq 0 $last) clean; do
      grep -E '(Built|Replayed|Kept|Compiling|error|warning)' "$UF_OUT.$l.log" | sed "s/^/[$l] /" || true
    done
    return 1
  fi
}

# CASES: the cases to run, separated by spaces or commas (a value that `TEST_ENV` carries has no space); unset, this
# slice's share of `all_cases`
cases=${CASES:-}
cases=${cases//,/ }
if [ -z "$cases" ]; then
  i=0
  for c in $all_cases; do
    if [ -z "${SLICE:-}" ] || [ $((i % SLICES)) = $((SLICE - 1)) ]; then cases+=" $c"; fi
    i=$((i + 1))
  done
fi
# Each case ends with one line `CASE NAME: PASS` or `CASE NAME: FAIL`.
failed=()
ran=0
for c in $cases; do
  ran=$((ran + 1))
  rc=0
  run_case "$c" || rc=$?
  if [ $rc = 0 ]; then echo "CASE $c: PASS"; else failed+=("$c"); echo "CASE $c: FAIL"; fi
done
if [ $ran = 0 ]; then
  echo "UNKNOWN: no case ran (SLICE=${SLICE:-} SLICES=${SLICES:-} CASES=${CASES:-})"
  exit 1
fi
echo "SUMMARY: $((ran - ${#failed[@]})) of $ran cases pass"
if [ "$uf_checked" = 1 ]; then
  touch "$uf_work/delta-check"
  checked=$(tr '=' ' ' < "$uf_work/delta-check" | awk '{ n += $3; q += $5; r += $7 } END { print n + 0, q + 0, r + 0 }')
  read -r n q r <<< "$checked"
  echo "DELTA-CHECK: $n decisions took $q answers from a saved state that full answers confirm; $r decisions refused"
  if [ $((n + r)) = 0 ]; then
    echo "UNKNOWN: the check of the delta compared nothing: no decision took an answer from a saved state"
    exit 1
  fi
  if [ -n "$uf_plant" ]; then
    if [ "$r" -gt 0 ]; then echo "CONTROL: with the plant $uf_plant the check refuses $r decisions"; exit 0; fi
    echo "FAILURE: with the plant $uf_plant the check refuses no decision"
    exit 1
  fi
fi
if [ ${#failed[@]} -gt 0 ]; then
  echo "FAILURE: failing cases: ${failed[*]}"
  exit 1
fi
