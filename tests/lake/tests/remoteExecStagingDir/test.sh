#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Where a Lake session stages its requests to the service (`Reclient.call`): in its own directory
# (`lake-re-run-files.*`, `openRunFiles`), which is in `LAKE_REMOTE_EXEC_STAGING_DIR` when that is set and in `TMPDIR`
# otherwise (`newStagingDir`). The stand-in client logs the path of each file staged for a request (`inputs[].path` of
# a `run` row). `CASES` names the rows (all by default):
#   default  no setting: every staged file is below a call directory of the session's directory in TMPDIR, and the
#            session's directory goes when the build ends
#   named    the setting names an existing directory: every staged file is below a call directory of the session's
#            directory there, nothing of the build is left in it, and none of it went to TMPDIR
#   relative the setting is a path relative to the directory in which Lake starts: every staged file has an absolute path
#   missing  the setting names no directory: the build fails before any request, and the error names the setting
#   file     the setting names a file: the same
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
: "${CASES=default named relative missing file}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
unset LAKE_REMOTE_EXEC_STAGING_DIR LAKE_REMOTE_EXEC_LAZY
export LAKE_USAGE_FIRST_QUESTIONS=0 LAKE_USAGE_FULL_TRACE=0
failed=0
row() {  # row NAME GOT WANTED TEXT
  if [ "$2" = "$3" ]; then echo "PASS $1: $4: $2"; else echo "FAIL $1: $4: $2; wanted: $3"; failed=1; fi
}
# new_tree TREE: a package of three modules, each importing the one before
new_tree() {
  make_pkg "$1"
  echo 'def a : Nat := 1' > "$1/T/A.lean"
  printf 'import T.A\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
  printf 'import T.B\ndef c : Nat := b + 1\n' > "$1/T/C.lean"
}
# build LABEL TREE [VAR=VALUE...]: a build of the three modules, and its result
build() (
  label=$1 tree=$2; shift 2
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas" "$@"
  if remote_build "$label" "$tree" T.C > /dev/null; then echo built; else echo failed; fi
)
# staged LABEL BASE: how many requests went out, how many files were staged for them, and how many of those were below
# `BASE/lake-re-run-files.*/call*/`, and by an absolute path there. UNKNOWN when no request staged a file, which this check cannot judge.
staged() {
  "$PYTHON" - "$W/$1.requests" "$2" << 'PY'
import json, os, re, sys
log, base = sys.argv[1], os.path.realpath(sys.argv[2])
rows = [json.loads(l) for l in open(log)] if os.path.exists(log) else []
runs = [r for r in rows if r.get("method") == "run"]
paths = [i["path"] for r in runs for i in r["params"].get("inputs", []) if "path" in i]
below = re.compile(re.escape(base) + r"/lake-re-run-files\.[^/]+/call[^/]+/")
inside = sum(bool(below.match(os.path.realpath(os.path.dirname(p)) + "/")) for p in paths)
absolute = sum(bool(below.match(p)) for p in paths)
print(f"{len(runs)} {len(paths)} {inside} {absolute}" if paths else f"{len(runs)} UNKNOWN: no staged file in {log}")
PY
}
# left DIR: the entries of DIR, sorted, `none` for none
left() { local l; l=$(ls -A "$1" | sort | tr '\n' ' '); echo "${l:-none}"; }
# sessions DIR: how many session directories and locks (`lake-re-run-files.*`) DIR holds
sessions() { local n=0 f; for f in "$1"/lake-re-run-files.*; do [ -e "$f" ] && n=$((n + 1)); done; echo "$n"; }

if want default; then
  new_tree "$W/default"
  r=$(build default "$W/default")
  read -r runs files inside _ <<< "$(staged default "$W/tmp")"
  row default "$r $([ "$runs" -gt 0 ] && echo runs) $([ "$files" = "$inside" ] && echo all-inside || echo "$inside of $files")" \
    "built runs all-inside" "the build, its requests, and its staged files below the session's directory in TMPDIR"
  row default "$(sessions "$W/tmp")" 0 "session directories and locks in TMPDIR after the build"
fi

if want named; then
  new_tree "$W/named"
  # What a killed session left there goes too
  mkdir -p "$W/stage/lake-re-run-files.1.1.dead.tmp"
  echo planted > "$W/stage/lake-re-run-files.1.1.dead.tmp/999"
  r=$(build named "$W/named" LAKE_REMOTE_EXEC_STAGING_DIR="$W/stage")
  read -r runs files inside _ <<< "$(staged named "$W/stage")"
  row named "$r $([ "$runs" -gt 0 ] && echo runs) $([ "$files" = "$inside" ] && echo all-inside || echo "$inside of $files")" \
    "built runs all-inside" "the build, its requests, and its staged files below the session's directory in the setting"
  row named "$(left "$W/stage")" none "the named directory after the build"
  read -r _ _ in_tmp _ <<< "$(staged named "$W/tmp")"
  row named "$in_tmp $(sessions "$W/tmp")" "0 0" "staged files and session directories in TMPDIR"
fi

if want relative; then
  new_tree "$W/relative"
  mkdir -p "$W/relative/stage"
  r=$(cd "$W/relative" && build relative "$W/relative" LAKE_REMOTE_EXEC_STAGING_DIR=stage)
  read -r runs files _ absolute <<< "$(staged relative "$W/relative/stage")"
  row relative "$r $([ "$runs" -gt 0 ] && echo runs) $([ "$files" = "$absolute" ] && echo all-absolute || echo "$absolute of $files")" \
    "built runs all-absolute" "the build, its requests, and its staged files by an absolute path in the setting"
fi

# refused LABEL VALUE: the build with the setting VALUE, its requests, and whether its output names the setting
refused() {
  new_tree "$W/$1"
  r=$(build "$1" "$W/$1" LAKE_REMOTE_EXEC_STAGING_DIR="$2")
  read -r runs _ <<< "$(staged "$1" "$W/$1")"
  said=$(grep -c "LAKE_REMOTE_EXEC_STAGING_DIR=$2: " "$W/$1.out") || true
  echo "$r $runs $([ "$said" -gt 0 ] && echo named || echo unnamed)"
}

if want missing; then
  row missing "$(refused missing "$W/no-such-dir")" "failed 0 named" "the build, its requests, and the error"
  row missing "$([ -e "$W/no-such-dir" ] && echo made || echo absent)" absent "the named directory is not made"
fi

if want file; then
  echo not-a-directory > "$W/a-file"
  row file "$(refused file "$W/a-file")" "failed 0 named" "the build, its requests, and the error"
fi

if [ "$failed" = 0 ]; then echo "all rows pass"; fi
exit "$failed"
