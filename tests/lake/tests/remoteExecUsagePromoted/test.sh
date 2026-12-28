#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
# Every row reads the store entry of a module's compile, which the first compile in a tree writes only when asked to
export LAKE_USAGE_FIRST_QUESTIONS=1

# The service compiles A, I and W, whose traces then lose its records (`unrecorded`). M's request must promote them
# before it uses their outputs. A's value is 1 in that seed and 2 in the promotion, so I and W are promoted under new
# keys. A tells the two apart by `LAKE_TEST_PROMOTION_SIDE`, a variable `LAKE_LEAN_ENV` names, so its value (`local`) is
# in the key and A keeps its key; the fake runs every action with `service` in its place where `FAKE_ACTION_ENV` is set.
# Reading a value outside the action's inputs would leave A without a known read record.
export LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE LAKE_TEST_PROMOTION_SIDE=local
export FAKE_ACTION_ENV=LAKE_TEST_PROMOTION_SIDE=service
# `CASES` names the parts to run (all by default): `promote` (M's request promotes A, I and W), `recovery` (a service
# build after an ordinary one decides B on the entry of the service's own seed), `held` (a keep of B from an entry whose
# outputs only the service holds), `replayed` (B's own trace is current, with the record of its compile on the service),
# `replayed-off` (`replayed` with the usage cutoff off), `deep` (`replayed`, where B imports A only through D),
# `restore-fallback` (`replayed`, where B's trace after A's promotion cannot be computed), `restore-kept` and
# `restore-kept-job` (B's promotion, or its job, restores a mapping that a keep wrote, in a build that writes an `-o`
# file).
: "${CASES=promote recovery held replayed replayed-off deep restore-fallback restore-kept restore-kept-job}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
make_promotion() {
  make_pkg "$1"
  cat > "$1/T/A.lean" <<'LEAN'
import Lean
/-! A dependency whose value is 1 with the declared variable and 2 under `FAKE_ACTION_ENV` (see the top of the
test). -/
elab "promotionValue" : term => do
  let localBuild := (← IO.getEnv "LAKE_TEST_PROMOTION_SIDE") != some "service"
  return Lean.mkNatLit (if localBuild then 1 else 2)
def a : Nat := promotionValue
LEAN
  cat > "$1/T/I.lean" <<'LEAN'
import T.A
/-! Its input and its output change when `A` is promoted. -/
elab "reduceA" : term => do
  let value ← Lean.Meta.whnf (Lean.mkConst ``a)
  return value
def i : Nat := reduceA
LEAN
  {
    printf 'import T.I\n/-! A transitive dependency whose ordinary output must be replaced. -/\n'
    hold_probe promote
    printf 'def w : Nat := i\n'
  } > "$1/T/W.lean"
  cat > "$1/T/M.lean" <<'LEAN'
import T.I
import T.W
/-! The service must compile the importer against the promoted value of `i`. -/
example : i = 2 := rfl
def m : Nat := i + w
LEAN
}

export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
inventory=(T.A:leaf T.I:plain T.W:plain T.M:plain)
if want promote; then
tree="$W/remote"
before="$W/before"
make_promotion "$tree"
mkdir "$before"
(unset FAKE_ACTION_ENV; remote_build promote-seed "$tree" -v T.W:elabArts)
test_cmd_eq $'executed T.A\nexecuted T.I\nexecuted T.W' remote_results promote-seed
cp "$tree/$OUT/A.olean" "$before/T.A.olean"
cp "$tree/$OUT/I.olean" "$before/T.I.olean"
cp "$tree/$OUT/I.trace" "$before/I.trace"
unrecorded "$tree" T.A T.I T.W
remote_build promote "$tree" -v T.M:elabArts
check_record_requests promote "$tree" "${inventory[@]}"
# Only M's own job compiled: the three other runs are promotions, one of each module
test_cmd_eq 'executed T.M' remote_results promote executed
match_text ' 3 promoted' "$W/promote.out"
test_cmd_eq $'T.A\nT.I\nT.W\nT.M' run_targets promote
test_cmd "$PYTHON" "$RECORD_CHECK" promotion-inputs "$W/promote.requests" "$tree" "$before"

# I's seed bound another input hash; the promotion's records and store entry bind the retraced one.
test_exp "$(dep_hash "$before/I.trace")" != "$(dep_hash "$tree/$OUT/I.trace")"
check_record_tree promote "$tree" "$LAKE_CACHE_DIR" promotion promote "${inventory[@]}"

# A build on the service from the start, with no outage, writes the same records as the promotion did.
make_promotion "$W/reference"
LAKE_CACHE_DIR="$W/reference-cache" FAKE_CAS="$W/reference-cas" remote_build reference "$W/reference" T.M:elabArts
FAKE_CAS="$W/reference-cas" check_record_tree reference "$W/reference" "$W/reference-cache" store reference \
  "${inventory[@]}"
compare_record_trees promote "$tree" reference "$W/reference" "${inventory[@]}"
fi

# After the service's seed, A is edited and an ordinary build compiles A and B under identities of its own. The next
# service build takes neither output: it compiles A and decides B on the seed's entry, against the A that the service
# made now. In the unchanged arm A still exports 1, so B is kept. In the changed arm it exports 2, so B compiles, its
# proof fails, and M never reaches the worker.
write_recovery_a() {
  if [ "$1" = unchanged ]; then
    write_a "$2" "$3"
    return
  fi
  cat > "$2/T/A.lean" <<'LEAN'
import Lean
/-! This import can export a different constant after promotion: 1 in a local compile, 2 in a service compile, by
the keyed `LAKE_TEST_PROMOTION_SIDE` (see the top of the test). -/
elab "valueAfterRecovery" : term => do
  let localBuild := (← IO.getEnv "LAKE_TEST_PROMOTION_SIDE") != some "service"
  return Lean.mkNatLit (if localBuild then 1 else 2)
LEAN
  printf 'def a : Nat := %s\n' "$3" >> "$2/T/A.lean"
}

check_recovery_keep() (
  local arm=$1 tree="$W/recovery-$1" value=1 expected_a=1
  export LAKE_CACHE_DIR="$tree/cache" FAKE_CAS="$tree/cas"
  make_pkg "$tree" recovery
  write_recovery_a "$arm" "$tree" 1
  cat > "$tree/T/B.lean" <<'LEAN'
import T.A
/-! This proof is valid only while A exports `a = 1`. -/
theorem b : a = 1 := rfl
LEAN
  remote_build "$arm-seed" "$tree" T.B:elabArts
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results "$arm-seed"
  cp "$tree/$OUT/B.olean" "$W/$arm-seed-B.olean"

  if [ "$arm" = changed ]; then
    value=valueAfterRecovery
    expected_a=2
  fi
  write_recovery_a "$arm" "$tree" "$value"
  unused_edit "$tree"
  cat > "$tree/T/M.lean" <<LEAN
import T.B
/-! Check the promoted constant, then use B's proof with the same imports. -/
example : a = $expected_a := rfl
example : a = 1 := b
LEAN
  build_at "$arm-local" "$tree" -v T.B:elabArts
  # The entry of the service seed has another identity than an ordinary compile's, so T.B compiles here
  test_cmd usage_compiled "$(decisions "$arm-local")" T.B no-entry
  mkdir "$tree-clean"
  cp -r "$tree/lakefile.toml" "$tree/T" "$tree-clean/"
  LAKE_CACHE_DIR="$tree-clean/cache" build_at "$arm-clean" "$tree-clean" -v T.B:elabArts
  test_cmd cmp "$tree-clean/$OUT/B.olean" "$tree/$OUT/B.olean"
  if [ "$arm" = changed ]; then
    test_cmd_fails remote_build "$arm" "$tree" T.M:elabArts
    test_cmd_eq $'T.A\nT.B' run_targets "$arm"
    test_cmd_eq $'executed T.A\nexecuted T.B' remote_results "$arm" executed
    test_cmd_eq 'import-failed T.M' remote_results "$arm" import-failed
    match_text 'T/B.lean:3:' "$W/$arm.out"
    cat > "$tree/Check.lean" <<'LEAN'
import T.A
/-! The import really changed; B's old proof could not have been kept against this output. -/
example : a = 2 := rfl
LEAN
    test_cmd "$LAKE" -d "$tree" env lean "$tree/Check.lean"
  else
    remote_build "$arm" "$tree" T.M:elabArts
    test_cmd_eq $'T.A\nT.M' run_targets "$arm"
    test_cmd_eq $'executed T.A\nexecuted T.M' remote_results "$arm" executed
    test_cmd usage_kept "$(decisions "$arm")" T.B
  fi
)

# skew_worker DIR MARKER: a worker of the fake (FAKE_WORKERS) whose host is DIR/sysroot, a farm of the session's sysroot
# whose `bin/lean` sets `LAKE_TEST_PROMOTION_SIDE=service` while the file MARKER exists, then runs the session's `lean`.
# The variable is set after the launcher, where the key does not see it, and only while MARKER exists: a service host
# whose compile of A differs from the compile that made A's outputs before. (`FAKE_ACTION_ENV`, which `promote` uses,
# reaches a compile too, over the launcher's variables, but for all of a build's actions: `declared` in
# fake_lean_remote.py.)
skew_worker() {
  local sysroot=$1/sysroot entry
  mkdir -p "$sysroot/bin"
  for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/*; do [ "${entry##*/}" = bin ] || ln -s "$entry" "$sysroot/"; done
  for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/bin/*; do [ "${entry##*/}" = lean ] || ln -s "$entry" "$sysroot/bin/"; done
  printf '#!/bin/sh\nif [ -e '\''%s'\'' ]; then LAKE_TEST_PROMOTION_SIDE=service; export LAKE_TEST_PROMOTION_SIDE; fi\nexec '\''%s'\'' "$@"\n' \
    "$2" "$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" > "$sysroot/bin/lean"
  chmod +x "$sysroot/bin/lean"
}

# module_targets LABEL: the modules whose compile build LABEL sent to the fake (its own or a promotion), sorted, one line
module_targets() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
print(' '.join(sorted({r['params']['target'] for r in rows
                       if r.get('method') == 'run' and r['params'].get('mnemonic') == 'LeanModule'})))
PY
}

# held_keep_of TRACE ENTRY: the trace TRACE was written by a keep (`usageKeep`) of the held entry ENTRY (`he`, the entry
# whose outputs only the service holds, `Module.keepFromStore`)
held_keep_of() {
  "$PYTHON" - "$1" "$2" <<'PY'
import json, sys
t = json.load(open(sys.argv[1]))
if 'usageKeep' not in t or t.get('outputs', {}).get('he') != sys.argv[2]:
    sys.exit(f"{sys.argv[1]} is not the trace of a keep of held entry {sys.argv[2]}: usageKeep "
             f"{t.get('usageKeep')}, he {t.get('outputs', {}).get('he')}")
PY
}

# A keep of B from an entry whose outputs only the service holds (a held entry), decided against A's outputs as A's job
# found them. A has its outputs here and no service record (its trace lost it, as remoteExecRuntime `promoreach` makes
# it), so M's request promotes A; in the changed arm the worker's compile of A now exports 2. B's held record is of a
# compile against a = 1: before any request takes it, the build must find that a promotion changed an import of B and
# promote B against it (`Module.serviceFor`, `serviceImportsUnchanged`), so B's own action fails and M never reaches the
# worker. In the unchanged arm the promotion gives A's bytes back, and B's held record is taken as it is.
# With the form `replayed` nothing makes B stale: B is no keep, its job replays its own trace, whose record is of the
# same compile against a = 1. The same must follow. The form `replayed-off` is `replayed` with the cutoff off, from the
# first build on: the check of a record's imports does not depend on it. This Lake reads the store's control for it, and
# the releases before it (up to r25) `LAKE_USAGE_CUTOFF`, so the row sets both and runs on either.
# The form `deep` is `replayed` where B imports D and D imports A. D exports nothing of A's value: its own promotion
# against the changed A gives D's bytes back, so B's only direct import is as it was, and B must still be promoted.
# The form `restore-fallback` is `replayed` where B's trace has no service record either, as after a compile on this
# machine, so B is promoted too, and its promotion may restore one that another process made (`Module.promoteUnder`). The
# Lake cache keeps B's mapping of its seed, under the key of B's inputs from before A's promotion, and B's seed fetches its
# outputs, so that they are in the artifact cache. `unchanged`: A's promotion gives the same bytes, and B's mapping is
# restored with no request, which shows that the mapping can be found. `changed`: B's trace after A's promotion cannot be
# computed (the test hook `LAKE_TEST_RETRACE_FAIL`). The mapping under the old key holds outputs of B against a = 1, so B's
# promotion must not restore it, and B's own action fails as in `replayed`.
# The form `restore-kept`: an edit of Z that B does not use keeps B, whose mapping in the Lake cache then has the keep
# and the service record. A later build restores that mapping, and B's line in the `-o` file must have the keep, as its
# trace has. `unchanged`: B's trace has no record, no keep and no entry's name (`he`), as in a checkout that compiled B
# itself and shares the cache with one that kept it, so B's job replays its outputs and its promotion restores the
# mapping. `job`: the trace lost only the record. No route takes such a trace, so B's own job restores the mapping.
check_service_reuse() (
  local form=$1 arm=$2 tree="$W/$1-$2" expected_a=1 entry checks=0 seed_lazy=1 rc kept
  local seed_a=(T.A:elabArts T.Z:elabArts) seeded=$'executed T.A\nexecuted T.Z' promoted='T.A T.B'
  local -a into=()
  # step CHECK...: runs CHECK, a check of the row, and counts it: the row ends with the count, so that a run shows that
  # it reached its last check
  step() { "$@"; checks=$((checks + 1)); }
  # Every service compile here runs with the declared `LAKE_TEST_PROMOTION_SIDE=local`: only the skewed worker, set up
  # before the last build, gives A another value, whether or not the fake puts `FAKE_ACTION_ENV` into a compile
  export LAKE_CACHE_DIR="$tree/cache" FAKE_CAS="$tree/cas"
  unset FAKE_ACTION_ENV
  make_pkg "$tree" "$form"
  export LAKE_USAGE_CUTOFF=true
  if [ "$form" = replayed-off ]; then
    export LAKE_USAGE_CUTOFF=false
    usage_cutoff_off "$tree"
  fi
  if [ "$arm" = changed ]; then
    write_recovery_a changed "$tree" valueAfterRecovery
    expected_a=2
  else
    write_recovery_a unchanged "$tree" 1
  fi
  printf '/-! An import of B whose edit makes B stale. -/\ndef z : Nat := 0\n' > "$tree/T/Z.lean"
  cat > "$tree/T/B.lean" <<'LEAN'
import T.A
import T.Z
/-! This proof is valid only while A exports `a = 1`. -/
theorem b : a = 1 := rfl
LEAN
  if [ "$form" = deep ]; then
    printf 'import T.A\n/-! An import of B between it and A, with no value of A in it. -/\ndef d : Nat := 0\n' \
      > "$tree/T/D.lean"
    sed -i 's/^import T\.A$/import T.D/' "$tree/T/B.lean"
    seed_a+=(T.D:elabArts)
    seeded=$'executed T.A\nexecuted T.D\nexecuted T.Z'
    promoted='T.A T.B T.D'
  fi
  # A's and Z's outputs in the build directory, from a build that fetches every output; B's at the worker only, so that
  # its entry is held. B's lazy seed has only imports whose outputs this machine holds, as the held entry of
  # remoteExecLazyReaderMatrix's seed (`seed_kept_chain`): no import of it is compiled in the same lazy build
  LAKE_REMOTE_EXEC_LAZY=0 remote_build "$form-$arm-seed-a" "$tree" "${seed_a[@]}"
  step test_cmd_eq "$seeded" remote_results "$form-$arm-seed-a" executed
  export LAKE_REMOTE_EXEC_LAZY=1
  if [ "$form" = restore-kept ]; then seed_lazy=0; fi
  if [ "$form" = restore-fallback ]; then
    seed_lazy=0
    find "$LAKE_CACHE_DIR/outputs" -type f | sort > "$tree/maps-before"
  fi
  LAKE_REMOTE_EXEC_LAZY=$seed_lazy remote_build "$form-$arm-seed" "$tree" -v T.B:elabArts
  step test_cmd_eq 'executed T.B' remote_results "$form-$arm-seed" executed
  if [ "$form" = restore-fallback ]; then
    find "$LAKE_CACHE_DIR/outputs" -type f | sort > "$tree/maps-after"
  fi
  if [ "$form" = restore-kept ]; then
    printf '\ndef unused : Nat := 0\n' >> "$tree/T/Z.lean"
    LAKE_REMOTE_EXEC_LAZY=0 remote_build "$form-$arm-keep" "$tree" -v T.B:elabArts
    step test_cmd usage_kept "$(decisions "$form-$arm-keep")" T.B
    kept=$(dep_hash "$tree/$OUT/B.trace")
    find "$LAKE_CACHE_DIR/outputs" -type f -name "$kept.json" > "$tree/maps-b"
    step test_cmd_eq 1 echo "$(grep -c . "$tree/maps-b")"
    step test_cmd "$PYTHON" -c 'import json, sys
m = json.load(open(sys.argv[1])); assert m.get("usageKeep") and m.get("remote"), m' "$(<"$tree/maps-b")"
  fi
  if [ "$form" = held ]; then
    entry=$(usage_entries "$(usage_store)" T.B)
    # Without the entry the row cannot run: say why Lake recorded none (`Module.noteServiceRecords`,
    # `Module.recordEntry`): its messages, B's decision records, and whether B has a saved trace (an untraced compile has
    # none). No message and no decision record leaves the silent cases: no pin, no COMPILE.json, no toolchain
    if [ -z "$entry" ]; then
      grep -h -E 'no store entry|gets no store entry|pinned runtime' "$W/$form-$arm-seed.out" || echo "no message names it"
      grep -h '"T.B"' "$(decisions "$form-$arm-seed")" || echo "no decision record of T.B"
      ls -l "$tree/$OUT/B.trace" || true
    fi
    step test_cmd_eq 1 echo "$(printf '%s\n' "$entry" | grep -c .)"
    step test_exp -f "$(usage_store)/service/$entry"
    # Z's edit makes B stale. It compiles in a build of its own, which also fetches Z's `.olean`, as the provider's edit of
    # remoteExecLazyReaderMatrix (`seed_kept_chain`): the decision on B binds Z's `.olean` by its bytes, and a lazy build
    # leaves it at the service (request 24: "binding: .../T/Z.olean: no such file or directory")
    printf '\ndef unused : Nat := 0\n' >> "$tree/T/Z.lean"
    remote_build "$form-$arm-z" "$tree" +T.Z:olean
    step test_cmd_eq 'executed T.Z' remote_results "$form-$arm-z" executed
    step test_exp -f "$tree/$OUT/Z.olean"
  fi
  # A's trace loses its service record, the Lake cache its mappings and the fake its action cache, so that the promotion
  # of A neither restores the seed's A nor finds its result. With `restore-fallback`, B's mappings of its seed stay
  step test_cmd "$PYTHON" - "$tree/$OUT/A.trace" <<'PY'
import json, sys
t = json.load(open(sys.argv[1])); t.pop('remote'); json.dump(t, open(sys.argv[1], 'w'))
PY
  if [[ $form == restore-* ]]; then
    step test_cmd "$PYTHON" - "$tree/$OUT/B.trace" "$form-$arm" <<'PY'
import json, sys
t = json.load(open(sys.argv[1])); t.pop('remote')
if sys.argv[2] == 'restore-kept-unchanged': t.pop('usageKeep'); t['outputs'].pop('he', None)
json.dump(t, open(sys.argv[1], 'w'))
PY
    if [ "$form" = restore-fallback ]; then comm -13 "$tree/maps-before" "$tree/maps-after" > "$tree/maps-b"; fi
    step test_exp -s "$tree/maps-b"
    find "$LAKE_CACHE_DIR/outputs" -type f | sort | comm -23 - "$tree/maps-b" | xargs -r rm -f
    step test_cmd_eq "$(cat "$tree/maps-b")" eval 'find "$LAKE_CACHE_DIR/outputs" -type f | sort'
    rm -rf "$FAKE_CAS/ac"
    if [ "$arm" = changed ]; then export LAKE_TEST_RETRACE_FAIL=T.B; fi
  else
    rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"
  fi
  cat > "$tree/T/M.lean" <<LEAN
import T.A
import T.B
/-! Check the promoted constant, then use B's proof with the same imports. -/
example : a = $expected_a := rfl
example : a = 1 := b
LEAN
  # The skewed worker comes only now: the seeds ran on the session's own host, whose compile records B's entry. A pool
  # worker's `bin/lean` is a script (`skew_worker`), whose compile need not give a read record that Lake knows
  export FAKE_WORKERS="$tree/pool"
  skew_worker "$FAKE_WORKERS/w1" "$tree/skew-on"
  touch "$tree/skew-on"
  # reused: B's job took the outputs of the compile against a = 1, in the way that the form names
  reused() {
    if [ "$form" = held ]; then
      test_cmd usage_kept "$(decisions "$form-$arm")" T.B
      test_cmd held_keep_of "$tree/$OUT/B.trace" "$entry"
    elif [ "$arm" = job ]; then
      match_text 'Reused T.B' "$W/$form-$arm.out"
    else
      match_text 'Replayed T.B' "$W/$form-$arm.out"
    fi
  }
  if [ "$arm" = changed ] && [ "$form" = restore-fallback ]; then
    # The hook reached B's promotion (the line names it), and no restore made the build succeed
    if remote_build "$form-$arm" "$tree" -v T.M:elabArts; then rc=0; else rc=$?; fi
    step match_text "LAKE_TEST_RETRACE_FAIL names it" "$W/$form-$arm.out"
    if [ "$rc" = 0 ]; then echo "FAILURE: Program unexpectedly succeeded"; exit 1; fi
    step match_text "T.B: no promotion of another process is restored" "$W/$form-$arm.out"
  elif [ "$arm" = changed ]; then
    step test_cmd_fails remote_build "$form-$arm" "$tree" -v T.M:elabArts
  fi
  if [ "$arm" = changed ]; then
    step reused
    step test_cmd_eq "$promoted" module_targets "$form-$arm"
    step test_cmd_eq 'error T.M' remote_results "$form-$arm" error
    step match_text "promoting T.B: the build service's run exited with code 1" "$W/$form-$arm.out"
  else
    if [ "$form" = restore-kept ]; then into=(-o "$W/$form.jsonl"); fi
    step test_cmd remote_build "$form-$arm" "$tree" -v T.M:elabArts "${into[@]}"
    step reused
    step test_cmd_eq 'T.A T.M' module_targets "$form-$arm"
    step test_cmd_eq 'executed T.M' remote_results "$form-$arm" executed
    if [[ $form == restore-* ]]; then
      # B sent no request, so only the restore of its mapping can have given its trace a service record again
      step test_cmd "$PYTHON" -c 'import json, sys; json.load(open(sys.argv[1]))["remote"]' "$tree/$OUT/B.trace"
    fi
    if [ "$form" = restore-kept ]; then
      step test_cmd "$PYTHON" - "$W/$form.jsonl" "$tree/$OUT/B.trace" "$kept" <<'PY'
import json, sys
lines = [json.loads(line) for line in open(sys.argv[1])][1:]
trace = json.load(open(sys.argv[2]))
assert trace['depHash'] == sys.argv[3], trace['depHash']
of_b = [l for l in lines if (l['inputHash'] if isinstance(l, dict) else l[0]) == trace['depHash']]
assert len(of_b) == 1 and isinstance(of_b[0], dict) and of_b[0]['usageKeep'] == trace['usageKeep'], (of_b, trace)
PY
    fi
  fi
  if [ "$form" = replayed-off ]; then
    # The cutoff was off in every build: no enabled control replaced this one
    step test_cmd "$PYTHON" -c 'import json, sys
control = json.load(open(sys.argv[1]))
assert control["enabled"] is False, control' "$(usage_store)/ctl/cutoff"
  fi
  echo "ROW $form-$arm ok: $checks checks"
)

if want recovery; then
  check_recovery_keep changed
  check_recovery_keep unchanged
fi
if want held; then
  check_service_reuse held changed
  check_service_reuse held unchanged
fi
if want replayed; then
  check_service_reuse replayed changed
  check_service_reuse replayed unchanged
fi
if want replayed-off; then
  check_service_reuse replayed-off changed
  check_service_reuse replayed-off unchanged
fi
if want deep; then
  check_service_reuse deep changed
  check_service_reuse deep unchanged
fi
if want restore-fallback; then
  check_service_reuse restore-fallback changed
  check_service_reuse restore-fallback unchanged
fi
if want restore-kept; then
  check_service_reuse restore-kept unchanged
fi
if want restore-kept-job; then
  check_service_reuse restore-kept job
fi
