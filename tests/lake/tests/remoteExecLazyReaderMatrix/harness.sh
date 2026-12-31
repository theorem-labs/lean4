#!/usr/bin/env bash
# The reader matrix and its harness; `sN/test.sh` runs slice N (see "Slices" below).
MATRIX_DIR=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
SLICE_DIR=$PWD
cd "$MATRIX_DIR"
source ../common.sh
source ../remoteExec/lazy.sh
# Each slice works in its own `work` beside its `test.sh`, so that ctest runs the slices at once
W=$SLICE_DIR/work
rm -rf "$W"
mkdir -p "$W/tmp"
export TMPDIR="$W/tmp" FAKE_CAS="$W/cas" LAKE_CACHE_DIR="$W/cache"
source ./lib.sh

# The reader matrix: every command that reads a held output and starts no build, against every fault, each with the
# usage cutoff off (c0) and on (c1), with the setting LAKE_REMOTE_EXEC_LAZY on against off from the same start. A reader
# fetches held files and checks each against its record's digest, and does nothing else: no compile, no service action
# (no `run` at all: a lost blob is not replayed), no trace, record, `.nobuild` or marker written, no restore from a
# cache. Every reader failure gives the reader message: `<module>: `, then the held file's absolute path under the
# package's `.lake/build`, then its cause, then `` run `lake build +<module>:<facet>` ``. The cause: `the build service
# did not answer` (F1, F2, F11 `down`), `the build service lost it, and a reader runs no action` (a lost blob), `the
# build service could not supply it: <the service's error>` (F4), `the build service is refused` or `the build service
# runs another Lean` (F9), and after an error of the fetch itself (F10) `the build service could not supply it (see the
# error above)`, or `not fetched after the failure above` for a file of the same request.
#
# Commands: the matrix takes its readers from the `reader` rows of ../remoteExecLazyReaders/commands.txt and fails on a
# reader row with no cells: `env` (`lake env lean T/C.lean`), `serve`, `pack`, `upload` (with a `gh` that logs and exits
# 0), `shake` (`lake shake T.C`) and `shake-force` (`lake shake --force T.C`). Two rows run without reader mode, the
# user's `--no-build`: `setup-file-nobuild` (`lake setup-file T/C.lean --no-build --no-cache`) and `pack-nobuild`; each
# of their cells expects the exit, error lines and writes that the same command gave at c180a1e4 for that fault
# (baseline.jsonl; a cell with no record prints the line to add, `BASELINE {...}`), and no run and no marker.
# F15's `pack-nobuild` records with a writable artifact cache are of today: under `--no-build` a fetched output is not
# saved in that cache (`Module.verifyFetchedOutput`), as c180a1e4 did.
# Which file a failed fetch of several names, and which fetched outputs it leaves, follow the fetch order, so the
# records name no module of the chain in their error lines and hold no fetched output among their writes. The content
# hash in a Lake cache artifact's name is compared as the module output whose bytes it names (`T.A.olean`: a run's by
# the output descriptors of its trees' traces, a record's by baseline-names.json), else as `<hash>`; the input hash in
# a Lake cache mapping's name and the target triple in the package archive's name as `<hash>` and `<triple>`, since
# another toolchain or host chooses them; the number, kind and path class of the writes (a mapping's scope too), the
# exit and the error lines are compared exactly, and a control (`matrix.py baseline-selftest`, run first) checks that
# one write more, one fewer or one of another path class, scope, kind or module still differs. F14's and the `rc`
# cells' records are those of e572c22d, the head of the shared cache's restore before this change. A record's `note`
# says why it is this change's result rather than the base's (a base result that came from a defect the change fixes),
# or which run showed a name that the comparison replaces.
# Three build rows run against their records at c180a1e4 too, requests and fetched outputs included: `build-file-off`
# (`lake build +T.B:olean`) and `setup-file-off` (`lake setup-file T/C.lean` with LAKE_RESTORE_ARTIFACTS=true), both
# with the setting off and under F11 `cache` only, and `build-file-nobuild` (`lake build --no-build +T.B:olean`, F16
# `rst.lost.lac-t.pac-u` only, also with no run and no marker).
#
# Fixtures: the chain T.A <- T.B <- T.C of ../remoteExec/usage-cutoff.sh; the shake rows take the same chain of
# module-system files, which Shake needs, except under F15 and F17, whose keeps need plain files (a `lake shake` of plain
# files fetches its imports, then Shake refuses them: that is its success there). "Own blob": T.B's `.olean` and
# `.ilean`, which some reader reads. With the setting on, every start but F15u's, F16u's and `pack:F2:c0:cfile` has
# them deleted from the tree with their `.hash` files (with the cutoff on, T.B's own compile fetched its `.olean`), and
# the cell asserts them absent before the command, so that the reader must fetch them.
#
# Faults (the variant, if any, after the cutoff in the cell id):
#   F0 none: success.
#   F1 service down, LAKE_REMOTE_EXEC_FALLBACK=fail: exit 75, the reader message.
#   F2 service down, `local`: exit 1, the reader message. `pack:F2:c0:cfile`: only the `.c` files are held; the
#      message names the facet `c`.
#   F3 service down, `wait`, back at the second probe: success.
#   F4 a `materialize` of T.B's file answers TIMEOUT, under `local` and `fail`: exit 1, the reader message.
#   F5 own blob lost: exit 1, the reader message, no run, nothing written. After (d), the build that the message names
#      recovers alone with one run, T.B's action of today (the record's), and the command again succeeds with no run.
#   F7 own blob lost, T/A.lean edited (reverted before (d)): F5's message. Plain shake stops at its checkNoBuild ("there
#      are out of date oleans") with the setting off too, and fetches nothing.
#   F8 T.A's .olean fetched to disk first, then own and T.A's blob lost: F5's message.
#   F9 (`local`, `wait`, `fail`: the fallback) a hello whose toolchain is another Lean's: the reader message with the
#      cause "the build service runs another Lean", exit 1 under `local` and 75 under `wait` and `fail`.
#      `unverified.<fallback>`: a worker whose toolchain check fails (FAKE_REFUSE_REVISION=1): the reader
#      message, exit 1. A reader takes the session's decision before it
#      fetches; no F9 reader prints "falling back to local compilation". (e): the fake's log has a hello answer that
#      names that toolchain (the other Lean's githash, or the client's) and does not verify it, and, a guard of the
#      client rather than of the reader (`hello-only`), no request but hello: the client refuses every request after
#      such a hello before it writes it. The `--no-build` rows run F9 under `local` only (`c0`, `c1`), as their records
#      at c180a1e4.
#   F10 the service's bytes of the own blob are not the record's: exit 1, the integrity message, then T.B's reader
#      message with the cause of an error above.
#   F11 a tree built with the setting off, T.B's .olean and .ilean deleted from it; service up (`up`: success) and
#      down (`down`, `local`: F2's result). (b) allows only the fetched files (and the archive of `lake pack` and
#      `lake upload`); (d) compares with the builds of the same start without the command, setting on. `cache`
#      (`build-file-off` and `setup-file-off` only): the start with LAKE_ARTIFACT_CACHE=true, so that the Lake cache
#      holds T.B's `.olean` entry, which the cell asserts before the command; a build with the setting off takes it as
#      at c180a1e4.
#   F12 own blob lost, T/B.lean edited (reverted before (d)): F7's result. (d) also compares a build of T.C with the edit
#      kept, on a copy of the cell after the command, with the same build after the setting off's command, and with the
#      same build from the setting on's start without the command: verdicts, module runs, messages and the service's
#      executed and cached counts.
#   F13 own blob lost and the Lake cache (LAKE_ARTIFACT_CACHE=true) holding T.A's entry of its current source, while
#      T.A's trace is `missing`, `stale` (an edit built and reverted), current with no record and its outputs deleted
#      (`nrec`), current with its usage pack deleted (`usepack`), or T.A precompiled with its native file up to date
#      (`native`); `.ac` adds LAKE_RESTORE_ARTIFACTS=true. The cell asserts before the command that the cache holds
#      T.A's mapping of its current source's input hash and, readable, each entry that it names but those that its
#      service record holds (a lazy start keeps no file of those), so that a restore would find them. F5's message, and
#      (b) compares with no change: the setting off restores from the cache, a
#      reader must not. Plain shake's checkNoBuild runs outside reader mode: its cells expect the setting off's result,
#      judged by (b) against the setting off's changes.
#   F14 own blob lost with LAKE_REMOTE_CACHE set to a mock shared cache that holds T.A alone (../remoteCache/lib.sh;
#      after the plain route's pushes of the chain, every mapping and alias of another target is removed, so that no
#      runner's inputs of T.B can restore T.B's lost blob from it), with LAKE_ARTIFACT_CACHE=true as F13. The start
#      puts the mapping that the push of the same source made under the cell's input hash, which a restore of the
#      cell's T.A looks up. `absent` (c0, c1, and c1 with `.ac`) then removes T.A from the build directory and from the
#      Lake cache (its trace, outputs, mappings, entries and usage-index files), so that only a restore from the mock
#      could supply it; that leaves nothing of F13's trace states, which would all start alike. `native` (c0) is F13's
#      `native`, whose precompiled outputs the mock supplies: their keys in the Lake cache do not mix in the setting.
#      Its push alone compiles T.A's object and module library; the service gives its start those very files, copied
#      (`start_cc`), under the start's own service record, so a restore from the mock gives back the start's bytes on
#      every runner, whatever compiler, flags and paths each route has, and the start asserts it (a failure prints each
#      file's two SHA-256 and T.A's compile and link in each route). `native.cross` (c0, `setup-file-nobuild` only) is
#      `native` whose start compiles T.A on the service and whose push and Lake's own compiles make other bytes
#      (CROSS_CC, -O1 after Lean's -O3): its start asserts other bytes, and its cell that the command writes the push's
#      bytes over the start's with each setting, so T.B goes out of date at its `.olean`. The record of either holds
#      for the setting off too. `native.cross` needs native tools that Lake can identify: where one of them is a script
#      (the linker of CROSS_CC's `cc` can be a Nix `ld` wrapper), Lake refuses on purpose to reuse T.A's dynlib
#      (`Internal.nativeReuse`), and the push's log says so. The cell is then SKIPPED with that reason, and the slice's
#      last line says so; a slice whose every cell was skipped exits 77, ctest's skip.
#      The cell asserts before the command that the mock holds T.A's mapping of its current source's input hash and
#      each artifact that it names, and that nothing else holds T.A (`native`, `native.cross`: F13's Lake cache check);
#      and that the first build of its reference (d) restores T.A from the mock (a `bucket` result), which reads T.A's
#      mappings; no later build of the reference reads them again. F5's message, and (b) as F13's: a reader restores
#      nothing. Plain shake's checkNoBuild and `setup-file-nobuild` restore T.A from the mock with both settings, so
#      their (d) compares with the setting off's builds after its own command, and their cells assert that the command
#      reads from the mock, with each setting, T.A's mapping under that side's input hash, or in `native` and
#      `native.cross` the mappings of T.A's `c.o.export` and `dynlib` (a `GET` answered 200 in the mock's log, whose
#      requests F14's phase takes one command at a time; `matrix.py mapping-read-selftest`, run first, checks that a
#      read of another input hash, target or facet, one not answered 200, or a read by only one of the two commands
#      does not count). F14's cells take a mock shared cache of their own, apart from the `rc` cells', whose restores
#      of a T.A of the same inputs would find it.
#      Only where the head has the shared cache's restore (../remoteExec/restore.sh) and the runner python 3.11 or
#      later and curl with --aws-sigv4, which the mock shared cache needs; there every other cell also runs again with
#      that setting (variant `rc`), against a mock of its own that holds nothing: the setting changes no result, and no
#      `rc` cell restores from the mock. Elsewhere the matrix prints `NOT RUN:` and what is missing.
#   F15 (c1) the usage cutoff keeps T.B, as in kept_case (../remoteExecLazyLost): `def unused : Nat := 0` in T/A.lean
#      from the first build, then 1, and the build executes T.A and keeps T.B (with LAKE_ARTIFACT_CACHE=true and
#      LAKE_RESTORE_ARTIFACTS=true when the combination turns the artifact cache on, whose cells then run with
#      LAKE_RESTORE_ARTIFACTS=true). `present`: success, the files fetched by digest, no run. `lost` (own blob lost):
#      F5's message, and after (d) the recovery below, whose build without a cache entry sends T.B's action of today,
#      exits 1, retires the record and names `lake build T.B`, which then compiles T.B on the service.
#   F16 a trace that a Lake without this change wrote (`rel`: a tree built by C_SOURCE_REFERENCE_LAKE, else the release
#      Lake `$BUILD_DIR/bin/lake`) or that a restore from the Lake cache wrote (`rst`). Where no Lake other than the
#      tested one exists, as in the repository's CI (C_SOURCE_REFERENCE_LAKE unset, `$BUILD_DIR/bin/lake` the tested
#      Lake), the `rel` cells print `REFERENCE NOT RUN` and do not fail; a C_SOURCE_REFERENCE_LAKE that is not an
#      executable or is the tested Lake fails them. `present`: as F15's. `lost`: F5's message, and after (d) the
#      recovery below, whose build without a cache entry recovers alone with one run of T.B's action of today, the
#      record's. The cell
#      `env:F16:c1:rst.lost.lac-t.pac-u.changedentry` changes one byte of T.B's `.olean` entry, at the same size,
#      before the recovery: the named build warns and fetches the file instead, so it sends one run of T.B's action of
#      today, and leaves no file with the changed bytes in the build directory.
#   F15u, F16u (pack, upload; c1) F15's and F16's starts with T.B's `.usage` blob lost and its `.olean` on disk:
#      success, no materialize of a usage record, and (b): the archive's members equal with the setting off. F16u has
#      no `rel` variant: a release Lake's record holds no usage output to lose.
#      F15's and F15u's commands run with LAKE_REMOTE_EXEC_FALLBACK=fail.
#   F15, F16, F15u and F16u run in every combination of LAKE_ARTIFACT_CACHE (`lac-`) unset, true and false and the
#      package's `enableArtifactCache` (`pac-`) unset, true and false. Each start of F15 to F17 has a service record in
#      T.B's trace.
#   F17 (c1) T.B kept over its own files, which a build that names them fetched before the edit; its `.olean` blob is
#      then `present` or `lost`: success, since the reader has the files.
#   F18 (serve; c1) F15's unused definition in T/A.lean from the first build, then 1 (reverted before (d)'s three
#      builds), T.B's blob kept: success. (d) also runs F12's builds with the edit kept under
#      LAKE_REMOTE_EXEC_FALLBACK=wait, where the service goes down at the first materialize of T.B's `.olean` (T.B's
#      usage cutoff decision, since `lake serve` fetches only `.ilean` files and the Lake cache holds no entry of the
#      `.olean`, both asserted) and comes back 5 s later: each build keeps T.B with no run of it, as the setting off.
#
# The recovery of F5, F15 and F16 after (d): `lake build +T.B:<facet>`, as the reader message names it. Whether the
# Lake cache holds that file's entry follows from the cell's settings and start, and the cell asserts it before the
# build: an entry in a cache that the package reads (its `enableArtifactCache`, else LAKE_ARTIFACT_CACHE, else yes) makes
# the build send no run and link the entry into the build directory with its `.hash` and the record's digest; without
# one, the build takes the fault's chain above. Then the command again, and, while it fails with the reader message of
# another file of T.B or with plain shake's "there are out of date oleans", the build that it names and the command
# again, which at last succeeds with no run. After each build the cell log lists T.B's build-directory files, its Lake
# cache entries and the cache's quarantine, with SHA-256 and link count.
#
# Each cell asserts, of its command with the setting on: (a) the expected exit and message, and no `--no-build` text;
# (b) of a listing of every file under `.lake` with its SHA-256 and mode (stamp files by record, an archive by its
# members and their SHA-256, stamp files aside), of the Lake cache and of the command's LAKE_REMOTE_EXEC_LOG lines,
# before and after: its changes are the setting-off run's from the same start (a path that one run adds and the other
# changes or keeps counts as the same change when both end with the same bytes and mode; traces and archives are
# compared without what two compiles of one source never share, `matrix.py same_trace` and `same_archive`; the cache's
# lock files and stat records do not count), plus only fetched files with
# their record's digest, their `.hash` files, cache entries and stamp records, and log lines with no `local` and no
# `executed` result (a command expected to fail may leave out what the setting off's success writes); (c) the fake's
# requests are `hello` and `materialize` only, and no marker is written; (w) after the command, after the builds of (d)
# and after one more that fetches every output, each output on disk, in the Lake cache and in a packed archive has the
# bytes that its trace, its service record and its entry's name say (`matrix.py bytes`; PLANT_BYTES=1 is its control);
# (d) three builds of T.C after it give the
# verdict lines, module runs (a lazy build also asks for `<module>:hashes`), messages, summary lines and final traces of
# the builds of the setting off from the same start without the command (made once per start, and once more with
# LAKE_REMOTE_CACHE set for F14 and the `rc` cells, whose command and builds run with it: it changes the keys of native
# outputs, so a first build after the start builds them again); (e) the fake's log shows
# the fault. The rows against a record at c180a1e4 take (a) and (b) from it, and a `*-off` row also (c) and no (d);
# `setup-file-nobuild`'s F14 `native` and `native.cross` cells take (a) and (b) from it with the setting off too.
#
# Slices: `sN/test.sh` sets SLICE=N and SLICES (14) and sources this file, in `sN/work`; ctest and `L22_TESTS` name them
# `remoteExecLazyReaderMatrix/sN`. A slice takes whole start groups (`group_of`), so that a start is built in one slice
# only: every slice assigns the groups alike, by their estimated seconds on CI (slice-weights.txt, whose header says how
# they were measured; the column with the `rc` cells where they run), heaviest first, each to the slice with the fewest
# seconds so far; a group that the file does not name weighs the mean of those it names. Every cell is in exactly one
# slice; each slice prints how many of all the cells, groups and weighed seconds it takes, and its `CELL` lines. ctest
# runs as many tests at once as the runner has CPUs (`-j$NPROC`), so the slices can run together: each takes the
# cgroup's CPUs divided by SLICES (at least one) at once, and there are enough slices that each slice's estimated time
# on CI's runner of 4 CPUs stays under 650 s. They took 740-1380 s on a 4-CPU arm runner and ran past 1500 s on a 4-CPU
# x86 one, beside other tests, so ctest gives each slice 7200 s (tests/CMakeLists.txt).
#
# MATRIX_CELLS: a regular expression of the cell ids to run (default: all), within the slice; a slice with no cell that
# it selects runs nothing and passes. MATRIX_JOBS: cells at once (default: the CPUs of the cgroup divided by SLICES, at
# least one), but F14's, which run one at a time. MATRIX_VERBOSE=1 prints the log of every cell, not only of those that
# fail. A cell id is `<command>:<fault>:c<cutoff>[:<variant>]`.

mx baseline-selftest
mx bytes-selftest
mx mapping-read-selftest

readers=$(reader_commands)
MATRIX_COMMANDS=($readers "${NOBUILD_COMMANDS[@]}" "${BUILD_COMMANDS[@]}")
# F14 and the `rc` cells need the head's restore from the shared cache and the tools of the mock shared cache
RC_MISSING=()
[ -f ../remoteExec/restore.sh ] || RC_MISSING+=('this head has no restore from the shared cache (../remoteExec/restore.sh)')
"$PYTHON" -c 'import sys; sys.exit(sys.version_info < (3, 11))' 2> /dev/null ||
  RC_MISSING+=("the mock shared cache needs python 3.11 or later, and $PYTHON is $("$PYTHON" --version 2>&1))")
if ! command -v curl > /dev/null; then
  RC_MISSING+=('the mock shared cache needs curl, which is missing')
elif ! grep -q -- '--aws-sigv4' <<< "$(curl --help all 2> /dev/null)"; then
  RC_MISSING+=("the mock shared cache needs curl with --aws-sigv4, which $(command -v curl) lacks")
fi
RC_AVAILABLE=1
[ "${#RC_MISSING[@]}" = 0 ] || RC_AVAILABLE=0

declare -A GROUP_OF=() GROUP_SEEN=() WEIGHT=() SLICE_OF=()
GROUP_KEYS=() CELL_IDS=() CELL_GROUPS=()
while read -r cell; do
  # `group_of` reads the command only as plain or shake (`cell_fixture`), so its key is computed once per such class
  IFS=: read -r sel_cmd sel_fault sel_cut sel_var <<< "$cell"
  case $sel_cmd in shake | shake-force) memo=shake ;; *) memo=plain ;; esac
  memo+=":$sel_fault:$sel_cut:$sel_var"
  if [ -z "${GROUP_OF[$memo]:-}" ]; then GROUP_OF[$memo]=$(group_of "$cell"); fi
  key=${GROUP_OF[$memo]}
  CELL_IDS+=("$cell") CELL_GROUPS+=("$key")
  if [ -z "${GROUP_SEEN[$key]:-}" ]; then GROUP_SEEN[$key]=1; GROUP_KEYS+=("$key"); fi
done < <(all_cells)
while read -r key w_plain w_rc; do
  if [ "$RC_AVAILABLE" = 1 ]; then WEIGHT[$key]=$w_rc; else WEIGHT[$key]=$w_plain; fi
done < <(grep -v '^#' slice-weights.txt)
named=0 named_sum=0
for key in "${GROUP_KEYS[@]}"; do
  if [ -n "${WEIGHT[$key]:-}" ]; then named=$((named + 1)) named_sum=$((named_sum + WEIGHT[$key])); fi
done
mean=1
if [ "$named" -gt 0 ]; then mean=$((named_sum / named)); fi
loads=() total=0
for ((s = 0; s < ${SLICES:-1}; s++)); do loads+=(0); done
while read -r w i key; do
  best=0
  for ((s = 1; s < ${SLICES:-1}; s++)); do
    if [ "${loads[s]}" -lt "${loads[best]}" ]; then best=$s; fi
  done
  SLICE_OF[$key]=$best
  loads[best]=$((loads[best] + w)) total=$((total + w))
done < <(for i in "${!GROUP_KEYS[@]}"; do echo "${WEIGHT[${GROUP_KEYS[$i]}]:-$mean} $i ${GROUP_KEYS[$i]}"; done |
  sort -k1,1nr -k2,2n)
mine=$((${SLICE:-1} - 1))
CELLS=() slice_cells=0 slice_groups=0
for key in "${GROUP_KEYS[@]}"; do
  if [ "${SLICE_OF[$key]}" = "$mine" ]; then slice_groups=$((slice_groups + 1)); fi
done
for i in "${!CELL_IDS[@]}"; do
  [ "${SLICE_OF[${CELL_GROUPS[$i]}]}" = "$mine" ] || continue
  slice_cells=$((slice_cells + 1))
  if [[ ${CELL_IDS[$i]} =~ ${MATRIX_CELLS:-.} ]]; then CELLS+=("${CELL_IDS[$i]}"); fi
done
echo "slice ${SLICE:-1} of ${SLICES:-1}: $slice_cells of ${#CELL_IDS[@]} cells, $slice_groups of ${#GROUP_KEYS[@]}" \
  "start groups, ${loads[mine]} of $total weighed seconds"
test_exp "$slice_cells" -gt 0
# F16's `rel` start needs a Lake other than the tested one (`reference_lake`); where none exists, as in the repository's
# CI, its cells are not run
REF_NOT_RUN=() SKIPPED=() SKIP_WHY=''
if why=$(no_reference_lake); then
  kept=()
  for cell in "${CELLS[@]}"; do
    if [[ $cell == *:F16:c[01]:rel.* ]]; then REF_NOT_RUN+=("$cell"); else kept+=("$cell"); fi
  done
  CELLS=(${kept[@]+"${kept[@]}"})
  if [ "${#REF_NOT_RUN[@]}" -gt 0 ]; then echo "REFERENCE NOT RUN: ${#REF_NOT_RUN[@]} F16 \`rel\` cells: $why"; fi
fi
if [ "${#CELLS[@]}" = 0 ]; then
  echo "slice ${SLICE:-1}: no cell to run (MATRIX_CELLS ${MATRIX_CELLS:-unset})"
  for cell in ${REF_NOT_RUN[@]+"${REF_NOT_RUN[@]}"}; do echo "CELL $cell: REFERENCE NOT RUN"; done
  exit 77
fi
if [ "$RC_AVAILABLE" = 0 ]; then
  missing=$(printf '%s; ' "${RC_MISSING[@]}")
  for cell in "${CELLS[@]}"; do
    if needs_rc "$cell"; then
      echo "FAILURE: $cell needs the shared cache's restore: ${missing%; }"
      exit 1
    fi
  done
  echo "NOT RUN: F14 and the \`rc\` cells: ${missing%; }"
fi

CPUS=''
if [ -r /sys/fs/cgroup/cpu.max ]; then
  CPUS=$(awk '$1 != "max" { print int($1 / $2) }' /sys/fs/cgroup/cpu.max)
fi
if [ -z "$CPUS" ] && [ -r /sys/fs/cgroup/cpu/cpu.cfs_quota_us ]; then
  CPUS=$(awk -v p="$(cat /sys/fs/cgroup/cpu/cpu.cfs_period_us)" '$1 > 0 { print int($1 / p) }' \
    /sys/fs/cgroup/cpu/cpu.cfs_quota_us)
fi
CPUS=${CPUS:-$(nproc)}
JOBS=${MATRIX_JOBS:-$((CPUS / ${SLICES:-1}))}
[ "$JOBS" -ge 1 ] || JOBS=1

# shared_toolchains: one pair of whole-toolchain copies (`serve-toolchain`, `native-toolchain`) for every slice of a
# ctest run, under `$MATRIX_DIR/work-toolchains/<key>`, made once. It sets TOOLCHAINS to the directory that holds the
# pair, and SHARED_TC_KEY and SHARED_TC_USER for `release_toolchains`. <key> is a digest of what the pair is made of
# (`toolchains_key`), so a copy that a build with another toolchain left is never reused. The pair is made under a
# `mkdir` lock (portable; `flock` is absent on macOS) into a scratch directory beside the target and published with one
# `mv` on the same filesystem (atomic), so a slice running at the same time sees no copy or the whole one, never a
# half-made one. Each slice adds a file to `<key>/users` under the lock; `release_toolchains` removes it and, when none
# is left, the pair.

# toolchains_key SYSROOT: the digest of all that `toolchain` copies: the names and bytes of `bin/lean`, of the tested
# `lake` and of every file under `lib/lean`, and `toolchain.sh` itself. (What it links stays the sysroot's own file.) No
# digest that the toolchain holds of itself stands in for the bytes: `compiler-digest` leaves Lake out, `bin/lake` is a
# small program that loads `libLake_shared`, and the manifest that lists that library is as old as the build that wrote it
toolchains_key() {
  local -a sha=(sha256sum)
  command -v sha256sum > /dev/null || sha=(shasum -a 256)
  {
    norm_path "$(realpath -- "$1" 2> /dev/null || echo "$1")"
    sha256_of "$1/bin/lean"
    sha256_of "$(command -v "$LAKE")"
    sha256_of "$REMOTE_FIXTURES/toolchain.sh"
    (cd "$1/lib/lean" && find -L . -type f ! -name compiler-digest.verified -print0 | xargs -0 "${sha[@]}") |
      LC_ALL=C sort -k 2
  } | "${sha[@]}" | cut -d' ' -f1
}
# drop_claims DIR [CLAIM]: with DIR's lock held, removes the CLAIM and those of slices that ended without
# `release_toolchains` (an early exit, ctest's time limit), and DIR when no claim is left
drop_claims() {
  local claim
  if [ -n "${2:-}" ]; then rm -f "$1/users/$2"; fi
  for claim in "$1"/users/*; do
    kill -0 "${claim##*.}" 2> /dev/null || rm -f "$claim"
  done
  if [ -z "$(ls -A "$1/users" 2> /dev/null)" ]; then rm -rf "$1"; fi
}
shared_toolchains() {
  source "$REMOTE_FIXTURES/toolchain.sh"
  local root=$MATRIX_DIR/work-toolchains sysroot key lock made dir waited=0
  mkdir -p "$root"
  sysroot=$(lean --print-prefix)
  key=$(toolchains_key "$sysroot")
  # A failed run's copies of another toolchain, which no slice would take again
  for dir in "$root"/*/; do
    dir=${dir%/} lock=$root/.lock.${dir##*/}
    if [ "${dir##*/}" = "$key" ] || [ ! -d "$dir" ] || ! mkdir "$lock" 2> /dev/null; then continue; fi
    drop_claims "$dir"
    rmdir "$lock"
  done
  TOOLCHAINS=$root/$key
  lock=$root/.lock.$key
  until mkdir "$lock" 2> /dev/null; do
    sleep 0.2
    waited=$((waited + 1))
    if [ "$waited" -gt 1500 ]; then
      echo "FAILURE: waited 300 s for the shared-toolchain lock $lock, which the slice making the copies holds for" \
        "about a minute; a slice killed while it held it leaves it behind: remove that directory (or run the suite's" \
        "clean.sh, which removes work-toolchains) and run again" >&2
      return 1
    fi
  done
  # The lock goes whatever happens, so that a failed copy does not stop the slices waiting for it, and so does the part
  # of a copy that is there. An EXIT trap runs when this function has ended: it sees none of its `local` variables
  SHARED_TC_LOCK=$lock SHARED_TC_TMP=''
  trap 'rm -rf "$SHARED_TC_TMP"; rmdir "$SHARED_TC_LOCK" 2> /dev/null || true' EXIT
  if [ ! -f "$TOOLCHAINS/.ready" ]; then
    # made in a scratch directory beside the target and renamed into place (the same file system): a slice killed
    # while it copies leaves `.tmp.*` and publishes nothing, and `.ready` is in the copy before the rename
    SHARED_TC_TMP=$(mktemp -d "$root/.tmp.XXXXXX")
    made=$SECONDS
    toolchain "$SHARED_TC_TMP/serve-toolchain"
    toolchain "$SHARED_TC_TMP/native-toolchain"
    touch "$SHARED_TC_TMP/.ready"
    rm -rf "$TOOLCHAINS"
    mv "$SHARED_TC_TMP" "$TOOLCHAINS"
    # one slice of a run says `made`, the others `took`: what the sharing saves is in that difference
    echo "shared toolchains: made $TOOLCHAINS in $((SECONDS - made)) s"
  else
    echo "shared toolchains: took $TOOLCHAINS"
  fi
  SHARED_TC_KEY=$key
  SHARED_TC_USER=${SLICE:-1}.$$
  mkdir -p "$TOOLCHAINS/users"
  : > "$TOOLCHAINS/users/$SHARED_TC_USER"
  rmdir "$lock"
  trap - EXIT
}
# release_toolchains: this slice drops its claim on the shared pair; the last slice out removes it. Called before the
# final status, not from an EXIT trap, because `stop_mock` clears the EXIT trap and one set here would not survive it. A
# slice that ends before that leaves its claim to the next slice that drops one (`drop_claims`).
release_toolchains() {
  [ -n "${SHARED_TC_KEY:-}" ] || return 0
  local root=$MATRIX_DIR/work-toolchains waited=0
  local lock=$root/.lock.$SHARED_TC_KEY dir=$root/$SHARED_TC_KEY
  until mkdir "$lock" 2> /dev/null; do
    sleep 0.2
    waited=$((waited + 1))
    [ "$waited" -le 1500 ] || return 0
  done
  drop_claims "$dir" "$SHARED_TC_USER"
  rmdir "$lock"
}

# The two whole-toolchain copies (each a copy of `lean`, `lake` and all of `lib/lean`: the service's compiler and Lake,
# and the native builds' Lake). They cost the same in every slice and hold no slice's state, so the slices of one ctest
# run share one pair, made once, in place of each slice making its own (the copies were the per-slice fixed cost of a
# slice, measured). `shared_toolchains` makes the pair under a lock and sets TOOLCHAINS to the directory that holds
# it; each slice still runs against a copy of the same contents it made of its own before.
#   Safe to share: no cell's output names the copies' paths. The baseline against c180a1e4 (`baseline.jsonl`,
# `baseline-names.json`) holds no `<W>` at all, so no compared output ever held a path under `$W`, where the copies
# were, the copies' own paths included; moving them out of `$W` can change no comparison (`matrix.py` `norm_bytes`
# normalizes only `$W`). A slice's admission writes `compiler-digest.verified` into the copy, but atomically (a temp
# file renamed, `ToolchainDigest.lean`) and with the same bytes for every slice (one sysroot), so slices writing it at
# once converge on the one content. `rc`, F14's serial phase and the slicing weights are untouched.
# sets TOOLCHAINS, and SHARED_TC_KEY/SHARED_TC_USER for `release_toolchains`; not in a subshell, which would lose them
shared_toolchains
SERVE_LAKE="$TOOLCHAINS/serve-toolchain/bin/lake"
# The server is that toolchain's own `lean`, which can be a copy: the sysroot's file would never be seen to run
SERVE_COMPILER="$TOOLCHAINS/serve-toolchain/bin/lean"
# A precompiled module's build loads Lake's plugin, which must be under the sysroot that the actions see.
NATIVE_LAKE="$TOOLCHAINS/native-toolchain/bin/lake"
# The service's C compiler of every native group but F14's `native`, whose start takes T.A's precompiled outputs from
# its push (`start_cc`): this runner's `cc`. CROSS_CC is Lake's own C compiler in F14's `native.cross` and in its push:
# `cc` with -O1 after Lean's -O3, which makes other bytes than the start's compile on any compiler, and the toolchain's
# library directory, where a standalone toolchain keeps the static libraries that Lean's link flags name (as in
# ../remoteExec/cases/native.sh). It is a program: Lake always builds what a script outside the toolchain compiles.
SERVICE_CC=$(command -v cc) CROSS_CC=$W/native-cc-O1
"$SERVICE_CC" -x c -DCC="\"$SERVICE_CC\"" -DLIB="\"$LAKE_REMOTE_EXEC_SYSROOT/lib\"" -o "$CROSS_CC" - << 'EOF'
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
int main(int n, char **v) {
  char *more[] = {"-O1", "-L", LIB, NULL}, **args = calloc(n + 4, sizeof(char *));
  if (!args) return 127;
  memcpy(args, v, n * sizeof(char *));
  memcpy(args + n, more, sizeof(more));
  args[0] = CC;
  execv(CC, args);
  return 127;
}
EOF
GH_DIR="$W/gh"
mkdir -p "$GH_DIR"
printf '#!/bin/sh\necho "gh $*" >> "%s"\nexit 0\n' "$W/gh.log" > "$GH_DIR/gh"
chmod +x "$GH_DIR/gh"

# run_pool FUNCTION KIND ITEM...: FUNCTION on each ITEM, JOBS at once, each in a subshell (which keeps `set -e`) with its
# log in $W/logs/KIND/<item>.log and its seconds in <item>.seconds. It counts and waits for its own subshells only: the
# mock shared cache's servers (`rc/start.sh`) are background jobs of this shell too, and run until it exits.
run_pool() {
  local func=$1 kind=$2 item name pid pids=() live
  shift 2
  mkdir -p "$W/logs/$kind"
  for item in "$@"; do
    while [ "${#pids[@]}" -ge "$JOBS" ]; do
      wait -n || true
      live=()
      for pid in "${pids[@]}"; do if kill -0 "$pid" 2> /dev/null; then live+=("$pid"); fi; done
      pids=("${live[@]}")
    done
    name=${item//:/_}
    (
      start=$SECONDS
      trap 'echo "$((SECONDS - start))" > "$W/logs/'"$kind/$name"'.seconds"' EXIT
      "$func" "$item"
    ) > "$W/logs/$kind/$name.log" 2>&1 &
    pids+=("$!")
  done
  if [ "${#pids[@]}" -gt 0 ]; then wait "${pids[@]}" || true; fi
}

# groups_of REF CELL...: the start groups of the CELLs whose references REF (`prep_group`) are not made yet
groups_of() {
  local ref=$1 cell
  shift
  for cell in "$@"; do
    key=$(group_of "$cell")
    [ -f "$W/g/$key/$ref-ready" ] || echo "$key"
  done | sort -u
}

# F14's cells take a mock shared cache of their own: another `rc` cell's restore would find there what F14 puts in it
plain=() rc=() shared=()
for cell in "${CELLS[@]}"; do
  if [[ $cell == *:F14:* ]]; then
    shared+=("$cell")
  elif needs_rc "$cell"; then
    rc+=("$cell")
  else
    plain+=("$cell")
  fi
done
echo "reader matrix: ${#CELLS[@]} cells, $JOBS at once"
started=$SECONDS
if [ "${#plain[@]}" -gt 0 ]; then
  mapfile -t keys < <(groups_of ref "${plain[@]}")
  run_pool prep_group groups "${keys[@]}"
  echo "starts: ${#keys[@]} in $((SECONDS - started)) s"
  run_pool run_cell cells "${plain[@]}"
  echo "cells: ${#plain[@]} in $((SECONDS - started)) s"
fi
# start_mock NAME: a mock shared cache in the slice's `work/NAME`; its library works beside the file that sources it, so
# a copy of rc/start.sh there. stop_mock: stops its servers and drops the library's EXIT trap, whose `kill` of servers
# already reaped would fail and, under `set -e`, turn the slice's exit status to 1.
start_mock() {
  mkdir -p "$W/$1"
  cp rc/start.sh "$W/$1/start.sh"
  source "$W/$1/start.sh"
  export LAKE_ARTIFACT_CACHE=false
  unset LAKE_RESTORE_ARTIFACTS
}
stop_mock() {
  kill "$SERVER_PID" "$SERVER2_PID" 2> /dev/null || true
  trap - EXIT
}
if [ "${#rc[@]}" -gt 0 ]; then
  start_mock rc
  mapfile -t keys < <(groups_of rcref "${rc[@]}")
  if [ "${#keys[@]}" -gt 0 ]; then run_pool prep_rc_group rcgroups "${keys[@]}"; fi
  run_pool run_cell cells "${rc[@]}"
  echo "rc cells: ${#rc[@]} in $((SECONDS - started)) s"
  stop_mock
fi
if [ "${#shared[@]}" -gt 0 ]; then
  start_mock rc-f14
  # The pushes of each fixture, whose T.A mappings F14 puts under its cells' input hashes (`fault_setup`). A precompiled
  # T.A (F14 `native`, `native.cross`) has outputs of its own, compiled once, by the push, with Lake's own C compiler
  # (`native.cross`: CROSS_CC); its build logs each command (-v), which a failed start check prints (`native_diff`).
  # A `native` start takes those very files (`start_cc`).
  pushes=(chain mchain)
  case " ${shared[*]} " in *':F14:c0:native '*) pushes+=(chain-native mchain-native) ;; esac
  case " ${shared[*]} " in *':F14:c0:native.cross '*) pushes+=(chain-native-cross) ;; esac
  for fx in "${pushes[@]}"; do
    native='' push_lake=$LAKE push_var=''
    case $fx in *-native) push_var=native ;; *-native-cross) push_var=native.cross ;; esac
    if [ -n "$push_var" ]; then native=native push_lake=$NATIVE_LAKE; fi
    make_fixture "${fx%%-*}" "$W/rc-push-$fx" u "$native"
    (
      if [ "$push_var" = native.cross ]; then export LEAN_CC=$CROSS_CC; fi
      LAKE=$push_lake LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true push_build "rc-push-$fx" "$W/rc-push-$fx" \
        ${push_var:+-v} T.C
    )
    if [ "$push_var" = native ]; then start_cc "$fx"; fi
    if [ ! -f "$(mapping_of "$W/rc-push-$fx" T.A)" ]; then
      echo "FAILURE: the push of $fx left no mapping of T.A in the mock shared cache"
      exit 1
    fi
  done
  # F14's `native.cross` cell restores T.A's dynlib, which CROSS_CC compiles and links. Lake reuses it only when it can
  # identify each native tool of the step (`Internal.nativeReuse`, src/lake/Lake/Build/Common.lean): one that is a
  # script, such as a Nix `ld` wrapper, it refuses on purpose, so the dynlib is built on every build and `--no-build`
  # stops at it. There the cell's premise does not hold. The push of `chain-native-cross` links with the same CROSS_CC,
  # and its log holds Lake's own answer: such a cell is SKIPPED with it. A tool that Lake calls a script but whose first
  # bytes are machine code (ELF, Mach-O or PE, as `isMachineCode` reads them), or that cannot be read, fails the slice
  # instead.
  if [[ " ${shared[*]} " == *':F14:c0:native.cross '* ]]; then
    line=$(grep -m 1 -F "is outside the toolchain's native-tool bundle and is no machine code" \
      "$W/rc-push-chain-native-cross.out" || true)
    if [ -n "$line" ]; then
      tool=${line#*always built: \'} tool=${tool%%\'*}
      head4=$(od -An -tx1 -N4 "$tool" 2> /dev/null | tr -d ' \n' || true)
      case $head4 in
        '' | 7f454c46 | cffaedfe | cefaedfe | cafebabe | cafebabf | 4d5a*)
          echo "FAILURE: Lake calls '$tool' no machine code, but its first bytes are '${head4:-unreadable}': $line"
          exit 1 ;;
      esac
      SKIP_WHY="the tool that Lake would run, '$tool', is a script (first bytes $head4), so Lake builds T.A's dynlib on"
      SKIP_WHY+=" every build and \`--no-build\` refuses it"
      kept=()
      for cell in "${shared[@]}"; do
        if [[ $cell == *:F14:c0:native.cross ]]; then SKIPPED+=("$cell"); else kept+=("$cell"); fi
      done
      shared=(${kept[@]+"${kept[@]}"})
      kept=()
      for cell in "${CELLS[@]}"; do [[ $cell == *:F14:c0:native.cross ]] || kept+=("$cell"); done
      CELLS=(${kept[@]+"${kept[@]}"})
      echo "SKIPPED: ${#SKIPPED[@]} \`native.cross\` cell: $SKIP_WHY"
    fi
  fi
  # Then the mock holds T.A alone: where a push's inputs of T.B equal a cell's, a mapping of T.B would restore T.B's lost
  # blob, the cells' fault
  mx mock-only "$MAPPINGS" T.A
  mapfile -t keys < <(groups_of rcref "${shared[@]}")
  if [ "${#keys[@]}" -gt 0 ]; then JOBS=1 run_pool prep_rc_group rcgroups "${keys[@]}"; fi
  # One at a time, so that each window of the mock's log holds the requests of one command (`mock_window`)
  JOBS=1 run_pool run_cell cells "${shared[@]}"
  echo "F14 cells: ${#shared[@]} in $((SECONDS - started)) s"
  stop_mock
fi

failed=()
for cell in "${CELLS[@]}"; do
  name=${cell//:/_}
  result=$(cat "$W/c/$name/result" 2> /dev/null || echo ERROR)
  if [ "$result" != PASS ] || [ "${MATRIX_VERBOSE:-0}" = 1 ]; then
    echo "=== log of $cell"
    cat "$W/logs/cells/$name.log"
    if [ -f "$W/c/$name/error" ]; then echo "error: $(cat "$W/c/$name/error")"; fi
  fi
  [ "$result" = PASS ] || failed+=("$cell")
done
for log in "$W"/logs/groups/*.log "$W"/logs/rcgroups/*.log; do
  [ -f "$log" ] || continue
  key=$(basename "$log" .log) ref=ref
  if [[ $log == */rcgroups/* ]]; then ref=rcref; fi
  if [ ! -f "$W/g/$key/$ref-ready" ]; then
    echo "=== log of the start $key ($ref)"
    cat "$log"
    echo "error: $(cat "$W/g/$key/error" 2> /dev/null)"
  fi
done
echo '=== records of the cells against c180a1e4'
grep -h '^BASELINE ' "$W"/logs/cells/*.log 2> /dev/null || true
echo '=== cells'
for cell in "${CELLS[@]}"; do
  name=${cell//:/_}
  result=$(cat "$W/c/$name/result" 2> /dev/null || echo ERROR)
  why=''
  if [ -f "$W/c/$name/failures" ]; then why=$(paste -sd '|' "$W/c/$name/failures"); fi
  if [ "$result" = ERROR ]; then why=$(head -n 1 "$W/c/$name/error" 2> /dev/null || true); fi
  echo "CELL $cell: $result $(cat "$W/logs/cells/$name.seconds" 2> /dev/null)s [$(cat "$W/c/$name/summary" 2> /dev/null)]${why:+ $why}"
done
for cell in ${REF_NOT_RUN[@]+"${REF_NOT_RUN[@]}"}; do echo "CELL $cell: REFERENCE NOT RUN"; done
for cell in ${SKIPPED[@]+"${SKIPPED[@]}"}; do echo "CELL $cell: SKIPPED ($SKIP_WHY)"; done
skipped=''
if [ "${#SKIPPED[@]}" -gt 0 ]; then skipped=", ${#SKIPPED[@]} SKIPPED (every \`native.cross\` cell of this slice: $SKIP_WHY)"; fi
echo "MATRIX: ${#CELLS[@]} cells, ${#failed[@]} failed$skipped, $((SECONDS - started)) s"
release_toolchains
if [ "${#failed[@]}" != 0 ]; then exit 1; fi
# a slice whose every cell was skipped ran nothing: ctest's skip, not a pass
if [ "${#CELLS[@]}" = 0 ]; then exit 77; fi
