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

# A can only compile after Lake parsed B's imports. The replacement for B
# restores B's first source during its own elaboration, before Lake checks it.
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
  cat >> "$tree/T/A.lean" <<LEAN
#eval show IO Unit from do
  let armed : System.FilePath := r#"$tree/armed"#
  if ← armed.pathExists then
    IO.FS.removeFile armed
    IO.FS.writeFile r#"$tree/T/B.lean"# (← IO.FS.readFile r#"$tree/B.rewritten"#)
LEAN
  touch "$tree/armed"
}

check_preserved_source() {
  local tree=$1 before after
  test_cmd cmp "$tree/B.first" "$tree/T/B.lean"
  before=$(cat "$tree/B.stamp")
  after=$(source_stamp "$tree/T/B.lean")
  test_exp "${before%:*}" = "${after%:*}"
  test_exp "${before##*:}" != "${after##*:}"
}

assert_no_source_key() {
  local stem=$1
  test_exp ! -e "$stem.usekey"
  if usepack_has "$stem.usepack" k; then
    echo "FAILURE: $stem.usepack contains a usage key for the raced or by-path source" >&2
    return 1
  fi
}

# Copy clean sources only, not the cache or outputs. A's one-shot rewrite is disarmed.
copy_source_reference() {
  local tree=$1 reference=$2
  mkdir -p "$reference/T"
  cp "$tree/lakefile.toml" "$reference/"
  cp "$tree/T/A.lean" "$reference/T/"
  cp "$tree/B.first" "$reference/T/B.lean"
}
