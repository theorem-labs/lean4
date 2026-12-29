#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Two builds of one commit have the same githash and can have the same runtime, so neither `hello` nor
# `--require-runtime` tells them apart. Each compile on the build service therefore names its compiler
# (`lake-launch --require-compiler <compilerDigest>`), first compiles too, which carry no `--qtrace-identity`: every
# build here but `identity`'s is one, whatever setting the suite runs in. `CASES` names the rows (all by default):
#   other    a toolchain of another build, on a service that has the first build's: nothing of the first build's results is
#            taken, its worker runs nothing (exit 79, three times), and the build fails, naming both digests
#   stored   the same service with this build's toolchain: the refusal that its action cache holds is not the answer
#   stamp    a worker whose digest file is this build's and whose `lean` is not: the stamp in the `.olean` refuses it
#   mixed    a pool of both builds: a compile that lands on the other one goes out again
#   identity the same with a compile that records its questions
#   older    a launcher from before the option, on a worker of the other build: it refuses the option (exit 2), and starts no
#            `lean` without the check
#   own      a module whose own code exits with 79: that is its failure, sent once, and not a worker with another compiler
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
: "${CASES=other stored stamp mixed identity older own}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
export LAKE_USAGE_FIRST_QUESTIONS=0 LAKE_USAGE_FULL_TRACE=0
failed=0
row() {  # row NAME GOT WANTED TEXT
  if [ "$2" = "$3" ]; then echo "PASS $1: $4: $2"; else echo "FAIL $1: $4: $2; wanted: $3"; failed=1; fi
}
yes() { if "$@"; then echo yes; else echo no; fi; }

SYSROOT=$LAKE_REMOTE_EXEC_SYSROOT
tc="$W/toolchain"  # the other build: a copy with one core output changed, its manifest and digest rewritten
mkdir -p "$tc"
for d in bin lib include share; do [ ! -d "$SYSROOT/$d" ] || cp -a "$SYSROOT/$d" "$tc/"; done
python3 ../usageToolchainControls/forge_core.py ../../../../script/usage/compiler-digest.py "$tc" lib/lean/Std/Data/HashMap.olean full
"$tc/bin/lean" --verify-toolchain
digest() { head -c 64 "$1/lib/lean/compiler-digest"; }
ONE=$(digest "$SYSROOT") OTHER=$(digest "$tc")
row setup "$(yes test "$("$tc/bin/lean" --githash)" = "$(lean --githash)") $(yes test "$ONE" = "$OTHER")" "yes no" \
  "two toolchains have one githash, and one compiler digest"
first() { "$@"; }
other() { PATH="$tc/bin:$PATH" LAKE="$tc/bin/lake" "$@"; }

# make_worker DIR DIGEST: a worker whose host is DIR/sysroot, the session's toolchain with DIGEST in its digest file
make_worker() {
  local dir=$1/sysroot entry
  mkdir -p "$dir/lib/lean"
  for entry in "$SYSROOT"/*; do [ "${entry##*/}" = lib ] || ln -s "$entry" "$dir/"; done
  for entry in "$SYSROOT"/lib/*; do [ "${entry##*/}" = lean ] || ln -s "$entry" "$dir/lib/"; done
  for entry in "$SYSROOT"/lib/lean/*; do [ "${entry##*/}" = compiler-digest ] || ln -s "$entry" "$dir/lib/lean/"; done
  printf '%s\n' "$2" > "$dir/lib/lean/compiler-digest"
}
# runs LABEL: T.A's requests in the build LABEL: how many, those that name the compiler DIGEST, those that carry an
# identity, and the exit code of each answer (`cached` before one of the action cache)
runs() {
  "$PYTHON" - "$W/$1.requests" "$2" << 'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1])]
argvs = [r["params"]["argv"] for r in rows if r.get("method") == "run" and r["params"]["target"] == "T.A"]
named = sum((x, y) == ("--require-compiler", sys.argv[2]) for a in argvs for x, y in zip(a, a[1:a.index("--")]))
exits = [("cached " if r["result"].get("cached") else "") + str(r["result"]["exitCode"])
         for r in rows if r.get("answer") == "run" and r.get("target") == "T.A" and "result" in r]
print(len(argvs), named, sum(any(x.startswith("--qtrace-identity") for x in a) for a in argvs), ", ".join(exits))
PY
}
# kept TREE: whether T.A's trace or its `.olean` is there after the build
kept() { echo "$(yes test -e "$1/$OUT/A.trace") $(yes test -e "$1/$OUT/A.olean")"; }
# build LABEL TREE first|other: T.A's build by that toolchain, with its result
build() { if "$3" remote_build "$1" "$2" -v T.A > /dev/null; then echo built; else echo failed; fi; }
new_tree() { make_pkg "$1"; write_a "$1"; }

if want other || want stored; then
  export FAKE_CAS="$W/other.cas"
  new_tree "$W/one"
  new_tree "$W/other"
  r=$(LAKE_CACHE_DIR="$W/one.cache" build one "$W/one" first)
  row other "$r $(runs one "$ONE")" "built 1 1 0 0" "(control) the first build compiles T.A"
  r=$(LAKE_CACHE_DIR="$W/other.cache" build other "$W/other" other)
  row other "$r $(runs other "$OTHER")" "failed 3 3 0 79, 79, 79" "the other build, where the workers have the first"
  row other "$(kept "$W/other") $(yes grep -q "run of T.A failed: no worker of the build service has the compiler of this toolchain, in 3 attempts.*$ONE.*$OTHER" "$W/other.out")" \
    "no no yes" "a trace, an .olean, a message with both digests"
  grep 'no worker of the build service' "$W/other.out" || echo "no such line in the build's output"
fi

if want stored; then
  # The refusal is in the action cache now. The worker has the other build's digest file, and its `lean` the first's stamp
  make_worker "$W/stored.pool/w1" "$OTHER"
  FAKE_WORKERS="$W/stored.pool" LAKE_CACHE_DIR="$W/other.cache" build stored "$W/other" other
  row stored "$(runs stored "$OTHER")" "2 2 0 cached 79, 0" "the same build once the workers have its toolchain"
fi

if want stamp; then
  export FAKE_CAS="$W/stamp.cas"
  make_worker "$W/stamp.pool/w1" "$OTHER"
  new_tree "$W/stamp"
  r=$(FAKE_WORKERS="$W/stamp.pool" LAKE_CACHE_DIR="$W/stamp.cache" build stamp "$W/stamp" other)
  row stamp "$r $(runs stamp "$OTHER") $(kept "$W/stamp")" "failed 1 1 0 0 no no" "a worker whose lean is another build's"
  row stamp "$(yes grep -q "T.A: the build service returned .*A.olean of another compiler (its stamp is \"${ONE:0:40}\", this toolchain's ${OTHER:0:40})" "$W/stamp.out")" \
    yes "the message names both stamps"
fi

# mixed_row NAME WANTED: T.A's build by the first toolchain, the runtime's probe on its worker, T.A's first try on the
# other build's and the next on its own
mixed_row() {
  local pool="$W/$1.pool" r
  make_worker "$pool/w1" "$ONE"
  make_worker "$pool/w2" "$OTHER"
  new_tree "$W/$1"
  r=$(FAKE_CAS="$W/$1.cas" FAKE_WORKERS="$pool" FAKE_WORKER_SEQUENCE=w1,w2,w1 LAKE_CACHE_DIR="$W/$1.cache" \
    build "$1" "$W/$1" first)
  row "$1" "$r $(runs "$1" "$ONE") $(kept "$W/$1")" "$2" "a compile that lands on the other build first"
}
if want mixed; then mixed_row mixed "built 2 2 0 79, 0 yes yes"; fi
if want identity; then LAKE_USAGE_FIRST_QUESTIONS=1 mixed_row identity "built 2 2 2 79, 0 yes yes"; fi

if want older; then
  # This launcher's source without the option, and with the rule for variables of that time
  "$PYTHON" - ../../../../src/lake/launcher/lake-launch.c "$W/older.c" << 'PY'
import sys
text = open(sys.argv[1]).read()
start = text.index('    if (strcmp(argv[i], "--require-compiler") == 0) {\n')
end = text.index("\n    }\n", start) + len("\n    }\n")
text = text[:start] + text[end:]
assert text.count(" || argv[i][0] == '-'") == 1
open(sys.argv[2], "w").write(text.replace(" || argv[i][0] == '-'", ""))
PY
  HCC=$(host_cc)  # in a command substitution the shell would run an empty name instead of stopping
  "$HCC" -static -O2 -o "$W/older" "$W/older.c"
  new_tree "$W/oldlauncher"
  r=$(FAKE_CAS="$W/older.cas" LAKE_REMOTE_EXEC_STATIC_LAUNCHER="$W/older" LAKE_CACHE_DIR="$W/older.cache" \
    build older "$W/oldlauncher" other)
  row older "$r $(runs older "$OTHER") $(kept "$W/oldlauncher") $(yes grep -q 'usage: lake-launch' "$W/older.out")" \
    "failed 1 1 0 2 no no yes" "a launcher that does not know the option"
fi
if want own; then
  new_tree "$W/own"
  printf '#eval show IO Unit from IO.Process.exit 79\n' > "$W/own/T/A.lean"
  r=$(FAKE_CAS="$W/own.cas" LAKE_CACHE_DIR="$W/own.cache" build own "$W/own" first)
  row own "$r $(runs own "$ONE") $(yes grep -q 'no worker of the build service' "$W/own.out")" "failed 1 1 0 79 no" \
    "a module that exits with 79 itself"
fi
exit "$failed"
