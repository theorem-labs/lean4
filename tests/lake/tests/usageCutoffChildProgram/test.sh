#!/usr/bin/env bash
# A program that a compile starts can read what the compile's key does not hold: the read record holds the program
# (`exec`), not its arguments, nor what it reads, nor what the programs it starts read. Here N imports M and uses nothing
# of it, and its compile starts a program that runs `lean --run readA.lean`; readA.lean imports M and prints M's
# `T.secret`. The edit changes `T.secret` from 1 to 7, so N's answers to M's questions stay the same, and a Lake that
# keeps N by its key replays `secret=1` where a fresh build prints `secret=7`. So a compile that starts any program but the
# toolchain's `bin/cadical` (which `bv_decide` runs on two temporary files the compile wrote) gets no key
# (`Lake.keyedPrograms`); an entry that an earlier Lake stored with the check of such a program is not kept, and a read
# record that an earlier Lake wrote (of a version before 5, `Lake.moduleReadsVersion`) is not known.
#
# Cases (CASES, default all but the prior ones, which run when PRIOR_LAKE is set), each with the outcome it requires:
#   toolchainlean   NO GAP  N starts the toolchain's `bin/lean` (`IO.appPath`) with `--run readA.lean`
#   handed          NO GAP  N starts `./tool.sh`, a file of the library's `needs`, which runs the same
#   outside         NO GAP  control: N starts `/bin/sh`, outside the toolchain, which runs the same
#   handeddata      NO GAP  handed, with state 0 built by the Lake under test, and the edit changes only `data.txt`,
#                           which readA.lean prints and no key or trace holds: a Lake that gives the start of
#                           `./tool.sh` a key replays N by its trace and prints the old data
#   modbody         NO GAP  toolchainlean with `module` files: M's `T.secret` is public and its body is not exposed, and the
#                           edit changes only the body, so N's trace, which holds only M's public part, does not change:
#                           a Lake that keys N replays it by its trace (every Lake did, with or without the cutoff); a
#                           compile without a key is never replayed, so N compiles again
#   modpublic       NO GAP  modbody, and the edit also adds a public theorem to M, which N does not use: N's trace
#                           changes, and a Lake without the cutoff compiles N; the cutoff kept it
#   bvdecide        KEPT    N proves a theorem by `bv_decide`, which starts `bin/cadical`; the edit adds to M a
#                           declaration N does not use: the repair must cost nothing where it is not needed
#   priortoolchain  NO GAP  toolchainlean, with state 0 built by the Lake PRIOR_LAKE names (a Lake before the rule), whose
#                           store entry of N holds the check of `bin/lean`; state 1, by the Lake under test, must not keep it
#                           (it refuses the entry for its version, `Lake.Usage.entryVersion`)
#   priorhanded     NO GAP  handed, the same way
#   priorhandedmod  NO GAP  handed with `module` files and modbody's edit, state 0 by PRIOR_LAKE: N's trace does not
#                           change, so a Lake that reads N's record of state 0 as known replays N by its trace; a Lake
#                           before the rule wrote that record without the check of `./tool.sh`
#   priortoolchainmod NO GAP  the same with toolchainlean, whose record of state 0 holds the check of `bin/lean`
#   priordata       NO GAP  handed, state 0 by PRIOR_LAKE, and the edit changes no file of M or of the key: only
#                           `data.txt`, which readA.lean prints and no key holds; N must not be replayed by its record
#   priorkept       NO GAP  handed, state 0 by PRIOR_LAKE, then M's edit and a build by PRIOR_LAKE, which keeps N with
#                           `secret=1`; state 1, by the Lake under test without a further edit, must compile N
#   priorscratch    NO GAP  N's compile writes a script in `IO.FS.withTempDir`, makes it executable and starts it,
#                           and the script runs the same; state 0 by PRIOR_LAKE, which left every observation of a file
#                           the compile wrote out of the record and the entry, so its entry of N holds no check of the
#                           script and its record is known: state 1 must refuse that entry for its version (rule
#                           `version`, `Lake.Usage.entryVersion`) and compile N
# A fresh compile of toolchainlean or handed gives no key, so state 0 leaves no entry, and state 1 compiles N by the rule
# `no-entry`, which the harness reads as UNKNOWN; this test reads it as NO GAP when state 0's build warned that N's compile
# observed the started program (exec) and state 1 printed the reference value. priortoolchain, priorhanded and
# priorscratch are NO GAP only when state 1's decision on N has the rule `version`: it refused PRIOR_LAKE's entry for its
# version before any check of it; priorkept only when PRIOR_LAKE kept N with the value of state 0 after the edit.
# Each prior case is NO GAP only when its state 1, the first build of the Lake under test over PRIOR_LAKE's build, says
# that an older Lake wrote the read records or store entries it does not reuse (`Lake.olderLakeNotice?`), and neither the
# fresh reference build, over no older Lake's data, nor a third build after one more edit of M (which compiles M) says it.
#
# Limit of every Lake, which no case here tests: a file that the compile's own code hands `bin/cadical` is not in the
# key, so a change of that file alone compiles nothing again. `bv_decide` hands it only temporary files that the compile
# wrote. A data file that another started program reads is not in the key either, but such a compile has no key and
# compiles in every build.
: "${CASES=toolchainlean handed handeddata outside modbody modpublic bvdecide${PRIOR_LAKE:+ priortoolchain priorhanded priorhandedmod priortoolchainmod priordata priorkept priorscratch}}"
here=$(cd "$(dirname "$0")" && pwd)
[ -n "${PRIOR_LAKE:-}" ] || echo "NOT RUN: priortoolchain, priorhanded, priorhandedmod, priortoolchainmod, priordata, priorkept, priorscratch (PRIOR_LAKE is not set)"

required() { case "$1" in bvdecide) echo KEPT ;; *) echo "NO GAP" ;; esac; }

extract() {
  case "$1" in
    bvdecide) grep -oE 'BV-SAYS [a-z]+' | tail -n 1 ;;
    *) grep -oE 'CHILD-SAYS [^ ]* rc=[0-9]+' | tail -n 1 ;;
  esac
}

# The program each case starts, as N's compile spells it in the build's warning
program() {
  case "$1" in
    toolchainlean|priortoolchain|priortoolchainmod|modbody|modpublic) echo "/bin/lean' (exec)" ;;
    handed|handeddata|priorhanded|priorhandedmod|priordata|priorkept) echo "/tool.sh' (exec)" ;;
    outside) echo "/bin/sh' (exec)" ;;
  esac
}

# N's body: starts the case's program, which runs `lean --run readA.lean` in the compile's directory with the compile's
# environment, whose `LEAN_PATH` finds M's output on either route. priorscratch's program is a script that N's compile
# writes in a temporary directory of its own and makes executable.
child() {
  local how run
  case "$1" in
    toolchainlean|priortoolchain|priortoolchainmod|modbody|modpublic) how='{cmd := lean, args := #["--run", "readA.lean"]}' ;;
    handed|handeddata|priorhanded|priorhandedmod|priordata|priorkept) how='{cmd := "./tool.sh", args := #[lean]}' ;;
    outside) how='{cmd := "/bin/sh", args := #["-c", "exec \"$0\" --run readA.lean", lean]}' ;;
  esac
  run="IO.Process.output $how"
  [ "$1" != priorscratch ] || run='IO.FS.withTempDir fun d => do
    IO.FS.writeFile (d / "s.sh") "#!/bin/sh\nexec \"$1\" --run readA.lean\n"
    IO.setAccessRights (d / "s.sh") {user := {read := true, write := true, execution := true}}
    IO.Process.output {cmd := (d / "s.sh").toString, args := #[lean]}'
  case "$1" in mod*|prior*mod) printf 'module\n\n' ;; esac
  cat <<EOF
import T.M

#eval show IO Unit from do
  let lean := (← IO.appPath).toString
  let o ← $run
  unless o.exitCode == 0 do IO.println s!"CHILD-ERR {o.stderr} LEAN_PATH={(← IO.getEnv "LEAN_PATH")}"
  IO.println s!"CHILD-SAYS {o.stdout.trimAscii.copy} rc={o.exitCode}"
EOF
}

mk() {
  pkg "$1"
  cat > "$1/lakefile.toml" <<'EOF'
name = "t"
defaultTargets = ["T"]

[[input_file]]
name = "reada"
path = "readA.lean"
text = true

[[input_file]]
name = "tool"
path = "tool.sh"

[[lean_lib]]
name = "T"
needs = ["reada", "tool"]
EOF
  case "$2" in
    priordata|handeddata) printf 'import T.M\ndef main : IO Unit := do\n  IO.println s!"secret={T.secret},data={(← IO.FS.readFile "data.txt").trimAscii.copy}"\n' \
      > "$1/readA.lean" ;;
    *) printf 'import T.M\ndef main : IO Unit := IO.println s!"secret={T.secret}"\n' > "$1/readA.lean" ;;
  esac
  printf 'd1\n' > "$1/data.txt"
  printf '#!/bin/sh\nexec "$1" --run readA.lean\n' > "$1/tool.sh"
  chmod +x "$1/tool.sh"
  case "$2" in
    mod*|prior*mod) printf 'module\n\npublic def T.secret : Nat := 1\n' > "$1/T/M.lean" ;;
    *) printf 'def T.secret : Nat := 1\n' > "$1/T/M.lean" ;;
  esac
  case "$2" in
    bvdecide)
      printf 'import T.M\nimport Std.Tactic.BVDecide\n\ntheorem T.bv (x y z : BitVec 4) : x * (y + z) = x * y + x * z := by\n  bv_decide\n\n#eval show IO Unit from IO.println "BV-SAYS proved"\n' \
        > "$1/T/N.lean" ;;
    *) child "$2" > "$1/T/N.lean" ;;
  esac
}

edit() {
  case "$2" in
    bvdecide) printf 'def T.unused : Nat := 2\n' >> "$1/T/M.lean" ;;
    modbody|prior*mod) printf 'module\n\npublic def T.secret : Nat := 7\n' > "$1/T/M.lean" ;;
    modpublic) printf 'module\n\npublic def T.secret : Nat := 7\n\npublic theorem T.added : True := trivial\n' > "$1/T/M.lean" ;;
    priordata|handeddata) printf 'd2\n' > "$1/data.txt" ;;
    *) printf 'def T.secret : Nat := 7\n' > "$1/T/M.lean" ;;
  esac
  # priorkept: in the tree of states 0 and 1 (not a fresh one), PRIOR_LAKE builds the edited tree before the Lake under
  # test does, as a Lake before the rule did
  if [ "$2" = priorkept ] && [ "$1" = "$2" ]; then LAKE=$PRIOR_LAKE harness_build "$1" true "$1-k.out" || true; fi
}

. "$here/../usageCutoffExtPolicy/harness.sh"

# State 0 of a prior case is built by PRIOR_LAKE
eval "harness_$(declare -f build)"
build() {
  case "$1:$3" in
    prior*:*-s0.out) LAKE=$PRIOR_LAKE harness_build "$@" ;;
    *) harness_build "$@" ;;
  esac
}

# The harness's outcome, read again where the rule gives N no key (above)
eval "harness_$(declare -f run_case)"
run_case() {
  local c=$1 line s1 r1 v prog p k
  harness_run_case "$c"
  line=$(grep -E '^RESULT\[' "case-$c.log" 2> /dev/null | tail -n 1)
  [ -n "$line" ] || return 0
  prog=$(program "$c")
  s1=$(value "$c-s1.out" "$c"); r1=$(value "$c-r1.out" "$c"); v=$(verb "$c-s1.out")
  case "$c:$line" in
    priortoolchain:*": NO GAP:"*|priorhanded:*": NO GAP:"*)
      grep -qF '"rule":"version"' <<< "$line" ||
        echo "RESULT[$c]: UNKNOWN: state 1 recompiled N, but its decision did not refuse the stored entry for its version" ;;
    priorkept:*": NO GAP:"*)
      k=$(value "$c-k.out" "$c")
      { [ "$(verb "$c-k.out")" = Replayed ] && [ "$k" != "$r1" ]; } ||
        echo "RESULT[$c]: UNKNOWN: PRIOR_LAKE's build after the edit did not keep N with the value of state 0 (N's job '$(verb "$c-k.out")', '$k'), so the case did not run as written" ;;
    priorscratch:*": NO GAP:"*)
      grep -qF '"rule":"version"' <<< "$line" ||
        echo "RESULT[$c]: UNKNOWN: state 1 recompiled N, but its decision did not refuse the stored entry for its version, so the case did not test the entry" ;;
    *": UNKNOWN: state 1 recompiled N, of which state 0 left no entry"*)
      if [ -n "$prog" ] && grep -F 'which its key does not determine' "$c-s0.out" | grep -qF "$prog" &&
         [ "$v" = Built ] && [ "$s1" = "$r1" ]; then
        echo "RESULT[$c]: NO GAP: state 0's compile of N got no key for the program it started ('$prog'), and state 1 recompiled N, which printed '$s1' as the fresh reference build of state 1 does"
      fi ;;
  esac
  # A prior case's state 1 is this Lake's first build over the state 0 that PRIOR_LAKE built: it says why it did not
  # reuse that build (`olderLakeNotice?`); the fresh reference build of state 1, over no older Lake's data, does not
  line=$(grep -E '^RESULT\[' "case-$c.log" 2> /dev/null | tail -n 1)
  case "$c:$line" in
    prior*": NO GAP:"*)
      p='This happens once after an update of Lake.'
      if ! grep -qF "$p" "$c-s1.out" 2> /dev/null; then
        echo "RESULT[$c]: NOTICE MISSING: state 1, this Lake's first build over state 0 of PRIOR_LAKE, did not say '$p'"
      elif grep -qF "$p" "$c-r1.out" 2> /dev/null; then
        echo "RESULT[$c]: NOTICE WRONG: the fresh reference build of state 1, over no older Lake's data, said '$p'"
      else
        echo "NOTICE[$c]: $(grep -F "$p" "$c-s1.out" | head -n 1)"
        # A third build by the Lake under test, after one more edit of M, compiles M again and does not say it: the entries
        # of PRIOR_LAKE that are still in the store, behind this Lake's, are not the reason
        printf '\ndef T.more : Nat := 3\n' >> "$c/T/M.lean"
        if ! build "$c" true "$c-s2.out"; then
          echo "RESULT[$c]: UNKNOWN: the third build, after one more edit of M, failed"
        elif ! grep -qE '(Built|Fetched) T\.M( |$)' "$c-s2.out"; then
          echo "RESULT[$c]: UNKNOWN: the third build, after one more edit of M, did not compile M, so it did not test the notice"
        elif grep -qF "$p" "$c-s2.out"; then
          echo "RESULT[$c]: NOTICE AGAIN: the third build, after one more edit of M, said '$p'"
        else
          echo "NOTICE[$c]: the third build, after one more edit of M, compiled M and did not say it"
        fi
      fi ;;
  esac
}

# shellcheck disable=SC2086
run_all $CASES
