#!/usr/bin/env bash
source ../common.sh

# expected.txt holds the records of a stage 2 build (CI's release job tests stage 2). A stage 1 build of the same source
# writes other records, and the cause is not found. The commit that added this skip gives the measurements.
if [ "${STAGE:-}" = 1 ]; then
  echo "SKIPPED: expected.txt holds the records of a stage 2 build; a stage 1 build writes others, cause not found"
  exit 0
fi

./clean.sh

# The question records that a KI-shaped module and usageTraceCommands' modules compile to are the ones in
# `expected.txt`; the commit that last changed it names the compiler that wrote them and the cause of each change from
# the text before it. `canon.py` reads each `.qtrace` and `.qcontrib` with the independent reader and prints one SHA-256 of
# what it read, the fields that name the toolchain left out (a trace's githash and runtime digest, a contribution's
# output binding). `GEN=1` prints them without the comparison, to take them on another tree. A KI-shaped module asks
# the same imported questions in every command and its own declaration ranges; the others cover local answers, a
# replaced doc string, `module` files and a forward reference.

mkdir -p work
cd work
identity=$(printf '0%.0s' $(seq 64))
rec() {
  LEAN_PATH="$PWD" lean --root=. -o "$1.olean" --qtrace="$1.qtrace" --qcontrib="$1.qcontrib" \
    "--qtrace-identity=$identity" "$1.lean" > "$1.log" 2>&1 || { tail -n 20 "$1.log"; echo "the compile of $1 failed"; exit 1; }
}
python3 -c 'print("\n".join(f"def img_{k} : UInt64 := {k * 2654435761 % 2**64}" for k in range(300)))' > KI.lean
cp ../A.lean ../B.lean ../C.lean ../D.lean ../E.lean .
for m in KI A B C D E; do rec "$m"; done
python3 ../canon.py KI A B C D E > ../all.txt
grep -v '^DUMP' ../all.txt > ../produced.txt
cat ../all.txt
if [ -n "${GEN:-}" ]; then exit 0; fi
diff ../expected.txt ../produced.txt
