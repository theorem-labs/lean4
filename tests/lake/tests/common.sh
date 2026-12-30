set -euo pipefail

# Elan configuration

ELAN=${ELAN:-elan}
echo "ELAN=$ELAN"

# Lake configuration

LAKE=${LAKE:-lake}
echo "LAKE=$LAKE"

# A suite that leaves `LAKE_CACHE_DIR` unset gets a default cache root of its own (`$XDG_CACHE_HOME/lake`), so that
# suites running at once never keep from each other's usage store entries or restore each other's artifacts: an
# identity holds no path, so two suites' identical fixture modules would share entries in `~/.cache/lake`. The
# workspaces of one suite share it, as they shared the user's, and a script the suite runs that sources this file again
# keeps it.
if [ -z "${LAKE_CACHE_DIR+set}" ] && [[ "${XDG_CACHE_HOME:-}" != */lake-test-cache.* ]]; then
  XDG_CACHE_HOME=$(mktemp -d "${TMPDIR:-/tmp}/lake-test-cache.XXXXXX")
  export XDG_CACHE_HOME
fi
echo "XDG_CACHE_HOME=${XDG_CACHE_HOME:-}"

# A compile writes the keys of its questions into the store and nothing beside its outputs. The suites that read a
# question trace (`.qtrace`) get it with this switch; `usageFaults` and `usagePlain` also build without it.
export LAKE_USAGE_FULL_TRACE=${LAKE_USAGE_FULL_TRACE-1}

# Platform-specific configuration

OS="${OS:-}"
echo "OS=$OS"

UNAME="`uname`"
echo "UNAME=$UNAME"

if [ "$OS" = Windows_NT ]; then
LIB_PREFIX=
SHARED_LIB_EXT=dll
elif [ "$UNAME" = Darwin ]; then
LIB_PREFIX=lib
SHARED_LIB_EXT=dylib
else
LIB_PREFIX=lib
SHARED_LIB_EXT=so
fi

if [ "$UNAME" = Darwin ] || [ "$UNAME" = FreeBSD ]; then
  sed_i() { sed -i '' "$@"; }
  stat_ch() { stat -f %l -- "$1"; }
  TAIL=gtail
else
  sed_i() { sed -i "$@"; }
  stat_ch() { stat -c %h -- "$1"; }
  TAIL=tail
fi

if [ "$OS" = Windows_NT ]; then
  norm_path() { cygpath -u "$1";  }
else
  norm_path() { echo "$1";  }
fi
norm_dirname() { norm_path "$(dirname -- "$1")";  }

# The bundled clang finds its own headers only with leanc's internal flags (`--sysroot ROOT -nostdinc -isystem
# ROOT/include/clang`, written by script/prepare-llvm-linux.sh), and Lake adds those only to a compiler that it chose
# itself (`withInternalCc` in Lake.Config.InstallPath). A compiler from `LEAN_CC` is a custom one and gets none, and the
# suite puts the toolchain's `bin` first on `PATH` (tests/CMakeLists.txt), so `$CC=clang`, which a Nix shell sets, also
# names the bundled clang. Run bare, it stops at `'stddef.h' file not found`; that failed five tests of the
# v4.36-machcsl-r27.5 release on x86-64 and aarch64. The two helpers below are the two ways out.

# host_cc -- a C compiler for the test's own programs (interposers, fake tools, `lake-launch`): `HOST_CC` if the caller
# set one, else the first `cc`, then `gcc`, then `clang` on `PATH` that lies outside the toolchain. `ccIdentity` has
# used plain `cc` for the same reason.
host_cc() {
  if [ -n "${HOST_CC:-}" ]; then echo "$HOST_CC"; return 0; fi
  local prefix c p r
  prefix=$(lean --print-prefix) || return 1
  [ -n "$prefix" ] || { echo "host_cc: lean --print-prefix printed nothing, so no compiler can be told from the toolchain's" >&2; return 1; }
  # links resolved on both sides, so that a `cc` that links into the toolchain counts as the toolchain's
  prefix=$(norm_path "$(realpath -- "$prefix" 2> /dev/null || echo "$prefix")")
  for c in cc gcc clang; do
    while IFS= read -r p; do
      r=$(norm_path "$(realpath -- "$p" 2> /dev/null || echo "$p")")
      case $r in "$prefix"/*) continue ;; esac
      norm_path "$p"; return 0
    done < <(type -aP "$c")
  done
  echo "host_cc: no cc, gcc or clang on PATH outside the toolchain at $prefix" >&2
  return 1
}

# toolchain_cc DIR -- writes `DIR/toolchain-cc` and prints its path: the toolchain's clang run as Lake runs it when Lake
# chooses it, with leanc's internal flags as `internalCc.lean` reads them from the toolchain: the compile flags on a
# command that has `-c` or `-E`, else the link flags right after Lake's `-L <toolchain>/lib/lean`, where `withInternalCc` puts
# them (at the end if that pair is absent). The real compiler of a row that gives Lake a `LEAN_CC` wrapper of its own.
toolchain_cc() {
  local d=$1 prefix out line cc
  local -a cflags=() lflags=()
  prefix=$(lean --print-prefix) || return 1
  [ -n "$prefix" ] || { echo "toolchain_cc: lean --print-prefix printed nothing" >&2; return 1; }
  # `leanCcExe`: `bin/clang`, with the platform's executable extension
  cc=$prefix/bin/clang
  [ -e "$cc" ] || cc=$cc.exe
  [ -e "$cc" ] || { echo "toolchain_cc: the toolchain at $prefix bundles no clang" >&2; return 1; }
  out=$(lean --run "$LAKE_TESTS_DIR/internalCc.lean" "$prefix") ||
    { echo "toolchain_cc: lean --run internalCc.lean failed" >&2; return 1; }
  while IFS= read -r line; do
    case $line in
      "c "*) cflags+=("${line#c }") ;;
      "l "*) lflags+=("${line#l }") ;;
    esac
  done <<< "$out"
  {
    echo '#!/usr/bin/env bash'
    echo "# Written by toolchain_cc (tests/lake/tests/common.sh): the toolchain's clang with leanc's internal flags"
    printf 'cc=%q lib=%q\n' "$cc" "$prefix/lib/lean"
    # `printf '%q '` with no argument still prints `''`, which would be one empty argument to clang
    printf 'cflags=(%s)\n' "$(for f in ${cflags[@]+"${cflags[@]}"}; do printf '%q ' "$f"; done)"
    printf 'lflags=(%s)\n' "$(for f in ${lflags[@]+"${lflags[@]}"}; do printf '%q ' "$f"; done)"
    cat << 'EOF'
# `-c` is a compile; `-E` is one of Lake's identity probes (`cc <args> -E -v -x c -`, `cc <args> -dM -E -x c -`,
# Lake.Build.CcIdentity), which reads the compiler's own search list and macros and so needs the same flags
for a in "$@"; do case $a in -c|-E) exec "$cc" "${cflags[@]}" "$@" ;; esac; done
args=() prev='' put=''
for a in "$@"; do
  args+=("$a")
  if [ -z "$put" ] && [ "$prev" = -L ] && [ "$a" = "$lib" ]; then args+=("${lflags[@]}"); put=1; fi
  prev=$a
done
[ -n "$put" ] || args+=("${lflags[@]}")
exec "$cc" "${args[@]}"
EOF
  } > "$d/toolchain-cc"
  chmod +x "$d/toolchain-cc"
  echo "$d/toolchain-cc"
}

# hold_eval NAME -- a line of Lean that holds the compile of the module it is in, after the header has loaded the
# imports, while the build sets `LAKE_TEST_HOLD_AFTER=lake-test-hold-NAME=GATE` and GATE does not exist; `lean` first
# appends its process ID to `GATE.waiting` (see `LEAN_TEST_HOLD_AFTER` in the runtime). The line asks whether a file
# `lake-test-hold-NAME` exists beside `lean`: an observation under the toolchain, which the module's key covers, so
# that the module keeps its key (a gate file the module itself polled would leave it with none).
hold_eval() {
  printf '#eval show IO Unit from do discard ((← IO.appPath).withFileName "lake-test-hold-%s").pathExists\n' "$1"
}

# Copy the given paths into the ignored `work/` directory and `cd` into it, so that tests
# which mutate their inputs or initialize a Git repository leave the checked-in source tree
# untouched. The copies are made writable because `cp` propagates the source mode and CI
# runs the suite with tracked files read-only.
copy_to_work() {
  mkdir -p work
  cp -r "$@" work/
  chmod -R u+w work
  cd work
}

init_git() {
  echo "# initialize test repository"
  set -x
  git init
  git checkout -b master
  git config user.name test
  git config user.email test@example.com
  git add --all
  git commit -m "initial commit"
  set +x
}

# Test functions

test_cmd() {
  echo '$' "$@"
  if "$@" 2>&1; then
    return 0
  else
    rc=$?
    echo "Program exited with code $rc"
    return $rc
  fi
}

test_exp() {
  echo '$' test "$@"
  test "$@"
}

test_cmd_fails() {
  if test_cmd "$@"; then
    echo "FAILURE: Program unexpectedly succeeded"
    return 1
  else
    return 0
  fi
}

test_run() {
  echo '$' lake "$@"
  if "$LAKE" "$@" 2>&1; then
    return 0
  else
    rc=$?
    echo "Lake exited with code $rc"
    return $rc
  fi
}

test_fails() {
  if test_run "$@"; then
    echo "FAILURE: Lake unexpectedly succeeded"
    return 1
  else
    return 0
  fi
}

test_status() {
  expected=$1; shift
  if test_run "$@"; then rc=$?; else rc=$?; fi
  if [ $rc = $expected ]; then
    return 0
  else
    echo "FAILURE: Expected Lake to exit with code $expected."
    return 1
  fi
}

test_status_out() {
  expected_rc=$1; shift
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  match_text "$expected" produced.out
  if [ $rc = $expected_rc ]; then
    return 0
  else
    echo "FAILURE: Expected Lake to exit with code $expected_rc."
    return 1
  fi
}

program_out() {
  echo '$' "$@"
  if "$@" >produced.out 2>&1; then
    cat produced.out
    return 0
  else
    rc=$?
    cat produced.out
    echo "Program exited with code $rc"
    return $rc
  fi
}

lake_out() {
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out 2>&1; then
    cat produced.out
    return 0
  else
    rc=$?
    cat produced.out
    echo "Lake exited with code $rc"
    return $rc
  fi
}

match_text() {
  echo "? grep -F \"$1\""
  if grep --color -F -- "$1" $2; then
    return 0
  else
    echo "No match found"
    return 1
  fi
}

match_pat() {
  echo "? grep -E \"$1\""
  if grep --color -E -- "$1" $2; then
    return 0
  else
    echo "No match found"
    return 1
  fi
}


no_match_text() {
  echo "! grep -F \"$1\""
  if grep --color -F -- "$1" $2; then
    return 1
  else
    return 0
  fi
}

no_match_pat() {
  echo "! grep -E \"$1\""
  if grep --color -E -- "$1" $2; then
    return 1
  else
    return 0
  fi
}

test_out() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  match_text "$expected" produced.out
  return $rc
}

test_out_pat() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  match_pat "$expected" produced.out
  return $rc
}

test_cmd_out() {
  expected=$1; shift
  if program_out "$@"; then rc=$?; else rc=$?; fi
  match_text "$expected" produced.out
  return $rc
}

test_not_out() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  no_match_text "$expected" produced.out
  return $rc
}

test_not_pat() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  no_match_pat "$expected" produced.out
  return $rc
}

test_err() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  if match_text "$expected" produced.out; then
    if [ $rc == 0 ]; then
      echo "FAILURE: Lake unexpectedly succeeded"
      return 1
    fi
  else
    return 1
  fi
}

test_maybe_err() {
  expected=$1; shift
  lake_out "$@" || true
  match_text "$expected" produced.out
}

check_diff_core() {
  expected=$1; actual=$2
  if diff -u --strip-trailing-cr "$expected" "$actual"; then
    cat "$actual"
    echo "Output matched expectations"
    return 0
  else
    return 1
  fi
}

check_diff() {
  expected=$1; actual=$2
  cat "$actual" > produced.out
  check_diff_core "$expected" produced.out
}

test_out_diff() {
  expected=$1; shift
  # We avoid a `.expected.out` name here so `lint.py` does not pick up these orphaned files
  cat "$expected" > produced.expected
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out 2>&1; then rc=$?; else rc=$?; fi
  if check_diff_core produced.expected produced.out; then
    if [ $rc != 0 ]; then
      echo "FAILURE: Program exited with code $rc"
      return 1
    fi
  else
    if [ $rc != 0 ]; then
      echo "Program exited with code $rc"
    fi
    return 1
  fi
}

test_err_diff() {
  expected=$1; shift
  cat "$expected" > produced.expected
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out 2>&1; then rc=$?; else rc=$?; fi
  if check_diff_core produced.expected produced.out; then
    if [ $rc == 0 ]; then
      echo "FAILURE: Lake unexpectedly succeeded"
      return 1
    fi
    echo "Lake exited with code $rc"
  else
    echo "Lake exited with code $rc"
    return 1
  fi
}


test_no_out() {
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  diff produced.out /dev/null
  return $rc
}

test_no_stderr() {
  echo '$' lake "$@"
  if "$LAKE" "$@" 2>produced.out; then
    diff produced.out /dev/null
  else
    rc=$?
    cat produced.out
    echo "FAILURE: Lake exited with code $rc"
    return 1
  fi
}

test_cmd_eq() {
  expected=$1; shift
  echo '$' "$@"
  if "$@" >produced.out; then
    echo "? output \"`cat produced.out`\" = \"$expected\""
    if test "`cat produced.out`" = "$expected"; then
      return 0
    else
      return 1
    fi
  else
    rc=$?
    cat produced.out
    echo "FAILURE: Program exited with code $rc"
    return 1
  fi
}

test_eq() {
  expected=$1; shift
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out; then
    echo "? output \"`cat produced.out`\" = \"$expected\""
    if test "`cat produced.out`" = "$expected"; then
      return 0
    else
      return 1
    fi
  else
    rc=$?
    cat produced.out
    echo "FAILURE: Lake exited with code $rc"
    return 1
  fi
}

# usage_decision FILE MODULE FIELD: FIELD of the last decision record (DECISION.json with `record` `decision`, one line
# per decision, the file `LAKE_USAGE_DECISIONS` names) in FILE whose `module` is MODULE, on stdout: a string as it is,
# any other value as compact JSON (`null` for null). `rule` prints as people read it: `uncacheable:<flag>` when the
# record's `flag` is set (`Lake.Usage.Rule.label`). A `selfCheck` record, a self-check's diagnostic, is no decision and
# is skipped. Prints UNKNOWN and fails when FILE cannot be read, holds no decision for MODULE, a record of MODULE has no
# `record` field (another format) or the decision has no FIELD, so that a check cannot pass on a decision that was never
# written.
usage_decision() {
  python3 - "$1" "$2" "$3" <<'EOF'
import json, sys
path, module, field = sys.argv[1:4]
try:
    with open(path, encoding="utf-8") as f:
        lines = [l for l in f.read().splitlines() if l.strip()]
except OSError as e:
    print(f"UNKNOWN: cannot read {path}: {e}")
    sys.exit(1)
found = None
for line in lines:
    record = json.loads(line)
    if record.get("module") != module:
        continue
    if "record" not in record:
        print(f"UNKNOWN: a record of {module} in {path} has no field record: {line}")
        sys.exit(1)
    if record["record"] == "decision":
        found = record
if found is None:
    print(f"UNKNOWN: no decision for {module} among the {len(lines)} records of {path}")
    sys.exit(1)
if field not in found:
    print(f"UNKNOWN: the decision for {module} in {path} has no field {field}")
    sys.exit(1)
value = found[field]
if field == "rule" and value is not None and found.get("flag") is not None:
    value = f"{value}:{found['flag']}"
print(value if isinstance(value, str) else json.dumps(value, separators=(",", ":"), sort_keys=True))
EOF
}

# usage_kept FILE MODULE: MODULE's last decision in FILE (`usage_decision`) keeps an entry. Prints the record otherwise.
usage_kept() {
  echo "? usage_kept $2 ($1)"
  if [ "$(usage_decision "$1" "$2" verdict)" = keep ]; then return 0; fi
  usage_decision_show "$1" "$2"
  return 1
}

# usage_compiled FILE MODULE [RULE [QUESTION]]: MODULE's last decision in FILE compiles, with rule RULE if given (such as
# `question`, `binding`, `uncacheable:sealed`), and a question that starts with QUESTION if given (such as
# `resolve T.f`, `const T.a`, `tables`). Prints the record otherwise.
usage_compiled() {
  echo "? usage_compiled $2 ${3:-} ${4:-} ($1)"
  local verdict rule question
  verdict=$(usage_decision "$1" "$2" verdict) || verdict=
  rule=$(usage_decision "$1" "$2" rule) || rule=
  question=$(usage_decision "$1" "$2" question) || question=
  if [ "$verdict" = compile ] && { [ -z "${3:-}" ] || [ "$rule" = "$3" ]; } &&
      { [ -z "${4:-}" ] || [[ $question == "$4"* ]]; }; then
    return 0
  fi
  usage_decision_show "$1" "$2"
  return 1
}

# usage_selfcheck FILE MODULE RULE PROVIDER: the decision log FILE holds exactly one `selfCheck` record of MODULE, and it
# is the closure check's: RULE, naming PROVIDER (`-`: naming none), with no question and no verdict.
usage_selfcheck() {
  python3 - "$@" <<'EOF'
import json, sys
path, module, rule, provider = sys.argv[1:5]
with open(path, encoding="utf-8") as f:
    rows = [json.loads(l) for l in f if l.strip()]
mine = [r for r in rows if r.get("record") == "selfCheck" and r.get("module") == module]
want = {"rule": rule, "provider": None if provider == "-" else provider, "question": None, "verdict": None}
if len(mine) != 1 or any(mine[0].get(k) != v for k, v in want.items()):
    sys.exit(f"FAILURE: {path} has {len(mine)} selfCheck records of {module}, wanted one with {want}: {mine}")
EOF
}

# usage_refused STORE MODULE RULE PROVIDER FILE...: MODULE is never reused for a fault of its closure, RULE, which names
# PROVIDER. Its compile publishes no entry, so each of its builds decides `no-entry` before it reads the closure (C5,
# "Lookup first"), and the self-check after the compile names the fault: each decision log FILE, one per build, has
# MODULE's decision `compile` with `no-entry` and that self-check (`usage_selfcheck`); and STORE, which holds an entry of
# some module, holds none of MODULE. A decision over an entry that exists gives RULE itself (`usage_compiled`).
usage_refused() {
  local store=$1 m=$2 rule=$3 provider=$4 f
  shift 4
  echo "? usage_refused $m $rule $provider ($*)"
  for f in "$@"; do
    usage_compiled "$f" "$m" no-entry || return 1
    usage_selfcheck "$f" "$m" "$rule" "$provider" || return 1
  done
  if [ -z "$(ls -A "$store/idx" 2> /dev/null)" ]; then echo "UNKNOWN: $store holds no entry of any module"; return 1; fi
  usage_no_entry "$store" "$m"
}

# usage_decision_show FILE MODULE: every decision record of MODULE in FILE, for a failed check's output.
usage_decision_show() {
  echo "decision records of $2 in $1:"
  grep -F "\"module\":\"$2\"" "$1" 2> /dev/null || echo "  (none)"
}

# usage_undecided FILE MODULE: FILE, a decision log the build opened (`LAKE_USAGE_DECISIONS`), holds no record of MODULE
# (its build ended before its decision, as when an import failed). Fails, printing UNKNOWN, when FILE does not exist.
usage_undecided() {
  echo "? usage_undecided $2 ($1)"
  if [ ! -f "$1" ]; then echo "UNKNOWN: no decision log $1"; return 1; fi
  if grep -qF "\"module\":\"$2\"" "$1"; then usage_decision_show "$1" "$2"; return 1; fi
}

# usage_store [ROOT]: the usage store (`usage/v1`) that a build of the workspace ROOT (default `.`) uses, in the cache
# root every toolchain shares (`Lake.usageStoreCache`): `LAKE_CACHE_DIR` when it is set and not empty; when it is unset,
# `$XDG_CACHE_HOME/lake` or `~/.cache/lake`; when it is set but empty (or no home is known), the workspace's
# `.lake/cache`.
usage_store() {
  if [ -n "${LAKE_CACHE_DIR:-}" ]; then printf '%s/usage/v1\n' "$LAKE_CACHE_DIR"
  elif [ -z "${LAKE_CACHE_DIR+set}" ] && [ -n "${XDG_CACHE_HOME:-}" ]; then printf '%s/lake/usage/v1\n' "$XDG_CACHE_HOME"
  elif [ -z "${LAKE_CACHE_DIR+set}" ] && [ -n "${HOME:-}" ]; then printf '%s/.cache/lake/usage/v1\n' "$HOME"
  else printf '%s/.lake/cache/usage/v1\n' "${1:-.}"; fi
}

# allow_plants [ROOT]: makes the store of ROOT (`usage_store`) a test's own, where a control may plant a fault and a
# build may be told how to compare. Without this file Lake stops when a variable that asks for one of these is set
# (`Lake.Usage.readPlants`).
allow_plants() {
  local store
  store=$(usage_store "${1:-.}")
  mkdir -p "$store"
  : > "$store/FOR-TESTS-ONLY.planted-faults-allowed"
}

# usage_cutoff_off [ROOT]: turns the decision off for the store of ROOT (`usage_store`), as `ctl/cutoff` with
# `enabled: false` does (C4): every stale module then compiles with rule `cutoff-disabled`, so that a build checks Lake's
# own trace alone.
usage_cutoff_off() {
  local store
  store=$(usage_store "${1:-.}")
  mkdir -p "$store/ctl"
  printf '{"at":null,"commit":null,"enabled":false,"generation":1,"reason":"test","toolchain":null}\n' > "$store/ctl/cutoff"
}

# usage_control_of STORE: the control (`ctl/cutoff`) of the usage store STORE as a keep made now names it,
# `<store identity>/<generation>`. Fails when STORE has no control with an identity.
usage_control_of() {
  python3 -c 'import json, sys
c = json.load(open(sys.argv[1] + "/ctl/cutoff"))
print("%s/%s" % (c["store"], c["generation"]))' "$1"
}

# usage_keep_of FILE: the keep (`usageKeep`) of the trace, the mapping or the push-queue line in FILE, as
# `usage_control_of` prints it, or `none`.
usage_keep_of() {
  python3 -c 'import json, sys
k = json.load(open(sys.argv[1])).get("usageKeep")
print("none" if k is None else "%s/%s" % (k.get("store"), k.get("generation")))' "$1"
}

# unpack_ltar ARCHIVE DIR: unpacks a module's archive into the new directory DIR, the files of both its bases together,
# each by its base name (`B.olean`)
unpack_ltar() {
  mkdir -p "$2"
  printf '[{"file":"%s","hash":"0000000000000000"}]' "$1" |
    "$(lean --print-prefix)/bin/leantar" -C "$2" -C "$2" -x -j -
}

# usage_cutoff_next STORE true|false: turns the cutoff of the usage store STORE on or off, one generation later. The
# control keeps its store identity, so that a keep made before is stale for its generation or for the cutoff, not for its
# store (`usage_cutoff_off` writes a control with no identity, under which every keep is stale).
usage_cutoff_next() {
  python3 - "$1/ctl/cutoff" "$2" <<'PY'
import json, os, sys
path = sys.argv[1]
c = json.load(open(path))
if not c.get("store"): sys.exit(f"{path} names no store identity")
c.update(enabled=sys.argv[2] == "true", generation=c["generation"] + 1, reason="test")
with open(path + ".new", "w") as f: f.write(json.dumps(c, sort_keys=True, separators=(",", ":")))
os.replace(path + ".new", path)
PY
}

# usage_entries STORE MODULE: the names of MODULE's entries (ENTRY.json, C4) in the usage store STORE, one per line:
# each name that an `idx/<identity>` file lists and whose entry in `cas/` names MODULE. Prints UNKNOWN and fails when
# STORE has no `idx` directory or a listed entry cannot be read, so that "no entry" cannot pass on a store that no build
# wrote or on a wrong path.
usage_entries() {
  python3 - "$1" "$2" <<'EOF'
import json, os, sys
store, module = sys.argv[1:3]
idx = os.path.join(store, "idx")
if not os.path.isdir(idx):
    print(f"UNKNOWN: {store} has no idx directory: no build wrote an entry there")
    sys.exit(1)
for ident in sorted(os.listdir(idx)):
    if ".tmp." in ident:
        continue
    try:
        with open(os.path.join(idx, ident), encoding="utf-8") as f:
            names = json.load(f)
        for name in names:
            with open(os.path.join(store, "cas", name), encoding="utf-8") as f:
                if json.load(f).get("module") == module:
                    print(name)
    except (OSError, ValueError) as e:
        print(f"UNKNOWN: cannot read the entries of identity {ident} in {store}: {e}")
        sys.exit(1)
EOF
}

# usage_no_entry STORE MODULE: STORE holds no entry of MODULE (`usage_entries`; fails on a store no build wrote).
usage_no_entry() {
  local entries
  echo "? usage_no_entry $2 ($1)"
  entries=$(usage_entries "$1" "$2") || { echo "$entries"; return 1; }
  if [ -n "$entries" ]; then echo "FAILURE: $1 holds entries of $2: $entries"; return 1; fi
}

# usage_has_entry STORE MODULE: STORE holds an entry of MODULE (`usage_entries`).
usage_has_entry() {
  local entries
  echo "? usage_has_entry $2 ($1)"
  entries=$(usage_entries "$1" "$2") || { echo "$entries"; return 1; }
  if [ -z "$entries" ]; then echo "FAILURE: $1 holds no entry of $2"; return 1; fi
}

# usage_trace_kept TRACE: the Lake trace file TRACE was written by a keep (its `usageKeep` field, C4).
usage_trace_kept() {
  python3 -c 'import json, sys; sys.exit(0 if "usageKeep" in json.load(open(sys.argv[1])) else 1)' "$1"
}

# two_workspaces DIR NAME: the workspaces DIR.one and DIR.two, each of which requires the package NAME in DIR by path.
# They share its build directory, and each has a build lock of its own (`.lake/build.lock`, `Workspace.withBuildLock`), so
# two builds can run at once. Two builds of one workspace cannot: the second one waits for the first one to end.
two_workspaces() {
  local n
  for n in one two; do
    mkdir -p "$1.$n"
    printf 'name = "%s"\n[[require]]\nname = "%s"\npath = "../%s"\n' "$n" "$2" "${1##*/}" > "$1.$n/lakefile.toml"
  done
}

# The directory of this file, for the tools beside it.
LAKE_TESTS_DIR=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)

# qtrace_dump FILE: the `.qtrace` FILE as `lake usage dump` prints it (`qtrace.lean`): `flag <flag>[: <detail>]`,
# `sealed reader <name>`, `question <id>: <question> [<selector>] = <answer>`. Fails when FILE cannot be read or decoded.
qtrace_dump() { lean --run "$LAKE_TESTS_DIR/qtrace.lean" "$1"; }

lake_test_reclient() {
  local settings
  settings=$(python3 "$LAKE_TESTS_DIR/remoteExec/fake_reclient.py" "$1" --shell) || return
  eval "$settings"
}

# glob_exists PATTERN: whether PATTERN names a path that exists (as `compgen -G`, which a bash built without programmable
# completion, such as Nix's, does not have)
glob_exists() {
  local f
  for f in $1; do [ -e "$f" ] && return 0; done
  return 1
}

# lean_threads: how many threads Lean's task pool has, and so how many tasks of one Lake run at once. As
# `get_lean_num_threads` (src/runtime/object.cpp): when LEAN_NUM_THREADS is set, its number as C's `atoi` reads it (0, no
# pool, when it does not start with digits); else the processors online
lean_threads() {
  if [ -z "${LEAN_NUM_THREADS+set}" ]; then getconf _NPROCESSORS_ONLN; return; fi
  if [[ $LEAN_NUM_THREADS =~ ^[[:space:]]*\+?([0-9]+) ]]; then echo "$((10#${BASH_REMATCH[1]}))"; else echo 0; fi
}

lake_test_native_env() {
  # without the pinned fixture the suite is skipped (exit 77, ctest's SKIP_RETURN_CODE in tests/CMakeLists.txt)
  local v
  for v in FIXTURE RECLIENT_BIN RECLIENT_REPROXY_SHA256; do
    [ -n "${!v:-}" ] || { echo "SKIPPED: $v is not set (the pinned compile fixture, reclient directory and reproxy pin)"; exit 77; }
  done
  FIXTURE=$(realpath "$FIXTURE") || return
  RECLIENT_BIN=$(realpath "$RECLIENT_BIN") || return
  local pin
  pin=$(sha256_of "$RECLIENT_BIN/reproxy") || return
  test_cmd_eq "$RECLIENT_REPROXY_SHA256" echo "$pin" || return
  LAKE_BIN=$(command -v "$LAKE") || return
  test_exp -x "$LAKE_BIN" || return
  LAKE_BIN=$(realpath "$LAKE_BIN") || return
  if [ -z "${LEAN_BIN:-}" ]; then
    local prefix
    prefix=$(lean --print-prefix) || return
    LEAN_BIN="$prefix/bin/lean"
  fi
  test_exp -x "$LEAN_BIN" || return
  export FIXTURE RECLIENT_BIN RECLIENT_REPROXY_SHA256 LAKE_BIN LEAN_BIN GOWORK=off
}

lake_test_native() {
  lake_test_native_env || return
  local name pattern= log status=0
  for name in "$@"; do
    if [[ ! $name =~ ^Test[[:alnum:]_]+$ ]]; then
      echo "Expected a named Go test, got $name" >&2
      return 1
    fi
    pattern="${pattern:+$pattern|}$name"
  done
  test_exp -n "$pattern" || return
  log=$(mktemp "${TMPDIR:-/tmp}/lake-native-tests.XXXXXX") || return
  echo '$' go test -run "^($pattern)$"
  go -C "$LAKE_TESTS_DIR/../reclient" test -timeout=45m -count=1 -json -run "^($pattern)$" . > "$log" || status=$?
  python3 - "$log" "$@" <<'PY' || return
import json
import sys

expected = set(sys.argv[2:])
passed = set()
nonpassing = set()
with open(sys.argv[1], encoding="utf-8") as log:
    for line in log:
        event = json.loads(line)
        sys.stdout.write(event.get("Output", ""))
        name, result = event.get("Test", ""), event["Action"]
        if name in expected and result == "pass":
            passed.add(name)
        if name.split("/")[0] in expected and result in ("skip", "fail"):
            nonpassing.add(name)
if passed != expected or nonpassing:
    sys.exit(f"Missing passing tests: {sorted(expected - passed)}. Failed or skipped tests: {sorted(nonpassing)}.")
PY
  if [ "$status" != 0 ]; then return "$status"; fi
  rm -f "$log"
}

lake_test_native_rows() {
  local rows=$1 item row tests
  local -a selected=()
  shift
  for item in "$@"; do
    row=${item%%:*}
    if [ "${LAKE_NATIVE_ROW_MATCH:-list}" = regex ]; then
      [[ $row =~ $rows ]] || continue
    else
      case ",${rows// /,}," in ,,|*",$row,"*) ;; *) continue ;; esac
    fi
    echo "# row $row"
    tests=${item#*:}
    selected+=(${tests//,/ })
  done
  lake_test_native "${selected[@]}"
}

# lake_plugin: sets the array LAKE_PLUGIN_ARGS to the `lean` arguments that load the shared library of the Lake under
# test and initialize every Lake module. The library is found beside the Lake binary (in `lib/lean`, where a toolchain
# has it, or `lib`, where a package's build puts its shared libraries) as the one whose file's stem, less `lib` and
# `_shared`, is `Lake` or ends in `_Lake` (`libLake_shared` in a toolchain; `liblake_Lake` in tests/lake's own build,
# whose package is `lake`), and which exports the initializer of `Lake.All`, that stem with `_All`:
# `initialize_Lake_All` or `initialize_lake_Lake_All`. `Lake.All` imports every Lake module, so its initializer runs
# every module's, `builtin_initialize` declarations included; `Lake`'s own covers only part of Lake (not `Lake.Load` or
# `Lake.CLI`). The library is loaded with `--plugin=FILE=INITIALIZER`. A toolchain's library also holds `LeanExport`,
# but a package's build puts each `lean_lib` in a library of its own and links none into another, so first each other
# library of the same package (stem `<package>_*`, in the same directory) that defines an initializer of the package
# (`initialize_<package>_*`) that the Lake library leaves undefined (`liblake_LeanExport`) is loaded with
# `--load-dynlib`, which makes its symbols global and runs nothing: the Lake library's initializers run its modules'.
# Prints each library's path and SHA-256 beside the binary's, and fails if there is no Lake library or if no library
# of the package defines one of those initializers, naming it. A file run with `lean --run` loads them to call Lake
# code outside the modules it imports with `import all`, which the interpreter runs only natively. The symbols come
# from `nm -D`, which reads none from a Windows DLL, so on Windows the test that calls it ends here as skipped.
lake_plugin() {
  local bin root f stem init lib= needs syms
  if [ "$OS" = Windows_NT ]; then
    echo "SKIPPED: lake_plugin reads the Lake library's dynamic symbols with nm -D, which reads none from a Windows DLL"
    exit 0
  fi
  bin=$(command -v "$LAKE")
  root=$(dirname "$bin")/..
  LAKE_PLUGIN_ARGS=()
  for f in "$root"/lib/lean/*."$SHARED_LIB_EXT" "$root"/lib/*."$SHARED_LIB_EXT"; do
    [ -f "$f" ] || continue
    stem=$(basename "$f" ".$SHARED_LIB_EXT"); stem=${stem#lib}; stem=${stem%_shared}
    case $stem in Lake | *_Lake) ;; *) continue ;; esac
    init=initialize_${stem}_All
    if grep -qx "$init" <<< "$(dyn_syms defined "$f")"; then lib=$f; break; fi
    echo "Lake library candidate $f exports no $init"
  done
  if [ -z "$lib" ]; then
    echo "FAILURE: no Lake library in $root/lib/lean or $root/lib exports the initializer of Lake.All; there:"
    ls -l "$root"/lib/lean/*."$SHARED_LIB_EXT" "$root"/lib/*."$SHARED_LIB_EXT" 2> /dev/null || true
    return 1
  fi
  echo "Lake binary: $bin sha256 $(sha256_of "$bin")"
  if [ "$stem" != Lake ]; then
    needs=$(dyn_syms undefined "$lib" | awk -v p="initialize_${stem%_Lake}_" 'index($0, p) == 1')
    for f in "$(dirname "$lib")/lib${stem%_Lake}"_*."$SHARED_LIB_EXT"; do
      [ -n "$needs" ] && [ -f "$f" ] && [ "$f" != "$lib" ] || continue
      syms=$(dyn_syms defined "$f")
      if grep -qxF "$needs" <<< "$syms"; then
        echo "Lake library dependency: $f sha256 $(sha256_of "$f")"
        LAKE_PLUGIN_ARGS+=("--load-dynlib=$f")
        needs=$(grep -vxF -f <(printf '%s\n' "$syms") <<< "$needs" || true)
      fi
    done
    if [ -n "$needs" ]; then
      echo "FAILURE: no library of the package beside $lib defines the initializers it needs:" $needs
      return 1
    fi
  fi
  echo "Lake library: $lib sha256 $(sha256_of "$lib"), initializer $init"
  LAKE_PLUGIN_ARGS+=("--plugin=$lib=$init")
}

# dyn_syms defined|undefined FILE: the names of the dynamic symbols that the shared library FILE defines or needs
dyn_syms() {
  if [ "$UNAME" = Darwin ]; then
    if [ "$1" = defined ]; then nm -gU "$2"; else nm -gu "$2"; fi | sed 's/^.* _//; s/^_//'
  else
    nm -D "--$1-only" "$2" | awk '{print $NF}'
  fi
}

# sha256_of FILE: the SHA-256 of FILE in hexadecimal
sha256_of() {
  { sha256sum "$1" 2> /dev/null || shasum -a 256 "$1"; } | cut -d' ' -f1
}
