#!/usr/bin/env bash
# `lean`'s writers of import parts and records (the module data's save, module.cpp, for `.olean`; the `.ilean`, `.qtrace`
# and `.qcontrib` writers, `ModuleUsage.writeFileReplacing`) never change a file that has the name: each writes a new
# temporary file, created exclusively beside the name, and renames it over the name.
#  1. After a second compile of a changed source, a hard link to each first output keeps its bytes, and the name holds a
#     new inode with other bytes (the control that the change reached each output).
#  2. A write that fails part way (the test hook `LEAN_TEST_FAIL_WRITE`, after 64 bytes) leaves the name's file as it
#     was, the same inode and bytes, and no temporary file: a writer that writes in place truncates it, and one that
#     unlinks the name and then writes leaves no file or a part. A record (`.qtrace`, `.qcontrib`) that cannot be
#     written costs the compile nothing: it succeeds, says so, and leaves neither record, so none is an older compile's.
#  3. Two writers of one name with one process ID: a temporary file another writer created under the name this writer
#     tries first (the test hook `LEAN_TEST_TEMP_SUFFIX`) keeps its bytes, and the name holds this compile's complete
#     output, the bytes a compile of the same source wrote before.
source ../common.sh
./clean.sh
mkdir -p work
cd work
ID=$(printf 'a%.0s' $(seq 64))
EXTS="olean ilean qtrace qcontrib"
compile() {
  lean -o X.olean -i X.ilean --qtrace=X.qtrace --qcontrib=X.qcontrib --qtrace-identity="$ID" X.lean
}
src1() { printf 'def x : Nat := 1\n' > X.lean; }
src2() { printf 'def x : Nat := 1\ndef y : Nat := x + 1\n' > X.lean; }
no_temps() {
  local left
  left=$(find . -maxdepth 1 -name 'X.*.tmp.*' ! -name '*.pinned*' | sort)
  if [ -n "$left" ]; then echo "FAILURE: temporary files left: $left"; exit 1; fi
}

echo "== 1. a second compile replaces each output by a new file"
src1; compile
for ext in $EXTS; do cp X.$ext first.$ext; ln -f X.$ext link.$ext; done
src2; compile
for ext in $EXTS; do
  if cmp -s X.$ext first.$ext; then
    echo "UNKNOWN: X.$ext has the same bytes after the source changed, so this row cannot see an in-place write"
    exit 1
  fi
  if ! cmp -s link.$ext first.$ext; then
    echo "FAILURE: X.$ext was written in place: the link to the first file now holds other bytes"
    exit 1
  fi
  test_exp "$(stat -c %i X.$ext)" != "$(stat -c %i link.$ext)"
  echo "X.$ext: a new file; the first one kept its bytes"
done
no_temps
for ext in $EXTS; do cp X.$ext second.$ext; done

echo "== 2. a write that fails part way leaves the name as it was"
for ext in $EXTS; do
  src1; compile
  cp X.$ext before.$ext
  ino=$(stat -c %i X.$ext)
  src2
  if [ $ext = qtrace ] || [ $ext = qcontrib ]; then
    if ! LEAN_TEST_FAIL_WRITE=X.$ext compile > fail.$ext.out 2>&1; then
      cat fail.$ext.out; echo "FAILURE: the compile failed for the record X.$ext"; exit 1
    fi
    match_text 'record of this compile is written' fail.$ext.out
    test_exp ! -e X.qtrace -a ! -e X.qcontrib
    for out in olean ilean; do test_cmd cmp X.$out second.$out; done
    no_temps
    echo "X.$ext: a failed write left no record, and the outputs of this compile"
    continue
  fi
  if LEAN_TEST_FAIL_WRITE=X.$ext compile > fail.$ext.out 2>&1; then
    echo "UNKNOWN: the compile with the failing write of X.$ext succeeded, so this row saw no failed write"
    cat fail.$ext.out
    exit 1
  fi
  if [ ! -e X.$ext ]; then
    echo "FAILURE: X.$ext: no file after a failed write (the writer unlinked the name before writing)"
    exit 1
  fi
  if ! cmp -s X.$ext before.$ext; then
    echo "FAILURE: X.$ext: other bytes after a failed write, $(stat -c %s X.$ext) of $(stat -c %s before.$ext) bytes"
    exit 1
  fi
  test_exp "$(stat -c %i X.$ext)" = "$ino"
  no_temps
  echo "X.$ext: a failed write left the file as it was ($(grep -m1 -o 'failed to write[^:]*\|Input/output error' fail.$ext.out || true))"
done

echo "== 3. a temporary file another writer made under the first name tried keeps its bytes"
src2; rm -f X.olean X.ilean X.qtrace X.qcontrib; compile
for ext in $EXTS; do cp X.$ext want.$ext; done
for ext in $EXTS; do
  rm -f X.$ext.tmp.pinned pinned.$ext
  printf 'the other writer'"'"'s bytes of X.%s\n' "$ext" > X.$ext.tmp.pinned
  ln X.$ext.tmp.pinned pinned.$ext
done
LEAN_TEST_TEMP_SUFFIX=pinned compile
for ext in $EXTS; do
  if ! grep -q "^the other writer's bytes of X.$ext\$" pinned.$ext || [ "$(stat -c %s pinned.$ext)" != "$(printf 'the other writer'"'"'s bytes of X.%s\n' "$ext" | wc -c)" ]; then
    echo "FAILURE: X.$ext: this compile wrote into the other writer's temporary file"
    exit 1
  fi
  test_exp -e X.$ext.tmp.pinned
  if ! cmp -s X.$ext want.$ext; then
    echo "FAILURE: X.$ext does not hold this compile's complete output"
    exit 1
  fi
  echo "X.$ext: the other writer's temporary file kept its bytes; the name holds this compile's output"
done
no_temps
