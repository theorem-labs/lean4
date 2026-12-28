#!/usr/bin/env bash
# In service mode, Lake publishes a module's outputs, records and trace as one unit (the old trace goes first, under
# the module's publication lock, and the new one is written last), and it replays outputs on their `.hash` files only
# while they are the bytes their trace records. Service mode against the fake service, the package `T`, whose `T.B`
# imports `T.A` (`../remoteExecStamp/fixture.sh`). Cases (CASES, default all):
#   kill-compile   with the artifact cache off: `T.B` is edited and its build
#                  is killed (SIGKILL) once the service compile's outputs and read record are in the build directory, as
#                  Lake hashes them (`StallPublish.c`); then `T.B`'s source is put back as it was. The kill must leave
#                  no trace, and the next build must give `T.B` the `.olean` of its source, not the killed compile's
#   kill-compile-cache  the same with the artifact cache on
#   kill-promote   `T.A` is built locally (no service record), then the build of `T.B`, whose request promotes `T.A`, is
#                  killed once the promotion's outputs are in place: the kill must leave `T.A` no trace
#   kill-restored  the same, in a second tree with the first tree's Lake cache (`T.A` built locally with another
#                  cache), where the promotion restores the first tree's promoted `T.A` from that cache
#                  (`Module.restorePromoted?`) and is killed there
#   rest-off       with the artifact cache off, `T.A`'s `.olean` is rewritten at rest (its `.hash` file stays): the next
#                  build must not replay it, and `T.A`'s `.olean` must be its own bytes again after it
#   rest-nostamp   the same with the artifact cache on, `T.A`'s outputs-stamp record removed and its `.olean` replaced by
#                  another file with one link
#   promoted-kept  a second tree's build of `T.B`, with `-o`, restores the first tree's promoted `T.A` from the shared
#                  Lake cache (as in kill-restored), whose mapping has a keep of the cutoff's current generation and the
#                  store entry that it kept: `T.A`'s trace must have that keep, and so must its `-o` entry, which names
#                  its archive (`!` in the results). The case writes both into the mapping, of a promotion with no keep
#   promoted-unnamed the same with a keep that names no store entry, as older Lakes wrote it: the mapping restores
#                  nothing (`heldKeepUsable`), and the service runs `T.A`
#   promoted-stale the same with the cutoff disabled before the second tree's build (another generation): the mapping
#                  restores nothing, and the service runs `T.A`
#   promoted-plain (control) the same with no keep in the mapping: `T.A` is restored, with an archive and an `-o` entry
# A line `PUBLISH-RESULT[CASE]: OK|BAD|INVALID: ...` per case; the test fails unless each is OK, and on an empty case set.
source ../common.sh
./clean.sh
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the kills are scheduled with an LD_PRELOAD library (Linux only)"
  exit 0
fi
: "${CASES=kill-compile kill-compile-cache kill-promote kill-restored rest-off rest-nostamp promoted-plain promoted-kept promoted-unnamed promoted-stale}"
if [ -z "${CASES// /}" ]; then echo "PUBLISH-SUMMARY: FAIL: no case to run"; exit 2; fi

source ../remoteExecStamp/fixture.sh
export FAKE_CAS="$W/cas"
cc -shared -fPIC -O0 -o stall-publish.so StallPublish.c -ldl
GATE_LIB=$PWD/stall-publish.so
unset LD_PRELOAD PUBLISH_GATE PUBLISH_GATE_PREFIX

failed=()
result() {
  echo "PUBLISH-RESULT[$1]: $2"
  case "$2" in OK*) ;; *) failed+=("$1") ;; esac
}

# killed LABEL TREE PREFIX: `lake build T.B` in TREE, stopped at its first new `PREFIX*.hash` file (StallPublish.c)
# and killed there (SIGKILL); KILLED is 1 if it stopped there, 0 if it ended first. The fake's requests are in
# $W/LABEL.requests, Lake's output in $W/LABEL.out
killed() {
  local label=$1 tree=$2 gate="$W/$1.gate" pid n=0
  rm -f "$W/$label.requests" "$W/$label.requests.actions" "$gate.ready" "$gate.go"
  echo "\$ lake -d $tree build T.B (killed at its first new $3*.hash)"
  FAKE_LOG="$W/$label.requests" LD_PRELOAD=$GATE_LIB PUBLISH_GATE=$gate PUBLISH_GATE_PREFIX=$3 \
    "$LAKE" -d "$tree" build T.B > "$W/$label.out" 2>&1 &
  pid=$!
  KILLED=0
  until [ -e "$gate.ready" ]; do
    if ! kill -0 "$pid" 2>/dev/null || [ $n -ge 6000 ]; then break; fi
    sleep 0.02
    n=$((n + 1))
  done
  if [ -e "$gate.ready" ]; then
    echo "stopped at: $(cat "$gate.ready")"
    kill -KILL "$pid" 2>/dev/null || true
    KILLED=1
  fi
  wait "$pid" 2>/dev/null || true
  touch "$gate.go"
  cat "$W/$label.out"
}

kill_compile() {
  local c=$1
  export LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
  [ "$c" = kill-compile-cache ] && export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  T="$W/$c"
  make_tree "$T"
  export LAKE_CACHE_DIR="$W/$c.cache"
  build "$c-fill" "$T" || { result "$c" "INVALID: the first build failed"; return; }
  cp "$T/$OUT/B.olean" "$W/$c.B0.olean"
  cp "$T/T/B.lean" "$W/$c.B0.lean"
  printf '\ndef b2 : Nat := 2\n' >> "$T/T/B.lean"
  killed "$c-killed" "$T" B.
  if [ "$KILLED" != 1 ]; then result "$c" "INVALID: the build of the edited T.B did not stop at its outputs' hashes"; return; fi
  if cmp -s "$W/$c.B0.olean" "$T/$OUT/B.olean"; then
    result "$c" "INVALID: the killed build had not put the edited T.B's .olean in place"; return
  fi
  local trace=absent
  [ -e "$T/$OUT/B.trace" ] && trace=present
  cp "$W/$c.B0.lean" "$T/T/B.lean"
  local rc=0
  build "$c-after" "$T" || rc=$?
  if [ "$trace" = present ]; then
    result "$c" "BAD: the kill left T.B's old trace beside the killed compile's outputs (next build: exit $rc, results $(results "$c-after"), .olean $(cmp -s "$W/$c.B0.olean" "$T/$OUT/B.olean" && echo 'of its source' || echo 'of the killed compile'))"
  elif [ "$rc" -ne 0 ]; then result "$c" "BAD: the next build failed ($rc)"
  elif ! cmp -s "$W/$c.B0.olean" "$T/$OUT/B.olean"; then
    result "$c" "BAD: the next build kept the killed compile's .olean for T.B's old source (results $(results "$c-after"))"
  else result "$c" "OK: no trace after the kill; the next build gave T.B its source's .olean (results $(results "$c-after"))"
  fi
}

# seed_a TREE LABEL: what a promotion of T.A starts from (`unrecorded_a`), made by a service build of TREE
seed_a() {
  build "$2" "$1" && unrecorded_a "$1"
}

# first_promotes CASE: a first tree's build of T.B promotes T.A, whose mapping in the Lake cache then has the service's
# record. Fails, with CASE's result, if it did not
first_promotes() {
  local c=$1 first="$W/$1-first"
  make_tree "$first"
  seed_a "$first" "$c-first-a" || { result "$c" "INVALID: the first tree's seed of T.A failed"; return 1; }
  printf '\ndef b2 : Nat := 2\n' >> "$first/T/B.lean"
  build "$c-first" "$first" || { result "$c" "INVALID: the first tree's build of T.B failed"; return 1; }
  if [ "$(runs "$c-first")" != T.A,T.B ]; then
    result "$c" "INVALID: the first tree's build did not promote T.A (runs $(runs "$c-first"))"; return 1
  fi
}

# second_tree CASE: the tree $T for the first tree's Lake cache, with T.A's outputs and no record of them (`seed_a`). That
# seed has another cache, or it would restore the first tree's promoted outputs, and take its mappings; and T.B is edited,
# so that its build sends a request (which promotes T.A) instead of restoring the first tree's T.B. Fails, with CASE's
# result, if the seed failed
second_tree() {
  local c=$1
  T="$W/$c"
  make_tree "$T"
  (export LAKE_CACHE_DIR="$W/$c-local.cache"; seed_a "$T" "$c-a") || { result "$c" "INVALID: the seed of T.A failed"; return 1; }
  # Its build record, without which T.A's trace does not count with the shared cache (PC14 r9): T.A would then be
  # restored from the first tree's local entry before any promotion
  mkdir -p "$LAKE_CACHE_DIR/builds" && cp "$W/$c-local.cache/builds/"* "$LAKE_CACHE_DIR/builds/"
  printf '\ndef b3 : Nat := 3\n' >> "$T/T/B.lean"
}

kill_promote() {
  local c=$1
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export LAKE_CACHE_DIR="$W/$c.cache"
  if [ "$c" = kill-restored ]; then
    first_promotes "$c" && second_tree "$c" || return 0
  else
    T="$W/$c"
    make_tree "$T"
    seed_a "$T" "$c-a" || { result "$c" "INVALID: the seed of T.A failed"; return; }
    printf '\ndef b2 : Nat := 2\n' >> "$T/T/B.lean"
  fi
  [ -e "$T/$OUT/A.trace" ] || { result "$c" "INVALID: the seed of T.A left no trace"; return; }
  killed "$c-killed" "$T" A.
  if [ "$KILLED" != 1 ]; then result "$c" "INVALID: the promotion of T.A did not stop at its outputs' hashes"; return; fi
  local ran
  ran=$(runs "$c-killed")
  if [ "$c" = kill-restored ] && [ "$ran" != - ]; then
    result "$c" "INVALID: the promotion ran T.A on the service (runs $ran) instead of restoring it"; return
  fi
  if [ "$c" = kill-promote ] && [ "$ran" != T.A ]; then
    result "$c" "INVALID: the killed build did not run T.A's promotion on the service (runs $ran)"; return
  fi
  local trace=absent rc=0
  [ -e "$T/$OUT/A.trace" ] && trace=present
  build "$c-after" "$T" || rc=$?
  if [ "$trace" = present ]; then result "$c" "BAD: the kill left T.A's old trace beside the promotion's outputs"
  elif [ "$rc" -ne 0 ]; then result "$c" "BAD: the next build failed ($rc)"
  else result "$c" "OK: no trace after the kill; the next build succeeded (results $(results "$c-after"))"
  fi
}

# plant_keep TREE NAMED: writes a keep of the store's current control into the Lake cache's mapping of the T.A that TREE
# has, which must be a promotion's: with a service record and no keep. With NAMED `yes`, also the name of the store's entry
# of these outputs
plant_keep() {
  "$PYTHON" - "$LAKE_CACHE_DIR/outputs/stamp" "$1/$OUT/A.trace" "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff" "$2" <<'PY'
import hashlib, json, os, sys
outputs, trace, control, named = sys.argv[1:]
store = os.path.dirname(os.path.dirname(control))
control = json.load(open(control))
path = os.path.join(outputs, json.load(open(trace))["depHash"] + ".json")
mapping = json.load(open(path))
if not mapping.get("remote") or "usageKeep" in mapping:
    sys.exit(f"{path} is not a promotion's mapping: {sorted(mapping)}")
mapping["usageKeep"] = {k: control[k] for k in ("store", "generation")}
if named == "yes":
    olean = hashlib.sha256(open(trace[:-len("trace")] + "olean", "rb").read()).hexdigest()
    names = {n for l in os.listdir(store + "/idx") if ".tmp." not in l for n in json.load(open(f"{store}/idx/{l}"))}
    entries = {n: json.load(open(f"{store}/cas/{n}")) for n in names}
    kept = sorted(n for n, e in entries.items() if e["module"] == "T.A" and e["outputs"]["olean"] == olean)
    if not kept: sys.exit(f"{store} has no entry of T.A with these outputs ({len(entries)} entries)")
    mapping["data"]["he"] = kept[0]
with open(path + ".new", "w") as f:
    json.dump(mapping, f)
os.replace(path + ".new", path)
PY
}

# keep_facts TREE OUTPUTS: the keep and the service record of T.A's trace in TREE, whether T.A has an archive, and the
# modules that the `-o` file OUTPUTS names (`?`: an input hash of neither trace; `!`: with the keep of T.A's trace)
keep_facts() {
  "$PYTHON" - "$1/$OUT" "$1/.lake/build" "$2" <<'PY'
import json, os, sys
lib, build, outputs = sys.argv[1:]
traces = {m: json.load(open(f"{lib}/{m}.trace")) for m in "AB"}
a, module = traces["A"], {t["depHash"]: f"T.{m}" for m, t in traces.items()}
def named(line):  # the line of a kept module is an object, any other an array (README.md, the outputs file)
    entry = json.loads(line)
    if isinstance(entry, list): return module.get(entry[0], "?")
    return module.get(entry["inputHash"], "?") + ("!" if entry["usageKeep"] == a.get("usageKeep") else "(another keep)")
entries = [named(line) for line in open(outputs).read().splitlines()[1:]]
print("keep=" + ("%s/%s" % (a["usageKeep"].get("store"), a["usageKeep"]["generation"]) if "usageKeep" in a else "none"),
      "record=" + ("yes" if a.get("remote") else "no"),
      "archive=" + ("yes" if any("A.ltar" in files for _, _, files in os.walk(build)) else "no"),
      "o=" + ",".join(sorted(entries)))
PY
}

promoted_keep() {
  local c=$1 rc=0 want got named keep=
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export LAKE_CACHE_DIR="$W/$c.cache"
  first_promotes "$c" && second_tree "$c" || return 0
  if [ "$c" != promoted-plain ]; then
    named=yes
    [ "$c" != promoted-unnamed ] || named=no
    keep=$(usage_control_of "$LAKE_CACHE_DIR/usage/v1") && plant_keep "$W/$c-first" "$named" || { result "$c" "INVALID: the first tree left no promotion of T.A to write a keep into"; return; }
  fi
  [ "$c" != promoted-stale ] || usage_cutoff_next "$LAKE_CACHE_DIR/usage/v1" false
  build "$c" "$T" -o "$W/$c.o.jsonl" || rc=$?
  if [ "$rc" -ne 0 ]; then result "$c" "BAD: the build that promotes T.A failed ($rc)"; return; fi
  # T.A's own job must have taken its outputs, which have no record: else no promotion looked at the mapping
  if ! check_lines "$W/$c.jsonl" --modules T.A,T.B --expect 'T.A:result=local-cache,action=null,outputs=null'; then
    result "$c" "INVALID: T.A's job did not replay its outputs (results $(results "$c" raw))"; return
  fi
  case $c in
    promoted-plain) want="runs=T.B keep=none record=yes archive=yes o=T.A,T.B" ;;
    promoted-kept) want="runs=T.B keep=$keep record=yes archive=yes o=T.A!,T.B" ;;
    promoted-stale|promoted-unnamed) want="runs=T.A,T.B keep=none record=yes archive=yes o=T.A,T.B" ;;
  esac
  got="runs=$(runs "$c") $(keep_facts "$T" "$W/$c.o.jsonl")"
  if [ "$got" = "$want" ]; then result "$c" "OK: $got"; else result "$c" "BAD: $got, not $want"; fi
}

# rest CASE: T.A's `.olean` rewritten at rest after a settled build, with its `.hash` file kept
rest() {
  local c=$1
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  [ "$c" = rest-off ] && export LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
  T="$W/$c"
  make_tree "$T"
  export LAKE_CACHE_DIR="$W/$c.cache"
  build "$c-fill" "$T" && build "$c-settle" "$T" || { result "$c" "INVALID: a first build failed"; return; }
  local f="$T/$OUT/A.olean"
  cp "$f" "$W/$c.orig.olean"
  if [ "$c" = rest-off ]; then
    # in place: the same file, other bytes
    chmod u+w "$f"
    printf 'not the olean that T.A compiled\n' > "$f"
  else
    drop_stamp T.A
    # another file with one link (not the cache's entry)
    printf 'not the olean that T.A compiled\n' > "$W/$c.other"
    mv -f "$W/$c.other" "$f"
  fi
  local rc=0
  build "$c-after" "$T" || rc=$?
  if [ "$rc" -ne 0 ]; then result "$c" "BAD: the next build failed ($rc)"
  elif ! cmp -s "$W/$c.orig.olean" "$f"; then
    result "$c" "BAD: the next build replayed T.A's .olean rewritten at rest (runs $(runs "$c-after"), results $(results "$c-after"))"
  else result "$c" "OK: T.A's .olean is its own again (runs $(runs "$c-after"), results $(results "$c-after"))"
  fi
}

n=0
for c in $CASES; do
  echo "=== $c"
  case $c in
    kill-compile|kill-compile-cache) kill_compile "$c" ;;
    kill-promote|kill-restored) kill_promote "$c" ;;
    rest-*) rest "$c" ;;
    promoted-*) promoted_keep "$c" ;;
    *) result "$c" "INVALID: no such case" ;;
  esac
  n=$((n + 1))
done
if [ "$n" -eq 0 ]; then echo "PUBLISH-SUMMARY: FAIL: no case ran"; exit 2; fi
if [ "${#failed[@]}" -gt 0 ]; then echo "PUBLISH-SUMMARY: FAIL: ${failed[*]} (of $n)"; exit 1; fi
echo "PUBLISH-SUMMARY: PASS: $n cases"
