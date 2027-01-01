#!/usr/bin/env bash
source ../common.sh

./clean.sh

# The store entries that run behind their modules' jobs (`Module.writeEntryBehind`) wait in a queue that the build's
# entry workers take (`EntryWork`): two, and more while the queue holds more than 64 MiB, up to half the build slots (at
# least four). Each waiting entry holds its compile's setup, with a map entry for each module of the closure, so a queue
# that grows with the modules of a build takes memory without bound. Each row has a store (`LAKE_CACHE_DIR`) and a build
# directory of its own. With `LAKE_TEST_HOLD_ENTRY`, the entry of a module whose `hold/<module>.hold` exists writes
# `hold/<module>.held` and waits for `hold/<module>.go`, and one whose `hold/<module>.weight` exists holds that many
# bytes by Lake's count.
#   compiles  Two build slots (`LEAN_NUM_THREADS=2`). Q.A is a `prelude` file whose compile writes an entry; Q.B1, Q.B2
#             and Q.B3 import it, and Q.C imports nothing of the workspace; each of these four runs until
#             `hold/release` exists. Once two of them run, A's entry starts while they still run. Red where a worker
#             is a task of the pool, which the running compiles hold, and Lake's jobs go first.
#   memory    3,002 `prelude` modules in 60 layers of 50 behind M.R1 and M.R2, each module importing every module of the
#             layer before (a closure of up to 3,000 modules), and Top importing the last layer. The entries of R1 and R2
#             are held until Top is built, so the first two workers take no other entry. Lake's peak memory (`peak.py`)
#             may exceed that of the same build without entries (`LAKE_KEEP_ENTRIES=off`) by no more than 128 MiB, and
#             more than two workers ran while the jobs ran (the build's end says how many), which took the other
#             entries. Red where the queue grows with the modules (about 3,000 entries), and where no further worker
#             starts when the queue passes its limit.
#   kill      As `memory`, killed in layer 30, with the entries of R1 and R2 held: the next build, after R2 gives `dflt`
#             another type, which each module of layer 0 takes, builds Top and Check, which needs the new type of each
#             of them, and says nothing of the store. Red where a lost or half-written entry keeps a module of layer 0.
#             Three rows: `kill` (SIGKILL), `int` (SIGINT to Lake's process group, as a terminal's Ctrl-C) and `term`
#             (SIGTERM to Lake alone, as a supervisor stops it). Lake starts in a process group of its own with SIGINT
#             at its default action (a shell's background job ignores it). Lake must end within 60 s of the signal.
#   full      Eight build slots, so four workers at most while the jobs run. W.H0 and W.H1, whose entries are held and
#             take the first two workers; W.L (held, 1 KiB by its `.weight` file) behind them; then W.A (held), W.B and
#             W.C, one behind the other, of 40 MiB each, and W.D behind C. B's entry finds the queue above 64 MiB with
#             two workers: the limit rises to four, two more workers take L and A, and B's job goes on. C's entry then
#             finds the queue above 64 MiB with all four workers held: C's job runs the oldest entry, B's, itself and
#             goes on, so D is built while the four entries are still held. They are released one second after D's
#             `.olean` appears, or after 120 s. The build ends with exit 0, four workers at most, one entry run by a
#             job, and every entry. Red where a job waits while fewer than four workers run (B stands still with three),
#             where a job stands still when all four run (C waits, so D is built only after the release), and where a
#             job runs entries while fewer workers run than the build allows (the rule before: two workers, and B's job
#             runs the held L).
copy_to_work lakefile.toml peak.py
W=$PWD
export LAKE_TEST_HOLD_ENTRY="$W/hold"
FAILED=()
LAYERS=60
WIDTH=50

check() {  # check NAME GOT WANT...: GOT is one of the WANTs
  local name=$1 got=$2 w
  shift 2
  for w in "$@"; do
    if [ "$got" = "$w" ]; then echo "ok: $name: $got"; return 0; fi
  done
  echo "FAILED: $name: $got, not $*"
  FAILED+=("$name")
}

fresh() {  # fresh ROW: a store and a build directory of its own, and no hold
  rm -rf .lake hold
  mkdir -p hold
  export LAKE_CACHE_DIR="$W/$1.cache"
  rm -rf "$LAKE_CACHE_DIR"
}

entry_of() {  # entry_of MODULE: entry, none, no-store (no build wrote an entry there) or UNKNOWN (a store not read)
  local store e
  store=$(usage_store)
  if [ ! -d "$store/idx" ]; then echo no-store; return 0; fi
  e=$(usage_entries "$store" "$1") || { echo "UNKNOWN ($e)"; return 0; }
  if [ -n "$e" ]; then echo entry; else echo none; fi
}

await_file() {  # await_file FILE TENTHS: waits for FILE up to TENTHS tenths of a second
  local i
  for i in $(seq "$2"); do
    if [ -e "$1" ]; then return 0; fi
    sleep 0.1
  done
  echo "UNKNOWN: $1 did not appear in $(( $2 / 10 )) s"
  return 1
}

build() {  # build ROW TARGET...: lake build -v TARGET..., its output in ROW.out; prints its exit code
  local row=$1 rc=0
  shift
  "$LAKE" build -v "$@" > "$row.out" 2>&1 || rc=$?
  cat "$row.out" >&2
  echo "$rc"
}

said() {  # said ROW PATTERN: how many lines of ROW.out match the extended regular expression PATTERN
  grep -cE -- "$2" "$1.out" || :
}

# The modules of `compiles`
mkdir -p Q
printf 'prelude\ninductive QA where\n  | a\n' > Q/A.lean
for m in B1 B2 B3 C; do
  {
    if [ "$m" != C ]; then echo 'import Q.A'; fi
    echo '#eval show IO Unit from do'
    echo "  IO.FS.writeFile \"$W/hold/Q.$m.running\" \"\""
    echo '  repeat'
    echo "    if ← System.FilePath.pathExists \"$W/hold/release\" then break"
    echo '    IO.sleep 50'
  } > "Q/$m.lean"
done

# The modules of `memory` and `kill`
r2() {  # r2 TYPE: M.R2, whose `dflt` has the type TYPE
  printf 'prelude\nimport M.R1\ninductive TR2 where\n  | a\ninductive TR3 where\n  | a\ndef dflt : %s := %s.a\n' "$1" "$1" \
    > M/R2.lean
}
mkdir -p M
printf 'prelude\ninductive TR1 where\n  | a\n' > M/R1.lean
r2 TR2
for l in $(seq 0 $((LAYERS - 1))); do
  mkdir -p "M/L$l"
  for i in $(seq 0 $((WIDTH - 1))); do
    {
      echo prelude
      if [ "$l" = 0 ]; then
        echo 'import M.R2'
      else
        for j in $(seq 0 $((WIDTH - 1))); do echo "import M.L$((l - 1)).I$j"; done
      fi
      echo "inductive T${l}x$i where"
      echo '  | a'
      if [ "$l" = 0 ]; then echo "def v$i := dflt"; fi
    } > "M/L$l/I$i.lean"
  done
done
{
  echo prelude
  for j in $(seq 0 $((WIDTH - 1))); do echo "import M.L$((LAYERS - 1)).I$j"; done
} > Top.lean

fresh compiles
touch hold/Q.A.hold
LEAN_NUM_THREADS=2 "$LAKE" build -v Q > compiles.out 2>&1 &
lake_pid=$!
started=UNKNOWN
running=0
for i in $(seq 1200); do
  running=0
  for m in B1 B2 B3 C; do
    if [ -e "hold/Q.$m.running" ]; then running=$((running + 1)); fi
  done
  if [ "$running" -ge 2 ]; then break; fi
  sleep 0.1
done
if [ "$running" -ge 2 ]; then
  if await_file hold/Q.A.held 200; then started=while-compiling; else started=after-compiles; fi
fi
touch hold/release hold/Q.A.go
rc=0
wait "$lake_pid" || rc=$?
cat compiles.out >&2
check compiles-rc "$rc" 0
check compiles-entry "$started" while-compiling
check compiles-A "$(entry_of Q.A)" entry

fresh off
off_rc=0
off_kib=$(LEAN_NUM_THREADS=8 LAKE_USAGE_KEEP=off LAKE_KEEP_ENTRIES=off python3 -I peak.py off.out "$LAKE" build -v Top) \
  || off_rc=$?
cat off.out >&2
check off-rc "$off_rc" 0
check off-top "$(entry_of Top)" none no-store

fresh memory
touch hold/M.R1.hold hold/M.R2.hold
(await_file .lake/build/lib/lean/Top.olean 6000; sleep 1; touch hold/M.R1.go hold/M.R2.go) &
releaser=$!
memory_rc=0
memory_kib=$(LEAN_NUM_THREADS=8 LAKE_USAGE_KEEP=off python3 -I peak.py memory.out "$LAKE" build -v Top) || memory_rc=$?
kill "$releaser" 2> /dev/null || :
wait "$releaser" 2> /dev/null || :
cat memory.out >&2
check memory-rc "$memory_rc" 0
check memory-R2 "$(entry_of M.R2)" entry
check memory-top "$(entry_of Top)" entry
grep -E 'the longest queue of entries held' memory.out || echo "the build said nothing of its queue of entries"
workers=$(grep -oE "[0-9]+ workers at most while the jobs ran" memory.out | head -n 1 | cut -d' ' -f1 || :)
check memory-workers "$([ "${workers:-0}" -gt 2 ] && echo more || echo "not more than two (${workers:-UNKNOWN})")" more
extra=UNKNOWN
if [[ "$off_kib" =~ ^[0-9]+$ && "$memory_kib" =~ ^[0-9]+$ ]]; then
  extra=$(( (memory_kib - off_kib) / 1024 ))
  if [ "$extra" -le 128 ]; then extra="bounded ($extra MiB)"; else extra="unbounded ($extra MiB)"; fi
fi
echo "peak: ${off_kib} KiB without entries, ${memory_kib} KiB with them: $extra"
check memory-peak "${extra%% *}" bounded

# The modules of `full`
mkdir -p W
printf 'prelude\ninductive WH0 where\n  | a\n' > W/H0.lean
printf 'prelude\ninductive WH1 where\n  | a\n' > W/H1.lean
printf 'prelude\nimport W.H0\nimport W.H1\ninductive WL where\n  | a\n' > W/L.lean
printf 'prelude\nimport W.L\ninductive WA where\n  | a\n' > W/A.lean
printf 'prelude\nimport W.A\ninductive WB where\n  | a\n' > W/B.lean
printf 'prelude\nimport W.B\ninductive WC where\n  | a\n' > W/C.lean
printf 'prelude\nimport W.C\ninductive WD where\n  | a\n' > W/D.lean

fresh full
for m in H0 H1 L A; do touch "hold/W.$m.hold"; done
echo 1024 > hold/W.L.weight
for m in A B C; do echo $((40 * 1024 * 1024)) > "hold/W.$m.weight"; done
(
  if await_file .lake/build/lib/lean/W/D.olean 1200 > /dev/null; then sleep 1; echo D-built > hold/why; else echo timeout > hold/why; fi
  for m in H0 H1 L A; do touch "hold/W.$m.go"; done
) &
releaser=$!
full_rc=0
LEAN_NUM_THREADS=8 LAKE_USAGE_KEEP=off "$LAKE" build -v W > full.out 2>&1 || full_rc=$?
wait "$releaser" 2> /dev/null || :
cat full.out >&2
check full-rc "$full_rc" 0
check full-release "$(cat hold/why 2> /dev/null || echo UNKNOWN)" D-built
grep -E 'the longest queue of entries held' full.out || echo "the build said nothing of its queue of entries"
check full-workers "$(grep -oE '[0-9]+ workers at most while the jobs ran' full.out | head -n 1 | cut -d' ' -f1)" 4
check full-by-jobs "$(grep -oE 'the jobs ran [0-9]+ entries while every worker ran' full.out | head -n 1 | cut -d' ' -f4)" 1
check full-B "$(entry_of W.B)" entry
check full-D "$(entry_of W.D)" entry
check full-H0 "$(entry_of W.H0)" entry

kill_row() {  # kill_row ROW SIGNAL TARGET EXIT: the build signalled in layer 30 with SIGNAL sent to TARGET (pid or group)
  local row=$1 sig=$2 target=$3 want=$4 rc=0 kill_start i kept
  fresh "$row"
  r2 TR2
  rm -f Check.lean
  touch hold/M.R1.hold hold/M.R2.hold
  kill_start=$SECONDS
  python3 -I -c 'import os, signal, sys
try:
    os.setpgrp()
except OSError:
    pass
signal.signal(signal.SIGINT, signal.SIG_DFL)
os.execvp(sys.argv[1], sys.argv[1:])' "$LAKE" build -v Top > "$row.out" 2>&1 &
  lake_pid=$!
  # After the first checkpoint (60 s), so that the store holds entries that the next build can keep
  if await_file ".lake/build/lib/lean/M/L$((LAYERS / 2))/I0.olean" 6000; then
    while [ $((SECONDS - kill_start)) -lt 65 ]; do sleep 1; done
    if [ "$target" = group ] && kill "-$sig" -- "-$lake_pid" 2> /dev/null; then :; else kill "-$sig" "$lake_pid" || :; fi
    # Ended: gone, or a zombie that `wait` collects (`kill -0` succeeds on a zombie); the state follows the name in
    # `/proc/PID/stat`
    for i in $(seq 600); do
      case $(sed -n 's/^.*) \(.\) .*$/\1/p' "/proc/$lake_pid/stat" 2> /dev/null) in '' | Z) break ;; esac
      sleep 0.1
    done
    case $(sed -n 's/^.*) \(.\) .*$/\1/p' "/proc/$lake_pid/stat" 2> /dev/null) in
      '' | Z) ;;
      *)
        echo "FAILED: $row: Lake did not end within 60 s of SIG$sig"
        FAILED+=("$row-hang")
        kill -9 -- "-$lake_pid" 2> /dev/null || kill -9 "$lake_pid" 2> /dev/null || : ;;
    esac
  else
    echo "FAILED: $row: the build did not reach layer $((LAYERS / 2)) in 600 s"
    FAILED+=("$row-layer")
    kill -9 -- "-$lake_pid" 2> /dev/null || kill -9 "$lake_pid" 2> /dev/null || :
  fi
  wait "$lake_pid" || rc=$?
  cat "$row.out" >&2
  check "$row-rc" "$rc" "$want"
  rm -f hold/*.hold
  r2 TR3
  {
    echo prelude
    for j in $(seq 0 $((WIDTH - 1))); do echo "import M.L0.I$j"; done
    for j in $(seq 0 $((WIDTH - 1))); do echo "example : TR3 := v$j"; done
  } > Check.lean
  check "$row-next-rc" "$(build "$row-next" Top Check)" 0
  check "$row-next-store" "$(said "$row-next" 'usage store cannot be written')" 0
  check "$row-next-L0" "$(entry_of M.L0.I0)" entry
  # The check above judges keeps only if the build kept modules
  kept=$(said "$row-next" 'Kept M\.')
  echo "$row-next: $kept modules kept, $(said "$row-next" 'Compiling M\.') compiled"
  check "$row-next-kept" "$([ "$kept" -ge 1 ] && echo some || echo "none ($kept)")" some
}

kill_row kill KILL pid 137
kill_row int INT group 130
kill_row term TERM pid 143

if [ ${#FAILED[@]} -gt 0 ]; then
  echo "FAILED: ${FAILED[*]}"
  exit 1
fi
echo "usageEntryQueue: all rows hold"
