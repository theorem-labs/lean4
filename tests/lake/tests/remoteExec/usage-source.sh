# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

source_stamp() {
  "$PYTHON" -c 'import os, sys
s = os.stat(sys.argv[1])
print(f"{s.st_dev}:{s.st_ino}:{s.st_size}:{s.st_mtime_ns}:{s.st_ctime_ns}")' "$1"
}

make_source_race() {
  local tree=$1
  make_chain "$tree"
  # The plain restore must change mtime even on a filesystem with coarse timestamps.
  touch -t 200001010000 "$tree/T/B.lean"
  cp -p "$tree/T/B.lean" "$tree/B.first"
  source_stamp "$tree/T/B.lean" > "$tree/B.stamp"
  cat > "$tree/B.rewritten" <<'LEAN'
import T.A
/-! The replacement for B has a different value and reports when it is compiled. -/
def b : Nat := a + 2
#eval IO.println "compiled rewritten B"
LEAN
}

# A can only compile after Lake parsed B's imports and hashed its source. A's one-shot rewrite of B's source is
# done from outside A's compile, which the runtime holds at a probe under the toolchain (`hold_probe`, keyed on both
# routes) while a watcher of this script rewrites B, if `armed` exists, and releases it: a compile that wrote into the
# tree would have no key. Lake passes `LAKE_TEST_HOLD_AFTER` to `lean`, locally and in a service request, as
# `LEAN_TEST_HOLD_AFTER`, which every Lean process's runtime, Lake's own included, takes out of its environment at
# startup. If `arm-stat` exists too, the watcher renames it to `stat-once`, which a preload waits for (NoHardLink.c).
# Lake compares B's text with the hash in B's key before it compiles B, so it never compiles the replacement. A Lake that
# did would run the replacement's `#eval`, which restores B's first source before Lake checks it after the compile.
make_import_race() {
  local tree=$1 cp_cmd restore_args
  make_source_race "$tree"
  cp_cmd=$(command -v cp)
  restore_args="r#\"$tree/B.first\"#, r#\"$tree/T/B.lean\"#"
  if [ "${2:-}" = -p ]; then restore_args="\"-p\", $restore_args"; fi
  cat >> "$tree/B.rewritten" <<LEAN
#eval show IO Unit from do
  let out ← IO.Process.output {cmd := r#"$cp_cmd"#, args := #[$restore_args]}
  unless out.exitCode == 0 do throw (IO.userError out.stderr)
LEAN
  hold_probe race >> "$tree/T/A.lean"
  touch "$tree/armed"
  export LAKE_TEST_HOLD_AFTER="lake-test-hold-race=$tree/race-gate"
  ( for _ in $(seq 1 3000); do
      if [ -e "$tree/race-gate.waiting" ]; then
        if [ -e "$tree/armed" ]; then rm -f "$tree/armed"; cp "$tree/B.rewritten" "$tree/T/B.lean"; fi
        if [ -e "$tree/arm-stat" ]; then mv "$tree/arm-stat" "$tree/stat-once"; fi
        touch "$tree/race-gate"
        exit 0
      fi
      sleep 0.05
    done ) &
}

# make_compile_race TREE [-p]: B's source is rewritten and put back (`cp`, with `-p` if it is given) while B compiles.
# `lean` has B's text from Lake by then, and B's own probe holds the compile while a watcher of this script does both
# copies, so only the check of the source after the compile can tell of them.
make_compile_race() {
  local tree=$1
  make_source_race "$tree"
  hold_probe race >> "$tree/T/B.lean"
  touch -t 200001010000 "$tree/T/B.lean"
  cp -p "$tree/T/B.lean" "$tree/B.first"
  source_stamp "$tree/T/B.lean" > "$tree/B.stamp"
  touch "$tree/armed"
  export LAKE_TEST_HOLD_AFTER="lake-test-hold-race=$tree/race-gate"
  ( for _ in $(seq 1 3000); do
      if [ -e "$tree/race-gate.waiting" ]; then
        cp "$tree/B.rewritten" "$tree/T/B.lean" && cp ${2:-} "$tree/B.first" "$tree/T/B.lean" && rm "$tree/armed"
        touch "$tree/race-gate"
        exit 0
      fi
      sleep 0.05
    done ) &
}

check_preserved_source() {
  local tree=$1 before after
  test_cmd cmp "$tree/B.first" "$tree/T/B.lean"
  before=$(cat "$tree/B.stamp")
  after=$(source_stamp "$tree/T/B.lean")
  test_exp "${before%:*}" = "${after%:*}"
  test_exp "${before##*:}" != "${after##*:}"
}

# assert_no_source_key MOD: the usage store holds no entry of MOD, whose source raced its compile or is read by path
# (C4: an entry is written only for a compile whose read record is known).
assert_no_source_key() {
  usage_no_entry "$(usage_store)" "$1"
}

# entries_bind_olean MOD OLEAN: MOD has an entry in the usage store (`usage_store`), and every entry of MOD binds the
# bytes of OLEAN as its `.olean` (C4): no entry holds a raced compile's outputs. Prints UNKNOWN and fails when the store
# holds no entry of MOD, so that the check cannot pass on a store no build wrote.
entries_bind_olean() {
  echo "? entries_bind_olean $1 $2"
  "$PYTHON" - "$(usage_store)" "$1" "$2" <<'PY'
import hashlib, json, os, sys
store, mod, olean = sys.argv[1:]
want = hashlib.sha256(open(olean, 'rb').read()).hexdigest()
idx = os.path.join(store, 'idx')
found = []
for listing in (sorted(os.listdir(idx)) if os.path.isdir(idx) else []):
    if '.tmp.' in listing:
        continue
    for name in json.load(open(os.path.join(idx, listing))):
        e = json.load(open(os.path.join(store, 'cas', name)))
        if e['module'] == mod:
            found.append((name, e['outputs']['olean']))
if not found:
    sys.exit(f'UNKNOWN: {store} holds no entry of {mod}')
bad = [name for name, h in found if h != want]
if bad:
    sys.exit(f'entries of {mod} that bind another .olean than {olean}: {bad}')
print(f'{len(found)} entries of {mod}, each binding {olean}')
PY
}

# Copy clean sources only, not the cache or outputs. A's one-shot rewrite is disarmed.
copy_source_reference() {
  local tree=$1 reference=$2
  mkdir -p "$reference/T"
  cp "$tree/lakefile.toml" "$reference/"
  cp "$tree/T/A.lean" "$reference/T/"
  cp "$tree/B.first" "$reference/T/B.lean"
}
