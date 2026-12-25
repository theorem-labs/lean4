#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# A held module that is also a library's root: package `rootpkg` with `lean_lib Foo`, whose roots keep their default
# `#[Foo]`, so `Foo` names both the library and its root module, which imports Foo.A. `lake build Foo:olean` resolves to
# the library, which has no `olean` facet; the reader message names the module form `lake build +Foo:olean`. Foo's own
# blob lost: its `.olean` blob deleted from the store, and Foo's `.olean` and its `.hash` from the tree. The reader is
# `lake env lean Show.lean` (Show, outside the roots, imports Foo and prints 3); it sends the service only `hello` and
# `materialize`, writes no trace, marker or `.nobuild` file, and fails with the reader message. Rows:
#   r1-lib-root: Foo built with the setting on. The command that the message names sends one run, Foo's past the
#     action cache with the record's action, and leaves Foo's `.olean` with the record's bytes; the reader then prints
#     3 with no run.
#   r1-kept-lib-root: the usage cutoff keeps Foo after an unused edit of Foo.A. The command that the message names
#     sends one run of Foo with its action of today (that of Foo's run in a fresh build of a second tree), not the
#     record's; it exits 1, retires the record and names `lake build Foo`, which resolves to the library and compiles
#     Foo on the service with that action; the reader then prints 3 with no run.
export LAKE_REMOTE_EXEC_LAZY=1

make_root_pkg() {
  mkdir -p "$1/Foo"
  printf 'name = "rootpkg"\n[[lean_lib]]\nname = "Foo"\n' > "$1/lakefile.toml"
  printf '/-! The import of the root module. -/\ndef a : Nat := 3\n\ndef unused : Nat := 0\n' > "$1/Foo/A.lean"
  printf 'import Foo.A\n/-! The root module of library Foo. -/\ndef foo : Nat := a\n' > "$1/Foo.lean"
  printf 'import Foo\n/-! A file outside the roots that reads Foo. -/\n#eval foo\n' > "$1/Show.lean"
  export LAKE_CACHE_DIR="$1-cache"
}

# record_action TRACE: the action of the service record in a saved trace
record_action() { "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["remote"]["action"])' "$1"; }

# named_command LABEL MODULE: the target of the first `run \`lake build [+]MODULE:F\`` in LABEL's output
named_command() {
  cat "$W/$1.stdout" "$W/$1.stderr" | grep -oE "run \`lake build \\+?${2//./\\.}:[a-z.]+\`" | head -n 1 |
    sed -e 's/^run `lake build //' -e 's/`$//' || true
}

# lose_own TREE MODULE FILE: MODULE's `.olean` blob deleted from the store and FILE (its `.olean` under lib/lean) and
# its `.hash` from TREE; sets `lost` to the blob's digest
lose_own() {
  lost=$(remote_digest "$1" "$2" olean)
  test_exp -f "$(cas_blob "$lost")"
  rm -f -- "$(cas_blob "$lost")" "$1/.lake/build/lib/lean/$3" "$1/.lake/build/lib/lean/$3.hash"
  test_exp ! -e "$1/.lake/build/lib/lean/$3"
}

# read_lost NAME TREE MODULE ARG: the reader `lake env lean ARG` fails on MODULE's lost `.olean`, sends no run and
# writes nothing
read_lost() {
  status_is nonzero reader_at "$1-read" "$2" env lean "$4"
  reader_checks "$1-read"
  match_text "$3: cannot fetch" <(cat "$W/$1-read.stdout" "$W/$1-read.stderr")
}

# read_ok NAME TREE ARG: the reader `lake env lean ARG` prints 3 with no run
read_ok() {
  reader_at "$1-again" "$2" env lean "$3"
  test_cmd_eq 3 cat "$W/$1-again.stdout"
  reader_checks "$1-again"
}

# lost_reader NAME TREE MODULE FILE ARG: MODULE's own blob lost, the reader, then the command that the reader message
# names, which must be its module form and must send one run of MODULE with its record's action and restore FILE with
# the record's bytes; then the reader
lost_reader() {
  local name=$1 tree=$2 mod=$3 file=$4 arg=$5 lost action cmd
  action=$(record_action "$tree/.lake/build/lib/lean/${mod//.//}.trace")
  lose_own "$tree" "$mod" "$file"
  read_lost "$name" "$tree" "$mod" "$arg"
  cmd=$(named_command "$name-read" "$mod")
  echo "INFO: $name: the step is \`lake build $cmd\`"
  test_exp -n "$cmd"
  run_status "$name-step" service_at "$name-step" "$tree" build "$cmd"
  reader_message "$name-read" "$tree" "$mod" olean
  test_exp "$(status_of "$name-step")" = 0
  test_cmd_eq "$mod!" module_runs "$name-step"
  test_cmd_eq "$action" lazy_check run-actions "$W/$name-step.requests" "$mod"
  test_cmd_eq "$lost" file_digest "$tree/.lake/build/lib/lean/$file"
  read_ok "$name" "$tree" "$arg"
}

lib_root() (
  local name=r1-lib-root tree=$W/r1-lib-root
  export FAKE_CAS="$W/$name-cas"
  make_root_pkg "$tree"
  remote_build "$name-seed" "$tree" Foo
  lost_reader "$name" "$tree" Foo Foo.olean Show.lean
)
row r1-lib-root lib_root

kept_lib_root() (
  local name=r1-kept-lib-root tree=$W/r1-kept-lib-root before lost cmd keys
  export LAKE_USAGE_CUTOFF=1 FAKE_CAS="$W/r1-kept-lib-root-cas"
  make_root_pkg "$tree"
  remote_build "$name-seed" "$tree" Foo
  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$tree/Foo/A.lean"
  remote_build "$name-keep" "$tree" Foo
  match_pat '^executed Foo\.A$' <(remote_results "$name-keep")
  match_pat '^kept Foo$' <(remote_results "$name-keep")
  before=$W/$name-before.trace
  test_cmd cp "$tree/.lake/build/lib/lean/Foo.trace" "$before"
  lose_own "$tree" Foo Foo.olean
  read_lost "$name" "$tree" Foo Show.lean
  cmd=$(named_command "$name-read" Foo)
  echo "INFO: $name: the step is \`lake build $cmd\`"
  test_exp -n "$cmd"
  run_status "$name-step" service_at "$name-step" "$tree" build "$cmd"
  reader_message "$name-read" "$tree" Foo olean
  test_exp "$(status_of "$name-step")" = 1
  test_exp ! -e "$tree/.lake/build/lib/lean/Foo.trace"
  test_exp -n "$(find "$tree/.lake/build/lib/lean" -name 'Foo.trace.remote-rejected-*')"
  match_text 'run `lake build Foo`' <(cat "$W/$name-step.stdout" "$W/$name-step.stderr")
  (
    export FAKE_CAS="$W/$name-today-cas"
    make_root_pkg "$W/$name-today"
    test_cmd cp "$tree/Foo/A.lean" "$W/$name-today/Foo/A.lean"
    remote_build "$name-today" "$W/$name-today" Foo
  )
  test_exp "$(module_runs "$name-step" | sed 's/!$//')" = Foo
  keys=$(lazy_check run-actions "$W/$name-step.requests" Foo)
  test_cmd_eq "$keys" lazy_check run-actions "$W/$name-today.requests" Foo
  test_exp "$keys" != "$(record_action "$before")"
  run_status "$name-lib" service_at "$name-lib" "$tree" build Foo
  test_exp "$(status_of "$name-lib")" = 0
  match_pat '^Foo!?$' <(module_runs "$name-lib")
  test_cmd_eq "$keys" lazy_check run-actions "$W/$name-lib.requests" Foo
  read_ok "$name" "$tree" Show.lean
)
row r1-kept-lib-root kept_lib_root

finish_rows
