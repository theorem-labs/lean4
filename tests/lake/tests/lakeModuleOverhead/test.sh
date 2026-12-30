#!/usr/bin/env bash
# Lake's build reads, hashes and indexes the closure's contribution records once per build (`Lake.Usage.Memo`), not
# once per module job. stamp.lean: the memo reads a record once while its stamp holds and again after any change.
# view.lean: a self-check's one view of the memo answers only for a record whose stamp has not changed since it was read.
# parts.lean: the memo of part hashes keeps no stamp that has not settled, hashes a settled part once, and gives no old
# hash after an in-place rewrite. count.py: the bytes, read calls and CPU time of builds of 3 and 30 modules that
# import only Lean, whose marginal work per module stays under its bounds (see count.py).
source ../common.sh
./clean.sh
mkdir -p work
LIB="$(lean --print-prefix)/lib/lean"
# Two different toolchain records of one size, for the in-place rewrite row
pair=
while read -r a b; do
  if ! cmp -s "$a" "$b"; then pair="$a $b"; break; fi
done < <(find "$LIB" -name '*.qcontrib' -printf '%s %p\n' | sort -n |
  awk '$1 >= 4096 && $1 == prev {print prevp, $2} {prev = $1; prevp = $2}')
if [ -z "$pair" ]; then
  echo "UNKNOWN: no two different records of one size under $LIB"
  exit 1
fi
rc=0
# shellcheck disable=SC2086
lean --run stamp.lean "$PWD/work" $pair || rc=1
# shellcheck disable=SC2086
lean --run view.lean "$PWD/work" $pair || rc=1
lean --run parts.lean "$PWD/work" || rc=1
python3 count.py "$LAKE" || rc=1
exit $rc
