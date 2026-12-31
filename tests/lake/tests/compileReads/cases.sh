#!/usr/bin/env bash
# A compile is keyed only when its key determines every observation it made (`IO.FS.readFile`, `include_str`, a
# directory listing, `pathExists`, a program it runs): `driver.py` describes the cases and their results. `roots.lean`
# checks that a record that left out observations under a directory Lake does not run (`filtered`) gives no key, also
# when the record holds nothing under it, and that a wrapped `lean`'s record that left them out under the library
# directory only keeps its key. The toolchain rows'
# controls: with a writer that leaves out every observation under the toolchain (`LEAN_READ_RECORD_PLANT=toolchain`),
# the rows whose observation no key determines (metadata, real path, listing) must fail; with one that tests a
# spelling's raw prefix only (`LEAN_READ_RECORD_PLANT=prefix`), the rows whose spelling begins under the toolchain and
# whose path is not the toolchain's (`..`, a link) must fail.
# `reuse.lean` checks that a removal whose inode came back as the compile's own allocation gives no key, and
# `recorded.lean` that a record saying its observations were not recorded is not a key. `once.lean` checks that a build
# reads a file its checks name once, and that a check made after the file changed never answers for the bytes before
# the change, however it changed.
#
# Parts: `sN/test.sh` sets SLICE=N and SLICES and sources this file, in its own directory, so that ctest runs the
# parts as separate tests, each under its own timeout (the whole suite took 633 s of its own on a 32-CPU server,
# 600 s of it in one `python3 driver.py`, 1244 s beside the other tests, and more than ctest's 1500 s on a 4-core
# runner). Every row of `driver.py --list` is in exactly one part (`part_rows`), and each part runs the controls of
# its own rows: the planted-writer controls run where their rows are, and the Lean parts beside the driver run in the
# part that holds `once-trace`. `check_parts` fails every part unless the parts hold each row exactly once, so a
# dropped row cannot pass unnoticed. `CASES` runs a chosen subset in one part instead, as the driver's arguments do
# (without the planted controls).
READS_DIR=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
source "$READS_DIR/../common.sh"

PARTS=6
# The driver's row names by family, as its tables hold them (`RULE`, `REGION`, the held rows, the read cases): the
# toolchain rules, the other rules, the region rows, the held rows and the read cases. `check_parts` compares the
# parts made of them with `driver.py --list`, so a name that is no row, or a row no part names, fails.
TC_NAMES="tc-exists tc-open tc-readlean tc-readlakever tc-mmap tc-dlopen tc-exec tc-metadata tc-realpath
  tc-listing tc-dotdot tc-symlink tc-apppath tc-bvdecide"
RULE_NAMES="nokey-read nokey-tmp nokey-metadata nokey-realpath nokey-listing nokey-create nokey-rewind
  nokey-remove nokey-rename nokey-link nokey-rmdir nokey-remove-reuse keyed-control scratch-keep
  scratchdir-keep nokey-write-existing nokey-append-existing nokey-chmod nokey-chdir nokey-uvchdir
  nokey-system nokey-tcp nokey-digeststamped nokey-sha256stamped nokey-readstamped existskind
  nokey-trylock save-existing save-new"
REGION_NAMES="nokey-regionmtime nokey-regionrename nokey-regionrefused keyed-regionread"
HELD_NAMES="renamed restored listedtwice"
READ_NAMES="readfile includestr readdir pathexists spawn spawnpath declared caption dotdot dotdotsetup
  relinkdotdot relink tmpdotdot tmplinkdotdot tmpdel tmpdirdel aliashanded aliassetup tmpalias
  readfilestamped filedigest filedigeststamped filesha256stamped filestamp filemode stampsfine
  loaddynlib crlf"

# ways NAMES WAYS: the rows `<name>-<way>`, one to a line
ways() {
  local n w
  for n in $1; do
    for w in $2; do echo "$n-$w"; done
  done
}

# part_rows N: the rows of part N, one to a line, shared out by the Lake and Lean runs that each row starts (the 600 s
# of the driver alone were about 778 runs). The seconds are those of the six parts run at once on a 32-CPU machine.
part_rows() {
  case $1 in
    # 62 s: the rows that hold the compile while a writer changes the tree (the region rows, the held rows), the row
    # of a key that was there (`hadkey`) and `once-trace`, whose Lean parts run in this part
    1) ways "$REGION_NAMES $HELD_NAMES" "trace decide" && echo "hadkey-decide" && echo "once-trace" ;;
    # 85 s: the toolchain rules the trace way, and with them the two planted-writer controls, whose rows are these
    2) ways "$TC_NAMES" "trace" ;;
    # 66 s
    3) ways "$TC_NAMES" "decide" ;;
    # 186 s: the other rules both ways (58 rows, the largest family)
    4) ways "$RULE_NAMES" "trace decide" ;;
    # 130 s
    5) ways "$READ_NAMES" "trace" && echo "changed-trace" && echo "symlink-trace" ;;
    # 135 s
    6) ways "$READ_NAMES" "decide" && echo "declkeep-decide" ;;
  esac
}

# The planted-writer controls: the plant, then the rows that must fail with it. A control runs in the part that holds
# every one of its rows, which `check_parts` requires of the parts.
controls=("toolchain tc-metadata-trace tc-realpath-trace tc-listing-trace" "prefix tc-dotdot-trace tc-symlink-trace")

# check_parts: the parts hold every row of `driver.py --list` exactly once and no other name, each control's rows are
# in one part, and every part has a `test.sh` that ctest registers and that names its number. A row that no part runs,
# a row two parts run, a name that is no row, a control split over two parts and a part whose directory is missing
# each fail every part, so that a lost row cannot pass as a shorter suite.
# Its control: COMPILE_READS_DROP_ROW=<row> takes a row out of the part that holds it, and every part must then fail.
declare -A ROW_PART=()
check_parts() {
  local p row all problems="" twice="" missing="" unknown="" plant seen
  for ((p = 1; p <= PARTS; p++)); do
    for row in $(part_rows "$p"); do
      if [ "$row" = "${COMPILE_READS_DROP_ROW:-}" ]; then continue; fi
      if [ -n "${ROW_PART[$row]:-}" ]; then twice+=" $row(${ROW_PART[$row]},$p)"; fi
      ROW_PART[$row]=$p
    done
  done
  all=" $(python3 "$READS_DIR/driver.py" --list | tr '\n' ' ') "
  for row in $all; do
    [ -n "${ROW_PART[$row]:-}" ] || missing+=" $row"
  done
  for row in "${!ROW_PART[@]}"; do
    case $all in *" $row "*) ;; *) unknown+=" $row" ;; esac
  done
  [ -z "$missing" ] || problems+="rows that no part runs:$missing"$'\n'
  [ -z "$twice" ] || problems+="rows that two parts run:$twice"$'\n'
  [ -z "$unknown" ] || problems+="names that are no row of the driver:$unknown"$'\n'
  for control in "${controls[@]}"; do
    set -- $control
    plant=$1
    shift
    seen=$(for row in "$@"; do echo "${ROW_PART[$row]:-none}"; done | sort -u | tr '\n' ' ')
    case $seen in
      *none* | *" "*" "*) problems+="the $plant control's rows are not in one part: $*: parts $seen"$'\n' ;;
    esac
  done
  for ((p = 1; p <= PARTS; p++)); do
    if [ ! -f "$READS_DIR/s$p/test.sh" ]; then
      problems+="part $p has no s$p/test.sh, so ctest never runs its rows"$'\n'
    elif ! grep -q "^SLICE=$p SLICES=$PARTS\$" "$READS_DIR/s$p/test.sh"; then
      problems+="s$p/test.sh does not say SLICE=$p SLICES=$PARTS"$'\n'
    fi
  done
  p=0
  for row in "$READS_DIR"/s*/test.sh; do p=$((p + 1)); done
  [ "$p" = "$PARTS" ] || problems+="$p directories hold a test.sh, and this file has $PARTS parts"$'\n'
  if [ -n "$problems" ]; then
    printf 'FAILURE: the parts of compileReads do not hold every row of driver.py exactly once\n%s' "$problems"
    return 1
  fi
}

./clean.sh
# the driver's work trees (`work-*`), which a failed run leaves too, are removed when the test ends
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the cases run shell programs (Linux only)"
  exit 77
fi

# before any build, so that a part that lost a row fails in a second
check_parts

rows=$(part_rows "$SLICE")
if [ -n "${CASES:-}" ]; then rows=$CASES; fi
set -- $rows

# Each part runs, and the test fails at the end if any failed. A Lean part fails when it exits with an error, prints a
# `failed:` line, or does not print the line `ok`
lean_part() {
  local out rc=0
  out=$(cd work-roots && "$LAKE" env lean "$1" 2>&1) || rc=$?
  printf '%s\n' "$out"
  [ "$rc" -eq 0 ] && ! grep -q '^failed:' <<<"$out" && grep -qx 'ok' <<<"$out"
}
failed=0
# The Lean parts run in the part that holds `once-trace`, the row that `once.lean` is beside
if [ "${ROW_PART[once-trace]}" = "$SLICE" ]; then
  mkdir -p work-roots
  lean_part "$READS_DIR/roots.lean" || failed=1
  lean_part "$READS_DIR/reuse.lean" || failed=1
  lean_part "$READS_DIR/recorded.lean" || failed=1
  lean_part "$READS_DIR/once.lean" || failed=1
fi
python3 "$READS_DIR/driver.py" "$@" || failed=1
if [ -z "${CASES:-}" ]; then
  for control in "${controls[@]}"; do
    set -- $control
    plant=$1
    shift
    if [ "${ROW_PART[$1]}" != "$SLICE" ]; then continue; fi
    rc=0
    LEAN_READ_RECORD_PLANT=$plant python3 "$READS_DIR/driver.py" "$@" > "plant-$plant.out" 2>&1 || rc=$?
    grep 'LAYER1-RESULT' "plant-$plant.out" || true
    test_exp "$rc" != 0
    for r in "$@"; do
      grep -q "LAYER1-RESULT\[$r\]: .*\"ok\": false" "plant-$plant.out"
    done
  done
fi
test_exp "$failed" = 0
