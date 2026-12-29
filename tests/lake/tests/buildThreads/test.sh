#!/usr/bin/env bash
source ../common.sh

# Two reads that a build makes beside its other work. `OpenLog.c` logs which thread of Lake opens which file.
#   admission  The files of the toolchain's verification are read by one thread, which is not the one that loads the
#              configuration: the admission that started before that load is the build's only one.
#   closure    The contribution records of the toolchain's modules, which the store entry of a compiled module needs,
#              are read by several threads.

if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the log of opened files requires LD_PRELOAD"
  exit 0
fi

./clean.sh
mkdir -p work && cd work
test_cmd cc -shared -fPIC -o openlog.so ../OpenLog.c -ldl
export LAKE_CACHE_DIR="$PWD/cache" LAKE_ARTIFACT_CACHE=true
printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > lakefile.toml
printf 'import Lean\ndef edited : Nat := 0\n' > T.lean
test_run build
test_run build

# logged LOG: a build with the openings that count in LOG
logged() {
  echo "\$ lake build (openings in $1)"
  OPEN_ENDS=/lakefile.toml:.verified:.qcontrib OPEN_LOG="$PWD/$1" LD_PRELOAD="$PWD/openlog.so" "$LAKE" build
}
logged nothing.log
printf 'import Lean\ndef edited : Nat := 1\n' > T.lean
logged edit.log

test_cmd python3 - nothing.log edit.log <<'PY'
import collections, sys
def threads(log):
    of = collections.defaultdict(lambda: collections.defaultdict(set))
    for line in open(log):
        thread, path = line.rstrip('\n').split(' ', 1)
        for end in ('/lakefile.toml', '.verified', '.qcontrib'):
            if path.endswith(end): of[end][thread].add(path)
    return of
failed = []
def row(name, ok, said):
    print(f'ROW {name}: {"PASS" if ok else "FAIL"}: {said}')
    if not ok: failed.append(name)
of = threads(sys.argv[1])
load, admit = set(of['/lakefile.toml']), set(of['.verified'])
row('admission', len(load) == 1 and len(admit) == 1 and not load & admit,
    f'the configuration is read by thread {sorted(load)}, the verification by {sorted(admit)}')
read = {t: len(paths) for t, paths in threads(sys.argv[2])['.qcontrib'].items()}
row('closure', sum(read.values()) >= 500 and sum(n >= 20 for n in read.values()) >= 3,
    f'records read by each thread: {sorted(read.values(), reverse=True)}')
sys.exit(f'FAILURE: {" ".join(failed)}' if failed else 0)
PY

# Cleanup
cd ..
rm -f produced.out
